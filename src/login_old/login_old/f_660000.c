/* ===== 8f0148  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CWinApp::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2008 Release */

void * __thiscall CWinApp::_scalar_deleting_destructor_(CWinApp *this,uint param_1)

{
  ~CWinApp(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8f0169  FUN_008f0169  size=9 ===== */

undefined4 FUN_008f0169(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  return *(undefined4 *)(pAVar1 + 4);
}



/* ===== 8f0172  FUN_008f0172  size=9 ===== */

_AFX_THREAD_STATE * FUN_008f0172(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  return p_Var1 + 0x30;
}



/* ===== 8f017b  AfxInternalProcessWndProcException  size=42 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    long __stdcall AfxInternalProcessWndProcException(class CException *,struct tagMSG const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long AfxInternalProcessWndProcException(CException *param_1,tagMSG *param_2)

{
  long lVar1;
  
  if (param_2->message == 1) {
    lVar1 = -1;
  }
  else {
    if (param_2->message == 0xf) {
      (*_DAT_1003b310)(param_2->hwnd,0);
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ===== 8f01a5  AfxProcessWndProcException  size=29 ===== */

/* Library Function - Single Match
    long __stdcall AfxProcessWndProcException(class CException *,struct tagMSG const *)
   
   Library: Visual Studio 2008 Release */

long AfxProcessWndProcException(CException *param_1,tagMSG *param_2)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  long lVar2;
  
  pAVar1 = AfxGetModuleThreadState();
  if (*(int **)(pAVar1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008f01b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x6c))();
    return lVar2;
  }
  lVar2 = AfxInternalProcessWndProcException(param_1,param_2);
  return lVar2;
}



/* ===== 8f01c2  AfxTermThread  size=117 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxTermThread(struct HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

void AfxTermThread(HINSTANCE__ *param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  FUN_008f1b81();
  AfxUnlockTempMaps(-1);
  if (param_1 == (HINSTANCE__ *)0x0) {
    pAVar1 = AfxGetModuleThreadState();
    if ((pAVar1 != (AFX_MODULE_THREAD_STATE *)0x0) && (*(int **)(pAVar1 + 0x3c) != (int *)0x0)) {
      (**(code **)(**(int **)(pAVar1 + 0x3c) + 0x60))();
      if (*(int **)(pAVar1 + 0x3c) != (int *)0x0) {
        (**(code **)(**(int **)(pAVar1 + 0x3c) + 4))(1);
      }
      *(undefined4 *)(pAVar1 + 0x3c) = 0;
    }
  }
  if (_DAT_1006a0c8 != (CThreadSlotData *)0x0) {
    CThreadSlotData::DeleteValues(_DAT_1006a0c8,param_1,0);
  }
  return;
}



/* ===== 8f0261  CommonConstruct  size=57 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CWinThread::CommonConstruct(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWinThread::CommonConstruct(CWinThread *this)

{
  _AFX_THREAD_STATE *p_Var1;
  
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  p_Var1 = AfxGetThreadState();
  *(undefined4 *)(p_Var1 + 0x34) = 0;
  *(undefined4 *)(p_Var1 + 0x54) = 0;
  (*_DAT_1003b30c)(p_Var1 + 0x4c);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x28) = 1;
  return;
}



/* ===== 8f029a  ~CWinThread  size=72 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual __thiscall CWinThread::~CWinThread(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinThread::~CWinThread(CWinThread *this)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  *(undefined4 *)this = 0x1003d3bc;
  if (*(int *)(this + 0x2c) != 0) {
    (*_DAT_1003b274)(*(int *)(this + 0x2c));
  }
  pAVar1 = AfxGetModuleThreadState();
  if (*(CWinThread **)(pAVar1 + 4) == this) {
    *(undefined4 *)(pAVar1 + 4) = 0;
  }
  CCmdTarget::~CCmdTarget((CCmdTarget *)this);
  return;
}



/* ===== 8f02f0  Run  size=148 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::Run(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinThread::Run(CWinThread *this)

{
  bool bVar1;
  _AFX_THREAD_STATE *p_Var2;
  int iVar3;
  int local_c;
  
  p_Var2 = AfxGetThreadState();
  bVar1 = true;
  local_c = 0;
  do {
    if (bVar1) {
      do {
        iVar3 = (*_DAT_1003b478)(p_Var2 + 0x30,0,0,0,0);
        if (iVar3 != 0) break;
        iVar3 = (**(code **)(*(int *)this + 0x60))(local_c);
        local_c = local_c + 1;
        if (iVar3 == 0) {
          bVar1 = false;
        }
      } while (bVar1);
    }
    do {
      iVar3 = (**(code **)(*(int *)this + 0x5c))();
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*(int *)this + 0x68))();
        return iVar3;
      }
      iVar3 = (**(code **)(*(int *)this + 100))(p_Var2 + 0x30);
      if (iVar3 != 0) {
        bVar1 = true;
        local_c = 0;
      }
      iVar3 = (*_DAT_1003b478)(p_Var2 + 0x30,0,0,0,0);
    } while (iVar3 != 0);
  } while( true );
}



/* ===== 8f038d  DispatchThreadMessageEx  size=126 ===== */

/* Library Function - Single Match
    protected: int __thiscall CWinThread::DispatchThreadMessageEx(struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinThread::DispatchThreadMessageEx(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  int *piVar2;
  AFX_MSGMAP_ENTRY *pAVar3;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0x28))();
  iVar1 = *piVar2;
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1->message < 0xc000) {
      pAVar3 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)piVar2[1],param_1->message,0,0);
      if (pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
LAB_008f03c7:
        (**(code **)(pAVar3 + 0x14))(param_1->wParam,param_1->lParam);
        return 1;
      }
    }
    else {
      pAVar3 = (AFX_MSGMAP_ENTRY *)piVar2[1];
      while (pAVar3 = AfxFindMessageEntry(pAVar3,0xc000,0,0), pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        if (**(UINT **)(pAVar3 + 0x10) == param_1->message) goto LAB_008f03c7;
        pAVar3 = pAVar3 + 0x18;
      }
    }
    piVar2 = (int *)(*(code *)*piVar2)();
    iVar1 = *piVar2;
  } while( true );
}



/* ===== 8f040b  FUN_008f040b  size=11 ===== */

void FUN_008f040b(CException *param_1,tagMSG *param_2)

{
  AfxInternalProcessWndProcException(param_1,param_2);
  return;
}



/* ===== 8f0416  IsEnterKey  size=32 ===== */

/* Library Function - Single Match
    int __cdecl IsEnterKey(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __cdecl IsEnterKey(tagMSG *param_1)

{
  if ((param_1->message == 0x100) && (param_1->wParam == 0xd)) {
    return 1;
  }
  return 0;
}



/* ===== 8f043c  operator==  size=31 ===== */

/* Library Function - Single Match
    public: int __thiscall CPoint::operator==(struct tagPOINT)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CPoint::operator==(CPoint *this,tagPOINT param_1)

{
  int iVar1;
  
  if ((*(int *)this == param_1.x) && (*(int *)(this + 4) == param_1.y)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 8f045b  AfxInternalPreTranslateMessage  size=115 ===== */

/* Library Function - Single Match
    int __cdecl AfxInternalPreTranslateMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxInternalPreTranslateMessage(tagMSG *param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  CWnd *pCVar3;
  HWND__ *pHVar4;
  CWnd *pCVar5;
  
  pAVar1 = AfxGetModuleThreadState();
  if (((*(CWinThread **)(pAVar1 + 4) == (CWinThread *)0x0) || (param_1->hwnd != (HWND)0x0)) ||
     (iVar2 = CWinThread::DispatchThreadMessageEx(*(CWinThread **)(pAVar1 + 4),param_1), iVar2 == 0)
     ) {
    pCVar3 = AfxGetMainWnd();
    pHVar4 = (HWND__ *)0x0;
    if (pCVar3 != (CWnd *)0x0) {
      pHVar4 = *(HWND__ **)(pCVar3 + 0x20);
    }
    iVar2 = CWnd::WalkPreTranslateTree(pHVar4,param_1);
    if (iVar2 == 0) {
      if (pCVar3 != (CWnd *)0x0) {
        pCVar5 = CWnd::FromHandle(param_1->hwnd);
        pCVar5 = CWnd::GetTopLevelParent(pCVar5);
        if (pCVar5 != pCVar3) {
          iVar2 = (**(code **)(*(int *)pCVar3 + 0x108))(param_1);
          return iVar2;
        }
      }
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}



/* ===== 8f04ce  AfxPreTranslateMessage  size=33 ===== */

/* Library Function - Single Match
    int __cdecl AfxPreTranslateMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxPreTranslateMessage(tagMSG *param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleThreadState();
  if (*(int **)(pAVar1 + 4) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x58))(param_1);
    return iVar2;
  }
  iVar2 = AfxInternalPreTranslateMessage(param_1);
  return iVar2;
}



/* ===== 8f04ef  AfxInternalIsIdleMessage  size=113 ===== */

/* Library Function - Single Match
    int __cdecl AfxInternalIsIdleMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxInternalIsIdleMessage(tagMSG *param_1)

{
  UINT UVar1;
  tagPOINT tVar2;
  int iVar3;
  _AFX_THREAD_STATE *p_Var4;
  
  UVar1 = param_1->message;
  if ((UVar1 == 0x200) || (UVar1 == 0xa0)) {
    p_Var4 = AfxGetThreadState();
    tVar2.x = (param_1->pt).x;
    tVar2.y = (param_1->pt).y;
    iVar3 = CPoint::operator==((CPoint *)(p_Var4 + 0x4c),tVar2);
    if ((iVar3 == 0) || (param_1->message != *(UINT *)(p_Var4 + 0x54))) {
      *(LONG *)(p_Var4 + 0x4c) = (param_1->pt).x;
      *(LONG *)(p_Var4 + 0x50) = (param_1->pt).y;
      *(UINT *)(p_Var4 + 0x54) = param_1->message;
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
  }
  else if ((UVar1 == 0xf) || (UVar1 == 0x118)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}



/* ===== 8f0560  AfxIsIdleMessage  size=33 ===== */

/* Library Function - Single Match
    int __cdecl AfxIsIdleMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxIsIdleMessage(tagMSG *param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleThreadState();
  if (*(int **)(pAVar1 + 4) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 100))(param_1);
    return iVar2;
  }
  iVar2 = AfxInternalIsIdleMessage(param_1);
  return iVar2;
}



/* ===== 8f0581  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CWinThread::_scalar_deleting_destructor_(CWinThread *this,uint param_1)

{
  ~CWinThread(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8f05a2  CWinThread  size=54 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall CWinThread::CWinThread(void)
   
   Library: Visual Studio 2008 Release */

CWinThread * __thiscall CWinThread::CWinThread(CWinThread *this)

{
  CCmdTarget::CCmdTarget((CCmdTarget *)this);
  *(undefined4 *)this = 0x1003d3bc;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  CommonConstruct(this);
  return this;
}



/* ===== 8f05d8  IsIdleMessage  size=18 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::IsIdleMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinThread::IsIdleMessage(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = AfxInternalIsIdleMessage(param_1);
  return iVar1;
}



/* ===== 8f05ea  PreTranslateMessage  size=18 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::PreTranslateMessage(struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinThread::PreTranslateMessage(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = AfxInternalPreTranslateMessage(param_1);
  return iVar1;
}



/* ===== 8f0617  AfxInternalPumpMessage  size=70 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall AfxInternalPumpMessage(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int AfxInternalPumpMessage(void)

{
  tagMSG *ptVar1;
  _AFX_THREAD_STATE *p_Var2;
  int iVar3;
  int iVar4;
  
  p_Var2 = AfxGetThreadState();
  ptVar1 = (tagMSG *)(p_Var2 + 0x30);
  iVar3 = (*_DAT_1003b304)(ptVar1,0,0,0);
  iVar4 = 0;
  if (iVar3 != 0) {
    if (*(int *)(p_Var2 + 0x34) != 0x36a) {
      iVar4 = AfxPreTranslateMessage(ptVar1);
      if (iVar4 == 0) {
        (*_DAT_1003b308)(ptVar1);
        (*_DAT_1003b374)(ptVar1);
      }
    }
    iVar4 = 1;
  }
  return iVar4;
}



/* ===== 8f065d  AfxPumpMessage  size=22 ===== */

/* Library Function - Single Match
    int __stdcall AfxPumpMessage(void)
   
   Library: Visual Studio 2008 Release */

int AfxPumpMessage(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleThreadState();
  if (*(int **)(pAVar1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008f066b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x5c))();
    return iVar2;
  }
  iVar2 = AfxInternalPumpMessage();
  return iVar2;
}



/* ===== 8f0673  _AfxMsgFilterHook  size=100 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    long __stdcall _AfxMsgFilterHook(int,unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long _AfxMsgFilterHook(int param_1,uint param_2,long param_3)

{
  AFX_MODULE_STATE *pAVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  long lVar3;
  CNoTrackObject *pCVar4;
  
  pAVar1 = AfxGetModuleState();
  if ((pAVar1[0x14] == (AFX_MODULE_STATE)0x0) && ((-1 < param_1 || (param_1 == 0x8001)))) {
    pAVar2 = AfxGetModuleThreadState();
    if (*(int **)(pAVar2 + 4) != (int *)0x0) {
      lVar3 = (**(code **)(**(int **)(pAVar2 + 4) + 0x70))(param_1,param_3);
      return lVar3;
    }
  }
  pCVar4 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar4 != (CNoTrackObject *)0x0) {
    lVar3 = (*_DAT_1003b454)(*(undefined4 *)(pCVar4 + 0x2c),param_1,param_2,param_3);
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8f06d7  ProcessMessageFilter  size=303 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::ProcessMessageFilter(int,struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinThread::ProcessMessageFilter(CWinThread *this,int param_1,tagMSG *param_2)

{
  CWinThread *pCVar1;
  CWnd *pCVar2;
  CFrameWnd *this_00;
  int iVar3;
  CNoTrackObject *pCVar4;
  undefined4 *puVar5;
  undefined4 local_24 [7];
  CWinThread *local_8;
  
  if (param_2 == (tagMSG *)0x0) {
    return 0;
  }
  local_8 = this;
  if (param_1 != 0) {
    if (param_1 != 2) {
      return 0;
    }
    pCVar2 = CWnd::FromHandle(param_2->hwnd);
    if (((((pCVar2 != (CWnd *)0x0) &&
          (this_00 = CWnd::GetTopLevelFrame(pCVar2), this_00 != (CFrameWnd *)0x0)) &&
         (iVar3 = CFrameWnd::IsTracking(this_00), iVar3 != 0)) &&
        ((*(int *)(this_00 + 0x68) != 0 && (pCVar2 = AfxGetMainWnd(), *(int *)(local_8 + 0x20) != 0)
         ))) && ((iVar3 = IsEnterKey(param_2), iVar3 != 0 || (param_2->message == 0x202)))) {
      (*_DAT_1003b464)(*(undefined4 *)(pCVar2 + 0x20),0x111,0xe146,0);
      return 1;
    }
  }
  AfxGetMainWnd();
  if (((param_1 == 0) && (*(int *)(local_8 + 0x24) != 0)) &&
     ((0xff < param_2->message && (param_2->message < 0x10a)))) {
    pCVar4 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
    if (pCVar4 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    if (*(int *)(pCVar4 + 0x140) == 0) {
      *(undefined4 *)(pCVar4 + 0x140) = 1;
      puVar5 = local_24;
      for (iVar3 = 7; pCVar1 = local_8, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = param_2->hwnd;
        param_2 = (tagMSG *)&param_2->message;
        puVar5 = puVar5 + 1;
      }
      iVar3 = CWnd::IsWindowEnabled(*(CWnd **)(local_8 + 0x24));
      if ((iVar3 != 0) && (iVar3 = (**(code **)(*(int *)pCVar1 + 0x58))(local_24), iVar3 != 0)) {
        *(undefined4 *)(pCVar4 + 0x140) = 0;
        return 1;
      }
      *(undefined4 *)(pCVar4 + 0x140) = 0;
    }
  }
  return 0;
}



/* ===== 8f080b  AfxInitThread  size=46 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxInitThread(void)
   
   Library: Visual Studio 2008 Release */

void AfxInitThread(void)

{
  AFX_MODULE_STATE *pAVar1;
  _AFX_THREAD_STATE *p_Var2;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleState();
  if (pAVar1[0x14] == (AFX_MODULE_STATE)0x0) {
    p_Var2 = AfxGetThreadState();
    uVar3 = (*_DAT_1003b238)();
    uVar3 = (*_DAT_1003b450)(0xffffffff,0x1001c71b,0,uVar3);
    *(undefined4 *)(p_Var2 + 0x2c) = uVar3;
  }
  return;
}



/* ===== 8f0839  OnIdle  size=258 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::OnIdle(long)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinThread::OnIdle(CWinThread *this,long param_1)

{
  CWnd *pCVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  AFX_MODULE_THREAD_STATE *pAVar4;
  CWnd *this_00;
  
  if (param_1 < 1) {
    pCVar1 = *(CWnd **)(this + 0x20);
    if (((pCVar1 != (CWnd *)0x0) && (*(int *)(pCVar1 + 0x20) != 0)) &&
       (iVar2 = (*_DAT_1003b468)(*(int *)(pCVar1 + 0x20)), iVar2 != 0)) {
      AfxCallWndProc(pCVar1,*(HWND__ **)(pCVar1 + 0x20),0x363,1,0);
      CWnd::SendMessageToDescendants(*(HWND__ **)(pCVar1 + 0x20),0x363,1,0,1,1);
    }
    pAVar3 = AfxGetModuleState();
    pAVar4 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar3 + 0x74));
    for (this_00 = *(CWnd **)(pAVar4 + 8); this_00 != (CWnd *)0x0;
        this_00 = *(CWnd **)(this_00 + 0x6c)) {
      if ((*(int *)(this_00 + 0x20) != 0) && (this_00 != pCVar1)) {
        if (*(int *)(this_00 + 0xa0) == 0) {
          CWnd::ShowWindow(this_00,0);
        }
        iVar2 = (*_DAT_1003b468)(*(undefined4 *)(this_00 + 0x20));
        if ((iVar2 != 0) || (-1 < *(int *)(this_00 + 0xa0))) {
          AfxCallWndProc(this_00,*(HWND__ **)(this_00 + 0x20),0x363,1,0);
          CWnd::SendMessageToDescendants(*(HWND__ **)(this_00 + 0x20),0x363,1,0,1,1);
        }
        if (0 < *(int *)(this_00 + 0xa0)) {
          CWnd::ShowWindow(this_00,*(int *)(this_00 + 0xa0));
        }
        *(undefined4 *)(this_00 + 0xa0) = 0xffffffff;
      }
    }
  }
  else {
    pAVar3 = AfxGetModuleState();
    pAVar4 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar3 + 0x74));
    if (*(int *)(pAVar4 + 0x10) == 0) {
      FUN_008f1b81();
      AfxUnlockTempMaps(1);
    }
  }
  return (uint)(param_1 < 1);
}



/* ===== 8f0965  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=23 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(struct ATL::IAtlStringMgr *)
   
   Library: Visual Studio 2008 Release */

CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::
CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this,
          IAtlStringMgr *param_1)

{
  FUN_008d5928(param_1);
  return this;
}



/* ===== 8f097c  Concatenate  size=74 ===== */

/* Library Function - Single Match
    protected: static void __cdecl ATL::CSimpleStringT<wchar_t,0>::Concatenate(class
   ATL::CSimpleStringT<wchar_t,0> &,wchar_t const *,int,wchar_t const *,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl
ATL::CSimpleStringT<wchar_t,0>::Concatenate
          (CSimpleStringT<wchar_t,0> *param_1,wchar_t *param_2,int param_3,wchar_t *param_4,
          int param_5)

{
  int iVar1;
  
  iVar1 = FUN_008d5e28(param_3 + param_5);
  FUN_008d5e58(iVar1,param_3,param_2,param_3);
  FUN_008d5e58(iVar1 + param_3 * 2,param_5,param_4,param_5);
  FUN_008d5e98(param_3 + param_5);
  return;
}



/* ===== 8f0d61  DoWaitCursor  size=127 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual void __thiscall CWinApp::DoWaitCursor(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::DoWaitCursor(CWinApp *this,int param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0) || (param_1 == 1)) || (param_1 == -1)) && (_DAT_1006a574 != 0)) {
    AfxLockGlobals(2);
    *(int *)(this + 0x80) = *(int *)(this + 0x80) + param_1;
    if (*(int *)(this + 0x80) < 1) {
      *(undefined4 *)(this + 0x80) = 0;
      (*_DAT_1003b300)(*(undefined4 *)(this + 0x84));
    }
    else {
      uVar1 = (*_DAT_1003b300)(_DAT_1006a574);
      if ((0 < param_1) && (*(int *)(this + 0x80) == 1)) {
        *(undefined4 *)(this + 0x84) = uVar1;
      }
    }
    AfxUnlockGlobals(2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8f0df2  AddToRecentFileList  size=41 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual void __thiscall CWinApp::AddToRecentFileList(char const *)
    public: virtual void __thiscall CWinApp::AddToRecentFileList(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall AddToRecentFileList(int param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*(int *)(param_1 + 0x88) != 0) {
                    /* WARNING: Could not recover jumptable at 0x008f0e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x88) + 4))();
    return;
  }
  return;
}



/* ===== 8f0e1b  FUN_008f0e1b  size=25 ===== */

void __fastcall FUN_008f0e1b(int param_1)

{
  if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
                    /* WARNING: Could not recover jumptable at 0x008f0e31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))();
  return;
}



/* ===== 8f0e67  FUN_008f0e67  size=26 ===== */

undefined4 __fastcall FUN_008f0e67(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
                    /* WARNING: Could not recover jumptable at 0x008f0e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x30))();
    return uVar1;
  }
  return 0;
}



/* ===== 8f0e81  operator[]  size=32 ===== */

/* Library Function - Single Match
    public: class ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &
   __thiscall CRecentFileList::operator[](int)
   
   Library: Visual Studio 2008 Release */

CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> * __thiscall
CRecentFileList::operator[](CRecentFileList *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < *(int *)(this + 4))) {
    return (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
           (*(int *)(this + 8) + param_1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8f0eb4  OnOpenRecentFile  size=94 ===== */

/* Library Function - Single Match
    protected: int __thiscall CWinApp::OnOpenRecentFile(unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::OnOpenRecentFile(CWinApp *this,uint param_1)

{
  CRecentFileList *this_00;
  CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *pCVar1;
  int iVar2;
  
  this_00 = *(CRecentFileList **)(this + 0x88);
  if (((this_00 != (CRecentFileList *)0x0) && (0xe10f < param_1)) &&
     (param_1 < *(int *)(this_00 + 4) + 0xe110U)) {
    pCVar1 = CRecentFileList::operator[](this_00,param_1 - 0xe110);
    iVar2 = (**(code **)(*(int *)this + 0x88))(*(undefined4 *)pCVar1);
    if (iVar2 == 0) {
      (**(code **)**(undefined4 **)(this + 0x88))(param_1 - 0xe110);
    }
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8f0f12  FUN_008f0f12  size=12 ===== */

undefined4 FUN_008f0f12(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  return *(undefined4 *)(p_Var1 + 0x14c);
}



/* ===== 8f0f1e  DoEnableModeless  size=57 ===== */

/* Library Function - Single Match
    public: static void __cdecl CWinApp::DoEnableModeless(int)
   
   Library: Visual Studio 2008 Release */

void __cdecl CWinApp::DoEnableModeless(int param_1)

{
  CWnd *pCVar1;
  int iVar2;
  
  pCVar1 = AfxGetMainWnd();
  if (pCVar1 != (CWnd *)0x0) {
    iVar2 = (**(code **)(*(int *)pCVar1 + 0x128))();
    if ((iVar2 != 0) && (*(int *)(pCVar1 + 0x80) != 0)) {
      (**(code **)(**(int **)(pCVar1 + 0x80) + 100))(param_1);
    }
  }
  return;
}



/* ===== 8f0f57  GetSafeOwner_  size=160 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static struct HWND__ * __stdcall CWnd::GetSafeOwner_(struct HWND__ *,struct HWND__ * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HWND__ * CWnd::GetSafeOwner_(HWND__ *param_1,HWND__ **param_2)

{
  HWND__ *pHVar1;
  code *pcVar2;
  CWnd *pCVar3;
  uint uVar4;
  HWND__ *pHVar5;
  HWND__ *pHVar6;
  int iVar7;
  HWND__ *pHVar8;
  
  pcVar2 = _DAT_1003b424;
  pHVar8 = param_1;
  if (param_1 != (HWND__ *)0x0) goto LAB_008f0f87;
  pCVar3 = (CWnd *)FUN_008f0f12();
  if ((pCVar3 == (CWnd *)0x0) && (pCVar3 = AfxGetMainWnd(), pCVar3 == (CWnd *)0x0)) {
    pHVar8 = (HWND__ *)0x0;
    pHVar5 = pHVar8;
    pHVar6 = pHVar8;
  }
  else {
    for (pHVar8 = *(HWND__ **)(pCVar3 + 0x20); pHVar5 = pHVar8, pHVar6 = pHVar8,
        pHVar8 != (HWND__ *)0x0; pHVar8 = (HWND__ *)(*pcVar2)(pHVar8)) {
LAB_008f0f87:
      uVar4 = (*_DAT_1003b418)(pHVar8,0xfffffff0);
      pHVar5 = pHVar8;
      pHVar6 = pHVar8;
      if ((uVar4 & 0x40000000) == 0) break;
    }
  }
  while (pHVar1 = pHVar5, pHVar1 != (HWND__ *)0x0) {
    pHVar5 = (HWND__ *)(*pcVar2)(pHVar1);
    pHVar8 = pHVar1;
  }
  if ((param_1 == (HWND__ *)0x0) && (pHVar6 != (HWND__ *)0x0)) {
    pHVar6 = (HWND__ *)(*_DAT_1003b370)(pHVar6);
  }
  if (param_2 != (HWND__ **)0x0) {
    if (((pHVar8 == (HWND__ *)0x0) || (iVar7 = (*_DAT_1003b420)(pHVar8), iVar7 == 0)) ||
       (pHVar8 == pHVar6)) {
      *param_2 = (HWND__ *)0x0;
    }
    else {
      *param_2 = pHVar8;
      (*_DAT_1003b474)(pHVar8,0);
    }
  }
  return pHVar6;
}



/* ===== 8f0ff7  EnableModeless  size=18 ===== */

/* Library Function - Single Match
    public: void __thiscall CWinApp::EnableModeless(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::EnableModeless(CWinApp *this,int param_1)

{
  DoEnableModeless(param_1);
  return;
}



/* ===== 8f1009  ShowAppMessageBox  size=357 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static int __cdecl CWinApp::ShowAppMessageBox(class CWinApp *,wchar_t const *,unsigned
   int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl CWinApp::ShowAppMessageBox(CWinApp *param_1,wchar_t *param_2,uint param_3,uint param_4)

{
  HWND__ *pHVar1;
  int iVar2;
  CWinApp *pCVar3;
  wchar_t *pwVar4;
  int local_21c;
  int local_218;
  HWND__ *local_214;
  wchar_t local_210 [259];
  undefined2 local_a;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  DoEnableModeless(0);
  pHVar1 = CWnd::GetSafeOwner_((HWND__ *)0x0,&local_214);
  if (pHVar1 != local_214) {
    (*_DAT_1003b474)(pHVar1,1);
  }
  local_21c = 0;
  (*_DAT_1003b448)(pHVar1,&local_21c);
  if ((((pHVar1 == (HWND__ *)0x0) || (iVar2 = (*_DAT_1003b234)(), local_21c != iVar2)) ||
      (pCVar3 = (CWinApp *)(*_DAT_1003b464)(pHVar1,0x376,0,0), pCVar3 == (CWinApp *)0x0)) &&
     (pCVar3 = (CWinApp *)0x0, param_1 != (CWinApp *)0x0)) {
    pCVar3 = param_1 + 0x78;
  }
  local_218 = 0;
  if ((pCVar3 != (CWinApp *)0x0) && (local_218 = *(int *)pCVar3, param_4 != 0)) {
    *(uint *)pCVar3 = param_4 + 0x30000;
  }
  if ((param_3 & 0xf0) == 0) {
    if ((param_3 & 0xf) < 2) {
      param_3 = param_3 | 0x30;
    }
    else if ((param_3 & 0xf) - 3 < 2) {
      param_3 = param_3 | 0x20;
    }
  }
  local_210[0] = L'\0';
  if (param_1 == (CWinApp *)0x0) {
    pwVar4 = local_210;
    iVar2 = (*_DAT_1003b254)(0,pwVar4,0x104);
    if (iVar2 == 0x104) {
      local_a = 0;
    }
  }
  else {
    pwVar4 = *(wchar_t **)(param_1 + 0x50);
  }
  AfxCtxMessageBoxW(pHVar1,param_2,pwVar4,param_3);
  if (pCVar3 != (CWinApp *)0x0) {
    *(int *)pCVar3 = local_218;
  }
  if (local_214 != (HWND__ *)0x0) {
    (*_DAT_1003b474)(local_214,1);
  }
  DoEnableModeless(1);
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



/* ===== 8f116e  AfxMessageBox  size=51 ===== */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(wchar_t const *,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int AfxMessageBox(wchar_t *param_1,uint param_2,uint param_3)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleState();
  if (*(int **)(pAVar1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008f1184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x98))();
    return iVar2;
  }
  iVar2 = CWinApp::ShowAppMessageBox((CWinApp *)0x0,param_1,param_2,param_3);
  return iVar2;
}



/* ===== 8f11a1  DoMessageBox  size=27 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::DoMessageBox(wchar_t const *,unsigned int,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinApp::DoMessageBox(CWinApp *this,wchar_t *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = ShowAppMessageBox(this,param_1,param_2,param_3);
  return iVar1;
}



/* ===== 8f11bc  AfxMessageBox  size=79 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int AfxMessageBox(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 local_14;
  
  FUN_008d81c8();
  FUN_008d5b68(param_1);
  if (param_3 == 0xffffffff) {
    param_3 = param_1;
  }
  iVar1 = AfxMessageBox(local_14,param_2,param_3);
  FUN_008d5fd8();
  return iVar1;
}



/* ===== 8f1211  CreateObject  size=60 ===== */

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
    FUN_008ede2d();
  }
  if (*(int *)(this + 0xc) == 0) {
    pCVar1 = (CObject *)0x0;
  }
  else {
    pCVar1 = (CObject *)(**(code **)(this + 0xc))();
  }
  return pCVar1;
}



/* ===== 8f125b  IsDerivedFrom  size=43 ===== */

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
  FUN_008ede2d();
}



/* ===== 8f1286  IsKindOf  size=30 ===== */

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
  FUN_008ede2d();
}



/* ===== 8f12a4  AfxDynamicDownCast  size=35 ===== */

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



/* ===== 8f12c7  AfxClassInit  size=43 ===== */

/* Library Function - Single Match
    void __stdcall AfxClassInit(struct CRuntimeClass *)
   
   Library: Visual Studio 2008 Release */

void AfxClassInit(CRuntimeClass *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  AfxLockGlobals(0);
  CSimpleList::AddHead((CSimpleList *)(pAVar1 + 0x1c),param_1);
  AfxUnlockGlobals(0);
  return;
}



/* ===== 8f12f2  operator_new  size=29 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static void * __stdcall CNoTrackObject::operator new(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * CNoTrackObject::operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*_DAT_1003b248)(0x40,param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_008eddf5();
  }
  return pvVar1;
}



/* ===== 8f130f  operator_delete  size=22 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static void __stdcall CNoTrackObject::operator delete(void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void CNoTrackObject::operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008f131b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_1003b1c8)();
    return;
  }
  return;
}



/* ===== 8f1325  GetThreadValue  size=82 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void * __thiscall CThreadSlotData::GetThreadValue(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CThreadSlotData::GetThreadValue(CThreadSlotData *this,int param_1)

{
  CThreadSlotData *pCVar1;
  void *pvVar2;
  int iVar3;
  
  pCVar1 = this + 0x1c;
  (*_DAT_1003b18c)(pCVar1);
  if ((((0 < param_1) && (param_1 < *(int *)(this + 0xc))) &&
      (iVar3 = (*_DAT_1003b190)(*(undefined4 *)this), iVar3 != 0)) &&
     (param_1 < *(int *)(iVar3 + 8))) {
    pvVar2 = *(void **)(*(int *)(iVar3 + 0xc) + param_1 * 4);
    (*_DAT_1003b194)(pCVar1);
    return pvVar2;
  }
  (*_DAT_1003b194)(pCVar1);
  return (void *)0x0;
}



/* ===== 8f1377  AssignInstance  size=69 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::AssignInstance(struct HINSTANCE__ *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CThreadSlotData::AssignInstance(CThreadSlotData *this,HINSTANCE__ *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  (*_DAT_1003b18c)(this + 0x1c);
  iVar2 = 1;
  if (1 < *(int *)(this + 0xc)) {
    do {
      pbVar1 = (byte *)(*(int *)(this + 0x10) + iVar2 * 8);
      if ((*(int *)(pbVar1 + 4) == 0) && ((*pbVar1 & 1) != 0)) {
        *(HINSTANCE__ **)(pbVar1 + 4) = param_1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0xc));
  }
  (*_DAT_1003b194)(this + 0x1c);
  return;
}



/* ===== 8f13bc  GetDataNA  size=26 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: class CNoTrackObject * __thiscall CThreadLocalObject::GetDataNA(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CNoTrackObject * __thiscall CThreadLocalObject::GetDataNA(CThreadLocalObject *this)

{
  CNoTrackObject *pCVar1;
  
  if ((*(int *)this != 0) && (_DAT_1006a0c8 != (CThreadSlotData *)0x0)) {
    pCVar1 = CThreadSlotData::GetThreadValue(_DAT_1006a0c8,*(int *)this);
    return pCVar1;
  }
  return (CNoTrackObject *)0x0;
}



/* ===== 8f13d6  GetData  size=63 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: class CNoTrackObject * __thiscall CProcessLocalObject::GetData(class CNoTrackObject *
   (__stdcall*)(void))
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CNoTrackObject * __thiscall
CProcessLocalObject::GetData(CProcessLocalObject *this,_func_CNoTrackObject_ptr *param_1)

{
  CNoTrackObject *pCVar1;
  
  if (*(int *)this == 0) {
    AfxLockGlobals(0x10);
    if (*(int *)this == 0) {
      pCVar1 = (*param_1)();
      *(CNoTrackObject **)this = pCVar1;
    }
    AfxUnlockGlobals(0x10);
  }
  return *(CNoTrackObject **)this;
}



/* ===== 8f1426  ~CProcessLocalObject  size=41 ===== */

/* Library Function - Single Match
    public: __thiscall CProcessLocalObject::~CProcessLocalObject(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CProcessLocalObject::~CProcessLocalObject(CProcessLocalObject *this)

{
  if (*(int *)this != 0) {
    if (*(undefined4 **)this != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)this)(1);
    }
  }
  return;
}



/* ===== 8f144f  AfxInitLocalData  size=25 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxInitLocalData(struct HINSTANCE__ *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxInitLocalData(HINSTANCE__ *param_1)

{
  if (_DAT_1006a0c8 != (CThreadSlotData *)0x0) {
    CThreadSlotData::AssignInstance(_DAT_1006a0c8,param_1);
    return;
  }
  return;
}



/* ===== 8f146f  GetNextPtr  size=26 ===== */

/* Library Function - Single Match
    public: void * * __thiscall CSimpleList::GetNextPtr(void *)const 
   
   Library: Visual Studio 2008 Release */

void ** __thiscall CSimpleList::GetNextPtr(CSimpleList *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  return (void **)(*(int *)(this + 4) + (int)param_1);
}



/* ===== 8f1489  AddHead  size=30 ===== */

/* Library Function - Single Match
    public: void __thiscall CSimpleList::AddHead(void *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CSimpleList::AddHead(CSimpleList *this,void *param_1)

{
  void **ppvVar1;
  
  ppvVar1 = GetNextPtr(this,param_1);
  *ppvVar1 = *(void **)this;
  *(void **)this = param_1;
  return;
}



/* ===== 8f14a7  Remove  size=113 ===== */

/* Library Function - Single Match
    public: int __thiscall CSimpleList::Remove(void *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CSimpleList::Remove(CSimpleList *this,void *param_1)

{
  void **ppvVar1;
  void **ppvVar2;
  void *pvVar3;
  int local_8;
  
  pvVar3 = *(void **)this;
  if (pvVar3 == (void *)0x0) {
    local_8 = 0;
  }
  else {
    if (pvVar3 == param_1) {
      ppvVar1 = GetNextPtr(this,param_1);
      *(void **)this = *ppvVar1;
    }
    else {
      do {
        ppvVar1 = GetNextPtr(this,pvVar3);
        if (*ppvVar1 == param_1) break;
        ppvVar1 = GetNextPtr(this,pvVar3);
        pvVar3 = *ppvVar1;
      } while (pvVar3 != (void *)0x0);
      if (pvVar3 == (void *)0x0) {
        return 0;
      }
      ppvVar1 = GetNextPtr(this,param_1);
      ppvVar2 = GetNextPtr(this,pvVar3);
      *ppvVar2 = *ppvVar1;
    }
    local_8 = 1;
  }
  return local_8;
}



/* ===== 8f1518  AllocSlot  size=280 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CThreadSlotData::AllocSlot(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CThreadSlotData::AllocSlot(CThreadSlotData *this)

{
  CThreadSlotData *pCVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  
  pCVar1 = this + 0x1c;
  (*_DAT_1003b18c)(pCVar1);
  iVar5 = *(int *)(this + 4);
  iVar8 = *(int *)(this + 8);
  if ((iVar5 <= iVar8) || ((*(byte *)(*(int *)(this + 0x10) + iVar8 * 8) & 1) != 0)) {
    iVar8 = 1;
    if (1 < iVar5) {
      pbVar3 = *(byte **)(this + 0x10);
      do {
        pbVar3 = pbVar3 + 8;
        if ((*pbVar3 & 1) == 0) break;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar5);
      if (iVar8 < iVar5) goto LAB_008f1606;
    }
    uVar7 = iVar5 + 0x20;
    if (*(int *)(this + 0x10) == 0) {
      uVar4 = ATL::AtlMultiplyThrow<unsigned_int>(uVar7,8);
      iVar5 = (*_DAT_1003b1c0)(2,uVar4);
    }
    else {
      uVar6 = (*_DAT_1003b184)(*(int *)(this + 0x10));
      (*_DAT_1003b1f0)(uVar6);
      uVar9 = 0x2002;
      uVar4 = ATL::AtlMultiplyThrow<unsigned_int>(uVar7,8);
      iVar5 = (*_DAT_1003b188)(uVar6,uVar4,uVar9);
    }
    if (iVar5 == 0) {
      this = *(CThreadSlotData **)(this + 0x10);
      if (this != (CThreadSlotData *)0x0) {
        uVar6 = (*_DAT_1003b184)(this);
        (*_DAT_1003b1ec)(uVar6);
      }
      (*_DAT_1003b194)(pCVar1);
      iVar5 = FUN_008eddf5();
    }
    iVar5 = (*_DAT_1003b1ec)(iVar5);
    _memset((void *)(iVar5 + *(int *)(this + 4) * 8),0,(uVar7 - *(int *)(this + 4)) * 8);
    *(uint *)(this + 4) = uVar7;
    *(int *)(this + 0x10) = iVar5;
  }
LAB_008f1606:
  if (*(int *)(this + 0xc) <= iVar8) {
    *(int *)(this + 0xc) = iVar8 + 1;
  }
  puVar2 = (uint *)(*(int *)(this + 0x10) + iVar8 * 8);
  *puVar2 = *puVar2 | 1;
  *(int *)(this + 8) = iVar8 + 1;
  (*_DAT_1003b194)(pCVar1);
  return iVar8;
}



/* ===== 8f1630  CThreadSlotData  size=63 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __thiscall CThreadSlotData::CThreadSlotData(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CThreadSlotData * __thiscall CThreadSlotData::CThreadSlotData(CThreadSlotData *this)

{
  int iVar1;
  
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  iVar1 = (*_DAT_1003b17c)();
  *(int *)this = iVar1;
  if (iVar1 == -1) {
    FUN_008eddf5();
  }
  (*_DAT_1003b180)(this + 0x1c);
  return this;
}



/* ===== 8f166f  FreeSlot  size=104 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::FreeSlot(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CThreadSlotData::FreeSlot(CThreadSlotData *this,int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  (*_DAT_1003b18c)(this + 0x1c);
  if ((0 < param_1) && (param_1 < *(int *)(this + 0xc))) {
    for (iVar3 = *(int *)(this + 0x14); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      if (param_1 < *(int *)(iVar3 + 8)) {
        puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0xc) + param_1 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(undefined4 *)(*(int *)(iVar3 + 0xc) + param_1 * 4) = 0;
      }
    }
    puVar1 = (uint *)(*(int *)(this + 0x10) + param_1 * 8);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  (*_DAT_1003b194)(this + 0x1c);
  return;
}



/* ===== 8f16d7  SetValue  size=287 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::SetValue(int,void *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CThreadSlotData::SetValue(CThreadSlotData *this,int param_1,void *param_2)

{
  CThreadSlotData *pCVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  pCVar1 = this + 0x1c;
  (*_DAT_1003b18c)(pCVar1);
  if ((param_1 < 1) || (*(int *)(this + 0xc) <= param_1)) goto LAB_008f17fe;
  puVar2 = (undefined4 *)(*_DAT_1003b190)(*(undefined4 *)this);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = CNoTrackObject::operator_new(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0x1003d500;
    }
    puVar2[2] = 0;
    puVar2[3] = 0;
    CSimpleList::AddHead((CSimpleList *)(this + 0x14),puVar2);
LAB_008f172e:
    if (puVar2[3] == 0) {
      uVar3 = ATL::AtlMultiplyThrow<unsigned_int>(*(uint *)(this + 0xc),4);
      iVar4 = (*_DAT_1003b248)(0,uVar3);
    }
    else {
      uVar5 = 2;
      uVar3 = ATL::AtlMultiplyThrow<unsigned_int>(*(uint *)(this + 0xc),4);
      iVar4 = (*_DAT_1003b174)(puVar2[3],uVar3,uVar5);
    }
    if (iVar4 == 0) {
      (*_DAT_1003b194)(pCVar1);
      iVar4 = FUN_008eddf5();
    }
    puVar2[3] = iVar4;
    _memset((void *)(iVar4 + puVar2[2] * 4),0,(*(int *)(this + 0xc) - puVar2[2]) * 4);
    puVar2[2] = *(undefined4 *)(this + 0xc);
    (*_DAT_1003b178)(*(undefined4 *)this,puVar2);
  }
  else if (((int)puVar2[2] <= param_1) && (param_2 != (void *)0x0)) goto LAB_008f172e;
  if ((puVar2[3] != 0) && (param_1 < (int)puVar2[2])) {
    *(void **)(puVar2[3] + param_1 * 4) = param_2;
  }
LAB_008f17fe:
  (*_DAT_1003b194)(pCVar1);
  return;
}



/* ===== 8f180c  FUN_008f180c  size=27 ===== */

void * __thiscall FUN_008f180c(void *param_1,byte param_2)

{
  if ((param_2 & 1) != 0) {
    CNoTrackObject::operator_delete(param_1);
  }
  return param_1;
}



/* ===== 8f1827  DeleteValues  size=151 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::DeleteValues(struct CThreadData *,struct HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CThreadSlotData::DeleteValues(CThreadSlotData *this,CThreadData *param_1,HINSTANCE__ *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = 1;
  bVar2 = true;
  if (1 < *(int *)(param_1 + 8)) {
    do {
      if ((param_2 == (HINSTANCE__ *)0x0) ||
         (*(HINSTANCE__ **)(*(int *)(this + 0x10) + 4 + iVar3 * 8) == param_2)) {
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xc) + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar3 * 4) = 0;
      }
      else if (*(int *)(*(int *)(param_1 + 0xc) + iVar3 * 4) != 0) {
        bVar2 = false;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
    if (!bVar2) {
      return;
    }
  }
  (*_DAT_1003b18c)(this + 0x1c);
  CSimpleList::Remove((CSimpleList *)(this + 0x14),param_1);
  (*_DAT_1003b194)(this + 0x1c);
  (*_DAT_1003b1c8)(*(undefined4 *)(param_1 + 0xc));
  (*(code *)**(undefined4 **)param_1)(1);
  (*_DAT_1003b178)(*(undefined4 *)this,0);
  return;
}



/* ===== 8f18be  DeleteValues  size=92 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::DeleteValues(struct HINSTANCE__ *,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CThreadSlotData::DeleteValues(CThreadSlotData *this,HINSTANCE__ *param_1,int param_2)

{
  CThreadData *pCVar1;
  CThreadData *pCVar2;
  
  (*_DAT_1003b18c)(this + 0x1c);
  if (param_2 == 0) {
    pCVar2 = (CThreadData *)(*_DAT_1003b190)(*(undefined4 *)this);
    if (pCVar2 != (CThreadData *)0x0) {
      DeleteValues(this,pCVar2,param_1);
    }
  }
  else {
    pCVar2 = *(CThreadData **)(this + 0x14);
    while (pCVar2 != (CThreadData *)0x0) {
      pCVar1 = *(CThreadData **)(pCVar2 + 4);
      DeleteValues(this,pCVar2,param_1);
      pCVar2 = pCVar1;
    }
  }
  (*_DAT_1003b194)(this + 0x1c);
  return;
}



/* ===== 8f191a  GetData  size=138 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: class CNoTrackObject * __thiscall CThreadLocalObject::GetData(class CNoTrackObject *
   (__stdcall*)(void))
   
   Library: Visual Studio 2008 Release */

CNoTrackObject * __thiscall
CThreadLocalObject::GetData(CThreadLocalObject *this,_func_CNoTrackObject_ptr *param_1)

{
  int iVar1;
  CNoTrackObject *pCVar2;
  
  if (param_1 == (_func_CNoTrackObject_ptr *)0x0) {
LAB_008f1934:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*(int *)this == 0) {
    if (_DAT_1006a0c8 == (CThreadSlotData *)0x0) {
      _DAT_1006a0c8 =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)0x1006a0cc);
      if (_DAT_1006a0c8 == (CThreadSlotData *)0x0) goto LAB_008f1934;
    }
    iVar1 = CThreadSlotData::AllocSlot(_DAT_1006a0c8);
    *(int *)this = iVar1;
    if (iVar1 == 0) goto LAB_008f1934;
  }
  pCVar2 = CThreadSlotData::GetThreadValue(_DAT_1006a0c8,*(int *)this);
  if (pCVar2 == (CNoTrackObject *)0x0) {
    pCVar2 = (*param_1)();
    CThreadSlotData::SetValue(_DAT_1006a0c8,*(int *)this,pCVar2);
  }
  return pCVar2;
}



/* ===== 8f19a4  ~CThreadLocalObject  size=32 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __thiscall CThreadLocalObject::~CThreadLocalObject(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CThreadLocalObject::~CThreadLocalObject(CThreadLocalObject *this)

{
  if ((*(int *)this != 0) && (_DAT_1006a0c8 != (CThreadSlotData *)0x0)) {
    CThreadSlotData::FreeSlot(_DAT_1006a0c8,*(int *)this);
  }
  *(undefined4 *)this = 0;
  return;
}



/* ===== 8f19c4  AfxTermLocalData  size=25 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxTermLocalData(struct HINSTANCE__ *,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxTermLocalData(HINSTANCE__ *param_1,int param_2)

{
  if (_DAT_1006a0c8 != (CThreadSlotData *)0x0) {
    CThreadSlotData::DeleteValues(_DAT_1006a0c8,param_1,param_2);
    return;
  }
  return;
}



/* ===== 8f19dd  ~CThreadSlotData  size=89 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __thiscall CThreadSlotData::~CThreadSlotData(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CThreadSlotData::~CThreadSlotData(CThreadSlotData *this)

{
  CThreadData *pCVar1;
  CThreadData *pCVar2;
  undefined4 uVar3;
  
  pCVar2 = *(CThreadData **)(this + 0x14);
  while (pCVar2 != (CThreadData *)0x0) {
    pCVar1 = *(CThreadData **)(pCVar2 + 4);
    DeleteValues(this,pCVar2,(HINSTANCE__ *)0x0);
    pCVar2 = pCVar1;
  }
  if (*(int *)this != -1) {
    (*_DAT_1003b0ac)(*(int *)this);
  }
  if (*(int *)(this + 0x10) != 0) {
    uVar3 = (*_DAT_1003b184)(*(int *)(this + 0x10));
    (*_DAT_1003b1f0)(uVar3);
    (*_DAT_1003b1f4)(uVar3);
  }
  (*_DAT_1003b104)(this + 0x1c);
  return;
}



/* ===== 8f1a36  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: void * __thiscall CThreadSlotData::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CThreadSlotData::_scalar_deleting_destructor_(CThreadSlotData *this,uint param_1)

{
  ~CThreadSlotData(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8f1a81  AfxCriticalInit  size=36 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall AfxCriticalInit(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int AfxCriticalInit(void)

{
  if (_DAT_1006a104 == 0) {
    _DAT_1006a104 = 1;
    (*_DAT_1003b180)(0x1006a2a0);
  }
  return _DAT_1006a104;
}



/* ===== 8f1aea  AfxLockGlobals  size=114 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxLockGlobals(int)
   
   Library: Visual Studio 2008 Release */

void AfxLockGlobals(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  if (0x10 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (_DAT_1006a104 == 0) {
    AfxCriticalInit();
  }
  pcVar2 = _DAT_1003b18c;
  piVar1 = (int *)(param_1 * 4 + 0x1006a2b8);
  if (*piVar1 == 0) {
    (*_DAT_1003b18c)(0x1006a2a0);
    if (*piVar1 == 0) {
      (*_DAT_1003b180)(param_1 * 0x18 + 0x1006a108);
      *piVar1 = *piVar1 + 1;
    }
    (*_DAT_1003b194)(0x1006a2a0);
  }
  (*pcVar2)(param_1 * 0x18 + 0x1006a108);
  return;
}



/* ===== 8f1b5c  AfxUnlockGlobals  size=37 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxUnlockGlobals(int)
   
   Library: Visual Studio 2008 Release */

void AfxUnlockGlobals(int param_1)

{
  if (0x10 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  (*_DAT_1003b194)(param_1 * 0x18 + 0x1006a108);
  return;
}



/* ===== 8f1b81  FUN_008f1b81  size=9 ===== */

void FUN_008f1b81(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  *(int *)(pAVar1 + 0x10) = *(int *)(pAVar1 + 0x10) + 1;
  return;
}



/* ===== 8f1b8a  CHandleMap  size=137 ===== */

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
  *(undefined4 *)this = 0x1003d508;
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
  FUN_008ede2d();
}



/* ===== 8f1c13  FromHandle  size=161 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: class CObject * __thiscall CHandleMap::FromHandle(void *)
   
   Library: Visual Studio 2008 Release */

CObject * __thiscall CHandleMap::FromHandle(CHandleMap *this,void *param_1)

{
  int iVar1;
  CObject *pCVar2;
  _func_int_uint *p_Var3;
  void **ppvVar4;
  
  if (param_1 == (void *)0x0) {
    pCVar2 = (CObject *)0x0;
  }
  else {
    pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(this + 0x1c),param_1);
    if (pCVar2 == (CObject *)0x0) {
      pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(this + 0x38),param_1);
      if (pCVar2 == (CObject *)0x0) {
        p_Var3 = AfxSetNewHandler((_func_int_uint *)0x1001ecc4);
        pCVar2 = CFixedAllocNoSync::Alloc((CFixedAllocNoSync *)(this + 4));
        if (pCVar2 == (CObject *)0x0) {
          FUN_008eddf5();
        }
        (**(code **)(this + 0x14))(pCVar2);
        ppvVar4 = CMapPtrToPtr::operator[]((CMapPtrToPtr *)(this + 0x38),param_1);
        *ppvVar4 = pCVar2;
        AfxSetNewHandler(p_Var3);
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



/* ===== 8f1cc6  DeleteTemp  size=101 ===== */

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



/* ===== 8f1d2b  ~CHandleMap  size=77 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CHandleMap::~CHandleMap(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CHandleMap::~CHandleMap(CHandleMap *this)

{
  *(undefined4 *)this = 0x1003d508;
  DeleteTemp(this);
  FUN_008f3394();
  FUN_008f3394();
  CFixedAllocNoSync::FreeAll((CFixedAllocNoSync *)(this + 4));
  return;
}



/* ===== 8f1d78  FUN_008f1d78  size=33 ===== */

CHandleMap * __thiscall FUN_008f1d78(CHandleMap *param_1,byte param_2)

{
  CHandleMap::~CHandleMap(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f1d99  AfxUnlockTempMaps  size=251 ===== */

/* Library Function - Single Match
    int __stdcall AfxUnlockTempMaps(int)
   
   Library: Visual Studio 2008 Release */

int AfxUnlockTempMaps(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  CNoTrackObject *pCVar4;
  size_t sVar5;
  void *pvVar6;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x10) != 0) &&
     (iVar2 = *(int *)(pAVar1 + 0x10) + -1, *(int *)(pAVar1 + 0x10) = iVar2, iVar2 == 0)) {
    if (param_1 != 0) {
      if (((param_1 != -1) && (iVar2 = FUN_008f0169(), iVar2 != 0)) &&
         (*(code **)(iVar2 + 0x3c) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x3c))(0,0);
      }
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar1 + 0x20));
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar1 + 0x1c));
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar1 + 0x18));
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar1 + 0x14));
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar1 + 0x24));
    }
    pAVar3 = AfxGetModuleState();
    iVar2 = *(int *)(pAVar3 + 4);
    pCVar4 = CThreadLocalObject::GetDataNA((CThreadLocalObject *)0x1006a0a4);
    if ((((pCVar4 != (CNoTrackObject *)0x0) && (iVar2 != 0)) &&
        ((*(void **)(pCVar4 + 0xc) == (void *)0x0 ||
         (sVar5 = __msize(*(void **)(pCVar4 + 0xc)), sVar5 < *(uint *)(iVar2 + 0x98))))) &&
       (*(int *)(iVar2 + 0x98) != 0)) {
      param_1 = 0;
      if (*(void **)(pCVar4 + 0xc) != (void *)0x0) {
        param_1 = __msize(*(void **)(pCVar4 + 0xc));
        _free(*(void **)(pCVar4 + 0xc));
      }
      pvVar6 = _malloc(*(size_t *)(iVar2 + 0x98));
      *(void **)(pCVar4 + 0xc) = pvVar6;
      if ((pvVar6 == (void *)0x0) && (param_1 != 0)) {
        pvVar6 = _malloc(param_1);
        *(void **)(pCVar4 + 0xc) = pvVar6;
      }
    }
  }
  return (uint)(*(int *)(pAVar1 + 0x10) != 0);
}



/* ===== 8f1e94  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=63 ===== */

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
  
  FUN_008d5928(param_2);
  cVar1 = FUN_008d5b98(param_1);
  if (cVar1 == '\0') {
    FID_conflict_operator_(param_1);
  }
  return this;
}



/* ===== 8f1ed3  Tokenize  size=181 ===== */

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
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  IAtlStringMgr *pIVar6;
  int *in_stack_0000000c;
  
  iVar2 = *in_stack_0000000c;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80070057);
  }
  if ((param_2 == (int *)0x0) || ((short)*param_2 == 0)) {
    iVar3 = *(int *)this;
    if (iVar2 < *(int *)(iVar3 + -0xc)) {
      pIVar6 = CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::GetManager
                         ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)this)
      ;
      CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)param_1,
                 (wchar_t *)(iVar3 + *in_stack_0000000c * 2),pIVar6);
      return param_1;
    }
  }
  else {
    iVar3 = *(int *)this;
    _Str = (wchar_t *)(iVar3 + iVar2 * 2);
    pwVar1 = (wchar_t *)(iVar3 + *(int *)(iVar3 + -0xc) * 2);
    if (_Str < pwVar1) {
      sVar4 = _wcsspn(_Str,(wchar_t *)param_2);
      if (_Str + sVar4 < pwVar1) {
        sVar5 = _wcscspn(_Str + sVar4,(wchar_t *)param_2);
        iVar2 = *in_stack_0000000c;
        *in_stack_0000000c = iVar2 + sVar4 + 1 + sVar5;
        FUN_008e3a68(param_1,iVar2 + sVar4,sVar5);
        return param_1;
      }
    }
  }
  *in_stack_0000000c = -1;
  pIVar6 = CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::GetManager
                     ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)this);
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)param_1,pIVar6);
  return param_1;
}



/* ===== 8f1f88  AfxUnregisterWndClasses  size=159 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxUnregisterWndClasses(void)
   
   Library: Visual Studio 2008 Release */

void AfxUnregisterWndClasses(void)

{
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this;
  AFX_MODULE_STATE *pAVar1;
  undefined4 uVar2;
  wchar_t local_1c [2];
  undefined4 local_18;
  int local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x8f1f94;
  pAVar1 = AfxGetModuleState();
  AfxLockGlobals(1);
  this = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)(pAVar1 + 0x34);
  local_18 = 0;
  ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::Tokenize
            (this,(wchar_t *)local_14,(int *)0x1003d50c);
  local_8 = 0;
  while (*(int *)(local_14[0] + -0xc) != 0) {
    pAVar1 = AfxGetModuleState();
    (*_DAT_1003b2fc)(local_14[0],*(undefined4 *)(pAVar1 + 8));
    uVar2 = ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::Tokenize
                      (this,local_1c,(int *)0x1003d50c);
    local_8._0_1_ = 1;
    FID_conflict_operator_(uVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_008d5fd8();
  }
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)this);
  AfxUnlockGlobals(1);
  FUN_008d5fd8();
  return;
}



/* ===== 8f2027  AfxWinTerm  size=118 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxWinTerm(void)
   
   Library: Visual Studio 2008 Release */

void AfxWinTerm(void)

{
  code *pcVar1;
  AFX_MODULE_STATE *pAVar2;
  AFX_MODULE_THREAD_STATE *pAVar3;
  int iVar4;
  _AFX_THREAD_STATE *p_Var5;
  
  AfxUnregisterWndClasses();
  pAVar2 = AfxGetModuleState();
  if ((*(int *)(pAVar2 + 4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(pAVar2 + 4) + 0x3c), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,0);
  }
  pAVar3 = AfxGetModuleThreadState();
  if ((*(int **)(pAVar3 + 0x3c) != (int *)0x0) &&
     (iVar4 = (**(code **)(**(int **)(pAVar3 + 0x3c) + 0x144))(), iVar4 != 0)) {
    *(undefined4 *)(pAVar3 + 0x3c) = 0;
  }
  p_Var5 = AfxGetThreadState();
  pAVar2 = AfxGetModuleState();
  pcVar1 = _DAT_1003b37c;
  if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
    if (*(int *)(p_Var5 + 0x2c) != 0) {
      (*_DAT_1003b37c)(*(int *)(p_Var5 + 0x2c));
      *(undefined4 *)(p_Var5 + 0x2c) = 0;
    }
    if (*(int *)(p_Var5 + 0x28) != 0) {
      (*pcVar1)(*(int *)(p_Var5 + 0x28));
      *(undefined4 *)(p_Var5 + 0x28) = 0;
    }
  }
  return;
}



/* ===== 8f209d  AfxGetFileName  size=64 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    unsigned int __stdcall AfxGetFileName(wchar_t const *,wchar_t *,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint AfxGetFileName(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  pwVar1 = (wchar_t *)(*_DAT_1003b2c8)(param_1);
  if (param_2 == (wchar_t *)0x0) {
    iVar2 = (*_DAT_1003b260)(pwVar1);
    uVar3 = iVar2 + 1;
  }
  else {
    ATL::Checked::tcsncpy_s(param_2,param_3,pwVar1,0xffffffff);
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 8f20dd  SetCurrentHandles  size=405 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CWinApp::SetCurrentHandles(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::SetCurrentHandles(CWinApp *this)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  wchar_t *pwVar3;
  uint uVar4;
  wchar_t *pwVar5;
  errno_t eVar6;
  wchar_t local_618 [256];
  wchar_t local_418 [260];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  pAVar1 = AfxGetModuleState();
  *(undefined4 *)(pAVar1 + 8) = *(undefined4 *)(this + 0x44);
  *(undefined4 *)(pAVar1 + 0xc) = *(undefined4 *)(this + 0x44);
  iVar2 = (*_DAT_1003b254)(*(undefined4 *)(this + 0x44),local_210,0x104);
  if ((iVar2 == 0) || (iVar2 == 0x104)) {
    FUN_008f247d();
  }
  pwVar3 = (wchar_t *)(*_DAT_1003b2cc)(local_210);
  if (pwVar3 == (wchar_t *)0x0) {
    FUN_008f247d();
  }
  *pwVar3 = L'\0';
  uVar4 = AfxGetFileName(local_210,local_418,0x104);
  if (uVar4 != 0) {
    FUN_008f247d();
  }
  if (*(int *)(this + 0x60) != 0) goto LAB_008f2190;
  pwVar5 = __wcsdup(local_418);
  *(wchar_t **)(this + 0x60) = pwVar5;
  if (pwVar5 != (wchar_t *)0x0) goto LAB_008f2190;
LAB_008f218b:
  do {
    FUN_008eddf5();
LAB_008f2190:
    pwVar5 = *(wchar_t **)(this + 0x50);
    if (pwVar5 == (wchar_t *)0x0) {
      iVar2 = FUN_008ededd(0xe000,local_618,0x100);
      if (iVar2 == 0) {
        pwVar5 = *(wchar_t **)(this + 0x60);
      }
      else {
        pwVar5 = local_618;
      }
      pwVar5 = __wcsdup(pwVar5);
      *(wchar_t **)(this + 0x50) = pwVar5;
      if (pwVar5 == (wchar_t *)0x0) goto LAB_008f218b;
    }
    *(wchar_t **)(pAVar1 + 0x10) = pwVar5;
    if (*(int *)(this + 100) == 0) {
      if (*(int *)(this + 0x6c) == 1) {
        pwVar5 = (wchar_t *)0x1003d528;
      }
      else {
        pwVar5 = (wchar_t *)0x1003d51c;
      }
      ATL::Checked::tcscpy_s(pwVar3,0x104 - ((int)pwVar3 - (int)local_210 >> 1),pwVar5);
      pwVar5 = __wcsdup(local_210);
      *(wchar_t **)(this + 100) = pwVar5;
      if (pwVar5 == (wchar_t *)0x0) goto LAB_008f218b;
      *pwVar3 = L'\0';
    }
    if (*(int *)(this + 0x68) != 0) goto LAB_008f2263;
    eVar6 = _wcscat_s(local_418,0x104,(wchar_t *)0x1003d510);
    FUN_008d5a08(eVar6);
    pwVar5 = __wcsdup(local_418);
    *(wchar_t **)(this + 0x68) = pwVar5;
    if (pwVar5 != (wchar_t *)0x0) {
LAB_008f2263:
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return;
    }
  } while( true );
}



/* ===== 8f2272  AfxWinInit  size=135 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall AfxWinInit(struct HINSTANCE__ *,struct HINSTANCE__ *,wchar_t *,int)
   
   Library: Visual Studio 2008 Release */

int AfxWinInit(HINSTANCE__ *param_1,HINSTANCE__ *param_2,wchar_t *param_3,int param_4)

{
  CWinApp *this;
  code *pcVar1;
  uint uVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  
  pcVar1 = _DAT_1003b0b0;
  uVar2 = (*_DAT_1003b0b0)(0);
  (*pcVar1)(uVar2 | 0x8001);
  pAVar3 = AfxGetModuleState();
  *(HINSTANCE__ **)(pAVar3 + 8) = param_1;
  *(HINSTANCE__ **)(pAVar3 + 0xc) = param_1;
  AFX_MODULE_STATE::CreateActivationContext(pAVar3);
  pAVar3 = AfxGetModuleState();
  this = *(CWinApp **)(pAVar3 + 4);
  if (this != (CWinApp *)0x0) {
    *(wchar_t **)(this + 0x48) = param_3;
    *(int *)(this + 0x4c) = param_4;
    *(HINSTANCE__ **)(this + 0x44) = param_1;
    CWinApp::SetCurrentHandles(this);
  }
  pAVar3 = AfxGetModuleState();
  if (pAVar3[0x14] == (AFX_MODULE_STATE)0x0) {
    AfxInitThread();
  }
  iVar4 = (*_DAT_1003b264)(0x1003d544);
  if (iVar4 != 0) {
    _DAT_10069efc = (*_DAT_1003b268)(iVar4,0x1003d534);
  }
  return 1;
}



/* ===== 8f22f9  FUN_008f22f9  size=15 ===== */

void __thiscall FUN_008f22f9(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



/* ===== 8f2308  FUN_008f2308  size=15 ===== */

void __thiscall FUN_008f2308(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* ===== 8f2354  RestoreDC  size=66 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall CDC::RestoreDC(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CDC::RestoreDC(CDC *this,int param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = _DAT_1003b084;
  iVar2 = 1;
  if (*(int *)(this + 4) != *(int *)(this + 8)) {
    iVar2 = (*_DAT_1003b084)(*(int *)(this + 4),param_1);
  }
  if (*(int *)(this + 8) != 0) {
    if ((iVar2 != 0) && (iVar2 = (*pcVar1)(*(int *)(this + 8),param_1), iVar2 != 0)) {
      return 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ===== 8f2396  FUN_008f2396  size=51 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008f2396(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = _DAT_1003b098;
  uVar2 = 0xffffffff;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    uVar2 = (*_DAT_1003b098)(*(int *)(param_1 + 4),param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = (*pcVar1)(*(int *)(param_1 + 8),param_2);
  }
  return uVar2;
}



/* ===== 8f23c9  FUN_008f23c9  size=51 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008f23c9(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = _DAT_1003b09c;
  uVar2 = 0xffffffff;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    uVar2 = (*_DAT_1003b09c)(*(int *)(param_1 + 4),param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = (*pcVar1)(*(int *)(param_1 + 8),param_2);
  }
  return uVar2;
}



/* ===== 8f23fc  FUN_008f23fc  size=50 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008f23fc(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = _DAT_1003b080;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    uVar2 = (*_DAT_1003b080)(*(int *)(param_1 + 4),param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = (*pcVar1)(*(int *)(param_1 + 8),param_2);
  }
  return uVar2;
}



/* ===== 8f242e  FUN_008f242e  size=21 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008f242e(int param_1,undefined4 param_2)

{
  (*_DAT_1003b0a0)(*(undefined4 *)(param_1 + 4),param_2);
  return;
}



/* ===== 8f2461  FUN_008f2461  size=27 ===== */

void FUN_008f2461(void)

{
  undefined4 local_8;
  
  local_8 = 0x1006a300;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,0x10046620);
}



/* ===== 8f247d  FUN_008f247d  size=27 ===== */

void FUN_008f247d(void)

{
  undefined4 local_8;
  
  local_8 = 0x1006a418;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,0x10046664);
}



/* ===== 8f24ad  FUN_008f24ad  size=24 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008f24ad(int param_1,undefined4 param_2,undefined4 param_3)

{
  (*_DAT_1003b0a4)(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 8f24c5  FUN_008f24c5  size=21 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008f24c5(int param_1,undefined4 param_2)

{
  (*_DAT_1003b078)(*(undefined4 *)(param_1 + 4),param_2);
  return;
}



/* ===== 8f24da  FUN_008f24da  size=30 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_008f24da(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  (*_DAT_1003b074)(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ===== 8f24f8  FUN_008f24f8  size=39 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_008f24f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (*_DAT_1003b070)(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6,param_7,
                   param_8);
  return;
}



/* ===== 8f251f  FUN_008f251f  size=56 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall
FUN_008f251f(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = (*_DAT_1003b2f8)(*(undefined4 *)(param_1 + 4),param_3,param_4,param_5,param_6,param_7,
                           param_8,param_9);
  param_2[1] = (int)(short)((uint)uVar1 >> 0x10);
  *param_2 = (int)(short)uVar1;
  return param_2;
}



/* ===== 8f2557  FUN_008f2557  size=30 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_008f2557(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  (*_DAT_1003b2f4)(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ===== 8f2575  FUN_008f2575  size=33 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_008f2575(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  (*_DAT_1003b2f0)(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 8f2596  FUN_008f2596  size=50 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_008f2596(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  (*_DAT_1003b2ec)(*(undefined4 *)(param_1 + 4),uVar1,param_3,param_4,param_5,param_6,param_7,
                   param_8,param_9);
  return;
}



/* ===== 8f25c8  FUN_008f25c8  size=30 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_008f25c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  (*_DAT_1003b06c)(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ===== 8f25e6  FID_conflict:OffsetWindowOrg  size=63 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
FID_conflict_OffsetWindowOrg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = _DAT_1003b064;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    (*_DAT_1003b064)(*(int *)(param_1 + 4),param_3,param_4,param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*pcVar1)(*(int *)(param_1 + 8),param_3,param_4,param_2);
  }
  return param_2;
}



/* ===== 8f2625  FID_conflict:OffsetWindowOrg  size=63 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
FID_conflict_OffsetWindowOrg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = _DAT_1003b060;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    (*_DAT_1003b060)(*(int *)(param_1 + 4),param_3,param_4,param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*pcVar1)(*(int *)(param_1 + 8),param_3,param_4,param_2);
  }
  return param_2;
}



/* ===== 8f2664  FID_conflict:OffsetWindowOrg  size=63 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
FID_conflict_OffsetWindowOrg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = _DAT_1003b05c;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    (*_DAT_1003b05c)(*(int *)(param_1 + 4),param_3,param_4,param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*pcVar1)(*(int *)(param_1 + 8),param_3,param_4,param_2);
  }
  return param_2;
}



/* ===== 8f26a3  FID_conflict:ScaleWindowExt  size=75 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
FID_conflict_ScaleWindowExt
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  code *pcVar1;
  
  pcVar1 = _DAT_1003b058;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    (*_DAT_1003b058)(*(int *)(param_1 + 4),param_3,param_4,param_5,param_6,param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*pcVar1)(*(int *)(param_1 + 8),param_3,param_4,param_5,param_6,param_2);
  }
  return param_2;
}



/* ===== 8f26ee  FID_conflict:OffsetWindowOrg  size=63 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
FID_conflict_OffsetWindowOrg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = _DAT_1003b054;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    (*_DAT_1003b054)(*(int *)(param_1 + 4),param_3,param_4,param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*pcVar1)(*(int *)(param_1 + 8),param_3,param_4,param_2);
  }
  return param_2;
}



/* ===== 8f272d  FID_conflict:ScaleWindowExt  size=75 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
FID_conflict_ScaleWindowExt
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  code *pcVar1;
  
  pcVar1 = _DAT_1003b050;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    (*_DAT_1003b050)(*(int *)(param_1 + 4),param_3,param_4,param_5,param_6,param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*pcVar1)(*(int *)(param_1 + 8),param_3,param_4,param_5,param_6,param_2);
  }
  return param_2;
}



/* ===== 8f27b3  FUN_008f27b3  size=33 ===== */

void FUN_008f27b3(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x1003d664;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}



/* ===== 8f27d4  FUN_008f27d4  size=26 ===== */

void FUN_008f27d4(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    *param_1 = 0x1003b980;
  }
  return;
}



/* ===== 8f27ee  afxMapHDC  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHDC(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHDC(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x1c) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler((_func_int_uint *)0x1001ecc4);
    this = operator_new(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)0x1003d5d4,(_func_void_CObject_ptr *)0x1001e85b,
                         (_func_void_CObject_ptr *)0x1001f51b,4,2);
    }
    *(undefined4 *)(pAVar1 + 0x1c) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x1c);
}



/* ===== 8f2862  FromHandle  size=20 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
    public: static class CImageList * __stdcall CImageList::FromHandle(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 2008 Release */

void FromHandle(void *param_1)

{
  CHandleMap *this;
  
  this = afxMapHDC(1);
  CHandleMap::FromHandle(this,param_1);
  return;
}



/* ===== 8f2876  Attach  size=54 ===== */

/* Library Function - Single Match
    public: int __thiscall CDC::Attach(struct HDC__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDC::Attach(CDC *this,HDC__ *param_1)

{
  CHandleMap *this_00;
  
  if (param_1 != (HDC__ *)0x0) {
    *(HDC__ **)(this + 4) = param_1;
    this_00 = afxMapHDC(1);
    CHandleMap::SetPermanent(this_00,*(void **)(this + 4),(CObject *)this);
    (**(code **)(*(int *)this + 0xc))(*(undefined4 *)(this + 4));
  }
  return (uint)(param_1 != (HDC__ *)0x0);
}



/* ===== 8f28ac  Detach  size=51 ===== */

/* Library Function - Single Match
    public: struct HDC__ * __thiscall CDC::Detach(void)
   
   Library: Visual Studio 2008 Release */

HDC__ * __thiscall CDC::Detach(CDC *this)

{
  HDC__ *pHVar1;
  CHandleMap *pCVar2;
  
  pHVar1 = *(HDC__ **)(this + 4);
  if (pHVar1 != (HDC__ *)0x0) {
    pCVar2 = afxMapHDC(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(this + 4));
    }
  }
  (**(code **)(*(int *)this + 0x14))();
  *(undefined4 *)(this + 4) = 0;
  return pHVar1;
}



/* ===== 8f28df  ~CDC  size=25 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual __thiscall CDC::~CDC(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CDC::~CDC(CDC *this)

{
  HDC__ *pHVar1;
  
  *(undefined4 *)this = 0x1003d664;
  if (*(int *)(this + 4) != 0) {
    pHVar1 = Detach(this);
    (*_DAT_1003b04c)(pHVar1);
  }
  return;
}



/* ===== 8f294c  ~CPaintDC  size=64 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual __thiscall CPaintDC::~CPaintDC(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CPaintDC::~CPaintDC(CPaintDC *this)

{
  *(undefined4 *)this = 0x1003d6e4;
  (*_DAT_1003b2e0)(*(undefined4 *)(this + 0x10),this + 0x14);
  CDC::Detach((CDC *)this);
  CDC::~CDC((CDC *)this);
  return;
}



/* ===== 8f298c  afxMapHIMAGELIST  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __stdcall afxMapHGDIOBJ(int)
    class CHandleMap * __stdcall afxMapHIMAGELIST(int)
    class CHandleMap * __stdcall afxMapHMENU(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler((_func_int_uint *)0x1001ecc4);
    this = operator_new(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)0x1003d60c,(_func_void_CObject_ptr *)0x1001e87c,
                         (_func_void_CObject_ptr *)0x1001f51b,4,1);
    }
    *(undefined4 *)(pAVar1 + 0x20) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x20);
}



/* ===== 8f2a00  FromHandle  size=20 ===== */

/* Library Function - Single Match
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
   
   Library: Visual Studio 2008 Release */

CGdiObject * CGdiObject::FromHandle(void *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHIMAGELIST(1);
  pCVar1 = CHandleMap::FromHandle(this,param_1);
  return (CGdiObject *)pCVar1;
}



/* ===== 8f2a14  Detach  size=44 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void * __thiscall CGdiObject::Detach(void)
    public: struct HMENU__ * __thiscall CMenu::Detach(void)
   
   Library: Visual Studio 2008 Release */

int __fastcall Detach(int param_1)

{
  int iVar1;
  CHandleMap *pCVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    pCVar2 = afxMapHIMAGELIST(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ===== 8f2a40  DeleteObject  size=22 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CGdiObject::DeleteObject(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int __thiscall CGdiObject::DeleteObject(CGdiObject *this)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  uVar1 = Detach();
  iVar2 = (*_DAT_1003b07c)(uVar1);
  return iVar2;
}



/* ===== 8f2a56  FUN_008f2a56  size=33 ===== */

CDC * __thiscall FUN_008f2a56(CDC *param_1,byte param_2)

{
  CDC::~CDC(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f2a77  SelectStockObject  size=65 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CGdiObject * __thiscall CDC::SelectStockObject(CDC *this,int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  void *pvVar3;
  CGdiObject *pCVar4;
  
  uVar2 = (*_DAT_1003b048)(param_1);
  pcVar1 = _DAT_1003b068;
  pvVar3 = (void *)0x0;
  if (*(int *)(this + 4) != *(int *)(this + 8)) {
    pvVar3 = (void *)(*_DAT_1003b068)(*(int *)(this + 4),uVar2);
  }
  if (*(int *)(this + 8) != 0) {
    pvVar3 = (void *)(*pcVar1)(*(int *)(this + 8),uVar2);
  }
  pCVar4 = CGdiObject::FromHandle(pvVar3);
  return pCVar4;
}



/* ===== 8f2ab8  SelectObject  size=75 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)
    public: class CPen * __thiscall CDC::SelectObject(class CPen *)
    public: virtual class CFont * __thiscall CDC::SelectObject(class CFont *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HGDIOBJ SelectObject(HDC hdc,HGDIOBJ h)

{
  code *pcVar1;
  void *pvVar2;
  int iVar3;
  CGdiObject *pCVar4;
  int in_ECX;
  
  pcVar1 = _DAT_1003b068;
  pvVar2 = (void *)0x0;
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    if (hdc != (HDC)0x0) {
      pvVar2 = (void *)hdc[1].unused;
    }
    pvVar2 = (void *)(*_DAT_1003b068)(*(int *)(in_ECX + 4),pvVar2);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    if (hdc == (HDC)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = hdc[1].unused;
    }
    pvVar2 = (void *)(*pcVar1)(*(int *)(in_ECX + 8),iVar3);
  }
  pCVar4 = CGdiObject::FromHandle(pvVar2);
  return pCVar4;
}



/* ===== 8f2b03  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CPaintDC::_scalar_deleting_destructor_(CPaintDC *this,uint param_1)

{
  ~CPaintDC(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8f2b24  AfxSetWindowText  size=153 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxSetWindowText(struct HWND__ *,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void AfxSetWindowText(HWND__ *param_1,wchar_t *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_208;
  undefined1 local_206 [510];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if ((param_1 == (HWND__ *)0x0) || (param_2 == (wchar_t *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  uVar1 = (*_DAT_1003b260)(param_2);
  local_208 = 0;
  _memset(local_206,0,0x1fe);
  if (uVar1 < 0x101) {
    uVar2 = (*_DAT_1003b444)(param_1,&local_208,0x100);
    if (uVar2 == uVar1) {
      iVar3 = (*_DAT_1003b1e4)(&local_208,param_2);
      if (iVar3 == 0) goto LAB_008f2bac;
    }
  }
  (*_DAT_1003b338)(param_1,param_2);
LAB_008f2bac:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8f2bbd  AfxDeleteObject  size=39 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxDeleteObject(void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxDeleteObject(void **param_1)

{
  if (param_1 == (void **)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*param_1 != (void *)0x0) {
    (*_DAT_1003b07c)(*param_1);
    *param_1 = (void *)0x0;
  }
  return;
}



/* ===== 8f2be4  AfxGlobalFree  size=56 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxGlobalFree(void *)
   
   Library: Visual Studio 2008 Release */

void AfxGlobalFree(void *param_1)

{
  uint uVar1;
  
  if (param_1 != (void *)0x0) {
    uVar1 = (*_DAT_1003b0b4)(param_1);
    for (uVar1 = uVar1 & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
      (*_DAT_1003b1f0)(param_1);
    }
    (*_DAT_1003b1f4)(param_1);
  }
  return;
}



/* ===== 8f2c1c  AfxCriticalNewHandler  size=83 ===== */

/* Library Function - Single Match
    int __cdecl AfxCriticalNewHandler(unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxCriticalNewHandler(uint param_1)

{
  code *pcVar1;
  _AFX_THREAD_STATE *p_Var2;
  size_t sVar3;
  int iVar4;
  
  p_Var2 = AfxGetThreadState();
  if ((p_Var2 != (_AFX_THREAD_STATE *)0x0) && (*(void **)(p_Var2 + 0xc) != (void *)0x0)) {
    sVar3 = __msize(*(void **)(p_Var2 + 0xc));
    if (param_1 + 4 < sVar3) {
      __expand(*(void **)(p_Var2 + 0xc),(sVar3 - param_1) - 4);
    }
    else {
      _free(*(void **)(p_Var2 + 0xc));
      *(undefined4 *)(p_Var2 + 0xc) = 0;
    }
    return 1;
  }
  FUN_008eddf5();
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}



/* ===== 8f2c6f  _AfxCompareClassName  size=70 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall _AfxCompareClassName(struct HWND__ *,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

int _AfxCompareClassName(HWND__ *param_1,wchar_t *param_2)

{
  int iVar1;
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  (*_DAT_1003b440)(param_1,local_48,0x20);
  FUN_008e8a33(local_48,param_2);
  iVar1 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar1;
}



/* ===== 8f2cb5  _AfxChildWindowFromPoint  size=118 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)
   
   Library: Visual Studio 2008 Release */

HWND__ * _AfxChildWindowFromPoint(HWND__ *param_1,tagPOINT param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_14 [16];
  
  (*_DAT_1003b2e8)(param_1,&param_2);
  pcVar1 = _DAT_1003b3ec;
  uVar4 = 5;
  do {
    param_1 = (HWND__ *)(*pcVar1)(param_1,uVar4);
    if (param_1 == (HWND__ *)0x0) {
      return (HWND__ *)0x0;
    }
    iVar2 = (*_DAT_1003b3c0)(param_1);
    if ((iVar2 != 0xffff) &&
       (uVar3 = (*_DAT_1003b418)(param_1,0xfffffff0), (uVar3 & 0x10000000) != 0)) {
      (*_DAT_1003b3e4)(param_1,local_14);
      iVar2 = (*_DAT_1003b3bc)(local_14,param_2.x,param_2.y);
      if (iVar2 != 0) {
        return param_1;
      }
    }
    uVar4 = 2;
  } while( true );
}



/* ===== 8f2d2b  HasFont  size=31 ===== */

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



/* ===== 8f2d4a  ~CDialogTemplate  size=14 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __thiscall CDialogTemplate::~CDialogTemplate(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDialogTemplate::~CDialogTemplate(CDialogTemplate *this)

{
  if (*(int *)this != 0) {
    (*_DAT_1003b1f4)(*(int *)this);
  }
  return;
}



/* ===== 8f2d58  FUN_008f2d58  size=6 ===== */

undefined4 __fastcall FUN_008f2d58(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ===== 8f2d5e  _SkipString  size=20 ===== */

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



/* ===== 8f2d72  GetFontSizeField  size=81 ===== */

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



/* ===== 8f2dc3  GetTemplateSize  size=210 ===== */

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
    iVar3 = FUN_008f8342(puVar2 + ((uint)bVar6 * 2 + 1) * 2);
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



/* ===== 8f2e95  SetTemplate  size=98 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: int __thiscall CDialogTemplate::SetTemplate(struct DLGTEMPLATE const *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CDialogTemplate::SetTemplate(CDialogTemplate *this,DLGTEMPLATE *param_1,uint param_2)

{
  int iVar1;
  DLGTEMPLATE *pDVar2;
  
  *(uint *)(this + 4) = param_2;
  if (param_2 <= param_2 + 0x40) {
    iVar1 = (*_DAT_1003b1c0)(0x40,param_2 + 0x40);
    *(int *)this = iVar1;
    if (iVar1 != 0) {
      pDVar2 = (DLGTEMPLATE *)(*_DAT_1003b1ec)(iVar1);
      FUN_008db7a8(pDVar2,*(undefined4 *)(this + 4),param_1,*(undefined4 *)(this + 4));
      iVar1 = HasFont(pDVar2);
      *(uint *)(this + 8) = (uint)(iVar1 == 0);
      (*_DAT_1003b1f0)(*(undefined4 *)this);
      return 1;
    }
  }
  return 0;
}



/* ===== 8f2ef7  SetFont  size=293 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CDialogTemplate::SetFont(wchar_t const *,unsigned short)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialogTemplate::SetFont(CDialogTemplate *this,wchar_t *param_1,ushort param_2)

{
  int iVar1;
  DLGTEMPLATE *pDVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  bool bVar11;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  pDVar2 = (DLGTEMPLATE *)(*_DAT_1003b1ec)(*(undefined4 *)this);
  bVar11 = *(short *)(pDVar2 + 2) == -1;
  iVar3 = HasFont(pDVar2);
  iVar7 = (uint)bVar11 * 2 + 1;
  iVar1 = iVar7 * 2;
  if (bVar11) {
    *(uint *)(pDVar2 + 0xc) = *(uint *)(pDVar2 + 0xc) | 0x40;
  }
  else {
    *(uint *)pDVar2 = *(uint *)pDVar2 | 0x40;
  }
  iVar4 = (*_DAT_1003b260)(param_1);
  if ((iVar4 < 0x20) && (iVar4 = iVar1 + 2 + iVar4 * 2, iVar1 <= iVar4)) {
    puVar5 = (ushort *)GetFontSizeField(pDVar2);
    iVar8 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_008f8342(puVar5 + iVar7);
      iVar8 = iVar1 + 2 + iVar3 * 2;
    }
    uVar6 = (uint)(iVar8 + 3 + (int)puVar5) & 0xfffffffc;
    uVar10 = (uint)((int)puVar5 + iVar4 + 3) & 0xfffffffc;
    if (bVar11) {
      sVar9 = *(short *)(pDVar2 + 0x10);
    }
    else {
      sVar9 = *(short *)(pDVar2 + 8);
    }
    if ((iVar4 != iVar8) && (sVar9 != 0)) {
      pDVar2 = pDVar2 + ((int)*(DLGTEMPLATE **)(this + 4) - uVar6);
      if (*(DLGTEMPLATE **)(this + 4) < pDVar2) goto LAB_008f2fd1;
      FUN_008db7d8(uVar10,pDVar2,uVar6,pDVar2);
    }
    *puVar5 = param_2;
    iVar4 = iVar4 + iVar7 * -2;
    FUN_008db7d8(puVar5 + iVar7,iVar4,param_1,iVar4);
    *(uint *)(this + 4) = *(int *)(this + 4) + (uVar10 - uVar6);
    (*_DAT_1003b1f0)(*(undefined4 *)this);
    *(undefined4 *)(this + 8) = 0;
    iVar7 = 1;
  }
  else {
LAB_008f2fd1:
    iVar7 = 0;
  }
  return iVar7;
}



/* ===== 8f301c  SetSystemFont  size=164 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CDialogTemplate::SetSystemFont(unsigned short)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialogTemplate::SetSystemFont(CDialogTemplate *this,ushort param_1)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int local_64 [7];
  wchar_t local_48 [32];
  uint local_8;
  
  pcVar1 = _DAT_1003b048;
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  uVar2 = 10;
  pwVar6 = (wchar_t *)0x1003d75c;
  iVar3 = (*_DAT_1003b048)(0x11);
  if (iVar3 == 0) {
    iVar3 = (*pcVar1)(0xd);
    if (iVar3 == 0) goto LAB_008f309a;
  }
  iVar3 = (*_DAT_1003b094)(iVar3,0x5c,local_64);
  if (iVar3 != 0) {
    pwVar6 = local_48;
    uVar4 = (*_DAT_1003b3f8)(0);
    if (local_64[0] < 0) {
      local_64[0] = -local_64[0];
    }
    uVar5 = (*_DAT_1003b08c)(uVar4,0x5a);
    uVar2 = (*_DAT_1003b1cc)(local_64[0],0x48,uVar5);
    (*_DAT_1003b3f4)(0,uVar4);
  }
LAB_008f309a:
  if (param_1 == 0) {
    param_1 = uVar2;
  }
  SetFont(this,pwVar6,param_1);
  iVar3 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



/* ===== 8f30c0  CDialogTemplate  size=60 ===== */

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
    iVar3 = SetTemplate(this,param_1,uVar2);
    if (iVar3 == 0) {
      FUN_008eddf5();
      pcVar1 = (code *)swi(3);
      pCVar4 = (CDialogTemplate *)(*pcVar1)();
      return pCVar4;
    }
  }
  return this;
}



/* ===== 8f30fc  GetFont  size=72 ===== */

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
    FID_conflict_operator_(puVar2 + (uint)(*(short *)(param_1 + 2) == -1) * 2 + 1);
  }
  return (uint)(iVar1 != 0);
}



/* ===== 8f3144  InitHashTable  size=94 ===== */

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
    FUN_008e658d(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if (param_2 != 0) {
    _Dst = operator_new(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_1 * 4));
    *(void **)(this + 4) = _Dst;
    _memset(_Dst,0,param_1 << 2);
  }
  *(uint *)(this + 8) = param_1;
  return;
}



/* ===== 8f31a2  RemoveAll  size=45 ===== */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMapPtrToPtr::RemoveAll(CMapPtrToPtr *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_008e658d(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  return;
}



/* ===== 8f31cf  FreeAssoc  size=30 ===== */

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



/* ===== 8f31ed  GetAssocAt  size=59 ===== */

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



/* ===== 8f3228  GetValueAt  size=69 ===== */

/* Library Function - Single Match
    public: void * __thiscall CMapPtrToPtr::GetValueAt(void *)const 
   
   Library: Visual Studio 2008 Release */

void * __thiscall CMapPtrToPtr::GetValueAt(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  
  if (this == (CMapPtrToPtr *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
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



/* ===== 8f326d  Lookup  size=41 ===== */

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



/* ===== 8f3296  RemoveKey  size=72 ===== */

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



/* ===== 8f32de  GetNextAssoc  size=125 ===== */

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
            FUN_008ede2d();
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



/* ===== 8f3361  CMapPtrToPtr  size=51 ===== */

/* Library Function - Single Match
    public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this,int param_1)

{
  *(undefined4 *)this = 0x1003d79c;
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



/* ===== 8f3394  FUN_008f3394  size=11 ===== */

void __fastcall FUN_008f3394(CMapPtrToPtr *param_1)

{
  *(undefined4 *)param_1 = 0x1003d79c;
  CMapPtrToPtr::RemoveAll(param_1);
  return;
}



/* ===== 8f339f  NewAssoc  size=80 ===== */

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
    iVar4 = FUN_008f51c3(this + 0x14,*(undefined4 *)(this + 0x18),0xc);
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



/* ===== 8f33ef  operator[]  size=87 ===== */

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



/* ===== 8f3446  FUN_008f3446  size=39 ===== */

CMapPtrToPtr * __thiscall FUN_008f3446(CMapPtrToPtr *param_1,byte param_2)

{
  *(undefined4 *)param_1 = 0x1003d79c;
  CMapPtrToPtr::RemoveAll(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f3473  FUN_008f3473  size=19 ===== */

void FUN_008f3473(int *param_1)

{
  (**(code **)(*param_1 + 4))(0);
  return;
}



/* ===== 8f34a0  FUN_008f34a0  size=26 ===== */

void FUN_008f34a0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    *param_1 = 0x1003cd20;
  }
  return;
}



/* ===== 8f34ba  afxMapHIMAGELIST  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __stdcall afxMapHIMAGELIST(int)
    class CHandleMap * __stdcall afxMapHMENU(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x18) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler((_func_int_uint *)0x1001ecc4);
    this = operator_new(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)0x1003d7b0,(_func_void_CObject_ptr *)0x1001f548,
                         (_func_void_CObject_ptr *)0x1001f51b,4,1);
    }
    *(undefined4 *)(pAVar1 + 0x18) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x18);
}



/* ===== 8f352e  FromHandle  size=20 ===== */

/* Library Function - Single Match
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 2008 Release */

CMenu * CMenu::FromHandle(HMENU__ *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHIMAGELIST(1);
  pCVar1 = CHandleMap::FromHandle(this,param_1);
  return (CMenu *)pCVar1;
}



/* ===== 8f3542  FromHandlePermanent  size=33 ===== */

/* Library Function - Single Match
    public: static class CMenu * __stdcall CMenu::FromHandlePermanent(struct HMENU__ *)
   
   Library: Visual Studio 2008 Release */

CMenu * CMenu::FromHandlePermanent(HMENU__ *param_1)

{
  CHandleMap *pCVar1;
  CMenu *pCVar2;
  
  pCVar1 = afxMapHIMAGELIST(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    return pCVar2;
  }
  return (CMenu *)0x0;
}



/* ===== 8f3563  Detach  size=44 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void * __thiscall CGdiObject::Detach(void)
    public: struct HMENU__ * __thiscall CMenu::Detach(void)
   
   Library: Visual Studio 2008 Release */

int __fastcall Detach(int param_1)

{
  int iVar1;
  CHandleMap *pCVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    pCVar2 = afxMapHIMAGELIST(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ===== 8f358f  DestroyMenu  size=22 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CMenu::DestroyMenu(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int __thiscall CMenu::DestroyMenu(CMenu *this)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  uVar1 = Detach();
  iVar2 = (*_DAT_1003b2dc)(uVar1);
  return iVar2;
}



/* ===== 8f35a5  GetInterface  size=179 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: struct IUnknown * __thiscall CCmdTarget::GetInterface(void const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

IUnknown * __thiscall CCmdTarget::GetInterface(CCmdTarget *this,void *param_1)

{
  IUnknown *pIVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  pIVar1 = (IUnknown *)(**(code **)(*(int *)this + 0x44))(param_1);
  if (pIVar1 == (IUnknown *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x38))();
    if ((((_DAT_1003f934 == *(int *)param_1) && (*(int *)((int)param_1 + 4) == _DAT_1003f938)) &&
        (*(int *)((int)param_1 + 8) == _DAT_1003f93c)) &&
       (*(int *)((int)param_1 + 0xc) == _DAT_1003f940)) {
      do {
        for (piVar3 = (int *)piVar2[1]; *piVar3 != 0; piVar3 = piVar3 + 2) {
          if (*(int *)(this + piVar3[1]) != 0) {
            return (IUnknown *)(this + piVar3[1]);
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    else {
      do {
        for (puVar4 = (undefined4 *)piVar2[1]; piVar3 = (int *)*puVar4, piVar3 != (int *)0x0;
            puVar4 = puVar4 + 2) {
          if (((*piVar3 == *(int *)param_1) && (piVar3[1] == *(int *)((int)param_1 + 4))) &&
             ((piVar3[2] == *(int *)((int)param_1 + 8) &&
              ((piVar3[3] == *(int *)((int)param_1 + 0xc) && (*(int *)(this + puVar4[1]) != 0))))))
          {
            return (IUnknown *)(this + puVar4[1]);
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    pIVar1 = (IUnknown *)0x0;
  }
  return pIVar1;
}



/* ===== 8f3658  QueryAggregates  size=98 ===== */

/* Library Function - Single Match
    public: struct IUnknown * __thiscall CCmdTarget::QueryAggregates(void const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

IUnknown * __thiscall CCmdTarget::QueryAggregates(CCmdTarget *this,void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  IUnknown *local_8;
  
  local_8 = (IUnknown *)this;
  piVar2 = (int *)(**(code **)(*(int *)this + 0x38))();
  do {
    for (piVar3 = (int *)piVar2[1]; *piVar3 != 0; piVar3 = piVar3 + 2) {
    }
    for (piVar3 = piVar3 + 1; *piVar3 != -1; piVar3 = piVar3 + 2) {
      puVar1 = *(undefined4 **)(this + *piVar3);
      if (puVar1 != (undefined4 *)0x0) {
        local_8 = (IUnknown *)0x0;
        iVar4 = (**(code **)*puVar1)(puVar1,param_1,&local_8);
        if ((iVar4 == 0) && (local_8 != (IUnknown *)0x0)) {
          return local_8;
        }
      }
    }
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      return (IUnknown *)0x0;
    }
  } while( true );
}



/* ===== 8f36ba  ExternalAddRef  size=27 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: unsigned long __thiscall CCmdTarget::ExternalAddRef(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong __thiscall CCmdTarget::ExternalAddRef(CCmdTarget *this)

{
  ulong uVar1;
  
  if (*(int *)(this + 8) != 0) {
    uVar1 = (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8));
    return uVar1;
  }
  uVar1 = (*_DAT_1003b0b8)(this + 4);
  return uVar1;
}



/* ===== 8f3740  InternalQueryInterface  size=67 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CCmdTarget::InternalQueryInterface(void const *,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong __thiscall CCmdTarget::InternalQueryInterface(CCmdTarget *this,void *param_1,void **param_2)

{
  IUnknown *pIVar1;
  ulong uVar2;
  
  pIVar1 = GetInterface(this,param_1);
  *param_2 = pIVar1;
  if (pIVar1 == (IUnknown *)0x0) {
    pIVar1 = QueryAggregates(this,param_1);
    *param_2 = pIVar1;
    uVar2 = (-(uint)(pIVar1 != (IUnknown *)0x0) & 0x7fffbffe) + 0x80004002;
  }
  else {
    ExternalAddRef(this);
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 8f3783  ExternalQueryInterface  size=35 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CCmdTarget::ExternalQueryInterface(void const *,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong __thiscall CCmdTarget::ExternalQueryInterface(CCmdTarget *this,void *param_1,void **param_2)

{
  ulong uVar1;
  
  if (*(int *)(this + 8) != 0) {
    uVar1 = (**(code **)**(undefined4 **)(this + 8))(*(undefined4 **)(this + 8),param_1,param_2);
    return uVar1;
  }
  uVar1 = InternalQueryInterface(this,param_1,param_2);
  return uVar1;
}



/* ===== 8f37a6  AfxOleCanExitApp  size=16 ===== */

/* Library Function - Single Match
    int __stdcall AfxOleCanExitApp(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

int AfxOleCanExitApp(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  return (uint)(*(int *)(pAVar1 + 0x2c) == 0);
}



/* ===== 8f37c6  AfxOleSetUserCtrl  size=20 ===== */

/* Library Function - Single Match
    void __stdcall AfxOleSetUserCtrl(int)
   
   Library: Visual Studio 2008 Release */

void AfxOleSetUserCtrl(int param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(int *)(pAVar1 + 0x30) = param_1;
  return;
}



/* ===== 8f37e3  AfxOleOnReleaseAllObjects  size=76 ===== */

/* Library Function - Single Match
    void __stdcall AfxOleOnReleaseAllObjects(void)
   
   Library: Visual Studio 2008 Release */

void AfxOleOnReleaseAllObjects(void)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  
  pAVar2 = AfxGetModuleState();
  if (*(int *)(pAVar2 + 0x30) == 0) {
    AfxOleSetUserCtrl(1);
    pAVar2 = AfxGetModuleState();
    iVar1 = *(int *)(pAVar2 + 4);
    if ((iVar1 == 0) || (*(CWnd **)(iVar1 + 0x20) == (CWnd *)0x0)) {
      pAVar2 = AfxGetModuleState();
      if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
        AfxPostQuitMessage(0);
      }
    }
    else {
      iVar3 = CWnd::IsWindowEnabled(*(CWnd **)(iVar1 + 0x20));
      if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x008f3818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(iVar1 + 0x20) + 0x60))();
        return;
      }
    }
  }
  return;
}



/* ===== 8f382f  AfxOleUnlockApp  size=25 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxOleUnlockApp(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

void AfxOleUnlockApp(void)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleState();
  iVar2 = (*_DAT_1003b1bc)(pAVar1 + 0x2c);
  if (iVar2 == 0) {
    AfxOleOnReleaseAllObjects();
    return;
  }
  return;
}



/* ===== 8f39f8  AfxIsValidString  size=17 ===== */

/* Library Function - Single Match
    int __stdcall AfxIsValidString(wchar_t const *,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int AfxIsValidString(wchar_t *param_1,int param_2)

{
  return (uint)(param_1 != (wchar_t *)0x0);
}



/* ===== 8f3a09  RemoveAll  size=34 ===== */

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



/* ===== 8f3a2b  FreeNode  size=39 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CObList::FreeNode(struct CObList::CNode *)
    protected: void __thiscall CPtrList::FreeNode(struct CPtrList::CNode *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall FreeNode(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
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



/* ===== 8f3a52  RemoveHead  size=49 ===== */

/* Library Function - Single Match
    public: void * __thiscall CPtrList::RemoveHead(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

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
  FUN_008ede2d();
}



/* ===== 8f3a83  AfxFormatStrings  size=323 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxFormatStrings(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &,wchar_t const *,wchar_t const * const *,int)
   
   Library: Visual Studio 2008 Release */

void AfxFormatStrings(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_1,
                     wchar_t *param_2,wchar_t **param_3,int param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t *pwVar6;
  
  pwVar6 = param_2;
  if ((param_2 == (wchar_t *)0x0) || (param_3 == (wchar_t **)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  param_2 = (wchar_t *)0x0;
  wVar1 = *pwVar6;
  pwVar4 = pwVar6;
  while (wVar1 != L'\0') {
    if (*pwVar4 == L'%') {
      wVar1 = pwVar4[1];
      if (((ushort)wVar1 < 0x31) || (0x39 < (ushort)wVar1)) {
        if (((ushort)wVar1 < 0x41) || (0x5a < (ushort)wVar1)) goto LAB_008f3afc;
        if ((ushort)wVar1 < 0x3a) goto LAB_008f3adb;
        iVar3 = (ushort)wVar1 - 0x38;
      }
      else {
LAB_008f3adb:
        iVar3 = (ushort)wVar1 - 0x31;
      }
      pwVar4 = pwVar4 + 2;
      if (param_4 <= iVar3) goto LAB_008f3afe;
      if (param_3[iVar3] != (wchar_t *)0x0) {
        iVar3 = (*_DAT_1003b260)(param_3[iVar3]);
        param_2 = (wchar_t *)((int)param_2 + iVar3);
      }
    }
    else {
LAB_008f3afc:
      pwVar4 = pwVar4 + 1;
LAB_008f3afe:
      param_2 = (wchar_t *)((int)param_2 + 1);
    }
    wVar1 = *pwVar4;
  }
  pwVar4 = (wchar_t *)FUN_008d5e28(param_2);
  wVar1 = *pwVar6;
  do {
    if (wVar1 == L'\0') {
      FUN_008d8178((int)pwVar4 - *(int *)param_1 >> 1);
      return;
    }
    if (*pwVar6 == L'%') {
      wVar1 = pwVar6[1];
      if (((ushort)wVar1 < 0x31) || (0x39 < (ushort)wVar1)) {
        if (((ushort)wVar1 < 0x41) || (0x5a < (ushort)wVar1)) goto LAB_008f3b9e;
        if ((ushort)wVar1 < 0x3a) goto LAB_008f3b53;
        iVar3 = (ushort)wVar1 - 0x38;
      }
      else {
LAB_008f3b53:
        iVar3 = (ushort)wVar1 - 0x31;
      }
      pwVar6 = pwVar6 + 2;
      if (param_4 <= iVar3) {
        *pwVar4 = L'?';
        goto LAB_008f3ba5;
      }
      pwVar2 = param_3[iVar3];
      if (pwVar2 != (wchar_t *)0x0) {
        iVar5 = (*_DAT_1003b260)(pwVar2);
        ATL::Checked::tcscpy_s(pwVar4,(int)param_2 + 1,param_3[iVar3]);
        param_2 = (wchar_t *)((int)param_2 - iVar5);
        pwVar4 = pwVar4 + iVar5;
      }
    }
    else {
LAB_008f3b9e:
      *pwVar4 = *pwVar6;
      pwVar6 = pwVar6 + 1;
LAB_008f3ba5:
      pwVar4 = pwVar4 + 1;
      param_2 = (wchar_t *)((int)param_2 + -1);
    }
    wVar1 = *pwVar6;
  } while( true );
}



/* ===== 8f3bc6  AfxFormatStrings  size=81 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall AfxFormatStrings(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &,unsigned int,wchar_t const * const *,int)
   
   Library: Visual Studio 2008 Release */

void AfxFormatStrings(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_1,
                     uint param_2,wchar_t **param_3,int param_4)

{
  int iVar1;
  undefined4 local_14;
  
  FUN_008d81c8();
  iVar1 = FUN_008d5b68(param_2);
  if (iVar1 != 0) {
    AfxFormatStrings(param_1,local_14,param_3,param_4);
  }
  FUN_008d5fd8();
  return;
}



/* ===== 8f3c17  AfxFormatString1  size=26 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __stdcall AfxFormatString1(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > &,unsigned int,char const *)
    void __stdcall AfxFormatString1(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &,unsigned int,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void AfxFormatString1(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_1,
                     uint param_2)

{
  AfxFormatStrings(param_1,param_2,(wchar_t **)&stack0x0000000c,1);
  return;
}



/* ===== 8f3c31  AfxFormatString2  size=40 ===== */

/* Library Function - Single Match
    void __stdcall AfxFormatString2(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &,unsigned int,wchar_t const *,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void AfxFormatString2(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_1,
                     uint param_2,wchar_t *param_3,wchar_t *param_4)

{
  wchar_t *local_c;
  wchar_t *local_8;
  
  local_c = param_3;
  local_8 = param_4;
  AfxFormatStrings(param_1,param_2,&local_c,2);
  return;
}



/* ===== 8f3c59  Read  size=305 ===== */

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
      FUN_008f459c(4,*(undefined4 *)(this + 0x14));
    }
    uVar1 = *(int *)(this + 0x2c) - *(int *)(this + 0x28);
    if (param_2 < uVar1) {
      uVar1 = param_2;
    }
    FUN_008db7a8(param_1,param_2,*(int *)(this + 0x28),uVar1);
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
        FUN_008db7a8(param_1,uVar1,iVar3,uVar4);
        *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar4;
        uVar1 = uVar1 - uVar4;
      }
    }
    uVar1 = param_2 - uVar1;
  }
  return uVar1;
}



/* ===== 8f3d8a  Flush  size=120 ===== */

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



/* ===== 8f3e02  FillBuffer  size=239 ===== */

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
  if (((byte)this[0x18] & 1) != 0) goto LAB_008f3e1e;
  uVar8 = *(undefined4 *)(this + 0x14);
  in_stack_ffffffe0 = (CArchive *)0x4;
  do {
    FUN_008f459c(in_stack_ffffffe0,uVar8);
    pCVar6 = this;
LAB_008f3e1e:
    this = in_stack_ffffffe0;
    uVar2 = *(uint *)(pCVar6 + 0x28);
    pCVar1 = pCVar6 + 0x2c;
    local_8 = *(int *)pCVar1 - uVar2;
    uVar3 = param_1 + local_8;
    if (*(int *)(pCVar6 + 8) == 0) {
      uVar4 = *(uint *)(pCVar6 + 0x30);
      if (uVar4 < uVar2) {
        if (0 < (int)local_8) {
          FUN_008db7d8(uVar4,*(int *)pCVar1 - uVar4,uVar2,local_8);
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



/* ===== 8f3ef1  operator<<  size=59 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<(unsigned char)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CArchive * __thiscall CArchive::operator<<(CArchive *this,uchar param_1)

{
  CArchive *extraout_ECX;
  CArchive *this_00;
  
  this_00 = this;
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
    FUN_008f459c(2,*(undefined4 *)(this + 0x14));
    this_00 = extraout_ECX;
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 1U) {
    Flush(this_00);
  }
  **(uchar **)(this + 0x28) = param_1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  return this;
}



/* ===== 8f3f2c  operator<<  size=68 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<(unsigned __int64)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CArchive * __thiscall CArchive::operator<<(CArchive *this,__uint64 param_1)

{
  CArchive *extraout_ECX;
  CArchive *this_00;
  
  this_00 = this;
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
    FUN_008f459c(2,*(undefined4 *)(this + 0x14));
    this_00 = extraout_ECX;
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 8U) {
    Flush(this_00);
  }
  **(__uint64 **)(this + 0x28) = param_1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 8;
  return this;
}



/* ===== 8f3f70  operator<<  size=63 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<(unsigned short)
   
   Library: Visual Studio 2008 Release */

CArchive * __thiscall CArchive::operator<<(CArchive *this,ushort param_1)

{
  CArchive *extraout_ECX;
  CArchive *this_00;
  
  this_00 = this;
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
    FUN_008f459c(2,*(undefined4 *)(this + 0x14));
    this_00 = extraout_ECX;
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 2U) {
    Flush(this_00);
  }
  **(ushort **)(this + 0x28) = param_1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 2;
  return this;
}



/* ===== 8f3faf  operator<<  size=62 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<(unsigned long)
   
   Library: Visual Studio 2010 Release */

CArchive * __thiscall CArchive::operator<<(CArchive *this,ulong param_1)

{
  CArchive *extraout_ECX;
  CArchive *this_00;
  
  this_00 = this;
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
    FUN_008f459c(2,*(undefined4 *)(this + 0x14));
    this_00 = extraout_ECX;
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 4U) {
    Flush(this_00);
  }
  **(ulong **)(this + 0x28) = param_1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 4;
  return this;
}



/* ===== 8f3fed  operator>>  size=68 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator>>(unsigned char &)
   
   Library: Visual Studio 2008 Release */

CArchive * __thiscall CArchive::operator>>(CArchive *this,uchar *param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    FUN_008f459c(4,*(undefined4 *)(this + 0x14));
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 1U) {
    FillBuffer(this,(*(int *)(this + 0x28) - *(uint *)(this + 0x2c)) + 1);
  }
  *param_1 = **(uchar **)(this + 0x28);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  return this;
}



/* ===== 8f4031  operator>>  size=77 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator>>(unsigned __int64 &)
   
   Library: Visual Studio 2008 Release */

CArchive * __thiscall CArchive::operator>>(CArchive *this,__uint64 *param_1)

{
  undefined4 *puVar1;
  
  if (((byte)this[0x18] & 1) == 0) {
    FUN_008f459c(4,*(undefined4 *)(this + 0x14));
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 8U) {
    FillBuffer(this,(*(int *)(this + 0x28) - *(uint *)(this + 0x2c)) + 8);
  }
  puVar1 = *(undefined4 **)(this + 0x28);
  *(undefined4 *)param_1 = *puVar1;
  *(undefined4 *)((int)param_1 + 4) = puVar1[1];
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 8;
  return this;
}



/* ===== 8f407e  operator>>  size=72 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator>>(unsigned short &)
   
   Library: Visual Studio 2008 Release */

CArchive * __thiscall CArchive::operator>>(CArchive *this,ushort *param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    FUN_008f459c(4,*(undefined4 *)(this + 0x14));
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 2U) {
    FillBuffer(this,(*(int *)(this + 0x28) - *(uint *)(this + 0x2c)) + 2);
  }
  *param_1 = **(ushort **)(this + 0x28);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 2;
  return this;
}



/* ===== 8f40c6  operator>>  size=71 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator>>(unsigned long &)
   
   Library: Visual Studio 2008 Release */

CArchive * __thiscall CArchive::operator>>(CArchive *this,ulong *param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    FUN_008f459c(4,*(undefined4 *)(this + 0x14));
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 4U) {
    FillBuffer(this,(*(int *)(this + 0x28) - *(uint *)(this + 0x2c)) + 4);
  }
  *param_1 = **(ulong **)(this + 0x28);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 4;
  return this;
}



/* ===== 8f410d  AfxReadStringLength  size=177 ===== */

/* Library Function - Single Match
    unsigned int __stdcall AfxReadStringLength(class CArchive &,int &)
   
   Library: Visual Studio 2008 Release */

uint AfxReadStringLength(CArchive *param_1,int *param_2)

{
  code *pcVar1;
  CArchive *this;
  int *piVar2;
  uint uVar3;
  int *local_c;
  int local_8;
  
  piVar2 = param_2;
  this = param_1;
  *param_2 = 1;
  CArchive::operator>>(param_1,(uchar *)((int)&param_2 + 3));
  if (param_2._3_1_ == -1) {
    CArchive::operator>>(this,(ushort *)&param_1);
    if ((ushort)param_1 == -2) {
      *piVar2 = 2;
      CArchive::operator>>(this,(uchar *)((int)&param_2 + 3));
      if (param_2._3_1_ != -1) goto LAB_008f4133;
      CArchive::operator>>(this,(ushort *)&param_1);
    }
    if ((ushort)param_1 < 0xffff) {
      piVar2 = (int *)((uint)param_1 & 0xffff);
    }
    else {
      CArchive::operator>>(this,(ulong *)&param_2);
      piVar2 = param_2;
      if (param_2 == (int *)0xffffffff) {
        CArchive::operator>>(this,(__uint64 *)&local_c);
        if ((local_8 != 0) || (piVar2 = local_c, (int *)0x7fffffff < local_c)) {
          FUN_008f459c(1,0);
          pcVar1 = (code *)swi(3);
          uVar3 = (*pcVar1)();
          return uVar3;
        }
      }
    }
  }
  else {
LAB_008f4133:
    piVar2 = (int *)((uint)param_2 >> 0x18);
  }
  return (uint)piVar2;
}



/* ===== 8f41be  AfxWriteStringLength  size=132 ===== */

/* Library Function - Single Match
    void __stdcall AfxWriteStringLength(class CArchive &,unsigned int,int)
   
   Library: Visual Studio 2008 Release */

void AfxWriteStringLength(CArchive *param_1,uint param_2,int param_3)

{
  if (param_3 != 0) {
    CArchive::operator<<(param_1,0xff);
    CArchive::operator<<(param_1,0xfffe);
  }
  if (param_2 < 0xff) {
    CArchive::operator<<(param_1,(uchar)param_2);
  }
  else {
    CArchive::operator<<(param_1,0xff);
    if (param_2 < 0xfffe) {
      CArchive::operator<<(param_1,(ushort)param_2);
    }
    else {
      CArchive::operator<<(param_1,0xffff);
      if (param_2 == 0xffffffff) {
        CArchive::operator<<(param_1,0xffffffff);
        CArchive::operator<<(param_1,0xffffffff);
      }
      else {
        CArchive::operator<<(param_1,param_2);
      }
    }
  }
  return;
}



/* ===== 8f4242  FromName  size=82 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static struct CRuntimeClass * __stdcall CRuntimeClass::FromName(char const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CRuntimeClass * CRuntimeClass::FromName(char *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  CRuntimeClass *pCVar3;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  pAVar1 = AfxGetModuleState();
  AfxLockGlobals(0);
  pCVar3 = *(CRuntimeClass **)(pAVar1 + 0x1c);
  while( true ) {
    if (pCVar3 == (CRuntimeClass *)0x0) {
      AfxUnlockGlobals(0);
      return (CRuntimeClass *)0x0;
    }
    iVar2 = (*_DAT_1003b1b0)(param_1,*(undefined4 *)pCVar3);
    if (iVar2 == 0) break;
    pCVar3 = *(CRuntimeClass **)(pCVar3 + 0x14);
  }
  AfxUnlockGlobals(0);
  return pCVar3;
}



/* ===== 8f4294  Load  size=119 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  char local_48 [64];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (param_2 != (uint *)0x0) {
    CArchive::operator>>(param_1,local_4c);
    *param_2 = (uint)local_4c[0];
    CArchive::operator>>(param_1,local_4c);
    if (local_4c[0] < 0x40) {
      uVar3 = (uint)local_4c[0];
      uVar1 = CArchive::Read(param_1,local_48,uVar3);
      if (uVar1 == uVar3) {
        local_48[uVar3] = '\0';
        FromName(local_48);
      }
    }
  }
  pCVar2 = (CRuntimeClass *)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return pCVar2;
}



/* ===== 8f430b  Write  size=199 ===== */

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
      FUN_008f459c(2,*(undefined4 *)(this + 0x14));
    }
    uVar1 = *(int *)(this + 0x2c) - *(int *)(this + 0x28);
    uVar2 = param_2;
    if (uVar1 <= param_2) {
      uVar2 = uVar1;
    }
    FUN_008db7a8(*(int *)(this + 0x28),uVar1,param_1,uVar2);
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
        FUN_008ede2d();
      }
      FUN_008db7a8(*(int *)(this + 0x28),uVar1,(int)param_1 + uVar2 + iVar3,uVar1);
      *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar1;
    }
  }
  return;
}



/* ===== 8f43d2  WriteCount  size=49 ===== */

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



/* ===== 8f4403  ReadCount  size=52 ===== */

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



/* ===== 8f4437  Store  size=61 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CRuntimeClass::Store(class CArchive &)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall CRuntimeClass::Store(CRuntimeClass *this,CArchive *param_1)

{
  uint uVar1;
  CArchive *this_00;
  uint uVar2;
  
  uVar1 = (*_DAT_1003b0bc)(*(undefined4 *)this);
  uVar2 = uVar1 & 0xffff;
  this_00 = CArchive::operator<<(param_1,*(ushort *)(this + 8));
  CArchive::operator<<(this_00,(ushort)uVar2);
  CArchive::Write(param_1,*(void **)this,uVar1 & 0xffff);
  return;
}



/* ===== 8f452b  FUN_008f452b  size=68 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 * __thiscall FUN_008f452b(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008ede49();
  *param_1 = 0x1003d870;
  FUN_008d81c8();
  param_1[2] = param_2;
  FID_conflict_operator_(param_3);
  return param_1;
}



/* ===== 8f456f  FUN_008f456f  size=45 ===== */

undefined4 * __thiscall FUN_008f456f(undefined4 *param_1,byte param_2)

{
  *param_1 = 0x1003d870;
  FUN_008d5fd8();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f459c  FUN_008f459c  size=66 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_008f459c(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x8f45a8;
  pvVar1 = operator_new(0x10);
  local_14[0] = 0;
  local_8 = 0;
  if (pvVar1 != (void *)0x0) {
    local_14[0] = FUN_008f452b(param_1,param_2);
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_14,0x100467f4);
}



/* ===== 8f45df  FUN_008f45df  size=32 ===== */

int __thiscall FUN_008f45df(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) {
    return *(int *)(param_1 + 4) + param_2 * 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8f4600  FUN_008f4600  size=32 ===== */

undefined4 __thiscall FUN_008f4600(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8f4621  CheckCount  size=20 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::CheckCount(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::CheckCount(CArchive *this)

{
  if (0x3ffffffd < *(uint *)(this + 0x34)) {
    FUN_008f459c(5,*(undefined4 *)(this + 0x14));
  }
  return;
}



/* ===== 8f4635  CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>  size=23 ===== */

/* Library Function - Single Match
    public: __thiscall CArray<enum CArchive::LoadArrayObjType,enum CArchive::LoadArrayObjType const
   &>::CArray<enum CArchive::LoadArrayObjType,enum CArchive::LoadArrayObjType const &>(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::
CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>
          (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *this)

{
  *(undefined4 *)this = 0x1003d88c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* ===== 8f464c  SetSize  size=315 ===== */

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
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1;
  if (param_1 < 0) {
LAB_008f465c:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    if (*(int *)(this + 4) != 0) {
      FUN_008e658d(*(int *)(this + 4));
      *(undefined4 *)(this + 4) = 0;
    }
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    if (*(int *)(this + 4) == 0) {
      iVar5 = *(int *)(this + 0x10);
      if (*(int *)(this + 0x10) < param_1) {
        iVar5 = param_1;
      }
      pvVar3 = operator_new(iVar5 << 2);
      *(void **)(this + 4) = pvVar3;
      _memset(pvVar3,0,iVar5 << 2);
      *(int *)(this + 0xc) = iVar5;
    }
    else {
      iVar5 = *(int *)(this + 0xc);
      if (iVar5 < param_1) {
        iVar4 = *(int *)(this + 0x10);
        if (iVar4 == 0) {
          iVar4 = (int)(*(int *)(this + 8) + (*(int *)(this + 8) >> 0x1f & 7U)) >> 3;
          if (iVar4 < 4) {
            iVar4 = 4;
          }
          else if (0x400 < iVar4) {
            iVar4 = 0x400;
          }
        }
        iVar2 = iVar4 + iVar5;
        if (iVar4 + iVar5 <= param_1) {
          iVar2 = param_1;
        }
        param_1 = iVar2;
        if (param_1 < iVar5) goto LAB_008f465c;
        pvVar3 = operator_new(param_1 << 2);
        FUN_008db7a8(pvVar3,param_1 << 2,*(undefined4 *)(this + 4),*(int *)(this + 8) << 2);
        _memset((void *)((int)pvVar3 + *(int *)(this + 8) * 4),0,(iVar1 - *(int *)(this + 8)) * 4);
        FUN_008e658d(*(undefined4 *)(this + 4));
        *(void **)(this + 4) = pvVar3;
        *(int *)(this + 0xc) = param_1;
      }
      else {
        iVar5 = *(int *)(this + 8);
        if (iVar5 < param_1) {
          _memset((void *)(*(int *)(this + 4) + iVar5 * 4),0,(param_1 - iVar5) * 4);
        }
      }
    }
    *(int *)(this + 8) = iVar1;
  }
  return;
}



/* ===== 8f4787  FUN_008f4787  size=159 ===== */

void __thiscall
FUN_008f4787(CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *param_1,
            int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if ((-1 < param_2) && (0 < param_4)) {
    if (param_2 < *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 8);
      CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&>::SetSize
                (param_1,iVar1 + param_4,-1);
      iVar1 = (iVar1 - param_2) * 4;
      FUN_008db7d8(*(int *)(param_1 + 4) + (param_2 + param_4) * 4,iVar1,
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
  FUN_008ede2d();
}



/* ===== 8f4827  FUN_008f4827  size=21 ===== */

void __fastcall FUN_008f4827(undefined4 *param_1)

{
  *param_1 = 0x1003d88c;
  if (param_1[1] != 0) {
    FUN_008e658d(param_1[1]);
  }
  return;
}



/* ===== 8f483c  FUN_008f483c  size=33 ===== */

undefined4 __thiscall FUN_008f483c(undefined4 param_1,byte param_2)

{
  FUN_008f4827();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f485d  SerializeElements<>  size=136 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __stdcall SerializeElements<int>(class CArchive &,int *,int)
    void __stdcall SerializeElements<struct HWND__ *>(class CArchive &,struct HWND__ * *,int)
    void __stdcall SerializeElements<enum CArchive::LoadArrayObjType>(class CArchive &,enum
   CArchive::LoadArrayObjType *,int)
   
   Library: Visual Studio 2008 Release */

void SerializeElements<>(CArchive *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_3 != 0) && (param_2 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    for (; param_3 != 0; param_3 = param_3 - uVar1) {
      uVar1 = 0x1fffffff;
      if (param_3 < 0x1fffffff) {
        uVar1 = param_3;
      }
      CArchive::EnsureRead(param_1,param_2,uVar1 * 4);
      param_2 = (void *)((int)param_2 + uVar1 * 4);
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - uVar1) {
      uVar1 = 0x1fffffff;
      if (param_3 < 0x1fffffff) {
        uVar1 = param_3;
      }
      CArchive::Write(param_1,param_2,uVar1 * 4);
      param_2 = (void *)((int)param_2 + uVar1 * 4);
    }
  }
  return;
}



/* ===== 8f48e5  EnsureSchemaMapExists  size=182 ===== */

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
  local_8 = 0x8f48f1;
  pCVar1 = *(CMapPtrToPtr **)(this + 0x3c);
  this_01 = (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)0x0;
  local_1c = (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)0x0;
  if (pCVar1 == (CMapPtrToPtr *)0x0) {
    pCVar1 = operator_new(0x1c);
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
    this_00 = operator_new(0x14);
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



/* ===== 8f49b9  MapObject  size=319 ===== */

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
  local_8 = 0x8f49c5;
  if ((~(byte)*(undefined4 *)(this + 0x18) & 1) == 0) {
    if (*(int *)(this + 0x38) == 0) {
      local_1c = operator_new(0x14);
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
      if (*(int *)(*(int *)(this + 0x38) + 8) < 1) goto LAB_008f4a7b;
      **(undefined4 **)(*(int *)(this + 0x38) + 4) = 0;
      *(undefined4 *)(this + 0x34) = 1;
      local_14[0] = (CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> *)0x0;
      EnsureSchemaMapExists(this,local_14);
      local_1c = (CMapPtrToPtr *)0x0;
      FUN_008f4787(0,&local_1c,1);
    }
    if (param_1 == (CObject *)0x0) {
      return;
    }
    CheckCount(this);
    FUN_008f5555(*(undefined4 *)(this + 0x34),param_1,1);
    local_18 = (void *)0x0;
    CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&local_18);
    if (local_18 == (void *)0x0) {
LAB_008f4a7b:
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    param_1 = (CObject *)0x2;
    FUN_008f4787(*(undefined4 *)(this + 0x34),&param_1,1);
  }
  else {
    if (*(int *)(this + 0x38) == 0) {
      local_1c = operator_new(0x1c);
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



/* ===== 8f4af8  WriteClass  size=175 ===== */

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
  if (param_1 != (CRuntimeClass *)0x0) goto LAB_008f4b13;
  uVar4 = *(undefined4 *)(this + 0x14);
  uVar3 = 6;
  while( true ) {
    FUN_008f459c(uVar3,uVar4);
    this_00 = extraout_ECX;
LAB_008f4b13:
    if ((~*(uint *)(this + 0x18) & 1) != 0) break;
    uVar4 = *(undefined4 *)(this + 0x14);
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 8) == 0xffff) {
    FUN_008ede11();
    this_00 = extraout_ECX_00;
  }
  MapObject(this_00,(CObject *)0x0);
  ppvVar2 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x38),param_1);
  pvVar1 = *ppvVar2;
  if (pvVar1 == (void *)0x0) {
    operator<<(this,0xffff);
    CRuntimeClass::Store(param_1,this);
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



/* ===== 8f4ba7  ReadClass  size=500 ===== */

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
  if (((byte)this[0x18] & 1) != 0) goto LAB_008f4bc4;
  uVar7 = *(undefined4 *)(this + 0x14);
  uVar6 = 1;
LAB_008f4bbf:
  do {
    while( true ) {
      FUN_008f459c(uVar6,uVar7);
      this_01 = extraout_ECX;
LAB_008f4bc4:
      if ((param_1 != (CRuntimeClass *)0x0) && (*(int *)(param_1 + 8) == 0xffff)) {
        FUN_008ede11();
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
LAB_008f4c2f:
      uVar7 = *(undefined4 *)(this + 0x14);
      uVar6 = 5;
    }
    if ((short)local_8 != -1) {
      uVar5 = local_10 & 0x7fffffff;
      if ((uVar5 == 0) || (*(int *)(*(int *)(this + 0x38) + 8) - 1U < uVar5)) goto LAB_008f4c2f;
      local_8 = (void *)0x0;
      CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&local_8);
      if (local_8 == (void *)0x0) goto LAB_008f4cc7;
      piVar3 = (int *)FUN_008f45df(uVar5);
      if (*piVar3 == 2) goto LAB_008f4c2f;
      this_00 = (CRuntimeClass *)FUN_008f4600(uVar5);
      local_c = (void *)0x0;
      if ((*(CMapPtrToPtr **)(this + 0x3c) == (CMapPtrToPtr *)0x0) ||
         (iVar4 = CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),this_00,&local_8),
         local_c = local_8, iVar4 == 0)) {
        local_c = (void *)(*(uint *)(this_00 + 8) & 0x7fffffff);
      }
LAB_008f4d5d:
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
LAB_008f4c59:
      uVar7 = *(undefined4 *)(this + 0x14);
      uVar6 = 6;
      goto LAB_008f4bbf;
    }
    this_00 = CRuntimeClass::Load(this,(uint *)&local_c);
    if (this_00 == (CRuntimeClass *)0x0) goto LAB_008f4c59;
    if ((void *)(*(uint *)(this_00 + 8) & 0x7fffffff) == local_c) {
LAB_008f4c98:
      CheckCount(this);
      FUN_008f5555(*(undefined4 *)(this + 0x34),this_00,1);
      local_14 = (void *)0x0;
      CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&local_14);
      if (local_14 == (void *)0x0) {
LAB_008f4cc7:
                    /* WARNING: Subroutine does not return */
        FUN_008ede2d();
      }
      local_8 = (void *)0x1;
      FUN_008f4787(*(undefined4 *)(this + 0x34),&local_8,1);
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
      goto LAB_008f4d5d;
    }
    if ((*(uint *)(this_00 + 8) & 0x80000000) != 0) {
      EnsureSchemaMapExists
                (this,(CArray<CArchive::LoadArrayObjType,CArchive::LoadArrayObjType_const&> **)0x0);
      pvVar1 = local_c;
      ppvVar2 = CMapPtrToPtr::operator[](*(CMapPtrToPtr **)(this + 0x3c),this_00);
      *ppvVar2 = pvVar1;
      goto LAB_008f4c98;
    }
    uVar7 = *(undefined4 *)(this + 0x14);
    uVar6 = 7;
  } while( true );
}



/* ===== 8f4d9b  Serialize  size=66 ===== */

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
  SerializeElements<>(param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  return;
}



/* ===== 8f4ddd  WriteObject  size=156 ===== */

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
    FUN_008f459c(2,*(undefined4 *)(this + 0x14));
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



/* ===== 8f4e79  ReadObject  size=322 ===== */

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
  local_8 = 0x8f4e85;
  this_01 = this;
  if (((byte)this[0x18] & 1) != 0) goto LAB_008f4e97;
  uVar6 = *(undefined4 *)(this + 0x14);
  uVar5 = 4;
LAB_008f4e92:
  do {
    FUN_008f459c(uVar5,uVar6);
    this_01 = extraout_ECX;
LAB_008f4e97:
    this_00 = ReadClass(this_01,param_1,&local_20,&local_1c);
    uVar1 = local_1c;
    local_18[0] = (CObject *)0x0;
    if (this_00 != (CRuntimeClass *)0x0) {
      local_8 = 0;
      pCVar4 = CRuntimeClass::CreateObject(this_00);
      local_18[0] = pCVar4;
      if (pCVar4 == (CObject *)0x0) {
        FUN_008eddf5();
      }
      CheckCount(this);
      FUN_008f5555(*(undefined4 *)(this + 0x34),pCVar4,1);
      param_1 = (CRuntimeClass *)0x0;
      CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,&param_1);
      if (param_1 != (CRuntimeClass *)0x0) {
        local_1c = 2;
        FUN_008f4787(*(undefined4 *)(this + 0x34),&local_1c,1);
        uVar6 = *(undefined4 *)(this + 0x10);
        *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
        *(uint *)(this + 0x10) = local_20;
        (**(code **)(*(int *)pCVar4 + 8))(this);
        *(undefined4 *)(this + 0x10) = uVar6;
        return pCVar4;
      }
LAB_008f4ee5:
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    if (*(int *)(*(int *)(this + 0x38) + 8) - 1U < local_1c) {
LAB_008f4ec2:
      uVar6 = *(undefined4 *)(this + 0x14);
      uVar5 = 5;
      goto LAB_008f4e92;
    }
    local_18[0] = (CObject *)0x0;
    iVar2 = CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x3c),(void *)0x1,local_18);
    if (iVar2 != 0) {
      if (local_18[0] == (CObject *)0x0) goto LAB_008f4ee5;
      if ((uVar1 <= *(int *)(local_18[0] + 8) - 1U) &&
         (piVar3 = (int *)FUN_008f45df(uVar1), *piVar3 == 1)) goto LAB_008f4ec2;
    }
    pCVar4 = (CObject *)FUN_008f4600(uVar1);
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



/* ===== 8f4fd3  GetAppRegistryKey  size=147 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: struct HKEY__ * __thiscall CWinApp::GetAppRegistryKey(void)
   
   Library: Visual Studio 2008 Release */

HKEY__ * __thiscall CWinApp::GetAppRegistryKey(CWinApp *this)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_14 [4];
  HKEY__ *local_10;
  int local_c;
  int local_8;
  
  local_10 = (HKEY__ *)0x0;
  local_8 = 0;
  local_c = 0;
  iVar2 = (*_DAT_1003b018)(0x80000001,0x1003d898,0,0x2001f,&local_8);
  pcVar1 = _DAT_1003b004;
  if (iVar2 == 0) {
    iVar2 = (*_DAT_1003b004)(local_8,*(undefined4 *)(this + 0x54),0,0,0,0x2001f,0,&local_c,local_14)
    ;
    if (iVar2 == 0) {
      (*pcVar1)(local_c,*(undefined4 *)(this + 0x68),0,0,0,0x2001f,0,&local_10,local_14);
    }
  }
  pcVar1 = _DAT_1003b020;
  if (local_8 != 0) {
    (*_DAT_1003b020)(local_8);
  }
  if (local_c != 0) {
    (*pcVar1)(local_c);
  }
  return local_10;
}



/* ===== 8f5066  GetSectionKey  size=72 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    public: struct HKEY__ * __thiscall CWinApp::GetSectionKey(char const *)
    public: struct HKEY__ * __thiscall CWinApp::GetSectionKey(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall GetSectionKey(CWinApp *param_1,undefined4 param_2)

{
  HKEY__ *pHVar1;
  CWinApp *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = param_1;
  pHVar1 = CWinApp::GetAppRegistryKey(param_1);
  if (pHVar1 == (HKEY__ *)0x0) {
    local_8 = 0;
  }
  else {
    (*_DAT_1003b004)(pHVar1,param_2,0,0,0,0x2001f,0,&local_8,&local_c);
    (*_DAT_1003b020)(pHVar1);
  }
  return local_8;
}



/* ===== 8f50ae  WriteProfileInt  size=137 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CWinApp::WriteProfileInt(char const *,char const *,int)
    public: int __thiscall CWinApp::WriteProfileInt(wchar_t const *,wchar_t const *,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall
WriteProfileInt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  wchar_t local_28 [16];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x54) == 0) {
    _swprintf_s(local_28,0x10,(wchar_t *)0x10040398,param_4);
    (*_DAT_1003b298)(param_2,param_3,local_28,*(undefined4 *)(param_1 + 0x68));
  }
  else {
    iVar1 = GetSectionKey(param_2);
    if (iVar1 != 0) {
      (*_DAT_1003b000)(iVar1,param_3,0,4,&param_4,4);
      (*_DAT_1003b020)(iVar1);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8f5137  CFixedAllocNoSync  size=46 ===== */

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



/* ===== 8f5165  FreeAll  size=23 ===== */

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



/* ===== 8f517c  FreeAll  size=5 ===== */

void __thiscall CFixedAllocNoSync::FreeAll(CFixedAllocNoSync *this)

{
  CPlex::FreeDataChain(*(CPlex **)(this + 8));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}



/* ===== 8f5181  Alloc  size=66 ===== */

/* Library Function - Single Match
    public: void * __thiscall CFixedAllocNoSync::Alloc(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CFixedAllocNoSync::Alloc(CFixedAllocNoSync *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(this + 0xc) == 0) {
    iVar1 = FUN_008f51c3(this + 8,*(undefined4 *)(this + 4),*(undefined4 *)this);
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



/* ===== 8f51c3  FUN_008f51c3  size=50 ===== */

void FUN_008f51c3(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    puVar1 = operator_new(param_2 * param_3 + 4);
    *puVar1 = *param_1;
    *param_1 = puVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8f51f6  FreeDataChain  size=22 ===== */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_008e658d(this);
    this = pCVar1;
  }
  return;
}



/* ===== 8f5229  FUN_008f5229  size=16 ===== */

void __fastcall FUN_008f5229(undefined4 *param_1)

{
  *param_1 = 0x1003de40;
  FUN_008e658d(param_1[1]);
  return;
}



/* ===== 8f5239  SetSize  size=274 ===== */

/* Library Function - Single Match
    public: void __thiscall CByteArray::SetSize(int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CByteArray::SetSize(CByteArray *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  
  iVar2 = param_1;
  pvVar5 = (void *)0x0;
  if (param_1 < 0) goto LAB_008f524c;
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    FUN_008e658d(*(undefined4 *)(this + 4));
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
LAB_008f5341:
    *(void **)(this + 4) = pvVar5;
  }
  else {
    if (*(int *)(this + 4) == 0) {
      pvVar5 = operator_new(param_1);
      *(void **)(this + 4) = pvVar5;
      _memset(pvVar5,0,param_1);
      *(int *)(this + 0xc) = param_1;
    }
    else {
      iVar1 = *(int *)(this + 0xc);
      if (iVar1 < param_1) {
        iVar4 = *(int *)(this + 0x10);
        if (iVar4 == 0) {
          iVar4 = (int)(*(int *)(this + 8) + (*(int *)(this + 8) >> 0x1f & 7U)) >> 3;
          if (iVar4 < 4) {
LAB_008f52ea:
            iVar4 = 4;
          }
          else if (iVar4 < 0x401) {
            if (iVar4 < 4) goto LAB_008f52ea;
          }
          else {
            iVar4 = 0x400;
          }
        }
        iVar3 = iVar4 + iVar1;
        if (iVar4 + iVar1 <= param_1) {
          iVar3 = param_1;
        }
        param_1 = iVar3;
        if (param_1 < iVar1) {
LAB_008f524c:
                    /* WARNING: Subroutine does not return */
          FUN_008ede2d();
        }
        pvVar5 = operator_new(param_1);
        FUN_008db7a8(pvVar5,param_1,*(undefined4 *)(this + 4),*(undefined4 *)(this + 8));
        _memset((void *)(*(int *)(this + 8) + (int)pvVar5),0,iVar2 - *(int *)(this + 8));
        FUN_008e658d(*(undefined4 *)(this + 4));
        *(int *)(this + 8) = iVar2;
        *(int *)(this + 0xc) = param_1;
        goto LAB_008f5341;
      }
      iVar2 = *(int *)(this + 8);
      if (iVar2 < param_1) {
        _memset((void *)(iVar2 + *(int *)(this + 4)),0,param_1 - iVar2);
      }
    }
    *(int *)(this + 8) = param_1;
  }
  return;
}



/* ===== 8f534b  Serialize  size=128 ===== */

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



/* ===== 8f53e1  FUN_008f53e1  size=33 ===== */

undefined4 __thiscall FUN_008f53e1(undefined4 param_1,byte param_2)

{
  FUN_008f5229();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f5408  CPtrArray  size=23 ===== */

/* Library Function - Single Match
    public: __thiscall CPtrArray::CPtrArray(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CPtrArray::CPtrArray(CPtrArray *this)

{
  *(undefined4 *)this = 0x1003de78;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* ===== 8f541f  FUN_008f541f  size=16 ===== */

void __fastcall FUN_008f541f(undefined4 *param_1)

{
  *param_1 = 0x1003de78;
  FUN_008e658d(param_1[1]);
  return;
}



/* ===== 8f542f  SetSize  size=294 ===== */

/* Library Function - Single Match
    public: void __thiscall CPtrArray::SetSize(int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CPtrArray::SetSize(CPtrArray *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  
  iVar2 = param_1;
  pvVar5 = (void *)0x0;
  if (param_1 < 0) goto LAB_008f5442;
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    FUN_008e658d(*(undefined4 *)(this + 4));
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
LAB_008f554b:
    *(void **)(this + 4) = pvVar5;
  }
  else {
    if (*(int *)(this + 4) == 0) {
      pvVar5 = operator_new(param_1 << 2);
      *(void **)(this + 4) = pvVar5;
      _memset(pvVar5,0,param_1 << 2);
      *(int *)(this + 0xc) = param_1;
    }
    else {
      iVar1 = *(int *)(this + 0xc);
      if (iVar1 < param_1) {
        iVar4 = *(int *)(this + 0x10);
        if (iVar4 == 0) {
          iVar4 = (int)(*(int *)(this + 8) + (*(int *)(this + 8) >> 0x1f & 7U)) >> 3;
          if (iVar4 < 4) {
LAB_008f54e5:
            iVar4 = 4;
          }
          else if (iVar4 < 0x401) {
            if (iVar4 < 4) goto LAB_008f54e5;
          }
          else {
            iVar4 = 0x400;
          }
        }
        iVar3 = iVar4 + iVar1;
        if (iVar4 + iVar1 <= param_1) {
          iVar3 = param_1;
        }
        param_1 = iVar3;
        if (param_1 < iVar1) {
LAB_008f5442:
                    /* WARNING: Subroutine does not return */
          FUN_008ede2d();
        }
        pvVar5 = operator_new(param_1 << 2);
        FUN_008db7a8(pvVar5,param_1 << 2,*(undefined4 *)(this + 4),*(int *)(this + 8) << 2);
        _memset((void *)((int)pvVar5 + *(int *)(this + 8) * 4),0,(iVar2 - *(int *)(this + 8)) * 4);
        FUN_008e658d(*(undefined4 *)(this + 4));
        *(int *)(this + 8) = iVar2;
        *(int *)(this + 0xc) = param_1;
        goto LAB_008f554b;
      }
      iVar2 = *(int *)(this + 8);
      if (iVar2 < param_1) {
        _memset((void *)(*(int *)(this + 4) + iVar2 * 4),0,(param_1 - iVar2) * 4);
      }
    }
    *(int *)(this + 8) = param_1;
  }
  return;
}



/* ===== 8f5555  FUN_008f5555  size=165 ===== */

void __thiscall FUN_008f5555(CPtrArray *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if ((-1 < param_2) && (0 < param_4)) {
    if (param_2 < *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 8);
      CPtrArray::SetSize(param_1,iVar1 + param_4,-1);
      FUN_008db7d8(*(int *)(param_1 + 4) + (param_2 + param_4) * 4,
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
  FUN_008ede2d();
}



/* ===== 8f55fb  FUN_008f55fb  size=33 ===== */

undefined4 __thiscall FUN_008f55fb(undefined4 param_1,byte param_2)

{
  FUN_008f541f();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f5622  operator<<  size=23 ===== */

/* Library Function - Single Match
    class CArchive & __stdcall operator<<(class CArchive &,class CObject const *)
   
   Library: Visual Studio 2008 Release */

CArchive * operator<<(CArchive *param_1,CObject *param_2)

{
  CArchive::WriteObject(param_1,param_2);
  return param_1;
}



/* ===== 8f5639  operator>>  size=27 ===== */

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



/* ===== 8f566b  FUN_008f566b  size=16 ===== */

void __fastcall FUN_008f566b(undefined4 *param_1)

{
  *param_1 = 0x1003de94;
  FUN_008e658d(param_1[1]);
  return;
}



/* ===== 8f567b  Serialize  size=107 ===== */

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



/* ===== 8f56fc  FUN_008f56fc  size=33 ===== */

undefined4 __thiscall FUN_008f56fc(undefined4 param_1,byte param_2)

{
  FUN_008f566b();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f571d  __security_check_cookie  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    @__security_check_cookie@4
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
   __fastcall __security_check_cookie,4 */

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 == _DAT_1004bd50) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___report_gsfailure();
}



/* ===== 8f572c  _memcpy_s  size=125 ===== */

/* Library Function - Single Match
    _memcpy_s
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

errno_t __cdecl _memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  int *piVar2;
  
  if (_MaxCount == 0) {
LAB_008f573c:
    eVar1 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_008f5745:
      piVar2 = FID_conflict____doserrno();
      eVar1 = 0x16;
      *piVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        FUN_008fa848(_Dst,_Src,_MaxCount);
        goto LAB_008f573c;
      }
      _memset(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_008f5745;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      piVar2 = FID_conflict____doserrno();
      eVar1 = 0x22;
      *piVar2 = 0x22;
    }
    __invalid_parameter(0,0,0,0,0);
  }
  return eVar1;
}



/* ===== 8f57a9  _memmove_s  size=93 ===== */

/* Library Function - Single Match
    _memmove_s
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

errno_t __cdecl _memmove_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  int *piVar1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_008f5800:
    eVar2 = 0;
  }
  else {
    if ((_Dst == (void *)0x0) || (_Src == (void *)0x0)) {
      piVar1 = FID_conflict____doserrno();
      eVar2 = 0x16;
      *piVar1 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        FUN_008f7188(_Dst,_Src,_MaxCount);
        goto LAB_008f5800;
      }
      piVar1 = FID_conflict____doserrno();
      eVar2 = 0x22;
      *piVar1 = 0x22;
    }
    __invalid_parameter(0,0,0,0,0);
  }
  return eVar2;
}



/* ===== 8f5806  ~type_info  size=16 ===== */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined4 *)this = 0x1003dec4;
  _Type_info_dtor(this);
  return;
}



/* ===== 8f5816  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8f5837  operator==  size=32 ===== */

/* Library Function - Single Match
    public: bool __thiscall type_info::operator==(class type_info const &)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall type_info::operator==(type_info *this,type_info *param_1)

{
  int iVar1;
  
  iVar1 = _strcmp((char *)(param_1 + 9),(char *)(this + 9));
  return (bool)('\x01' - (iVar1 != 0));
}



/* ===== 8f5857  _wcsnlen  size=31 ===== */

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



/* ===== 8f5876  _wcsstr  size=97 ===== */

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
joined_r0x008f589e:
      do {
        if (wVar1 != L'\0') {
          if (*pwVar2 == L'\0') {
            return _Str;
          }
          if (*(wchar_t *)(iVar3 + (int)pwVar2) == *pwVar2) {
            wVar1 = *(wchar_t *)(iVar3 + (int)(pwVar2 + 1));
            pwVar2 = pwVar2 + 1;
            goto joined_r0x008f589e;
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



/* ===== 8f58d7  FUN_008f58d7  size=22 ===== */

void FUN_008f58d7(wchar_t *param_1)

{
  _wcstol(param_1,(wchar_t **)0x0,10);
  return;
}



/* ===== 8f58ed  FUN_008f58ed  size=11 ===== */

void FUN_008f58ed(void)

{
  FUN_008f58d7();
  return;
}



/* ===== 8f58f8  __vswprintf_helper  size=248 ===== */

/* Library Function - Single Match
    __vswprintf_helper
   
   Library: Visual Studio 2008 Release */

int __vswprintf_helper(code *param_1,char *param_2,uint param_3,int param_4,undefined4 param_5,
                      undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  FILE local_24;
  
  if (param_4 == 0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    return -1;
  }
  if ((param_3 != 0) && (param_2 == (char *)0x0)) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
      if (iVar3 == -1) goto LAB_008f59dc;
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
LAB_008f59dc:
  (param_2 + param_3 * 2 + -2)[0] = '\0';
  (param_2 + param_3 * 2 + -2)[1] = '\0';
  return (-1 < local_24._cnt) - 2;
}



/* ===== 8f59f0  __vswprintf_s_l  size=139 ===== */

/* Library Function - Single Match
    __vswprintf_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__vswprintf_s_l(wchar_t *_DstBuf,size_t _DstSize,wchar_t *_Format,_locale_t _Locale,va_list _ArgList
               )

{
  int *piVar1;
  int iVar2;
  
  if (_Format == (wchar_t *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
    if ((_DstBuf == (wchar_t *)0x0) || (_DstSize == 0)) {
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0x16;
    }
    else {
      iVar2 = __vswprintf_helper(0x10027d21,_DstBuf,_DstSize,_Format,_Locale,_ArgList);
      if (iVar2 < 0) {
        *_DstBuf = L'\0';
      }
      if (iVar2 != -2) {
        return iVar2;
      }
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0x22;
    }
    __invalid_parameter(0,0,0,0,0);
  }
  return -1;
}



/* ===== 8f5a7b  _vswprintf_s  size=29 ===== */

/* Library Function - Single Match
    _vswprintf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl _vswprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vswprintf_s_l(_Dst,_SizeInWords,_Format,(_locale_t)0x0,_ArgList);
  return iVar1;
}



/* ===== 8f5a98  __vsnwprintf_s_l  size=268 ===== */

/* Library Function - Single Match
    __vsnwprintf_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__vsnwprintf_s_l(wchar_t *_DstBuf,size_t _DstSize,size_t _MaxCount,wchar_t *_Format,
                _locale_t _Locale,va_list _ArgList)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (_Format == (wchar_t *)0x0) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    return -1;
  }
  if (_MaxCount == 0) {
    if (_DstBuf == (wchar_t *)0x0) {
      if (_DstSize == 0) {
        return 0;
      }
    }
    else {
LAB_008f5ae3:
      if (_DstSize != 0) {
        piVar2 = FID_conflict____doserrno();
        if (_MaxCount < _DstSize) {
          iVar1 = *piVar2;
          iVar3 = __vswprintf_helper(0x10027d21,_DstBuf,_MaxCount + 1,_Format,_Locale,_ArgList);
          if (iVar3 == -2) {
            piVar2 = FID_conflict____doserrno();
            if (*piVar2 != 0x22) {
              return -1;
            }
            piVar2 = FID_conflict____doserrno();
            *piVar2 = iVar1;
            return -1;
          }
LAB_008f5b72:
          if (-1 < iVar3) {
            return iVar3;
          }
        }
        else {
          iVar1 = *piVar2;
          iVar3 = __vswprintf_helper(0x10027d21,_DstBuf,_DstSize,_Format,_Locale,_ArgList);
          _DstBuf[_DstSize - 1] = L'\0';
          if (iVar3 != -2) goto LAB_008f5b72;
          if (_MaxCount == 0xffffffff) {
            piVar2 = FID_conflict____doserrno();
            if (*piVar2 != 0x22) {
              return -1;
            }
            piVar2 = FID_conflict____doserrno();
            *piVar2 = iVar1;
            return -1;
          }
        }
        *_DstBuf = L'\0';
        if (iVar3 != -2) {
          return -1;
        }
        piVar2 = FID_conflict____doserrno();
        *piVar2 = 0x22;
        goto LAB_008f5b8f;
      }
    }
  }
  else if (_DstBuf != (wchar_t *)0x0) goto LAB_008f5ae3;
  piVar2 = FID_conflict____doserrno();
  *piVar2 = 0x16;
LAB_008f5b8f:
  __invalid_parameter(0,0,0,0,0);
  return -1;
}



/* ===== 8f5ba4  __vsnwprintf_s  size=32 ===== */

/* Library Function - Single Match
    __vsnwprintf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl
__vsnwprintf_s(wchar_t *_DstBuf,size_t _SizeInWords,size_t _MaxCount,wchar_t *_Format,
              va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vsnwprintf_s_l(_DstBuf,_SizeInWords,_MaxCount,_Format,(_locale_t)0x0,_ArgList);
  return iVar1;
}



/* ===== 8f5bc4  FID_conflict:__vscprintf_helper  size=87 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __vscprintf_helper
    __vscwprintf_helper
   
   Library: Visual Studio 2008 Release */

undefined4
FID_conflict___vscprintf_helper(code *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (param_2 == 0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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



/* ===== 8f5c1b  FID_conflict:__vscwprintf  size=28 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __vscprintf
    __vscwprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict___vscwprintf(wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = FID_conflict___vscprintf_helper(0x10027137,_Format,0,_ArgList);
  return iVar1;
}



/* ===== 8f5c37  __vsnprintf_helper  size=204 ===== */

/* Library Function - Single Match
    __vsnprintf_helper
   
   Library: Visual Studio 2008 Release */

int __vsnprintf_helper(code *param_1,char *param_2,uint param_3,int param_4,undefined4 param_5,
                      undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  FILE local_24;
  
  if (param_4 == 0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    iVar2 = -1;
  }
  return iVar2;
}



/* ===== 8f5d03  __vsprintf_s_l  size=136 ===== */

/* Library Function - Single Match
    __vsprintf_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__vsprintf_s_l(char *_DstBuf,size_t _DstSize,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  int *piVar1;
  int iVar2;
  
  if (_Format == (char *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
    if ((_DstBuf == (char *)0x0) || (_DstSize == 0)) {
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0x16;
    }
    else {
      iVar2 = __vsnprintf_helper(0x10028967,_DstBuf,_DstSize,_Format,_Locale,_ArgList);
      if (iVar2 < 0) {
        *_DstBuf = '\0';
      }
      if (iVar2 != -2) {
        return iVar2;
      }
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0x22;
    }
    __invalid_parameter(0,0,0,0,0);
  }
  return -1;
}



/* ===== 8f5d8b  _vsprintf_s  size=29 ===== */

/* Library Function - Single Match
    _vsprintf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl _vsprintf_s(char *_DstBuf,size_t _SizeInBytes,char *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vsprintf_s_l(_DstBuf,_SizeInBytes,_Format,(_locale_t)0x0,_ArgList);
  return iVar1;
}



/* ===== 8f5da8  __crt_waiting_on_module_handle  size=48 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __crt_waiting_on_module_handle
   
   Library: Visual Studio 2008 Release */

void __crt_waiting_on_module_handle(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1000;
  do {
    (*_DAT_1003b240)(uVar2);
    iVar1 = (*_DAT_1003b264)(param_1);
    uVar2 = uVar2 + 1000;
    if (60000 < uVar2) {
      return;
    }
  } while (iVar1 == 0);
  return;
}



/* ===== 8f5dd8  __amsg_exit  size=41 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2008 Release */

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  __NMSG_WRITE(param_1);
  pcVar1 = (code *)__decode_pointer(_DAT_1004bd40);
  (*pcVar1)(0xff);
  return;
}



/* ===== 8f5e01  ___crtCorExitProcess  size=43 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtCorExitProcess
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl ___crtCorExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (*_DAT_1003b264)(0x1003ded8);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*_DAT_1003b268)(iVar1,0x1003dec8);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1);
    }
  }
  return;
}



/* ===== 8f5e2c  ___crtExitProcess  size=24 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2008 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  code *pcVar1;
  
  ___crtCorExitProcess(param_1);
  (*_DAT_1003b0c4)(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 8f5e44  FUN_008f5e44  size=9 ===== */

void FUN_008f5e44(void)

{
  __lock(8);
  return;
}



/* ===== 8f5e4d  FUN_008f5e4d  size=9 ===== */

void FUN_008f5e4d(void)

{
  FUN_008fdd5d(8);
  return;
}



/* ===== 8f5e56  __initterm  size=29 ===== */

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



/* ===== 8f5e73  __initterm_e  size=36 ===== */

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



/* ===== 8f5e97  __cinit  size=133 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2008 Release */

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if (_DAT_1003df4c != (code *)0x0) {
    BVar1 = __IsNonwritableInCurrentImage(&DAT_1003df4c);
    if (BVar1 != 0) {
      (*_DAT_1003df4c)(param_1);
    }
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e(0x1003b4fc,0x1003b510);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)0x10029f38);
    __initterm(0x1003b4f8);
    if (_DAT_1006d038 != (code *)0x0) {
      BVar1 = __IsNonwritableInCurrentImage(&DAT_1006d038);
      if (BVar1 != 0) {
        (*_DAT_1006d038)(0,2,0);
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ===== 8f5f1c  doexit  size=285 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x008f6039) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2008 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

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
  
  __lock(8);
  if (_DAT_1006a5dc != 1) {
    _DAT_1006a5d8 = 1;
    DAT_1006a5d4 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar1 = (int *)__decode_pointer(_DAT_1006d030);
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)__decode_pointer(_DAT_1006d02c);
        local_2c = piVar1;
        local_24 = piVar2;
        local_20 = piVar1;
        while (piVar2 = piVar2 + -1, piVar1 <= piVar2) {
          iVar3 = __encoded_null();
          if (*piVar2 != iVar3) {
            if (piVar2 < piVar1) break;
            pcVar4 = (code *)__decode_pointer(*piVar2);
            iVar3 = __encoded_null();
            *piVar2 = iVar3;
            (*pcVar4)();
            piVar5 = (int *)__decode_pointer(_DAT_1006d030);
            piVar6 = (int *)__decode_pointer(_DAT_1006d02c);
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
      __initterm(0x1003b520);
    }
    __initterm(0x1003b528);
  }
  FUN_008f6033();
  if (param_3 == 0) {
    _DAT_1006a5dc = 1;
    FUN_008fdd5d(8);
    ___crtExitProcess(param_1);
    return;
  }
  return;
}



/* ===== 8f6033  FUN_008f6033  size=15 ===== */

void FUN_008f6033(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    FUN_008fdd5d(8);
  }
  return;
}



/* ===== 8f6048  _exit  size=22 ===== */

/* Library Function - Single Match
    _exit
   
   Library: Visual Studio 2008 Release */

void __cdecl _exit(int _Code)

{
  doexit(_Code,0,0);
  return;
}



/* ===== 8f605e  __exit  size=22 ===== */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2008 Release */

void __exit(undefined4 param_1)

{
  doexit(param_1,1,0);
  return;
}



/* ===== 8f6074  __cexit  size=15 ===== */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 2008 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ===== 8f6083  __init_pointers  size=78 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __init_pointers
   
   Library: Visual Studio 2008 Release */

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = __encoded_null();
  FUN_008fe4d9(uVar1);
  FUN_008fe46a(uVar1);
  FUN_008f7989(uVar1);
  FUN_008fe45b(uVar1);
  FUN_008fe44c(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_008e66d8(uVar1);
  __initp_eh_hooks(uVar1);
  _DAT_1004bd40 = __encode_pointer(0x10022106);
  return;
}



/* ===== 8f60d1  _strcpy_s  size=104 ===== */

/* Library Function - Single Match
    _strcpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  int *piVar2;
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
      piVar2 = FID_conflict____doserrno();
      eVar4 = 0x22;
      *piVar2 = 0x22;
      goto LAB_008f60f3;
    }
    *_Dst = '\0';
  }
  piVar2 = FID_conflict____doserrno();
  eVar4 = 0x16;
  *piVar2 = 0x16;
LAB_008f60f3:
  __invalid_parameter(0,0,0,0,0);
  return eVar4;
}



/* ===== 8f6139  _wcsrchr  size=44 ===== */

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



/* ===== 8f6165  _LocaleUpdate  size=135 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __thiscall _LocaleUpdate::_LocaleUpdate(struct localeinfo_struct *)
   
   Library: Visual Studio 2008 Release */

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,localeinfo_struct *param_1)

{
  uint *puVar1;
  _ptiddata p_Var2;
  pthreadlocinfo ptVar3;
  pthreadmbcinfo ptVar4;
  
  this[0xc] = (_LocaleUpdate)0x0;
  if (param_1 == (localeinfo_struct *)0x0) {
    p_Var2 = __getptd();
    *(_ptiddata *)(this + 8) = p_Var2;
    *(pthreadlocinfo *)this = p_Var2->ptlocinfo;
    *(pthreadmbcinfo *)(this + 4) = p_Var2->ptmbcinfo;
    if ((*(int *)this != _DAT_1004c708) && ((p_Var2->_ownlocale & _DAT_1004c624) == 0)) {
      ptVar3 = ___updatetlocinfo();
      *(pthreadlocinfo *)this = ptVar3;
    }
    if ((*(int *)(this + 4) != _DAT_1004c528) &&
       ((*(uint *)(*(int *)(this + 8) + 0x70) & _DAT_1004c624) == 0)) {
      ptVar4 = ___updatetmbcinfo();
      *(pthreadmbcinfo *)(this + 4) = ptVar4;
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



/* ===== 8f61ec  __wcsicmp_l  size=273 ===== */

/* Library Function - Single Match
    __wcsicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsicmp_l(wchar_t *_Str1,wchar_t *_Str2,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  wint_t wVar3;
  wint_t wVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str1 == (wchar_t *)0x0) {
    piVar5 = FID_conflict____doserrno();
    *piVar5 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar6 = 0x7fffffff;
  }
  else if (_Str2 == (wchar_t *)0x0) {
    piVar5 = FID_conflict____doserrno();
    *piVar5 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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



/* ===== 8f62fd  __wcsicmp  size=147 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __wcsicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsicmp(wchar_t *_Str1,wchar_t *_Str2)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int *piVar3;
  int iVar4;
  
  if (_DAT_1006adfc == 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      piVar3 = FID_conflict____doserrno();
      *piVar3 = 0x16;
      __invalid_parameter(0,0,0,0,0);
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



/* ===== 8f6390  __wfsopen  size=188 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __wfsopen
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl __wfsopen(wchar_t *_Filename,wchar_t *_Mode,int _ShFlag)

{
  int *piVar1;
  FILE *pFVar2;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10046970;
  uStack_c = 0x8f639c;
  if (((_Filename == (wchar_t *)0x0) || (_Mode == (wchar_t *)0x0)) || (*_Mode == L'\0')) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
    pFVar2 = __getstream();
    if (pFVar2 == (FILE *)0x0) {
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0x18;
    }
    else {
      local_8 = 0;
      if (*_Filename != L'\0') {
        pFVar2 = __wopenfile(_Filename,_Mode,_ShFlag,pFVar2);
        local_8 = 0xfffffffe;
        FUN_008f644c();
        return pFVar2;
      }
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0x16;
      __local_unwind4(&DAT_1004bd50,local_14,0xfffffffe);
    }
  }
  return (FILE *)0x0;
}



/* ===== 8f644c  FUN_008f644c  size=10 ===== */

void FUN_008f644c(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



/* ===== 8f6456  __wfopen_s  size=83 ===== */

/* Library Function - Single Match
    __wfopen_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __wfopen_s(FILE **_File,wchar_t *_Filename,wchar_t *_Mode)

{
  int *piVar1;
  FILE *pFVar2;
  int iVar3;
  
  if (_File == (FILE **)0x0) {
    piVar1 = FID_conflict____doserrno();
    iVar3 = 0x16;
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
    pFVar2 = __wfsopen(_Filename,_Mode,0x80);
    *_File = pFVar2;
    if (pFVar2 == (FILE *)0x0) {
      piVar1 = FID_conflict____doserrno();
      iVar3 = *piVar1;
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}



/* ===== 8f64a9  __fseek_nolock  size=138 ===== */

/* Library Function - Single Match
    __fseek_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __fseek_nolock(FILE *_File,long _Offset,int _Origin)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  
  if ((_File->_flag & 0x83U) == 0) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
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



/* ===== 8f6533  _fseek  size=123 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fseek
   
   Library: Visual Studio 2008 Release */

int __cdecl _fseek(FILE *_File,long _Offset,int _Origin)

{
  int *piVar1;
  int iVar2;
  
  if ((_File == (FILE *)0x0) || (((_Origin != 0 && (_Origin != 1)) && (_Origin != 2)))) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    __lock_file(_File);
    iVar2 = __fseek_nolock(_File,_Offset,_Origin);
    FUN_008f65ae();
  }
  return iVar2;
}



/* ===== 8f65ae  FUN_008f65ae  size=10 ===== */

void FUN_008f65ae(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



/* ===== 8f65b8  __ftell_nolock  size=413 ===== */

/* Library Function - Single Match
    __ftell_nolock
   
   Library: Visual Studio 2008 Release */

long __cdecl __ftell_nolock(FILE *_File)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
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
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
      piVar3 = FID_conflict____doserrno();
      *piVar3 = 0x16;
      return -1;
    }
  }
  else {
    pcVar2 = pcVar8;
    if ((*(byte *)(*(int *)(&DAT_1006bf00 + ((int)_FileHandle >> 5) * 4) + 4 +
                  (_FileHandle & 0x1f) * 0x40) & 0x80) != 0) {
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
        if ((*(byte *)(*(int *)(&DAT_1006bf00 + ((int)_FileHandle >> 5) * 4) + 4 + iVar9) & 0x80) !=
            0) {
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
            bVar10 = (*(byte *)(*(int *)(&DAT_1006bf00 + ((int)_FileHandle >> 5) * 4) + 4 + iVar9) &
                     4) == 0;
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



/* ===== 8f6755  _ftell  size=100 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _ftell
   
   Library: Visual Studio 2008 Release */

long __cdecl _ftell(FILE *_File)

{
  int *piVar1;
  long lVar2;
  
  if (_File == (FILE *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    lVar2 = -1;
  }
  else {
    __lock_file(_File);
    lVar2 = __ftell_nolock(_File);
    FUN_008f67b9();
  }
  return lVar2;
}



/* ===== 8f67b9  FUN_008f67b9  size=10 ===== */

void FUN_008f67b9(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



/* ===== 8f67c3  __fread_nolock_s  size=522 ===== */

/* Library Function - Single Match
    __fread_nolock_s
   
   Library: Visual Studio 2008 Release */

size_t __cdecl
__fread_nolock_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  uint uVar1;
  undefined1 *puVar2;
  int *piVar3;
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
LAB_008f683e:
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
joined_r0x008f6864:
        do {
          while( true ) {
            if (uVar7 == 0) {
              return _Count;
            }
            if ((_File->_flag & 0x10cU) == 0) break;
            uVar4 = _File->_cnt;
            if (uVar4 == 0) break;
            if ((int)uVar4 < 0) {
LAB_008f69b5:
              _File->_flag = _File->_flag | 0x20;
LAB_008f69b9:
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
              piVar3 = FID_conflict____doserrno();
              *piVar3 = 0x22;
              goto LAB_008f67fa;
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
LAB_008f6988:
              if (_DstSize != 0xffffffff) {
                _memset(_DstBuf,0,_DstSize);
              }
              piVar3 = FID_conflict____doserrno();
              *piVar3 = 0x22;
              goto LAB_008f67fa;
            }
            _DstBuf_00 = puVar2;
            iVar5 = __fileno(_File);
            iVar5 = __read(iVar5,_DstBuf_00,uVar4);
            if (iVar5 == 0) {
              _File->_flag = _File->_flag | 0x10;
              goto LAB_008f69b9;
            }
            if (iVar5 == -1) goto LAB_008f69b5;
            uVar7 = uVar7 - iVar5;
            uVar1 = uVar1 - iVar5;
            puVar2 = puVar2 + iVar5;
            goto joined_r0x008f6864;
          }
          iVar5 = __filbuf(_File);
          if (iVar5 == -1) goto LAB_008f69b9;
          if (uVar1 == 0) goto LAB_008f6988;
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
      goto LAB_008f683e;
    }
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 0x16;
LAB_008f67fa:
    __invalid_parameter(0,0,0,0,0);
  }
  return 0;
}



/* ===== 8f69cd  _fread_s  size=140 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fread_s
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _fread_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  int *piVar1;
  size_t sVar2;
  
  if ((_ElementSize != 0) && (_Count != 0)) {
    if (_File != (FILE *)0x0) {
      __lock_file(_File);
      sVar2 = __fread_nolock_s(_DstBuf,_DstSize,_ElementSize,_Count,_File);
      FUN_008f6a59();
      return sVar2;
    }
    if (_DstSize != 0xffffffff) {
      _memset(_DstBuf,0,_DstSize);
    }
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  return 0;
}



/* ===== 8f6a59  FUN_008f6a59  size=10 ===== */

void FUN_008f6a59(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0x18));
  return;
}



/* ===== 8f6a63  _fread  size=29 ===== */

/* Library Function - Single Match
    _fread
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _fread(void *_DstBuf,size_t _ElementSize,size_t _Count,FILE *_File)

{
  size_t sVar1;
  
  sVar1 = _fread_s(_DstBuf,0xffffffff,_ElementSize,_Count,_File);
  return sVar1;
}



/* ===== 8f6a80  __fclose_nolock  size=119 ===== */

/* Library Function - Single Match
    __fclose_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __fclose_nolock(FILE *_File)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = -1;
  if (_File == (FILE *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
        _free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
    _File->_flag = 0;
  }
  return iVar3;
}



/* ===== 8f6af7  _fclose  size=113 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 2008 Release */

int __cdecl _fclose(FILE *_File)

{
  int *piVar1;
  int local_20;
  
  local_20 = -1;
  if (_File == (FILE *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    local_20 = -1;
  }
  else if ((_File->_flag & 0x40) == 0) {
    __lock_file(_File);
    local_20 = __fclose_nolock(_File);
    FUN_008f6b6b();
  }
  else {
    _File->_flag = 0;
  }
  return local_20;
}



/* ===== 8f6b6b  FUN_008f6b6b  size=8 ===== */

void FUN_008f6b6b(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}



/* ===== 8f6b73  FID_conflict:__waccess_s  size=137 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    __access_s
    __waccess_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl FID_conflict___waccess_s(wchar_t *_Filename,int _AccessMode)

{
  int *piVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  
  if ((_Filename == (wchar_t *)0x0) || ((_AccessMode & 0xfffffff9U) != 0)) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    iVar4 = 0x16;
  }
  else {
    uVar2 = (*_DAT_1003b0c0)(_Filename);
    if (uVar2 == 0xffffffff) {
      uVar3 = (*_DAT_1003b22c)();
      __dosmaperr(uVar3);
    }
    else {
      if ((((uVar2 & 0x10) != 0) || ((uVar2 & 1) == 0)) || ((_AccessMode & 2U) == 0)) {
        return 0;
      }
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 5;
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0xd;
    }
    piVar1 = FID_conflict____doserrno();
    iVar4 = *piVar1;
  }
  return iVar4;
}



/* ===== 8f6bfc  FID_conflict:__access  size=24 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __access
    __waccess
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict___access(wchar_t *_Filename,int _AccessMode)

{
  errno_t eVar1;
  
  eVar1 = FID_conflict___waccess_s(_Filename,_AccessMode);
  return -(uint)(eVar1 != 0);
}



/* ===== 8f6c14  _wcscpy_s  size=111 ===== */

/* Library Function - Single Match
    _wcscpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wcscpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  int *piVar2;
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
      piVar2 = FID_conflict____doserrno();
      eVar4 = 0x22;
      *piVar2 = 0x22;
      goto LAB_008f6c36;
    }
    *_Dst = L'\0';
  }
  piVar2 = FID_conflict____doserrno();
  eVar4 = 0x16;
  *piVar2 = 0x16;
LAB_008f6c36:
  __invalid_parameter(0,0,0,0,0);
  return eVar4;
}



/* ===== 8f6c83  __onexit_nolock  size=186 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __onexit_nolock
   
   Library: Visual Studio 2008 Release */

undefined4 __onexit_nolock(undefined4 param_1)

{
  undefined4 *_Memory;
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  
  _Memory = (undefined4 *)__decode_pointer(_DAT_1006d030);
  puVar1 = (undefined4 *)__decode_pointer(_DAT_1006d02c);
  if ((puVar1 < _Memory) || (iVar6 = (int)puVar1 - (int)_Memory, iVar6 + 4U < 4)) {
    return 0;
  }
  sVar2 = __msize(_Memory);
  if (sVar2 < iVar6 + 4U) {
    sVar3 = 0x800;
    if (sVar2 < 0x800) {
      sVar3 = sVar2;
    }
    if ((sVar3 + sVar2 < sVar2) ||
       (pvVar4 = __realloc_crt(_Memory,sVar3 + sVar2), pvVar4 == (void *)0x0)) {
      if (sVar2 + 0x10 < sVar2) {
        return 0;
      }
      pvVar4 = __realloc_crt(_Memory,sVar2 + 0x10);
      if (pvVar4 == (void *)0x0) {
        return 0;
      }
    }
    puVar1 = (undefined4 *)((int)pvVar4 + (iVar6 >> 2) * 4);
    _DAT_1006d030 = __encode_pointer(pvVar4);
  }
  uVar5 = __encode_pointer(param_1);
  *puVar1 = uVar5;
  _DAT_1006d02c = __encode_pointer(puVar1 + 1);
  return param_1;
}



/* ===== 8f6d6e  __onexit  size=54 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2008 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  
  FUN_008f5e44();
  p_Var1 = (_onexit_t)__onexit_nolock(_Func);
  FUN_008f6da4();
  return p_Var1;
}



/* ===== 8f6da4  FUN_008f6da4  size=6 ===== */

void FUN_008f6da4(void)

{
  FUN_008f5e4d();
  return;
}



/* ===== 8f6daa  _atexit  size=23 ===== */

/* Library Function - Single Match
    _atexit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



/* ===== 8f6dc1  FUN_008f6dc1  size=18 ===== */

void FUN_008f6dc1(ulong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  p_Var1->_holdrand = param_1;
  return;
}



/* ===== 8f6df5  __time64  size=81 ===== */

/* WARNING: Removing unreachable block (ram,0x008f6e2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __time64
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

__time64_t __cdecl __time64(__time64_t *_Time)

{
  longlong lVar1;
  uint local_c;
  int local_8;
  
  (*_DAT_1003b0c8)(&local_c);
  lVar1 = __aulldiv(local_c + 0x2ac18000,local_8 + -0x19db1df + (uint)(0xd53e7fff < local_c),
                    &DAT_00989680,0);
  if (0x793406fff < lVar1) {
    lVar1 = -1;
  }
  if (_Time != (__time64_t *)0x0) {
    *_Time = lVar1;
  }
  return lVar1;
}



/* ===== 8f6e46  __endthread  size=73 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __endthread
   
   Library: Visual Studio 2008 Release */

void __cdecl __endthread(void)

{
  code *pcVar1;
  BOOL BVar2;
  _ptiddata _Ptd;
  
  if (_DAT_1003df54 != (code *)0x0) {
    BVar2 = __IsNonwritableInCurrentImage(&DAT_1003df54);
    if (BVar2 != 0) {
      (*_DAT_1003df54)();
    }
  }
  _Ptd = __getptd_noexit();
  if (_Ptd != (_ptiddata)0x0) {
    if (_Ptd->_thandle != 0xffffffff) {
      (*_DAT_1003b274)(_Ptd->_thandle);
    }
    __freeptd(_Ptd);
  }
  (*_DAT_1003b0cc)(0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 8f6e8f  __callthreadstart  size=53 ===== */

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
  __endthread();
  __XcptFilter(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ===== 8f6ed0  __threadstart@4  size=119 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __threadstart@4
   
   Library: Visual Studio 2008 Release */

void __threadstart_4(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  BOOL BVar4;
  
  ___set_flsgetvalue();
  uVar2 = FUN_008fd59f();
  iVar3 = ___fls_getvalue_4(uVar2);
  if (iVar3 == 0) {
    iVar3 = param_1;
    uVar2 = FUN_008fd59f(param_1);
    iVar3 = ___fls_setvalue_8(uVar2,iVar3);
    if (iVar3 != 0) goto LAB_008f6f23;
    uVar2 = (*_DAT_1003b22c)();
    iVar3 = (*_DAT_1003b0cc)(uVar2);
  }
  *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 4);
  __freefls_4(param_1);
LAB_008f6f23:
  if (_DAT_1003df50 != (code *)0x0) {
    BVar4 = __IsNonwritableInCurrentImage(&DAT_1003df50);
    if (BVar4 != 0) {
      (*_DAT_1003df50)();
    }
  }
  __callthreadstart();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 8f6f47  __beginthread  size=185 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __beginthread
   
   Library: Visual Studio 2008 Release */

uintptr_t __cdecl __beginthread(_StartAddress *_StartAddress,uint _StackSize,void *_ArgList)

{
  int *piVar1;
  _ptiddata _Ptd;
  _ptiddata p_Var2;
  uintptr_t uVar3;
  int iVar4;
  ulong local_8;
  
  local_8 = 0;
  if (_StartAddress == (_StartAddress *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
    ___set_flsgetvalue();
    _Ptd = __calloc_crt(1,0x214);
    if (_Ptd != (_ptiddata)0x0) {
      p_Var2 = __getptd();
      __initptd(_Ptd,p_Var2->ptlocinfo);
      _Ptd->_initaddr = _StartAddress;
      _Ptd->_initarg = _ArgList;
      uVar3 = (*_DAT_1003b0d0)(0,_StackSize,0x10022f78,_Ptd,4,_Ptd);
      _Ptd->_thandle = uVar3;
      if ((uVar3 != 0) && (iVar4 = (*_DAT_1003b228)(uVar3), iVar4 != -1)) {
        return uVar3;
      }
      local_8 = (*_DAT_1003b22c)();
    }
    _free(_Ptd);
    if (local_8 != 0) {
      __dosmaperr(local_8);
    }
  }
  return 0xffffffff;
}



/* ===== 8f7000  _wcsncmp  size=55 ===== */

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



/* ===== 8f7037  _wcschr  size=38 ===== */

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



/* ===== 8f705d  _strnlen  size=29 ===== */

/* Library Function - Single Match
    _strnlen
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2019 Release */

size_t __cdecl _strnlen(char *_Str,size_t _MaxCount)

{
  uint uVar1;
  
  uVar1 = 0;
  if (_MaxCount != 0) {
    do {
      if (*_Str == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      _Str = _Str + 1;
    } while (uVar1 < _MaxCount);
  }
  return uVar1;
}



/* ===== 8f707a  FUN_008f707a  size=17 ===== */

void __fastcall FUN_008f707a(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0x1003def4;
  return;
}



/* ===== 8f708b  exception  size=83 ===== */

/* Library Function - Single Match
    public: __thiscall std::exception::exception(char const * const &)
   
   Library: Visual Studio 2008 Release */

exception * __thiscall std::exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  char *_Dst;
  
  *(undefined4 *)this = 0x1003def4;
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



/* ===== 8f70de  exception  size=93 ===== */

/* Library Function - Single Match
    public: __thiscall std::exception::exception(class std::exception const &)
   
   Library: Visual Studio 2008 Release */

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  
  *(undefined4 *)this = 0x1003def4;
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



/* ===== 8f713b  FUN_008f713b  size=22 ===== */

void __fastcall FUN_008f713b(undefined4 *param_1)

{
  *param_1 = 0x1003def4;
  if (param_1[2] != 0) {
    _free((void *)param_1[1]);
  }
  return;
}



/* ===== 8f715e  FUN_008f715e  size=33 ===== */

undefined4 __thiscall FUN_008f715e(undefined4 param_1,byte param_2)

{
  FUN_008f713b();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8f7188  FUN_008f7188  size=215 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f7188(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x008f7398 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_3 * 4 + 0x10023540))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x008f7391 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(((uint)param_1 & 3) * 4 + 0x10023444))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008f7376 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * -4 + 0x100234f0))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x008f736b */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x10023540))();
    return;
  }
  if (((0xff < param_3) && (_DAT_1006bef0 != 0)) && (((uint)param_1 & 0xf) == ((uint)param_2 & 0xf))
     ) {
    __VEC_memcpy();
    return;
  }
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008f720c */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * 4 + 0x10023338))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
                    /* WARNING: Could not emulate address calculation at 0x008f71e4 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x100233a4))();
    return;
  }
  if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x008f7204 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 - 4) * 4 + 0x100233b4))();
    return;
  }
                    /* WARNING: Could not emulate address calculation at 0x008f71fd */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(((uint)param_1 & 3) * 4 + 0x100232b8))();
  return;
}



/* ===== 8f74ed  _V6_HeapAlloc  size=70 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _V6_HeapAlloc
   
   Library: Visual Studio 2008 Release */

undefined4 _V6_HeapAlloc(uint param_1)

{
  undefined4 local_20;
  
  local_20 = 0;
  if (param_1 <= _DAT_1006bee0) {
    __lock(4);
    local_20 = ___sbh_alloc_block(param_1);
    FUN_008f7533();
  }
  return local_20;
}



/* ===== 8f7533  FUN_008f7533  size=9 ===== */

void FUN_008f7533(void)

{
  FUN_008fdd5d(4);
  return;
}



/* ===== 8f753c  _malloc  size=202 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl _malloc(size_t _Size)

{
  code *pcVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  uint uVar6;
  
  pcVar1 = _DAT_1003b0d4;
  if (_Size < 0xffffffe1) {
    do {
      if (_DAT_1006ae2c == 0) {
        __FF_MSGBANNER();
        __NMSG_WRITE(0x1e);
        ___crtExitProcess(0xff);
      }
      if (_DAT_1006bed4 == 1) {
        uVar6 = _Size;
        if (_Size == 0) {
          uVar6 = 1;
        }
LAB_008f75ab:
        pvVar2 = (void *)(*pcVar1)(_DAT_1006ae2c,0,uVar6);
      }
      else if ((_DAT_1006bed4 != 3) ||
              (pvVar2 = (void *)_V6_HeapAlloc(_Size), pvVar2 == (void *)0x0)) {
        sVar5 = _Size;
        if (_Size == 0) {
          sVar5 = 1;
        }
        uVar6 = sVar5 + 0xf & 0xfffffff0;
        goto LAB_008f75ab;
      }
      if (pvVar2 != (void *)0x0) {
        return pvVar2;
      }
      if (_DAT_1006ae30 == 0) {
        piVar4 = FID_conflict____doserrno();
        *piVar4 = 0xc;
        break;
      }
      iVar3 = __callnewh(_Size);
    } while (iVar3 != 0);
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 0xc;
  }
  else {
    __callnewh(_Size);
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 0xc;
  }
  return (void *)0x0;
}



/* ===== 8f7606  _strcat_s  size=116 ===== */

/* Library Function - Single Match
    _strcat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _strcat_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  int *piVar2;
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
        piVar2 = FID_conflict____doserrno();
        eVar4 = 0x22;
        *piVar2 = 0x22;
        goto LAB_008f7628;
      }
    }
    *_Dst = '\0';
  }
  piVar2 = FID_conflict____doserrno();
  eVar4 = 0x16;
  *piVar2 = 0x16;
LAB_008f7628:
  __invalid_parameter(0,0,0,0,0);
  return eVar4;
}



/* ===== 8f767a  strtoxl  size=559 ===== */

/* Library Function - Single Match
    unsigned long __cdecl strtoxl(struct localeinfo_struct *,char const *,char const * *,int,int)
   
   Library: Visual Studio 2008 Release */

ulong __cdecl
strtoxl(localeinfo_struct *param_1,char *param_2,char **param_3,int param_4,int param_5)

{
  ushort uVar1;
  byte *pbVar2;
  int *piVar3;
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
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
LAB_008f7733:
    bVar8 = *pbVar9;
    pbVar9 = pbVar2 + 2;
  }
  else if (bVar8 == 0x2b) goto LAB_008f7733;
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
      goto LAB_008f7799;
    }
    if ((*pbVar9 != 0x78) && (*pbVar9 != 0x58)) {
      param_4 = 8;
      goto LAB_008f7799;
    }
    param_4 = 0x10;
  }
  else if ((param_4 != 0x10) || (bVar8 != 0x30)) goto LAB_008f7799;
  if ((*pbVar9 == 0x78) || (*pbVar9 == 0x58)) {
    bVar8 = pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
LAB_008f7799:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  do {
    uVar1 = *(ushort *)(ptVar5[1].lc_category[0].locale + (uint)bVar8 * 2);
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 0x103) == 0) {
LAB_008f77f6:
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
          piVar3 = FID_conflict____doserrno();
          *piVar3 = 0x22;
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
    if ((uint)param_4 <= uVar6) goto LAB_008f77f6;
    if ((local_8 < uVar4) ||
       ((local_8 == uVar4 && (uVar6 <= (uint)(0xffffffff % (ulonglong)(uint)param_4))))) {
      local_8 = local_8 * param_4 + uVar6;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (char **)0x0) goto LAB_008f77f6;
    }
    bVar8 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  } while( true );
}



/* ===== 8f78a9  _strtol  size=43 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _strtol
   
   Library: Visual Studio 2008 Release */

long __cdecl _strtol(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  localeinfo_struct *plVar2;
  
  if (_DAT_1006adfc == 0) {
    plVar2 = (localeinfo_struct *)0x1004c710;
  }
  else {
    plVar2 = (localeinfo_struct *)0x0;
  }
  uVar1 = strtoxl(plVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



/* ===== 8f78d4  _strncpy_s  size=181 ===== */

/* Library Function - Single Match
    _strncpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _strncpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src,rsize_t _MaxCount)

{
  char cVar1;
  int *piVar2;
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
LAB_008f78fa:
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
          piVar2 = FID_conflict____doserrno();
          eVar5 = 0x22;
          *piVar2 = 0x22;
          goto LAB_008f790b;
        }
        *_Dst = '\0';
      }
    }
  }
  else if (_Dst != (char *)0x0) goto LAB_008f78fa;
  piVar2 = FID_conflict____doserrno();
  eVar5 = 0x16;
  *piVar2 = 0x16;
LAB_008f790b:
  __invalid_parameter(0,0,0,0,0);
  return eVar5;
}



/* ===== 8f7989  FUN_008f7989  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f7989(undefined4 param_1)

{
  _DAT_1006a5e0 = param_1;
  return;
}



/* ===== 8f7998  __invoke_watson  size=296 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __invoke_watson
   
   Library: Visual Studio 2008 Release */

void __cdecl
__invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_32c;
  undefined4 local_328 [19];
  undefined4 *local_2dc;
  undefined4 *local_2d8;
  undefined4 local_2d4 [39];
  
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_32c = 0;
  _memset(local_328,0,0x4c);
  local_2dc = &local_32c;
  local_2d8 = local_2d4;
  local_2d4[0] = 0x10001;
  local_32c = 0xc0000417;
  local_328[0] = 1;
  iVar2 = (*_DAT_1003b0e0)();
  (*_DAT_1003b0dc)();
  iVar3 = (*_DAT_1003b0d8)();
  if ((iVar3 == 0) && (iVar2 == 0)) {
    FUN_009017bc();
  }
  uVar4 = (*_DAT_1003b28c)();
  (*_DAT_1003b270)(uVar4);
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8f7ac0  __invalid_parameter  size=38 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __invalid_parameter
   
   Library: Visual Studio 2008 Release */

void __invalid_parameter(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,
                        uintptr_t param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)__decode_pointer(_DAT_1006a5e0);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008f7ad6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_009017bc(2);
                    /* WARNING: Subroutine does not return */
  __invoke_watson(param_1,param_2,param_3,param_4,param_5);
}



/* ===== 8f7ae6  FUN_008f7ae6  size=16 ===== */

void FUN_008f7ae6(void)

{
  __invalid_parameter(0,0,0,0,0);
  return;
}



/* ===== 8f7af6  __CRT_INIT@12  size=309 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 2008 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  _ptiddata _Ptd;
  code *pcVar2;
  ulong uVar3;
  
  if (param_2 == 1) {
    iVar1 = __heap_init();
    if (iVar1 != 0) {
      iVar1 = __mtinit();
      if (iVar1 != 0) {
        __RTC_Initialize();
        _DAT_1006d024 = (*_DAT_1003b0e4)();
        _DAT_1006a5e8 = ___crtGetEnvironmentStringsA();
        iVar1 = __ioinit();
        if (-1 < iVar1) {
          iVar1 = __setargv();
          if (((-1 < iVar1) && (iVar1 = __setenvp(), -1 < iVar1)) &&
             (iVar1 = __cinit(0), iVar1 == 0)) {
            _DAT_1006a5e4 = _DAT_1006a5e4 + 1;
            return 1;
          }
          __ioterm();
        }
        __mtterm();
      }
      __heap_term();
    }
  }
  else if (param_2 == 0) {
    if (0 < _DAT_1006a5e4) {
      _DAT_1006a5e4 = _DAT_1006a5e4 + -1;
      if (_DAT_1006a5d8 == 0) {
        __cexit();
      }
      if (param_3 == 0) {
        __ioterm();
        __mtterm();
        __heap_term();
      }
      return 1;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 3) {
        return 1;
      }
      __freeptd((_ptiddata)0x0);
      return 1;
    }
    ___set_flsgetvalue();
    _Ptd = __calloc_crt(1,0x214);
    if (_Ptd != (_ptiddata)0x0) {
      pcVar2 = (code *)__decode_pointer(_DAT_1006a93c,_DAT_1004bee8,_Ptd);
      iVar1 = (*pcVar2)();
      if (iVar1 != 0) {
        __initptd(_Ptd,(pthreadlocinfo)0x0);
        uVar3 = (*_DAT_1003b238)();
        _Ptd->_thandle = 0xffffffff;
        _Ptd->_tid = uVar3;
        return 1;
      }
      _free(_Ptd);
    }
  }
  return 0;
}



/* ===== 8f7c2b  ___DllMainCRTStartup  size=226 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___DllMainCRTStartup
   
   Library: Visual Studio 2008 Release */

int __fastcall ___DllMainCRTStartup(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  
  local_20 = 1;
  if ((param_2 == 0) && (_DAT_1006a5e4 == 0)) {
LAB_008f7d19:
    local_20 = 0;
  }
  else {
    if ((param_2 == 1) || (param_2 == 2)) {
      if (_DAT_1003df10 != (code *)0x0) {
        local_20 = (*_DAT_1003df10)(param_3,param_2,param_1);
      }
      if ((local_20 == 0) || (iVar1 = __CRT_INIT_12(param_3,param_2,param_1), iVar1 == 0))
      goto LAB_008f7d19;
    }
    local_20 = _DllMain_12(param_3,param_2,param_1);
    if ((param_2 == 1) && (local_20 == 0)) {
      _DllMain_12(param_3,0,param_1);
      __CRT_INIT_12(param_3,0,param_1);
      if (_DAT_1003df10 != (code *)0x0) {
        (*_DAT_1003df10)(param_3,0,param_1);
      }
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar1 = __CRT_INIT_12(param_3,param_2,param_1);
      if (iVar1 == 0) {
        local_20 = 0;
      }
      if ((local_20 != 0) && (_DAT_1003df10 != (code *)0x0)) {
        local_20 = (*_DAT_1003df10)(param_3,param_2,param_1);
      }
    }
  }
  return local_20;
}



/* ===== 8f7d21  __DllMainCRTStartup@12  size=35 ===== */

/* Library Function - Single Match
    __DllMainCRTStartup@12
   
   Library: Visual Studio 2008 Release */

void __DllMainCRTStartup_12(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    ___security_init_cookie();
  }
  ___DllMainCRTStartup(param_1);
  return;
}



/* ===== 8f7d44  _free  size=133 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2008 Release */

void __cdecl _free(void *_Memory)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  
  if (_Memory != (void *)0x0) {
    if (_DAT_1006bed4 == 3) {
      __lock(4);
      iVar1 = ___sbh_find_block(_Memory);
      if (iVar1 != 0) {
        ___sbh_free_block(iVar1,_Memory);
      }
      FUN_008f7d9a();
      if (iVar1 != 0) {
        return;
      }
    }
    iVar1 = (*_DAT_1003b0e8)(_DAT_1006ae2c,0,_Memory);
    if (iVar1 == 0) {
      piVar2 = FID_conflict____doserrno();
      uVar3 = (*_DAT_1003b22c)();
      iVar1 = __get_errno_from_oserr(uVar3);
      *piVar2 = iVar1;
    }
  }
  return;
}



/* ===== 8f7d9a  FUN_008f7d9a  size=9 ===== */

void FUN_008f7d9a(void)

{
  FUN_008fdd5d(4);
  return;
}



/* ===== 8f7dd8  _memset  size=122 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  if ((((char)_Val == '\0') && (0xff < _Size)) && (_DAT_1006bef0 != 0)) {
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



/* ===== 8f7e52  _JumpToContinuation  size=45 ===== */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x008f7e7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ===== 8f7e84  FID_conflict:_CallMemberFunction1  size=7 ===== */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,code *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x008f7e89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ===== 8f7e8b  _UnwindNestedFrames  size=84 ===== */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 2008 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  FUN_0090b426(param_1,0x10023f5e,param_2,0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}



/* ===== 8f7edf  FID_conflict:___CxxFrameHandler3  size=54 ===== */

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



/* ===== 8f7f15  CatchGuardHandler  size=51 ===== */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl CatchGuardHandler(struct EHExceptionRecord *,struct
   CatchGuardRN *,void *,void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

_EXCEPTION_DISPOSITION __cdecl
CatchGuardHandler(EHExceptionRecord *param_1,CatchGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  __security_check_cookie(*(uint *)(param_2 + 8) ^ (uint)param_2);
  _Var1 = ___InternalCxxFrameHandler
                    (param_1,*(undefined4 *)(param_2 + 0x10),param_3,0,
                     *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x14),param_2,0);
  return _Var1;
}



/* ===== 8f7f48  _CallSETranslator  size=215 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  undefined4 local_28;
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
    *(undefined4 *)param_2 = 0x1002409b;
    local_3c = 1;
  }
  else {
    local_28 = 0x100240c7;
    local_24 = _DAT_1004bd50 ^ (uint)&local_2c;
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



/* ===== 8f801f  TranslatorGuardHandler  size=154 ===== */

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
  
  __security_check_cookie(*(uint *)(param_2 + 8) ^ (uint)param_2);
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
                    /* WARNING: Could not recover jumptable at 0x008f80b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (*local_8)();
  return _Var1;
}



/* ===== 8f80be  _GetRangeOfTrysToCheck  size=117 ===== */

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



/* ===== 8f8133  __CreateFrameInfo  size=44 ===== */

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



/* ===== 8f815f  __IsExceptionObjectToBeDestroyed  size=39 ===== */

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



/* ===== 8f8186  __FindAndUnlinkFrame  size=82 ===== */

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



/* ===== 8f81d8  _CallCatchBlock2  size=96 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  undefined4 local_18;
  uint local_14;
  _s_FuncInfo *local_10;
  EHRegistrationNode *local_c;
  int local_8;
  
  local_14 = _DAT_1004bd50 ^ (uint)&local_1c;
  local_10 = param_2;
  local_8 = param_4 + 1;
  local_18 = 0x10023fbd;
  local_c = param_1;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_1c;
  return pvVar1;
}



/* ===== 8f8238  __EH_prolog3  size=51 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  *(uint *)((int)auStack_1c + param_1 + 4) = _DAT_1004bd50 ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 8f826b  __EH_prolog3_catch  size=54 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  *(uint *)((int)auStack_1c + param_1 + 4) = _DAT_1004bd50 ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 8f82a1  __EH_prolog3_GS  size=54 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  *(uint *)((int)auStack_1c + param_1 + 4) = _DAT_1004bd50 ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 8f82d7  __EH_prolog3_catch_GS  size=57 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  *(uint *)((int)auStack_1c + param_1 + 4) = _DAT_1004bd50 ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 8f8310  __EH_epilog3  size=20 ===== */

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



/* ===== 8f8324  FUN_008f8324  size=15 ===== */

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_008f8324(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x10) ^ unaff_EBP);
  return;
}



/* ===== 8f8333  FUN_008f8333  size=15 ===== */

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_008f8333(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}



/* ===== 8f8342  FUN_008f8342  size=26 ===== */

int FUN_008f8342(short *param_1)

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



/* ===== 8f835c  __SEH_prolog4  size=69 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  *(uint *)((int)auStack_1c + param_2 + 4) = _DAT_1004bd50 ^ (uint)&stack0x00000008;
  *(undefined4 *)((int)auStack_1c + param_2) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 8f83a1  __SEH_epilog4  size=20 ===== */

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



/* ===== 8f83b8  __except_handler4  size=396 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  
  piVar5 = (int *)(*(uint *)(param_2 + 8) ^ _DAT_1004bd50);
  local_5 = '\0';
  local_10 = 1;
  iVar1 = param_2 + 0x10;
  if (*piVar5 != -2) {
    __security_check_cookie(piVar5[1] + iVar1 ^ *(uint *)(*piVar5 + iVar1));
  }
  __security_check_cookie(piVar5[3] + iVar1 ^ *(uint *)(piVar5[2] + iVar1));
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
          goto LAB_008f8460;
        }
        if (0 < iVar2) {
          if (((*param_1 == -0x1f928c9d) && (_DAT_1003e794 != (code *)0x0)) &&
             (BVar3 = __IsNonwritableInCurrentImage(&DAT_1003e794), BVar3 != 0)) {
            (*_DAT_1003e794)(param_1,1);
          }
          _EH4_GlobalUnwind(param_2);
          if (*(int *)(param_2 + 0xc) != iVar4) {
            _EH4_LocalUnwind(param_2,iVar4,iVar1,&DAT_1004bd50);
          }
          *(int *)(param_2 + 0xc) = local_c;
          if (*piVar5 != -2) {
            __security_check_cookie(piVar5[1] + iVar1 ^ *(uint *)(*piVar5 + iVar1));
          }
          __security_check_cookie(piVar5[3] + iVar1 ^ *(uint *)(piVar5[2] + iVar1));
          _EH4_TransferToHandler(local_14[2],iVar1);
          goto LAB_008f8524;
        }
      }
      iVar4 = local_c;
    } while (local_c != -2);
    if (local_5 == '\0') {
      return local_10;
    }
  }
  else {
LAB_008f8524:
    if (*(int *)(iVar4 + 0xc) == -2) {
      return local_10;
    }
    _EH4_LocalUnwind(iVar4,0xfffffffe,iVar1,&DAT_1004bd50);
  }
LAB_008f8460:
  if (*piVar5 != -2) {
    __security_check_cookie(piVar5[1] + iVar1 ^ *(uint *)(*piVar5 + iVar1));
  }
  __security_check_cookie(piVar5[3] + iVar1 ^ *(uint *)(piVar5[2] + iVar1));
  return local_10;
}



/* ===== 8f856e  _wcscmp  size=55 ===== */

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



/* ===== 8f85a5  __CxxThrowException@8  size=76 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CxxThrowException@8
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __CxxThrowException_8(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte *local_8;
  
  puVar2 = (undefined4 *)&DAT_1003df14;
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
  (*_DAT_1003b0f0)(local_24[0],local_24[1],local_14,&local_10);
  return;
}



/* ===== 8f85f1  _swprintf_s  size=30 ===== */

/* Library Function - Single Match
    _swprintf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl _swprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,...)

{
  int iVar1;
  
  iVar1 = __vswprintf_s_l(_Dst,_SizeInWords,_Format,(_locale_t)0x0,&stack0x00000010);
  return iVar1;
}



/* ===== 8f860f  __snwprintf_s  size=33 ===== */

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



/* ===== 8f8630  __get_errno_from_oserr  size=66 ===== */

/* Library Function - Single Match
    __get_errno_from_oserr
   
   Library: Visual Studio 2008 Release */

int __cdecl __get_errno_from_oserr(ulong param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == *(ulong *)(&DAT_1004bd58 + uVar1 * 8)) {
      return *(int *)(uVar1 * 8 + 0x1004bd5c);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbc) & 0xe) + 8;
}



/* ===== 8f8672  FID_conflict:___doserrno  size=19 ===== */

/* Library Function - Multiple Matches With Different Base Names
    ___doserrno
    __errno
   
   Library: Visual Studio 2008 Release */

int * __cdecl FID_conflict____doserrno(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    return (int *)0x1004bec0;
  }
  return &p_Var1->_terrno;
}



/* ===== 8f8685  FID_conflict:___doserrno  size=19 ===== */

/* Library Function - Multiple Matches With Different Base Names
    ___doserrno
    __errno
   
   Library: Visual Studio 2008 Release */

int * __cdecl FID_conflict____doserrno(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    return (int *)0x1004bec4;
  }
  return (int *)&p_Var1->_tdoserrno;
}



/* ===== 8f8698  __dosmaperr  size=35 ===== */

/* Library Function - Single Match
    __dosmaperr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (ulong *)FID_conflict____doserrno();
  *puVar1 = param_1;
  iVar2 = __get_errno_from_oserr(param_1);
  piVar3 = FID_conflict____doserrno();
  *piVar3 = iVar2;
  return;
}



/* ===== 8f86bb  _wcsncpy_s  size=211 ===== */

/* Library Function - Single Match
    _wcsncpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wcsncpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  wchar_t wVar1;
  int *piVar2;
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
LAB_008f86e1:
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
          piVar2 = FID_conflict____doserrno();
          eVar5 = 0x22;
          *piVar2 = 0x22;
          goto LAB_008f86f2;
        }
        *_Dst = L'\0';
      }
    }
  }
  else if (_Dst != (wchar_t *)0x0) goto LAB_008f86e1;
  piVar2 = FID_conflict____doserrno();
  eVar5 = 0x16;
  *piVar2 = 0x16;
LAB_008f86f2:
  __invalid_parameter(0,0,0,0,0);
  return eVar5;
}



/* ===== 8f878e  FUN_008f878e  size=1523 ===== */

int FUN_008f878e(byte *param_1,byte *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_3 == 1) {
    uVar2 = (uint)*param_1;
    uVar3 = (uint)*param_2;
  }
  else if (param_3 == 2) {
    uVar2 = (uint)*param_1;
    uVar3 = (uint)*param_2;
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)param_1[1];
    uVar3 = (uint)param_2[1];
  }
  else if (param_3 == 3) {
    uVar2 = (uint)*param_1;
    uVar3 = (uint)*param_2;
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)param_1[1];
    uVar3 = (uint)param_2[1];
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)param_1[2];
    uVar3 = (uint)param_2[2];
  }
  else {
    if (param_3 != 4) {
      do {
        if (param_3 < 0x20) {
          if (0x1f < param_3) {
            return 0;
          }
                    /* WARNING: Could not emulate address calculation at 0x008f8c55 */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (**(code **)(param_3 * 4 + 0x10025e36))();
          return iVar1;
        }
        if (*(int *)param_1 == *(int *)param_2) {
          iVar1 = 0;
        }
        else {
          uVar3 = (uint)*param_1;
          uVar2 = (uint)*param_2;
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[1];
          uVar2 = (uint)param_2[1];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[2];
          uVar2 = (uint)param_2[2];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = 0;
          if ((uint)param_1[3] != (uint)param_2[3]) {
            iVar1 = (uint)(0 < (int)((uint)param_1[3] - (uint)param_2[3])) * 2 + -1;
          }
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
          iVar1 = 0;
        }
        else {
          uVar3 = (uint)param_1[4];
          uVar2 = (uint)param_2[4];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[5];
          uVar2 = (uint)param_2[5];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[6];
          uVar2 = (uint)param_2[6];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = 0;
          if ((uint)param_1[7] != (uint)param_2[7]) {
            iVar1 = (uint)(0 < (int)((uint)param_1[7] - (uint)param_2[7])) * 2 + -1;
          }
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) {
          iVar1 = 0;
        }
        else {
          uVar3 = (uint)param_1[8];
          uVar2 = (uint)param_2[8];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[9];
          uVar2 = (uint)param_2[9];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[10];
          uVar2 = (uint)param_2[10];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = 0;
          if ((uint)param_1[0xb] != (uint)param_2[0xb]) {
            iVar1 = (uint)(0 < (int)((uint)param_1[0xb] - (uint)param_2[0xb])) * 2 + -1;
          }
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
          iVar1 = 0;
        }
        else {
          uVar3 = (uint)param_1[0xc];
          uVar2 = (uint)param_2[0xc];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0xd];
          uVar2 = (uint)param_2[0xd];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0xe];
          uVar2 = (uint)param_2[0xe];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = 0;
          if ((uint)param_1[0xf] != (uint)param_2[0xf]) {
            iVar1 = (uint)(0 < (int)((uint)param_1[0xf] - (uint)param_2[0xf])) * 2 + -1;
          }
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10)) {
          iVar1 = 0;
        }
        else {
          uVar2 = (uint)param_2[0x10];
          uVar3 = (uint)param_1[0x10];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0x11];
          uVar2 = (uint)param_2[0x11];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0x12];
          uVar2 = (uint)param_2[0x12];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = 0;
          if ((uint)param_1[0x13] != (uint)param_2[0x13]) {
            iVar1 = (uint)(0 < (int)((uint)param_1[0x13] - (uint)param_2[0x13])) * 2 + -1;
          }
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14)) {
          iVar1 = 0;
        }
        else {
          uVar3 = (uint)param_1[0x14];
          uVar2 = (uint)param_2[0x14];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0x15];
          uVar2 = (uint)param_2[0x15];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0x16];
          uVar2 = (uint)param_2[0x16];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = 0;
          if ((uint)param_1[0x17] != (uint)param_2[0x17]) {
            iVar1 = (uint)(0 < (int)((uint)param_1[0x17] - (uint)param_2[0x17])) * 2 + -1;
          }
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18)) {
          iVar1 = 0;
        }
        else {
          uVar3 = (uint)param_1[0x18];
          uVar2 = (uint)param_2[0x18];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0x19];
          uVar2 = (uint)param_2[0x19];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0x1a];
          uVar2 = (uint)param_2[0x1a];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = 0;
          if ((uint)param_1[0x1b] != (uint)param_2[0x1b]) {
            iVar1 = (uint)(0 < (int)((uint)param_1[0x1b] - (uint)param_2[0x1b])) * 2 + -1;
          }
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c)) {
          iVar1 = 0;
        }
        else {
          uVar3 = (uint)param_1[0x1c];
          uVar2 = (uint)param_2[0x1c];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0x1d];
          uVar2 = (uint)param_2[0x1d];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          uVar3 = (uint)param_1[0x1e];
          uVar2 = (uint)param_2[0x1e];
          if ((uVar3 != uVar2) &&
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = 0;
          if ((uint)param_1[0x1f] != (uint)param_2[0x1f]) {
            iVar1 = (uint)(0 < (int)((uint)param_1[0x1f] - (uint)param_2[0x1f])) * 2 + -1;
          }
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        param_1 = param_1 + 0x20;
        param_2 = param_2 + 0x20;
        param_3 = param_3 - 0x20;
      } while( true );
    }
    uVar2 = (uint)*param_1;
    uVar3 = (uint)*param_2;
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)param_1[1];
    uVar3 = (uint)param_2[1];
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)param_1[2];
    uVar3 = (uint)param_2[2];
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)param_1[3];
    uVar3 = (uint)param_2[3];
  }
  iVar1 = 0;
  if (uVar2 != uVar3) {
    iVar1 = (uint)(0 < (int)(uVar2 - uVar3)) * 2 + -1;
  }
  return iVar1;
}



/* ===== 8f9e0e  vscan_fn  size=107 ===== */

/* Library Function - Single Match
    _vscan_fn
   
   Library: Visual Studio 2008 Release */

undefined4 __cdecl vscan_fn(code *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint in_ECX;
  undefined1 local_24 [4];
  int local_20;
  undefined4 local_18;
  
  if ((in_EAX == 0) || (param_2 == 0)) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    uVar2 = 0xffffffff;
  }
  else {
    local_18 = 0x49;
    if (in_ECX < 0x40000000) {
      local_20 = in_ECX * 2;
    }
    else {
      local_20 = 0x7fffffff;
    }
    uVar2 = (*param_1)(local_24,param_2,param_3,param_4);
  }
  return uVar2;
}



/* ===== 8f9e79  __snwscanf_s  size=35 ===== */

/* Library Function - Single Match
    __snwscanf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl __snwscanf_s(wchar_t *_Src,size_t _MaxCount,wchar_t *_Format,...)

{
  int iVar1;
  
  iVar1 = vscan_fn(0x1002ed6e,_Format,0,&stack0x00000010);
  return iVar1;
}



/* ===== 8f9e9c  _realloc  size=524 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ulong uVar5;
  int local_24;
  void *local_20;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
    return pvVar1;
  }
  if (_NewSize == 0) {
    _free(_Memory);
    return (void *)0x0;
  }
  if (_DAT_1006bed4 == 3) {
    do {
      local_20 = (void *)0x0;
      if (0xffffffe0 < _NewSize) goto LAB_008fa075;
      __lock(4);
      local_24 = ___sbh_find_block(_Memory);
      if (local_24 != 0) {
        if (_NewSize <= _DAT_1006bee0) {
          iVar2 = ___sbh_resize_block(local_24,_Memory,_NewSize);
          if (iVar2 == 0) {
            local_20 = (void *)___sbh_alloc_block(_NewSize);
            if (local_20 != (void *)0x0) {
              uVar3 = *(int *)((int)_Memory + -4) - 1;
              if (_NewSize <= uVar3) {
                uVar3 = _NewSize;
              }
              FUN_008fa848(local_20,_Memory,uVar3);
              local_24 = ___sbh_find_block(_Memory);
              ___sbh_free_block(local_24,_Memory);
            }
          }
          else {
            local_20 = _Memory;
          }
        }
        if (local_20 == (void *)0x0) {
          if (_NewSize == 0) {
            _NewSize = 1;
          }
          _NewSize = _NewSize + 0xf & 0xfffffff0;
          local_20 = (void *)(*_DAT_1003b0d4)(_DAT_1006ae2c,0,_NewSize);
          if (local_20 != (void *)0x0) {
            uVar3 = *(int *)((int)_Memory + -4) - 1;
            if (_NewSize <= uVar3) {
              uVar3 = _NewSize;
            }
            FUN_008fa848(local_20,_Memory,uVar3);
            ___sbh_free_block(local_24,_Memory);
          }
        }
      }
      FUN_008f9fe0();
      if (local_24 == 0) {
        if (_NewSize == 0) {
          _NewSize = 1;
        }
        _NewSize = _NewSize + 0xf & 0xfffffff0;
        local_20 = (void *)(*_DAT_1003b0f4)(_DAT_1006ae2c,0,_Memory,_NewSize);
      }
      if (local_20 != (void *)0x0) {
        return local_20;
      }
      if (_DAT_1006ae30 == 0) {
        piVar4 = FID_conflict____doserrno();
        if (local_24 != 0) {
          *piVar4 = 0xc;
          return (void *)0x0;
        }
        goto LAB_008fa0a2;
      }
      iVar2 = __callnewh(_NewSize);
    } while (iVar2 != 0);
    piVar4 = FID_conflict____doserrno();
    if (local_24 != 0) goto LAB_008fa081;
  }
  else {
    do {
      if (0xffffffe0 < _NewSize) goto LAB_008fa075;
      if (_NewSize == 0) {
        _NewSize = 1;
      }
      pvVar1 = (void *)(*_DAT_1003b0f4)(_DAT_1006ae2c,0,_Memory,_NewSize);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_DAT_1006ae30 == 0) {
        piVar4 = FID_conflict____doserrno();
LAB_008fa0a2:
        uVar5 = (*_DAT_1003b22c)();
        iVar2 = __get_errno_from_oserr(uVar5);
        *piVar4 = iVar2;
        return (void *)0x0;
      }
      iVar2 = __callnewh(_NewSize);
    } while (iVar2 != 0);
    piVar4 = FID_conflict____doserrno();
  }
  uVar5 = (*_DAT_1003b22c)();
  iVar2 = __get_errno_from_oserr(uVar5);
  *piVar4 = iVar2;
  return (void *)0x0;
LAB_008fa075:
  __callnewh(_NewSize);
  piVar4 = FID_conflict____doserrno();
LAB_008fa081:
  *piVar4 = 0xc;
  return (void *)0x0;
}



/* ===== 8f9fe0  FUN_008f9fe0  size=9 ===== */

void FUN_008f9fe0(void)

{
  FUN_008fdd5d(4);
  return;
}



/* ===== 8fa0b7  _wcscat_s  size=125 ===== */

/* Library Function - Single Match
    _wcscat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wcscat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  int *piVar2;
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
        piVar2 = FID_conflict____doserrno();
        eVar4 = 0x22;
        *piVar2 = 0x22;
        goto LAB_008fa0d9;
      }
    }
    *_Dst = L'\0';
  }
  piVar2 = FID_conflict____doserrno();
  eVar4 = 0x16;
  *piVar2 = 0x16;
LAB_008fa0d9:
  __invalid_parameter(0,0,0,0,0);
  return eVar4;
}



/* ===== 8fa134  __wcsdup  size=85 ===== */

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
    iVar1 = FUN_008f8342(_Str);
    _Dst = _calloc(iVar1 + 1U,2);
    if (_Dst == (wchar_t *)0x0) {
      _Dst = (wchar_t *)0x0;
    }
    else {
      eVar2 = _wcscpy_s(_Dst,iVar1 + 1U,_Str);
      if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  return _Dst;
}



/* ===== 8fa18c  __msize  size=146 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2008 Release */

size_t __cdecl __msize(void *_Memory)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  size_t local_20;
  
  if (_Memory == (void *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    sVar2 = 0xffffffff;
  }
  else {
    if (_DAT_1006bed4 == 3) {
      __lock(4);
      iVar3 = ___sbh_find_block(_Memory);
      if (iVar3 != 0) {
        local_20 = *(int *)((int)_Memory + -4) - 9;
      }
      FUN_008fa226();
      if (iVar3 != 0) {
        return local_20;
      }
    }
    sVar2 = (*_DAT_1003b0f8)(_DAT_1006ae2c,0,_Memory);
  }
  return sVar2;
}



/* ===== 8fa226  FUN_008fa226  size=9 ===== */

void FUN_008fa226(void)

{
  FUN_008fdd5d(4);
  return;
}



/* ===== 8fa22f  _wcsspn  size=73 ===== */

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
        if (wVar1 == L'\0') goto LAB_008fa26e;
        wVar1 = pwVar2[1];
        pwVar2 = pwVar2 + 1;
      }
      pwVar3 = pwVar3 + 1;
      wVar4 = *pwVar3;
      wVar1 = *_Control;
      pwVar2 = _Control;
    } while (wVar4 != L'\0');
  }
LAB_008fa26e:
  return (int)pwVar3 - (int)_Str >> 1;
}



/* ===== 8fa278  _wcscspn  size=69 ===== */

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
          if (wVar2 == *pwVar1) goto LAB_008fa2b3;
          pwVar3 = pwVar3 + 1;
          wVar2 = *pwVar3;
        } while (wVar2 != L'\0');
      }
      pwVar1 = pwVar1 + 1;
    } while (*pwVar1 != L'\0');
  }
LAB_008fa2b3:
  return (int)pwVar1 - (int)_Str >> 1;
}



/* ===== 8fa2bd  __is_LFH_enabled  size=127 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __is_LFH_enabled
   
   Library: Visual Studio 2008 Release */

undefined4 __is_LFH_enabled(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int local_8;
  
  local_8 = -1;
  if (_DAT_1006a5f8 == 0) {
    iVar1 = (*_DAT_1003b264)(0x100414cc);
    if (iVar1 != 0) {
      uVar2 = (*_DAT_1003b268)(iVar1,0x1003df34);
      _DAT_1006a5fc = __encode_pointer(uVar2);
    }
    _DAT_1006a5f8 = 1;
  }
  iVar1 = __encoded_null();
  if (_DAT_1006a5fc != iVar1) {
    pcVar3 = (code *)__decode_pointer(_DAT_1006a5fc,_DAT_1006ae2c,0,&local_8,4,0);
    iVar1 = (*pcVar3)();
    if ((iVar1 != 0) && (local_8 == 2)) {
      return 1;
    }
  }
  return 0;
}



/* ===== 8fa33c  __expand  size=303 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __expand
   
   Library: Visual Studio 2008 Release */

void * __cdecl __expand(void *_Memory,size_t _NewSize)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  void *pvVar6;
  void *local_20;
  
  if (_Memory == (void *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    return (void *)0x0;
  }
  if (0xffffffe0 < _NewSize) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0xc;
    return (void *)0x0;
  }
  if (_DAT_1006bed4 == 3) {
    __lock(4);
    iVar2 = ___sbh_find_block(_Memory);
    if (((iVar2 != 0) && (local_20 = (void *)0x0, _NewSize <= _DAT_1006bee0)) &&
       (iVar3 = ___sbh_resize_block(iVar2,_Memory,_NewSize), iVar3 != 0)) {
      local_20 = _Memory;
    }
    FUN_008fa42b();
    if (iVar2 != 0) {
      return local_20;
    }
    if (_NewSize == 0) {
      _NewSize = 1;
    }
    _Memory = (void *)(*_DAT_1003b0f4)(_DAT_1006ae2c,0x10,_Memory,_NewSize + 0xf & 0xfffffff0);
    local_20 = _Memory;
    pvVar6 = _Memory;
  }
  else {
    if (_NewSize == 0) {
      _NewSize = 1;
    }
    uVar5 = (*_DAT_1003b0f8)(_DAT_1006ae2c,0,_Memory);
    pvVar6 = (void *)(*_DAT_1003b0f4)(_DAT_1006ae2c,0x10,_Memory,_NewSize);
    if (pvVar6 != (void *)0x0) {
      return pvVar6;
    }
    local_20 = (void *)0x0;
    if ((0x4000 < uVar5) || (uVar5 < _NewSize)) goto LAB_008fa404;
    pvVar6 = (void *)__is_LFH_enabled();
  }
  if (pvVar6 != (void *)0x0) {
    return _Memory;
  }
LAB_008fa404:
  piVar1 = FID_conflict____doserrno();
  uVar4 = (*_DAT_1003b22c)();
  iVar2 = __get_errno_from_oserr(uVar4);
  *piVar1 = iVar2;
  return local_20;
}



/* ===== 8fa42b  FUN_008fa42b  size=9 ===== */

void FUN_008fa42b(void)

{
  FUN_008fdd5d(4);
  return;
}



/* ===== 8fa47c  __cfltcvt_init  size=96 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cfltcvt_init
   
   Library: Visual Studio 2008 Release */

void __cfltcvt_init(void)

{
  _DAT_1004c0c8 = 0x10030add;
  _DAT_1004c0cc = 0x100301c4;
  _DAT_1004c0d0 = 0x10030178;
  _DAT_1004c0d4 = 0x100301b1;
  _DAT_1004c0d8 = 0x1003011a;
  _DAT_1004c0dc = 0x10030add;
  _DAT_1004c0e0 = 0x10030a55;
  _DAT_1004c0e4 = 0x10030136;
  _DAT_1004c0e8 = 0x10030098;
  _DAT_1004c0ec = 0x10030025;
  return;
}



/* ===== 8fa4dc  __fpmath  size=35 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 2008 Release */

void __cdecl __fpmath(int param_1)

{
  __cfltcvt_init();
  _DAT_1006a604 = __ms_p5_mp_test_fdiv();
  if (param_1 != 0) {
    __setdefaultprecision();
  }
  return;
}



/* ===== 8fa508  FUN_008fa508  size=145 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong __fastcall FUN_008fa508(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  uint local_20;
  float fStack_1c;
  
  if (_DAT_1006bef0 == 0) {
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



/* ===== 8fa5b8  __allmul  size=52 ===== */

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



/* ===== 8fa6a8  __alloca_probe  size=43 ===== */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Library: Visual Studio 2008 Release */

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



/* ===== 8fa6f7  _calloc  size=64 ===== */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  pvVar1 = (void *)__calloc_impl(_Count,_Size,&local_8);
  if ((pvVar1 == (void *)0x0) && (local_8 != 0)) {
    piVar2 = FID_conflict____doserrno();
    if (piVar2 != (int *)0x0) {
      piVar2 = FID_conflict____doserrno();
      *piVar2 = local_8;
    }
  }
  return pvVar1;
}



/* ===== 8fa737  ___report_gsfailure  size=262 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___report_gsfailure
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl ___report_gsfailure(void)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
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
  
  _DAT_1006a720 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&stack0x00000000 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(&stack0xfffffffc < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_1006a724 = &stack0x00000004;
  _DAT_1006a660 = 0x10001;
  _DAT_1006a608 = 0xc0000409;
  _DAT_1006a60c = 1;
  local_32c = _DAT_1004bd50;
  local_328 = _DAT_1004bd54;
  _DAT_1006a614 = unaff_retaddr;
  _DAT_1006a6ec = in_GS;
  _DAT_1006a6f0 = in_FS;
  _DAT_1006a6f4 = in_ES;
  _DAT_1006a6f8 = in_DS;
  _DAT_1006a6fc = unaff_EDI;
  _DAT_1006a700 = unaff_ESI;
  _DAT_1006a704 = unaff_EBX;
  _DAT_1006a708 = in_EDX;
  _DAT_1006a70c = in_ECX;
  _DAT_1006a710 = in_EAX;
  _DAT_1006a714 = unaff_EBP;
  _DAT_1006a718 = unaff_retaddr;
  _DAT_1006a71c = in_CS;
  _DAT_1006a728 = in_SS;
  _DAT_1006a658 = (*_DAT_1003b0e0)();
  FUN_009017bc(1);
  (*_DAT_1003b0dc)(0);
  (*_DAT_1003b0d8)(0x1003df58);
  if (_DAT_1006a658 == 0) {
    FUN_009017bc(1);
  }
  uVar1 = (*_DAT_1003b28c)(0xc0000409);
  (*_DAT_1003b270)(uVar1);
  return;
}



/* ===== 8fa848  FUN_008fa848  size=215 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fa848(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x008faa58 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_3 * 4 + 0x10026c00))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x008faa51 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(((uint)param_1 & 3) * 4 + 0x10026b04))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008faa36 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * -4 + 0x10026bb0))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x008faa2b */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x10026c00))();
    return;
  }
  if (((0xff < param_3) && (_DAT_1006bef0 != 0)) && (((uint)param_1 & 0xf) == ((uint)param_2 & 0xf))
     ) {
    __VEC_memcpy();
    return;
  }
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008fa8cc */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * 4 + 0x100269f8))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
                    /* WARNING: Could not emulate address calculation at 0x008fa8a4 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x10026a64))();
    return;
  }
  if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x008fa8c4 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 - 4) * 4 + 0x10026a74))();
    return;
  }
                    /* WARNING: Could not emulate address calculation at 0x008fa8bd */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(((uint)param_1 & 3) * 4 + 0x10026978))();
  return;
}



/* ===== 8fabad  _Type_info_dtor  size=103 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    private: static void __cdecl type_info::_Type_info_dtor(class type_info *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl type_info::_Type_info_dtor(type_info *param_1)

{
  int *_Memory;
  int *piVar1;
  int *piVar2;
  
  __lock(0xe);
  _Memory = _DAT_1006a930;
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)0x1006a92c;
    do {
      piVar2 = piVar1;
      if (_DAT_1006a930 == (int *)0x0) goto LAB_008fabf1;
      piVar1 = _DAT_1006a930;
    } while (*_DAT_1006a930 != *(int *)(param_1 + 4));
    piVar2[1] = _DAT_1006a930[1];
    _free(_Memory);
LAB_008fabf1:
    _free(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_008fac14();
  return;
}



/* ===== 8fac14  FUN_008fac14  size=9 ===== */

void FUN_008fac14(void)

{
  FUN_008fdd5d(0xe);
  return;
}



/* ===== 8fac28  _strcmp  size=135 ===== */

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
      if (bVar4 != *_Str2) goto LAB_008fac6c;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_008fac38;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_008fac6c;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_008fac6c;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_008fac38:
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
LAB_008fac6c:
  return (uint)bVar5 * -2 + 1;
}



/* ===== 8facb0  wcstoxl  size=506 ===== */

/* Library Function - Single Match
    unsigned long __cdecl wcstoxl(struct localeinfo_struct *,wchar_t const *,wchar_t const *
   *,int,int)
   
   Library: Visual Studio 2008 Release */

ulong __cdecl
wcstoxl(localeinfo_struct *param_1,wchar_t *param_2,wchar_t **param_3,int param_4,int param_5)

{
  wchar_t _C;
  wchar_t *pwVar1;
  int *piVar2;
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
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
LAB_008fad49:
    _C = *pwVar8;
    pwVar8 = pwVar1 + 2;
  }
  else if (_C == L'+') goto LAB_008fad49;
  uVar7 = (uint)(ushort)_C;
  if (param_4 == 0) {
    iVar3 = __wchartodigit(uVar7);
    if (iVar3 != 0) {
      param_4 = 10;
      goto LAB_008fadad;
    }
    if ((*pwVar8 != L'x') && (*pwVar8 != L'X')) {
      param_4 = 8;
      goto LAB_008fadad;
    }
    param_4 = 0x10;
  }
  if (((param_4 == 0x10) && (iVar3 = __wchartodigit(uVar7), iVar3 == 0)) &&
     ((*pwVar8 == L'x' || (*pwVar8 == L'X')))) {
    uVar7 = (uint)(ushort)pwVar8[1];
    pwVar8 = pwVar8 + 2;
  }
LAB_008fadad:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  local_c = (uint)(0xffffffff % (ulonglong)(uint)param_4);
  do {
    uVar5 = __wchartodigit(uVar7);
    if (uVar5 == 0xffffffff) {
      uVar6 = (ushort)uVar7;
      if (((uVar6 < 0x41) || (0x5a < uVar6)) && (0x19 < (ushort)(uVar6 - 0x61))) {
LAB_008fae0e:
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
          piVar2 = FID_conflict____doserrno();
          *piVar2 = 0x22;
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
    if ((uint)param_4 <= uVar5) goto LAB_008fae0e;
    if ((uVar9 < uVar4) || ((uVar9 == uVar4 && (uVar5 <= local_c)))) {
      uVar9 = uVar9 * param_4 + uVar5;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (wchar_t **)0x0) goto LAB_008fae0e;
    }
    uVar7 = (uint)(ushort)*pwVar8;
    pwVar8 = pwVar8 + 1;
  } while( true );
}



/* ===== 8faeaa  _wcstol  size=43 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wcstol
   
   Library: Visual Studio 2008 Release */

long __cdecl _wcstol(wchar_t *_Str,wchar_t **_EndPtr,int _Radix)

{
  ulong uVar1;
  localeinfo_struct *plVar2;
  
  if (_DAT_1006adfc == 0) {
    plVar2 = (localeinfo_struct *)0x1004c710;
  }
  else {
    plVar2 = (localeinfo_struct *)0x0;
  }
  uVar1 = wcstoxl(plVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



/* ===== 8faed5  __flsbuf  size=356 ===== */

/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  char *_Buf;
  char *pcVar1;
  FILE *_File_00;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  uint uVar4;
  longlong lVar5;
  uint local_8;
  
  _File_00 = _File;
  _File = (FILE *)__fileno(_File);
  uVar4 = _File_00->_flag;
  if ((uVar4 & 0x82) == 0) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 9;
LAB_008faefb:
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  if ((uVar4 & 0x40) != 0) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x22;
    goto LAB_008faefb;
  }
  if ((uVar4 & 1) != 0) {
    _File_00->_cnt = 0;
    if ((uVar4 & 0x10) == 0) {
      _File_00->_flag = uVar4 | 0x20;
      return -1;
    }
    _File_00->_ptr = _File_00->_base;
    _File_00->_flag = uVar4 & 0xfffffffe;
  }
  uVar4 = _File_00->_flag;
  _File_00->_flag = uVar4 & 0xffffffef | 2;
  _File_00->_cnt = 0;
  local_8 = 0;
  if (((uVar4 & 0x10c) == 0) &&
     (((iVar3 = FUN_008fefcd(), _File_00 != (FILE *)(iVar3 + 0x20) &&
       (iVar3 = FUN_008fefcd(), _File_00 != (FILE *)(iVar3 + 0x40))) ||
      (iVar3 = __isatty((int)_File), iVar3 == 0)))) {
    __getbuf(_File_00);
  }
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar4 = 1;
    local_8 = __write((int)_File,&_Ch,1);
  }
  else {
    _Buf = _File_00->_base;
    pcVar1 = _File_00->_ptr;
    _File_00->_ptr = _Buf + 1;
    uVar4 = (int)pcVar1 - (int)_Buf;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar4 < 1) {
      if ((_File == (FILE *)0xffffffff) || (_File == (FILE *)0xfffffffe)) {
        iVar3 = 0x1004c998;
      }
      else {
        iVar3 = ((uint)_File & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + ((int)_File >> 5) * 4);
      }
      if (((*(byte *)(iVar3 + 4) & 0x20) != 0) &&
         (lVar5 = __lseeki64((int)_File,0x200000000,unaff_EDI), lVar5 == -1)) goto LAB_008fb023;
    }
    else {
      local_8 = __write((int)_File,_Buf,uVar4);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (local_8 == uVar4) {
    return _Ch & 0xff;
  }
LAB_008fb023:
  _File_00->_flag = _File_00->_flag | 0x20;
  return -1;
}



/* ===== 8fb039  write_char  size=47 ===== */

/* Library Function - Single Match
    _write_char
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl write_char(wchar_t param_1)

{
  wint_t wVar1;
  FILE *in_EAX;
  int *unaff_ESI;
  
  if (((in_EAX->_flag & 0x40) == 0) || (in_EAX->_base != (char *)0x0)) {
    wVar1 = __fputwc_nolock(param_1,in_EAX);
    if (wVar1 == 0xffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



/* ===== 8fb068  write_multi_char  size=39 ===== */

/* Library Function - Single Match
    _write_multi_char
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char(param_1);
  } while (*in_EAX != -1);
  return;
}



/* ===== 8fb08f  FUN_008fb08f  size=368 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fb08f(int param_1,ushort *param_2,localeinfo_struct *param_3,undefined4 param_4)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  _LocaleUpdate local_45c [8];
  int local_454;
  char local_450;
  undefined4 local_44c;
  undefined4 local_448;
  ushort *local_444;
  undefined4 local_440;
  int local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  uint local_41c;
  undefined4 local_418;
  undefined4 local_410;
  undefined4 local_40c;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_434 = param_1;
  local_420 = param_4;
  local_44c = 0;
  local_40c = 0;
  local_430 = 0;
  local_410 = 0;
  local_428 = 0;
  local_440 = 0;
  local_42c = 0;
  _LocaleUpdate::_LocaleUpdate(local_45c,param_3);
  if ((local_434 == 0) || (param_2 == (ushort *)0x0)) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  else {
    uVar1 = *param_2;
    uVar4 = 0;
    local_424 = 0;
    local_418 = 0;
    local_448 = 0;
    while (local_41c = (uint)uVar1, uVar1 != 0) {
      local_444 = param_2 + 1;
      if ((ushort)(uVar1 - 0x20) < 0x59) {
        uVar3 = (int)*(char *)(local_41c + 0x1003df58) & 0xf;
      }
      else {
        uVar3 = 0;
      }
      uVar4 = (int)*(char *)(uVar4 + 0x1003df78 + uVar3 * 8) >> 4;
      if (uVar4 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008fb1a9 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar4 * 4 + 0x10027caf))();
        return;
      }
      param_2 = local_444;
      uVar1 = *local_444;
    }
    local_41c = 0;
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8fbc79  FUN_008fbc79  size=424 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fbc79(int param_1,ushort *param_2,localeinfo_struct *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  _LocaleUpdate local_450 [8];
  int local_448;
  char local_444;
  int local_440;
  uint local_438;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  uint local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_410;
  undefined4 local_40c;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_440 = param_1;
  local_41c = param_4;
  local_40c = 0;
  local_430 = 0;
  local_410 = 0;
  local_428 = 0;
  local_42c = 0;
  _LocaleUpdate::_LocaleUpdate(local_450,param_3);
  if (param_1 == 0) {
LAB_008fbce4:
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
  }
  else {
    if (param_2 != (ushort *)0x0) {
      local_420 = (uint)*param_2;
      local_424 = 0;
      local_418 = 0;
      local_438 = 0;
      if (*param_2 != 0) {
        do {
          param_2 = param_2 + 1;
          if ((ushort)((short)local_420 - 0x20U) < 0x59) {
            uVar2 = *(byte *)(local_420 + 0x1003dfb8) & 0xf;
          }
          else {
            uVar2 = 0;
          }
          local_438 = (uint)(*(byte *)(uVar2 * 9 + 0x1003dfd8 + local_438) >> 4);
          if (local_438 == 8) goto LAB_008fbce4;
          if (local_438 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008fbdba */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(local_438 * 4 + 0x100288a1))();
            return;
          }
          local_420 = (uint)*param_2;
        } while (*param_2 != 0);
        if ((local_438 != 0) && (local_438 != 7)) goto LAB_008fbd1f;
      }
      if (local_444 != '\0') {
        *(uint *)(local_448 + 0x70) = *(uint *)(local_448 + 0x70) & 0xfffffffd;
      }
      goto LAB_008fc7e8;
    }
LAB_008fbd1f:
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
  }
  __invalid_parameter(0,0,0,0,0);
  if (local_444 != '\0') {
    *(uint *)(local_448 + 0x70) = *(uint *)(local_448 + 0x70) & 0xfffffffd;
  }
LAB_008fc7e8:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8fc819  write_char  size=51 ===== */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 2008 Release */

void __cdecl write_char(void)

{
  int *piVar1;
  byte in_AL;
  uint uVar2;
  FILE *in_ECX;
  int *unaff_ESI;
  
  if (((in_ECX->_flag & 0x40) == 0) || (in_ECX->_base != (char *)0x0)) {
    piVar1 = &in_ECX->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar2 = __flsbuf((int)(char)in_AL,in_ECX);
    }
    else {
      *in_ECX->_ptr = in_AL;
      in_ECX->_ptr = in_ECX->_ptr + 1;
      uVar2 = (uint)in_AL;
    }
    if (uVar2 == 0xffffffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



/* ===== 8fc84c  write_multi_char  size=38 ===== */

/* Library Function - Single Match
    _write_multi_char
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char();
  } while (*in_EAX != -1);
  return;
}



/* ===== 8fc872  write_string  size=77 ===== */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 2008 Release */

void __cdecl write_string(int param_1)

{
  int *in_EAX;
  int *piVar1;
  int unaff_EDI;
  
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    while (0 < param_1) {
      param_1 = param_1 + -1;
      write_char();
      if (*in_EAX == -1) {
        piVar1 = FID_conflict____doserrno();
        if (*piVar1 != 0x2a) {
          return;
        }
        write_char();
      }
    }
  }
  else {
    *in_EAX = *in_EAX + param_1;
  }
  return;
}



/* ===== 8fc8bf  FUN_008fc8bf  size=520 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fc8bf(FILE *param_1,char *param_2,localeinfo_struct *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  _LocaleUpdate local_254 [8];
  int local_24c;
  char local_248;
  uint local_244;
  char *local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_21c;
  char local_215;
  undefined4 local_214;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_228 = param_4;
  local_214 = 0;
  local_238 = 0;
  local_21c = 0;
  local_234 = 0;
  local_23c = 0;
  _LocaleUpdate::_LocaleUpdate(local_254,param_3);
  if (param_1 == (FILE *)0x0) {
LAB_008fc92a:
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
  }
  else {
    if ((param_1->_flag & 0x40) == 0) {
      uVar2 = __fileno(param_1);
      if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
        iVar3 = 0x1004c998;
      }
      else {
        iVar3 = (uVar2 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + ((int)uVar2 >> 5) * 4);
      }
      if ((*(byte *)(iVar3 + 0x24) & 0x7f) == 0) {
        if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
          iVar3 = 0x1004c998;
        }
        else {
          iVar3 = (uVar2 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + ((int)uVar2 >> 5) * 4);
        }
        if ((*(byte *)(iVar3 + 0x24) & 0x80) == 0) goto LAB_008fc9c3;
      }
      goto LAB_008fc92a;
    }
LAB_008fc9c3:
    if (param_2 == (char *)0x0) goto LAB_008fc92a;
    local_215 = *param_2;
    local_22c = 0;
    local_224 = 0;
    local_244 = 0;
    if (local_215 == '\0') {
LAB_008fd445:
      if (local_248 != '\0') {
        *(uint *)(local_24c + 0x70) = *(uint *)(local_24c + 0x70) & 0xfffffffd;
      }
      goto LAB_008fd45e;
    }
    do {
      param_2 = param_2 + 1;
      uVar2 = 0;
      if ((byte)(local_215 - 0x20U) < 0x59) {
        uVar2 = *(byte *)(local_215 + 0x1003dfb8) & 0xf;
      }
      local_244 = (uint)(*(byte *)(uVar2 * 9 + 0x1003dfd8 + local_244) >> 4);
      local_240 = param_2;
      if (local_244 == 8) goto LAB_008fc92a;
      if (local_244 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008fca51 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(local_244 * 4 + 0x10029517))();
        return;
      }
      local_215 = *param_2;
    } while (local_215 != '\0');
    if ((local_244 == 0) || (local_244 == 7)) goto LAB_008fd445;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
  }
  __invalid_parameter(0,0,0,0,0);
  if (local_248 != '\0') {
    *(uint *)(local_24c + 0x70) = *(uint *)(local_24c + 0x70) & 0xfffffffd;
  }
LAB_008fd45e:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8fd48f  __encode_pointer  size=114 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __encode_pointer
   
   Library: Visual Studio 2008 Release */

undefined4 __encode_pointer(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = _DAT_1003b190;
  iVar1 = (*_DAT_1003b190)(_DAT_1004beec);
  if ((iVar1 != 0) && (_DAT_1004bee8 != -1)) {
    pcVar2 = (code *)(*pcVar2)(_DAT_1004beec,_DAT_1004bee8);
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      pcVar2 = *(code **)(iVar1 + 0x1f8);
      goto LAB_008fd4ef;
    }
  }
  iVar1 = (*_DAT_1003b264)(0x1003e044);
  if ((iVar1 == 0) && (iVar1 = __crt_waiting_on_module_handle(0x1003e044), iVar1 == 0)) {
    return param_1;
  }
  pcVar2 = (code *)(*_DAT_1003b268)(iVar1,0x1003e034);
LAB_008fd4ef:
  if (pcVar2 != (code *)0x0) {
    param_1 = (*pcVar2)(param_1);
  }
  return param_1;
}



/* ===== 8fd501  __encoded_null  size=9 ===== */

/* Library Function - Single Match
    __encoded_null
   
   Library: Visual Studio 2008 Release */

void __encoded_null(void)

{
  __encode_pointer(0);
  return;
}



/* ===== 8fd50a  __decode_pointer  size=114 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __decode_pointer
   
   Library: Visual Studio 2008 Release */

undefined4 __decode_pointer(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = _DAT_1003b190;
  iVar1 = (*_DAT_1003b190)(_DAT_1004beec);
  if ((iVar1 != 0) && (_DAT_1004bee8 != -1)) {
    pcVar2 = (code *)(*pcVar2)(_DAT_1004beec,_DAT_1004bee8);
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      pcVar2 = *(code **)(iVar1 + 0x1fc);
      goto LAB_008fd56a;
    }
  }
  iVar1 = (*_DAT_1003b264)(0x1003e044);
  if ((iVar1 == 0) && (iVar1 = __crt_waiting_on_module_handle(0x1003e044), iVar1 == 0)) {
    return param_1;
  }
  pcVar2 = (code *)(*_DAT_1003b268)(iVar1,0x1003e060);
LAB_008fd56a:
  if (pcVar2 != (code *)0x0) {
    param_1 = (*pcVar2)(param_1);
  }
  return param_1;
}



/* ===== 8fd585  ___fls_getvalue@4  size=26 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___fls_getvalue@4
   
   Library: Visual Studio 2008 Release */

void ___fls_getvalue_4(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(*_DAT_1003b190)(_DAT_1004beec,param_1);
  (*pcVar1)();
  return;
}



/* ===== 8fd59f  FUN_008fd59f  size=6 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008fd59f(void)

{
  return _DAT_1004bee8;
}



/* ===== 8fd5a5  ___set_flsgetvalue  size=52 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___set_flsgetvalue
   
   Library: Visual Studio 2008 Release */

int ___set_flsgetvalue(void)

{
  int iVar1;
  
  iVar1 = (*_DAT_1003b190)(_DAT_1004beec);
  if (iVar1 == 0) {
    iVar1 = __decode_pointer(_DAT_1006a938);
    (*_DAT_1003b178)(_DAT_1004beec,iVar1);
  }
  return iVar1;
}



/* ===== 8fd5d9  ___fls_setvalue@8  size=29 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___fls_setvalue@8
   
   Library: Visual Studio 2008 Release */

void ___fls_setvalue_8(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)__decode_pointer(_DAT_1006a93c,param_1,param_2);
  (*pcVar1)();
  return;
}



/* ===== 8fd5f6  __mtterm  size=61 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 2008 Release */

void __cdecl __mtterm(void)

{
  code *pcVar1;
  
  if (_DAT_1004bee8 != -1) {
    pcVar1 = (code *)__decode_pointer(_DAT_1006a940,_DAT_1004bee8);
    (*pcVar1)();
    _DAT_1004bee8 = -1;
  }
  if (_DAT_1004beec != -1) {
    (*_DAT_1003b0ac)(_DAT_1004beec);
    _DAT_1004beec = -1;
  }
  __mtdeletelocks();
  return;
}



/* ===== 8fd633  __initptd  size=207 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 2008 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*_DAT_1003b264)(0x1003e044);
  if (iVar2 == 0) {
    iVar2 = __crt_waiting_on_module_handle(0x1003e044);
  }
  _Ptd->_pxcptacttab = (void *)0x1003e660;
  _Ptd->_holdrand = 1;
  pcVar1 = _DAT_1003b268;
  if (iVar2 != 0) {
    uVar3 = (*_DAT_1003b268)(iVar2,0x1003e034);
    *(undefined4 *)((_Ptd->_setloc_data)._cacheout + 0x1d) = uVar3;
    uVar3 = (*pcVar1)(iVar2,0x1003e060);
    *(undefined4 *)((_Ptd->_setloc_data)._cacheout + 0x1f) = uVar3;
  }
  _Ptd->_ownlocale = 1;
  *(undefined1 *)((_Ptd->_setloc_data)._cachein + 8) = 0x43;
  *(undefined1 *)((int)(_Ptd->_setloc_data)._cachein + 0x93) = 0x43;
  _Ptd->ptmbcinfo = (pthreadmbcinfo)0x1004c100;
  __lock(0xd);
  (*_DAT_1003b0b8)(_Ptd->ptmbcinfo);
  FUN_008fd708();
  __lock(0xc);
  _Ptd->ptlocinfo = _Locale;
  if (_Locale == (pthreadlocinfo)0x0) {
    _Ptd->ptlocinfo = _DAT_1004c708;
  }
  ___addlocaleref(_Ptd->ptlocinfo);
  FUN_008fd711();
  return;
}



/* ===== 8fd708  FUN_008fd708  size=9 ===== */

void FUN_008fd708(void)

{
  FUN_008fdd5d(0xd);
  return;
}



/* ===== 8fd711  FUN_008fd711  size=9 ===== */

void FUN_008fd711(void)

{
  FUN_008fdd5d(0xc);
  return;
}



/* ===== 8fd71a  __getptd_noexit  size=121 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getptd_noexit
   
   Library: Visual Studio 2008 Release */

_ptiddata __cdecl __getptd_noexit(void)

{
  undefined4 uVar1;
  code *pcVar2;
  _ptiddata _Ptd;
  int iVar3;
  ulong uVar4;
  
  uVar1 = (*_DAT_1003b22c)();
  pcVar2 = (code *)___set_flsgetvalue(_DAT_1004bee8);
  _Ptd = (_ptiddata)(*pcVar2)();
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = __calloc_crt(1,0x214);
    if (_Ptd != (_ptiddata)0x0) {
      pcVar2 = (code *)__decode_pointer(_DAT_1006a93c,_DAT_1004bee8,_Ptd);
      iVar3 = (*pcVar2)();
      if (iVar3 == 0) {
        _free(_Ptd);
        _Ptd = (_ptiddata)0x0;
      }
      else {
        __initptd(_Ptd,(pthreadlocinfo)0x0);
        uVar4 = (*_DAT_1003b238)();
        _Ptd->_thandle = 0xffffffff;
        _Ptd->_tid = uVar4;
      }
    }
  }
  (*_DAT_1003b208)(uVar1);
  return _Ptd;
}



/* ===== 8fd793  __getptd  size=26 ===== */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 2008 Release */

_ptiddata __cdecl __getptd(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x10);
  }
  return p_Var1;
}



/* ===== 8fd7ad  __freefls@4  size=279 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __freefls@4
   
   Library: Visual Studio 2008 Release */

void __freefls_4(void *param_1)

{
  void *_Memory;
  int *piVar1;
  int iVar2;
  
  if (param_1 != (void *)0x0) {
    if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x24));
    }
    if (*(void **)((int)param_1 + 0x2c) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x2c));
    }
    if (*(void **)((int)param_1 + 0x34) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x34));
    }
    if (*(void **)((int)param_1 + 0x3c) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x3c));
    }
    if (*(void **)((int)param_1 + 0x40) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x40));
    }
    if (*(void **)((int)param_1 + 0x44) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x44));
    }
    if (*(void **)((int)param_1 + 0x48) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x48));
    }
    if (*(void **)((int)param_1 + 0x5c) != (void *)0x1003e660) {
      _free(*(void **)((int)param_1 + 0x5c));
    }
    __lock(0xd);
    _Memory = *(void **)((int)param_1 + 0x68);
    if (_Memory != (void *)0x0) {
      iVar2 = (*_DAT_1003b1bc)(_Memory);
      if ((iVar2 == 0) && (_Memory != (void *)0x1004c100)) {
        _free(_Memory);
      }
    }
    FUN_008fd8c7();
    __lock(0xc);
    piVar1 = *(int **)((int)param_1 + 0x6c);
    if (piVar1 != (int *)0x0) {
      ___removelocaleref(piVar1);
      if (((piVar1 != _DAT_1004c708) && (piVar1 != (int *)0x1004c630)) && (*piVar1 == 0)) {
        ___freetlocinfo(piVar1);
      }
    }
    FUN_008fd8d3();
    _free(param_1);
  }
  return;
}



/* ===== 8fd8c7  FUN_008fd8c7  size=9 ===== */

void FUN_008fd8c7(void)

{
  FUN_008fdd5d(0xd);
  return;
}



/* ===== 8fd8d3  FUN_008fd8d3  size=9 ===== */

void FUN_008fd8d3(void)

{
  FUN_008fdd5d(0xc);
  return;
}



/* ===== 8fd8dc  __freeptd  size=110 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 2008 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = _DAT_1003b190;
  if (_DAT_1004bee8 != -1) {
    if ((_Ptd == (_ptiddata)0x0) && (iVar1 = (*_DAT_1003b190)(_DAT_1004beec), iVar1 != 0)) {
      pcVar2 = (code *)(*pcVar2)(_DAT_1004beec,_DAT_1004bee8);
      _Ptd = (_ptiddata)(*pcVar2)();
    }
    pcVar2 = (code *)__decode_pointer(_DAT_1006a93c,_DAT_1004bee8,0);
    (*pcVar2)();
    __freefls_4(_Ptd);
  }
  if (_DAT_1004beec != -1) {
    (*_DAT_1003b178)(_DAT_1004beec,0);
  }
  return;
}



/* ===== 8fd94a  __mtinit  size=397 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 2008 Release */

int __cdecl __mtinit(void)

{
  int iVar1;
  code *pcVar2;
  _ptiddata _Ptd;
  ulong uVar3;
  
  iVar1 = (*_DAT_1003b264)(0x1003e044);
  if (iVar1 == 0) {
    iVar1 = __crt_waiting_on_module_handle(0x1003e044);
  }
  pcVar2 = _DAT_1003b268;
  if (iVar1 != 0) {
    _DAT_1006a934 = (*_DAT_1003b268)(iVar1,0x1003e090);
    _DAT_1006a938 = (*pcVar2)(iVar1,0x1003e084);
    _DAT_1006a93c = (code *)(*pcVar2)(iVar1,0x1003e078);
    _DAT_1006a940 = (*pcVar2)(iVar1,0x1003e070);
    pcVar2 = _DAT_1003b178;
    if ((((_DAT_1006a934 == 0) || (_DAT_1006a938 == 0)) || (_DAT_1006a93c == (code *)0x0)) ||
       (_DAT_1006a940 == 0)) {
      _DAT_1006a938 = _DAT_1003b190;
      _DAT_1006a934 = 0x10029624;
      _DAT_1006a93c = _DAT_1003b178;
      _DAT_1006a940 = _DAT_1003b0ac;
    }
    _DAT_1004beec = (*_DAT_1003b17c)();
    if (_DAT_1004beec == -1) {
      return 0;
    }
    iVar1 = (*pcVar2)(_DAT_1004beec,_DAT_1006a938);
    if (iVar1 == 0) {
      return 0;
    }
    __init_pointers();
    _DAT_1006a934 = __encode_pointer(_DAT_1006a934);
    _DAT_1006a938 = __encode_pointer(_DAT_1006a938);
    _DAT_1006a93c = (code *)__encode_pointer(_DAT_1006a93c);
    _DAT_1006a940 = __encode_pointer(_DAT_1006a940);
    iVar1 = __mtinitlocks();
    if (iVar1 != 0) {
      pcVar2 = (code *)__decode_pointer(_DAT_1006a934,0x10029855);
      _DAT_1004bee8 = (*pcVar2)();
      if ((_DAT_1004bee8 != -1) && (_Ptd = __calloc_crt(1,0x214), _Ptd != (_ptiddata)0x0)) {
        pcVar2 = (code *)__decode_pointer(_DAT_1006a93c,_DAT_1004bee8,_Ptd);
        iVar1 = (*pcVar2)();
        if (iVar1 != 0) {
          __initptd(_Ptd,(pthreadlocinfo)0x0);
          uVar3 = (*_DAT_1003b238)();
          _Ptd->_thandle = 0xffffffff;
          _Ptd->_tid = uVar3;
          return 1;
        }
      }
    }
  }
  __mtterm();
  return 0;
}



/* ===== 8fdad7  __NMSG_WRITE  size=410 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2008 Release */

void __cdecl __NMSG_WRITE(int param_1)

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
    if (param_1 == *(int *)(&DAT_1004bef0 + local_8 * 8)) break;
    local_8 = local_8 + 1;
  } while (local_8 < 0x17);
  uVar2 = local_8;
  if (local_8 < 0x17) {
    iVar3 = __set_error_mode(3);
    if ((iVar3 != 1) && ((iVar3 = __set_error_mode(3), iVar3 != 0 || (_DAT_1006a5f4 != 1)))) {
      if (param_1 == 0xfc) {
        return;
      }
      eVar4 = _strcpy_s(&DAT_1006a948,0x314,(char *)0x1003e640);
      if (eVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      DAT_1006aa65 = 0;
      iVar3 = (*_DAT_1003b100)(0,0x1006a961,0x104);
      if ((iVar3 == 0) &&
         (eVar4 = _strcpy_s((char *)0x1006a961,0x2fb,(char *)0x1003e628), eVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      sVar5 = _strlen((char *)0x1006a961);
      if (0x3c < sVar5 + 1) {
        sVar5 = _strlen((char *)0x1006a961);
        eVar4 = _strncpy_s((char *)(sVar5 + 0x1006a926),0x1006ac5c - (int)(sVar5 + 0x1006a926),
                           (char *)0x1003e624,3);
        if (eVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      eVar4 = _strcat_s(&DAT_1006a948,0x314,(char *)0x1003e620);
      if (eVar4 == 0) {
        eVar4 = _strcat_s(&DAT_1006a948,0x314,*(char **)(local_8 * 8 + 0x1004bef4));
        if (eVar4 == 0) {
          ___crtMessageBoxA(&DAT_1006a948,&DAT_1003e5f8,0x12010);
          return;
        }
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar3 = (*_DAT_1003b0fc)(0xfffffff4);
    if ((iVar3 != 0) && (iVar3 != -1)) {
      uVar7 = 0;
      puVar6 = local_c;
      puVar1 = (undefined4 *)(uVar2 * 8 + 0x1004bef4);
      sVar5 = _strlen((char *)*puVar1);
      (*_DAT_1003b204)(iVar3,*puVar1,sVar5,puVar6,uVar7);
    }
  }
  return;
}



/* ===== 8fdc82  __FF_MSGBANNER  size=57 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
    if (_DAT_1006a5f4 != 1) {
      return;
    }
  }
  __NMSG_WRITE(0xfc);
  __NMSG_WRITE(0xff);
  return;
}



/* ===== 8fdcbb  __mtinitlocks  size=75 ===== */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 2008 Release */

int __cdecl __mtinitlocks(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0x1006ac60;
  do {
    if (*(int *)(&DAT_1004bfac + iVar2 * 8) == 1) {
      *(int *)(&DAT_1004bfa8 + iVar2 * 8) = iVar3;
      iVar3 = iVar3 + 0x18;
      iVar1 = ___crtInitCritSecAndSpinCount(*(int *)(&DAT_1004bfa8 + iVar2 * 8),4000);
      if (iVar1 == 0) {
        *(undefined4 *)(&DAT_1004bfa8 + iVar2 * 8) = 0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}



/* ===== 8fdd06  __mtdeletelocks  size=87 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __mtdeletelocks
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __cdecl __mtdeletelocks(void)

{
  void *_Memory;
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  pcVar1 = _DAT_1003b104;
  puVar2 = (undefined4 *)&DAT_1004bfa8;
  do {
    _Memory = (void *)*puVar2;
    if ((_Memory != (void *)0x0) && (puVar2[1] != 1)) {
      (*pcVar1)(_Memory);
      _free(_Memory);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 2;
  } while ((int)puVar2 < 0x1004c0c8);
  piVar3 = (int *)&DAT_1004bfa8;
  do {
    if ((*piVar3 != 0) && (piVar3[1] == 1)) {
      (*pcVar1)(*piVar3);
    }
    piVar3 = piVar3 + 2;
  } while ((int)piVar3 < 0x1004c0c8);
  return;
}



/* ===== 8fdd5d  FUN_008fdd5d  size=23 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fdd5d(int param_1)

{
  (*_DAT_1003b194)(*(undefined4 *)(&DAT_1004bfa8 + param_1 * 8));
  return;
}



/* ===== 8fdd74  __mtinitlocknum  size=186 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __mtinitlocknum
   
   Library: Visual Studio 2008 Release */

int __cdecl __mtinitlocknum(int _LockNum)

{
  void *_Memory;
  int *piVar1;
  int iVar2;
  int local_20;
  
  iVar2 = 1;
  local_20 = 1;
  if (_DAT_1006ae2c == 0) {
    __FF_MSGBANNER();
    __NMSG_WRITE(0x1e);
    ___crtExitProcess(0xff);
  }
  piVar1 = (int *)(&DAT_1004bfa8 + _LockNum * 8);
  if (*piVar1 == 0) {
    _Memory = __malloc_crt(0x18);
    if (_Memory == (void *)0x0) {
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0xc;
      iVar2 = 0;
    }
    else {
      __lock(10);
      if (*piVar1 == 0) {
        iVar2 = ___crtInitCritSecAndSpinCount(_Memory,4000);
        if (iVar2 == 0) {
          _free(_Memory);
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 0xc;
          local_20 = 0;
        }
        else {
          *piVar1 = (int)_Memory;
        }
      }
      else {
        _free(_Memory);
      }
      FUN_008fde2e();
      iVar2 = local_20;
    }
  }
  return iVar2;
}



/* ===== 8fde2e  FUN_008fde2e  size=9 ===== */

void FUN_008fde2e(void)

{
  FUN_008fdd5d(10);
  return;
}



/* ===== 8fde37  __lock  size=51 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 2008 Release */

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if (*(int *)(&DAT_1004bfa8 + _File * 8) == 0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  (*_DAT_1003b18c)(*(int *)(&DAT_1004bfa8 + _File * 8));
  return;
}



/* ===== 8fde6a  __RTC_Initialize  size=38 ===== */

/* WARNING: Removing unreachable block (ram,0x008fde7e) */
/* WARNING: Removing unreachable block (ram,0x008fde84) */
/* WARNING: Removing unreachable block (ram,0x008fde86) */
/* Library Function - Single Match
    __RTC_Initialize
   
   Library: Visual Studio 2008 Release */

void __RTC_Initialize(void)

{
  return;
}



/* ===== 8fdeb6  __initp_misc_cfltcvt_tab  size=33 ===== */

/* Library Function - Single Match
    __initp_misc_cfltcvt_tab
   
   Library: Visual Studio 2008 Release */

void __initp_misc_cfltcvt_tab(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    puVar1 = (undefined4 *)(&DAT_1004c0c8 + uVar3);
    uVar2 = __encode_pointer(*puVar1);
    uVar3 = uVar3 + 4;
    *puVar1 = uVar2;
  } while (uVar3 < 0x28);
  return;
}



/* ===== 8fded8  __ValidateImageBase  size=53 ===== */

/* Library Function - Single Match
    __ValidateImageBase
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if ((*(short *)pImageBase == 0x5a4d) &&
     (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) {
    return (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b);
  }
  return 0;
}



/* ===== 8fdf18  __FindPESection  size=68 ===== */

/* Library Function - Single Match
    __FindPESection
   
   Library: Visual Studio 2008 Release */

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



/* ===== 8fdf68  __IsNonwritableInCurrentImage  size=166 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __IsNonwritableInCurrentImage
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  undefined4 uStack_10;
  uint local_c;
  undefined4 local_8;
  
  uStack_10 = 0x10024460;
  local_14 = ExceptionList;
  local_c = _DAT_1004bd50 ^ 0x10046ba0;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)0x10000000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)0x10000000,(DWORD_PTR)(pTarget + -0x10000000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ===== 8fe025  terminate  size=44 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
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
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ===== 8fe05e  FUN_008fe05e  size=19 ===== */

void FUN_008fe05e(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_unexpected != (code *)0x0) {
    (*p_Var1->_unexpected)();
  }
  terminate();
  return;
}



/* ===== 8fe071  _inconsistency  size=49 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2008 Release */

void __cdecl _inconsistency(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)__decode_pointer(_DAT_1006adb0);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  terminate();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 8fe0a9  __initp_eh_hooks  size=17 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __initp_eh_hooks
   
   Library: Visual Studio 2008 Release */

void __initp_eh_hooks(void)

{
  _DAT_1006adb0 = __encode_pointer(0x1002a0cd);
  return;
}



/* ===== 8fe0ba  __XcptFilter  size=352 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2008 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  ulong *puVar1;
  code *pcVar2;
  void *pvVar3;
  ulong uVar4;
  _ptiddata p_Var5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  
  p_Var5 = __getptd_noexit();
  iVar7 = 0;
  if (p_Var5 != (_ptiddata)0x0) {
    puVar1 = p_Var5->_pxcptacttab;
    puVar6 = puVar1;
    do {
      if (*puVar6 == _ExceptionNum) break;
      puVar6 = puVar6 + 3;
    } while (puVar6 < puVar1 + _DAT_1004c0fc * 3);
    if ((puVar1 + _DAT_1004c0fc * 3 <= puVar6) || (*puVar6 != _ExceptionNum)) {
      puVar6 = (ulong *)0x0;
    }
    if ((puVar6 == (ulong *)0x0) || (pcVar2 = (code *)puVar6[2], pcVar2 == (code *)0x0)) {
      iVar7 = 0;
    }
    else if (pcVar2 == (code *)0x5) {
      puVar6[2] = 0;
      iVar7 = 1;
    }
    else {
      if (pcVar2 != (code *)0x1) {
        pvVar3 = p_Var5->_tpxcptinfoptrs;
        p_Var5->_tpxcptinfoptrs = _ExceptionPtr;
        if (puVar6[1] == 8) {
          if (_DAT_1004c0f0 < _DAT_1004c0f4 + _DAT_1004c0f0) {
            iVar8 = _DAT_1004c0f0 * 0xc;
            iVar7 = _DAT_1004c0f0;
            do {
              *(undefined4 *)(iVar8 + 8 + (int)p_Var5->_pxcptacttab) = 0;
              iVar7 = iVar7 + 1;
              iVar8 = iVar8 + 0xc;
            } while (iVar7 < _DAT_1004c0f4 + _DAT_1004c0f0);
          }
          uVar4 = *puVar6;
          iVar7 = p_Var5->_tfpecode;
          if (uVar4 == 0xc000008e) {
            p_Var5->_tfpecode = 0x83;
          }
          else if (uVar4 == 0xc0000090) {
            p_Var5->_tfpecode = 0x81;
          }
          else if (uVar4 == 0xc0000091) {
            p_Var5->_tfpecode = 0x84;
          }
          else if (uVar4 == 0xc0000093) {
            p_Var5->_tfpecode = 0x85;
          }
          else if (uVar4 == 0xc000008d) {
            p_Var5->_tfpecode = 0x82;
          }
          else if (uVar4 == 0xc000008f) {
            p_Var5->_tfpecode = 0x86;
          }
          else if (uVar4 == 0xc0000092) {
            p_Var5->_tfpecode = 0x8a;
          }
          (*pcVar2)(8,p_Var5->_tfpecode);
          p_Var5->_tfpecode = iVar7;
        }
        else {
          puVar6[2] = 0;
          (*pcVar2)(puVar6[1]);
        }
        p_Var5->_tpxcptinfoptrs = pvVar3;
      }
      iVar7 = -1;
    }
  }
  return iVar7;
}



/* ===== 8fe21a  ___CppXcptFilter  size=32 ===== */

/* Library Function - Single Match
    ___CppXcptFilter
   
   Library: Visual Studio 2008 Release */

int __cdecl ___CppXcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  int iVar1;
  
  if (_ExceptionNum == 0xe06d7363) {
    iVar1 = __XcptFilter(0xe06d7363,_ExceptionPtr);
    return iVar1;
  }
  return 0;
}



/* ===== 8fe23a  __initp_misc_winsig  size=30 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __initp_misc_winsig
   
   Library: Visual Studio 2008 Release */

void __initp_misc_winsig(undefined4 param_1)

{
  _DAT_1006adb4 = param_1;
  _DAT_1006adb8 = param_1;
  _DAT_1006adbc = param_1;
  _DAT_1006adc0 = param_1;
  return;
}



/* ===== 8fe258  siglookup  size=55 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2008 Release */

uint __cdecl siglookup(uint param_1)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = param_1;
  do {
    if (*(int *)(uVar1 + 4) == in_EDX) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < _DAT_1004c0fc * 0xc + param_1);
  if ((_DAT_1004c0fc * 0xc + param_1 <= uVar1) || (*(int *)(uVar1 + 4) != in_EDX)) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 8fe28f  ___get_sigabrt  size=13 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___get_sigabrt
   
   Library: Visual Studio 2008 Release */

_PHNDLR __cdecl ___get_sigabrt(void)

{
  _PHNDLR p_Var1;
  
  p_Var1 = (_PHNDLR)__decode_pointer(_DAT_1006adbc);
  return p_Var1;
}



/* ===== 8fe29c  _raise  size=411 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2008 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  _ptiddata p_Var6;
  int local_34;
  void *local_30;
  int local_28;
  int local_20;
  
  p_Var6 = (_ptiddata)0x0;
  local_20 = 0;
  if (_SigNum < 0xc) {
    if (_SigNum != 0xb) {
      if (_SigNum == 2) {
        puVar5 = (undefined4 *)&DAT_1006adb4;
        uVar4 = _DAT_1006adb4;
        goto LAB_008fe351;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_008fe32f;
        if (_SigNum != 8) goto LAB_008fe313;
      }
    }
    p_Var6 = __getptd_noexit();
    if (p_Var6 == (_ptiddata)0x0) {
      return -1;
    }
    iVar1 = siglookup(p_Var6->_pxcptacttab);
    puVar5 = (undefined4 *)(iVar1 + 8);
    pcVar3 = (code *)*puVar5;
  }
  else {
    if (_SigNum == 0xf) {
      puVar5 = (undefined4 *)&DAT_1006adc0;
      uVar4 = _DAT_1006adc0;
    }
    else if (_SigNum == 0x15) {
      puVar5 = (undefined4 *)&DAT_1006adb8;
      uVar4 = _DAT_1006adb8;
    }
    else {
      if (_SigNum != 0x16) {
LAB_008fe313:
        piVar2 = FID_conflict____doserrno();
        *piVar2 = 0x16;
        __invalid_parameter(0,0,0,0,0);
        return -1;
      }
LAB_008fe32f:
      puVar5 = (undefined4 *)&DAT_1006adbc;
      uVar4 = _DAT_1006adbc;
    }
LAB_008fe351:
    local_20 = 1;
    pcVar3 = (code *)__decode_pointer(uVar4);
  }
  iVar1 = 0;
  if (pcVar3 == (code *)0x1) {
    return 0;
  }
  if (pcVar3 == (code *)0x0) {
    iVar1 = __exit(3);
  }
  if (local_20 != iVar1) {
    __lock(iVar1);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = p_Var6->_tpxcptinfoptrs;
    p_Var6->_tpxcptinfoptrs = (void *)0x0;
    if (_SigNum == 8) {
      local_34 = p_Var6->_tfpecode;
      p_Var6->_tfpecode = 0x8c;
      goto LAB_008fe3b5;
    }
  }
  else {
LAB_008fe3b5:
    if (_SigNum == 8) {
      for (local_28 = _DAT_1004c0f0; local_28 < _DAT_1004c0f4 + _DAT_1004c0f0;
          local_28 = local_28 + 1) {
        *(undefined4 *)(local_28 * 0xc + 8 + (int)p_Var6->_pxcptacttab) = 0;
      }
      goto LAB_008fe3ef;
    }
  }
  uVar4 = __encoded_null();
  *puVar5 = uVar4;
LAB_008fe3ef:
  FUN_008fe410();
  if (_SigNum == 8) {
    (*pcVar3)(8,p_Var6->_tfpecode);
  }
  else {
    (*pcVar3)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var6->_tpxcptinfoptrs = local_30;
  if (_SigNum == 8) {
    p_Var6->_tfpecode = local_34;
  }
  return 0;
}



/* ===== 8fe410  FUN_008fe410  size=15 ===== */

void FUN_008fe410(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_008fdd5d(0);
  }
  return;
}



/* ===== 8fe44c  FUN_008fe44c  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fe44c(undefined4 param_1)

{
  _DAT_1006adc8 = param_1;
  return;
}



/* ===== 8fe45b  FUN_008fe45b  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fe45b(undefined4 param_1)

{
  _DAT_1006add4 = param_1;
  return;
}



/* ===== 8fe46a  FUN_008fe46a  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fe46a(undefined4 param_1)

{
  _DAT_1006add8 = param_1;
  return;
}



/* ===== 8fe479  ___crtInitCritSecAndSpinCount  size=49 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2008 Release */

undefined4 ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*_DAT_1003b108)(param_1,param_2);
  return uVar1;
}



/* ===== 8fe4d9  FUN_008fe4d9  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fe4d9(undefined4 param_1)

{
  _DAT_1006addc = param_1;
  return;
}



/* ===== 8fe4e8  __callnewh  size=40 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2008 Release */

int __cdecl __callnewh(size_t _Size)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)__decode_pointer(_DAT_1006addc);
  if (pcVar1 != (code *)0x0) {
    iVar2 = (*pcVar1)(_Size);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ===== 8fe510  CPtoLCID  size=47 ===== */

/* Library Function - Single Match
    int __cdecl CPtoLCID(int)
   
   Library: Visual Studio 2008 Release */

int __cdecl CPtoLCID(int param_1)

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



/* ===== 8fe53f  setSBCS  size=100 ===== */

/* Library Function - Single Match
    void __cdecl setSBCS(struct threadmbcinfostruct *)
   
   Library: Visual Studio 2008 Release */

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
    *puVar1 = puVar1[0x1004c100 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)(in_EAX + 0x11d);
  iVar2 = 0x100;
  do {
    *puVar1 = puVar1[0x1004c100 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ===== 8fe5a3  setSBUpLow  size=403 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __cdecl setSBUpLow(struct threadmbcinfostruct *)
   
   Library: Visual Studio 2008 Release */

void __cdecl setSBUpLow(threadmbcinfostruct *param_1)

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
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  iVar2 = (*_DAT_1003b10c)(*(undefined4 *)(unaff_ESI + 4),local_51c);
  if (iVar2 == 0) {
    uVar3 = 0;
    do {
      pcVar1 = (char *)(unaff_ESI + 0x11d + uVar3);
      if (pcVar1 + (-0x61 - (unaff_ESI + 0x11d)) + 0x20 < (char *)0x1a) {
        pbVar6 = (byte *)(unaff_ESI + 0x1d + uVar3);
        *pbVar6 = *pbVar6 | 0x10;
        cVar5 = (char)uVar3 + ' ';
LAB_008fe71c:
        *pcVar1 = cVar5;
      }
      else {
        if (pcVar1 + (-0x61 - (unaff_ESI + 0x11d)) < (char *)0x1a) {
          pbVar6 = (byte *)(unaff_ESI + 0x1d + uVar3);
          *pbVar6 = *pbVar6 | 0x20;
          cVar5 = (char)uVar3 + -0x20;
          goto LAB_008fe71c;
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
          goto LAB_008fe6ba;
        }
        *(undefined1 *)(unaff_ESI + 0x11d + uVar3) = 0;
      }
      else {
        pbVar6 = (byte *)(unaff_ESI + 0x1d + uVar3);
        *pbVar6 = *pbVar6 | 0x10;
        CVar4 = local_208[uVar3];
LAB_008fe6ba:
        *(CHAR *)(unaff_ESI + 0x11d + uVar3) = CVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8fe736  ___updatetmbcinfo  size=152 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___updatetmbcinfo
   
   Library: Visual Studio 2008 Release */

pthreadmbcinfo __cdecl ___updatetmbcinfo(void)

{
  _ptiddata p_Var1;
  int iVar2;
  pthreadmbcinfo _Memory;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & _DAT_1004c624) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xd);
    _Memory = p_Var1->ptmbcinfo;
    if (_Memory != _DAT_1004c528) {
      if (_Memory != (pthreadmbcinfo)0x0) {
        iVar2 = (*_DAT_1003b1bc)(_Memory);
        if ((iVar2 == 0) && (_Memory != (pthreadmbcinfo)0x1004c100)) {
          _free(_Memory);
        }
      }
      p_Var1->ptmbcinfo = _DAT_1004c528;
      _Memory = _DAT_1004c528;
      (*_DAT_1003b0b8)(_DAT_1004c528);
    }
    FUN_008fe7d1();
  }
  else {
    _Memory = p_Var1->ptmbcinfo;
  }
  if (_Memory == (pthreadmbcinfo)0x0) {
    __amsg_exit(0x20);
  }
  return _Memory;
}



/* ===== 8fe7d1  FUN_008fe7d1  size=9 ===== */

void FUN_008fe7d1(void)

{
  FUN_008fdd5d(0xd);
  return;
}



/* ===== 8fe7da  getSystemCP  size=124 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl getSystemCP(int)
   
   Library: Visual Studio 2008 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  int unaff_ESI;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,(localeinfo_struct *)0x0);
  _DAT_1006ade0 = 0;
  if (unaff_ESI == -2) {
    _DAT_1006ade0 = 1;
    iVar1 = (*_DAT_1003b110)();
  }
  else if (unaff_ESI == -3) {
    _DAT_1006ade0 = 1;
    iVar1 = (*_DAT_1003b230)();
  }
  else {
    if (unaff_ESI != -4) {
      if (local_8 == '\0') {
        _DAT_1006ade0 = 0;
        return unaff_ESI;
      }
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      return unaff_ESI;
    }
    iVar1 = *(int *)(local_14[0] + 4);
    _DAT_1006ade0 = 1;
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



/* ===== 8fe856  __setmbcp_nolock  size=485 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp_nolock
   
   Library: Visual Studio 2008 Release */

void __setmbcp_nolock(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  int extraout_ECX;
  undefined2 *puVar8;
  undefined4 extraout_EDX;
  threadmbcinfostruct *unaff_EDI;
  uint local_24;
  byte *local_20;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  uVar3 = getSystemCP((int)unaff_EDI);
  if (uVar3 != 0) {
    local_20 = (byte *)0x0;
    uVar4 = 0;
LAB_008fe894:
    if (*(uint *)(uVar4 + 0x1004c530) != uVar3) goto code_r0x008fe8a0;
    _memset((void *)(param_2 + 0x1c),0,0x101);
    local_24 = 0;
    pbVar7 = (byte *)((int)local_20 * 0x30 + 0x1004c540);
    local_20 = pbVar7;
    do {
      for (; (*pbVar7 != 0 && (bVar2 = pbVar7[1], bVar2 != 0)); pbVar7 = pbVar7 + 2) {
        for (uVar4 = (uint)*pbVar7; uVar4 <= bVar2; uVar4 = uVar4 + 1) {
          pbVar1 = (byte *)(param_2 + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | *(byte *)(local_24 + 0x1004c52c);
          bVar2 = pbVar7[1];
        }
      }
      local_24 = local_24 + 1;
      pbVar7 = local_20 + 8;
      local_20 = pbVar7;
    } while (local_24 < 4);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 8) = 1;
    iVar5 = CPtoLCID((int)unaff_EDI);
    *(int *)(param_2 + 0xc) = iVar5;
    puVar6 = (undefined2 *)(param_2 + 0x10);
    puVar8 = (undefined2 *)(extraout_ECX + 0x1004c534);
    iVar5 = 6;
    do {
      *puVar6 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    goto LAB_008fe9c5;
  }
LAB_008fe881:
  setSBCS(unaff_EDI);
LAB_008fea2c:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
code_r0x008fe8a0:
  local_20 = (byte *)((int)local_20 + 1);
  uVar4 = uVar4 + 0x30;
  if (0xef < uVar4) goto code_r0x008fe8ad;
  goto LAB_008fe894;
code_r0x008fe8ad:
  if (((uVar3 == 65000) || (uVar3 == 0xfde9)) ||
     (iVar5 = (*_DAT_1003b114)(uVar3 & 0xffff), iVar5 == 0)) goto LAB_008fea2c;
  iVar5 = (*_DAT_1003b10c)(uVar3,&local_1c);
  if (iVar5 != 0) {
    _memset((void *)(param_2 + 0x1c),0,0x101);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (local_1c < 2) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      if (local_16[0] != 0) {
        pbVar7 = local_16 + 1;
        do {
          bVar2 = *pbVar7;
          if (bVar2 == 0) break;
          for (uVar3 = (uint)pbVar7[-1]; uVar3 <= bVar2; uVar3 = uVar3 + 1) {
            pbVar1 = (byte *)(param_2 + 0x1d + uVar3);
            *pbVar1 = *pbVar1 | 4;
          }
          pbVar1 = pbVar7 + 1;
          pbVar7 = pbVar7 + 2;
        } while (*pbVar1 != 0);
      }
      pbVar7 = (byte *)(param_2 + 0x1e);
      iVar5 = 0xfe;
      do {
        *pbVar7 = *pbVar7 | 8;
        pbVar7 = pbVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar5 = CPtoLCID((int)unaff_EDI);
      *(int *)(param_2 + 0xc) = iVar5;
      *(undefined4 *)(param_2 + 8) = extraout_EDX;
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
LAB_008fe9c5:
    setSBUpLow(unaff_EDI);
    goto LAB_008fea2c;
  }
  if (_DAT_1006ade0 == 0) goto LAB_008fea2c;
  goto LAB_008fe881;
}



/* ===== 8fea3b  __setmbcp  size=399 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2008 Release */

int __cdecl __setmbcp(int _CodePage)

{
  code *pcVar1;
  _ptiddata p_Var2;
  int iVar3;
  pthreadmbcinfo ptVar4;
  int *piVar5;
  int iVar6;
  pthreadmbcinfo ptVar7;
  pthreadmbcinfo ptVar8;
  int in_stack_ffffffc8;
  int local_24;
  
  local_24 = -1;
  p_Var2 = __getptd();
  ___updatetmbcinfo();
  ptVar4 = p_Var2->ptmbcinfo;
  iVar3 = getSystemCP(in_stack_ffffffc8);
  if (iVar3 == ptVar4->mbcodepage) {
    local_24 = 0;
  }
  else {
    ptVar4 = __malloc_crt(0x220);
    if (ptVar4 != (pthreadmbcinfo)0x0) {
      ptVar7 = p_Var2->ptmbcinfo;
      ptVar8 = ptVar4;
      for (iVar6 = 0x88; iVar6 != 0; iVar6 = iVar6 + -1) {
        ptVar8->refcount = ptVar7->refcount;
        ptVar7 = (pthreadmbcinfo)&ptVar7->mbcodepage;
        ptVar8 = (pthreadmbcinfo)&ptVar8->mbcodepage;
      }
      ptVar4->refcount = 0;
      local_24 = __setmbcp_nolock(iVar3,ptVar4);
      if (local_24 == 0) {
        iVar3 = (*_DAT_1003b1bc)(p_Var2->ptmbcinfo);
        if ((iVar3 == 0) && (p_Var2->ptmbcinfo != (pthreadmbcinfo)0x1004c100)) {
          _free(p_Var2->ptmbcinfo);
        }
        p_Var2->ptmbcinfo = ptVar4;
        pcVar1 = _DAT_1003b0b8;
        (*_DAT_1003b0b8)(ptVar4);
        if (((p_Var2->_ownlocale & 2) == 0) && ((DAT_1004c624 & 1) == 0)) {
          __lock(0xd);
          _DAT_1006adf0 = ptVar4->mbcodepage;
          _DAT_1006adf4 = ptVar4->ismbcodepage;
          _DAT_1006adf8 = *(undefined4 *)ptVar4->mbulinfo;
          for (iVar3 = 0; iVar3 < 5; iVar3 = iVar3 + 1) {
            *(ushort *)(&DAT_1006ade4 + iVar3 * 2) = ptVar4->mbulinfo[iVar3 + 2];
          }
          for (iVar3 = 0; iVar3 < 0x101; iVar3 = iVar3 + 1) {
            *(uchar *)(iVar3 + 0x1004c320) = ptVar4->mbctype[iVar3 + 4];
          }
          for (iVar3 = 0; iVar3 < 0x100; iVar3 = iVar3 + 1) {
            *(uchar *)(iVar3 + 0x1004c428) = ptVar4->mbcasemap[iVar3 + 4];
          }
          iVar3 = (*_DAT_1003b1bc)(_DAT_1004c528);
          if ((iVar3 == 0) && (_DAT_1004c528 != (pthreadmbcinfo)0x1004c100)) {
            _free(_DAT_1004c528);
          }
          _DAT_1004c528 = ptVar4;
          (*pcVar1)(ptVar4);
          FUN_008feb9c();
        }
      }
      else if (local_24 == -1) {
        if (ptVar4 != (pthreadmbcinfo)0x1004c100) {
          _free(ptVar4);
        }
        piVar5 = FID_conflict____doserrno();
        *piVar5 = 0x16;
      }
    }
  }
  return local_24;
}



/* ===== 8feb9c  FUN_008feb9c  size=9 ===== */

void FUN_008feb9c(void)

{
  FUN_008fdd5d(0xd);
  return;
}



/* ===== 8febd5  ___initmbctable  size=30 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2008 Release */

undefined4 ___initmbctable(void)

{
  if (_DAT_1006d034 == 0) {
    __setmbcp(-3);
    _DAT_1006d034 = 1;
  }
  return 0;
}



/* ===== 8febf3  ___freetlocinfo  size=329 ===== */

/* Library Function - Single Match
    ___freetlocinfo
   
   Library: Visual Studio 2008 Release */

void ___freetlocinfo(void *param_1)

{
  int *piVar1;
  int iVar2;
  void *_Memory;
  undefined4 *puVar3;
  
  _Memory = param_1;
  if ((((*(undefined1 **)((int)param_1 + 0xbc) != (undefined1 *)0x0) &&
       (*(undefined1 **)((int)param_1 + 0xbc) != &DAT_1004cd08)) &&
      (*(int **)((int)param_1 + 0xb0) != (int *)0x0)) && (**(int **)((int)param_1 + 0xb0) == 0)) {
    piVar1 = *(int **)((int)param_1 + 0xb8);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      _free(piVar1);
      ___free_lconv_mon(*(undefined4 *)((int)param_1 + 0xbc));
    }
    piVar1 = *(int **)((int)param_1 + 0xb4);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      _free(piVar1);
      ___free_lconv_num(*(undefined4 *)((int)param_1 + 0xbc));
    }
    _free(*(void **)((int)param_1 + 0xb0));
    _free(*(void **)((int)param_1 + 0xbc));
  }
  if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) && (**(int **)((int)param_1 + 0xc0) == 0)) {
    _free((void *)(*(int *)((int)param_1 + 0xc4) + -0xfe));
    _free((void *)(*(int *)((int)param_1 + 0xcc) + -0x80));
    _free((void *)(*(int *)((int)param_1 + 0xd0) + -0x80));
    _free(*(void **)((int)param_1 + 0xc0));
  }
  iVar2 = *(int *)((int)param_1 + 0xd4);
  if ((iVar2 != 0x1004cc48) && (*(int *)(iVar2 + 0xb4) == 0)) {
    ___free_lc_time(iVar2);
    _free(*(void **)((int)param_1 + 0xd4));
  }
  puVar3 = (undefined4 *)((int)param_1 + 0x50);
  param_1 = (void *)0x6;
  do {
    if (((puVar3[-2] != 0x1004c628) && (piVar1 = (int *)*puVar3, piVar1 != (int *)0x0)) &&
       (*piVar1 == 0)) {
      _free(piVar1);
    }
    if (((puVar3[-1] != 0) && (piVar1 = (int *)puVar3[1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      _free(piVar1);
    }
    puVar3 = puVar3 + 4;
    param_1 = (void *)((int)param_1 + -1);
  } while (param_1 != (void *)0x0);
  _free(_Memory);
  return;
}



/* ===== 8fed3c  ___addlocaleref  size=143 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___addlocaleref
   
   Library: Visual Studio 2008 Release */

void ___addlocaleref(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1;
  pcVar1 = _DAT_1003b0b8;
  (*_DAT_1003b0b8)(param_1);
  if (*(int *)(param_1 + 0xb0) != 0) {
    (*pcVar1)(*(int *)(param_1 + 0xb0));
  }
  if (*(int *)(param_1 + 0xb8) != 0) {
    (*pcVar1)(*(int *)(param_1 + 0xb8));
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    (*pcVar1)(*(int *)(param_1 + 0xb4));
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    (*pcVar1)(*(int *)(param_1 + 0xc0));
  }
  piVar3 = (int *)(param_1 + 0x50);
  param_1 = 6;
  do {
    if ((piVar3[-2] != 0x1004c628) && (*piVar3 != 0)) {
      (*pcVar1)(*piVar3);
    }
    if ((piVar3[-1] != 0) && (piVar3[1] != 0)) {
      (*pcVar1)(piVar3[1]);
    }
    piVar3 = piVar3 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  (*pcVar1)(*(int *)(iVar2 + 0xd4) + 0xb4);
  return;
}



/* ===== 8fedcb  ___removelocaleref  size=153 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___removelocaleref
   
   Library: Visual Studio 2008 Release */

int ___removelocaleref(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1;
  pcVar1 = _DAT_1003b1bc;
  if (param_1 != 0) {
    (*_DAT_1003b1bc)(param_1);
    if (*(int *)(param_1 + 0xb0) != 0) {
      (*pcVar1)(*(int *)(param_1 + 0xb0));
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      (*pcVar1)(*(int *)(param_1 + 0xb8));
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      (*pcVar1)(*(int *)(param_1 + 0xb4));
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      (*pcVar1)(*(int *)(param_1 + 0xc0));
    }
    piVar3 = (int *)(param_1 + 0x50);
    param_1 = 6;
    do {
      if ((piVar3[-2] != 0x1004c628) && (*piVar3 != 0)) {
        (*pcVar1)(*piVar3);
      }
      if ((piVar3[-1] != 0) && (piVar3[1] != 0)) {
        (*pcVar1)(piVar3[1]);
      }
      piVar3 = piVar3 + 4;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    (*pcVar1)(*(int *)(iVar2 + 0xd4) + 0xb4);
  }
  return iVar2;
}



/* ===== 8fee64  __updatetlocinfoEx_nolock  size=62 ===== */

/* Library Function - Single Match
    __updatetlocinfoEx_nolock
   
   Library: Visual Studio 2008 Release */

int * __updatetlocinfoEx_nolock(void)

{
  int *piVar1;
  int *in_EAX;
  int *unaff_EDI;
  
  if ((unaff_EDI != (int *)0x0) && (in_EAX != (int *)0x0)) {
    piVar1 = (int *)*in_EAX;
    if (piVar1 != unaff_EDI) {
      *in_EAX = (int)unaff_EDI;
      ___addlocaleref();
      if (piVar1 != (int *)0x0) {
        ___removelocaleref(piVar1);
        if ((*piVar1 == 0) && (piVar1 != (int *)0x1004c630)) {
          ___freetlocinfo(piVar1);
        }
      }
    }
    return unaff_EDI;
  }
  return (int *)0x0;
}



/* ===== 8feea2  ___updatetlocinfo  size=106 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___updatetlocinfo
   
   Library: Visual Studio 2008 Release */

pthreadlocinfo __cdecl ___updatetlocinfo(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & _DAT_1004c624) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xc);
    __updatetlocinfoEx_nolock();
    FUN_008fef0c();
  }
  else {
    p_Var1 = __getptd();
    p_Var1 = (_ptiddata)p_Var1->ptlocinfo;
  }
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x20);
  }
  return (pthreadlocinfo)p_Var1;
}



/* ===== 8fef0c  FUN_008fef0c  size=12 ===== */

void FUN_008fef0c(void)

{
  FUN_008fdd5d(0xc);
  return;
}



/* ===== 8fef18  __towlower_l  size=181 ===== */

/* Library Function - Single Match
    __towlower_l
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __towlower_l(wint_t _C,_locale_t _Locale)

{
  wchar_t *_DWMapFlag;
  wint_t wVar1;
  int iVar2;
  undefined2 in_stack_00000006;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  ushort local_8 [2];
  
  wVar1 = 0xffff;
  if (_C != 0xffff) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,_Locale);
    _DWMapFlag = (local_18.locinfo)->lc_category[0].wlocale;
    if (_DWMapFlag == (wchar_t *)0x0) {
      wVar1 = _C;
      if ((ushort)(_C - 0x41) < 0x1a) {
        wVar1 = _C + 0x20;
      }
    }
    else if (_C < 0x100) {
      iVar2 = __iswctype_l(_C,1,&local_18);
      wVar1 = _C;
      if (iVar2 != 0) {
        wVar1 = (wint_t)*(byte *)((int)local_18.locinfo[1].lc_category[0].wlocale + (__C & 0xffff));
      }
    }
    else {
      iVar2 = ___crtLCMapStringW((LPCWSTR)&local_18,(DWORD)_DWMapFlag,(LPCWSTR)0x100,(int)&_C,
                                 (LPWSTR)0x1,(int)local_8);
      wVar1 = _C;
      if (iVar2 != 0) {
        wVar1 = local_8[0];
      }
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
  }
  return wVar1;
}



/* ===== 8fefcd  FUN_008fefcd  size=6 ===== */

undefined4 FUN_008fefcd(void)

{
  return 0x1004c718;
}



/* ===== 8ff0a4  __lock_file  size=65 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lock_file
   
   Library: Visual Studio 2008 Release */

void __cdecl __lock_file(FILE *_File)

{
  if ((_File < (FILE *)0x1004c718) || ((FILE *)0x1004c978 < _File)) {
    (*_DAT_1003b18c)(_File + 1);
  }
  else {
    __lock(((int)&_File[-0x802639]._base >> 5) + 0x10);
    _File->_flag = _File->_flag | 0x8000;
  }
  return;
}



/* ===== 8ff0e5  __lock_file2  size=50 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lock_file2
   
   Library: Visual Studio 2008 Release */

void __cdecl __lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x10);
    *(uint *)((int)_File + 0xc) = *(uint *)((int)_File + 0xc) | 0x8000;
    return;
  }
  (*_DAT_1003b18c)((int)_File + 0x20);
  return;
}



/* ===== 8ff117  __unlock_file  size=60 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __unlock_file
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x1004c717 < _File) && (_File < (FILE *)0x1004c979)) {
    _File->_flag = _File->_flag & 0xffff7fff;
    FUN_008fdd5d(((int)&_File[-0x802639]._base >> 5) + 0x10);
    return;
  }
  (*_DAT_1003b194)(_File + 1);
  return;
}



/* ===== 8ff153  __unlock_file2  size=47 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __unlock_file2
   
   Library: Visual Studio 2008 Release */

void __cdecl __unlock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    *(uint *)((int)_File + 0xc) = *(uint *)((int)_File + 0xc) & 0xffff7fff;
    FUN_008fdd5d(_Index + 0x10);
    return;
  }
  (*_DAT_1003b194)((int)_File + 0x20);
  return;
}



/* ===== 8ff182  __wopenfile  size=692 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __wopenfile
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl __wopenfile(wchar_t *_Filename,wchar_t *_Mode,int _ShFlag,FILE *_File)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  wchar_t wVar5;
  int *piVar6;
  int iVar7;
  errno_t eVar8;
  uint _OpenFlag;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  uint local_8;
  
  bVar3 = false;
  bVar2 = false;
  bVar4 = false;
  for (pwVar10 = _Mode; *pwVar10 == L' '; pwVar10 = pwVar10 + 1) {
  }
  wVar5 = *pwVar10;
  if (wVar5 == L'a') {
    _OpenFlag = 0x109;
LAB_008ff1f2:
    local_8 = _DAT_1006b060 | 2;
  }
  else {
    if (wVar5 != L'r') {
      if (wVar5 != L'w') goto LAB_008ff1bf;
      _OpenFlag = 0x301;
      goto LAB_008ff1f2;
    }
    _OpenFlag = 0;
    local_8 = _DAT_1006b060 | 1;
  }
  bVar1 = true;
  pwVar10 = pwVar10 + 1;
  wVar5 = *pwVar10;
  if (wVar5 != L'\0') {
    do {
      if (!bVar1) break;
      if ((ushort)wVar5 < 0x54) {
        if (wVar5 == L'S') {
          if (bVar2) goto LAB_008ff320;
          bVar2 = true;
          _OpenFlag = _OpenFlag | 0x20;
        }
        else if (wVar5 != L' ') {
          if (wVar5 == L'+') {
            if ((_OpenFlag & 2) != 0) goto LAB_008ff320;
            _OpenFlag = _OpenFlag & 0xfffffffe | 2;
            local_8 = local_8 & 0xfffffffc | 0x80;
          }
          else if (wVar5 == L',') {
            bVar4 = true;
LAB_008ff320:
            bVar1 = false;
          }
          else if (wVar5 == L'D') {
            if ((_OpenFlag & 0x40) != 0) goto LAB_008ff320;
            _OpenFlag = _OpenFlag | 0x40;
          }
          else if (wVar5 == L'N') {
            _OpenFlag = _OpenFlag | 0x80;
          }
          else {
            if (wVar5 != L'R') goto LAB_008ff1bf;
            if (bVar2) goto LAB_008ff320;
            bVar2 = true;
            _OpenFlag = _OpenFlag | 0x10;
          }
        }
      }
      else if (wVar5 == L'T') {
        if ((_OpenFlag & 0x1000) != 0) goto LAB_008ff320;
        _OpenFlag = _OpenFlag | 0x1000;
      }
      else if (wVar5 == L'b') {
        if ((_OpenFlag & 0xc000) != 0) goto LAB_008ff320;
        _OpenFlag = _OpenFlag | 0x8000;
      }
      else if (wVar5 == L'c') {
        if (bVar3) goto LAB_008ff320;
        local_8 = local_8 | 0x4000;
        bVar3 = true;
      }
      else if (wVar5 == L'n') {
        if (bVar3) goto LAB_008ff320;
        local_8 = local_8 & 0xffffbfff;
        bVar3 = true;
      }
      else {
        if (wVar5 != L't') goto LAB_008ff1bf;
        if ((_OpenFlag & 0xc000) != 0) goto LAB_008ff320;
        _OpenFlag = _OpenFlag | 0x4000;
      }
      pwVar10 = pwVar10 + 1;
      wVar5 = *pwVar10;
    } while (wVar5 != L'\0');
    if (bVar4) {
      for (; *pwVar10 == L' '; pwVar10 = pwVar10 + 1) {
      }
      iVar7 = _wcsncmp((wchar_t *)0x1003e75c,pwVar10,3);
      if (iVar7 != 0) goto LAB_008ff1bf;
      for (pwVar10 = pwVar10 + 3; *pwVar10 == L' '; pwVar10 = pwVar10 + 1) {
      }
      if (*pwVar10 != L'=') goto LAB_008ff1bf;
      do {
        pwVar9 = pwVar10;
        pwVar10 = pwVar9 + 1;
      } while (*pwVar10 == L' ');
      iVar7 = __wcsnicmp(pwVar10,(wchar_t *)0x1003e764,5);
      if (iVar7 == 0) {
        pwVar10 = pwVar9 + 6;
        _OpenFlag = _OpenFlag | 0x40000;
      }
      else {
        iVar7 = __wcsnicmp(pwVar10,(wchar_t *)0x1003e770,8);
        if (iVar7 == 0) {
          pwVar10 = pwVar9 + 9;
          _OpenFlag = _OpenFlag | 0x20000;
        }
        else {
          iVar7 = __wcsnicmp(pwVar10,(wchar_t *)0x1003e784,7);
          if (iVar7 != 0) goto LAB_008ff1bf;
          pwVar10 = pwVar9 + 8;
          _OpenFlag = _OpenFlag | 0x10000;
        }
      }
    }
  }
  for (; *pwVar10 == L' '; pwVar10 = pwVar10 + 1) {
  }
  if (*pwVar10 == L'\0') {
    eVar8 = __wsopen_s((int *)&_Mode,_Filename,_OpenFlag,_ShFlag,0x180);
    if (eVar8 != 0) {
      return (FILE *)0x0;
    }
    _DAT_1006ae20 = _DAT_1006ae20 + 1;
    _File->_flag = local_8;
    _File->_cnt = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_tmpfname = (char *)0x0;
    _File->_file = (int)_Mode;
    return _File;
  }
LAB_008ff1bf:
  piVar6 = FID_conflict____doserrno();
  *piVar6 = 0x16;
  __invalid_parameter(0,0,0,0,0);
  return (FILE *)0x0;
}



/* ===== 8ff436  __getstream  size=300 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getstream
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl __getstream(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  FILE *pFVar6;
  FILE *_File;
  
  pFVar6 = (FILE *)0x0;
  __lock(1);
  iVar5 = 0;
  do {
    _File = pFVar6;
    if (_DAT_1006d020 <= iVar5) {
LAB_008ff534:
      if (_File != (FILE *)0x0) {
        _File->_flag = _File->_flag & 0x8000;
        _File->_cnt = 0;
        _File->_base = (char *)0x0;
        _File->_ptr = (char *)0x0;
        _File->_tmpfname = (char *)0x0;
        _File->_file = -1;
      }
      FUN_008ff565();
      return _File;
    }
    piVar1 = (int *)(_DAT_1006c000 + iVar5 * 4);
    if (*piVar1 == 0) {
      iVar5 = iVar5 * 4;
      pvVar4 = __malloc_crt(0x38);
      *(void **)(iVar5 + _DAT_1006c000) = pvVar4;
      if (*(int *)(_DAT_1006c000 + iVar5) != 0) {
        iVar3 = ___crtInitCritSecAndSpinCount(*(int *)(_DAT_1006c000 + iVar5) + 0x20,4000);
        if (iVar3 == 0) {
          _free(*(void **)(iVar5 + _DAT_1006c000));
          *(undefined4 *)(iVar5 + _DAT_1006c000) = 0;
        }
        else {
          (*_DAT_1003b18c)(*(int *)(iVar5 + _DAT_1006c000) + 0x20);
          _File = *(FILE **)(iVar5 + _DAT_1006c000);
          _File->_flag = 0;
        }
      }
      goto LAB_008ff534;
    }
    uVar2 = *(uint *)(*piVar1 + 0xc);
    if (((uVar2 & 0x83) == 0) && ((uVar2 & 0x8000) == 0)) {
      if ((iVar5 - 3U < 0x11) && (iVar3 = __mtinitlocknum(iVar5 + 0x10), iVar3 == 0))
      goto LAB_008ff534;
      __lock_file2(iVar5,*(void **)(_DAT_1006c000 + iVar5 * 4));
      _File = *(FILE **)(_DAT_1006c000 + iVar5 * 4);
      if ((_File->_flag & 0x83) == 0) goto LAB_008ff534;
      __unlock_file2(iVar5,_File);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}



/* ===== 8ff565  FUN_008ff565  size=9 ===== */

void FUN_008ff565(void)

{
  FUN_008fdd5d(1);
  return;
}



/* ===== 8ff570  __local_unwind4  size=144 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __local_unwind4
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __local_unwind4(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvStack_28;
  undefined4 uStack_24;
  uint local_20;
  uint uStack_1c;
  int iStack_18;
  uint *puStack_14;
  
  puStack_14 = param_1;
  iStack_18 = param_2;
  uStack_1c = param_3;
  uStack_24 = 0x1002b6a8;
  pvStack_28 = ExceptionList;
  local_20 = _DAT_1004bd50 ^ (uint)&pvStack_28;
  ExceptionList = &pvStack_28;
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((uVar2 == 0xfffffffe) || ((param_3 != 0xfffffffe && (uVar2 <= param_3)))) break;
    puVar1 = (undefined4 *)((*(uint *)(param_2 + 8) ^ *param_1) + 0x10 + uVar2 * 0xc);
    *(undefined4 *)(param_2 + 0xc) = *puVar1;
    if (puVar1[1] == 0) {
      __NLG_Notify(0x101);
      FUN_00907630();
    }
  }
  ExceptionList = pvStack_28;
  return;
}



/* ===== 8ff662  _EH4_CallFilterFunc  size=23 ===== */

/* Library Function - Single Match
    @_EH4_CallFilterFunc@8
   
   Library: Visual Studio 2008 Release
   __fastcall _EH4_CallFilterFunc,8 */

void __fastcall _EH4_CallFilterFunc(code *param_1)

{
  (*param_1)();
  return;
}



/* ===== 8ff679  _EH4_TransferToHandler  size=25 ===== */

/* Library Function - Single Match
    @_EH4_TransferToHandler@8
   
   Library: Visual Studio 2008 Release
   __fastcall _EH4_TransferToHandler,8 */

void __fastcall _EH4_TransferToHandler(code *UNRECOVERED_JUMPTABLE)

{
  __NLG_Notify(1);
                    /* WARNING: Could not recover jumptable at 0x008ff690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ===== 8ff692  _EH4_GlobalUnwind  size=26 ===== */

/* Library Function - Single Match
    @_EH4_GlobalUnwind@4
   
   Library: Visual Studio 2008 Release
   __fastcall _EH4_GlobalUnwind,4 */

void __fastcall _EH4_GlobalUnwind(undefined4 param_1)

{
  FUN_0090b426(param_1,0x1002b74f,0,0);
  return;
}



/* ===== 8ff6ac  _EH4_LocalUnwind  size=23 ===== */

/* Library Function - Single Match
    @_EH4_LocalUnwind@16
   
   Library: Visual Studio 2008 Release
   __fastcall _EH4_LocalUnwind,16 */

void __fastcall
_EH4_LocalUnwind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __local_unwind4(param_4,param_1,param_2);
  return;
}



/* ===== 8ff6c3  __lseek_nolock  size=117 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek_nolock
   
   Library: Visual Studio 2008 Release */

long __cdecl __lseek_nolock(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  intptr_t iVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  
  iVar2 = __get_osfhandle(_FileHandle);
  if (iVar2 == -1) {
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 9;
    lVar4 = -1;
  }
  else {
    lVar4 = (*_DAT_1003b200)(iVar2,_Offset,0,_Origin);
    if (lVar4 == -1) {
      uVar5 = (*_DAT_1003b22c)();
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 +
                       (_FileHandle & 0x1fU) * 0x40);
      *pbVar1 = *pbVar1 & 0xfd;
    }
    else {
      __dosmaperr(uVar5);
      lVar4 = -1;
    }
  }
  return lVar4;
}



/* ===== 8ff738  __lseek  size=210 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2008 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  int *piVar1;
  int iVar2;
  long local_20;
  
  if (_FileHandle == -2) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < _DAT_1006bef4)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) == 0) {
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 9;
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __lseek_nolock(_FileHandle,_Offset,_Origin);
        }
        FUN_008ff80a();
        return local_20;
      }
    }
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    __invalid_parameter(0,0,0,0,0);
  }
  return -1;
}



/* ===== 8ff80a  FUN_008ff80a  size=10 ===== */

void FUN_008ff80a(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 8ff814  __fileno  size=50 ===== */

/* Library Function - Single Match
    __fileno
   
   Library: Visual Studio 2008 Release */

int __cdecl __fileno(FILE *_File)

{
  int *piVar1;
  int iVar2;
  
  if (_File == (FILE *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    iVar2 = _File->_file;
  }
  return iVar2;
}



/* ===== 8ff846  __flush  size=104 ===== */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 2008 Release */

int __cdecl __flush(FILE *_File)

{
  int _FileHandle;
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *_Buf;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _Buf = _File->_base;
    uVar3 = (int)_File->_ptr - (int)_Buf;
    if (0 < (int)uVar3) {
      uVar1 = uVar3;
      _FileHandle = __fileno(_File);
      uVar1 = __write(_FileHandle,_Buf,uVar1);
      if (uVar1 == uVar3) {
        if ((char)_File->_flag < '\0') {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return iVar2;
}



/* ===== 8ff8ae  __fflush_nolock  size=72 ===== */

/* Library Function - Single Match
    __fflush_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    iVar1 = __flush(_File);
    if (iVar1 == 0) {
      if ((_File->_flag & 0x4000U) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = __fileno(_File);
        iVar1 = __commit(iVar1);
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* ===== 8ff8f6  flsall  size=187 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _flsall
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl flsall(int param_1)

{
  int *piVar1;
  void *_File;
  FILE *_File_00;
  int iVar2;
  int _Index;
  int local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = 0;
  __lock(1);
  for (_Index = 0; _Index < _DAT_1006d020; _Index = _Index + 1) {
    piVar1 = (int *)(_DAT_1006c000 + _Index * 4);
    if ((*piVar1 != 0) && (_File = (void *)*piVar1, (*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
      __lock_file2(_Index,_File);
      _File_00 = *(FILE **)(_DAT_1006c000 + _Index * 4);
      if ((_File_00->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_nolock(_File_00);
          if (iVar2 != -1) {
            local_20 = local_20 + 1;
          }
        }
        else if ((param_1 == 0) && ((_File_00->_flag & 2U) != 0)) {
          iVar2 = __fflush_nolock(_File_00);
          if (iVar2 == -1) {
            local_28 = -1;
          }
        }
      }
      FUN_008ff998();
    }
  }
  FUN_008ff9c7();
  if (param_1 != 1) {
    local_20 = local_28;
  }
  return local_20;
}



/* ===== 8ff998  FUN_008ff998  size=17 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ff998(void)

{
  int unaff_ESI;
  
  __unlock_file2(unaff_ESI,*(void **)(_DAT_1006c000 + unaff_ESI * 4));
  return;
}



/* ===== 8ff9c7  FUN_008ff9c7  size=9 ===== */

void FUN_008ff9c7(void)

{
  FUN_008fdd5d(1);
  return;
}



/* ===== 8ff9d9  __ioinit  size=582 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 2008 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  undefined1 local_68 [50];
  short local_36;
  int *local_34;
  uint local_24;
  byte *local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x8ff9e5;
  local_8 = 0;
  (*_DAT_1003b120)(local_68);
  local_8 = 0xfffffffe;
  puVar2 = __calloc_crt(0x20,0x40);
  if (puVar2 == (undefined4 *)0x0) {
LAB_008ffc24:
    iVar7 = -1;
  }
  else {
    _DAT_1006bef4 = 0x20;
    _DAT_1006bf00 = puVar2;
    for (; puVar2 < _DAT_1006bf00 + 0x200; puVar2 = puVar2 + 0x10) {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      *(undefined1 *)(puVar2 + 9) = 0;
      *(undefined1 *)((int)puVar2 + 0x25) = 10;
      *(undefined1 *)((int)puVar2 + 0x26) = 10;
      puVar2[0xe] = 0;
      *(undefined1 *)(puVar2 + 0xd) = 0;
    }
    if ((local_36 != 0) && (local_34 != (int *)0x0)) {
      iVar7 = *local_34;
      pbVar5 = (byte *)(local_34 + 1);
      local_20 = pbVar5 + iVar7;
      if (0x7ff < iVar7) {
        iVar7 = 0x800;
      }
      local_24 = 1;
      while ((iVar3 = iVar7, _DAT_1006bef4 < iVar7 &&
             (puVar2 = __calloc_crt(0x20,0x40), iVar3 = _DAT_1006bef4, puVar2 != (undefined4 *)0x0))
            ) {
        *(undefined4 **)(&DAT_1006bf00 + local_24 * 4) = puVar2;
        _DAT_1006bef4 = _DAT_1006bef4 + 0x20;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x200; puVar2 = puVar2 + 0x10) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar2[2] = 0;
          *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) & 0x80;
          *(undefined1 *)((int)puVar2 + 0x25) = 10;
          *(undefined1 *)((int)puVar2 + 0x26) = 10;
          puVar2[0xe] = 0;
          *(undefined1 *)(puVar2 + 0xd) = 0;
          puVar1 = *(undefined4 **)(&DAT_1006bf00 + local_24 * 4);
        }
        local_24 = local_24 + 1;
      }
      local_24 = 0;
      if (0 < iVar3) {
        do {
          iVar7 = *(int *)local_20;
          if ((((iVar7 != -1) && (iVar7 != -2)) && ((*pbVar5 & 1) != 0)) &&
             (((*pbVar5 & 8) != 0 || (iVar7 = (*_DAT_1003b11c)(iVar7), iVar7 != 0)))) {
            puVar2 = (undefined4 *)
                     ((local_24 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + ((int)local_24 >> 5) * 4))
            ;
            *puVar2 = *(undefined4 *)local_20;
            *(byte *)(puVar2 + 1) = *pbVar5;
            iVar7 = ___crtInitCritSecAndSpinCount(puVar2 + 3,4000);
            if (iVar7 == 0) goto LAB_008ffc24;
            puVar2[2] = puVar2[2] + 1;
          }
          local_24 = local_24 + 1;
          pbVar5 = pbVar5 + 1;
          local_20 = local_20 + 4;
        } while ((int)local_24 < iVar3);
      }
    }
    iVar7 = 0;
    do {
      piVar6 = _DAT_1006bf00 + iVar7 * 0x10;
      if ((*piVar6 == -1) || (*piVar6 == -2)) {
        *(undefined1 *)(piVar6 + 1) = 0x81;
        if (iVar7 == 0) {
          iVar3 = -10;
        }
        else {
          iVar3 = -0xb - (uint)(iVar7 != 1);
        }
        iVar3 = (*_DAT_1003b0fc)(iVar3);
        if (((iVar3 == -1) || (iVar3 == 0)) || (uVar4 = (*_DAT_1003b11c)(iVar3), uVar4 == 0)) {
          *(byte *)(piVar6 + 1) = *(byte *)(piVar6 + 1) | 0x40;
          *piVar6 = -2;
        }
        else {
          *piVar6 = iVar3;
          if ((uVar4 & 0xff) == 2) {
            *(byte *)(piVar6 + 1) = *(byte *)(piVar6 + 1) | 0x40;
          }
          else if ((uVar4 & 0xff) == 3) {
            *(byte *)(piVar6 + 1) = *(byte *)(piVar6 + 1) | 8;
          }
          iVar3 = ___crtInitCritSecAndSpinCount(piVar6 + 3,4000);
          if (iVar3 == 0) goto LAB_008ffc24;
          piVar6[2] = piVar6[2] + 1;
        }
      }
      else {
        *(byte *)(piVar6 + 1) = *(byte *)(piVar6 + 1) | 0x80;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    (*_DAT_1003b118)(_DAT_1006bef4);
    iVar7 = 0;
  }
  return iVar7;
}



/* ===== 8ffc2d  __ioterm  size=78 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 2008 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = (uint *)&DAT_1006bf00;
  do {
    uVar3 = *puVar2;
    uVar1 = uVar3;
    if (uVar3 != 0) {
      for (; uVar3 < uVar1 + 0x800; uVar3 = uVar3 + 0x40) {
        if (*(int *)(uVar3 + 8) != 0) {
          (*_DAT_1003b104)(uVar3 + 0xc);
        }
        uVar1 = *puVar2;
      }
      _free((void *)*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x1006c000);
  return;
}



/* ===== 8ffc7b  __filbuf  size=299 ===== */

/* Library Function - Single Match
    __filbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl __filbuf(FILE *_File)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *_DstBuf;
  
  if (_File == (FILE *)0x0) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
    uVar4 = _File->_flag;
    if (((uVar4 & 0x83) != 0) && ((uVar4 & 0x40) == 0)) {
      if ((uVar4 & 2) == 0) {
        _File->_flag = uVar4 | 1;
        if ((uVar4 & 0x10c) == 0) {
          __getbuf(_File);
        }
        else {
          _File->_ptr = _File->_base;
        }
        uVar4 = _File->_bufsiz;
        _DstBuf = _File->_base;
        iVar3 = __fileno(_File);
        iVar3 = __read(iVar3,_DstBuf,uVar4);
        _File->_cnt = iVar3;
        if ((iVar3 != 0) && (iVar3 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar3 = __fileno(_File);
            if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
              iVar3 = 0x1004c998;
            }
            else {
              iVar3 = __fileno(_File);
              uVar4 = __fileno(_File);
              iVar3 = (uVar4 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar3 >> 5) * 4);
            }
            if ((*(byte *)(iVar3 + 4) & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) &&
             ((_File->_flag & 0x400U) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -1;
          bVar1 = *_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
          return (uint)bVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar4 | 0x20;
      }
    }
  }
  return -1;
}



/* ===== 8ffda6  __read_nolock  size=1474 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __read_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __read_nolock(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int unaff_EDI;
  bool bVar13;
  longlong lVar14;
  undefined2 uVar15;
  uint local_1c;
  int local_18;
  byte *local_14;
  byte *local_10;
  undefined2 local_c;
  char local_6;
  char local_5;
  
  uVar1 = _MaxCharCount;
  local_18 = -2;
  if (_FileHandle == -2) {
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 0;
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 9;
    return -1;
  }
  if ((_FileHandle < 0) || (_DAT_1006bef4 <= (uint)_FileHandle)) {
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 0;
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 9;
    __invalid_parameter(0,0,0,0,0);
    return -1;
  }
  piVar4 = (int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4);
  iVar12 = (_FileHandle & 0x1fU) * 0x40;
  bVar2 = *(byte *)(*piVar4 + iVar12 + 4);
  if ((bVar2 & 1) == 0) {
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 0;
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 9;
    goto LAB_008ffeb0;
  }
  if (_MaxCharCount < 0x80000000) {
    local_14 = (byte *)0x0;
    if ((_MaxCharCount == 0) || ((bVar2 & 2) != 0)) {
      return 0;
    }
    if (_DstBuf != (void *)0x0) {
      local_6 = (char)(*(char *)(*piVar4 + iVar12 + 0x24) * '\x02') >> 1;
      if (local_6 == '\x01') {
        if ((~_MaxCharCount & 1) == 0) goto LAB_008ffe9e;
        uVar5 = _MaxCharCount >> 1;
        _MaxCharCount = 4;
        if (3 < uVar5) {
          _MaxCharCount = uVar5;
        }
        local_10 = __malloc_crt(_MaxCharCount);
        if (local_10 == (byte *)0x0) {
          piVar4 = FID_conflict____doserrno();
          *piVar4 = 0xc;
          piVar4 = FID_conflict____doserrno();
          *piVar4 = 8;
          return -1;
        }
        lVar14 = __lseeki64_nolock(_FileHandle,0x100000000,unaff_EDI);
        iVar11 = *piVar4;
        *(int *)(iVar12 + 0x28 + iVar11) = (int)lVar14;
        *(int *)(iVar12 + 0x2c + iVar11) = (int)((ulonglong)lVar14 >> 0x20);
      }
      else {
        if (local_6 == '\x02') {
          if ((~_MaxCharCount & 1) == 0) goto LAB_008ffe9e;
          _MaxCharCount = _MaxCharCount & 0xfffffffe;
        }
        local_10 = _DstBuf;
      }
      pbVar6 = local_10;
      uVar5 = _MaxCharCount;
      if ((((*(byte *)(*piVar4 + iVar12 + 4) & 0x48) != 0) &&
          (bVar2 = *(byte *)(*piVar4 + iVar12 + 5), bVar2 != 10)) && (_MaxCharCount != 0)) {
        *local_10 = bVar2;
        pbVar6 = local_10 + 1;
        uVar5 = _MaxCharCount - 1;
        local_14 = (byte *)0x1;
        *(undefined1 *)(iVar12 + 5 + *piVar4) = 10;
        if (((local_6 != '\0') && (bVar2 = *(byte *)(iVar12 + 0x25 + *piVar4), bVar2 != 10)) &&
           (uVar5 != 0)) {
          *pbVar6 = bVar2;
          pbVar6 = local_10 + 2;
          uVar5 = _MaxCharCount - 2;
          local_14 = (byte *)0x2;
          *(undefined1 *)(iVar12 + 0x25 + *piVar4) = 10;
          if (((local_6 == '\x01') && (bVar2 = *(byte *)(iVar12 + 0x26 + *piVar4), bVar2 != 10)) &&
             (uVar5 != 0)) {
            *pbVar6 = bVar2;
            pbVar6 = local_10 + 3;
            local_14 = (byte *)0x3;
            *(undefined1 *)(iVar12 + 0x26 + *piVar4) = 10;
            uVar5 = _MaxCharCount - 3;
          }
        }
      }
      _MaxCharCount = uVar5;
      iVar11 = *(int *)(iVar12 + *piVar4);
      iVar7 = (*_DAT_1003b1a4)(iVar11,pbVar6,_MaxCharCount,&local_1c,0);
      if (((iVar7 == 0) || ((int)local_1c < 0)) || (_MaxCharCount < local_1c)) {
        uVar8 = (*_DAT_1003b22c)();
        if (uVar8 != 5) {
          if (uVar8 == 0x6d) {
            local_18 = 0;
            goto LAB_009001bd;
          }
          goto LAB_009001b2;
        }
        piVar4 = FID_conflict____doserrno();
        *piVar4 = 9;
        piVar4 = FID_conflict____doserrno();
        *piVar4 = 5;
      }
      else {
        local_14 = (byte *)((int)local_14 + local_1c);
        pbVar6 = (byte *)(iVar12 + 4 + *piVar4);
        if ((*pbVar6 & 0x80) == 0) goto LAB_009001bd;
        if (local_6 == '\x02') {
          if ((local_1c == 0) || (*(short *)local_10 != 10)) {
            *pbVar6 = *pbVar6 & 0xfb;
          }
          else {
            *pbVar6 = *pbVar6 | 4;
          }
          local_14 = local_10 + (int)local_14;
          _MaxCharCount = (uint)local_10;
          pbVar6 = local_10;
          if (local_10 < local_14) {
            do {
              sVar3 = *(short *)_MaxCharCount;
              if (sVar3 == 0x1a) {
                pbVar10 = (byte *)(iVar12 + 4 + *piVar4);
                if ((*pbVar10 & 0x40) == 0) {
                  *pbVar10 = *pbVar10 | 2;
                }
                else {
                  *(undefined2 *)pbVar6 = *(undefined2 *)_MaxCharCount;
                  pbVar6 = pbVar6 + 2;
                }
                break;
              }
              if (sVar3 == 0xd) {
                if (_MaxCharCount < local_14 + -2) {
                  if (*(short *)(_MaxCharCount + 2) == 10) {
                    uVar1 = _MaxCharCount + 4;
                    goto LAB_00900260;
                  }
LAB_009002f3:
                  _MaxCharCount = _MaxCharCount + 2;
                  uVar15 = 0xd;
LAB_009002f5:
                  *(undefined2 *)pbVar6 = uVar15;
                }
                else {
                  uVar1 = _MaxCharCount + 2;
                  iVar7 = (*_DAT_1003b1a4)(*(undefined4 *)(iVar12 + *piVar4),&local_c,2,&local_1c,0)
                  ;
                  if (((iVar7 == 0) && (iVar7 = (*_DAT_1003b22c)(), iVar7 != 0)) || (local_1c == 0))
                  goto LAB_009002f3;
                  if ((*(byte *)(iVar12 + 4 + *piVar4) & 0x48) == 0) {
                    if ((pbVar6 == local_10) && (local_c == 10)) goto LAB_00900260;
                    __lseeki64_nolock(_FileHandle,0x1ffffffff,iVar11);
                    if (local_c == 10) goto LAB_009002fb;
                    goto LAB_009002f3;
                  }
                  if (local_c == 10) {
LAB_00900260:
                    _MaxCharCount = uVar1;
                    uVar15 = 10;
                    goto LAB_009002f5;
                  }
                  pbVar6[0] = 0xd;
                  pbVar6[1] = 0;
                  *(undefined1 *)(iVar12 + 5 + *piVar4) = (undefined1)local_c;
                  *(undefined1 *)(iVar12 + 0x25 + *piVar4) = local_c._1_1_;
                  *(undefined1 *)(iVar12 + 0x26 + *piVar4) = 10;
                  _MaxCharCount = uVar1;
                }
                pbVar6 = pbVar6 + 2;
                uVar1 = _MaxCharCount;
              }
              else {
                *(short *)pbVar6 = sVar3;
                pbVar6 = pbVar6 + 2;
                uVar1 = _MaxCharCount + 2;
              }
LAB_009002fb:
              _MaxCharCount = uVar1;
            } while (_MaxCharCount < local_14);
          }
          local_14 = (byte *)((int)pbVar6 - (int)local_10);
          goto LAB_009001bd;
        }
        if ((local_1c == 0) || (*local_10 != 10)) {
          *pbVar6 = *pbVar6 & 0xfb;
        }
        else {
          *pbVar6 = *pbVar6 | 4;
        }
        local_14 = local_10 + (int)local_14;
        _MaxCharCount = (uint)local_10;
        pbVar6 = local_10;
        if (local_10 < local_14) {
          do {
            bVar2 = *(byte *)_MaxCharCount;
            if (bVar2 == 0x1a) {
              pbVar10 = (byte *)(iVar12 + 4 + *piVar4);
              if ((*pbVar10 & 0x40) == 0) {
                *pbVar10 = *pbVar10 | 2;
              }
              else {
                *pbVar6 = *(byte *)_MaxCharCount;
                pbVar6 = pbVar6 + 1;
              }
              break;
            }
            if (bVar2 == 0xd) {
              if (_MaxCharCount < local_14 + -1) {
                if (*(char *)(_MaxCharCount + 1) == '\n') {
                  uVar5 = _MaxCharCount + 2;
                  goto LAB_0090003d;
                }
LAB_009000b4:
                _MaxCharCount = _MaxCharCount + 1;
                *pbVar6 = 0xd;
              }
              else {
                uVar5 = _MaxCharCount + 1;
                iVar7 = (*_DAT_1003b1a4)(*(undefined4 *)(iVar12 + *piVar4),&local_5,1,&local_1c,0);
                if (((iVar7 == 0) && (iVar7 = (*_DAT_1003b22c)(), iVar7 != 0)) || (local_1c == 0))
                goto LAB_009000b4;
                if ((*(byte *)(iVar12 + 4 + *piVar4) & 0x48) == 0) {
                  if ((pbVar6 == local_10) && (local_5 == '\n')) goto LAB_0090003d;
                  __lseeki64_nolock(_FileHandle,0x1ffffffff,iVar11);
                  if (local_5 == '\n') goto LAB_009000b8;
                  goto LAB_009000b4;
                }
                if (local_5 == '\n') {
LAB_0090003d:
                  _MaxCharCount = uVar5;
                  *pbVar6 = 10;
                }
                else {
                  *pbVar6 = 0xd;
                  *(char *)(iVar12 + 5 + *piVar4) = local_5;
                  _MaxCharCount = uVar5;
                }
              }
              pbVar6 = pbVar6 + 1;
              uVar5 = _MaxCharCount;
            }
            else {
              *pbVar6 = bVar2;
              pbVar6 = pbVar6 + 1;
              uVar5 = _MaxCharCount + 1;
            }
LAB_009000b8:
            _MaxCharCount = uVar5;
          } while (_MaxCharCount < local_14);
        }
        local_14 = (byte *)((int)pbVar6 - (int)local_10);
        if ((local_6 != '\x01') || (local_14 == (byte *)0x0)) goto LAB_009001bd;
        bVar2 = pbVar6[-1];
        if ((char)bVar2 < '\0') {
          iVar7 = 1;
          pbVar6 = pbVar6 + -1;
          while (((*(char *)(bVar2 + 0x1004c9d8) == '\0' && (iVar7 < 5)) && (local_10 <= pbVar6))) {
            pbVar6 = pbVar6 + -1;
            bVar2 = *pbVar6;
            iVar7 = iVar7 + 1;
          }
          iVar9 = (int)*(char *)(*pbVar6 + 0x1004c9d8);
          if (iVar9 == 0) {
            piVar4 = FID_conflict____doserrno();
            *piVar4 = 0x2a;
            goto LAB_009001b9;
          }
          if (iVar9 + 1 == iVar7) {
            pbVar6 = pbVar6 + iVar7;
          }
          else if ((*(byte *)(*piVar4 + iVar12 + 4) & 0x48) == 0) {
            __lseeki64_nolock(_FileHandle,CONCAT44(1,-iVar7 >> 0x1f),iVar11);
          }
          else {
            pbVar10 = pbVar6 + 1;
            *(byte *)(*piVar4 + iVar12 + 5) = *pbVar6;
            if (1 < iVar7) {
              *(byte *)(iVar12 + 0x25 + *piVar4) = *pbVar10;
              pbVar10 = pbVar6 + 2;
            }
            if (iVar7 == 3) {
              *(byte *)(iVar12 + 0x26 + *piVar4) = *pbVar10;
              pbVar10 = pbVar10 + 1;
            }
            pbVar6 = pbVar10 + -iVar7;
          }
        }
        iVar11 = (int)pbVar6 - (int)local_10;
        local_14 = (byte *)(*_DAT_1003b29c)(0xfde9,0,local_10,iVar11,_DstBuf,uVar1 >> 1);
        if (local_14 != (byte *)0x0) {
          bVar13 = local_14 != (byte *)iVar11;
          local_14 = (byte *)((int)local_14 * 2);
          *(uint *)(iVar12 + 0x30 + *piVar4) = (uint)bVar13;
          goto LAB_009001bd;
        }
        uVar8 = (*_DAT_1003b22c)();
LAB_009001b2:
        __dosmaperr(uVar8);
      }
LAB_009001b9:
      local_18 = -1;
LAB_009001bd:
      if (local_10 != _DstBuf) {
        _free(local_10);
      }
      if (local_18 == -2) {
        return (int)local_14;
      }
      return local_18;
    }
  }
LAB_008ffe9e:
  piVar4 = FID_conflict____doserrno();
  *piVar4 = 0;
  piVar4 = FID_conflict____doserrno();
  *piVar4 = 0x16;
LAB_008ffeb0:
  __invalid_parameter(0,0,0,0,0);
  return -1;
}



