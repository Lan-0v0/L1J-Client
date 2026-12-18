/* ===== 8102e9  FUN_008102e9  size=1 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_008102e9(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 8111ec  FUN_008111ec  size=1 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_008111ec(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 812009  FUN_00812009  size=33 ===== */

void __thiscall
FUN_00812009(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  func_0x00d0a548(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 81202a  FUN_0081202a  size=50 ===== */

void __thiscall
FUN_0081202a(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  func_0x00ce9f09(*(undefined4 *)(param_1 + 4),uVar1,param_3,param_4,param_5,param_6,param_7,param_8
                  ,param_9);
  return;
}



/* ===== 81205c  FUN_0081205c  size=30 ===== */

void __thiscall
FUN_0081205c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  func_0x00d37c45(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ===== 81207a  FUN_0081207a  size=17 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0081207a(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 8120b9  FUN_008120b9  size=17 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_008120b9(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 8120f8  FUN_008120f8  size=17 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_008120f8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 812137  FUN_00812137  size=17 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00812137(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 812182  FUN_00812182  size=17 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00812182(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 8121c1  FUN_008121c1  size=17 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_008121c1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 81220c  FUN_0081220c  size=65 ===== */

void __thiscall FUN_0081220c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  func_0x00cfbb99(*(undefined4 *)(param_1 + 0x20),param_2);
  puVar1 = param_2 + 2;
  func_0x00cf1aa5(*(undefined4 *)(param_1 + 0x20),puVar1);
  uVar3 = FUN_00809d53();
  if ((uVar3 & 0x400000) != 0) {
    uVar2 = *param_2;
    *param_2 = *puVar1;
    *puVar1 = uVar2;
  }
  return;
}



/* ===== 81224d  FUN_0081224d  size=23 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0081224d(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 812298  FUN_00812298  size=56 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00812298(void)

{
  undefined4 local_14 [2];
  undefined4 local_c [2];
  
  func_0x00811f07(local_c);
  func_0x00811ee1(local_14);
  FUN_0082c013(local_c[0]);
  FUN_0082c013(local_14[0]);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 812303  FUN_00812303  size=56 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00812303(void)

{
  undefined4 local_14 [2];
  undefined4 local_c [2];
  
  func_0x00811f07(local_14);
  func_0x00811ee1(local_c);
  FUN_0082c013(local_c[0]);
  FUN_0082c013(local_14[0]);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 8123a9  Construct  size=33 ===== */

/* Library Function - Single Match
    public: static void __stdcall ConstructDestruct<class CDC>::Construct(class CObject *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void ConstructDestruct<CDC>::Construct(CObject *param_1)

{
  if (param_1 != (CObject *)0x0) {
    *(undefined **)param_1 = &DAT_002fb03c;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



/* ===== 8123ca  FUN_008123ca  size=26 ===== */

void FUN_008123ca(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    *param_1 = &DAT_002fb028;
  }
  return;
}



/* ===== 8123e4  FUN_008123e4  size=34 ===== */

undefined4 * __thiscall FUN_008123e4(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002f9a90;
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 812406  afxMapHDC  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHDC(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHDC(int param_1)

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
  local_8 = 0x812412;
  piVar5 = auStack_24;
  auStack_24[0] = 0x812417;
  iVar1 = FUN_0080b226();
  if ((*(int *)(iVar1 + 0x1c) == 0) && (param_1 != 0)) {
    piVar5[-1] = (int)&DAT_002bfc6c;
    puVar6 = piVar5 + -2;
    piVar5[-2] = 0x81242f;
    uVar2 = FUN_00809778();
    *(undefined4 *)((int)puVar6 + -4) = 0x60;
    piVar7 = (int *)((int)puVar6 + -8);
    *(undefined4 *)((int)puVar6 + -8) = 0x812438;
    pCVar3 = (CHandleMap *)FUN_0080978f();
    local_8 = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      *piVar7 = 2;
      piVar7[-1] = 4;
      piVar7[-2] = (int)&DAT_002aeace;
      piVar7[-3] = (int)&DAT_002aefa9;
      piVar7[-4] = (int)&DAT_002faef0;
      piVar7[-5] = 0x81245e;
      uVar4 = CHandleMap::CHandleMap
                        (pCVar3,(CRuntimeClass *)piVar7[-4],(_func_void_CObject_ptr *)piVar7[-3],
                         (_func_void_CObject_ptr *)piVar7[-2],piVar7[-1],*piVar7);
    }
    local_8 = 0xffffffff;
    *piVar7 = uVar2;
    *(undefined4 *)(iVar1 + 0x1c) = uVar4;
    piVar5 = piVar7 + -1;
    piVar7[-1] = 0x81246f;
    FUN_00809778();
  }
  pCVar3 = *(CHandleMap **)(iVar1 + 0x1c);
  *(undefined4 *)((int)piVar5 + -4) = 0x812477;
  return pCVar3;
}



/* ===== 81247a  FromHandle  size=20 ===== */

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



/* ===== 81248e  Attach  size=54 ===== */

/* Library Function - Single Match
    public: int __thiscall CDC::Attach(struct HDC__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDC::Attach(CDC *this,HDC__ *param_1)

{
  if (param_1 != (HDC__ *)0x0) {
    *(HDC__ **)(this + 4) = param_1;
    afxMapHDC(1);
    FUN_0080d240(*(undefined4 *)(this + 4),this);
    (**(code **)(*(int *)this + 0xc))(*(undefined4 *)(this + 4));
  }
  return (uint)(param_1 != (HDC__ *)0x0);
}



/* ===== 8124c4  Detach  size=51 ===== */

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



/* ===== 81250d  FUN_0081250d  size=25 ===== */

void __fastcall FUN_0081250d(CDC *param_1)

{
  HDC__ *pHVar1;
  
  *(undefined **)param_1 = &DAT_002fb03c;
  if (*(int *)(param_1 + 4) != 0) {
    pHVar1 = CDC::Detach(param_1);
    func_0x00d04f75(pHVar1);
  }
  return;
}



/* ===== 812526  FUN_00812526  size=84 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

CDC * __thiscall FUN_00812526(CDC *param_1,int param_2)

{
  undefined4 uVar1;
  HDC__ *pHVar2;
  int iVar3;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined **)param_1 = &DAT_002fb0bc;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x20);
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  pHVar2 = (HDC__ *)func_0x00d39243(uVar1);
  iVar3 = CDC::Attach(param_1,pHVar2);
  if (iVar3 == 0) {
    func_0x00811e96();
  }
  return param_1;
}



/* ===== 81257a  FUN_0081257a  size=59 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall FUN_0081257a(CDC *param_1)

{
  HDC__ *pHVar1;
  
  *(undefined **)param_1 = &DAT_002fb0bc;
  pHVar1 = CDC::Detach(param_1);
  func_0x00d5ebdd(*(undefined4 *)(param_1 + 0x10),pHVar1);
  FUN_0081250d();
  return;
}



/* ===== 812609  FUN_00812609  size=59 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall FUN_00812609(CDC *param_1)

{
  HDC__ *pHVar1;
  
  *(undefined **)param_1 = &DAT_002fb13c;
  pHVar1 = CDC::Detach(param_1);
  func_0x00d3cef1(*(undefined4 *)(param_1 + 0x10),pHVar1);
  FUN_0081250d();
  return;
}



/* ===== 812698  FUN_00812698  size=64 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall FUN_00812698(CDC *param_1)

{
  *(undefined **)param_1 = &DAT_002fb1bc;
  func_0x00d2e32f(*(undefined4 *)(param_1 + 0x10),param_1 + 0x14);
  CDC::Detach(param_1);
  FUN_0081250d();
  return;
}



/* ===== 8126d8  afxMapHGDIOBJ  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHGDIOBJ(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHGDIOBJ(int param_1)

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
  local_8 = 0x8126e4;
  piVar5 = auStack_24;
  auStack_24[0] = 0x8126e9;
  iVar1 = FUN_0080b226();
  if ((*(int *)(iVar1 + 0x20) == 0) && (param_1 != 0)) {
    piVar5[-1] = (int)&DAT_002bfc6c;
    puVar6 = piVar5 + -2;
    piVar5[-2] = 0x812701;
    uVar2 = FUN_00809778();
    *(undefined4 *)((int)puVar6 + -4) = 0x60;
    piVar7 = (int *)((int)puVar6 + -8);
    *(undefined4 *)((int)puVar6 + -8) = 0x81270a;
    pCVar3 = (CHandleMap *)FUN_0080978f();
    local_8 = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      *piVar7 = 1;
      piVar7[-1] = 4;
      piVar7[-2] = (int)&DAT_002aeace;
      piVar7[-3] = (int)&DAT_002aefca;
      piVar7[-4] = (int)&DAT_002faf60;
      piVar7[-5] = 0x812730;
      uVar4 = CHandleMap::CHandleMap
                        (pCVar3,(CRuntimeClass *)piVar7[-4],(_func_void_CObject_ptr *)piVar7[-3],
                         (_func_void_CObject_ptr *)piVar7[-2],piVar7[-1],*piVar7);
    }
    local_8 = 0xffffffff;
    *piVar7 = uVar2;
    *(undefined4 *)(iVar1 + 0x20) = uVar4;
    piVar5 = piVar7 + -1;
    piVar7[-1] = 0x812741;
    FUN_00809778();
  }
  pCVar3 = *(CHandleMap **)(iVar1 + 0x20);
  *(undefined4 *)((int)piVar5 + -4) = 0x812749;
  return pCVar3;
}



/* ===== 81274c  FromHandle  size=20 ===== */

/* Library Function - Single Match
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
   
   Library: Visual Studio 2008 Release */

CGdiObject * CGdiObject::FromHandle(void *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHGDIOBJ(1);
  pCVar1 = CHandleMap::FromHandle(this,param_1);
  return (CGdiObject *)pCVar1;
}



/* ===== 812760  Attach  size=44 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CGdiObject::Attach(void *)
    public: int __thiscall CMenu::Attach(struct HMENU__ *)
   
   Library: Visual Studio 2008 Release */

bool __thiscall Attach(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_1 + 4) = param_2;
    afxMapHGDIOBJ(1);
    FUN_0080d240(*(undefined4 *)(param_1 + 4),param_1);
  }
  return param_2 != 0;
}



/* ===== 81278c  Detach  size=44 ===== */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 2008 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  _IMAGELIST *p_Var1;
  CHandleMap *pCVar2;
  
  p_Var1 = *(_IMAGELIST **)(this + 4);
  if (p_Var1 != (_IMAGELIST *)0x0) {
    pCVar2 = afxMapHGDIOBJ(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(this + 4));
    }
  }
  *(undefined4 *)(this + 4) = 0;
  return p_Var1;
}



/* ===== 8127b8  DeleteImageList  size=22 ===== */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  _IMAGELIST *p_Var1;
  int iVar2;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  p_Var1 = Detach(this);
  iVar2 = func_0x00d56bef(p_Var1);
  return iVar2;
}



/* ===== 8127ce  FUN_008127ce  size=33 ===== */

undefined4 __thiscall FUN_008127ce(undefined4 param_1,byte param_2)

{
  FUN_0081250d();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 8127ef  FUN_008127ef  size=27 ===== */

void FUN_008127ef(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*DAT_002f90fc)(param_1,param_2);
  CGdiObject::FromHandle(pvVar1);
  return;
}



/* ===== 81280a  FUN_0081280a  size=65 ===== */

void __thiscall FUN_0081280a(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  uVar2 = func_0x00cd4879(param_2);
  pcVar1 = DAT_002f90fc;
  pvVar3 = (void *)0x0;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    pvVar3 = (void *)(*DAT_002f90fc)(*(int *)(param_1 + 4),uVar2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    pvVar3 = (void *)(*pcVar1)(*(int *)(param_1 + 8),uVar2);
  }
  CGdiObject::FromHandle(pvVar3);
  return;
}



/* ===== 81284b  SelectObject  size=75 ===== */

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
  
  pcVar1 = DAT_002f90fc;
  pvVar2 = (void *)0x0;
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    if (hdc != (HDC)0x0) {
      pvVar2 = (void *)hdc[1].unused;
    }
    pvVar2 = (void *)(*DAT_002f90fc)(*(int *)(in_ECX + 4),pvVar2);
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



/* ===== 812896  FUN_00812896  size=33 ===== */

undefined4 __thiscall FUN_00812896(undefined4 param_1,byte param_2)

{
  FUN_0081257a();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 8128b7  FUN_008128b7  size=33 ===== */

undefined4 __thiscall FUN_008128b7(undefined4 param_1,byte param_2)

{
  FUN_00812609();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 8128d8  FUN_008128d8  size=33 ===== */

undefined4 __thiscall FUN_008128d8(undefined4 param_1,byte param_2)

{
  FUN_00812698();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 8128f9  FUN_008128f9  size=12 ===== */

undefined4 FUN_008128f9(void)

{
  int iVar1;
  
  iVar1 = FUN_0080ac27();
  return *(undefined4 *)(iVar1 + 0x14c);
}



/* ===== 812905  DoEnableModeless  size=57 ===== */

/* Library Function - Single Match
    public: static void __cdecl CWinApp::DoEnableModeless(int)
   
   Library: Visual Studio 2008 Release */

void __cdecl CWinApp::DoEnableModeless(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0080b3f8();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x128))();
    if ((iVar2 != 0) && (piVar1[0x20] != 0)) {
      (**(code **)(*(int *)piVar1[0x20] + 100))(param_1);
    }
  }
  return;
}



/* ===== 81293e  FUN_0081293e  size=160 ===== */

int FUN_0081293e(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  pcVar2 = DAT_002f962c;
  iVar3 = param_1;
  if (param_1 != 0) goto LAB_0081296e;
  iVar3 = FUN_008128f9();
  if ((iVar3 == 0) && (iVar3 = FUN_0080b3f8(), iVar3 == 0)) {
    iVar3 = 0;
    iVar5 = iVar3;
    iVar6 = iVar3;
  }
  else {
    for (iVar3 = *(int *)(iVar3 + 0x20); iVar5 = iVar3, iVar6 = iVar3, iVar3 != 0;
        iVar3 = (*pcVar2)(iVar3)) {
LAB_0081296e:
      uVar4 = func_0x00cf9037(iVar3,0xfffffff0);
      iVar5 = iVar3;
      iVar6 = iVar3;
      if ((uVar4 & 0x40000000) == 0) break;
    }
  }
  while (iVar1 = iVar5, iVar1 != 0) {
                    /* WARNING: Read-only address (ram,0x002f962c) is written */
    iVar5 = (*pcVar2)(iVar1);
    iVar3 = iVar1;
  }
                    /* WARNING: Read-only address (ram,0x002f962c) is written */
  if ((param_1 == 0) && (iVar6 != 0)) {
    iVar6 = func_0x00cdd5b6(iVar6);
  }
  if (param_2 != (int *)0x0) {
    if (((iVar3 == 0) || (iVar5 = func_0x00ce2e43(iVar3), iVar5 == 0)) || (iVar3 == iVar6)) {
      *param_2 = 0;
    }
    else {
      *param_2 = iVar3;
      func_0x00d65bbc(iVar3,0);
    }
  }
  return iVar6;
}



/* ===== 8129de  EnableModeless  size=18 ===== */

/* Library Function - Single Match
    public: void __thiscall CWinApp::EnableModeless(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::EnableModeless(CWinApp *this,int param_1)

{
  DoEnableModeless(param_1);
  return;
}



/* ===== 8129f0  FUN_008129f0  size=357 ===== */

void FUN_008129f0(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  int local_21c;
  int local_218;
  int local_214;
  undefined2 local_210 [259];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  CWinApp::DoEnableModeless(0);
  iVar1 = FUN_0081293e(0,&local_214);
  if (iVar1 != local_214) {
    func_0x00cc6c4c(iVar1,1);
  }
  local_21c = 0;
  func_0x00d0232f(iVar1,&local_21c);
  if ((((iVar1 == 0) || (iVar2 = func_0x00d0244b(), local_21c != iVar2)) ||
      (piVar3 = (int *)(*DAT_002f9580)(iVar1,0x376,0,0), piVar3 == (int *)0x0)) &&
     (piVar3 = (int *)0x0, param_1 != 0)) {
    piVar3 = (int *)(param_1 + 0x78);
  }
  local_218 = 0;
  if ((piVar3 != (int *)0x0) && (local_218 = *piVar3, param_4 != 0)) {
    *piVar3 = param_4 + 0x30000;
  }
  if ((param_3 & 0xf0) == 0) {
    if ((param_3 & 0xf) < 2) {
      param_3 = param_3 | 0x30;
    }
    else if ((param_3 & 0xf) - 3 < 2) {
      param_3 = param_3 | 0x20;
    }
  }
  local_210[0] = 0;
  if (param_1 == 0) {
    puVar4 = local_210;
    iVar2 = func_0x00cb2dac(0,puVar4,0x104);
    if (iVar2 == 0x104) {
      local_a = 0;
    }
  }
  else {
    puVar4 = *(undefined2 **)(param_1 + 0x50);
  }
  FUN_0080d080(iVar1,param_2,puVar4,param_3);
  if (piVar3 != (int *)0x0) {
    *piVar3 = local_218;
  }
  if (local_214 != 0) {
    func_0x00d22db2(local_214,1);
  }
  CWinApp::DoEnableModeless(1);
  FUN_00827616();
  return;
}



/* ===== 812b55  AfxMessageBox  size=51 ===== */

/* Library Function - Multiple Matches With Same Base Name
    int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)
    int __stdcall AfxMessageBox(wchar_t const *,unsigned int,unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void AfxMessageBox(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0080b1f3();
  if (*(int **)(iVar1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00812b6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar1 + 4) + 0x98))();
    return;
  }
  FUN_008129f0(0,param_1,param_2,param_3);
  return;
}



/* ===== 812b88  FUN_00812b88  size=27 ===== */

void __thiscall
FUN_00812b88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_008129f0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 812bf2  FUN_00812bf2  size=103 ===== */

uint FUN_00812bf2(undefined4 param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  
  if ((param_2 != (undefined2 *)0x0) && (param_3 != 0)) {
    iVar2 = FUN_0080b1f3();
    puVar3 = (ushort *)FUN_007f8650(*(undefined4 *)(iVar2 + 0xc),param_1);
    if (puVar3 == (ushort *)0x0) {
      *param_2 = 0;
      uVar4 = 0;
    }
    else {
      uVar1 = param_3 - 1;
      uVar4 = (uint)*puVar3;
      if (uVar1 < *puVar3) {
        uVar4 = uVar1;
      }
      FUN_007fae10(param_2,uVar1 * 2,puVar3 + 1,uVar4 * 2);
      param_2[uVar4] = 0;
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 812c65  FUN_00812c65  size=9 ===== */

undefined4 FUN_00812c65(void)

{
  int iVar1;
  
  iVar1 = FUN_0080b226();
  return *(undefined4 *)(iVar1 + 4);
}



/* ===== 812c77  FUN_00812c77  size=42 ===== */

undefined4 FUN_00812c77(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2[1] == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2[1] == 0xf) {
      func_0x00ced481(*param_2,0);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 812ca1  FUN_00812ca1  size=29 ===== */

void FUN_00812ca1(void)

{
  int iVar1;
  
  iVar1 = FUN_0080b226();
  if (*(int **)(iVar1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00812cb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar1 + 4) + 0x6c))();
    return;
  }
  FUN_00812c77();
  return;
}



/* ===== 812cbe  AfxTermThread  size=117 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall AfxTermThread(struct HINSTANCE__ *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxTermThread(HINSTANCE__ *param_1)

{
  int iVar1;
  
  FUN_008237bc();
  AfxUnlockTempMaps(-1);
  if (param_1 == (HINSTANCE__ *)0x0) {
    iVar1 = FUN_0080b226();
    if ((iVar1 != 0) && (*(int **)(iVar1 + 0x3c) != (int *)0x0)) {
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x60))();
      if (*(int **)(iVar1 + 0x3c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x3c) + 4))(1);
      }
      *(undefined4 *)(iVar1 + 0x3c) = 0;
    }
  }
  if (DAT_003481b0 != 0) {
    FUN_0081ac5f(param_1,0);
  }
  return;
}



/* ===== 812d96  ~CWinThread  size=72 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CWinThread::~CWinThread(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWinThread::~CWinThread(CWinThread *this)

{
  int iVar1;
  
  *(undefined **)this = &DAT_002fb284;
  if (*(int *)(this + 0x2c) != 0) {
    (*DAT_002f9434)(*(int *)(this + 0x2c));
  }
  iVar1 = FUN_0080b226();
  if (*(CWinThread **)(iVar1 + 4) == this) {
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  func_0x008118d0();
  return;
}



/* ===== 812dec  FUN_00812dec  size=148 ===== */

void __fastcall FUN_00812dec(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  
  iVar2 = FUN_0080ac27();
  bVar1 = true;
  local_c = 0;
  do {
    if (bVar1) {
      do {
        iVar3 = func_0x00d1d7b5(iVar2 + 0x30,0,0,0,0);
        if (iVar3 != 0) break;
        iVar3 = (**(code **)(*param_1 + 0x60))(local_c);
        local_c = local_c + 1;
        if (iVar3 == 0) {
          bVar1 = false;
        }
      } while (bVar1);
    }
    do {
      iVar3 = (**(code **)(*param_1 + 0x5c))();
      if (iVar3 == 0) {
        (**(code **)(*param_1 + 0x68))();
        return;
      }
      iVar3 = (**(code **)(*param_1 + 100))(iVar2 + 0x30);
      if (iVar3 != 0) {
        bVar1 = true;
        local_c = 0;
      }
      iVar3 = func_0x00d6c732(iVar2 + 0x30,0,0,0,0);
    } while (iVar3 != 0);
  } while( true );
}



/* ===== 812e89  DispatchThreadMessageEx  size=126 ===== */

/* Library Function - Single Match
    protected: int __thiscall CWinThread::DispatchThreadMessageEx(struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinThread::DispatchThreadMessageEx(CWinThread *this,tagMSG *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x28))();
  iVar2 = *piVar1;
  do {
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1->message < 0xc000) {
      iVar2 = FUN_0080c92d(piVar1[1],param_1->message,0,0);
      if (iVar2 != 0) {
LAB_00812ec3:
        (**(code **)(iVar2 + 0x14))(param_1->wParam,param_1->lParam);
        return 1;
      }
    }
    else {
      iVar2 = piVar1[1];
      while (iVar2 = FUN_0080c92d(iVar2,0xc000,0,0), iVar2 != 0) {
        if (**(UINT **)(iVar2 + 0x10) == param_1->message) goto LAB_00812ec3;
        iVar2 = iVar2 + 0x18;
      }
    }
    piVar1 = (int *)(*(code *)*piVar1)();
    iVar2 = *piVar1;
  } while( true );
}



/* ===== 812f07  FUN_00812f07  size=11 ===== */

void FUN_00812f07(void)

{
  FUN_00812c77();
  return;
}



/* ===== 812f12  IsEnterKey  size=32 ===== */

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



/* ===== 812f38  operator==  size=31 ===== */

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



/* ===== 812f57  FUN_00812f57  size=21 ===== */

void __thiscall FUN_00812f57(int param_1,undefined4 param_2)

{
  func_0x00d6938a(*(undefined4 *)(param_1 + 0x2c),param_2);
  return;
}



/* ===== 812f6c  AfxInternalPreTranslateMessage  size=115 ===== */

/* Library Function - Single Match
    int __cdecl AfxInternalPreTranslateMessage(struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl AfxInternalPreTranslateMessage(tagMSG *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = FUN_0080b226();
  if (((*(CWinThread **)(iVar1 + 4) == (CWinThread *)0x0) || (param_1->hwnd != (HWND)0x0)) ||
     (iVar1 = CWinThread::DispatchThreadMessageEx(*(CWinThread **)(iVar1 + 4),param_1), iVar1 == 0))
  {
    piVar2 = (int *)FUN_0080b3f8();
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[8];
    }
    iVar1 = FUN_0080ea1f(iVar1,param_1);
    if (iVar1 == 0) {
      if (piVar2 != (int *)0x0) {
        FUN_0080e6a0(param_1->hwnd);
        piVar3 = (int *)FUN_0080fb4d();
        if (piVar3 != piVar2) {
          iVar1 = (**(code **)(*piVar2 + 0x108))(param_1);
          return iVar1;
        }
      }
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 812fdf  AfxPreTranslateMessage  size=33 ===== */

/* Library Function - Single Match
    int __cdecl AfxPreTranslateMessage(struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl AfxPreTranslateMessage(tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0080b226();
  if (*(int **)(iVar1 + 4) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x58))(param_1);
    return iVar1;
  }
  iVar1 = AfxInternalPreTranslateMessage(param_1);
  return iVar1;
}



/* ===== 813000  AfxInternalIsIdleMessage  size=113 ===== */

/* Library Function - Single Match
    int __cdecl AfxInternalIsIdleMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxInternalIsIdleMessage(tagMSG *param_1)

{
  UINT UVar1;
  tagPOINT tVar2;
  int iVar3;
  int iVar4;
  
  UVar1 = param_1->message;
  if ((UVar1 == 0x200) || (UVar1 == 0xa0)) {
    iVar3 = FUN_0080ac27();
    tVar2.x = (param_1->pt).x;
    tVar2.y = (param_1->pt).y;
    iVar4 = CPoint::operator==((CPoint *)(iVar3 + 0x4c),tVar2);
    if ((iVar4 == 0) || (param_1->message != *(UINT *)(iVar3 + 0x54))) {
      *(LONG *)(iVar3 + 0x4c) = (param_1->pt).x;
      *(LONG *)(iVar3 + 0x50) = (param_1->pt).y;
      *(UINT *)(iVar3 + 0x54) = param_1->message;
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



/* ===== 813071  AfxIsIdleMessage  size=33 ===== */

/* Library Function - Single Match
    int __cdecl AfxIsIdleMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxIsIdleMessage(tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0080b226();
  if (*(int **)(iVar1 + 4) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 100))(param_1);
    return iVar1;
  }
  iVar1 = AfxInternalIsIdleMessage(param_1);
  return iVar1;
}



/* ===== 813092  AfxEndThread  size=73 ===== */

/* Library Function - Single Match
    void __stdcall AfxEndThread(unsigned int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxEndThread(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0080b226();
  piVar1 = *(int **)(iVar2 + 4);
  if (piVar1 != (int *)0x0) {
    if ((code *)piVar1[0xf] != (code *)0x0) {
      (*(code *)piVar1[0xf])(1,0);
    }
    if (param_2 != 0) {
      (**(code **)(*piVar1 + 0x78))();
    }
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  AfxTermThread((HINSTANCE__ *)0x0);
  FUN_0082c049(param_1);
  return;
}



/* ===== 813118  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CWinThread::_scalar_deleting_destructor_(CWinThread *this,uint param_1)

{
  ~CWinThread(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 81316f  IsIdleMessage  size=18 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::IsIdleMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinThread::IsIdleMessage(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = AfxInternalIsIdleMessage(param_1);
  return iVar1;
}



/* ===== 813181  PreTranslateMessage  size=18 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::PreTranslateMessage(struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinThread::PreTranslateMessage(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = AfxInternalPreTranslateMessage(param_1);
  return iVar1;
}



/* ===== 81320a  FUN_0081320a  size=100 ===== */

void FUN_0081320a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  CNoTrackObject *pCVar2;
  
  iVar1 = FUN_0080b1f3();
  if ((*(char *)(iVar1 + 0x14) == '\0') && ((-1 < param_1 || (param_1 == 0x8001)))) {
    iVar1 = FUN_0080b226();
    if (*(int **)(iVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 4) + 0x70))(param_1,param_3);
      return;
    }
  }
  pCVar2 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_003465d8,(_func_CNoTrackObject_ptr *)&DAT_002a67bd)
  ;
  if (pCVar2 != (CNoTrackObject *)0x0) {
    func_0x00cd91e4(*(undefined4 *)(pCVar2 + 0x2c),param_1,param_2,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 81326e  ProcessMessageFilter  size=303 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::ProcessMessageFilter(int,struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinThread::ProcessMessageFilter(CWinThread *this,int param_1,tagMSG *param_2)

{
  CWinThread *pCVar1;
  int iVar2;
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
    iVar2 = FUN_0080e6a0(param_2->hwnd);
    if (((((iVar2 != 0) && (iVar2 = FUN_0080f069(), iVar2 != 0)) &&
         (iVar3 = FUN_0080cd9f(), iVar3 != 0)) &&
        ((*(int *)(iVar2 + 0x68) != 0 && (iVar2 = FUN_0080b3f8(), *(int *)(local_8 + 0x20) != 0))))
       && ((iVar3 = IsEnterKey(param_2), iVar3 != 0 || (param_2->message == 0x202)))) {
      (*DAT_002f9580)(*(undefined4 *)(iVar2 + 0x20),0x111,0xe146,0);
      return 1;
    }
  }
  FUN_0080b3f8();
  if (((param_1 == 0) && (*(int *)(local_8 + 0x24) != 0)) &&
     ((0xff < param_2->message && (param_2->message < 0x10a)))) {
    pCVar4 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)&DAT_003465d8,
                        (_func_CNoTrackObject_ptr *)&DAT_002a67bd);
    if (pCVar4 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
    if (*(int *)(pCVar4 + 0x140) == 0) {
      *(undefined4 *)(pCVar4 + 0x140) = 1;
      puVar5 = local_24;
      for (iVar2 = 7; pCVar1 = local_8, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = param_2->hwnd;
        param_2 = (tagMSG *)&param_2->message;
        puVar5 = puVar5 + 1;
      }
      iVar2 = FUN_00809e8e();
      if ((iVar2 != 0) && (iVar2 = (**(code **)(*(int *)pCVar1 + 0x58))(local_24), iVar2 != 0)) {
        *(undefined4 *)(pCVar4 + 0x140) = 0;
        return 1;
                    /* WARNING: Read-only address (ram,0x002f9580) is written */
      }
      *(undefined4 *)(pCVar4 + 0x140) = 0;
    }
  }
                    /* WARNING: Read-only address (ram,0x002f9580) is written */
                    /* WARNING: Read-only address (ram,0x002f9580) is written */
  return 0;
}



/* ===== 8133d0  FUN_008133d0  size=258 ===== */

bool __thiscall FUN_008133d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < 1) {
    iVar3 = *(int *)(param_1 + 0x20);
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x20) != 0)) &&
       (iVar1 = func_0x00cc3aab(*(int *)(iVar3 + 0x20)), iVar1 != 0)) {
      FUN_0080edbf(iVar3,*(undefined4 *)(iVar3 + 0x20),0x363,1,0);
      FUN_0080f0aa(*(undefined4 *)(iVar3 + 0x20),0x363,1,0,1,1);
    }
    FUN_0080b1f3();
    iVar1 = FUN_0080ace3();
    for (iVar1 = *(int *)(iVar1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
      if ((*(int *)(iVar1 + 0x20) != 0) && (iVar1 != iVar3)) {
        if (*(int *)(iVar1 + 0xa0) == 0) {
          FUN_00809e67(0);
        }
        iVar2 = func_0x00d5d5f2(*(undefined4 *)(iVar1 + 0x20));
        if ((iVar2 != 0) || (-1 < *(int *)(iVar1 + 0xa0))) {
          FUN_0080edbf(iVar1,*(undefined4 *)(iVar1 + 0x20),0x363,1,0);
          FUN_0080f0aa(*(undefined4 *)(iVar1 + 0x20),0x363,1,0,1,1);
        }
        if (0 < *(int *)(iVar1 + 0xa0)) {
          FUN_00809e67(*(int *)(iVar1 + 0xa0));
        }
        *(undefined4 *)(iVar1 + 0xa0) = 0xffffffff;
      }
    }
  }
  else {
    FUN_0080b1f3();
    iVar3 = FUN_0080ace3();
    if (*(int *)(iVar3 + 0x10) == 0) {
      FUN_008237bc();
      AfxUnlockTempMaps(1);
    }
  }
  return param_2 < 1;
}



/* ===== 8135ee  FUN_008135ee  size=50 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_008135ee(int param_1)

{
  undefined1 local_20 [28];
  
  if (*(int *)(param_1 + 0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  _memset(local_20,0,0x1c);
  FUN_0080ac27();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 813770  FUN_00813770  size=30 ===== */

void FUN_00813770(wchar_t *param_1,rsize_t param_2,wchar_t *param_3)

{
  errno_t eVar1;
  
  eVar1 = _wcscpy_s(param_1,param_2,param_3);
  FUN_007f8b40(eVar1);
  return;
}



/* ===== 81378e  StringLengthWorkerW  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    long __stdcall StringLengthWorkerW(unsigned short const *,unsigned int,unsigned int *)
    long __stdcall StringLengthWorkerW(wchar_t const *,unsigned int,unsigned int *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

HRESULT StringLengthWorkerW(STRSAFE_PCNZWCH psz,size_t cchMax,size_t *pcchLength)

{
  short *in_EAX;
  HRESULT HVar1;
  int in_EDX;
  int iVar2;
  int *unaff_EDI;
  
  HVar1 = 0;
  iVar2 = in_EDX;
  if (in_EDX != 0) {
    do {
      if (*in_EAX == 0) break;
      in_EAX = in_EAX + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (iVar2 != 0) goto LAB_008137ae;
  }
  HVar1 = -0x7ff8ffa9;
LAB_008137ae:
  if (unaff_EDI != (int *)0x0) {
    if (-1 < HVar1) {
      *unaff_EDI = in_EDX - iVar2;
      return HVar1;
    }
    *unaff_EDI = 0;
  }
  return HVar1;
}



/* ===== 8137cb  StringCchLengthW  size=55 ===== */

/* Library Function - Multiple Matches With Same Base Name
    long __stdcall StringCchLengthW(unsigned short const *,unsigned int,unsigned int *)
    long __stdcall StringCchLengthW(wchar_t const *,unsigned int,unsigned int *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

HRESULT StringCchLengthW(STRSAFE_PCNZWCH psz,size_t cchMax,size_t *pcchLength)

{
  HRESULT HVar1;
  size_t unaff_EBP;
  STRSAFE_PCNZWCH unaff_EDI;
  size_t *unaff_retaddr;
  
  if ((psz == (STRSAFE_PCNZWCH)0x0) || (0x7fffffff < cchMax)) {
    HVar1 = -0x7ff8ffa9;
  }
  else {
    HVar1 = StringLengthWorkerW(unaff_EDI,unaff_EBP,unaff_retaddr);
  }
  if ((HVar1 < 0) && (pcchLength != (size_t *)0x0)) {
    *pcchLength = 0;
  }
  return HVar1;
}



/* ===== 813802  FUN_00813802  size=66 ===== */

int __thiscall FUN_00813802(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    iVar1 = func_0x00cf6971(*(undefined4 *)(param_1 + 4),param_2,param_3,&param_3,0);
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar2 = (*DAT_002f9428)(uVar3);
      ThrowOsError(uVar2,uVar3);
    }
  }
  return param_3;
}



/* ===== 813844  Write  size=77 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CFile::Write(void const *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CFile::Write(CFile *this,void *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = param_2;
  if (param_2 != 0) {
    iVar2 = (*DAT_002f92ec)(*(undefined4 *)(this + 4),param_1,param_2,&param_2,0);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(this + 0xc);
      uVar3 = (*DAT_002f9428)(uVar4);
      ThrowOsError(uVar3,uVar4);
    }
    if (param_2 != uVar1) {
      FUN_0082406b(0xd,0xffffffff,*(undefined4 *)(this + 0xc));
    }
  }
  return;
}



/* ===== 813891  FUN_00813891  size=83 ===== */

undefined8 __thiscall
FUN_00813891(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  local_8 = param_3;
  iVar2 = func_0x00d12582(*(undefined4 *)(param_1 + 4),param_2,&local_8,param_4);
  pcVar1 = DAT_002f9428;
  if ((iVar2 == -1) && (iVar3 = (*DAT_002f9428)(), iVar3 != 0)) {
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (*pcVar1)(uVar5);
    ThrowOsError(uVar4,uVar5);
  }
  return CONCAT44(local_8,iVar2);
}



/* ===== 8138e4  FUN_008138e4  size=76 ===== */

undefined8 __fastcall FUN_008138e4(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = func_0x00d6005e(*(undefined4 *)(param_1 + 4),0,&local_8,1);
  pcVar1 = DAT_002f9428;
  if ((iVar2 == -1) && (iVar3 = (*DAT_002f9428)(), iVar3 != 0)) {
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (*pcVar1)(uVar5);
    ThrowOsError(uVar4,uVar5);
  }
  return CONCAT44(local_8,iVar2);
}



/* ===== 813959  FUN_00813959  size=53 ===== */

void __thiscall
FUN_00813959(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x00cc26ce(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = (*DAT_002f9428)(uVar3);
    ThrowOsError(uVar2,uVar3);
  }
  return;
}



/* ===== 81398e  FUN_0081398e  size=53 ===== */

void __thiscall
FUN_0081398e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x00d35872(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = (*DAT_002f9428)(uVar3);
    ThrowOsError(uVar2,uVar3);
  }
  return;
}



/* ===== 8139c3  FUN_008139c3  size=54 ===== */

void __thiscall FUN_008139c3(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x28))(param_2,param_3,0);
  iVar1 = func_0x00cc6b24(param_1[1]);
  if (iVar1 == 0) {
    iVar1 = param_1[3];
    uVar2 = (*DAT_002f9428)(iVar1);
    ThrowOsError(uVar2,iVar1);
  }
  return;
}



/* ===== 8139f9  FUN_008139f9  size=65 ===== */

undefined8 __fastcall FUN_008139f9(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_8;
  
  local_8 = param_1;
  iVar2 = func_0x00d15a8e(*(undefined4 *)(param_1 + 4),&local_8);
  pcVar1 = DAT_002f9428;
  if ((iVar2 == -1) && (iVar3 = (*DAT_002f9428)(), iVar3 != 0)) {
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (*pcVar1)(uVar5);
    ThrowOsError(uVar4,uVar5);
  }
  return CONCAT44(local_8,iVar2);
}



/* ===== 813a3a  FUN_00813a3a  size=110 ===== */

void FUN_00813a3a(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  puVar2 = param_2;
  if (param_2 == (undefined1 *)0x0) {
    puVar2 = local_210;
    param_3 = 0x104;
  }
  sVar1 = func_0x00cfd6cd(param_1,puVar2,param_3);
  if (sVar1 == 0) {
    if (param_2 == (undefined1 *)0x0) {
      func_0x00cf302c(puVar2);
    }
  }
  else {
    FUN_008240d4(param_1,param_2,param_3);
  }
  FUN_00827616();
  return;
}



/* ===== 813aa8  Close  size=69 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CFile::Close(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CFile::Close(CFile *this)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;
  
  bVar3 = false;
  if (*(int *)(this + 4) != -1) {
    iVar1 = (*DAT_002f9434)(*(int *)(this + 4));
    bVar3 = iVar1 == 0;
  }
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  FUN_007f4600();
  if (bVar3) {
    uVar4 = *(undefined4 *)(this + 0xc);
    uVar2 = (*DAT_002f9428)(uVar4);
    ThrowOsError(uVar2,uVar4);
  }
  return;
}



/* ===== 813b0e  CFile  size=31 ===== */

/* Library Function - Single Match
    public: __thiscall CFile::CFile(void)
   
   Library: Visual Studio 2008 Release */

CFile * __thiscall CFile::CFile(CFile *this)

{
  *(undefined **)this = &DAT_002fb32c;
  FUN_007f49f0();
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  return this;
}



/* ===== 813b2d  FUN_00813b2d  size=41 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00813b2d(void)

{
  CFile *this;
  
  this = (CFile *)FUN_0080978f(0x10);
  if (this != (CFile *)0x0) {
    CFile::CFile(this);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 813ba3  FUN_00813ba3  size=70 ===== */

void FUN_00813ba3(undefined4 param_1)

{
  void *_Dst;
  
  _Dst = (void *)FUN_007f4790(0x104);
  _memset(_Dst,0,0x104);
  FUN_0080991c(_Dst,0x104,param_1,0xffffffff);
  func_0x00d15b7c(_Dst);
  FUN_007fabf0(0xffffffff);
  return;
}



/* ===== 813be9  FUN_00813be9  size=45 ===== */

undefined4 * __thiscall FUN_00813be9(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002fb384;
  FUN_007f49b0();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 813c16  ~CFile  size=84 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: virtual __thiscall CFile::~CFile(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CFile::~CFile(CFile *this)

{
  *(undefined **)this = &DAT_002fb32c;
  if ((*(int *)(this + 4) != -1) && (*(int *)(this + 8) != 0)) {
    Close(this);
  }
  FUN_007f49b0();
  FUN_0082bc40();
  return;
}



/* ===== 813d11  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CFile::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CFile::_scalar_deleting_destructor_(CFile *this,uint param_1)

{
  ~CFile(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 813d32  AfxFillExceptionInfo  size=47 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __stdcall _AfxFillExceptionInfo(class CFileException *,char const *)
    void __stdcall _AfxFillExceptionInfo(class CFileException *,wchar_t const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void AfxFillExceptionInfo(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*DAT_002f9428)();
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = FUN_00823d1f(uVar1);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_007f4920(param_2);
  }
  return;
}



/* ===== 813d61  FUN_00813d61  size=449 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */

void FUN_00813d61(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_278 [4];
  byte local_274 [4];
  uint local_270;
  int local_26c;
  undefined4 local_268;
  undefined1 local_264 [44];
  undefined1 local_238 [560];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x268;
  local_8 = 0x813d70;
  local_26c = param_2;
  if ((param_1 == 0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  uVar1 = func_0x00cceb20(param_2,0x104,param_1,&local_270);
  if (uVar1 == 0) {
    FUN_0080991c(param_1,0x104,local_26c,0xffffffff);
    AfxFillExceptionInfo(param_3,local_26c);
    goto LAB_00813ef8;
  }
  if (0x103 < uVar1) {
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 8) = 3;
      FUN_007f4920(local_26c);
    }
    goto LAB_00813ef8;
  }
  FUN_007f49f0();
  local_8 = 0;
  FUN_00813ba3(param_1,&local_268);
  iVar2 = func_0x00d65be8(local_268);
  if (iVar2 == 0) {
    iVar2 = func_0x00d1eacc(local_268,0,0,0,local_278,local_274,0,0);
    if (iVar2 == 0) {
LAB_00813e4a:
      AfxFillExceptionInfo(param_3,local_26c);
    }
    else {
      if ((local_274[0] & 2) == 0) {
        (*DAT_002f9638)(param_1);
      }
      if (((local_274[0] & 4) != 0) || (iVar2 = func_0x00cdfb92(local_26c,local_264), iVar2 == -1))
      goto LAB_00813ee7;
      func_0x00cf2813(iVar2);
      if ((local_270 == 0) || (local_270 <= param_1)) goto LAB_00813e4a;
      iVar2 = func_0x00d4fa1c(local_238);
      iVar3 = (int)(local_270 - param_1) >> 1;
      if (iVar2 + iVar3 < 0x104) {
        FUN_00813770(local_270,0x104 - iVar3,local_238);
        goto LAB_00813ee7;
      }
      if (param_3 != 0) {
        *(undefined4 *)(param_3 + 8) = 3;
        FUN_007f4920(local_26c);
      }
    }
    FUN_007f49b0();
  }
  else {
LAB_00813ee7:
    FUN_007f49b0();
  }
LAB_00813ef8:
  FUN_0082bc31();
  return;
}



/* ===== 813f22  CFileException  size=74 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall CFileException::CFileException(int,long,char const *)
    public: __thiscall CFileException::CFileException(int,long,wchar_t const *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 * __thiscall
CFileException(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00809bec();
  *param_1 = &DAT_002fb384;
  FUN_007f49f0();
  param_1[2] = param_2;
  param_1[3] = param_3;
  FUN_007f4920(param_4);
  return param_1;
}



/* ===== 813f6c  FUN_00813f6c  size=25 ===== */

void FUN_00813f6c(int param_1)

{
  if (param_1 != 0) {
    FUN_007f4920();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 813f86  FUN_00813f86  size=490 ===== */

void __thiscall FUN_00813f86(int param_1,STRSAFE_PCNZWCH param_2,uint param_3,int param_4)

{
  char cVar1;
  HRESULT HVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_228;
  undefined4 local_224;
  uint local_220;
  int local_21c;
  undefined4 local_218;
  STRSAFE_PCNZWCH local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  local_214 = param_2;
  local_21c = param_4;
  FUN_007f4600();
  if ((local_214 == (STRSAFE_PCNZWCH)0x0) ||
     (HVar2 = StringCchLengthW(local_214,0x104,(size_t *)0x0), HVar2 < 0)) {
    if (local_21c != 0) {
      *(undefined4 *)(local_21c + 8) = 3;
      FUN_007f4920(local_214);
    }
    goto LAB_0081415f;
  }
  iVar3 = FUN_00813d61(local_210,local_214,local_21c);
  if (iVar3 == 0) goto LAB_0081415f;
  FUN_007f48e0(local_210);
  uVar4 = param_3 & 3;
  local_218 = 0;
  if (uVar4 == 0) {
    local_218 = 0x80000000;
  }
  else if (uVar4 == 1) {
    local_218 = 0x40000000;
  }
  else if (uVar4 == 2) {
    local_218 = 0xc0000000;
  }
  uVar4 = param_3 & 0x70;
  uVar5 = 1;
  if ((uVar4 == 0) || (uVar4 == 0x10)) {
LAB_0081407b:
    uVar5 = 0;
  }
  else if (uVar4 != 0x20) {
    if (uVar4 == 0x30) {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
      if (uVar4 != 0x40) goto LAB_0081407b;
    }
  }
  local_220 = ~((param_3 & 0xffff7fff) >> 7) & 1;
  local_228 = 0xc;
  local_224 = 0;
  if ((param_3 & 0x1000) == 0) {
    cVar1 = '\x03';
  }
  else {
    cVar1 = (-((param_3 & 0x2000) != 0) & 2U) + 2;
  }
  uVar4 = 0x80;
  if ((param_3 & 0x10000) != 0) {
    uVar4 = 0x20000080;
  }
  if ((param_3 & 0x20000) != 0) {
    uVar4 = uVar4 | 0x80000000;
  }
  if ((param_3 & 0x40000) != 0) {
    uVar4 = uVar4 | 0x10000000;
  }
  if ((param_3 & 0x80000) != 0) {
    uVar4 = uVar4 | 0x8000000;
  }
  iVar3 = func_0x00d12587(local_214,local_218,uVar5,&local_228,cVar1,uVar4,0);
  if (iVar3 == -1) {
    AfxFillExceptionInfo(local_21c,local_214);
  }
  else {
    *(int *)(param_1 + 4) = iVar3;
    *(undefined4 *)(param_1 + 8) = 1;
  }
LAB_0081415f:
  FUN_00827616();
  return;
}



/* ===== 814170  GetHAccessor  size=26 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall ATL::CAccessorBase::GetHAccessor(unsigned long)const 
   
   Library: Visual Studio 2008 Release */

ulong __thiscall ATL::CAccessorBase::GetHAccessor(CAccessorBase *this,ulong param_1)

{
  ulong uVar1;
  
  if (param_1 < *(uint *)(this + 4)) {
    uVar1 = *(ulong *)(*(int *)this + param_1 * 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 81418a  IsAutoAccessor  size=31 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CAccessorBase::IsAutoAccessor(unsigned long)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall ATL::CAccessorBase::IsAutoAccessor(CAccessorBase *this,ulong param_1)

{
  undefined1 uVar1;
  
  if ((param_1 < *(uint *)(this + 4)) && (*(int *)this != 0)) {
    uVar1 = *(undefined1 *)(*(int *)this + 4 + param_1 * 8);
  }
  else {
    uVar1 = 0;
  }
  return (bool)uVar1;
}



/* ===== 8141a9  AllocateAccessorMemory  size=80 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: long __thiscall ATL::CAccessorBase::AllocateAccessorMemory(int)
   
   Library: Visual Studio 2008 Release */

long __thiscall ATL::CAccessorBase::AllocateAccessorMemory(CAccessorBase *this,int param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  *(undefined4 *)this = 0;
  uVar1 = FUN_0080978f(-(uint)((int)((ulonglong)(uint)param_1 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)(uint)param_1 * 8));
  *(undefined4 *)this = uVar1;
  if (*(int *)this == 0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    *(int *)(this + 4) = param_1;
    lVar2 = 0;
  }
  return lVar2;
}



/* ===== 81420a  BindEntries  size=97 ===== */

/* Library Function - Single Match
    public: static long __cdecl ATL::CAccessorBase::BindEntries(struct tagDBBINDING *,unsigned
   long,unsigned long *,unsigned long,struct IAccessor *)
   
   Library: Visual Studio 2008 Release */

long __cdecl
ATL::CAccessorBase::BindEntries
          (tagDBBINDING *param_1,ulong param_2,ulong *param_3,ulong param_4,IAccessor *param_5)

{
  long lVar1;
  tagDBBINDING *ptVar2;
  
  if (((param_1 == (tagDBBINDING *)0x0) || (param_3 == (ulong *)0x0)) ||
     (param_5 == (IAccessor *)0x0)) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(int *)param_5 + 0x10))
                      (param_5,(*(int *)(param_1 + 0x24) != 0) * '\x02' + '\x02',param_2,param_1,
                       param_4,param_3,0);
    if (param_2 != 0) {
      ptVar2 = param_1 + 0x14;
      do {
        FUN_008097be(*(undefined4 *)ptVar2);
        ptVar2 = ptVar2 + 0x34;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
  }
  return lVar1;
}



/* ===== 81426b  CDynamicAccessor  size=45 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CDynamicAccessor::CDynamicAccessor(enum ATL::DBBLOBHANDLINGENUM,unsigned
   long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
ATL::CDynamicAccessor::CDynamicAccessor
          (CDynamicAccessor *this,DBBLOBHANDLINGENUM param_1,ulong param_2)

{
  *(DBBLOBHANDLINGENUM *)(this + 0x20) = param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(ulong *)(this + 0x24) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}



/* ===== 814298  FUN_00814298  size=10 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00814298(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 8142d6  BindEx  size=142 ===== */

/* Library Function - Single Match
    public: static void __cdecl ATL::CDynamicAccessor::BindEx(struct tagDBBINDING *,unsigned
   long,unsigned short,unsigned long,unsigned char,unsigned char,unsigned long,unsigned
   long,unsigned long,unsigned long,struct tagDBOBJECT *,unsigned long,bool)
   
   Library: Visual Studio 2008 Release */

void __cdecl
ATL::CDynamicAccessor::BindEx
          (tagDBBINDING *param_1,ulong param_2,ushort param_3,ulong param_4,uchar param_5,
          uchar param_6,ulong param_7,ulong param_8,ulong param_9,ulong param_10,
          tagDBOBJECT *param_11,ulong param_12,bool param_13)

{
  ulong uVar1;
  ulong extraout_ECX;
  
  uVar1 = 0;
  if (param_1 == (tagDBBINDING *)0x0) {
    param_1 = (tagDBBINDING *)FUN_007f4960(0x80004005);
    uVar1 = extraout_ECX;
  }
  *(ulong *)(param_1 + 0x20) = param_12;
  *(tagDBOBJECT **)(param_1 + 0x14) = param_11;
  *(ulong *)(param_1 + 0x24) = param_7;
  *(ulong *)param_1 = param_2;
  *(ushort *)(param_1 + 0x30) = param_3;
  param_1[0x32] = (tagDBBINDING)param_5;
  param_1[0x33] = (tagDBBINDING)param_6;
  *(ulong *)(param_1 + 0x2c) = uVar1;
  *(ulong *)(param_1 + 4) = uVar1;
  *(ulong *)(param_1 + 8) = uVar1;
  *(ulong *)(param_1 + 0xc) = uVar1;
  *(ulong *)(param_1 + 0x10) = uVar1;
  *(ulong *)(param_1 + 0x18) = uVar1;
  *(ulong *)(param_1 + 0x28) = param_4;
  *(ulong *)(param_1 + 0x1c) = uVar1;
  if (param_13 == (bool)(char)uVar1) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(ulong *)(param_1 + 4) = param_8;
  }
  if (param_9 != uVar1) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
    *(ulong *)(param_1 + 8) = param_9;
  }
  if (param_10 != uVar1) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
    *(ulong *)(param_1 + 0xc) = param_10;
  }
  return;
}



/* ===== 814364  TranslateColumnNo  size=87 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::TranslateColumnNo(unsigned long &)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall ATL::CDynamicAccessor::TranslateColumnNo(CDynamicAccessor *this,ulong *param_1)

{
  ulong *puVar1;
  uint uVar2;
  
  if (this[0x1c] == (CDynamicAccessor)0x0) {
    if (*param_1 <= (uint)(*(int *)(this + 0xc) + -1 + *(int *)(*(int *)(this + 0x14) + 8))) {
      *param_1 = *param_1 - *(int *)(*(int *)(this + 0x14) + 8);
      return true;
    }
  }
  else {
    uVar2 = 0;
    if (*(uint *)(this + 0xc) != 0) {
      puVar1 = (ulong *)(*(int *)(this + 0x14) + 8);
      do {
        if (*puVar1 == *param_1) {
          *param_1 = uVar2;
          return true;
        }
        uVar2 = uVar2 + 1;
        puVar1 = puVar1 + 0xc;
      } while (uVar2 < *(uint *)(this + 0xc));
    }
  }
  return false;
}



/* ===== 8143bb  GetAlignment  size=106 ===== */

/* Library Function - Single Match
    public: static unsigned int __cdecl ATL::CDynamicAccessor::GetAlignment(unsigned short)
   
   Library: Visual Studio 2008 Release */

uint __cdecl ATL::CDynamicAccessor::GetAlignment(ushort param_1)

{
  uint uVar1;
  
  if (((param_1 & 0x4000) == 0) && ((param_1 & 0x2000) == 0)) {
    if ((param_1 & 0x1000) != 0) {
      return 2;
    }
    uVar1 = (uint)param_1;
    if (0x48 < uVar1) {
      if ((uVar1 != 0x80) && (uVar1 != 0x81)) {
        if (uVar1 == 0x82) {
          return 2;
        }
        if (uVar1 != 0x83) {
          if (uVar1 == 0x85) {
            return 2;
          }
          if (uVar1 != 0x86) {
            if (uVar1 != 0x87) {
              return 8;
            }
            return 2;
          }
          return 2;
        }
      }
      return 1;
    }
    if (uVar1 != 0x48) {
      if (0x13 < uVar1 - 2) {
        return 8;
      }
                    /* WARNING: Could not emulate address calculation at 0x008143f5 */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(&DAT_002b1027 + (uVar1 - 2) * 4))();
      return uVar1;
    }
  }
  return 4;
}



/* ===== 814477  FUN_00814477  size=153 ===== */

undefined4 FUN_00814477(short *param_1,undefined8 *param_2)

{
  int iVar1;
  short local_14;
  short local_12;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  
  if (param_2 == (undefined8 *)0x0) {
    FUN_007f4960(0x80004005);
  }
  iVar1 = func_0x00d66fca(param_1,param_2);
  _memset(&local_14,0,0x10);
  if (((((iVar1 != 0) && (iVar1 = func_0x00cf2686(*param_2,&local_14), iVar1 != 0)) &&
       (*param_1 == local_14)) && ((param_1[1] == local_12 && (param_1[3] == local_e)))) &&
     ((param_1[4] == local_c && ((param_1[5] == local_a && (param_1[6] == local_8)))))) {
    return 1;
  }
  return 0;
}



/* ===== 814510  FUN_00814510  size=53 ===== */

int * FUN_00814510(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))(param_2);
    }
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *param_1 = (int)param_2;
  }
  return param_2;
}



/* ===== 8145e7  GetBaseTypeLength  size=26 ===== */

/* Library Function - Single Match
    public: static int __cdecl ATL::ChTraitsCRT<wchar_t>::GetBaseTypeLength(char const *)
   
   Library: Visual Studio 2008 Release */

int __cdecl ATL::ChTraitsCRT<wchar_t>::GetBaseTypeLength(char *param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_002f9418)(3,0,param_1,0xffffffff,0,0);
  return iVar1 + -1;
}



/* ===== 814607  CreateControl  size=124 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual long __thiscall COleControlSite::CreateControl(class CWnd *,struct _GUID const
   &,char const *,unsigned long,struct tagPOINT const *,struct tagSIZE const *,unsigned int,class
   CFile *,int,wchar_t *)
    public: virtual long __thiscall COleControlSite::CreateControl(class CWnd *,struct _GUID const
   &,wchar_t const *,unsigned long,struct tagPOINT const *,struct tagSIZE const *,unsigned int,class
   CFile *,int,wchar_t *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
CreateControl(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  CControlCreationInfo local_20 [24];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  CControlCreationInfo::CControlCreationInfo(local_20);
  (**(code **)(*param_1 + 0xc4))
            (param_2,param_3,local_20,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11);
  FUN_00827616();
  return;
}



/* ===== 814683  CreateControl  size=46 ===== */

/* Library Function - Single Match
    public: long __thiscall COleControlSite::CreateControl(class CWnd *,class CControlCreationInfo
   const &,unsigned long,struct tagPOINT const *,struct tagSIZE const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

long __thiscall
COleControlSite::CreateControl
          (COleControlSite *this,CWnd *param_1,CControlCreationInfo *param_2,ulong param_3,
          tagPOINT *param_4,tagSIZE *param_5,uint param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(int *)this + 0xc4))
                    (param_1,param_2 + 8,param_2,0,param_3,param_4,param_5,param_6,0,0,0);
  return lVar1;
}



/* ===== 8146b1  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: void * __thiscall COleControlSiteOrWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2008 Release */

void * __thiscall
COleControlSiteOrWnd::_scalar_deleting_destructor_(COleControlSiteOrWnd *this,uint param_1)

{
  ~COleControlSiteOrWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 8146d2  FUN_008146d2  size=151 ===== */

int FUN_008146d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  
  iVar1 = func_0x00d6aa25(param_6);
  if (iVar1 == 0) {
    param_6 = (int *)0x0;
    iVar1 = func_0x00ce71ce(param_1,param_3,0,&DAT_002fee78,&param_6);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*param_6 + 0xc))(param_6,param_2,param_4,param_5);
    piVar2 = param_6;
  }
  else {
    local_8 = (int *)0x0;
    iVar1 = func_0x00d40d48(param_1,param_3,0,&DAT_002ff3f8,&local_8);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*local_8 + 0x1c))(local_8,param_2,0,param_4,param_6,param_5);
    piVar2 = local_8;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}



/* ===== 814785  GetDefBtnCode  size=31 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall COleControlSite::GetDefBtnCode(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

ulong __thiscall COleControlSite::GetDefBtnCode(COleControlSite *this)

{
  if ((*(uint *)(this + 0x70) & 0x1000) != 0) {
    return (-(uint)((*(uint *)(this + 0x6c) & 1) != 0) & 0xfffffff0) + 0x20;
  }
  return 0;
}



/* ===== 8147a4  SetDefaultButton  size=103 ===== */

/* Library Function - Single Match
    public: void __thiscall COleControlSite::SetDefaultButton(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlSite::SetDefaultButton(COleControlSite *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((*(uint *)(this + 0x70) & 0x1000) != 0) {
    if ((*(uint *)(this + 0x6c) & 1) != (uint)(param_1 != 0)) {
      param_1 = 0;
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) ^ 1;
      puVar1 = *(undefined4 **)(this + 0x50);
      if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00809ba1();
      }
      iVar2 = (**(code **)*puVar1)(puVar1,&DAT_002ff428,&param_1);
      if (-1 < iVar2) {
        (**(code **)(*(int *)param_1 + 0x14))(param_1,0xfffffd37);
        (**(code **)(*(int *)param_1 + 8))(param_1);
      }
    }
  }
  return;
}



/* ===== 81480b  ConnectSink  size=108 ===== */

/* Library Function - Single Match
    protected: unsigned long __thiscall COleControlSite::ConnectSink(struct _GUID const &,struct
   IUnknown *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

ulong __thiscall
COleControlSite::ConnectSink(COleControlSite *this,_GUID *param_1,IUnknown *param_2)

{
  int iVar1;
  ulong local_10;
  int *local_c;
  int *local_8;
  
  if ((*(int *)(this + 0x50) != 0) &&
     (iVar1 = (**(code **)**(undefined4 **)(this + 0x50))
                        (*(undefined4 **)(this + 0x50),&DAT_002ff3e8,&local_c), -1 < iVar1)) {
    local_8 = (int *)0x0;
    local_10 = 0;
    iVar1 = (**(code **)(*local_c + 0x10))(local_c,param_1,&local_8);
    if (-1 < iVar1) {
      (**(code **)(*local_8 + 0x14))(local_8,param_2,&local_10);
      (**(code **)(*local_8 + 8))(local_8);
    }
    (**(code **)(*local_c + 8))(local_c);
    return local_10;
  }
  return 0;
}



/* ===== 814877  DisconnectSink  size=98 ===== */

/* Library Function - Single Match
    protected: void __thiscall COleControlSite::DisconnectSink(struct _GUID const &,unsigned long)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlSite::DisconnectSink(COleControlSite *this,_GUID *param_1,ulong param_2)

{
  int iVar1;
  COleControlSite *local_c;
  COleControlSite *local_8;
  
  if ((param_2 != 0) && (*(int *)(this + 0x50) != 0)) {
    local_c = this;
    local_8 = this;
    iVar1 = (**(code **)**(undefined4 **)(this + 0x50))
                      (*(undefined4 **)(this + 0x50),&DAT_002ff3e8,&local_c);
    if (-1 < iVar1) {
      local_8 = (COleControlSite *)0x0;
      iVar1 = (**(code **)(*(int *)local_c + 0x10))(local_c,param_1,&local_8);
      if (-1 < iVar1) {
        (**(code **)(*(int *)local_8 + 0x18))(local_8,param_2);
        (**(code **)(*(int *)local_8 + 8))(local_8);
      }
      (**(code **)(*(int *)local_c + 8))(local_c);
    }
  }
  return;
}



/* ===== 8148d9  GetEventIID  size=375 ===== */

/* Library Function - Single Match
    public: int __thiscall COleControlSite::GetEventIID(struct _GUID *)
   
   Library: Visual Studio 2008 Release */

int __thiscall COleControlSite::GetEventIID(COleControlSite *this,_GUID *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  *(undefined4 *)param_1 = DAT_002fedf8;
  *(undefined4 *)(param_1 + 4) = DAT_002fedfc;
  *(undefined4 *)(param_1 + 8) = DAT_002fee00;
  *(undefined4 *)(param_1 + 0xc) = DAT_002fee04;
  local_10 = (int *)0x0;
  iVar1 = (**(code **)**(undefined4 **)(this + 0x50))
                    (*(undefined4 **)(this + 0x50),&DAT_002ff418,&local_10);
  if (-1 < iVar1) {
    (**(code **)(*local_10 + 0x10))(local_10,1,param_1);
    (**(code **)(*local_10 + 8))(local_10);
  }
  local_18 = (int *)0x0;
  iVar1 = FUN_008034b0(param_1,&DAT_002fedf8);
  if ((iVar1 != 0) &&
     (iVar1 = (**(code **)**(undefined4 **)(this + 0x50))
                        (*(undefined4 **)(this + 0x50),&DAT_002ff408,&local_18), -1 < iVar1)) {
    local_8 = (int *)0x0;
    iVar1 = (**(code **)(*local_18 + 0xc))(local_18,&local_8);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_8 + 0xc))(local_8,&local_14);
      if (-1 < iVar1) {
        uVar2 = 0;
        if (*(short *)(local_14 + 0x30) != 0) {
          do {
            iVar1 = (**(code **)(*local_8 + 0x24))(local_8,uVar2,local_20);
            if ((-1 < iVar1) && ((local_20[0] & 7) == 3)) {
              local_c = (int *)0x0;
              iVar1 = (**(code **)(*local_8 + 0x20))(local_8,uVar2,&local_24);
              if ((-1 < iVar1) &&
                 (iVar1 = (**(code **)(*local_8 + 0x38))(local_8,local_24,&local_c), -1 < iVar1)) {
                iVar1 = (**(code **)(*local_c + 0xc))(local_c,&local_1c);
                if (-1 < iVar1) {
                  *(undefined4 *)param_1 = *local_1c;
                  *(undefined4 *)(param_1 + 4) = local_1c[1];
                  *(undefined4 *)(param_1 + 8) = local_1c[2];
                  *(undefined4 *)(param_1 + 0xc) = local_1c[3];
                  (**(code **)(*local_c + 0x4c))(local_c,local_1c);
                }
                (**(code **)(*local_c + 8))(local_c);
              }
              break;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(ushort *)(local_14 + 0x30));
        }
        (**(code **)(*local_8 + 0x4c))(local_8,local_14);
      }
      (**(code **)(*local_8 + 8))(local_8);
    }
    (**(code **)(*local_18 + 8))(local_18);
  }
  iVar1 = FUN_008034b0(param_1,&DAT_002fedf8);
  return (uint)(iVar1 == 0);
}



/* ===== 814a50  GetControlInfo  size=89 ===== */

/* Library Function - Single Match
    protected: void __thiscall COleControlSite::GetControlInfo(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlSite::GetControlInfo(COleControlSite *this)

{
  COleControlSite *_Dst;
  undefined4 *puVar1;
  int iVar2;
  COleControlSite *local_8;
  
  _Dst = this + 0x78;
  local_8 = this;
  _memset(_Dst,0,0x10);
  puVar1 = *(undefined4 **)(this + 0x50);
  local_8 = (COleControlSite *)0x0;
  *(undefined4 *)_Dst = 0x10;
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_002ff428,&local_8);
  if (-1 < iVar2) {
    (**(code **)(*(int *)local_8 + 0xc))(local_8,_Dst);
    (**(code **)(*(int *)local_8 + 8))(local_8);
  }
  return;
}



/* ===== 814aa9  FUN_00814aa9  size=182 ===== */

undefined4 __thiscall FUN_00814aa9(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  undefined4 local_8;
  
  if ((*(ushort *)(param_1 + 0x80) == 0) || (*(int *)(param_1 + 0x7c) == 0)) {
    local_8 = 0;
  }
  else {
    pbVar1 = (byte *)FUN_0080978f((uint)*(ushort *)(param_1 + 0x80) * 6);
    iVar2 = func_0x00d05dd8(*(undefined4 *)(param_1 + 0x7c),pbVar1,*(undefined2 *)(param_1 + 0x80));
    local_8 = 0;
    iVar5 = 0;
    pbVar3 = pbVar1;
    if (0 < iVar2) {
      do {
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00809ba1();
        }
        if (*(int *)(param_2 + 4) == 0x106) {
          bVar4 = 0x10;
        }
        else {
          bVar4 = 0;
        }
        if (((*pbVar3 & 0xfd) == bVar4) && (*(short *)(pbVar3 + 2) == *(short *)(param_2 + 8))) {
          local_8 = 1;
          break;
        }
        iVar5 = iVar5 + 1;
        pbVar3 = pbVar3 + 6;
      } while (iVar5 < iVar2);
    }
    FUN_008097be(pbVar1);
  }
  return local_8;
}



/* ===== 814b5f  SendMnemonic  size=92 ===== */

/* Library Function - Single Match
    public: void __thiscall COleControlSite::SendMnemonic(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlSite::SendMnemonic(COleControlSite *this,tagMSG *param_1)

{
  int iVar1;
  COleControlSite *local_8;
  
  if ((*(uint *)(this + 0x70) & 0x4000) == 0) {
    local_8 = this;
    (**(code **)(*(int *)this + 0xb0))();
  }
  local_8 = (COleControlSite *)0x0;
  if (*(int *)(this + 0x50) == 0) {
LAB_00814b83:
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  iVar1 = (**(code **)**(undefined4 **)(this + 0x50))
                    (*(undefined4 **)(this + 0x50),&DAT_002ff428,&local_8);
  if (-1 < iVar1) {
    if (local_8 == (COleControlSite *)0x0) goto LAB_00814b83;
    (**(code **)(*(int *)local_8 + 0x10))(local_8,param_1);
    (**(code **)(*(int *)local_8 + 8))(local_8);
  }
  return;
}



/* ===== 814bbb  FreezeEvents  size=71 ===== */

/* Library Function - Single Match
    public: void __thiscall COleControlSite::FreezeEvents(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlSite::FreezeEvents(COleControlSite *this,int param_1)

{
  int iVar1;
  COleControlSite *local_8;
  
  local_8 = this;
  if (*(int *)(this + 0x50) == 0) {
LAB_00814bc7:
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  local_8 = (COleControlSite *)0x0;
  iVar1 = (**(code **)**(undefined4 **)(this + 0x50))
                    (*(undefined4 **)(this + 0x50),&DAT_002ff428,&local_8);
  if (-1 < iVar1) {
    if (local_8 == (COleControlSite *)0x0) goto LAB_00814bc7;
    (**(code **)(*(int *)local_8 + 0x18))(local_8,param_1);
    (**(code **)(*(int *)local_8 + 8))(local_8);
  }
  return;
}



/* ===== 814c02  AttachWindow  size=72 ===== */

/* Library Function - Single Match
    public: void __thiscall COleControlSite::AttachWindow(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlSite::AttachWindow(COleControlSite *this)

{
  int *piVar1;
  int iVar2;
  COleControlSite *local_8;
  
  piVar1 = *(int **)(this + 0x54);
  if (piVar1 == (int *)0x0) {
    local_8 = this;
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  local_8 = (COleControlSite *)0x0;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&local_8);
  if (((-1 < iVar2) && (*(COleControlSite **)(this + 0x24) != local_8)) &&
     (*(COleControlSite **)(this + 0x24) = local_8, *(int *)(this + 0x28) != 0)) {
    FUN_0080e6ed(local_8);
    *(COleControlSite **)(*(int *)(this + 0x28) + 0x50) = this;
  }
  return;
}



/* ===== 814c4a  FUN_00814c4a  size=80 ===== */

void __fastcall FUN_00814c4a(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (piVar1 != (int *)0x0) {
    if (piVar1[8] != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xf8))();
      iVar2 = func_0x00d27348(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x20));
      if ((iVar2 != 0) && (*piVar1 != 0)) {
        FUN_0080ecf5();
      }
      FUN_0080e729();
    }
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x50) = 0;
  }
  return;
}



/* ===== 814c9a  OnEvent  size=82 ===== */

/* Library Function - Single Match
    protected: int __thiscall COleControlSite::OnEvent(struct AFX_EVENT *)
   
   Library: Visual Studio 2008 Release */

int __thiscall COleControlSite::OnEvent(COleControlSite *this,AFX_EVENT *param_1)

{
  int iVar1;
  
  if ((*(int *)(this + 0x28) != 0) &&
     (iVar1 = (**(code **)(**(int **)(this + 0x28) + 0xc))
                        (*(undefined4 *)(this + 0x2c),0xfffffffe,param_1,0), iVar1 != 0)) {
    return 1;
  }
  iVar1 = *(int *)(this + 0x20);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x20) + 0xc))
                      (*(undefined4 *)(this + 0x2c),0xfffffffe,param_1,0);
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 814cec  InvokeHelperV  size=92 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlSite::InvokeHelperV(long,unsigned short,unsigned
   short,void *,unsigned char const *,char *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
COleControlSite::InvokeHelperV
          (COleControlSite *this,long param_1,ushort param_2,ushort param_3,void *param_4,
          uchar *param_5,char *param_6)

{
  COleDispatchDriver *this_00;
  int iVar1;
  undefined2 in_stack_0000000a;
  undefined2 in_stack_0000000e;
  IDispatch *local_8;
  
  this_00 = (COleDispatchDriver *)(this + 0xbc);
  local_8 = (IDispatch *)this;
  if (*(int *)this_00 == 0) {
    if ((*(int *)(this + 0x50) != 0) &&
       (iVar1 = (**(code **)**(undefined4 **)(this + 0x50))
                          (*(undefined4 **)(this + 0x50),&DAT_002fede8,&local_8), -1 < iVar1)) {
      COleDispatchDriver::AttachDispatch(this_00,local_8,1);
    }
    if (*(int *)this_00 == 0) {
      return;
    }
  }
  FUN_008246e1(param_1,_param_2,_param_3,param_4,param_5,param_6);
  return;
}



/* ===== 814d48  SetPropertyV  size=90 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlSite::SetPropertyV(long,unsigned short,char *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
COleControlSite::SetPropertyV(COleControlSite *this,long param_1,ushort param_2,char *param_3)

{
  char cVar1;
  undefined2 in_stack_0000000a;
  
  if ((param_2 & 0x4000) != 0) {
    param_2 = param_2 & 0xbfff | 0x40;
  }
  if ((param_2 & 0x8000) == 0) {
    cVar1 = (param_2 == 9) * '\x04' + '\x04';
  }
  else {
    cVar1 = '\b';
    param_2 = param_2 & 0x7fff;
  }
  _param_2 = CONCAT22(in_stack_0000000a,param_2) & 0xffff00ff;
  (**(code **)(*(int *)this + 0x60))(param_1,cVar1,0,0,&param_2,param_3);
  return;
}



/* ===== 814da2  InvokeHelper  size=34 ===== */

/* Library Function - Single Match
    public: virtual void __cdecl COleControlSite::InvokeHelper(long,unsigned short,unsigned
   short,void *,unsigned char const *,...)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __thiscall
COleControlSite::InvokeHelper
          (COleControlSite *this,long param_1,ushort param_2,ushort param_3,void *param_4,
          uchar *param_5,...)

{
  undefined4 in_stack_00000018;
  
  (**(code **)(*(int *)param_1 + 0x60))
            (_param_2,_param_3,param_4,param_5,in_stack_00000018,&stack0x0000001c);
  return;
}



/* ===== 814dc4  GetProperty  size=31 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlSite::GetProperty(long,unsigned short,void *)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall
COleControlSite::GetProperty(COleControlSite *this,long param_1,ushort param_2,void *param_3)

{
  undefined2 in_stack_0000000a;
  
  (**(code **)(*(int *)this + 0x68))(this,param_1,2,_param_2,param_3,0);
  return;
}



/* ===== 814de3  FUN_00814de3  size=25 ===== */

void FUN_00814de3(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 100))(param_2,param_3,&stack0x00000010);
  return;
}



/* ===== 814f54  ModifyStyle  size=157 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall COleControlSite::ModifyStyle(unsigned long,unsigned long,unsigned
   int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall
COleControlSite::ModifyStyle(COleControlSite *this,ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  
  *(ulong *)(this + 0x6c) = (~param_1 & *(uint *)(this + 0x6c) | param_2) & *(uint *)(this + 0x68);
  if (((param_1 & 0x8000000) != 0) || ((param_2 & 0x8000000) != 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x74))(this,0xfffffdfe,0xb,~param_2 & 0x8000000);
    if (iVar1 != 0) {
      param_1 = param_1 & 0xf7ffffff;
      param_2 = param_2 & 0xf7ffffff;
    }
  }
  if (((param_1 & 0x800000) != 0) || ((param_2 & 0x800000) != 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x74))(this,0xfffffe08,2,param_2 & 0x800000);
    if (iVar1 != 0) {
      param_1 = param_1 & 0xff7fffff;
      param_2 = param_2 & 0xff7fffff;
    }
  }
  if (*(int *)(this + 0x24) == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0080c7dd(*(int *)(this + 0x24),param_1,param_2,param_3);
  }
  return iVar1;
}



/* ===== 814ff1  ModifyStyleEx  size=92 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall COleControlSite::ModifyStyleEx(unsigned long,unsigned
   long,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall
COleControlSite::ModifyStyleEx(COleControlSite *this,ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  
  if (((param_1 & 0x200) != 0) || ((param_2 & 0x200) != 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x74))(this,0xfffffdf8,2,param_2 & 0x200);
    if (iVar1 != 0) {
      param_1 = param_1 & 0xfffffdff;
      param_2 = param_2 & 0xfffffdff;
    }
  }
  if (*(int *)(this + 0x24) == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0080c7f9(*(int *)(this + 0x24),param_1,param_2,param_3);
  }
  return iVar1;
}



/* ===== 81504d  FID_conflict:SetWindowTextW  size=66 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void __thiscall COleControlSite::SetWindowTextA(char const *)
    public: virtual void __thiscall COleControlSite::SetWindowTextW(wchar_t const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL FID_conflict_SetWindowTextW(HWND hWnd,LPCWSTR lpString)

{
  BOOL BVar1;
  int *in_ECX;
  
  if (hWnd == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  BVar1 = (**(code **)(*in_ECX + 0x74))();
  if (BVar1 == 0) {
    BVar1 = (**(code **)(*in_ECX + 0x74))();
  }
  return BVar1;
}



/* ===== 8150f6  FUN_008150f6  size=18 ===== */

undefined4 __thiscall FUN_008150f6(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return uVar1;
}



/* ===== 815108  FUN_00815108  size=68 ===== */

undefined4 __thiscall FUN_00815108(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x00ce89b5(param_1[9]);
  if (param_2 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    if (param_2 != 1) {
      if (param_2 < 4) {
        return uVar1;
      }
      if (5 < param_2) {
        return uVar1;
      }
    }
    uVar2 = 0xffffffff;
  }
  (**(code **)(*param_1 + 0x5c))(uVar2,0);
  return uVar1;
}



/* ===== 815239  FUN_00815239  size=25 ===== */

undefined4 __thiscall FUN_00815239(undefined4 param_1,undefined4 param_2)

{
  func_0x00cd940c(param_1,param_2);
  return param_1;
}



/* ===== 815252  CRect  size=38 ===== */

/* Library Function - Single Match
    public: __thiscall CRect::CRect(struct tagPOINT,struct tagSIZE)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CRect::CRect(CRect *this,int param_1,int param_3,int param_4,int param_5)

{
  *(int *)(this + 8) = param_4 + param_1;
  *(int *)this = param_1;
  *(int *)(this + 4) = param_3;
  *(int *)(this + 0xc) = param_5 + param_3;
  return;
}



/* ===== 815278  FUN_00815278  size=23 ===== */

void FUN_00815278(void)

{
  FUN_0081fc1e();
  return;
}



/* ===== 81528f  QueryInterface  size=29 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleClientSite::QueryInterface(struct _GUID
   const &,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlSite::XOleClientSite::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::InternalQueryInterface
                    ((CCmdTarget *)(param_1 + -200),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 8152ac  GetContainer  size=31 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleClientSite::GetContainer(struct
   IOleContainer * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlSite::XOleClientSite::GetContainer(IOleContainer **param_1)

{
  ulong uVar1;
  void **in_stack_00000008;
  
  uVar1 = CCmdTarget::InternalQueryInterface
                    ((CCmdTarget *)param_1[-0x2a],&DAT_002ff4d8,in_stack_00000008);
  return uVar1;
}



/* ===== 8152d3  FUN_008152d3  size=23 ===== */

void FUN_008152d3(void)

{
  FUN_0081fc1e();
  return;
}



/* ===== 8152ea  QueryInterface  size=29 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::QueryInterface(struct _GUID const
   &,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlSite::XOleIPSite::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::InternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0xcc),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 815307  OnUIActivate  size=39 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::OnUIActivate(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlSite::XOleIPSite::OnUIActivate(void)

{
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + -0xac) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  (**(code **)(**(int **)(in_stack_00000004 + -0xac) + 0x60))(in_stack_00000004 + -0xcc);
  return 0;
}



/* ===== 81532e  FUN_0081532e  size=24 ===== */

bool __thiscall FUN_0081532e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x00d62e77(param_1,param_2);
  return iVar1 == 0;
}



/* ===== 81534c  FUN_0081534c  size=31 ===== */

undefined4 FUN_0081534c(int param_1)

{
  (**(code **)(**(int **)(param_1 + -0xac) + 100))(param_1 + -0xcc);
  return 0;
}



/* ===== 81536b  DeactivateAndUndo  size=34 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::DeactivateAndUndo(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlSite::XOleIPSite::DeactivateAndUndo(void)

{
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + -0x78) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  (**(code **)(**(int **)(in_stack_00000004 + -0x78) + 0x18))(*(int **)(in_stack_00000004 + -0x78));
  return 0;
}



/* ===== 81538d  FUN_0081538d  size=18 ===== */

void FUN_0081538d(int *param_1)

{
  (**(code **)(*param_1 + 0x2c))(param_1);
  return;
}



/* ===== 81539f  FUN_0081539f  size=23 ===== */

void FUN_0081539f(void)

{
  FUN_0081fc1e();
  return;
}



/* ===== 8153b6  QueryInterface  size=29 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleControlSite::QueryInterface(struct _GUID
   const &,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlSite::XOleControlSite::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::InternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0xd0),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 8153d3  OnControlInfoChanged  size=25 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleControlSite::OnControlInfoChanged(void)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XOleControlSite::OnControlInfoChanged(void)

{
  int in_stack_00000004;
  
  GetControlInfo((COleControlSite *)(in_stack_00000004 + -0xd0));
  return 0;
}



/* ===== 8153ec  FUN_008153ec  size=23 ===== */

void FUN_008153ec(void)

{
  FUN_0081fc1e();
  return;
}



/* ===== 815403  QueryInterface  size=29 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XAmbientProps::QueryInterface(struct _GUID const
   &,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlSite::XAmbientProps::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::InternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0xd4),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 815428  QueryInterface  size=70 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::QueryInterface(struct _GUID
   const &,void * *)
    public: virtual long __stdcall COleControlSite::XPropertyNotifySink::QueryInterface(struct _GUID
   const &,void * *)
    public: virtual long __stdcall COleControlSite::XRowsetNotify::QueryInterface(struct _GUID const
   &,void * *)
   
   Library: Visual Studio 2008 Release */

undefined4 QueryInterface(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_008034b0(param_2,&DAT_002fee68);
  if ((iVar1 == 0) && (iVar1 = FUN_008034b0(param_2,&DAT_002ff448), iVar1 == 0)) {
    return 0x80004002;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ===== 81546e  QueryInterface  size=93 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XEventSink::QueryInterface(struct _GUID const
   &,void * *)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XEventSink::QueryInterface(_GUID *param_1,void **param_2)

{
  int iVar1;
  undefined4 *in_stack_0000000c;
  
  iVar1 = FUN_008034b0(param_2,&DAT_002fee68);
  if (((iVar1 == 0) && (iVar1 = FUN_008034b0(param_2,&DAT_002fede8), iVar1 == 0)) &&
     (iVar1 = FUN_008034b0(param_2,param_1 + -0x9c), iVar1 == 0)) {
    return -0x7fffbffe;
  }
  *in_stack_0000000c = param_1;
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return 0;
}



/* ===== 8154d3  CDataSourceControl  size=83 ===== */

/* Library Function - Single Match
    public: __thiscall CDataSourceControl::CDataSourceControl(class COleControlSite *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CDataSourceControl * __thiscall
CDataSourceControl::CDataSourceControl(CDataSourceControl *this,COleControlSite *param_1)

{
  *(undefined **)this = &DAT_002fb4cc;
  *(COleControlSite **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  CPtrList::CPtrList((CPtrList *)(this + 0x18),10);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  return this;
}



/* ===== 815526  GetCursor  size=107 ===== */

/* Library Function - Single Match
    public: virtual struct IUnknown * __thiscall CDataSourceControl::GetCursor(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

IUnknown * __thiscall CDataSourceControl::GetCursor(CDataSourceControl *this)

{
  int iVar1;
  CDataSourceControl *local_c;
  IUnknown *local_8;
  
  if (*(uint *)(this + 0x48) != 0) {
    return (IUnknown *)(-(uint)(*(int *)(this + 0x50) != 0) & *(uint *)(this + 0x48));
  }
  local_c = this;
  local_8 = (IUnknown *)this;
  if (*(int *)(this + 8) == 0) {
    iVar1 = (**(code **)**(undefined4 **)(*(int *)(this + 4) + 0x50))
                      (*(undefined4 **)(*(int *)(this + 4) + 0x50),&DAT_002fb4b8,&local_c);
    if (iVar1 < 0) {
      return (IUnknown *)0x0;
    }
    (**(code **)(*(int *)local_c + 0x14))(local_c,&local_8);
    (**(code **)(*(int *)local_c + 8))(local_c);
  }
  else {
    iVar1 = (**(code **)**(undefined4 **)(this + 8))
                      (*(undefined4 **)(this + 8),&DAT_002fee08,&local_8);
    if (iVar1 < 0) {
      return (IUnknown *)0x0;
    }
  }
  return local_8;
}



/* ===== 815591  CopyColumnID  size=124 ===== */

/* Library Function - Single Match
    public: int __thiscall CDataSourceControl::CopyColumnID(struct tagDBCOLUMNID *,struct
   tagDBCOLUMNID const *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CDataSourceControl::CopyColumnID
          (CDataSourceControl *this,tagDBCOLUMNID *param_1,tagDBCOLUMNID *param_2)

{
  int iVar1;
  wchar_t *_Dst;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  }
  else {
    if (iVar1 == 1) {
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
      return 1;
    }
    if (iVar1 != 2) {
      return 1;
    }
  }
  iVar1 = FUN_0082bc4f(*(undefined4 *)(param_2 + 0x14));
  _Dst = (wchar_t *)FUN_008098ed(2,iVar1 + 1U);
  *(wchar_t **)(param_1 + 0x14) = _Dst;
  if (_Dst != (wchar_t *)0x0) {
    _wcscpy_s(_Dst,iVar1 + 1U,*(wchar_t **)(param_2 + 0x14));
    return 1;
  }
  return 0;
}



/* ===== 81560d  BindProp  size=72 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CDataSourceControl::BindProp(class CDataBoundProperty *,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CDataSourceControl::BindProp(CDataSourceControl *this,CDataBoundProperty *param_1,int param_2)

{
  __POSITION *p_Var1;
  
  if (param_2 == 0) {
    (**(code **)(*(int *)this + 0x14))();
    p_Var1 = CPtrList::Find((CPtrList *)(this + 0x18),param_1,(__POSITION *)0x0);
    if (p_Var1 != (__POSITION *)0x0) {
      CPtrList::RemoveAt((CPtrList *)(this + 0x18),p_Var1);
    }
  }
  else {
    (**(code **)(*(int *)this + 4))(param_1,0);
    CPtrList::AddTail((CPtrList *)(this + 0x18),param_1);
  }
  return;
}



/* ===== 815655  CDataBoundProperty  size=41 ===== */

/* Library Function - Single Match
    public: __thiscall CDataBoundProperty::CDataBoundProperty(class CDataBoundProperty
   *,long,unsigned short)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CDataBoundProperty::CDataBoundProperty
          (CDataBoundProperty *this,CDataBoundProperty *param_1,long param_2,ushort param_3)

{
  *(undefined4 *)this = 0;
  *(ushort *)(this + 4) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(long *)(this + 8) = param_2;
  *(CDataBoundProperty **)(this + 0x18) = param_1;
  return;
}



/* ===== 81567e  SetClientSite  size=14 ===== */

/* Library Function - Single Match
    public: void __thiscall CDataBoundProperty::SetClientSite(class COleControlSite *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDataBoundProperty::SetClientSite(CDataBoundProperty *this,COleControlSite *param_1)

{
  *(COleControlSite **)this = param_1;
  return;
}



/* ===== 81568c  FUN_0081568c  size=4 ===== */

undefined4 __fastcall FUN_0081568c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 815690  GetCursor  size=57 ===== */

/* Library Function - Single Match
    public: struct IUnknown * __thiscall CDataBoundProperty::GetCursor(void)
   
   Library: Visual Studio 2008 Release */

IUnknown * __thiscall CDataBoundProperty::GetCursor(CDataBoundProperty *this)

{
  IUnknown *pIVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    return (IUnknown *)0x0;
  }
  (**(code **)(**(int **)(this + 0xc) + 0xb4))();
  (**(code **)(**(int **)(*(int *)(this + 0xc) + 0x90) + 4))(this,1);
                    /* WARNING: Could not recover jumptable at 0x008156c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar1 = (IUnknown *)(**(code **)**(undefined4 **)(*(int *)(this + 0xc) + 0x90))();
  return pIVar1;
}



/* ===== 8156c9  GetCursor  size=56 ===== */

/* Library Function - Single Match
    protected: long __thiscall COleControlSite::GetCursor(long,struct IUnknown * *,void * *)
   
   Library: Visual Studio 2008 Release */

long __thiscall
COleControlSite::GetCursor(COleControlSite *this,long param_1,IUnknown **param_2,void **param_3)

{
  IUnknown *pIVar1;
  CDataBoundProperty *this_00;
  
  if (param_3 != (void **)0x0) {
    *param_3 = (void *)0x0;
  }
  this_00 = *(CDataBoundProperty **)(this + 0x94);
  while( true ) {
    if (this_00 == (CDataBoundProperty *)0x0) {
      return 0;
    }
    if (*(int *)(this_00 + 8) == param_1) break;
    this_00 = *(CDataBoundProperty **)(this_00 + 0x18);
  }
  pIVar1 = CDataBoundProperty::GetCursor(this_00);
  *param_2 = pIVar1;
  return 0;
}



/* ===== 815701  QueryInterface  size=70 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::QueryInterface(struct _GUID
   const &,void * *)
    public: virtual long __stdcall COleControlSite::XPropertyNotifySink::QueryInterface(struct _GUID
   const &,void * *)
    public: virtual long __stdcall COleControlSite::XRowsetNotify::QueryInterface(struct _GUID const
   &,void * *)
   
   Library: Visual Studio 2008 Release */

undefined4 QueryInterface(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_008034b0(param_2,&DAT_002fee68);
  if ((iVar1 == 0) && (iVar1 = FUN_008034b0(param_2,&DAT_002fee38), iVar1 == 0)) {
    return 0x80004002;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ===== 815747  QueryInterface  size=70 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::QueryInterface(struct _GUID
   const &,void * *)
    public: virtual long __stdcall COleControlSite::XPropertyNotifySink::QueryInterface(struct _GUID
   const &,void * *)
    public: virtual long __stdcall COleControlSite::XRowsetNotify::QueryInterface(struct _GUID const
   &,void * *)
   
   Library: Visual Studio 2008 Release */

undefined4 QueryInterface(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_008034b0(param_2,&DAT_002fee68);
  if ((iVar1 == 0) && (iVar1 = FUN_008034b0(param_2,&DAT_002ff008), iVar1 == 0)) {
    return 0x80004002;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ===== 81578d  ReleaseRows  size=34 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CRowset<class ATL::CAccessorBase>::ReleaseRows(void)
   
   Library: Visual Studio 2008 Release */

long __thiscall ATL::CRowset<ATL::CAccessorBase>::ReleaseRows(CRowset<ATL::CAccessorBase> *this)

{
  CRowset<ATL::CAccessorBase> *pCVar1;
  long lVar2;
  
  pCVar1 = this + 0xc;
  lVar2 = 0;
  if (*(int *)pCVar1 != 0) {
    lVar2 = (**(code **)(**(int **)this + 0x18))(*(int **)this,1,pCVar1,0,0,0);
    *(int *)pCVar1 = 0;
  }
  return lVar2;
}



/* ===== 8157af  GetData  size=44 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CRowset<class ATL::CAccessorBase>::GetData(int)
   
   Library: Visual Studio 2008 Release */

long __thiscall
ATL::CRowset<ATL::CAccessorBase>::GetData(CRowset<ATL::CAccessorBase> *this,int param_1)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(*(CAccessorBase **)(this + 8) + 8);
  piVar1 = *(int **)this;
  iVar2 = *piVar1;
  uVar3 = CAccessorBase::GetHAccessor(*(CAccessorBase **)(this + 8),param_1);
  lVar4 = (**(code **)(iVar2 + 0x10))(piVar1,*(undefined4 *)(this + 0xc),uVar3,uVar5);
  return lVar4;
}



/* ===== 8157db  QueryInterface<>  size=25 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: long __stdcall IUnknown::QueryInterface<struct IAccessor>(struct IAccessor * *)
    public: long __stdcall IUnknown::QueryInterface<struct IColumnsInfo>(struct IColumnsInfo * *)
   
   Library: Visual Studio 2008 Release */

void QueryInterface<>(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_1,&DAT_002fb4e4,param_2);
  return;
}



/* ===== 8157f4  FUN_008157f4  size=25 ===== */

void FUN_008157f4(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_1,&DAT_002fb4f4,param_2);
  return;
}



/* ===== 81580d  QueryInterface<IAccessor>  size=25 ===== */

/* Library Function - Single Match
    public: long __stdcall IUnknown::QueryInterface<struct IAccessor>(struct IAccessor * *)
   
   Library: Visual Studio 2008 Release */

long IUnknown::QueryInterface<IAccessor>(IAccessor **param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)*param_1)(param_1,&DAT_002fb504);
  return lVar1;
}



/* ===== 815826  FUN_00815826  size=25 ===== */

void FUN_00815826(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_1,&DAT_002fb514,param_2);
  return;
}



/* ===== 81583f  _GetValue<tagDB_NUMERIC>  size=39 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CDynamicAccessor::_GetValue<struct tagDB_NUMERIC>(unsigned
   long,struct tagDB_NUMERIC *)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CDynamicAccessor::_GetValue<tagDB_NUMERIC>
          (CDynamicAccessor *this,ulong param_1,tagDB_NUMERIC *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 * 0x30 + 4 + *(int *)(this + 0x14)) + *(int *)(this + 8))
  ;
  *(undefined4 *)param_2 = *puVar1;
  *(undefined4 *)(param_2 + 4) = puVar1[1];
  *(undefined4 *)(param_2 + 8) = puVar1[2];
  *(undefined4 *)(param_2 + 0xc) = puVar1[3];
  *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(puVar1 + 4);
  param_2[0x12] = *(tagDB_NUMERIC *)((int)puVar1 + 0x12);
  return;
}



/* ===== 815866  _GetValue<>  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CDynamicAccessor::_GetValue<struct tagDBDATE>(unsigned long,struct
   tagDBDATE *)const 
    public: void __thiscall ATL::CDynamicAccessor::_GetValue<struct tagDBTIME>(unsigned long,struct
   tagDBTIME *)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall _GetValue<>(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (*(int *)(param_2 * 0x30 + 4 + *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 8));
  *param_3 = *puVar1;
  *(undefined2 *)(param_3 + 1) = *(undefined2 *)(puVar1 + 1);
  return;
}



/* ===== 815889  _GetValue<tagDBTIMESTAMP>  size=36 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CDynamicAccessor::_GetValue<struct tagDBTIMESTAMP>(unsigned
   long,struct tagDBTIMESTAMP *)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CDynamicAccessor::_GetValue<tagDBTIMESTAMP>
          (CDynamicAccessor *this,ulong param_1,tagDBTIMESTAMP *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 * 0x30 + 4 + *(int *)(this + 0x14)) + *(int *)(this + 8))
  ;
  *(undefined4 *)param_2 = *puVar1;
  *(undefined4 *)(param_2 + 4) = puVar1[1];
  *(undefined4 *)(param_2 + 8) = puVar1[2];
  *(undefined4 *)(param_2 + 0xc) = puVar1[3];
  return;
}



/* ===== 8158ad  _SetValue<float>  size=33 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<float>(unsigned long,float const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CDynamicAccessor::_SetValue<float>(CDynamicAccessor *this,ulong param_1,float *param_2)

{
  *(float *)(*(int *)(param_1 * 0x30 + 4 + *(int *)(this + 0x14)) + *(int *)(this + 8)) = *param_2;
  return;
}



/* ===== 8158ce  _SetValue<double>  size=33 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<double>(unsigned long,double const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CDynamicAccessor::_SetValue<double>(CDynamicAccessor *this,ulong param_1,double *param_2)

{
  *(double *)(*(int *)(param_1 * 0x30 + 4 + *(int *)(this + 0x14)) + *(int *)(this + 8)) = *param_2;
  return;
}



/* ===== 8158ef  _GetValue<wchar_t*>  size=33 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CDynamicAccessor::_GetValue<wchar_t *>(unsigned long,wchar_t *
   *)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CDynamicAccessor::_GetValue<wchar_t*>(CDynamicAccessor *this,ulong param_1,wchar_t **param_2)

{
  *param_2 = *(wchar_t **)
              (*(int *)(param_1 * 0x30 + 4 + *(int *)(this + 0x14)) + *(int *)(this + 8));
  return;
}



/* ===== 815910  _SetValue<>  size=33 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<long>(unsigned long,long const &)
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<unsigned long>(unsigned long,unsigned
   long const &)
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<wchar_t *>(unsigned long,wchar_t *
   const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall _SetValue<>(int param_1,int param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_2 * 0x30 + 4 + *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 8)) =
       *param_3;
  return;
}



/* ===== 815931  _SetValue<tagDEC>  size=36 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<struct tagDEC>(unsigned long,struct
   tagDEC const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CDynamicAccessor::_SetValue<tagDEC>(CDynamicAccessor *this,ulong param_1,tagDEC *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 * 0x30 + 4 + *(int *)(this + 0x14)) + *(int *)(this + 8))
  ;
  *puVar1 = *(undefined4 *)param_2;
  puVar1[1] = *(undefined4 *)(param_2 + 4);
  puVar1[2] = *(undefined4 *)(param_2 + 8);
  puVar1[3] = *(undefined4 *)(param_2 + 0xc);
  return;
}



/* ===== 815955  _SetValue<>  size=33 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<signed char>(unsigned long,signed char
   const &)
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<unsigned char>(unsigned long,unsigned
   char const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall _SetValue<>(int param_1,int param_2,undefined1 *param_3)

{
  *(undefined1 *)(*(int *)(param_2 * 0x30 + 4 + *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 8)) =
       *param_3;
  return;
}



/* ===== 815976  _SetValue<>  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<short>(unsigned long,short const &)
    public: void __thiscall ATL::CDynamicAccessor::_SetValue<unsigned short>(unsigned long,unsigned
   short const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall _SetValue<>(int param_1,int param_2,undefined2 *param_3)

{
  *(undefined2 *)(*(int *)(param_2 * 0x30 + 4 + *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 8)) =
       *param_3;
  return;
}



/* ===== 815999  FUN_00815999  size=30 ===== */

void FUN_00815999(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x00d2722b(param_1);
  Attach(uVar1);
  return;
}



/* ===== 8159b7  FUN_008159b7  size=32 ===== */

void __thiscall FUN_008159b7(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  func_0x00cca44c(*(undefined4 *)(param_1 + 0x20),uVar1,param_3);
  return;
}



/* ===== 8159d7  SetDateTime  size=98 ===== */

/* Library Function - Single Match
    public: int __thiscall ATL::COleDateTime::SetDateTime(int,int,int,int,int,int)
   
   Library: Visual Studio 2008 Release */

int __thiscall
ATL::COleDateTime::SetDateTime
          (COleDateTime *this,int param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6)

{
  int iVar1;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  _memset(&local_14,0,0x10);
  local_14 = (undefined2)param_1;
  local_12 = (undefined2)param_2;
  local_e = (undefined2)param_3;
  local_c = (undefined2)param_4;
  local_a = (undefined2)param_5;
  local_8 = (undefined2)param_6;
  iVar1 = FUN_00814477(&local_14,this);
  *(uint *)(this + 8) = (uint)(iVar1 == 0);
  return (uint)(iVar1 == 0);
}



/* ===== 815a39  SetDate  size=28 ===== */

/* Library Function - Single Match
    public: int __thiscall ATL::COleDateTime::SetDate(int,int,int)
   
   Library: Visual Studio 2008 Release */

int __thiscall ATL::COleDateTime::SetDate(COleDateTime *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = SetDateTime(this,param_1,param_2,param_3,0,0,0);
  return iVar1;
}



/* ===== 815a55  SetTime  size=32 ===== */

/* Library Function - Single Match
    public: int __thiscall ATL::COleDateTime::SetTime(int,int,int)
   
   Library: Visual Studio 2008 Release */

int __thiscall ATL::COleDateTime::SetTime(COleDateTime *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = SetDateTime(this,0x76b,0xc,0x1e,param_1,param_2,param_3);
  return iVar1;
}



/* ===== 815a84  AFX_EVENT  size=40 ===== */

/* Library Function - Single Match
    public: __thiscall AFX_EVENT::AFX_EVENT(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall AFX_EVENT::AFX_EVENT(AFX_EVENT *this,int param_1)

{
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(int *)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}



/* ===== 815aac  AFX_EVENT  size=51 ===== */

/* Library Function - Single Match
    public: __thiscall AFX_EVENT::AFX_EVENT(int,long,struct tagDISPPARAMS *,struct tagEXCEPINFO
   *,unsigned int *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
AFX_EVENT::AFX_EVENT
          (AFX_EVENT *this,int param_1,long param_2,tagDISPPARAMS *param_3,tagEXCEPINFO *param_4,
          uint *param_5)

{
  *(int *)this = param_1;
  *(long *)(this + 4) = param_2;
  *(tagDISPPARAMS **)(this + 8) = param_3;
  *(tagEXCEPINFO **)(this + 0xc) = param_4;
  *(uint **)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}



/* ===== 815adf  Bind  size=141 ===== */

/* Library Function - Single Match
    public: static void __cdecl ATL::CAccessorBase::Bind(struct tagDBBINDING *,unsigned
   long,unsigned short,unsigned long,unsigned char,unsigned char,unsigned long,unsigned
   long,unsigned long,unsigned long,struct tagDBOBJECT *)
   
   Library: Visual Studio 2008 Release */

void __cdecl
ATL::CAccessorBase::Bind
          (tagDBBINDING *param_1,ulong param_2,ushort param_3,ulong param_4,uchar param_5,
          uchar param_6,ulong param_7,ulong param_8,ulong param_9,ulong param_10,
          tagDBOBJECT *param_11)

{
  ulong uVar1;
  ulong extraout_ECX;
  
  uVar1 = 0;
  if (param_1 == (tagDBBINDING *)0x0) {
    param_1 = (tagDBBINDING *)FUN_007f4960(0x80004005);
    uVar1 = extraout_ECX;
  }
  *(ushort *)(param_1 + 0x30) = param_3;
  param_1[0x32] = (tagDBBINDING)param_5;
  *(uint *)(param_1 + 0x20) = param_3 >> 0xe & 1;
  param_1[0x33] = (tagDBBINDING)param_6;
  *(tagDBOBJECT **)(param_1 + 0x14) = param_11;
  *(ulong *)(param_1 + 4) = param_8;
  *(ulong *)(param_1 + 0x24) = param_7;
  *(ulong *)(param_1 + 0x28) = param_4;
  *(ulong *)param_1 = param_2;
  *(ulong *)(param_1 + 0x2c) = uVar1;
  *(ulong *)(param_1 + 8) = uVar1;
  *(ulong *)(param_1 + 0xc) = uVar1;
  *(ulong *)(param_1 + 0x10) = uVar1;
  *(ulong *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  if (param_9 != uVar1) {
    *(undefined4 *)(param_1 + 0x1c) = 3;
    *(ulong *)(param_1 + 8) = param_9;
  }
  if (param_10 != uVar1) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
    *(ulong *)(param_1 + 0xc) = param_10;
  }
  return;
}



/* ===== 815b6c  GetColumnType  size=56 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::GetColumnType(unsigned long,unsigned short
   *)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall
ATL::CDynamicAccessor::GetColumnType(CDynamicAccessor *this,ulong param_1,ushort *param_2)

{
  bool bVar1;
  
  bVar1 = TranslateColumnNo(this,&param_1);
  if ((bVar1) && (param_2 != (ushort *)0x0)) {
    *param_2 = *(ushort *)(param_1 * 0x30 + 0x14 + *(int *)(this + 0x14));
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



/* ===== 815ba4  GetValue  size=46 ===== */

/* Library Function - Single Match
    public: void * __thiscall ATL::CDynamicAccessor::GetValue(unsigned long)const 
   
   Library: Visual Studio 2008 Release */

void * __thiscall ATL::CDynamicAccessor::GetValue(CDynamicAccessor *this,ulong param_1)

{
  bool bVar1;
  void *pvVar2;
  
  bVar1 = TranslateColumnNo(this,&param_1);
  if (bVar1) {
    pvVar2 = (void *)(*(int *)(param_1 * 0x30 + 4 + *(int *)(this + 0x14)) + *(int *)(this + 8));
  }
  else {
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}



/* ===== 815bd2  GetColumnName  size=42 ===== */

/* Library Function - Single Match
    public: wchar_t * __thiscall ATL::CDynamicAccessor::GetColumnName(unsigned long)const 
   
   Library: Visual Studio 2008 Release */

wchar_t * __thiscall ATL::CDynamicAccessor::GetColumnName(CDynamicAccessor *this,ulong param_1)

{
  bool bVar1;
  wchar_t *pwVar2;
  
  bVar1 = TranslateColumnNo(this,&param_1);
  if (bVar1) {
    pwVar2 = *(wchar_t **)(param_1 * 0x30 + *(int *)(this + 0x14));
  }
  else {
    pwVar2 = (wchar_t *)0x0;
  }
  return pwVar2;
}



/* ===== 815c09  AddBindEntry  size=86 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CManualAccessor::AddBindEntry(unsigned long,unsigned short,unsigned
   long,void *,void *,void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
ATL::CManualAccessor::AddBindEntry
          (CManualAccessor *this,ulong param_1,ushort param_2,ulong param_3,void *param_4,
          void *param_5,void *param_6)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_6 == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (int)param_6 - *(int *)(this + 8);
  }
  if (param_5 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (int)param_5 - *(int *)(this + 8);
  }
  CAccessorBase::Bind((tagDBBINDING *)(*(int *)(this + 0x14) * 0x34 + *(int *)(this + 0xc)),param_1,
                      param_2,param_3,'\0','\0',0,(int)param_4 - *(int *)(this + 8),uVar2,uVar1,
                      (tagDBOBJECT *)0x0);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}



/* ===== 815c5f  SetExtent  size=173 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    protected: int __thiscall COleControlSite::SetExtent(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall COleControlSite::SetExtent(COleControlSite *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_8 = 0x815c6b;
  local_18 = *(int *)(this + 0x38) - *(int *)(this + 0x30);
  local_14 = *(int *)(this + 0x3c) - *(int *)(this + 0x34);
  FUN_00812526(0);
  local_8 = 0;
  FUN_0081f927(&local_18);
  piVar1 = *(int **)(this + 0x50);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,1,&local_18);
  if (-1 < iVar2) {
    iVar3 = (**(code **)(**(int **)(this + 0x50) + 0x48))(*(int **)(this + 0x50),1,&local_18);
    if (-1 < iVar3) {
      FUN_0081f9b7(&local_18);
      *(int *)(this + 0x38) = *(int *)(this + 0x30) + local_18;
      *(int *)(this + 0x3c) = *(int *)(this + 0x34) + local_14;
    }
  }
  local_8 = 0xffffffff;
  FUN_0081257a();
  return (uint)(-1 < iVar2);
}



/* ===== 815d0c  CreateControl  size=94 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual long __thiscall COleControlSite::CreateControl(class CWnd *,struct _GUID const
   &,char const *,unsigned long,struct tagRECT const &,unsigned int,class CFile *,int,wchar_t *)
    public: virtual long __thiscall COleControlSite::CreateControl(class CWnd *,struct _GUID const
   &,wchar_t const *,unsigned long,struct tagRECT const &,unsigned int,class CFile *,int,wchar_t *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CreateControl(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  FUN_00800bb0(param_6);
  local_c = local_1c - local_24;
  local_8 = local_18 - local_20;
  (**(code **)(*param_1 + 0x50))
            (param_2,param_3,param_4,param_5,local_14,&local_c,param_7,param_8,param_9,param_10);
  return;
}



/* ===== 81602e  DestroyControl  size=126 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall COleControlSite::DestroyControl(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall COleControlSite::DestroyControl(COleControlSite *this)

{
  COleControlSiteOrWnd *this_00;
  COleControlSite *pCVar1;
  undefined4 *puVar2;
  COleControlSite *local_8;
  
  local_8 = this;
  if (*(void **)(this + 0x24) != (void *)0x0) {
    CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(*(int *)(this + 0x20) + 0x24),*(void **)(this + 0x24));
  }
  (**(code **)(*(int *)this + 0xa0))(0);
  local_8 = *(COleControlSite **)(*(int *)(this + 0x20) + 0x44);
  do {
    pCVar1 = local_8;
    if (local_8 == (COleControlSite *)0x0) goto LAB_00816080;
    puVar2 = (undefined4 *)FUN_0080a062(&local_8);
    this_00 = (COleControlSiteOrWnd *)*puVar2;
  } while (*(COleControlSite **)(this_00 + 4) != this);
  if (pCVar1 == (COleControlSite *)0x0) {
LAB_00816080:
    (**(code **)(*(int *)this + 4))(1);
  }
  else {
    CPtrList::RemoveAt((CPtrList *)(*(int *)(this + 0x20) + 0x40),(__POSITION *)pCVar1);
    COleControlSiteOrWnd::_scalar_deleting_destructor_(this_00,1);
  }
  return 1;
}



/* ===== 816575  DoVerb  size=69 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall COleControlSite::DoVerb(long,struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall COleControlSite::DoVerb(COleControlSite *this,long param_1,tagMSG *param_2)

{
  int iVar1;
  long lVar2;
  
  if (((*(int *)(this + 0x50) != 0) && (*(int *)(this + 0x20) != 0)) &&
     (iVar1 = *(int *)(*(int *)(this + 0x20) + 0x20), iVar1 != 0)) {
    lVar2 = (**(code **)(**(int **)(this + 0x50) + 0x2c))
                      (*(int **)(this + 0x50),param_1,param_2,this + 200,0,
                       *(undefined4 *)(iVar1 + 0x20),this + 0x30);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 8165ba  MoveWindow  size=140 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlSite::MoveWindow(int,int,int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
COleControlSite::MoveWindow(COleControlSite *this,int param_1,int param_2,int param_3,int param_4)

{
  COleControlSite *pCVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((*(int *)(this + 0x54) != 0) && (*(int *)(this + 0x50) != 0)) {
    pCVar1 = this + 0x30;
    iVar2 = *(int *)pCVar1;
    uVar3 = *(undefined4 *)(this + 0x34);
    uVar4 = *(undefined4 *)(this + 0x38);
    uVar5 = *(undefined4 *)(this + 0x3c);
    FUN_00800b90(param_1,param_2,param_3 + param_1,param_4 + param_2);
    iVar6 = SetExtent(this);
    if (iVar6 == 0) {
      *(int *)pCVar1 = iVar2;
      *(undefined4 *)(this + 0x34) = uVar3;
      *(undefined4 *)(this + 0x38) = uVar4;
      *(undefined4 *)(this + 0x3c) = uVar5;
    }
    else {
      FUN_00800b90(param_1,param_2,(*(int *)(this + 0x38) - *(int *)pCVar1) + param_1,
                   (*(int *)(this + 0x3c) - *(int *)(this + 0x34)) + param_2);
      (**(code **)(**(int **)(this + 0x54) + 0x1c))(*(int **)(this + 0x54),pCVar1,pCVar1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 816646  FUN_00816646  size=165 ===== */

void __thiscall
FUN_00816646(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if ((char)(byte)param_7 < '\0') {
    (**(code **)(*param_1 + 0xa0))(0);
  }
  if (((byte)param_7 & 3) != 3) {
    iVar1 = param_4;
    iVar5 = param_3;
    if ((param_7 & 2) != 0) {
      iVar1 = param_1[0xd];
      iVar5 = param_1[0xc];
    }
    iVar2 = param_5;
    iVar4 = param_6;
    if ((param_7 & 1) != 0) {
      iVar2 = param_1[0xe] - param_1[0xc];
      iVar4 = param_1[0xf] - param_1[0xd];
    }
    (**(code **)(*param_1 + 0x98))(iVar5,iVar1,iVar2,iVar4);
  }
  if ((param_7 & 0x40) != 0) {
    (**(code **)(*param_1 + 0xa0))(5);
  }
  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x20);
  }
  func_0x00d3bc13(param_1[9],uVar3,param_3,param_4,param_5,param_6,param_7 & 0xffffff3f | 3);
  return;
}



/* ===== 816742  FUN_00816742  size=94 ===== */

undefined4 __thiscall FUN_00816742(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((param_1[0x1c] & 0x4000U) == 0) || (param_1[0x1d] != 0)) {
    uVar1 = func_0x00d317e7();
    uVar1 = FUN_0080e6a0(uVar1);
    if (((param_1[0x1c] & 0x400U) == 0) &&
       (iVar2 = (**(code **)(*param_1 + 0x5c))(0xfffffffc,param_2), -1 < iVar2)) {
      *(int **)(param_1[8] + 0x70) = param_1;
    }
  }
  else {
    uVar1 = func_0x00cfce10(param_1[9]);
    uVar1 = FUN_0080e6a0(uVar1);
  }
  return uVar1;
}



/* ===== 8167a0  BindProperty  size=228 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlSite::BindProperty(long,class CWnd *)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlSite::BindProperty(COleControlSite *this,long param_1,CWnd *param_2)

{
  int iVar1;
  int iVar2;
  CDataBoundProperty *this_00;
  int iVar3;
  
  if ((param_2 == (CWnd *)0x0) || (param_1 == -1)) {
    iVar3 = *(int *)(this + 0x94);
    iVar2 = 0;
    do {
      iVar1 = iVar2;
      iVar2 = iVar3;
      if (iVar2 == 0) {
        return;
      }
      iVar3 = *(int *)(iVar2 + 0x18);
    } while (((param_1 != -1) && (*(int *)(iVar2 + 8) != param_1)) ||
            ((param_2 != (CWnd *)0x0 && (*(int *)(param_2 + 0x50) != *(int *)(iVar2 + 0xc)))));
    if (iVar1 == 0) {
      *(int *)(this + 0x94) = iVar3;
    }
    else {
      *(int *)(iVar1 + 0x18) = iVar3;
    }
    iVar3 = *(int *)(iVar2 + 0xc);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x90) != 0)) {
      (**(code **)(**(int **)(iVar3 + 0x90) + 4))(iVar2,0);
    }
    FUN_008097be(iVar2);
  }
  else {
    this_00 = (CDataBoundProperty *)FUN_0080978f(0x1c);
    if (this_00 == (CDataBoundProperty *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = CDataBoundProperty::CDataBoundProperty
                        (this_00,*(CDataBoundProperty **)(this + 0x94),param_1,0);
    }
    *(int *)(this + 0x94) = iVar3;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2 + 0x50);
    **(undefined4 **)(this + 0x94) = this;
    (**(code **)(**(int **)(*(int *)(this + 0x94) + 0xc) + 0xb4))();
    (**(code **)(**(int **)(*(int *)(*(int *)(this + 0x94) + 0xc) + 0x90) + 4))
              (*(int *)(this + 0x94),1);
  }
  return;
}



/* ===== 816884  FUN_00816884  size=24 ===== */

void FUN_00816884(int param_1)

{
  func_0x00cfe38f(param_1 + -0xc4);
  return;
}



/* ===== 81689c  ShowObject  size=61 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleClientSite::ShowObject(void)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XOleClientSite::ShowObject(void)

{
  int in_ECX;
  int in_stack_00000004;
  
  FUN_0080b23f(*(undefined4 *)(in_stack_00000004 + -0xac));
  AttachWindow((COleControlSite *)(in_stack_00000004 + -200));
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return 0;
}



/* ===== 8168d9  FUN_008168d9  size=24 ===== */

void FUN_008168d9(int param_1)

{
  func_0x00cdaa17(param_1 + -200);
  return;
}



/* ===== 8168f1  GetWindow  size=47 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::GetWindow(struct HWND__ * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long COleControlSite::XOleIPSite::GetWindow(HWND__ **param_1)

{
  int iVar1;
  int *in_stack_00000008;
  
  iVar1 = 0;
  if (param_1[-0x2b][8].unused != 0) {
    iVar1 = *(int *)(param_1[-0x2b][8].unused + 0x20);
  }
  *in_stack_00000008 = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7fffbffb) + 0x80004005;
}



/* ===== 816920  FUN_00816920  size=166 ===== */

undefined4 __thiscall
FUN_00816920(int param_1,int param_2,void **param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  FUN_0080b23f(*(undefined4 *)(param_2 + -0xb0));
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  uVar2 = CCmdTarget::InternalQueryInterface
                    (*(CCmdTarget **)(param_2 + -0xac),&DAT_002ff508,param_3);
  if ((int)uVar2 < 0) {
    if (param_1 != 0) {
      FUN_0080a927(0,param_1);
    }
    uVar3 = 0x80004005;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + -0xac) + 0x20);
    func_0x00d596da(param_5,param_2 + -0x9c);
    FUN_00800640(param_6);
    *(undefined4 *)(param_7 + 4) = 0;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0x20);
    }
    *(undefined4 *)(param_7 + 8) = uVar3;
    *(undefined4 *)(param_7 + 0xc) = 0;
    *(undefined4 *)(param_7 + 0x10) = 0;
    if (param_1 != 0) {
      FUN_0080a927(0,param_1);
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 8169c6  OnInPlaceDeactivate  size=93 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::OnInPlaceDeactivate(void)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XOleIPSite::OnInPlaceDeactivate(void)

{
  int *piVar1;
  int in_ECX;
  int in_stack_00000004;
  
  FUN_0080b23f(*(undefined4 *)(in_stack_00000004 + -0xb0));
  FUN_00814c4a();
  if (*(int *)(in_stack_00000004 + -0x58) != 0) {
    piVar1 = *(int **)(in_stack_00000004 + -0x70);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(in_stack_00000004 + -0x70) = 0;
    }
    piVar1 = (int *)(*(int *)(in_stack_00000004 + -0xac) + 0x74);
    *piVar1 = *piVar1 + -1;
    *(undefined4 *)(in_stack_00000004 + -0x58) = 0;
  }
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return 0;
}



/* ===== 816a23  FUN_00816a23  size=102 ===== */

void FUN_00816a23(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (((*(int *)(param_1 + -0xac) != 0) &&
      (iVar1 = *(int *)(*(int *)(param_1 + -0xac) + 0x20), iVar1 != 0)) &&
     (*(int *)(param_1 + -0x78) != 0)) {
    func_0x00d130d6(*(undefined4 *)(iVar1 + 0x20),local_24);
    FUN_00815239(param_2);
    *(undefined4 *)(param_1 + -0x9c) = local_14;
    *(undefined4 *)(param_1 + -0x98) = uStack_10;
    *(undefined4 *)(param_1 + -0x94) = uStack_c;
    *(undefined4 *)(param_1 + -0x90) = uStack_8;
    (**(code **)(**(int **)(param_1 + -0x78) + 0x1c))
              (*(int **)(param_1 + -0x78),(undefined4 *)(param_1 + -0x9c),local_24);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 816a89  OnInPlaceActivateEx  size=96 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::OnInPlaceActivateEx(int *,unsigned
   long)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XOleIPSite::OnInPlaceActivateEx(int *param_1,ulong param_2)

{
  int in_ECX;
  byte in_stack_0000000c;
  
  FUN_0080b23f(param_1[-0x2c]);
  if ((in_stack_0000000c & 1) != 0) {
    (*(code *)**(undefined4 **)param_1[-0x1f])
              ((undefined4 *)param_1[-0x1f],&DAT_002ff498,param_1 + -0x1c);
    param_1[-0x16] = 1;
    *(int *)(param_1[-0x2b] + 0x74) = *(int *)(param_1[-0x2b] + 0x74) + 1;
  }
  if (param_2 != 0) {
    *(undefined4 *)param_2 = 0;
  }
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return 0;
}



/* ===== 816ae9  FUN_00816ae9  size=46 ===== */

undefined4 __thiscall FUN_00816ae9(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_0080b23f(*(undefined4 *)(param_2 + -0xb0),param_1);
  if (param_1 != 0) {
    FUN_0080a927(0,iVar1);
  }
  return 0;
}



/* ===== 816b17  AdjustRect  size=49 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::AdjustRect(struct tagRECT *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

long COleControlSite::XOleIPSite::AdjustRect(tagRECT *param_1)

{
  int in_ECX;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xb0));
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return -0x7fffbfff;
}



/* ===== 816b48  GetCapture  size=83 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::GetCapture(void)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XOleIPSite::GetCapture(void)

{
  long lVar1;
  int in_ECX;
  int in_stack_00000004;
  
  FUN_0080b23f(*(undefined4 *)(in_stack_00000004 + -0xb0));
  if (*(int *)(*(int *)(in_stack_00000004 + -0xac) + 0x6c) == in_stack_00000004 + -0xcc) {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    lVar1 = 0;
  }
  else {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    lVar1 = 1;
  }
  return lVar1;
}



/* ===== 816b9b  GetFocus  size=49 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::GetFocus(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

long COleControlSite::XOleIPSite::GetFocus(void)

{
  int in_ECX;
  int in_stack_00000004;
  
  FUN_0080b23f(*(undefined4 *)(in_stack_00000004 + -0xb0));
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return -0x7fffbfff;
}



/* ===== 816bcc  FUN_00816bcc  size=144 ===== */

undefined4 FUN_00816bcc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  int local_8;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xb0));
  if (param_2 == 0) {
    local_1c = *(undefined4 *)(param_1 + -0x9c);
    uStack_18 = *(undefined4 *)(param_1 + -0x98);
    uStack_14 = *(undefined4 *)(param_1 + -0x94);
    uStack_10 = *(undefined4 *)(param_1 + -0x90);
  }
  else {
    func_0x00cc0b08(&local_1c,param_2,param_1 + -0x9c);
    FUN_0081532e(param_2);
  }
  iVar1 = func_0x00d54a9e(&local_1c);
  if (iVar1 == 0) {
    func_0x00cf89d1(*(undefined4 *)(*(int *)(*(int *)(param_1 + -0xac) + 0x20) + 0x20),&local_1c,
                    param_3);
  }
  if (local_8 != 0) {
    FUN_0080a927(0,local_c);
  }
  return 0;
}



/* ===== 816c5c  FUN_00816c5c  size=49 ===== */

undefined4 __thiscall FUN_00816c5c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_0080b23f(*(undefined4 *)(param_2 + -0xb0),param_1);
  if (param_1 != 0) {
    FUN_0080a927(0,iVar1);
  }
  return 0x80004001;
}



/* ===== 816c8d  ReleaseDC  size=68 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::ReleaseDC(struct HDC__ *)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XOleIPSite::ReleaseDC(HDC__ *param_1)

{
  int in_ECX;
  
  FUN_0080b23f(param_1[-0x2c].unused);
  FUN_00800620(param_1[-2].unused);
  param_1[-2].unused = 0;
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return 0;
}



/* ===== 816cd1  FUN_00816cd1  size=99 ===== */

undefined4 __thiscall FUN_00816cd1(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  FUN_0080b23f(*(undefined4 *)(param_2 + -0xb0));
  if (param_3 == 0) {
    *(undefined4 *)(*(int *)(param_2 + -0xac) + 0x6c) = 0;
    func_0x00cf47ef();
  }
  else {
    uVar1 = func_0x00cd0914(*(undefined4 *)(*(int *)(*(int *)(param_2 + -0xac) + 0x20) + 0x20));
    FUN_0080e6a0(uVar1);
    *(int *)(*(int *)(param_2 + -0xac) + 0x6c) = param_2 + -0xcc;
  }
  if (param_1 != 0) {
    FUN_0080a927(0,param_1);
  }
  return 0;
}



/* ===== 816d34  SetFocus  size=83 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XOleIPSite::SetFocus(int)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XOleIPSite::SetFocus(int param_1)

{
  int in_ECX;
  int in_stack_00000008;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xb0));
  if (in_stack_00000008 == 0) {
    *(undefined4 *)(*(int *)(param_1 + -0xac) + 0x70) = 0;
  }
  else {
    *(int *)(*(int *)(param_1 + -0xac) + 0x70) = param_1 + -0xcc;
    FUN_00809ed0();
  }
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return 0;
}



/* ===== 816d87  FUN_00816d87  size=24 ===== */

void FUN_00816d87(int param_1)

{
  func_0x00d2eccd(param_1 + -0xcc);
  return;
}



/* ===== 816d9f  FUN_00816d9f  size=262 ===== */

undefined4 FUN_00816d9f(int param_1,int *param_2,float *param_3,byte param_4)

{
  HDC__ *pHVar1;
  int iVar2;
  undefined4 uVar3;
  CDC local_1c [16];
  int local_c;
  int local_8;
  
  uVar3 = 0;
  func_0x00811f2d();
  pHVar1 = (HDC__ *)func_0x00d1d7fe(*(undefined4 *)(param_1 + -0xac));
  CDC::Attach(local_1c,pHVar1);
  if ((param_4 & 4) == 0) {
    if ((param_4 & 8) != 0) {
      local_c = FUN_0082c280();
      local_8 = FUN_0082c280();
      FUN_0081f927(&local_c);
      if ((param_4 & 2) != 0) {
        iVar2 = FUN_0082c013(local_c);
        *param_2 = iVar2;
        iVar2 = FUN_0082c013(local_8);
        param_2[1] = iVar2;
        goto LAB_00816e94;
      }
      if ((param_4 & 1) != 0) {
        *param_2 = local_c;
        param_2[1] = local_8;
        goto LAB_00816e94;
      }
    }
  }
  else {
    local_c = *param_2;
    local_8 = param_2[1];
    FUN_0081f9b7(&local_c);
    if ((param_4 & 2) != 0) {
      iVar2 = FUN_0082c013(local_c);
      *param_3 = (float)iVar2;
      iVar2 = FUN_0082c013(local_8);
      param_3[1] = (float)iVar2;
      goto LAB_00816e94;
    }
    if ((param_4 & 1) != 0) {
      *param_3 = (float)local_c;
      param_3[1] = (float)local_8;
      goto LAB_00816e94;
    }
  }
  uVar3 = 0x80070057;
LAB_00816e94:
  FUN_0081250d();
  return uVar3;
}



/* ===== 816ea5  FUN_00816ea5  size=24 ===== */

void FUN_00816ea5(int param_1)

{
  func_0x00d67984(param_1 + -0xd0);
  return;
}



/* ===== 816ebd  Invoke  size=108 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XAmbientProps::Invoke(long,struct _GUID const
   &,unsigned long,unsigned short,struct tagDISPPARAMS *,struct tagVARIANT *,struct tagEXCEPINFO
   *,unsigned int *)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XAmbientProps::Invoke
               (long param_1,_GUID *param_2,ulong param_3,ushort param_4,tagDISPPARAMS *param_5,
               tagVARIANT *param_6,tagEXCEPINFO *param_7,uint *param_8)

{
  int iVar1;
  int in_ECX;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xb8));
  iVar1 = *(int *)(param_1 + -0xb4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x10c))(param_1 + -0xd4,param_2,param_7);
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    return (-(uint)(iVar1 != 0) & 0x7ffdfffd) + 0x80020003;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 816f29  FUN_00816f29  size=302 ===== */

/* WARNING: Control flow encountered bad instruction data */

int FUN_00816f29(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  COleControlSite *this;
  undefined4 local_44;
  int local_40 [5];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined4 local_10;
  int local_c;
  undefined1 local_8 [4];
  
  piVar2 = param_1;
  this = (COleControlSite *)(param_1 + -0x36);
  FUN_0080b23f(param_1[-0x2f]);
  iVar3 = param_2;
  if (piVar2[-0x14] == 0) {
    if (piVar2[-0x12] == 0) {
      local_44 = 2;
      local_40[0] = param_2;
      local_40[1] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      COleControlSite::OnEvent(this,(AFX_EVENT *)&local_44);
      iVar4 = local_2c;
      if (local_2c != 0) {
        if (local_c != 0) {
          FUN_0080a927(0,local_10);
          return iVar4;
        }
        return local_2c;
      }
    }
    if (piVar2[-0xf] == iVar3) {
      (*DAT_002f9454)(piVar2 + -0xb);
      puVar1 = (undefined4 *)piVar2[-0x22];
      param_1 = (int *)0x0;
      if (puVar1 == (undefined4 *)0x0) {
LAB_00816fdc:
                    /* WARNING: Subroutine does not return */
        FUN_00809ba1();
      }
      iVar4 = (**(code **)*puVar1)(puVar1,&DAT_002fede8,&param_1);
      if (-1 < iVar4) {
        _memset(local_40,0,0x20);
        _memset(local_20,0,0x10);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 0x18))
                    (param_1,iVar3,&DAT_002fedf8,0,2,local_20,piVar2 + -0xb,local_40,local_8);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_00816fdc;
      }
    }
    if (local_c != 0) {
      FUN_0080a927(0,local_10);
    }
  }
  else if (local_c != 0) {
    FUN_0080a927(0,local_10);
  }
                    /* WARNING: Read-only address (ram,0x002f9454) is written */
  return 0;
}



/* ===== 817091  OnRequestEdit  size=140 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XPropertyNotifySink::OnRequestEdit(long)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XPropertyNotifySink::OnRequestEdit(long param_1)

{
  int iVar1;
  undefined4 local_30 [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xbc));
  if ((*(int *)(param_1 + -0x50) == 0) && (*(int *)(param_1 + -0x48) == 0)) {
    local_30[0] = 1;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    OnEvent((COleControlSite *)(param_1 + -0xd8),(AFX_EVENT *)local_30);
    iVar1 = local_18;
    if (local_18 != 0) {
      if (local_8 == 0) {
        return local_18;
      }
      FUN_0080a927(0,local_c);
      return iVar1;
    }
  }
  if (local_8 != 0) {
    FUN_0080a927(0,local_c);
  }
  return 0;
}



/* ===== 81711d  Invoke  size=106 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XEventSink::Invoke(long,struct _GUID const
   &,unsigned long,unsigned short,struct tagDISPPARAMS *,struct tagVARIANT *,struct tagEXCEPINFO
   *,unsigned int *)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XEventSink::Invoke
               (long param_1,_GUID *param_2,ulong param_3,ushort param_4,tagDISPPARAMS *param_5,
               tagVARIANT *param_6,tagEXCEPINFO *param_7,uint *param_8)

{
  uint *in_stack_00000024;
  AFX_EVENT local_30 [24];
  long local_18;
  undefined4 local_c;
  int local_8;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xc0));
  AFX_EVENT::AFX_EVENT
            (local_30,0,(long)param_2,(tagDISPPARAMS *)param_6,(tagEXCEPINFO *)param_8,
             in_stack_00000024);
  OnEvent((COleControlSite *)(param_1 + -0xdc),local_30);
  if (param_7 != (tagEXCEPINFO *)0x0) {
    (*DAT_002f9454)(param_7);
  }
  if (local_8 != 0) {
    FUN_0080a927(0,local_c);
  }
  return local_18;
}



/* ===== 817187  Notify  size=144 ===== */

/* Library Function - Single Match
    public: void __thiscall CDataBoundProperty::Notify(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDataBoundProperty::Notify(CDataBoundProperty *this)

{
  int iVar1;
  IUnknown *pIVar2;
  undefined4 uVar3;
  CDataBoundProperty *local_8;
  
  if ((*(int *)(this + 8) != -0x7ffeffff) && (iVar1 = *(int *)this, iVar1 != 0)) {
    local_8 = this;
    if (*(int *)(iVar1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
    iVar1 = (**(code **)**(undefined4 **)(iVar1 + 0x50))
                      (*(undefined4 **)(iVar1 + 0x50),&DAT_002fee48,&local_8);
    if (iVar1 < 0) {
      pIVar2 = GetCursor(this);
      if (pIVar2 != (IUnknown *)0x0) {
        uVar3 = 0xd;
        if (*(int *)(*(int *)(this + 0xc) + 0x90) != 0) {
          uVar3 = 0x800d;
        }
        (**(code **)(**(int **)this + 0x70))(*(int **)this,*(undefined4 *)(this + 8),uVar3,pIVar2);
      }
    }
    else {
      (**(code **)(*(int *)local_8 + 0xc))
                (local_8,*(undefined4 *)(this + 8),*(int *)(this + 0xc) != 0,this + 0x10);
      (**(code **)(*(int *)local_8 + 8))(local_8);
    }
  }
  return;
}



/* ===== 817217  FUN_00817217  size=63 ===== */

undefined4 __thiscall FUN_00817217(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0080b23f(*(undefined4 *)(param_2 + -0xc4));
  uVar1 = FUN_0081fc03();
  if (param_1 != 0) {
    FUN_0080a927(0,param_1);
  }
  return uVar1;
}



/* ===== 817256  Release  size=63 ===== */

/* Library Function - Single Match
    public: virtual unsigned long __stdcall COleControlSite::XBoundObjectSite::Release(void)
   
   Library: Visual Studio 2008 Release */

ulong COleControlSite::XBoundObjectSite::Release(void)

{
  ulong uVar1;
  int in_ECX;
  int in_stack_00000004;
  
  FUN_0080b23f(*(undefined4 *)(in_stack_00000004 + -0xc4));
  uVar1 = CCmdTarget::ExternalRelease((CCmdTarget *)(in_stack_00000004 + -0xe0));
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return uVar1;
}



/* ===== 817295  QueryInterface  size=69 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XBoundObjectSite::QueryInterface(struct _GUID
   const &,void * *)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XBoundObjectSite::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  int in_ECX;
  void **in_stack_0000000c;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xc4));
  uVar1 = CCmdTarget::ExternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0xe0),param_2,in_stack_0000000c);
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return uVar1;
}



/* ===== 8172da  GetCursor  size=72 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XBoundObjectSite::GetCursor(long,struct ICursor
   * *,void * *)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XBoundObjectSite::GetCursor(long param_1,ICursor **param_2,void **param_3)

{
  long lVar1;
  int in_ECX;
  void **in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xc4));
  lVar1 = COleControlSite::GetCursor
                    ((COleControlSite *)(param_1 + -0xe0),(long)param_2,param_3,in_stack_00000010);
  if (in_ECX != 0) {
    FUN_0080a927(0,in_ECX);
  }
  return lVar1;
}



/* ===== 817322  FUN_00817322  size=75 ===== */

undefined4 FUN_00817322(byte param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (((param_1 & 3) != 0) && (uVar2 = 0, param_2 != 0)) {
    do {
      if (*param_3 - 1U < 0x1f) {
                    /* WARNING: Could not emulate address calculation at 0x0081734e */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(&DAT_002b3fae + (uint)(byte)(&DAT_002b3fcd)[*param_3] * 4))();
        return uVar1;
      }
      uVar2 = uVar2 + 1;
      param_3 = param_3 + 9;
    } while (uVar2 < param_2);
  }
  return 0;
}



/* ===== 8173ff  GetData  size=67 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CRowset<class ATL::CAccessorBase>::GetData(void)
   
   Library: Visual Studio 2008 Release */

long __thiscall ATL::CRowset<ATL::CAccessorBase>::GetData(CRowset<ATL::CAccessorBase> *this)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  long local_8;
  
  uVar1 = *(uint *)(*(int *)(this + 8) + 4);
  uVar3 = 0;
  local_8 = 0;
  if (uVar1 != 0) {
    do {
      bVar2 = CAccessorBase::IsAutoAccessor(*(CAccessorBase **)(this + 8),uVar3);
      if ((bVar2) && (local_8 = GetData(this,uVar3), local_8 < 0)) {
        return local_8;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return local_8;
}



/* ===== 817442  MoveNext  size=92 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CRowset<class ATL::CAccessorBase>::MoveNext(long,bool)
   
   Library: Visual Studio 2008 Release */

long __thiscall
ATL::CRowset<ATL::CAccessorBase>::MoveNext
          (CRowset<ATL::CAccessorBase> *this,long param_1,bool param_2)

{
  long lVar1;
  undefined4 local_c;
  CRowset<ATL::CAccessorBase> *local_8;
  
  local_c = 0;
  local_8 = this;
  ReleaseRows(this);
  local_8 = this + 0xc;
  lVar1 = (**(code **)(**(int **)this + 0x14))
                    (*(int **)this,0,param_1,(uint)param_2 * 2 + -1,&local_c,&local_8);
  if ((lVar1 == 0) && (lVar1 = GetData(this), lVar1 < 0)) {
    ReleaseRows(this);
  }
  return lVar1;
}



/* ===== 81749e  GetValue<tagDB_NUMERIC>  size=51 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::GetValue<struct tagDB_NUMERIC>(unsigned
   long,struct tagDB_NUMERIC *)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall
ATL::CDynamicAccessor::GetValue<tagDB_NUMERIC>
          (CDynamicAccessor *this,ulong param_1,tagDB_NUMERIC *param_2)

{
  bool bVar1;
  
  if ((param_2 != (tagDB_NUMERIC *)0x0) && (bVar1 = TranslateColumnNo(this,&param_1), bVar1)) {
    _GetValue<tagDB_NUMERIC>(this,param_1,param_2);
    return true;
  }
  return false;
}



/* ===== 8174d1  GetValue<>  size=51 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: bool __thiscall ATL::CDynamicAccessor::GetValue<struct tagDBDATE>(unsigned long,struct
   tagDBDATE *)const 
    public: bool __thiscall ATL::CDynamicAccessor::GetValue<struct tagDBTIME>(unsigned long,struct
   tagDBTIME *)const 
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall GetValue<>(CDynamicAccessor *param_1,ulong param_2,int param_3)

{
  bool bVar1;
  
  if (param_3 != 0) {
    bVar1 = ATL::CDynamicAccessor::TranslateColumnNo(param_1,&param_2);
    if (bVar1) {
      _GetValue<>(param_2,param_3);
      return 1;
    }
  }
  return 0;
}



/* ===== 817504  GetValue<tagDBTIMESTAMP>  size=51 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::GetValue<struct tagDBTIMESTAMP>(unsigned
   long,struct tagDBTIMESTAMP *)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall
ATL::CDynamicAccessor::GetValue<tagDBTIMESTAMP>
          (CDynamicAccessor *this,ulong param_1,tagDBTIMESTAMP *param_2)

{
  bool bVar1;
  
  if ((param_2 != (tagDBTIMESTAMP *)0x0) && (bVar1 = TranslateColumnNo(this,&param_1), bVar1)) {
    _GetValue<tagDBTIMESTAMP>(this,param_1,param_2);
    return true;
  }
  return false;
}



/* ===== 817537  SetValue<float>  size=45 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<float>(unsigned long,float const &)
   
   Library: Visual Studio 2008 Release */

bool __thiscall
ATL::CDynamicAccessor::SetValue<float>(CDynamicAccessor *this,ulong param_1,float *param_2)

{
  bool bVar1;
  
  bVar1 = TranslateColumnNo(this,&param_1);
  if (bVar1) {
    _SetValue<float>(this,param_1,param_2);
  }
  return bVar1;
}



/* ===== 817564  SetValue<double>  size=45 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<double>(unsigned long,double const &)
   
   Library: Visual Studio 2008 Release */

bool __thiscall
ATL::CDynamicAccessor::SetValue<double>(CDynamicAccessor *this,ulong param_1,double *param_2)

{
  bool bVar1;
  
  bVar1 = TranslateColumnNo(this,&param_1);
  if (bVar1) {
    _SetValue<double>(this,param_1,param_2);
  }
  return bVar1;
}



/* ===== 817591  GetValue<wchar_t*>  size=51 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::GetValue<wchar_t *>(unsigned long,wchar_t *
   *)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall
ATL::CDynamicAccessor::GetValue<wchar_t*>(CDynamicAccessor *this,ulong param_1,wchar_t **param_2)

{
  bool bVar1;
  
  if ((param_2 != (wchar_t **)0x0) && (bVar1 = TranslateColumnNo(this,&param_1), bVar1)) {
    _GetValue<wchar_t*>(this,param_1,param_2);
    return true;
  }
  return false;
}



/* ===== 8175c4  SetValue<tagDEC>  size=45 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<struct tagDEC>(unsigned long,struct
   tagDEC const &)
   
   Library: Visual Studio 2008 Release */

bool __thiscall
ATL::CDynamicAccessor::SetValue<tagDEC>(CDynamicAccessor *this,ulong param_1,tagDEC *param_2)

{
  bool bVar1;
  
  bVar1 = TranslateColumnNo(this,&param_1);
  if (bVar1) {
    _SetValue<tagDEC>(this,param_1,param_2);
  }
  return bVar1;
}



/* ===== 8175f1  SetValue<>  size=45 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<signed char>(unsigned long,signed char
   const &)
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<unsigned char>(unsigned long,unsigned
   char const &)
   
   Library: Visual Studio 2008 Release */

bool __thiscall SetValue<>(CDynamicAccessor *param_1,ulong param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = ATL::CDynamicAccessor::TranslateColumnNo(param_1,&param_2);
  if (bVar1) {
    _SetValue<>(param_2,param_3);
  }
  return bVar1;
}



/* ===== 81761e  SetValue<>  size=45 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<short>(unsigned long,short const &)
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<unsigned short>(unsigned long,unsigned
   short const &)
   
   Library: Visual Studio 2008 Release */

bool __thiscall SetValue<>(CDynamicAccessor *param_1,ulong param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = ATL::CDynamicAccessor::TranslateColumnNo(param_1,&param_2);
  if (bVar1) {
    _SetValue<>(param_2,param_3);
  }
  return bVar1;
}



/* ===== 81764b  SetValue<>  size=45 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<long>(unsigned long,long const &)
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<unsigned long>(unsigned long,unsigned
   long const &)
    public: bool __thiscall ATL::CDynamicAccessor::SetValue<wchar_t *>(unsigned long,wchar_t * const
   &)
   
   Library: Visual Studio 2008 Release */

bool __thiscall SetValue<>(CDynamicAccessor *param_1,ulong param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = ATL::CDynamicAccessor::TranslateColumnNo(param_1,&param_2);
  if (bVar1) {
    _SetValue<>(param_2,param_3);
  }
  return bVar1;
}



/* ===== 817678  COleDateTime  size=38 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::COleDateTime::COleDateTime(int,int,int,int,int,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

COleDateTime * __thiscall
ATL::COleDateTime::COleDateTime
          (COleDateTime *this,int param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6)

{
  SetDateTime(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return this;
}



/* ===== 81769e  ReleaseAccessors  size=142 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CAccessorBase::ReleaseAccessors(struct IUnknown *)
   
   Library: Visual Studio 2008 Release */

long __thiscall ATL::CAccessorBase::ReleaseAccessors(CAccessorBase *this,IUnknown *param_1)

{
  undefined4 *puVar1;
  IUnknown *pIVar2;
  long lVar3;
  uint uVar4;
  
  pIVar2 = param_1;
  if (param_1 == (IUnknown *)0x0) {
LAB_008176b1:
    lVar3 = -0x7fffbffb;
  }
  else {
    if (*(int *)(this + 4) == 0) {
      return 0;
    }
    puVar1 = *(undefined4 **)param_1;
    param_1 = (IUnknown *)0x0;
    lVar3 = (*(code *)*puVar1)(pIVar2,&DAT_002fb504,&param_1);
    if (-1 < lVar3) {
      if (*(int *)this == 0) {
        if (param_1 != (IUnknown *)0x0) {
          (**(code **)(*(int *)param_1 + 8))(param_1);
        }
        goto LAB_008176b1;
      }
      uVar4 = 0;
      if (*(int *)(this + 4) != 0) {
        do {
          (**(code **)(*(int *)param_1 + 0x18))(param_1,*(undefined4 *)(*(int *)this + uVar4 * 8),0)
          ;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(this + 4));
      }
    }
    *(undefined4 *)(this + 4) = 0;
    FUN_008097be(*(undefined4 *)this);
    *(undefined4 *)this = 0;
    if (param_1 != (IUnknown *)0x0) {
      (**(code **)(*(int *)param_1 + 8))(param_1);
    }
  }
  return lVar3;
}



/* ===== 81772c  GetStatus  size=89 ===== */

/* Library Function - Single Match
    public: bool __thiscall ATL::CDynamicAccessor::GetStatus(unsigned long,unsigned long *)const 
   
   Library: Visual Studio 2008 Release */

bool __thiscall
ATL::CDynamicAccessor::GetStatus(CDynamicAccessor *this,ulong param_1,ulong *param_2)

{
  ulong *puVar1;
  bool bVar2;
  int iVar3;
  CDynamicAccessor *extraout_ECX;
  CDynamicAccessor *this_00;
  
  puVar1 = param_2;
  this_00 = this;
  if (param_2 == (ulong *)0x0) {
    FUN_007f4960(0x80004005);
    this_00 = extraout_ECX;
  }
  bVar2 = TranslateColumnNo(this_00,&param_1);
  if (bVar2) {
    iVar3 = param_1 * 0x30 + *(int *)(this + 0x14);
    *puVar1 = *(ulong *)((*(int *)(iVar3 + 0x10) + 3 + *(int *)(iVar3 + 4) & 0xfffffffcU) + 4 +
                        *(int *)(this + 8));
  }
  return bVar2;
}



/* ===== 817785  BindColumns  size=133 ===== */

/* WARNING: Removing unreachable block (ram,0x008177fc) */
/* WARNING: Removing unreachable block (ram,0x008177cd) */
/* Library Function - Single Match
    public: long __thiscall ATL::CManualAccessor::BindColumns(struct IUnknown *)
   
   Library: Visual Studio 2008 Release */

long __thiscall ATL::CManualAccessor::BindColumns(CManualAccessor *this,IUnknown *param_1)

{
  long lVar1;
  
  if (param_1 == (IUnknown *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = IUnknown::QueryInterface<IAccessor>((IAccessor **)param_1);
    if (-1 < lVar1) {
      if (*(int *)this == 0) {
        lVar1 = CAccessorBase::AllocateAccessorMemory((CAccessorBase *)this,1);
        if (lVar1 < 0) {
          return lVar1;
        }
        *(undefined1 *)(*(int *)this + 4) = 1;
      }
      lVar1 = CAccessorBase::BindEntries
                        (*(tagDBBINDING **)(this + 0xc),*(ulong *)(this + 0x10),*(ulong **)this,
                         *(ulong *)(this + 0x18),(IAccessor *)0x0);
    }
  }
  return lVar1;
}



/* ===== 81780a  GetBoundClientRow  size=95 ===== */

/* Library Function - Single Match
    public: long __thiscall CDataSourceControl::GetBoundClientRow(void)
   
   Library: Visual Studio 2008 Release */

long __thiscall CDataSourceControl::GetBoundClientRow(CDataSourceControl *this)

{
  CRowset<ATL::CAccessorBase> *this_00;
  long lVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(this + 0x48) == 0) {
    if (*(int *)(this + 0x38) != 0) {
      local_14 = *(undefined4 *)(this + 0x40);
      local_10 = 0;
      local_c = 0;
      local_1c = 1;
      local_18 = 0;
      lVar1 = (**(code **)(**(int **)(this + 8) + 0x20))
                        (*(int **)(this + 8),1,&DAT_002ff578,0,0,&local_1c);
      return lVar1;
    }
  }
  else {
    this_00 = *(CRowset<ATL::CAccessorBase> **)(this + 0x50);
    if ((this_00 != (CRowset<ATL::CAccessorBase> *)0x0) && (*(int *)(this_00 + 0xc) != 0)) {
      lVar1 = ATL::CRowset<ATL::CAccessorBase>::GetData(this_00);
      return lVar1;
    }
  }
  return 0;
}



/* ===== 817869  SetDSCSite  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall CDataBoundProperty::SetDSCSite(class COleControlSite *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDataBoundProperty::SetDSCSite(CDataBoundProperty *this,COleControlSite *param_1)

{
  if (*(COleControlSite **)(this + 0xc) != param_1) {
    *(COleControlSite **)(this + 0xc) = param_1;
    Notify(this);
  }
  return;
}



/* ===== 817882  OKToDo  size=168 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::OKToDo(unsigned long,unsigned
   long,struct tagDBNOTIFYREASON * const)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XNotifyDBEvents::OKToDo
               (ulong param_1,ulong param_2,tagDBNOTIFYREASON *param_3)

{
  int iVar1;
  long lVar2;
  int in_ECX;
  int *in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 - 200));
  lVar2 = FUN_00817322(param_2,param_3,in_stack_00000010,1);
  if (lVar2 < 0) {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
  }
  else {
    iVar1 = *in_stack_00000010;
    if ((((iVar1 == 0x1e) || (iVar1 == 2)) || (iVar1 == 3)) ||
       (((((param_2 & 1) == 0 && (iVar1 != 1)) && (iVar1 != 0x14)) ||
        ((*(int **)(param_1 - 0x54) == (int *)0x0 || ((param_2 & 1) == 0)))))) {
      if (in_ECX != 0) {
        FUN_0080a927(0,in_ECX);
      }
      lVar2 = 0;
    }
    else {
      lVar2 = (**(code **)(**(int **)(param_1 - 0x54) + 0x14))();
      if (in_ECX != 0) {
        FUN_0080a927(0,in_ECX);
      }
    }
  }
  return lVar2;
}



/* ===== 81792a  Cancelled  size=90 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::Cancelled(unsigned
   long,unsigned long,struct tagDBNOTIFYREASON * const)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XNotifyDBEvents::Cancelled
               (ulong param_1,ulong param_2,tagDBNOTIFYREASON *param_3)

{
  long lVar1;
  int in_ECX;
  undefined4 in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 - 200));
  lVar1 = FUN_00817322(param_2,param_3,in_stack_00000010,2);
  if (lVar1 < 0) {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
  }
  else {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ===== 817984  SyncBefore  size=132 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::SyncBefore(unsigned
   long,unsigned long,struct tagDBNOTIFYREASON * const)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XNotifyDBEvents::SyncBefore
               (ulong param_1,ulong param_2,tagDBNOTIFYREASON *param_3)

{
  int iVar1;
  long lVar2;
  int in_ECX;
  int *in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 - 200));
  lVar2 = FUN_00817322(param_2,param_3,in_stack_00000010,3);
  if (lVar2 < 0) {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
  }
  else {
    iVar1 = *in_stack_00000010;
    if ((((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 0x14)) &&
       ((*(int **)(param_1 - 0x54) != (int *)0x0 && ((param_2 & 0x80) != 0)))) {
      (**(code **)(**(int **)(param_1 - 0x54) + 0x14))();
    }
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    lVar2 = 0;
  }
  return lVar2;
}



/* ===== 817a08  AboutToDo  size=90 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::AboutToDo(unsigned
   long,unsigned long,struct tagDBNOTIFYREASON * const)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XNotifyDBEvents::AboutToDo
               (ulong param_1,ulong param_2,tagDBNOTIFYREASON *param_3)

{
  long lVar1;
  int in_ECX;
  undefined4 in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 - 200));
  lVar1 = FUN_00817322(param_2,param_3,in_stack_00000010,4);
  if (lVar1 < 0) {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
  }
  else {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ===== 817a62  FailedToDo  size=90 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::FailedToDo(unsigned
   long,unsigned long,struct tagDBNOTIFYREASON * const)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XNotifyDBEvents::FailedToDo
               (ulong param_1,ulong param_2,tagDBNOTIFYREASON *param_3)

{
  long lVar1;
  int in_ECX;
  undefined4 in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 - 200));
  lVar1 = FUN_00817322(param_2,param_3,in_stack_00000010,5);
  if (lVar1 < 0) {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
  }
  else {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ===== 817abc  SyncAfter  size=162 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::SyncAfter(unsigned
   long,unsigned long,struct tagDBNOTIFYREASON * const)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XNotifyDBEvents::SyncAfter
               (ulong param_1,ulong param_2,tagDBNOTIFYREASON *param_3)

{
  CDataSourceControl *this;
  int iVar1;
  long lVar2;
  int in_ECX;
  int *in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 - 200));
  lVar2 = FUN_00817322(param_2,param_3,in_stack_00000010,6);
  if (lVar2 < 0) {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
  }
  else {
    this = *(CDataSourceControl **)(param_1 - 0x54);
    iVar1 = *in_stack_00000010;
    if ((((this != (CDataSourceControl *)0x0) && (*(int *)(this + 0x44) == 0)) && (iVar1 != 0x1f))
       && (((iVar1 != 0x1e && ((param_2 & 3) != 0)) && ((iVar1 != 2 && (iVar1 != 3)))))) {
      *(undefined4 *)(this + 0x44) = 1;
      CDataSourceControl::GetBoundClientRow(this);
      *(undefined4 *)(this + 0x44) = 0;
      (**(code **)(*(int *)this + 0x10))();
    }
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    lVar2 = 0;
  }
  return lVar2;
}



/* ===== 817b5e  DidEvent  size=134 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XNotifyDBEvents::DidEvent(unsigned long,unsigned
   long,struct tagDBNOTIFYREASON * const)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XNotifyDBEvents::DidEvent
               (ulong param_1,ulong param_2,tagDBNOTIFYREASON *param_3)

{
  CDataSourceControl *this;
  undefined4 uVar1;
  long lVar2;
  int in_ECX;
  undefined4 in_stack_00000010;
  
  FUN_0080b23f(*(undefined4 *)(param_1 - 200));
  lVar2 = FUN_00817322(param_2,param_3,in_stack_00000010,7);
  if (lVar2 < 0) {
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
  }
  else {
    this = *(CDataSourceControl **)(param_1 - 0x54);
    if ((this != (CDataSourceControl *)0x0) && ((param_2 & 0x80) != 0)) {
      uVar1 = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(this + 0x44) = 1;
      CDataSourceControl::GetBoundClientRow(this);
      *(undefined4 *)(this + 0x44) = uVar1;
      (**(code **)(*(int *)this + 0x10))();
    }
    if (in_ECX != 0) {
      FUN_0080a927(0,in_ECX);
    }
    lVar2 = 0;
  }
  return lVar2;
}



/* ===== 817be4  OnFieldChange  size=193 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XRowsetNotify::OnFieldChange(struct IRowset
   *,unsigned long,unsigned long,unsigned long * const,unsigned long,unsigned long,int)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XRowsetNotify::OnFieldChange
               (IRowset *param_1,ulong param_2,ulong param_3,ulong *param_4,ulong param_5,
               ulong param_6,int param_7)

{
  CDataSourceControl *this;
  AFX_EVENT local_30 [24];
  long in_stack_ffffffe8;
  undefined4 local_c;
  int local_8;
  
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xcc));
  if ((((param_7 != 0) && (param_7 != 1)) && (param_7 != 2)) && ((param_7 != 3 && (param_7 == 4))))
  {
    this = *(CDataSourceControl **)(param_1 + -0x58);
    if (this == (CDataSourceControl *)0x0) {
      if (local_8 != 0) {
        FUN_0080a927(0,local_c);
      }
      return 0;
    }
    if (*(int *)(this + 0x44) == 0) {
      *(undefined4 *)(this + 0x44) = 1;
      CDataSourceControl::GetBoundClientRow(this);
      *(undefined4 *)(this + 0x44) = 0;
      (**(code **)(*(int *)this + 0x10))();
    }
  }
  AFX_EVENT::AFX_EVENT(local_30,3);
  OnEvent((COleControlSite *)(param_1 + -0xe8),local_30);
  if (local_8 != 0) {
    FUN_0080a927(0,local_c);
  }
  return in_stack_ffffffe8;
}



/* ===== 817ca5  OnRowChange  size=360 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlSite::XRowsetNotify::OnRowChange(struct IRowset
   *,unsigned long,unsigned long const * const,unsigned long,unsigned long,int)
   
   Library: Visual Studio 2008 Release */

long COleControlSite::XRowsetNotify::OnRowChange
               (IRowset *param_1,ulong param_2,ulong *param_3,ulong param_4,ulong param_5,
               int param_6)

{
  CDataSourceControl *this;
  int iVar1;
  IRowset *pIVar2;
  COleControlSite *this_00;
  AFX_EVENT local_34 [24];
  int local_1c;
  int local_18;
  IRowset *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  pIVar2 = param_1;
  this_00 = (COleControlSite *)(param_1 + -0xe8);
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xcc));
  local_8 = 0;
  if (param_6 == 0) {
    local_8 = 1;
  }
  else if (param_6 == 1) {
    local_8 = 4;
  }
  else if (param_6 == 2) {
    local_8 = 6;
  }
  else if (param_6 == 3) {
    local_8 = 5;
  }
  else if (param_6 == 4) {
    local_8 = 7;
  }
  param_1 = (IRowset *)0x0;
  if (param_5 == 4) {
    param_1 = (IRowset *)0x7;
  }
  else if (param_5 == 6) {
    param_1 = (IRowset *)0x3;
  }
  else if (param_5 == 8) {
    param_1 = (IRowset *)0x5;
  }
  else if (param_5 == 0xd) {
    param_1 = (IRowset *)0x2;
  }
  this = *(CDataSourceControl **)(pIVar2 + -0x58);
  if (this == (CDataSourceControl *)0x0) goto joined_r0x00817df9;
  if (param_1 == (IRowset *)0x2) {
    if (local_8 != 4) {
LAB_00817d78:
      if ((local_8 == 6) && (param_1 == (IRowset *)0x5)) goto LAB_00817d84;
      goto LAB_00817db5;
    }
    (**(code **)(*(int *)this + 0x14))();
  }
  else {
    if ((param_1 != (IRowset *)0x7) || (param_3 != (ulong *)0x1)) goto LAB_00817d78;
LAB_00817d84:
    (**(code **)(*(int *)this + 0x14))();
    *(undefined4 *)(*(int *)(this + 0x50) + 0xc) = *(undefined4 *)param_4;
    iVar1 = *(int *)(this + 0x44);
    *(undefined4 *)(this + 0x44) = 1;
    CDataSourceControl::GetBoundClientRow(this);
    *(int *)(this + 0x44) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 0x10))();
    }
LAB_00817db5:
    if (param_1 == (IRowset *)0x0) goto joined_r0x00817df9;
  }
  AFX_EVENT::AFX_EVENT(local_34,3);
  local_18 = local_8;
  local_14 = param_1;
  OnEvent(this_00,local_34);
  if (local_1c < 0) {
    if (local_c == 0) {
      return local_1c;
    }
    FUN_0080a927(0,local_10);
    return local_1c;
  }
joined_r0x00817df9:
  if (local_c != 0) {
    FUN_0080a927(0,local_10);
  }
  return 0;
}



/* ===== 817e0d  operator==  size=25 ===== */

/* Library Function - Single Match
    bool __cdecl ATL::operator==(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > const &,class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > const &)
   
   Library: Visual Studio 2008 Release */

bool __cdecl
ATL::operator==(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *param_1,
               CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00808dd0(*(undefined4 *)param_2);
  return (bool)('\x01' - (iVar1 != 0));
}



/* ===== 817e26  CComQIPtr<>  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CComQIPtr<struct IChapteredRowset,&struct __s_GUID const
   _GUID_0c733a93_2a1c_11ce_ade5_00aa0044773d>::CComQIPtr<struct IChapteredRowset,&struct __s_GUID
   const _GUID_0c733a93_2a1c_11ce_ade5_00aa0044773d>(struct IUnknown *)
    public: __thiscall ATL::CComQIPtr<struct IHTMLDocument2,&struct __s_GUID const
   _GUID_332c4425_26cb_11d0_b483_00c04fd90119>::CComQIPtr<struct IHTMLDocument2,&struct __s_GUID
   const _GUID_332c4425_26cb_11d0_b483_00c04fd90119>(struct IUnknown *)
    public: __thiscall ATL::CComQIPtr<struct IOleCommandTarget,&struct __s_GUID const
   _GUID_b722bccb_4e68_101b_a2bc_00aa00404770>::CComQIPtr<struct IOleCommandTarget,&struct __s_GUID
   const _GUID_b722bccb_4e68_101b_a2bc_00aa00404770>(struct IUnknown *)
    public: __thiscall ATL::CComQIPtr<struct IOleInPlaceActiveObject,&struct __s_GUID const
   _GUID_00000117_0000_0000_c000_000000000046>::CComQIPtr<struct IOleInPlaceActiveObject,&struct
   __s_GUID const _GUID_00000117_0000_0000_c000_000000000046>(struct IUnknown *)
     10 names - too many to list
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4 * __thiscall CComQIPtr<>(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,&DAT_002fb62c,param_1);
  }
  return param_1;
}



/* ===== 817e4a  operator=  size=25 ===== */

/* Library Function - Single Match
    public: struct IRowset * __thiscall ATL::CComPtr<struct IRowset>::operator=(struct IRowset *)
   
   Library: Visual Studio 2008 Release */

IRowset * __thiscall ATL::CComPtr<IRowset>::operator=(CComPtr<IRowset> *this,IRowset *param_1)

{
  IRowset *pIVar1;
  
  pIVar1 = *(IRowset **)this;
  if (pIVar1 != param_1) {
    pIVar1 = (IRowset *)FUN_00814510(this,param_1);
  }
  return pIVar1;
}



/* ===== 817e63  SetData  size=56 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CRowset<class ATL::CAccessorBase>::SetData(int)const 
   
   Library: Visual Studio 2008 Release */

long __thiscall
ATL::CRowset<ATL::CAccessorBase>::SetData(CRowset<ATL::CAccessorBase> *this,int param_1)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined4 uVar5;
  
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    lVar4 = -0x7fffbffe;
  }
  else {
    uVar5 = *(undefined4 *)(*(CAccessorBase **)(this + 8) + 8);
    iVar2 = *piVar1;
    uVar3 = CAccessorBase::GetHAccessor(*(CAccessorBase **)(this + 8),param_1);
    lVar4 = (**(code **)(iVar2 + 0x10))(piVar1,*(undefined4 *)(this + 0xc),uVar3,uVar5);
  }
  return lVar4;
}



/* ===== 817e9b  FUN_00817e9b  size=178 ===== */

void FUN_00817e9b(uint param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if ((param_1 & 0x2000) == 0) {
    uVar2 = param_1 & 0xffff;
    if (uVar2 == 8) {
      func_0x00d5770d(*param_2);
    }
    else {
      if (uVar2 != 9) {
        if (uVar2 == 0xc) {
          (*DAT_002f9454)(param_2);
          goto LAB_00817f2c;
        }
        if (uVar2 != 0xd) {
          if (((uVar2 == 0x88) && (CComQIPtr<>(param_3), param_2 != (int *)0x0)) &&
             ((**(code **)(*param_2 + 0x10))(param_2,*param_2,0), param_2 != (int *)0x0)) {
            (**(code **)(*param_2 + 8))(param_2);
          }
          goto LAB_00817f2c;
        }
      }
      piVar1 = (int *)*param_2;
      if (piVar1 == (int *)0x0) goto LAB_00817f2c;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  else {
    if (*param_2 == 0) goto LAB_00817f2c;
    func_0x00d6cc86(*param_2);
  }
  *param_2 = 0;
LAB_00817f2c:
  if (((param_1 & 0x1000) != 0) && ((param_1 & 0x4000) != 0xffffffff)) {
    func_0x00cdaa91(param_2[1]);
  }
                    /* WARNING: Read-only address (ram,0x002f9454) is written */
  return;
}



/* ===== 817f4d  FUN_00817f4d  size=232 ===== */

void __thiscall FUN_00817f4d(int param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_8;
  
  iVar5 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      if ((*(int *)(param_1 + 0x10) == 0) ||
         (*(char *)(*(int *)(param_1 + 0x10) + local_8) != '\x01')) {
        sVar2 = *(short *)(iVar5 + 0x14 + *(int *)(param_1 + 0x14));
        if ((sVar2 == 0xd) || (sVar2 == 9)) {
          iVar3 = *(int *)(param_1 + 0x14) + iVar5;
          if (*(int *)((*(int *)(iVar3 + 0x10) + 3 + *(int *)(iVar3 + 4) & 0xfffffffcU) + 4 +
                      *(int *)(param_1 + 8)) != 0) goto LAB_0081801c;
          iVar3 = *(int *)(param_1 + 0x14) + iVar5;
          iVar4 = *(int *)(iVar3 + 4) + *(int *)(param_1 + 8);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x14) + iVar5;
          iVar4 = *(int *)(iVar3 + 4) + *(int *)(param_1 + 8);
        }
        FUN_00817e9b(*(undefined2 *)(iVar3 + 0x14),iVar4,param_2);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x14) + iVar5;
        if (((*(int *)((*(int *)(iVar3 + 0x10) + 3 + *(int *)(iVar3 + 4) & 0xfffffffcU) + 4 +
                      *(int *)(param_1 + 8)) != 3) &&
            (piVar1 = (int *)(*(int *)(iVar5 + 4 + *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 8)
                             ), piVar1 != (int *)0x0)) && (*piVar1 != 0)) {
          func_0x00cb3ac7(*piVar1);
          *piVar1 = 0;
        }
      }
LAB_0081801c:
      local_8 = local_8 + 1;
      iVar5 = iVar5 + 0x30;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  return;
}



/* ===== 818035  BindColumns  size=460 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CDataSourceControl::BindColumns(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDataSourceControl::BindColumns(CDataSourceControl *this)

{
  longlong lVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(this + 0x48) == 0) {
    if (*(int *)(this + 0x40) != 0) {
      iVar4 = 0;
      if (0 < *(int *)(this + 0x38)) {
        local_c = 0;
        do {
          (*DAT_002f9454)(*(int *)(this + 0x40) + local_c);
          local_c = local_c + 0x10;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this + 0x38));
        if (0 < *(int *)(this + 0x38)) {
          FUN_008097be(*(undefined4 *)(this + 0x40));
          FUN_008097be(*(undefined4 *)(this + 0x3c));
        }
      }
      *(undefined4 *)(this + 0x40) = 0;
    }
    iVar4 = 0;
    *(undefined4 *)(this + 0x38) = 0;
    if (0 < *(int *)(this + 0x10)) {
      piVar2 = (int *)(*(int *)(this + 0x14) + 0x24);
      do {
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + *(int *)(*piVar2 + 0xc);
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 10;
      } while (iVar4 < *(int *)(this + 0x10));
    }
    if (0 < (int)*(uint *)(this + 0x38)) {
      lVar1 = (ulonglong)*(uint *)(this + 0x38) * 0x30;
      uVar3 = FUN_0080978f(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      *(undefined4 *)(this + 0x3c) = uVar3;
    }
    local_c = 0;
    local_10 = 0;
    if (0 < *(int *)(this + 0x10)) {
      local_8 = 0;
      do {
        local_14 = *(int *)(*(int *)(*(int *)(this + 0x14) + 0x24 + local_8) + 4);
        if (local_14 != 0) {
          iVar4 = local_c * 0x30;
          do {
            piVar2 = (int *)FUN_0080a062(&local_14);
            iVar5 = *piVar2;
            CopyColumnID(this,(tagDBCOLUMNID *)(*(int *)(this + 0x3c) + iVar4),
                         (tagDBCOLUMNID *)(*(int *)(this + 0x14) + local_8));
            *(int *)(iVar4 + 0x18 + *(int *)(this + 0x3c)) = local_c << 4;
            *(undefined4 *)(iVar4 + 0x1c + *(int *)(this + 0x3c)) = 0;
            *(undefined4 *)(iVar4 + 0x24 + *(int *)(this + 0x3c)) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0x20 + *(int *)(this + 0x3c)) = 0xffffffff;
            local_c = local_c + 1;
            *(undefined4 *)(iVar4 + 0x28 + *(int *)(this + 0x3c)) = 1;
            *(undefined4 *)(iVar4 + 0x2c + *(int *)(this + 0x3c)) = *(undefined4 *)(iVar5 + 0xa0);
            iVar4 = iVar4 + 0x30;
          } while (local_14 != 0);
        }
        local_10 = local_10 + 1;
        local_8 = local_8 + 0x28;
      } while (local_10 < *(int *)(this + 0x10));
    }
    iVar4 = 0;
    (**(code **)(**(int **)(this + 8) + 0x10))
              (*(int **)(this + 8),*(int *)(this + 0x38),*(undefined4 *)(this + 0x3c),
               *(int *)(this + 0x38) << 4,0);
    if (*(uint *)(this + 0x38) != 0) {
      lVar1 = (ulonglong)*(uint *)(this + 0x38) * 0x10;
      uVar3 = FUN_0080978f(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      *(undefined4 *)(this + 0x40) = uVar3;
    }
    if (0 < *(int *)(this + 0x38)) {
      iVar5 = 0;
      do {
        _memset((void *)(*(int *)(this + 0x40) + iVar5),0,0x10);
        *(undefined2 *)(iVar5 + *(int *)(this + 0x40)) = 0;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar4 < *(int *)(this + 0x38));
    }
    GetBoundClientRow(this);
    (**(code **)(*(int *)this + 0x10))();
  }
  else {
    GetBoundClientRow(this);
    (**(code **)(*(int *)this + 0x10))();
  }
  return;
}



/* ===== 818201  CRowset<ATL::CAccessorBase>  size=39 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CRowset<class ATL::CAccessorBase>::CRowset<class
   ATL::CAccessorBase>(struct IRowset *)
   
   Library: Visual Studio 2008 Release */

CRowset<ATL::CAccessorBase> * __thiscall
ATL::CRowset<ATL::CAccessorBase>::CRowset<ATL::CAccessorBase>
          (CRowset<ATL::CAccessorBase> *this,IRowset *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  CComPtr<IRowset>::operator=((CComPtr<IRowset> *)this,param_1);
  return this;
}



/* ===== 818228  MoveFirst  size=37 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CRowset<class ATL::CAccessorBase>::MoveFirst(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

long __thiscall ATL::CRowset<ATL::CAccessorBase>::MoveFirst(CRowset<ATL::CAccessorBase> *this)

{
  long lVar1;
  
  ReleaseRows(this);
  lVar1 = (**(code **)(**(int **)this + 0x1c))(*(int **)this,0);
  if (-1 < lVar1) {
    lVar1 = MoveNext(this,0,true);
  }
  return lVar1;
}



/* ===== 818277  FUN_00818277  size=33 ===== */

undefined4 __thiscall FUN_00818277(undefined4 param_1,byte param_2)

{
  FUN_00814298();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 818298  ReleaseAccessors  size=31 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CDynamicAccessor::ReleaseAccessors(struct IUnknown *)
   
   Library: Visual Studio 2008 Release */

long __thiscall ATL::CDynamicAccessor::ReleaseAccessors(CDynamicAccessor *this,IUnknown *param_1)

{
  long lVar1;
  
  FUN_00817f4d(param_1);
  lVar1 = CAccessorBase::ReleaseAccessors((CAccessorBase *)this,param_1);
  return lVar1;
}



/* ===== 8182b7  FUN_008182b7  size=237 ===== */

void FUN_008182b7(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 *local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_30 = param_3;
  if ((param_1 != 0) && (param_3 != (undefined4 *)0x0)) {
    local_2c = (int *)0x0;
    local_28 = FUN_008157f4(param_1,&local_2c);
    uVar1 = param_4;
    if (param_4 != 0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *param_3 = 0;
        param_3 = param_3 + 1;
      }
    }
    if (-1 < local_28) {
      local_20 = param_2;
      local_1c = param_4;
      local_18 = DAT_002ff57c;
      uStack_14 = DAT_002ff580;
      uStack_10 = DAT_002ff584;
      local_34 = 0;
      local_24 = (int *)0x0;
      uStack_c = DAT_002ff588;
      local_28 = (**(code **)(*local_2c + 0xc))(local_2c,1,&local_20,&local_34,&local_24);
      if (-1 < local_28) {
        uVar1 = 0;
        iVar3 = 0;
        while( true ) {
          uVar2 = local_24[1];
          if (param_4 <= (uint)local_24[1]) {
            uVar2 = param_4;
          }
          if (uVar2 <= uVar1) break;
          local_30[uVar1] = (int)*(short *)(*local_24 + 0x2c + iVar3);
          uVar1 = uVar1 + 1;
          iVar3 = iVar3 + 0x34;
        }
        if (*local_24 != 0) {
          func_0x00cb4504(*local_24);
        }
      }
      func_0x00d575ac(local_24);
    }
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 8))(local_2c);
    }
  }
  FUN_00827616();
  return;
}



/* ===== 8183a4  BindColumns  size=1480 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: long __thiscall ATL::CDynamicAccessor::BindColumns(struct IUnknown *)
   
   Library: Visual Studio 2008 Release */

long __thiscall ATL::CDynamicAccessor::BindColumns(CDynamicAccessor *this,IUnknown *param_1)

{
  uchar *puVar1;
  uchar *puVar2;
  ulong *puVar3;
  ushort *puVar4;
  ulong *puVar5;
  uchar uVar6;
  uchar uVar7;
  ushort uVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  tagDBBINDING *ptVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  tagDBOBJECT *ptVar19;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  IUnknown *local_54;
  CDynamicAccessor *local_50;
  tagDBBINDING *local_4c;
  tagDBBINDING *local_48;
  tagDBOBJECT *local_44;
  char local_3d;
  uint local_3c;
  IAccessor *local_38;
  tagDBBINDING *local_34;
  size_t local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x68;
  local_8 = 0x8183b0;
  local_28 = DAT_002fb65c;
  uStack_24 = DAT_002fb660;
  uStack_20 = DAT_002fb664;
  local_54 = param_1;
  uStack_1c = DAT_002fb668;
  local_3d = '\0';
  local_50 = this;
  if (param_1 == (IUnknown *)0x0) goto LAB_008189d9;
  local_38 = (IAccessor *)0x0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  lVar11 = IUnknown::QueryInterface<IAccessor>((IAccessor **)param_1);
  if (lVar11 < 0) {
LAB_008189c6:
    local_8 = 0xffffffff;
    if (local_38 != (IAccessor *)0x0) {
      (**(code **)(*(int *)local_38 + 8))(local_38);
    }
  }
  else {
    local_30 = 0;
    if (*(int *)(this + 0x14) == 0) {
      local_2c = (int *)0x0;
      local_8._0_1_ = 1;
      local_3c = QueryInterface<>(local_54,&local_2c);
      if (-1 < (int)local_3c) {
        iVar9 = (**(code **)(*local_2c + 0xc))(local_2c,this + 0xc,this + 0x14,this + 0x18);
        local_8._0_1_ = 0;
        if (iVar9 < 0) {
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 8))(local_2c);
          }
          goto LAB_008189c6;
        }
        this[0x1c] = (CDynamicAccessor)0x0;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 8))(local_2c);
        }
        goto LAB_00818495;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 8))(local_2c);
      }
LAB_00818442:
      local_8 = 0xffffffff;
      if (local_38 != (IAccessor *)0x0) {
        (**(code **)(*(int *)local_38 + 8))(local_38);
      }
      goto LAB_008189d9;
    }
    this[0x1c] = (CDynamicAccessor)0x1;
LAB_00818495:
    local_48 = (tagDBBINDING *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_48 = (tagDBBINDING *)
               FUN_0080978f(-(uint)((int)((ulonglong)*(uint *)(this + 0xc) * 0x34 >> 0x20) != 0) |
                            (uint)((ulonglong)*(uint *)(this + 0xc) * 0x34));
    if (local_48 != (tagDBBINDING *)0x0) {
      local_8 = 5;
      local_4c = local_48;
      uVar10 = FUN_0080978f(*(undefined4 *)(this + 0xc));
      *(undefined4 *)(this + 0x10) = uVar10;
      local_8 = 4;
      if (*(int *)(this + 0x10) == 0) {
        local_8 = 0;
        FUN_008097be(local_48);
      }
      else {
        local_34 = local_48;
        local_3c = 0;
        while (local_3c < *(uint *)(this + 0xc)) {
          *(undefined1 *)(local_3c + *(int *)(this + 0x10)) = 0;
          iVar16 = local_3c * 0x30;
          iVar9 = *(int *)(this + 0x14) + iVar16;
          if ((*(uint *)(this + 0x24) < *(uint *)(iVar9 + 0x10)) &&
             (*(short *)(iVar9 + 0x14) != 0xd)) {
            if (*(int *)(this + 0x20) == 2) {
              uVar12 = local_30 + 3 & 0xfffffffc;
              local_2c = (int *)(uVar12 + 4);
              local_30 = uVar12 + 8;
              *(undefined4 *)(iVar9 + 0x10) = 0;
              iVar9 = *(int *)(this + 0x14) + iVar16;
              uVar13 = 0;
              BindEx(local_34,*(ulong *)(iVar9 + 8),*(ushort *)(iVar9 + 0x14),
                     *(ulong *)(iVar9 + 0x10),*(uchar *)(iVar9 + 0x16),*(uchar *)(iVar9 + 0x17),0,0,
                     uVar12,(ulong)local_2c,(tagDBOBJECT *)0x0,0,true);
            }
            else {
              if (*(int *)(this + 0x20) != 1) {
                if (local_3d == '\0') {
                  local_64 = 0x89;
                  local_60 = 0x8b;
                  local_5c = 0;
                  local_58 = 0;
                  FUN_008182b7(local_54,&local_64,&local_5c,2);
                  if (local_5c == 0) {
                    if (local_58 != 0) {
                      puVar14 = &DAT_002fb64c;
                      goto LAB_008186b1;
                    }
                  }
                  else {
                    puVar14 = &DAT_002fb65c;
LAB_008186b1:
                    local_28 = *puVar14;
                    uStack_24 = puVar14[1];
                    uStack_20 = puVar14[2];
                    uStack_1c = puVar14[3];
                  }
                  local_3d = '\x01';
                }
                local_44 = (tagDBOBJECT *)0x0;
                local_8 = CONCAT31(local_8._1_3_,7);
                local_44 = (tagDBOBJECT *)FUN_0080978f(0x14);
                local_8 = 4;
                if (local_44 != (tagDBOBJECT *)0x0) {
                  puVar14 = &local_28;
                  goto LAB_00818733;
                }
                if (local_3c != 0) {
                  ptVar15 = local_48 + 0x14;
                  uVar12 = local_3c;
                  do {
                    FUN_008097be(*(undefined4 *)ptVar15);
                    ptVar15 = ptVar15 + 0x34;
                    uVar12 = uVar12 - 1;
                  } while (uVar12 != 0);
                }
                goto LAB_00818711;
              }
              *(ushort *)(iVar9 + 0x14) = *(ushort *)(iVar9 + 0x14) | 0x4000;
              *(undefined4 *)(*(int *)(this + 0x14) + 0x10 + iVar16) = 4;
              *(undefined1 *)(local_3c + *(int *)(this + 0x10)) = 1;
              local_2c = (int *)(*(int *)(this + 0x14) + iVar16);
              uVar12 = GetAlignment(*(ushort *)(local_2c + 5));
              uVar13 = (uVar12 - 1) + local_30 & ~(uVar12 - 1);
              uVar12 = local_2c[4] + 3 + uVar13 & 0xfffffffc;
              local_30 = uVar12 + 8;
              puVar1 = (uchar *)((int)local_2c + 0x17);
              puVar2 = (uchar *)((int)local_2c + 0x16);
              puVar3 = (ulong *)(local_2c + 4);
              puVar4 = (ushort *)(local_2c + 5);
              puVar5 = (ulong *)(local_2c + 2);
              local_2c = (int *)(uVar12 + 4);
              BindEx(local_34,*puVar5,*puVar4,*puVar3,*puVar2,*puVar1,0,uVar13,uVar12,
                     (ulong)(uVar12 + 4),(tagDBOBJECT *)0x0,0,false);
            }
          }
          else {
            if (*(short *)(iVar9 + 0x14) == 0xd) {
              local_44 = (tagDBOBJECT *)0x0;
              local_8 = CONCAT31(local_8._1_3_,9);
              local_44 = (tagDBOBJECT *)FUN_0080978f(0x14);
              local_8 = 4;
              if (local_44 == (tagDBOBJECT *)0x0) {
                if (local_3c != 0) {
                  ptVar15 = local_48 + 0x14;
                  uVar12 = local_3c;
                  do {
                    FUN_008097be(*(undefined4 *)ptVar15);
                    ptVar15 = ptVar15 + 0x34;
                    uVar12 = uVar12 - 1;
                  } while (uVar12 != 0);
                }
                goto LAB_00818711;
              }
              puVar14 = &DAT_002fb63c;
LAB_00818733:
              local_8 = 4;
              *(undefined4 *)local_44 = 0;
              *(undefined4 *)(local_44 + 4) = *puVar14;
              *(undefined4 *)(local_44 + 8) = puVar14[1];
              *(undefined4 *)(local_44 + 0xc) = puVar14[2];
              *(undefined4 *)(local_44 + 0x10) = puVar14[3];
              iVar16 = local_3c * 0x30;
              *(undefined2 *)(*(int *)(this + 0x14) + 0x14 + iVar16) = 0xd;
              *(undefined4 *)(*(int *)(this + 0x14) + 0x10 + iVar16) = 4;
              local_2c = (int *)(*(int *)(this + 0x14) + iVar16);
              uVar12 = GetAlignment(*(ushort *)(local_2c + 5));
              uVar13 = (uVar12 - 1) + local_30 & ~(uVar12 - 1);
              uVar12 = local_2c[4] + 3 + uVar13;
              uVar6 = *(uchar *)((int)local_2c + 0x17);
              uVar7 = *(uchar *)((int)local_2c + 0x16);
              uVar18 = local_2c[4];
              uVar8 = *(ushort *)(local_2c + 5);
              uVar17 = local_2c[2];
              ptVar19 = local_44;
            }
            else {
              if (*(short *)(iVar9 + 0x14) == 0x81) {
                *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
              }
              iVar9 = *(int *)(this + 0x14) + iVar16;
              if (*(short *)(iVar9 + 0x14) == 0x82) {
                *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) * 2 + 2;
              }
              local_2c = (int *)(*(int *)(this + 0x14) + iVar16);
              uVar12 = GetAlignment(*(ushort *)(local_2c + 5));
              uVar13 = (uVar12 - 1) + local_30 & ~(uVar12 - 1);
              uVar12 = local_2c[4] + 3 + uVar13;
              ptVar19 = (tagDBOBJECT *)0x0;
              uVar6 = *(uchar *)((int)local_2c + 0x17);
              uVar7 = *(uchar *)((int)local_2c + 0x16);
              uVar18 = local_2c[4];
              uVar8 = *(ushort *)(local_2c + 5);
              uVar17 = local_2c[2];
            }
            uVar12 = uVar12 & 0xfffffffc;
            local_2c = (int *)(uVar12 + 4);
            local_30 = uVar12 + 8;
            CAccessorBase::Bind(local_34,uVar17,uVar8,uVar18,uVar7,uVar6,0,uVar13,uVar12,
                                (ulong)local_2c,ptVar19);
          }
          local_34 = local_34 + 0x34;
          local_3c = local_3c + 1;
          *(uint *)(*(int *)(this + 0x14) + 4 + iVar16) = uVar13;
        }
        if (*(int *)this == 0) {
          local_3c = CAccessorBase::AllocateAccessorMemory((CAccessorBase *)this,1);
          if ((int)local_3c < 0) {
            uVar12 = 0;
            if (*(int *)(this + 0xc) != 0) {
              ptVar15 = local_48 + 0x14;
              do {
                FUN_008097be(*(undefined4 *)ptVar15);
                uVar12 = uVar12 + 1;
                ptVar15 = ptVar15 + 0x34;
              } while (uVar12 < *(uint *)(this + 0xc));
            }
            FUN_008097be(*(undefined4 *)(this + 0x10));
            *(undefined4 *)(this + 0x10) = 0;
            local_8 = local_8 & 0xffffff00;
            FUN_008097be(local_4c);
            goto LAB_00818442;
          }
          *(undefined1 *)(*(int *)this + 4) = 1;
        }
        *(undefined4 *)(this + 8) = 0;
        local_8 = CONCAT31(local_8._1_3_,0xb);
        uVar10 = FUN_0080978f(local_30);
        *(undefined4 *)(this + 8) = uVar10;
        local_8 = 4;
        uVar12 = 0;
        if (*(void **)(this + 8) != (void *)0x0) {
          _memset(*(void **)(this + 8),0,local_30);
          lVar11 = CAccessorBase::BindEntries
                             (local_48,*(ulong *)(this + 0xc),*(ulong **)this,local_30,local_38);
          if (lVar11 < 0) {
            FUN_008097be(*(undefined4 *)(this + 0x10));
            *(undefined4 *)(this + 0x10) = 0;
          }
          local_8 = local_8 & 0xffffff00;
          FUN_008097be(local_4c);
          goto LAB_008189c6;
        }
        if (*(int *)(this + 0xc) != 0) {
          ptVar15 = local_48 + 0x14;
          do {
            FUN_008097be(*(undefined4 *)ptVar15);
            uVar12 = uVar12 + 1;
            ptVar15 = ptVar15 + 0x34;
          } while (uVar12 < *(uint *)(this + 0xc));
        }
LAB_00818711:
        FUN_008097be(*(undefined4 *)(this + 0x10));
        *(undefined4 *)(this + 0x10) = 0;
        local_8 = local_8 & 0xffffff00;
        FUN_008097be(local_4c);
      }
    }
    local_8 = 0xffffffff;
    if (local_38 != (IAccessor *)0x0) {
      (**(code **)(*(int *)local_38 + 8))(local_38);
    }
  }
LAB_008189d9:
  lVar11 = FUN_0082bc40();
  return lVar11;
}



/* ===== 8189e1  FUN_008189e1  size=869 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */

void __fastcall FUN_008189e1(CDataSourceControl *param_1)

{
  uint uVar1;
  int iVar2;
  CRowset<ATL::CAccessorBase> *this;
  undefined4 uVar3;
  CDynamicAccessor *pCVar4;
  void *_Dst;
  undefined4 *puVar5;
  int *piVar6;
  CPtrList *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  CPtrList *local_90;
  int local_8c;
  int local_88;
  IRowset *local_84;
  CPtrList *local_80;
  int *local_7c;
  IRowset *local_78;
  tagDBCOLUMNID local_74 [24];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  tagDBCOLUMNID local_44 [24];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x94;
  local_8 = 0x8189f0;
  local_8c = *(int *)(param_1 + 0x14);
  local_84 = *(IRowset **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x48) == 0) {
    piVar6 = *(int **)(param_1 + 8);
    if ((piVar6 == (int *)0x0) ||
       (iVar2 = (**(code **)(*piVar6 + 0xc))(piVar6,&DAT_002fee08,&local_7c,&local_80), iVar2 < 0))
    goto LAB_00818d40;
    CDataSourceControl::CopyColumnID(param_1,local_74,(tagDBCOLUMNID *)&DAT_002ff548);
    local_54 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    local_50 = 0x18;
    local_4c = 0;
    local_48 = 0x1fb;
    CDataSourceControl::CopyColumnID(param_1,local_44,(tagDBCOLUMNID *)&DAT_002ff560);
    local_24 = 0xffffffff;
    local_2c = 0x1c;
    local_28 = 0;
    local_20 = 0x20;
    local_1c = 0;
    local_18 = 0x1e;
    iVar2 = (**(code **)(*local_7c + 0x10))(local_7c,2,local_74,0x28,0);
    if (iVar2 < 0) {
      (**(code **)(*local_7c + 8))(local_7c);
      goto LAB_00818d40;
    }
    local_a4 = local_80;
    local_a0 = 1;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_88 = (**(code **)(*local_7c + 0x18))(local_7c,0,0,&local_a4);
    if (local_88 < 0) {
      (**(code **)(*local_7c + 8))(local_7c);
      goto LAB_00818d40;
    }
    *(undefined4 *)(param_1 + 0x14) = local_9c;
    local_80 = local_90;
    *(CPtrList **)(param_1 + 0x10) = local_90;
    *(undefined4 *)(param_1 + 0x34) = local_98;
    (**(code **)(*local_7c + 8))(local_7c);
  }
  else {
    local_88 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))
                         (*(int **)(param_1 + 0x4c),&DAT_002feee8,&local_78);
    if (local_88 < 0) goto LAB_00818d40;
    iVar2 = (*(code *)**(undefined4 **)local_78)(local_78,&DAT_002ff3e8,&local_80);
    if (-1 < iVar2) {
      local_7c = (int *)0x0;
      iVar2 = (**(code **)(*(int *)local_80 + 0x10))(local_80,&DAT_002ff008,&local_7c);
      if (-1 < iVar2) {
        (**(code **)(*local_7c + 0x14))(local_7c,*(int *)(param_1 + 4) + 0xe8,param_1 + 0x58);
        (**(code **)(*local_7c + 8))(local_7c);
      }
      (**(code **)(*(int *)local_80 + 8))(local_80);
    }
    this = (CRowset<ATL::CAccessorBase> *)FUN_0080978f(0x14);
    if (this == (CRowset<ATL::CAccessorBase> *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = ATL::CRowset<ATL::CAccessorBase>::CRowset<ATL::CAccessorBase>(this,local_78);
    }
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    (**(code **)(*(int *)local_78 + 8))(local_78);
    iVar2 = **(int **)(param_1 + 0x50);
    if (iVar2 != 0) {
      FUN_00815826(iVar2,*(int **)(param_1 + 0x50) + 1);
    }
    pCVar4 = (CDynamicAccessor *)FUN_0080978f(0x28);
    if (pCVar4 == (CDynamicAccessor *)0x0) {
      pCVar4 = (CDynamicAccessor *)0x0;
    }
    else {
      pCVar4 = (CDynamicAccessor *)ATL::CDynamicAccessor::CDynamicAccessor(pCVar4,0,8000);
    }
    *(CDynamicAccessor **)(param_1 + 0x54) = pCVar4;
    ATL::CDynamicAccessor::BindColumns(pCVar4,(IUnknown *)**(undefined4 **)(param_1 + 0x50));
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 8) = *(undefined4 *)(param_1 + 0x54);
    uVar1 = *(uint *)(*(int *)(param_1 + 0x54) + 0xc);
    *(uint *)(param_1 + 0x10) = uVar1;
    if (0x3333333 < uVar1) goto LAB_00818d40;
    _Dst = (void *)func_0x00cdd5c1(uVar1 * 0x28);
    *(void **)(param_1 + 0x14) = _Dst;
    if (_Dst == (void *)0x0) {
      _Dst = (void *)FUN_00809b69();
    }
    _memset(_Dst,0,*(int *)(param_1 + 0x10) * 0x28);
    ATL::CRowset<ATL::CAccessorBase>::MoveFirst(*(CRowset<ATL::CAccessorBase> **)(param_1 + 0x50));
    ATL::CRowset<ATL::CAccessorBase>::ReleaseRows(*(CRowset<ATL::CAccessorBase> **)(param_1 + 0x50))
    ;
  }
  local_78 = (IRowset *)0x0;
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar2 = 0;
    do {
      local_80 = (CPtrList *)FUN_0080978f(0x1c);
      local_8 = 0;
      if (local_80 == (CPtrList *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = CPtrList::CPtrList(local_80,10);
      }
      local_8 = 0xffffffff;
      local_78 = local_78 + 1;
      *(undefined4 *)(iVar2 + 0x24 + *(int *)(param_1 + 0x14)) = uVar3;
      iVar2 = iVar2 + 0x28;
    } while ((int)local_78 < *(int *)(param_1 + 0x10));
  }
  if (local_8c != 0) {
    if (0 < (int)local_84) {
      piVar6 = (int *)(local_8c + 0x24);
      local_80 = (CPtrList *)(-0x24 - local_8c);
      local_78 = local_84;
      do {
        local_84 = *(IRowset **)(*piVar6 + 4);
        while (local_84 != (IRowset *)0x0) {
          puVar5 = (undefined4 *)FUN_0080a062(&local_84);
          (**(code **)(*(int *)param_1 + 8))(*puVar5,1);
        }
        RemoveAll();
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 4))(1);
        }
        piVar6 = piVar6 + 10;
        local_78 = local_78 + -1;
      } while (local_78 != (IRowset *)0x0);
    }
    func_0x00cfda33(local_8c);
  }
LAB_00818d40:
  FUN_0082bc31();
  return;
}



/* ===== 819388  FUN_00819388  size=163 ===== */

undefined4 __thiscall FUN_00819388(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  
  FUN_0080b23f(*(undefined4 *)(param_2 + -0xcc));
  if ((param_4 == 0xe) && (iVar1 = *(int *)(param_2 + -0x58), iVar1 != 0)) {
    if ((*(undefined4 **)(iVar1 + 0x50) == (undefined4 *)0x0) ||
       (*(CDynamicAccessor **)(iVar1 + 0x54) == (CDynamicAccessor *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
    ATL::CDynamicAccessor::ReleaseAccessors
              (*(CDynamicAccessor **)(iVar1 + 0x54),(IUnknown *)**(undefined4 **)(iVar1 + 0x50));
    FUN_00814298();
    ATL::CDynamicAccessor::BindColumns
              (*(CDynamicAccessor **)(iVar1 + 0x54),(IUnknown *)**(undefined4 **)(iVar1 + 0x50));
    iVar2 = *(int *)(*(int *)(iVar1 + 0x54) + 0xc);
    if (*(int *)(iVar1 + 0x10) != iVar2) {
      *(int *)(iVar1 + 0x10) = iVar2;
      func_0x00ce785b(*(undefined4 *)(iVar1 + 0x14));
      _Dst = (void *)FUN_008098ed(0x28,*(undefined4 *)(iVar1 + 0x10));
      *(void **)(iVar1 + 0x14) = _Dst;
      _memset(_Dst,0,*(int *)(iVar1 + 0x10) * 0x28);
    }
  }
  if (param_1 != 0) {
    FUN_0080a927(0,param_1);
  }
  return 0;
}



/* ===== 81942b  Close  size=88 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CRowset<class ATL::CAccessorBase>::Close(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CRowset<ATL::CAccessorBase>::Close(CRowset<ATL::CAccessorBase> *this)

{
  int *piVar1;
  
  if (*(CDynamicAccessor **)(this + 0x10) != (CDynamicAccessor *)0x0) {
    if (*(IUnknown **)this != (IUnknown *)0x0) {
      CDynamicAccessor::ReleaseAccessors(*(CDynamicAccessor **)(this + 0x10),*(IUnknown **)this);
    }
    if (*(int *)(this + 0x10) != 0) {
      FUN_00818277(1);
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  if (*(int *)this != 0) {
    ReleaseRows(this);
    piVar1 = *(int **)this;
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)this = 0;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar1 = *(int **)(this + 4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(this + 4) = 0;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  return;
}



/* ===== 819483  operator=  size=80 ===== */

/* Library Function - Single Match
    public: class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   > & __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   >::operator=(char const *)
   
   Library: Visual Studio 2008 Release */

CStringT<wchar_t,class_StrTraitMFC<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::operator=
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = ChTraitsCRT<wchar_t>::GetBaseTypeLength(param_1);
  }
  if (iVar1 < 1) {
    FUN_007f4600();
  }
  else {
    uVar2 = FUN_007f4790(iVar1);
    FUN_0080984e(uVar2,iVar1,param_1,0xffffffff);
    FUN_007f47e0(iVar1);
  }
  return (CStringT<wchar_t,class_StrTraitMFC<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)this;
}



/* ===== 8194d3  FUN_008194d3  size=372 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x008195b0) */
/* WARNING: Removing unreachable block (ram,0x0081965d) */

int __fastcall FUN_008194d3(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  if (((*(int *)(param_1 + 4) == 0) || (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0)) ||
     (local_8 = FUN_0080fb4d(), local_8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  iVar3 = func_0x00d392bf(*(undefined4 *)(local_8 + 0x20));
  if (iVar3 == 0) {
    uVar4 = func_0x00cb2de3();
    FUN_0080e6a0(uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x50);
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_002fb460,(undefined4 *)(param_1 + 0x48));
  if (iVar3 < 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x50);
    iVar3 = (**(code **)*puVar1)(puVar1,&DAT_002fb4b8,&local_10);
    if (iVar3 < 0) {
      return iVar3;
    }
    (**(code **)(*local_10 + 0x14))(local_10,&local_14);
    (**(code **)(*local_10 + 8))(local_10);
    if (local_14 == (int *)0x0) {
      return -0x7fffbffb;
    }
    local_c = (**(code **)*local_14)(local_14,&DAT_002fee18,(undefined4 *)(param_1 + 8));
    (**(code **)(*local_14 + 8))(local_14);
    if (local_c < 0) {
      return local_c;
    }
    puVar1 = *(undefined4 **)(param_1 + 8);
    (**(code **)*puVar1)(puVar1,&DAT_002fee28,param_1 + 0xc);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x48);
    local_c = (**(code **)(*piVar2 + 0xc))(piVar2,0,&DAT_002fef58,(int *)(param_1 + 0x4c));
    if (*(int *)(param_1 + 0x4c) == 0) {
      local_c = -0x7fffbffd;
    }
    if (local_c < 0) {
      return local_c;
    }
  }
  iVar3 = FUN_008189e1();
  return iVar3;
}



/* ===== 81968a  ~CRowset<ATL::CAccessorBase>  size=37 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CRowset<class ATL::CAccessorBase>::~CRowset<class
   ATL::CAccessorBase>(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CRowset<ATL::CAccessorBase>::~CRowset<ATL::CAccessorBase>(CRowset<ATL::CAccessorBase> *this)

{
  int *piVar1;
  
  Close(this);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 8196af  CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_>  size=68 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > >(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> * __thiscall
ATL::CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_>::
CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_>
          (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *this,wchar_t *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_008097d4();
  FUN_007f4980(uVar2);
  cVar1 = FUN_007f8790(param_1);
  if (cVar1 == '\0') {
    CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::operator=
              ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)this,
               (char *)param_1);
  }
  return this;
}



/* ===== 819851  FUN_00819851  size=254 ===== */

undefined4 FUN_00819851(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  int local_10;
  undefined *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = &DAT_002fb6f0;
  FUN_0080b23f(*(undefined4 *)(param_1 + -0xb0));
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  *param_4 = 0;
  if (*(int *)(param_1 + -8) == 0) {
    uVar1 = func_0x00d0355f(*(undefined4 *)(*(int *)(*(int *)(param_1 + -0xac) + 0x20) + 0x20));
    iVar2 = FromHandle(uVar1);
    *(int *)(param_1 + -8) = iVar2;
    if (iVar2 != 0) {
      if (param_2 == 0) {
        local_24 = *(undefined4 *)(param_1 + -0x9c);
        uStack_20 = *(undefined4 *)(param_1 + -0x98);
        uStack_1c = *(undefined4 *)(param_1 + -0x94);
        uStack_18 = *(undefined4 *)(param_1 + -0x90);
      }
      else {
        func_0x00cd326f(&local_24,param_1 + -0x9c,param_2);
      }
      FUN_00815999(&local_24);
      FUN_0081224d(&local_c,1);
      if (*(int *)(param_1 + -8) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + -8) + 4);
      }
      *param_4 = uVar1;
      if (local_10 != 0) {
        FUN_0080a927(0,local_14);
      }
      local_c = &DAT_002fb6f0;
      FUN_007f88c0();
      return 0;
    }
  }
  if (local_10 != 0) {
    FUN_0080a927(0,local_14);
  }
  local_c = &DAT_002fb6f0;
  FUN_007f88c0();
  return 0x80004005;
}



/* ===== 81994f  FUN_0081994f  size=193 ===== */

undefined4 FUN_0081994f(int *param_1,void *param_2,undefined4 param_3)

{
  CGdiObject *pCVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  undefined *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  uVar3 = 0;
  local_10 = 0;
  local_14 = &DAT_002fb6f0;
  FUN_0080b23f(param_1[-0x2c]);
  if (param_2 != (void *)0x0) {
    pCVar1 = CGdiObject::FromHandle(param_2);
    func_0x00d005f3(*(undefined4 *)(pCVar1 + 4),local_24);
    func_0x00d03e2a(local_34,local_24,param_1 + -0x27);
    iVar2 = func_0x00d1097a(local_34,local_24);
    if (iVar2 != 0) {
      FUN_008159b7(pCVar1,param_3);
      if (local_8 != 0) {
        FUN_0080a927(0,local_c);
      }
      goto LAB_00819998;
    }
  }
  uVar3 = (**(code **)(*param_1 + 100))(param_1,0,param_3);
  if (local_8 != 0) {
    FUN_0080a927(0,local_c);
  }
LAB_00819998:
  local_14 = &DAT_002fb6f0;
  FUN_007f88c0();
  return uVar3;
}



/* ===== 819a10  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: void * __thiscall ATL::CRowset<class ATL::CAccessorBase>::`scalar deleting
   destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall
ATL::CRowset<ATL::CAccessorBase>::_scalar_deleting_destructor_
          (CRowset<ATL::CAccessorBase> *this,uint param_1)

{
  ~CRowset<ATL::CAccessorBase>(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 819a31  BindDefaultProperty  size=164 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual void __thiscall COleControlSite::BindDefaultProperty(long,unsigned short,char
   const *,class CWnd *)
    public: virtual void __thiscall COleControlSite::BindDefaultProperty(long,unsigned short,wchar_t
   const *,class CWnd *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
BindDefaultProperty(int param_1,undefined4 param_2,ushort param_3,undefined4 param_4,int param_5)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x98) + 0x90) + 8))(param_1,0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x98) + 0x90) + 0xc))();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (param_5 != 0) {
    (**(code **)(**(int **)(param_5 + 0x50) + 0xb4))();
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_5 + 0x50);
    *(undefined4 *)(param_1 + 0x9c) = param_2;
    *(uint *)(param_1 + 0xa0) = (uint)param_3;
    FUN_007f4920(param_4);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x98) + 0x90) + 8))(param_1,1);
    if (*(int *)(param_1 + 0x98) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x98) + 0x90) + 0xc))();
    }
  }
  return;
}



/* ===== 819ad5  FUN_00819ad5  size=493 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall FUN_00819ad5(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  *param_1 = &DAT_002fb4cc;
  local_8 = 0;
  if ((((param_1[0x16] != 0) && ((undefined4 *)param_1[0x14] != (undefined4 *)0x0)) &&
      (puVar1 = *(undefined4 **)param_1[0x14],
      iVar2 = (**(code **)*puVar1)(puVar1,&DAT_002ff3e8,&local_18), -1 < iVar2)) &&
     (local_18 != (int *)0x0)) {
    local_14[0] = (int *)0x0;
    iVar2 = (**(code **)(*local_18 + 0x10))(local_18,&DAT_002ff008,local_14);
    if ((-1 < iVar2) && (local_14[0] != (int *)0x0)) {
      (**(code **)(*local_14[0] + 0x18))(local_14[0],param_1[0x16]);
      (**(code **)(*local_14[0] + 8))(local_14[0]);
    }
    (**(code **)(*local_18 + 8))(local_18);
  }
  while (((param_1[9] != 0 && (piVar3 = *(int **)(param_1[7] + 8), piVar3 != (int *)0x0)) &&
         ((int *)*piVar3 != (int *)0x0))) {
    (**(code **)(*(int *)*piVar3 + 0xbc))(piVar3[2],0);
    *(undefined4 *)(*piVar3 + 0x98) = 0;
  }
  RemoveAll();
  if (param_1[0x10] != 0) {
    iVar4 = 0;
    iVar2 = param_1[0xe];
    if (0 < iVar2) {
      local_14[0] = (int *)0x0;
      do {
        (*DAT_002f9454)(param_1[0x10] + (int)local_14[0]);
        local_14[0] = local_14[0] + 4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1[0xe]);
      iVar2 = param_1[0xe];
    }
    if (iVar2 != 0) {
      FUN_008097be(param_1[0xf]);
      FUN_008097be(param_1[0x10]);
    }
  }
  piVar3 = (int *)param_1[2];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = (int *)param_1[3];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (param_1[5] != 0) {
    local_14[0] = (int *)0x0;
    if (0 < (int)param_1[4]) {
      iVar2 = 0;
      do {
        local_18 = *(int **)(*(int *)(param_1[5] + 0x24 + iVar2) + 4);
        while (local_18 != (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x002f9454) is written */
          piVar3 = (int *)FUN_0080a062(&local_18);
          *(undefined4 *)(*piVar3 + 0x98) = 0;
        }
                    /* WARNING: Read-only address (ram,0x002f9454) is written */
        RemoveAll();
        piVar3 = *(int **)(param_1[5] + 0x24 + iVar2);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(1);
        }
        local_14[0] = (int *)((int)local_14[0] + 1);
        iVar2 = iVar2 + 0x28;
      } while ((int)local_14[0] < (int)param_1[4]);
    }
    func_0x00ce58b5(param_1[5]);
  }
  if (param_1[0xd] != 0) {
    func_0x00d5fb86(param_1[0xd]);
  }
  if ((CDynamicAccessor *)param_1[0x15] != (CDynamicAccessor *)0x0) {
    ATL::CDynamicAccessor::ReleaseAccessors
              ((CDynamicAccessor *)param_1[0x15],*(IUnknown **)param_1[0x14]);
    FUN_00814298();
  }
  if (param_1[0x15] != 0) {
    FUN_00818277(1);
  }
  if ((CRowset<ATL::CAccessorBase> *)param_1[0x14] != (CRowset<ATL::CAccessorBase> *)0x0) {
    ATL::CRowset<ATL::CAccessorBase>::_scalar_deleting_destructor_
              ((CRowset<ATL::CAccessorBase> *)param_1[0x14],1);
  }
  piVar3 = (int *)param_1[0x13];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = (int *)param_1[0x12];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  local_8 = 0xffffffff;
  FUN_00822baf();
  return;
}



/* ===== 819cc2  FUN_00819cc2  size=33 ===== */

undefined4 __thiscall FUN_00819cc2(undefined4 param_1,byte param_2)

{
  FUN_00819ad5();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 819ce3  BindProp  size=318 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CDataSourceControl::BindProp(class COleControlSite *,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CDataSourceControl::BindProp(CDataSourceControl *this,COleControlSite *param_1,int param_2)

{
  ulong uVar1;
  bool bVar2;
  wchar_t *pwVar3;
  CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *pCVar4;
  int *piVar5;
  int iVar6;
  ulong uVar7;
  CDataSourceControl *local_8;
  
  uVar7 = 0;
  local_8 = this;
  if (param_2 == 0) {
    (**(code **)(*(int *)this + 0x14))();
    iVar6 = 0;
    if (0 < *(int *)(this + 0x10)) {
      do {
        param_2 = *(int *)(*(int *)(*(int *)(this + 0x14) + 0x24 + uVar7) + 4);
        while (param_2 != 0) {
          local_8 = (CDataSourceControl *)param_2;
          piVar5 = (int *)FUN_0080a062(&param_2);
          if ((COleControlSite *)*piVar5 == param_1) {
            CPtrList::RemoveAt(*(CPtrList **)(iVar6 * 0x28 + 0x24 + *(int *)(this + 0x14)),
                               (__POSITION *)local_8);
            return;
          }
        }
        iVar6 = iVar6 + 1;
        uVar7 = uVar7 + 0x28;
      } while (iVar6 < *(int *)(this + 0x10));
    }
  }
  else {
    (**(code **)(*(int *)this + 8))(param_1,0);
    if (*(int *)(this + 0x48) == 0) {
      if (0 < *(int *)(this + 0x10)) {
        param_2 = 0;
        do {
          piVar5 = (int *)(*(int *)(this + 0x14) + 0x1c + param_2);
          if (*piVar5 != 0) {
            pCVar4 = (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                     ATL::CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_>::
                     CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_>
                               ((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                                &local_8,(wchar_t *)*piVar5);
            bVar2 = ATL::operator==((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                                    (param_1 + 0xa4),pCVar4);
            FUN_007f49b0();
            if (bVar2) goto LAB_00819d53;
          }
          param_2 = param_2 + 0x28;
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < *(int *)(this + 0x10));
      }
    }
    else if (0 < *(int *)(this + 0x10)) {
      do {
        uVar1 = uVar7 + 1;
        pwVar3 = ATL::CDynamicAccessor::GetColumnName(*(CDynamicAccessor **)(this + 0x54),uVar1);
        pCVar4 = (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)FUN_007f87d0(pwVar3);
        bVar2 = ATL::operator==((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                                (param_1 + 0xa4),pCVar4);
        param_2 = CONCAT13(bVar2,(undefined3)param_2);
        FUN_007f49b0();
        if (param_2._3_1_ != '\0') {
LAB_00819d53:
          CPtrList::AddTail(*(CPtrList **)(uVar7 * 0x28 + 0x24 + *(int *)(this + 0x14)),param_1);
          return;
        }
        uVar7 = uVar1;
      } while ((int)uVar1 < *(int *)(this + 0x10));
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}



/* ===== 81a4f2  ~COleControlSite  size=485 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall COleControlSite::~COleControlSite(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall COleControlSite::~COleControlSite(COleControlSite *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  *(undefined **)this = &DAT_002fb704;
  iVar3 = *(int *)(this + 0x20);
  local_8 = 2;
  if ((iVar3 != 0) && (*(COleControlSite **)(iVar3 + 0x6c) == this)) {
    *(undefined4 *)(iVar3 + 0x6c) = 0;
  }
  if (*(int *)(this + 0x90) != 0) {
    FUN_00819cc2(1);
  }
  FUN_00814c4a();
  DisconnectSink(this,(_GUID *)(this + 0x40),*(ulong *)(this + 0x60));
  DisconnectSink(this,(_GUID *)&DAT_002ff448,*(ulong *)(this + 100));
  DisconnectSink(this,(_GUID *)&DAT_002fee38,*(ulong *)(this + 0x8c));
  piVar2 = *(int **)(this + 0x5c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(this + 0x5c) = 0;
  }
  piVar2 = *(int **)(this + 0x54);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2);
    (**(code **)(**(int **)(this + 0x54) + 8))(*(int **)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0;
  }
  piVar2 = *(int **)(this + 0x58);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(this + 0x58) = 0;
  }
  piVar2 = *(int **)(this + 0x50);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,0);
    (**(code **)(**(int **)(this + 0x50) + 0x18))(*(int **)(this + 0x50),1);
    (**(code **)(**(int **)(this + 0x50) + 8))(*(int **)(this + 0x50));
    *(undefined4 *)(this + 0x50) = 0;
  }
  (*DAT_002f9454)(this + 0xac);
  iVar3 = *(int *)(this + 0x94);
  if (iVar3 != 0) {
    *(int *)(this + 0x94) = *(int *)(iVar3 + 0x18);
    iVar1 = *(int *)(iVar3 + 0xc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x90) != 0)) {
      (**(code **)(**(int **)(iVar1 + 0x90) + 4))(iVar3,0);
    }
    FUN_008097be(iVar3);
  }
  if (((*(int *)(this + 0x9c) != 0) && (*(int *)(this + 0x98) != 0)) &&
     (piVar2 = (int *)(*(int *)(this + 0x98) + 0x90), *piVar2 != 0)) {
    (**(code **)(*(int *)*piVar2 + 8))(this,0);
  }
  if ((*(int *)(this + 0x20) != 0) && (*(int *)(this + 0x74) != 0)) {
    piVar2 = (int *)(*(int *)(this + 0x20) + 0x74);
    *piVar2 = *piVar2 + -1;
  }
  local_18 = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar3 = (*(code *)**(undefined4 **)(this + 0xd8))(this + 0xd8,&DAT_002fee68,&local_18);
  if (-1 < iVar3) {
    FUN_0081fa68(local_18);
  }
  local_14[0] = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,4);
  iVar3 = (*(code *)**(undefined4 **)(this + 0xdc))(this + 0xdc,&DAT_002fee68,local_14);
  if (-1 < iVar3) {
    FUN_0081fa68(local_14[0]);
  }
  local_8._0_1_ = 3;
  if (local_14[0] != (int *)0x0) {
    (**(code **)(*local_14[0] + 8))(local_14[0]);
  }
  local_8._0_1_ = 2;
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  COleDispatchDriver::ReleaseDispatch((COleDispatchDriver *)(this + 0xbc));
  FUN_007f49b0();
  local_8 = 0xffffffff;
  func_0x008118d0();
  return;
}



/* ===== 81a6d7  FID_conflict:`scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CBrowserControlSite::`scalar deleting destructor'(unsigned
   int)
    public: virtual void * __thiscall COleControlSite::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2008 Release */

COleControlSite * __thiscall
FID_conflict__scalar_deleting_destructor_(COleControlSite *param_1,byte param_2)

{
  COleControlSite::~COleControlSite(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 81a6f8  FUN_0081a6f8  size=29 ===== */

void FUN_0081a6f8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x00cd1717(0x40,param_1);
  if (iVar1 == 0) {
    FUN_00809b69();
  }
  return;
}



/* ===== 81a715  FUN_0081a715  size=21 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0081a715(int param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* ===== 81a72b  FUN_0081a72b  size=82 ===== */

undefined4 __thiscall FUN_0081a72b(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = param_1 + 7;
  func_0x00d39193(puVar1);
  if ((((0 < param_2) && (param_2 < (int)param_1[3])) &&
      (iVar3 = (*DAT_002f914c)(*param_1), iVar3 != 0)) && (param_2 < *(int *)(iVar3 + 8))) {
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0xc) + param_2 * 4);
    (*DAT_002f93b8)(puVar1);
    return uVar2;
  }
  (*DAT_002f93b8)(puVar1);
                    /* WARNING: Read-only address (ram,0x002f914c) is written */
                    /* WARNING: Read-only address (ram,0x002f93b8) is written */
  return 0;
}



/* ===== 81a77d  GetDataNA  size=26 ===== */

/* Library Function - Single Match
    public: class CNoTrackObject * __thiscall CThreadLocalObject::GetDataNA(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CNoTrackObject * __thiscall CThreadLocalObject::GetDataNA(CThreadLocalObject *this)

{
  CNoTrackObject *pCVar1;
  
  if ((*(int *)this != 0) && (DAT_003481b0 != 0)) {
    pCVar1 = (CNoTrackObject *)FUN_0081a72b(*(int *)this);
    return pCVar1;
  }
  return (CNoTrackObject *)0x0;
}



/* ===== 81a797  GetData  size=63 ===== */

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
    FUN_00823725(0x10);
    if (*(int *)this == 0) {
      pCVar1 = (*param_1)();
      *(CNoTrackObject **)this = pCVar1;
    }
    AfxUnlockGlobals(0x10);
  }
  return *(CNoTrackObject **)this;
}



/* ===== 81a7e7  ~CProcessLocalObject  size=41 ===== */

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



/* ===== 81a810  GetNextPtr  size=26 ===== */

/* Library Function - Single Match
    public: void * * __thiscall CSimpleList::GetNextPtr(void *)const 
   
   Library: Visual Studio 2008 Release */

void ** __thiscall CSimpleList::GetNextPtr(CSimpleList *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  return (void **)(*(int *)(this + 4) + (int)param_1);
}



/* ===== 81a82a  AddHead  size=30 ===== */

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



/* ===== 81a848  Remove  size=113 ===== */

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



/* ===== 81a8b9  FUN_0081a8b9  size=280 ===== */

int __fastcall FUN_0081a8b9(int param_1)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = param_1 + 0x1c;
  func_0x00d1c400(iVar1);
  iVar7 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 8);
  if ((iVar7 <= iVar8) || ((*(byte *)(*(int *)(param_1 + 0x10) + iVar8 * 8) & 1) != 0)) {
    iVar8 = 1;
    if (1 < iVar7) {
      pbVar3 = *(byte **)(param_1 + 0x10);
      do {
        pbVar3 = pbVar3 + 8;
        if ((*pbVar3 & 1) == 0) break;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar7);
      if (iVar8 < iVar7) goto LAB_0081a9a7;
    }
    iVar7 = iVar7 + 0x20;
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar4 = FUN_0080986b(iVar7,8);
      iVar5 = func_0x00d258b5(2,uVar4);
    }
    else {
      uVar4 = func_0x00d16d75(*(int *)(param_1 + 0x10));
      func_0x00d19105(uVar4);
      uVar6 = FUN_0080986b(iVar7,8,0x2002);
      iVar5 = func_0x00d40928(uVar4,uVar6);
    }
    if (iVar5 == 0) {
      param_1 = *(int *)(param_1 + 0x10);
      if (param_1 != 0) {
        uVar4 = func_0x00d54bf9(param_1);
        func_0x00cd4f74(uVar4);
      }
      (*DAT_002f93b8)(iVar1);
      iVar5 = FUN_00809b69();
    }
    iVar5 = func_0x00d417a7(iVar5);
    _memset((void *)(iVar5 + *(int *)(param_1 + 4) * 8),0,(iVar7 - *(int *)(param_1 + 4)) * 8);
    *(int *)(param_1 + 4) = iVar7;
    *(int *)(param_1 + 0x10) = iVar5;
  }
LAB_0081a9a7:
  if (*(int *)(param_1 + 0xc) <= iVar8) {
    *(int *)(param_1 + 0xc) = iVar8 + 1;
  }
  puVar2 = (uint *)(*(int *)(param_1 + 0x10) + iVar8 * 8);
  *puVar2 = *puVar2 | 1;
  *(int *)(param_1 + 8) = iVar8 + 1;
  (*DAT_002f93b8)(iVar1);
  return iVar8;
}



/* ===== 81a9d1  FUN_0081a9d1  size=63 ===== */

int * __fastcall FUN_0081a9d1(int *param_1)

{
  int iVar1;
  
  param_1[5] = 0;
  param_1[6] = 4;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar1 = func_0x00cfbde5();
  *param_1 = iVar1;
  if (iVar1 == -1) {
    FUN_00809b69();
  }
  func_0x00cb0530(param_1 + 7);
  return param_1;
}



/* ===== 81aa10  FUN_0081aa10  size=104 ===== */

void __thiscall FUN_0081aa10(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  func_0x00d279f1(param_1 + 0x1c);
  if ((0 < param_2) && (param_2 < *(int *)(param_1 + 0xc))) {
    for (iVar3 = *(int *)(param_1 + 0x14); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      if (param_2 < *(int *)(iVar3 + 8)) {
        puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0xc) + param_2 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(undefined4 *)(*(int *)(iVar3 + 0xc) + param_2 * 4) = 0;
      }
    }
    puVar1 = (uint *)(*(int *)(param_1 + 0x10) + param_2 * 8);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  (*DAT_002f93b8)(param_1 + 0x1c);
  return;
}



/* ===== 81aa78  FUN_0081aa78  size=287 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __thiscall FUN_0081aa78(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = param_1 + 7;
  func_0x00d5ff11(puVar1);
  if ((param_2 < 1) || ((int)param_1[3] <= param_2)) goto LAB_0081ab9f;
  puVar2 = (undefined4 *)(*DAT_002f914c)(*param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0081a6f8(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &DAT_002fb7e4;
    }
    puVar2[2] = 0;
    puVar2[3] = 0;
    CSimpleList::AddHead((CSimpleList *)(param_1 + 5),puVar2);
LAB_0081aacf:
    if (puVar2[3] == 0) {
      uVar3 = FUN_0080986b(param_1[3],4);
      iVar4 = func_0x00d1c32e(0,uVar3);
    }
    else {
      uVar3 = FUN_0080986b(param_1[3],4,2);
      iVar4 = func_0x00d0b681(puVar2[3],uVar3);
    }
    if (iVar4 == 0) {
      (*DAT_002f93b8)(puVar1);
      iVar4 = FUN_00809b69();
    }
    puVar2[3] = iVar4;
    _memset((void *)(iVar4 + puVar2[2] * 4),0,(param_1[3] - puVar2[2]) * 4);
    puVar2[2] = param_1[3];
    (*DAT_002f9160)(*param_1,puVar2);
  }
  else if (((int)puVar2[2] <= param_2) && (param_3 != 0)) goto LAB_0081aacf;
  if ((puVar2[3] != 0) && (param_2 < (int)puVar2[2])) {
    *(int *)(puVar2[3] + param_2 * 4) = param_3;
  }
LAB_0081ab9f:
  (*DAT_002f93b8)(puVar1);
  return;
}



/* ===== 81abad  FUN_0081abad  size=27 ===== */

undefined4 __thiscall FUN_0081abad(undefined4 param_1,byte param_2)

{
  if ((param_2 & 1) != 0) {
    FUN_0081a715(param_1);
  }
  return param_1;
}



/* ===== 81abc8  FUN_0081abc8  size=151 ===== */

void __thiscall FUN_0081abc8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = 1;
  bVar2 = true;
  if (1 < (int)param_2[2]) {
    do {
      if ((param_3 == 0) || (*(int *)(param_1[4] + 4 + iVar3 * 8) == param_3)) {
        puVar1 = *(undefined4 **)(param_2[3] + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(undefined4 *)(param_2[3] + iVar3 * 4) = 0;
      }
      else if (*(int *)(param_2[3] + iVar3 * 4) != 0) {
        bVar2 = false;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_2[2]);
    if (!bVar2) {
      return;
    }
  }
  func_0x00d2ed64(param_1 + 7);
  CSimpleList::Remove((CSimpleList *)(param_1 + 5),param_2);
  (*DAT_002f93b8)(param_1 + 7);
  func_0x00cc5042(param_2[3]);
  (**(code **)*param_2)(1);
  (*DAT_002f9160)(*param_1,0);
                    /* WARNING: Read-only address (ram,0x002f9160) is written */
                    /* WARNING: Read-only address (ram,0x002f93b8) is written */
  return;
}



/* ===== 81ac5f  FUN_0081ac5f  size=92 ===== */

void __thiscall FUN_0081ac5f(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  func_0x00d277fd(param_1 + 7);
  if (param_3 == 0) {
    iVar2 = (*DAT_002f914c)(*param_1);
    if (iVar2 != 0) {
      FUN_0081abc8(iVar2,param_2);
    }
  }
  else {
    iVar2 = param_1[5];
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 4);
      FUN_0081abc8(iVar2,param_2);
      iVar2 = iVar1;
    }
  }
  (*DAT_002f93b8)(param_1 + 7);
  return;
}



/* ===== 81acbb  GetData  size=138 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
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
LAB_0081acd5:
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (*(int *)this == 0) {
    if (DAT_003481b0 == 0) {
      DAT_003481b0 = FUN_0081a9d1();
      if (DAT_003481b0 == 0) goto LAB_0081acd5;
    }
    iVar1 = FUN_0081a8b9();
    *(int *)this = iVar1;
    if (iVar1 == 0) goto LAB_0081acd5;
  }
  pCVar2 = (CNoTrackObject *)FUN_0081a72b(*(undefined4 *)this);
  if (pCVar2 == (CNoTrackObject *)0x0) {
    pCVar2 = (*param_1)();
    FUN_0081aa78(*(undefined4 *)this,pCVar2);
  }
  return pCVar2;
}



/* ===== 81ad65  FUN_0081ad65  size=25 ===== */

void FUN_0081ad65(void)

{
  if (DAT_003481b0 != 0) {
    FUN_0081ac5f();
    return;
  }
  return;
}



/* ===== 81ad7e  FUN_0081ad7e  size=89 ===== */

void __fastcall FUN_0081ad7e(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1[5];
  while (iVar2 != 0) {
                    /* WARNING: Read-only address (ram,0x002f916c) is written */
    iVar1 = *(int *)(iVar2 + 4);
    FUN_0081abc8(iVar2,0);
    iVar2 = iVar1;
  }
                    /* WARNING: Read-only address (ram,0x002f916c) is written */
  if (*param_1 != -1) {
    (*DAT_002f916c)(*param_1);
  }
  if (param_1[4] != 0) {
    uVar3 = func_0x00d0ad2f(param_1[4]);
    func_0x00d6df50(uVar3);
    func_0x00d3bb01(uVar3);
  }
  func_0x00cd7101(param_1 + 7);
  return;
}



/* ===== 81add7  FUN_0081add7  size=33 ===== */

undefined4 __thiscall FUN_0081add7(undefined4 param_1,byte param_2)

{
  FUN_0081ad7e();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 81ae6e  FUN_0081ae6e  size=26 ===== */

bool FUN_0081ae6e(void)

{
  undefined2 in_stack_00000010;
  undefined2 *in_stack_00000014;
  
  if (in_stack_00000014 != (undefined2 *)0x0) {
    *in_stack_00000014 = in_stack_00000010;
  }
  return in_stack_00000014 != (undefined2 *)0x0;
}



/* ===== 81ae88  FUN_0081ae88  size=68 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_0081ae88(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  param_1[1] = 0;
  if (DAT_00348204 != '\0') {
    return;
  }
  iVar1 = func_0x00ce7300(&DAT_002f9b40);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 81af3f  Create  size=58 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: bool __thiscall CActivationContext::Create(struct tagACTCTXA const *)
    public: bool __thiscall CActivationContext::Create(struct tagACTCTXW const *)
   
   Library: Visual Studio 2008 Release */

bool __thiscall Create(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_003481f4 == (code *)0x0) {
    bVar2 = true;
  }
  else if ((param_2 == 0) || (*param_1 != -1)) {
    bVar2 = false;
  }
  else {
    iVar1 = (*DAT_003481f4)(param_2);
    bVar2 = iVar1 != -1;
    *param_1 = iVar1;
  }
  return bVar2;
}



/* ===== 81afcc  FUN_0081afcc  size=197 ===== */

undefined4 __fastcall FUN_0081afcc(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0xa0) = 0;
  local_8 = 0;
  local_c = 0;
  local_18 = 4;
  local_10 = 0;
  piVar2 = &DAT_00310d24;
  local_14 = param_1;
  iVar1 = DAT_00310d24;
  while (iVar1 != 0) {
    iVar1 = func_0x00d46ee8(0x80000001,*piVar2,0,1,&local_8);
    if (iVar1 == 0) {
      for (piVar3 = (int *)piVar2[1]; *piVar3 != 0; piVar3 = piVar3 + 2) {
        iVar1 = func_0x00cf7eb2(local_8,*piVar3,0,&local_10,&local_c,&local_18);
        if ((iVar1 == 0) && (local_10 == 4)) {
          if (local_c == 0) {
            *(uint *)(local_14 + 0xa0) = *(uint *)(local_14 + 0xa0) & ~piVar3[1];
          }
          else {
            *(uint *)(local_14 + 0xa0) = *(uint *)(local_14 + 0xa0) | piVar3[1];
          }
        }
        local_c = 0;
        local_18 = 4;
        local_10 = 0;
      }
      func_0x00d03dfb(local_8);
      local_8 = 0;
    }
    piVar2 = piVar2 + 2;
    iVar1 = *piVar2;
  }
  return 1;
}



/* ===== 81b16b  FUN_0081b16b  size=33 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0081b16b(void)

{
  int iVar1;
  
  iVar1 = FUN_00812c65();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x3c) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x3c))(1,1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 81b210  OnIdle  size=102 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::OnIdle(long)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::OnIdle(CWinApp *this,long param_1)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = param_1;
  if (param_1 < 1) {
    FUN_008133d0(param_1);
    param_1 = 0;
    if (*(int *)(this + 0x58) != 0) {
      param_1 = (**(code **)(**(int **)(this + 0x58) + 0x10))();
      while (param_1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(this + 0x58) + 0x14))(&param_1);
        (**(code **)(*piVar2 + 0x88))();
      }
    }
  }
  else if (param_1 == 1) {
    FUN_008133d0(1);
  }
  return (uint)(lVar1 < 1);
}



/* ===== 81b276  FUN_0081b276  size=35 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0081b276(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* ===== 81b31d  FUN_0081b31d  size=20 ===== */

void FUN_0081b31d(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0080b1f3();
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  return;
}



/* ===== 81b331  FUN_0081b331  size=204 ===== */

void __fastcall FUN_0081b331(wchar_t *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  errno_t eVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  wchar_t local_234 [274];
  wchar_t local_10 [4];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if (param_3 == 0x800) {
    eVar2 = _wcscpy_s(local_10,4,(wchar_t *)&DAT_002fbb18);
    FUN_007f8b40(eVar2);
  }
  else {
    iVar3 = func_0x00d57520(param_3,3,local_10,4);
    if (iVar3 == 0) goto LAB_0081b3ef;
  }
  puVar4 = (undefined4 *)FUN_0082bcf7();
  uVar1 = *puVar4;
  puVar4 = (undefined4 *)FUN_0082bcf7();
  *puVar4 = 0;
  uVar5 = __snwprintf_s(local_234,0x112,0x111,param_1,param_2,local_10);
  piVar6 = (int *)FUN_0082bcf7();
  if (*piVar6 == 0) {
    puVar4 = (undefined4 *)FUN_0082bcf7();
    *puVar4 = uVar1;
  }
  else {
    puVar4 = (undefined4 *)FUN_0082bcf7();
    FUN_008099f1(*puVar4);
  }
  if ((uVar5 != 0xffffffff) && (uVar5 < 0x112)) {
    func_0x00d064a0(local_234);
  }
LAB_0081b3ef:
  FUN_00827616();
  return;
}



/* ===== 81b47a  FUN_0081b47a  size=65 ===== */

void __thiscall FUN_0081b47a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0080b3f8();
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  func_0x00d1dfd5(piVar1[8],0x36a,0,0);
  (**(code **)(*piVar1 + 0x7c))(param_2,param_3);
  return;
}



/* ===== 81b4bb  FUN_0081b4bb  size=68 ===== */

void __thiscall FUN_0081b4bb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0080b3f8();
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  func_0x00d620d5(piVar1[8],0x36a,0,0);
  (**(code **)(*piVar1 + 0x80))(param_2,param_3);
  return;
}



/* ===== 81b4ff  FUN_0081b4ff  size=68 ===== */

void __thiscall FUN_0081b4ff(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0080b3f8();
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  func_0x00d4b75b(piVar1[8],0x36a,0,0);
  (**(code **)(*piVar1 + 0x84))(param_2,param_3);
  return;
}



/* ===== 81b548  FUN_0081b548  size=23 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */

void FUN_0081b548(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 81b7b9  FUN_0081b7b9  size=121 ===== */

void __fastcall FUN_0081b7b9(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 local_224 [520];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  iVar1 = func_0x00cd89a4(*(undefined4 *)(param_1 + 0x44),local_224,0x104);
  if ((iVar1 != 0) && (iVar1 != 0x104)) {
    puVar2 = (undefined2 *)func_0x00cfa190(local_224);
    *puVar2 = 0;
    local_1c = DAT_002fbb58;
    uStack_18 = DAT_002fbb5c;
    uStack_14 = DAT_002fbb60;
    uStack_10 = DAT_002fbb64;
    uStack_c = DAT_002fbb68;
    FUN_0081b548(&local_1c,local_224);
  }
  FUN_00827616();
  return;
}



/* ===== 81b909  FUN_0081b909  size=298 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */

void __fastcall FUN_0081b909(CWinThread *param_1)

{
  int iVar1;
  
  *(undefined **)param_1 = &DAT_002fbb74;
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 4))(1);
  }
  if (*(int **)(param_1 + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(1);
  }
  iVar1 = FUN_0080b1f3();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    if (DAT_003481f0 != (int *)0x0) {
      (**(code **)(*DAT_003481f0 + 4))(1);
      DAT_003481f0 = (int *)0x0;
    }
    if (DAT_003481ec != (int *)0x0) {
      (**(code **)(*DAT_003481ec + 4))(1);
      DAT_003481ec = (int *)0x0;
    }
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_00823034(*(int *)(param_1 + 0x70));
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00823034(*(int *)(param_1 + 0x74));
  }
  if (*(short *)(param_1 + 0x90) != 0) {
    func_0x00d22f85(*(short *)(param_1 + 0x90));
  }
  if (*(short *)(param_1 + 0x92) != 0) {
    func_0x00d18f6c(*(short *)(param_1 + 0x92));
  }
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 4))(1);
  }
  iVar1 = FUN_0080b1f3();
  if (*(int *)(iVar1 + 0x10) == *(int *)(param_1 + 0x50)) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  if (*(CWinThread **)(iVar1 + 4) == param_1) {
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  FUN_00827a9d(*(undefined4 *)(param_1 + 0x50));
  FUN_00827a9d(*(undefined4 *)(param_1 + 0x54));
  FUN_00827a9d(*(undefined4 *)(param_1 + 0x60));
  FUN_00827a9d(*(undefined4 *)(param_1 + 100));
  FUN_00827a9d(*(undefined4 *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  CWinThread::~CWinThread(param_1);
  FUN_0082bc40();
  return;
}



/* ===== 81bae0  FUN_0081bae0  size=33 ===== */

undefined4 __thiscall FUN_0081bae0(undefined4 param_1,byte param_2)

{
  FUN_0081b909();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 81bb01  IsDialogEx  size=26 ===== */

/* Library Function - Single Match
    int __cdecl IsDialogEx(struct DLGTEMPLATE const *)
   
   Library: Visual Studio 2008 Release */

int __cdecl IsDialogEx(DLGTEMPLATE *param_1)

{
  int in_EAX;
  
  if (in_EAX == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  return (uint)(*(short *)(in_EAX + 2) == -1);
}



/* ===== 81bb1b  _AfxFindFirstDlgItem  size=137 ===== */

/* Library Function - Single Match
    struct DLGITEMTEMPLATE * __stdcall _AfxFindFirstDlgItem(struct DLGTEMPLATE const *)
   
   Library: Visual Studio 2008 Release */

DLGITEMTEMPLATE * _AfxFindFirstDlgItem(DLGTEMPLATE *param_1)

{
  short sVar1;
  int iVar2;
  DLGTEMPLATE *pDVar3;
  uint uVar4;
  DLGTEMPLATE *unaff_ESI;
  
  uVar4 = *(uint *)param_1;
  iVar2 = IsDialogEx(unaff_ESI);
  if (iVar2 == 0) {
    pDVar3 = param_1 + 0x12;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xc);
    pDVar3 = param_1 + 0x1a;
  }
  if (*(short *)pDVar3 == -1) {
    pDVar3 = pDVar3 + 4;
  }
  else {
    do {
      sVar1 = *(short *)pDVar3;
      pDVar3 = pDVar3 + 2;
    } while (sVar1 != 0);
  }
  if (*(short *)pDVar3 == -1) {
    pDVar3 = pDVar3 + 4;
  }
  else {
    do {
      sVar1 = *(short *)pDVar3;
      pDVar3 = pDVar3 + 2;
    } while (sVar1 != 0);
  }
  do {
    sVar1 = *(short *)pDVar3;
    pDVar3 = pDVar3 + 2;
  } while (sVar1 != 0);
  if ((uVar4 & 0x40) != 0) {
    pDVar3 = pDVar3 + ((uint)(iVar2 != 0) * 2 + 1) * 2;
    do {
      sVar1 = *(short *)pDVar3;
      pDVar3 = pDVar3 + 2;
    } while (sVar1 != 0);
  }
  return (DLGITEMTEMPLATE *)((uint)(pDVar3 + 3) & 0xfffffffc);
}



/* ===== 81bba4  _AfxFindNextDlgItem  size=105 ===== */

/* Library Function - Single Match
    struct DLGITEMTEMPLATE * __stdcall _AfxFindNextDlgItem(struct DLGITEMTEMPLATE *,int)
   
   Library: Visual Studio 2008 Release */

DLGITEMTEMPLATE * _AfxFindNextDlgItem(DLGITEMTEMPLATE *param_1,int param_2)

{
  DLGITEMTEMPLATE *pDVar1;
  ushort uVar2;
  
  if (param_2 == 0) {
    pDVar1 = param_1 + 0x12;
  }
  else {
    pDVar1 = param_1 + 0x18;
  }
  if (*(ushort *)pDVar1 == 0xffff) {
    pDVar1 = pDVar1 + 4;
  }
  else {
    do {
      uVar2 = *(ushort *)pDVar1;
      pDVar1 = pDVar1 + 2;
    } while (uVar2 != 0);
  }
  if (*(ushort *)pDVar1 == 0xffff) {
    pDVar1 = pDVar1 + 4;
  }
  else {
    do {
      uVar2 = *(ushort *)pDVar1;
      pDVar1 = pDVar1 + 2;
    } while (uVar2 != 0);
  }
  uVar2 = *(ushort *)pDVar1;
  if ((uVar2 != 0) && (param_2 == 0)) {
    uVar2 = uVar2 - 2;
  }
  return (DLGITEMTEMPLATE *)((uint)(pDVar1 + uVar2 + 5) & 0xfffffffc);
}



/* ===== 81bc0d  OnEvent  size=26 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall COccManager::OnEvent(class CCmdTarget *,unsigned int,struct
   AFX_EVENT *,struct AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
COccManager::OnEvent
          (COccManager *this,CCmdTarget *param_1,uint param_2,AFX_EVENT *param_3,
          AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  
  iVar1 = CCmdTarget::OnEvent(param_1,param_2,param_3,param_4);
  return iVar1;
}



/* ===== 81bc27  PreCreateDialog  size=295 ===== */

/* Library Function - Single Match
    public: virtual struct DLGTEMPLATE const * __thiscall COccManager::PreCreateDialog(struct
   _AFX_OCC_DIALOG_INFO *,struct DLGTEMPLATE const *)
   
   Library: Visual Studio 2008 Release */

DLGTEMPLATE * __thiscall
COccManager::PreCreateDialog(COccManager *this,_AFX_OCC_DIALOG_INFO *param_1,DLGTEMPLATE *param_2)

{
  _AFX_OCC_DIALOG_INFO *p_Var1;
  int iVar2;
  void *pvVar3;
  DLGTEMPLATE *pDVar4;
  DLGITEMTEMPLATE *pDVar5;
  int iVar6;
  DLGTEMPLATE *pDVar7;
  DLGITEMTEMPLATE *pDVar8;
  DLGITEMTEMPLATE *pDVar9;
  undefined4 uVar10;
  uint uVar11;
  byte bVar12;
  DLGTEMPLATE *unaff_EDI;
  
  p_Var1 = param_1;
  iVar2 = IsDialogEx(unaff_EDI);
  pDVar4 = param_2 + 0x10;
  if (iVar2 == 0) {
    pDVar4 = param_2 + 8;
  }
  pvVar3 = _calloc(4,*(ushort *)pDVar4 + 1);
  *(void **)(param_1 + 4) = pvVar3;
  pDVar4 = (DLGTEMPLATE *)0x0;
  if (pvVar3 != (void *)0x0) {
    pDVar7 = param_2;
    pDVar4 = (DLGTEMPLATE *)(**(code **)(*(int *)this + 0x1c))(param_2,pvVar3);
    *(DLGTEMPLATE **)param_1 = pDVar4;
    pDVar5 = _AfxFindFirstDlgItem(param_2);
    iVar2 = IsDialogEx(pDVar7);
    iVar6 = IsDialogEx(pDVar7);
    pDVar7 = param_2 + 0x10;
    if (iVar6 == 0) {
      pDVar7 = param_2 + 8;
    }
    uVar11 = (uint)*(ushort *)pDVar7;
    pvVar3 = (void *)FUN_0080978f(uVar11 * 8);
    *(void **)(param_1 + 0xc) = pvVar3;
    _memset(pvVar3,0,uVar11 << 3);
    param_1 = (_AFX_OCC_DIALOG_INFO *)0x0;
    *(uint *)(p_Var1 + 8) = uVar11;
    if (uVar11 != 0) {
      do {
        pDVar8 = _AfxFindNextDlgItem(pDVar5,iVar2);
        iVar6 = (int)param_1 * 8;
        if (iVar2 == 0) {
          *(uint *)(iVar6 + *(int *)(p_Var1 + 0xc)) = (uint)*(ushort *)(pDVar5 + 0x10);
          pDVar9 = pDVar5 + 0x12;
          bVar12 = (byte)*(undefined4 *)pDVar5;
        }
        else {
          *(undefined4 *)(iVar6 + *(int *)(p_Var1 + 0xc)) = *(undefined4 *)(pDVar5 + 0x14);
          pDVar9 = pDVar5 + 0x18;
          bVar12 = (byte)*(undefined4 *)(pDVar5 + 8);
        }
        if (((*(short *)pDVar9 == -1) && (*(short *)(pDVar9 + 2) == 0x80)) && ((bVar12 & 0xf) == 9))
        {
          uVar10 = 1;
        }
        else {
          uVar10 = 0;
        }
        param_1 = param_1 + 1;
        *(undefined4 *)(*(int *)(p_Var1 + 0xc) + 4 + iVar6) = uVar10;
        pDVar5 = pDVar8;
      } while ((int)param_1 < (int)uVar11);
    }
    if (pDVar4 == (DLGTEMPLATE *)0x0) {
      pDVar4 = param_2;
    }
  }
  return pDVar4;
}



/* ===== 81bd4e  FUN_0081bd4e  size=50 ===== */

void FUN_0081bd4e(int *param_1)

{
  if (*param_1 != 0) {
    func_0x00cc32de(*param_1);
  }
  if (param_1[1] != 0) {
    FUN_00827a9d(param_1[1]);
  }
  FUN_008097be(param_1[3]);
  return;
}



/* ===== 81bd80  FUN_0081bd80  size=340 ===== */

int FUN_0081bd80(DLGITEMTEMPLATE *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  DLGITEMTEMPLATE *pDVar5;
  int iVar6;
  undefined2 *puVar7;
  DLGITEMTEMPLATE *pDVar8;
  short *psVar9;
  DLGITEMTEMPLATE *pDVar10;
  uint uVar11;
  DLGTEMPLATE *unaff_EDI;
  DLGITEMTEMPLATE *pDVar12;
  DLGTEMPLATE *pDVar13;
  DLGITEMTEMPLATE *local_14;
  DLGITEMTEMPLATE *local_8;
  
  local_14 = _AfxFindFirstDlgItem((DLGTEMPLATE *)param_1);
  pDVar12 = local_14 + -(int)param_1;
  iVar2 = IsDialogEx(unaff_EDI);
  iVar3 = IsDialogEx(unaff_EDI);
  pDVar13 = (DLGTEMPLATE *)(param_1 + 0x10);
  if (iVar3 == 0) {
    pDVar13 = (DLGTEMPLATE *)(param_1 + 8);
  }
  uVar4 = (uint)*(ushort *)pDVar13;
  bVar1 = false;
  uVar11 = uVar4;
  pDVar8 = local_14;
  local_8 = pDVar12;
  if (uVar4 != 0) {
    do {
      pDVar5 = _AfxFindNextDlgItem(pDVar8,iVar2);
      pDVar10 = pDVar8 + 0x18;
      if (iVar2 == 0) {
        pDVar10 = pDVar8 + 0x12;
      }
      if (*(short *)pDVar10 == 0x7b) {
        bVar1 = true;
      }
      else {
        local_8 = pDVar5 + ((int)local_8 - (int)pDVar8);
      }
      uVar11 = uVar11 - 1;
      pDVar8 = pDVar5;
    } while (uVar11 != 0);
    if (bVar1) {
      pDVar13 = (DLGTEMPLATE *)0x0;
      iVar3 = func_0x00cd09f9(0,local_8);
      if (iVar3 == 0) {
        FUN_00809b69();
      }
      FUN_007fae10(iVar3,local_8,param_1,pDVar12);
      param_1 = pDVar12 + iVar3;
      iVar6 = IsDialogEx(pDVar13);
      puVar7 = (undefined2 *)(iVar3 + 0x10);
      if (iVar6 == 0) {
        puVar7 = (undefined2 *)(iVar3 + 8);
      }
      *puVar7 = 0;
      local_8 = (DLGITEMTEMPLATE *)0x0;
      do {
        pDVar8 = _AfxFindNextDlgItem(local_14,iVar2);
        pDVar12 = local_14 + 0x18;
        if (iVar2 == 0) {
          pDVar12 = local_14 + 0x12;
        }
        if (*(short *)pDVar12 == 0x7b) {
          param_2[(int)local_8] = local_14;
        }
        else {
          iVar6 = (int)pDVar8 - (int)local_14;
          FUN_007fae10(param_1,iVar6,local_14,iVar6);
          param_1 = param_1 + iVar6;
          iVar6 = IsDialogEx(pDVar13);
          psVar9 = (short *)(iVar3 + 0x10);
          if (iVar6 == 0) {
            psVar9 = (short *)(iVar3 + 8);
          }
          *psVar9 = *psVar9 + 1;
          param_2[(int)local_8] = 0;
        }
        local_8 = (DLGITEMTEMPLATE *)((int)local_8 + 1);
        local_14 = pDVar8;
      } while ((int)local_8 < (int)uVar4);
      param_2[uVar4] = 0xffffffff;
      return iVar3;
    }
  }
  *param_2 = 0xffffffff;
  return 0;
}



/* ===== 81bed4  CompareElements<>  size=37 ===== */

/* Library Function - Multiple Matches With Same Base Name
    int __stdcall CompareElements<unsigned int,unsigned int>(unsigned int const *,unsigned int const
   *)
    int __stdcall CompareElements<struct HWND__ *,struct HWND__ *>(struct HWND__ * const *,struct
   HWND__ * const *)
    int __stdcall CompareElements<class CMFCPropertyPage *,class CMFCPropertyPage *>(class
   CMFCPropertyPage * const *,class CMFCPropertyPage * const *)
    int __stdcall CompareElements<class CMFCPropertySheetCategoryInfo *,class
   CMFCPropertySheetCategoryInfo *>(class CMFCPropertySheetCategoryInfo * const *,class
   CMFCPropertySheetCategoryInfo * const *)
     6 names - too many to list
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

bool CompareElements<>(int *param_1,int *param_2)

{
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    return *param_1 == *param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 81bef9  FUN_0081bef9  size=34 ===== */

undefined4 * __thiscall FUN_0081bef9(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002fbca0;
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 81bf1b  RemoveAll  size=45 ===== */

/* Library Function - Single Match
    public: void __thiscall CList<class IControlSiteFactory *,class IControlSiteFactory
   *>::RemoveAll(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CList<IControlSiteFactory*,IControlSiteFactory*>::RemoveAll
          (CList<IControlSiteFactory*,IControlSiteFactory*> *this)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  CPlex::FreeDataChain(*(CPlex **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  return;
}



/* ===== 81bf48  NewNode  size=98 ===== */

/* Library Function - Single Match
    protected: struct CList<class IControlSiteFactory *,class IControlSiteFactory *>::CNode *
   __thiscall CList<class IControlSiteFactory *,class IControlSiteFactory *>::NewNode(struct
   CList<class IControlSiteFactory *,class IControlSiteFactory *>::CNode *,struct CList<class
   IControlSiteFactory *,class IControlSiteFactory *>::CNode *)
   
   Library: Visual Studio 2008 Release */

CNode * __thiscall
CList<IControlSiteFactory*,IControlSiteFactory*>::NewNode
          (CList<IControlSiteFactory*,IControlSiteFactory*> *this,CNode *param_1,CNode *param_2)

{
  int iVar1;
  CNode *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(this + 0x10) == 0) {
    iVar3 = FUN_008252ed(this + 0x14,*(undefined4 *)(this + 0x18),0xc);
    iVar1 = *(int *)(this + 0x18);
    puVar4 = (undefined4 *)(iVar3 + -8 + iVar1 * 0xc);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      *puVar4 = *(undefined4 *)(this + 0x10);
      *(undefined4 **)(this + 0x10) = puVar4;
      puVar4 = puVar4 + -3;
    }
  }
  pCVar2 = *(CNode **)(this + 0x10);
  if (pCVar2 != (CNode *)0x0) {
    *(undefined4 *)(this + 0x10) = *(undefined4 *)pCVar2;
    *(CNode **)(pCVar2 + 4) = param_1;
    *(CNode **)pCVar2 = param_2;
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    return pCVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 81bfdf  FUN_0081bfdf  size=146 ===== */

int __thiscall FUN_0081bfdf(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = 0;
  local_8 = 0;
  if (param_3 != 0) {
    iVar2 = FUN_0080b1f3();
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = func_0x00d16aac(uVar1,param_3,0xf0);
    if (iVar2 != 0) {
      local_8 = func_0x00cb38f1(uVar1,iVar2);
      if (local_8 == 0) {
        return 0;
      }
      iVar3 = func_0x00d35487(local_8);
    }
  }
  param_3 = 1;
  if ((iVar3 != 0) &&
     (param_3 = (**(code **)(*param_1 + 0x20))(param_2,iVar3,param_4), local_8 != 0)) {
    func_0x00cd0a79(local_8);
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xa0))(param_4);
  }
  return param_3;
}



/* ===== 81c0a6  CreateSite  size=48 ===== */

/* Library Function - Single Match
    public: class COleControlSite * __thiscall CControlSiteFactoryMgr::CreateSite(class
   COleControlContainer *,class CControlCreationInfo const &)
   
   Library: Visual Studio 2008 Release */

COleControlSite * __thiscall
CControlSiteFactoryMgr::CreateSite
          (CControlSiteFactoryMgr *this,COleControlContainer *param_1,CControlCreationInfo *param_2)

{
  int *piVar1;
  COleControlSite *pCVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(this + 8);
  pCVar2 = (COleControlSite *)0x0;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return pCVar2;
    }
    piVar1 = puVar3 + 2;
    puVar3 = (undefined4 *)*puVar3;
  } while (((int *)*piVar1 == (int *)0x0) ||
          (pCVar2 = (COleControlSite *)(**(code **)(*(int *)*piVar1 + 4))(param_1,param_2),
          pCVar2 == (COleControlSite *)0x0));
  return pCVar2;
}



/* ===== 81c0d6  FUN_0081c0d6  size=40 ===== */

void __thiscall FUN_0081c0d6(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  *param_1 = &DAT_002fbce8;
  param_1[6] = param_2;
  return;
}



/* ===== 81c0fe  EnsureRead  size=34 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::EnsureRead(void *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::EnsureRead(CArchive *this,void *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = Read(this,param_1,param_2);
  if (uVar1 != param_2) {
    FUN_00822583(3,0);
  }
  return;
}



/* ===== 81c120  AddHead  size=47 ===== */

/* Library Function - Single Match
    public: struct __POSITION * __thiscall CList<class IControlSiteFactory *,class
   IControlSiteFactory *>::AddHead(class IControlSiteFactory *)
   
   Library: Visual Studio 2008 Release */

__POSITION * __thiscall
CList<IControlSiteFactory*,IControlSiteFactory*>::AddHead
          (CList<IControlSiteFactory*,IControlSiteFactory*> *this,IControlSiteFactory *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(this,(CNode *)0x0,*(CNode **)(this + 4));
  *(IControlSiteFactory **)(pCVar1 + 8) = param_1;
  if (*(int *)(this + 4) == 0) {
    *(CNode **)(this + 8) = pCVar1;
  }
  else {
    *(CNode **)(*(int *)(this + 4) + 4) = pCVar1;
  }
  *(CNode **)(this + 4) = pCVar1;
  return (__POSITION *)pCVar1;
}



/* ===== 81c14f  Find  size=56 ===== */

/* Library Function - Single Match
    public: struct __POSITION * __thiscall CList<class IControlSiteFactory *,class
   IControlSiteFactory *>::Find(class IControlSiteFactory *,struct __POSITION *)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

__POSITION * __thiscall
CList<IControlSiteFactory*,IControlSiteFactory*>::Find
          (CList<IControlSiteFactory*,IControlSiteFactory*> *this,IControlSiteFactory *param_1,
          __POSITION *param_2)

{
  int iVar1;
  __POSITION *p_Var2;
  
  if (param_2 == (__POSITION *)0x0) {
    p_Var2 = *(__POSITION **)(this + 4);
  }
  else {
    p_Var2 = *(__POSITION **)param_2;
  }
  while( true ) {
    if (p_Var2 == (__POSITION *)0x0) {
      return (__POSITION *)0x0;
    }
    iVar1 = CompareElements<>(p_Var2 + 8,&param_1);
    if (iVar1 != 0) break;
    p_Var2 = *(__POSITION **)p_Var2;
  }
  return p_Var2;
}



/* ===== 81c192  FID_conflict:`scalar_deleting_destructor'  size=39 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CList<unsigned int,unsigned int &>::`scalar deleting
   destructor'(unsigned int)
    public: virtual void * __thiscall CList<unsigned int,unsigned int>::`scalar deleting
   destructor'(unsigned int)
    public: virtual void * __thiscall CList<unsigned long,unsigned long>::`scalar deleting
   destructor'(unsigned int)
    public: virtual void * __thiscall CList<struct HINSTANCE__ *,struct HINSTANCE__ *>::`scalar
   deleting destructor'(unsigned int)
     18 names - too many to list
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CList<IControlSiteFactory*,IControlSiteFactory*> * __thiscall
FID_conflict__scalar_deleting_destructor_
          (CList<IControlSiteFactory*,IControlSiteFactory*> *param_1,byte param_2)

{
  *(undefined **)param_1 = &DAT_002fbce8;
  CList<IControlSiteFactory*,IControlSiteFactory*>::RemoveAll(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 81c1b9  AddTail  size=46 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: struct __POSITION * __thiscall CList<struct HWND__ *,struct HWND__ *>::AddTail(struct
   HWND__ *)
    public: struct __POSITION * __thiscall CList<class IControlSiteFactory *,class
   IControlSiteFactory *>::AddTail(class IControlSiteFactory *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
AddTail(CList<IControlSiteFactory*,IControlSiteFactory*> *param_1,undefined4 param_2)

{
  CNode *pCVar1;
  
  pCVar1 = CList<IControlSiteFactory*,IControlSiteFactory*>::NewNode
                     (param_1,*(CNode **)(param_1 + 8),(CNode *)0x0);
  *(undefined4 *)(pCVar1 + 8) = param_2;
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    *(CNode **)(param_1 + 4) = pCVar1;
  }
  else {
    **(undefined4 **)(param_1 + 8) = pCVar1;
  }
  *(CNode **)(param_1 + 8) = pCVar1;
  return;
}



/* ===== 81c1e7  BindControls  size=277 ===== */

/* Library Function - Single Match
    protected: void __thiscall COccManager::BindControls(class CWnd *)
   
   Library: Visual Studio 2008 Release */

void __thiscall COccManager::BindControls(COccManager *this,CWnd *param_1)

{
  short sVar1;
  int iVar2;
  CWnd *pCVar3;
  int *piVar4;
  CDataBoundProperty *this_00;
  int iVar5;
  
  pCVar3 = param_1;
  if (*(int *)(param_1 + 0x4c) != 0) {
    param_1 = *(CWnd **)(*(int *)(param_1 + 0x4c) + 0x44);
    while (param_1 != (CWnd *)0x0) {
      piVar4 = (int *)FUN_0080a062(&param_1);
      iVar2 = *piVar4;
      if (*(int *)(iVar2 + 4) != 0) {
        this_00 = *(CDataBoundProperty **)(*(int *)(iVar2 + 4) + 0x94);
        while (this_00 != (CDataBoundProperty *)0x0) {
          CDataBoundProperty::SetClientSite(this_00,*(COleControlSite **)(iVar2 + 4));
          if (*(short *)(this_00 + 4) != 0) {
            iVar5 = FUN_00809caf(*(short *)(this_00 + 4));
            CDataBoundProperty::SetDSCSite(this_00,*(COleControlSite **)(iVar5 + 0x50));
          }
          this_00 = (CDataBoundProperty *)FUN_0081568c();
        }
        sVar1 = *(short *)(*(int *)(iVar2 + 4) + 0x98);
        if (sVar1 != 0) {
          iVar5 = FUN_00809caf(sVar1);
          (**(code **)(**(int **)(iVar5 + 0x50) + 0xb4))();
          *(undefined4 *)(*(int *)(iVar2 + 4) + 0x98) = *(undefined4 *)(iVar5 + 0x50);
          (**(code **)(**(int **)(*(int *)(iVar5 + 0x50) + 0x90) + 8))(*(undefined4 *)(iVar2 + 4),1)
          ;
        }
      }
    }
    param_1 = *(CWnd **)(*(int *)(pCVar3 + 0x4c) + 0x44);
    while (param_1 != (CWnd *)0x0) {
      piVar4 = (int *)FUN_0080a062(&param_1);
      iVar2 = *(int *)(*piVar4 + 4);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x90) != 0)) {
        (**(code **)(**(int **)(iVar2 + 0x90) + 0xc))();
      }
    }
  }
  return;
}



/* ===== 81c2fc  ~CControlSiteFactoryMgr  size=73 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CControlSiteFactoryMgr::~CControlSiteFactoryMgr(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CControlSiteFactoryMgr::~CControlSiteFactoryMgr(CControlSiteFactoryMgr *this)

{
  CList<IControlSiteFactory*,IControlSiteFactory*> *this_00;
  
  *(undefined **)this = &DAT_002fbcf8;
  if (*(undefined4 **)(this + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x20))(1);
  }
  this_00 = (CList<IControlSiteFactory*,IControlSiteFactory*> *)(this + 4);
  CList<IControlSiteFactory*,IControlSiteFactory*>::RemoveAll(this_00);
  *(undefined **)this_00 = &DAT_002fbce8;
  CList<IControlSiteFactory*,IControlSiteFactory*>::RemoveAll(this_00);
  return;
}



/* ===== 81c345  RegisterSiteFactory  size=53 ===== */

/* Library Function - Single Match
    public: int __thiscall CControlSiteFactoryMgr::RegisterSiteFactory(class IControlSiteFactory *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall
CControlSiteFactoryMgr::RegisterSiteFactory
          (CControlSiteFactoryMgr *this,IControlSiteFactory *param_1)

{
  __POSITION *p_Var1;
  
  if (param_1 == (IControlSiteFactory *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  p_Var1 = CList<IControlSiteFactory*,IControlSiteFactory*>::Find
                     ((CList<IControlSiteFactory*,IControlSiteFactory*> *)(this + 4),param_1,
                      (__POSITION *)0x0);
  if (p_Var1 == (__POSITION *)0x0) {
    CList<IControlSiteFactory*,IControlSiteFactory*>::AddHead
              ((CList<IControlSiteFactory*,IControlSiteFactory*> *)(this + 4),param_1);
  }
  return 0;
}



/* ===== 81c38f  Serialize  size=100 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual void __thiscall CList<struct HWND__ *,struct HWND__ *>::Serialize(class CArchive
   &)
    public: virtual void __thiscall CList<class IControlSiteFactory *,class IControlSiteFactory
   *>::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall Serialize(int param_1,CArchive *param_2)

{
  CArchive *pCVar1;
  ulong uVar2;
  undefined4 *puVar3;
  
  pCVar1 = param_2;
  if ((~*(uint *)(param_2 + 0x18) & 1) == 0) {
    for (uVar2 = CArchive::ReadCount(param_2); uVar2 != 0; uVar2 = uVar2 - 1) {
      SerializeElements<HWND__*>(pCVar1,(HWND__ **)&param_2,1);
      AddTail(param_2);
    }
  }
  else {
    CArchive::WriteCount(param_2,*(ulong *)(param_1 + 0xc));
    for (puVar3 = *(undefined4 **)(param_1 + 4); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      SerializeElements<HWND__*>(pCVar1,(HWND__ **)(puVar3 + 2),1);
    }
  }
  return;
}



/* ===== 81c464  `scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CControlSiteFactoryMgr::`scalar deleting destructor'(unsigned
   int)
   
   Library: Visual Studio 2008 Release */

void * __thiscall
CControlSiteFactoryMgr::_scalar_deleting_destructor_(CControlSiteFactoryMgr *this,uint param_1)

{
  ~CControlSiteFactoryMgr(this);
  if ((param_1 & 1) != 0) {
    FUN_0081a715(this);
  }
  return this;
}



/* ===== 81c4b0  AfxEnableControlContainer  size=50 ===== */

/* Library Function - Single Match
    void __cdecl AfxEnableControlContainer(class COccManager *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl AfxEnableControlContainer(COccManager *param_1)

{
  int iVar1;
  
  if (param_1 == (COccManager *)0x0) {
    param_1 = (COccManager *)
              CProcessLocalObject::GetData
                        ((CProcessLocalObject *)&DAT_0034820c,
                         (_func_CNoTrackObject_ptr *)&DAT_002b8f7a);
    if (param_1 == (COccManager *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
  }
  iVar1 = FUN_0080b1f3();
  *(COccManager **)(iVar1 + 0x3c) = param_1;
  return;
}



/* ===== 81c4e2  CreateSite  size=86 ===== */

/* Library Function - Single Match
    public: virtual class COleControlSite * __thiscall COccManager::CreateSite(class
   COleControlContainer *,class CControlCreationInfo const &)
   
   Library: Visual Studio 2008 Release */

COleControlSite * __thiscall
COccManager::CreateSite
          (COccManager *this,COleControlContainer *param_1,CControlCreationInfo *param_2)

{
  COleControlSite *pCVar1;
  int iVar2;
  CNoTrackObject *this_00;
  
  pCVar1 = (COleControlSite *)(**(code **)(*(int *)this + 0x10))(param_1);
  if (pCVar1 == (COleControlSite *)0x0) {
    this_00 = CProcessLocalObject::GetData
                        ((CProcessLocalObject *)&DAT_00348208,
                         (_func_CNoTrackObject_ptr *)&DAT_002b9084);
    if ((this_00 == (CNoTrackObject *)0x0) ||
       (pCVar1 = CControlSiteFactoryMgr::CreateSite
                           ((CControlSiteFactoryMgr *)this_00,param_1,param_2),
       pCVar1 == (COleControlSite *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00809ba1();
    }
  }
  else {
    iVar2 = CControlCreationInfo::IsManaged(param_2);
    if (iVar2 != 0) {
      pCVar1 = (COleControlSite *)0x0;
    }
  }
  return pCVar1;
}



/* ===== 81c538  FUN_0081c538  size=749 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */

void FUN_0081c538(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,short param_5,
                 int *param_6,uint param_7,undefined4 *param_8)

{
  ushort uVar1;
  int iVar2;
  CMemFile local_ac [40];
  CDataBoundProperty *local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  short local_62;
  undefined2 local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  uint local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  int local_40;
  CDataBoundProperty *local_3c;
  int local_38;
  int local_34;
  short *local_30;
  int local_2c;
  COleControlSite *local_28;
  undefined1 local_24 [28];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x9c;
  local_8 = 0x81c547;
  local_40 = param_1;
  local_54 = param_2;
  local_48 = param_8;
  local_30 = (short *)((int)param_4 + 0x12);
  if (param_3 != 0) {
    local_70 = param_4[2];
    local_6c = param_4[1];
    local_68 = *(undefined2 *)(param_4 + 3);
    local_66 = *(undefined2 *)((int)param_4 + 0xe);
    local_62 = *(short *)((int)param_4 + 0x12);
    local_30 = (short *)(param_4 + 6);
    local_64 = *(undefined2 *)(param_4 + 4);
    local_60 = *(undefined2 *)(param_4 + 5);
    param_4 = &local_70;
  }
  local_7c = (int)*(short *)((int)param_4 + 10);
  local_80 = (int)*(short *)(param_4 + 2);
  local_74 = *(short *)((int)param_4 + 0xe) + local_7c;
  local_78 = *(short *)(param_4 + 3) + local_80;
  func_0x00ce4e40(*(undefined4 *)(param_1 + 0x20),&local_80);
  local_38 = 0;
  if (3 < param_7) {
    iVar2 = *param_6;
    param_7 = param_7 - 4;
    param_6 = param_6 + 1;
    if (iVar2 != 0) {
      local_38 = func_0x00d0a81b(param_6,iVar2);
      param_6 = (int *)((int)param_6 + iVar2 * 2);
      param_7 = param_7 + iVar2 * -2;
    }
  }
  local_3c = (CDataBoundProperty *)0x0;
  FUN_007f49f0();
  local_8 = 0;
  local_50 = 0;
  local_4c = 0;
  local_44 = 0;
  if ((param_5 == 0x37a) || (param_5 == 0x37b)) {
    local_5c = *param_6;
    local_2c = local_5c + -0xc;
    param_6 = param_6 + 3;
    while (local_2c != 0) {
      local_58 = *param_6;
      local_2c = local_2c + -6;
      uVar1 = *(ushort *)(param_6 + 1);
      if (local_58 == -0x7ffeffff) {
        local_4c = *(int *)((int)param_6 + 6);
        local_44 = *(undefined4 *)((int)param_6 + 10);
        ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::operator=
                  ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)&local_34,
                   (char *)((int)param_6 + 0x16));
        local_2c = local_2c + (-0x11 - *(int *)(local_34 + -0xc));
        param_6 = (int *)((int)param_6 + *(int *)(local_34 + -0xc) + 0x17);
        local_50 = (uint)uVar1;
      }
      else {
        local_84 = (CDataBoundProperty *)FUN_0080978f(0x1c);
        local_8._0_1_ = 1;
        if (local_84 == (CDataBoundProperty *)0x0) {
          local_3c = (CDataBoundProperty *)0x0;
        }
        else {
          local_3c = (CDataBoundProperty *)
                     CDataBoundProperty::CDataBoundProperty(local_84,local_3c,local_58,uVar1);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        param_6 = (int *)((int)param_6 + 6);
      }
    }
    param_7 = param_7 - local_5c;
    param_5 = param_5 + -4;
    local_2c = 0;
  }
  if (*local_30 == 0x7b) {
    local_30 = (short *)func_0x00caf3bf();
  }
  else {
    local_30 = (short *)func_0x00cafc06(local_30,local_24);
  }
  CMemFile::CMemFile(local_ac,(uchar *)param_6,param_7,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  local_28 = (COleControlSite *)0x0;
  if (((-1 < (int)local_30) && (iVar2 = FUN_00820183(1), iVar2 != 0)) &&
     (iVar2 = CreateControl(0,local_24,0,*param_4,&local_80,*(undefined2 *)(param_4 + 4),
                            -(uint)(param_5 != 0x378) & (uint)local_ac,param_5 == 0x377,local_38,
                            &local_28), iVar2 != 0)) {
    COleControlSite::FreezeEvents(local_28,1);
    func_0x00cf9611(*(undefined4 *)(local_28 + 0x24),local_54,0,0,0,0,0x13);
    *(CDataBoundProperty **)(local_28 + 0x94) = local_3c;
    FUN_007fb700(&local_34);
    *(undefined2 *)(local_28 + 0x98) = (undefined2)local_50;
    *(int *)(local_28 + 0x9c) = local_4c;
    *(undefined4 *)(local_28 + 0xa0) = local_44;
  }
  if (local_38 != 0) {
    func_0x00d5df68(local_38);
  }
  if (local_28 == (COleControlSite *)0x0) {
    *local_48 = 0;
  }
  else {
    *local_48 = *(undefined4 *)(local_28 + 0x24);
  }
  local_8 = local_8 & 0xffffff00;
  CMemFile::~CMemFile(local_ac);
  FUN_007f49b0();
  FUN_0082bc31();
  return;
}



/* ===== 81c825  FUN_0081c825  size=350 ===== */

int __thiscall FUN_0081c825(COccManager *param_1,CWnd *param_2,short *param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  DLGTEMPLATE *unaff_EDI;
  short *psVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  psVar7 = param_3;
  if (*param_4 == 0) {
    local_8 = 1;
  }
  else {
    if (param_2 == (CWnd *)0x0) {
      local_c = 0;
    }
    else {
      local_c = *(int *)(param_2 + 0x20);
    }
    iVar5 = IsDialogEx(unaff_EDI);
    local_8 = 1;
    if (param_3 != (short *)0x0) {
      local_10 = param_4[1];
      param_4 = (int *)0x0;
      param_3 = (short *)0x0;
      do {
        if (*psVar7 == 0) break;
        sVar1 = psVar7[1];
        iVar2 = *(int *)(psVar7 + 2);
        if ((((sVar1 == 0x376) || (sVar1 == 0x37a)) || (sVar1 == 0x377)) ||
           ((sVar1 == 0x37b || (sVar1 == 0x378)))) {
          while( true ) {
            puVar3 = *(undefined4 **)(local_10 + (int)param_4 * 4);
            param_4 = (int *)((int)param_4 + 1);
            if (puVar3 != (undefined4 *)0x0) break;
            if (param_3 == (short *)0x0) {
              uVar8 = 5;
              param_3 = (short *)local_c;
            }
            else {
              uVar8 = 2;
            }
            param_3 = (short *)(*DAT_002f9650)(param_3,uVar8);
          }
          local_14 = 0;
          if ((puVar3 == (undefined4 *)0xffffffff) ||
             (iVar6 = FUN_0081c538(param_2,param_3,iVar5,puVar3,sVar1,psVar7 + 4,iVar2,&local_14),
             iVar4 = local_14, iVar6 == 0)) {
            local_8 = 0;
          }
          else if (local_14 != 0) {
            if (iVar5 != 0) {
              func_0x00d3bce2(local_14,*puVar3);
            }
            iVar6 = (*DAT_002f962c)(iVar4);
            if (iVar6 == local_c) {
              param_3 = (short *)iVar4;
            }
          }
        }
        psVar7 = (short *)((int)(psVar7 + 4) + iVar2);
      } while (local_8 != 0);
      if (local_8 == 0) {
        return 0;
      }
    }
    if (*(COleControlContainer **)(param_2 + 0x4c) != (COleControlContainer *)0x0) {
      COleControlContainer::FreezeAllEvents(*(COleControlContainer **)(param_2 + 0x4c),0);
    }
    COccManager::BindControls(param_1,param_2);
  }
                    /* WARNING: Read-only address (ram,0x002f962c) is written */
                    /* WARNING: Read-only address (ram,0x002f9650) is written */
  return local_8;
}



/* ===== 81c983  SetRegistryKey  size=54 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWinApp::SetRegistryKey(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::SetRegistryKey(CWinApp *this,wchar_t *param_1)

{
  wchar_t *pwVar1;
  
  FUN_00827a9d(*(undefined4 *)(this + 0x54));
  pwVar1 = __wcsdup(param_1);
  *(wchar_t **)(this + 0x54) = pwVar1;
  FUN_00827a9d(*(undefined4 *)(this + 0x68));
  pwVar1 = __wcsdup(*(wchar_t **)(this + 0x50));
  *(wchar_t **)(this + 0x68) = pwVar1;
  return;
}



/* ===== 81c9b9  FUN_0081c9b9  size=84 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0081c9b9(void)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = func_0x00cf0347(0x80000001,&DAT_002fbcfc,0,0x2001f,&local_8);
  if (iVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 81ca4c  FUN_0081ca4c  size=72 ===== */

undefined4 FUN_0081ca4c(undefined4 param_1)

{
  int iVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_0081c9b9();
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    func_0x00d12069(iVar1,param_1,0,0,0,0x2001f,0,&local_8,local_c);
    func_0x00d4857d(iVar1);
  }
  return local_8;
}



/* ===== 81ca94  FUN_0081ca94  size=137 ===== */

void __thiscall FUN_0081ca94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  wchar_t local_28 [16];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x54) == 0) {
    _swprintf_s(local_28,0x10,(wchar_t *)&DAT_002fffc0,param_4);
    func_0x00cf8a2e(param_2,param_3,local_28,*(undefined4 *)(param_1 + 0x68));
  }
  else {
    iVar1 = FUN_0081ca4c(param_2);
    if (iVar1 != 0) {
      func_0x00d6447b(iVar1,param_3,0,4,&param_4,4);
      func_0x00cbfe0a(iVar1);
    }
  }
  FUN_00827616();
  return;
}



/* ===== 81cb1d  _AfxGetDlgCode  size=50 ===== */

/* Library Function - Single Match
    unsigned long __stdcall _AfxGetDlgCode(class CWnd *,struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong _AfxGetDlgCode(CWnd *param_1,tagMSG *param_2)

{
  ulong uVar1;
  WPARAM WVar2;
  
  if (param_1 == (CWnd *)0x0) {
    uVar1 = 0;
  }
  else {
    if (param_2 == (tagMSG *)0x0) {
      WVar2 = 0;
    }
    else {
      WVar2 = param_2->wParam;
    }
    uVar1 = (*DAT_002f9580)(*(undefined4 *)(param_1 + 0x20),0x87,WVar2,param_2);
  }
  return uVar1;
}



/* ===== 81cb4f  IsMatchingMnemonic  size=36 ===== */

/* Library Function - Single Match
    public: static int __cdecl COccManager::IsMatchingMnemonic(struct COleControlSiteOrWnd *,struct
   tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

int __cdecl COccManager::IsMatchingMnemonic(COleControlSiteOrWnd *param_1,tagMSG *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_00814aa9(param_2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ===== 81cb73  FUN_0081cb73  size=86 ===== */

undefined4 FUN_0081cb73(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      iVar2 = *param_1;
    }
    else {
      iVar2 = piVar1[9];
    }
    if (iVar2 == 0) {
      if ((piVar1 != (int *)0x0) &&
         (uVar3 = (**(code **)(*piVar1 + 0x78))(), (uVar3 & 0x8000000) != 0)) {
        return 0;
      }
    }
    else {
      iVar2 = func_0x00cd7cb2(iVar2);
      if (iVar2 == 0) {
        return 0;
      }
    }
    if ((param_1[1] != 0) && ((*(uint *)(param_1[1] + 0x70) & 0x2000) != 0)) {
      return 1;
    }
  }
  return 0;
}



/* ===== 81cbc9  GetDefBtnCode  size=40 ===== */

/* Library Function - Single Match
    public: static unsigned long __cdecl COccManager::GetDefBtnCode(class CWnd *)
   
   Library: Visual Studio 2008 Release */

ulong __cdecl COccManager::GetDefBtnCode(CWnd *param_1)

{
  ulong uVar1;
  
  if (param_1 == (CWnd *)0x0) {
    return 0;
  }
  if (*(COleControlSite **)(param_1 + 0x50) != (COleControlSite *)0x0) {
    uVar1 = COleControlSite::GetDefBtnCode(*(COleControlSite **)(param_1 + 0x50));
    return uVar1;
  }
  uVar1 = _AfxGetDlgCode(param_1,(tagMSG *)0x0);
  return uVar1 & 0x30;
}



/* ===== 81cbf1  FUN_0081cbf1  size=38 ===== */

void __thiscall FUN_0081cbf1(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x20);
  }
  uVar1 = func_0x00cafbfb(*(undefined4 *)(param_1 + 0x20),uVar1,param_3);
  FUN_0080e6a0(uVar1);
  return;
}



/* ===== 81cc17  FUN_0081cc17  size=29 ===== */

void __thiscall FUN_0081cc17(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x20);
  }
  func_0x00d07b5b(*(undefined4 *)(param_1 + 0x20),uVar1);
  return;
}



/* ===== 81cc34  _AfxDlgSetFocus  size=51 ===== */

/* Library Function - Single Match
    void __stdcall _AfxDlgSetFocus(class CWnd *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void _AfxDlgSetFocus(CWnd *param_1)

{
  ulong uVar1;
  
  uVar1 = _AfxGetDlgCode(param_1,(tagMSG *)0x0);
  if ((uVar1 & 8) != 0) {
    (*DAT_002f9580)(*(undefined4 *)(param_1 + 0x20),0xb1,0,0xffffffff);
  }
  FUN_00809ed0();
  return;
}



/* ===== 81cc67  FUN_0081cc67  size=30 ===== */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0081cc67(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}



/* ===== 81ccc0  FUN_0081ccc0  size=197 ===== */

int FUN_0081ccc0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 0) {
LAB_0081cd58:
    uVar2 = func_0x00d5fc6f(*(undefined4 *)(param_1 + 0x20));
    iVar1 = FUN_0080e6a0(uVar2);
    if (iVar1 == 0) {
      return param_1;
    }
  }
  else {
    iVar1 = FUN_0080a0f4(2);
    while (iVar1 == 0) {
      uVar2 = (*DAT_002f962c)(*(undefined4 *)(param_2 + 0x20));
      uVar2 = FUN_0080e6a0(uVar2);
      param_2 = FUN_0081cc67(param_1,uVar2);
      if ((param_2 == 0) || (param_2 == param_1)) goto LAB_0081cd58;
      iVar1 = FUN_0080a0f4(2);
    }
    iVar1 = FUN_0080a0f4(2);
  }
  uVar3 = func_0x00d2e42d(*(undefined4 *)(iVar1 + 0x20),0xffffffec);
  if ((uVar3 & 0x10000) != 0) {
    if ((((param_3 & 1) == 0) ||
        (iVar4 = func_0x00cf93a9(*(undefined4 *)(iVar1 + 0x20)), iVar4 != 0)) &&
       (((param_3 & 2) == 0 || (iVar4 = FUN_00809e8e(), iVar4 != 0)))) {
      param_1 = iVar1;
      iVar1 = 0;
    }
    iVar1 = FUN_0081ccc0(param_1,iVar1,param_3);
  }
                    /* WARNING: Read-only address (ram,0x002f962c) is written */
  return iVar1;
}



/* ===== 81cd85  FUN_0081cd85  size=115 ===== */

void FUN_0081cd85(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    piVar4 = (int *)0x0;
    iVar3 = param_1;
    do {
      iVar1 = *(int *)(iVar3 + 0x4c);
      if ((iVar1 != 0) || (piVar4 = *(int **)(iVar3 + 0x50), piVar4 != (int *)0x0)) break;
      uVar2 = (*DAT_002f962c)(*(undefined4 *)(iVar3 + 0x20));
      iVar3 = FUN_0080e6a0(uVar2);
    } while (iVar3 != 0);
    if ((iVar3 != 0) && (iVar1 == 0)) {
      (**(code **)(*piVar4 + 0xb0))();
      uVar2 = func_0x00ceb93a();
      iVar3 = FUN_0080e6a0(uVar2);
      if ((iVar3 != param_1) &&
         (iVar3 = func_0x00cf4812(*(undefined4 *)(param_1 + 0x20)), iVar3 != 0)) {
        FUN_00809ed0();
        return;
      }
    }
  }
  return;
}



/* ===== 81cdf8  FUN_0081cdf8  size=127 ===== */

void FUN_0081cdf8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (((param_1 != 0) && (iVar2 = func_0x00cf2c52(*(undefined4 *)(param_1 + 0x20)), iVar2 != 0)) &&
     (param_1 != param_2)) {
    do {
      piVar1 = *(int **)(param_1 + 0x4c);
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[0x1a];
        iVar4 = 0;
        if (((iVar2 != 0) && (*(int *)(iVar2 + 0x74) == 0)) &&
           (iVar4 = FUN_0080e6a0(*(undefined4 *)(iVar2 + 0x24)), iVar4 == 0)) {
          return;
        }
        if ((param_2 != 0) && (iVar4 != 0)) {
          if (param_2 == iVar4) {
            return;
          }
          iVar2 = FUN_0081cc17(param_2);
          if (iVar2 != 0) {
            return;
          }
        }
        (**(code **)(*piVar1 + 0x60))(0);
        return;
      }
      uVar3 = (*DAT_002f962c)(*(undefined4 *)(param_1 + 0x20));
      param_1 = FUN_0080e6a0(uVar3);
    } while (param_1 != 0);
  }
                    /* WARNING: Read-only address (ram,0x002f962c) is written */
  return;
}



/* ===== 81ce77  _AfxFindDlgItem  size=90 ===== */

/* Library Function - Single Match
    class CWnd * __stdcall _AfxFindDlgItem(class CWnd *,unsigned long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CWnd * _AfxFindDlgItem(CWnd *param_1,ulong param_2)

{
  CWnd *pCVar1;
  CWnd *pCVar2;
  ulong uVar3;
  
  pCVar1 = (CWnd *)FUN_00809caf(param_2);
  if (pCVar1 == (CWnd *)0x0) {
    pCVar2 = (CWnd *)FUN_0081ccc0(param_1,0,1);
    pCVar1 = pCVar2;
    if (pCVar2 == param_1) {
      pCVar1 = (CWnd *)0x0;
    }
    else {
      do {
        uVar3 = FUN_00809e0c();
        if (uVar3 == param_2) {
          return pCVar1;
        }
        pCVar1 = (CWnd *)FUN_0081ccc0(param_1,pCVar1,1);
      } while ((pCVar1 != (CWnd *)0x0) && (pCVar1 != pCVar2));
      pCVar1 = (CWnd *)0x0;
    }
  }
  return pCVar1;
}



/* ===== 81ced1  SetDefaultButton  size=79 ===== */

/* Library Function - Single Match
    public: static void __cdecl COccManager::SetDefaultButton(class CWnd *,int)
   
   Library: Visual Studio 2008 Release */

void __cdecl COccManager::SetDefaultButton(CWnd *param_1,int param_2)

{
  ulong uVar1;
  
  if (*(COleControlSite **)(param_1 + 0x50) == (COleControlSite *)0x0) {
    uVar1 = _AfxGetDlgCode(param_1,(tagMSG *)0x0);
    if (((-(uint)(param_2 != 0) & 0x10) + 0x10 & uVar1) != 0) {
      (*DAT_002f9580)(*(undefined4 *)(param_1 + 0x20),0xf4,param_2 != 0,1);
    }
  }
  else {
    COleControlSite::SetDefaultButton(*(COleControlSite **)(param_1 + 0x50),param_2);
  }
  return;
}



/* ===== 81cf20  FUN_0081cf20  size=100 ===== */

void FUN_0081cf20(undefined4 param_1,int param_2)

{
  uint uVar1;
  CWnd *pCVar2;
  CWnd *pCVar3;
  
  if ((param_2 == 0) ||
     (uVar1 = func_0x00d052eb(*(undefined4 *)(param_2 + 0x20),0xffffffec), (uVar1 & 0x10000) != 0))
  {
    pCVar2 = (CWnd *)FUN_0081ccc0(param_1,0,3);
  }
  else {
    pCVar2 = (CWnd *)FUN_0081cc67(param_1,param_2);
  }
  pCVar3 = pCVar2;
  if (pCVar2 != (CWnd *)0x0) {
    do {
      COccManager::SetDefaultButton(pCVar3,0);
      pCVar3 = (CWnd *)FUN_0081ccc0(param_1,pCVar3,0);
      if (pCVar3 == (CWnd *)0x0) {
        return;
      }
    } while (pCVar3 != pCVar2);
  }
  return;
}



/* ===== 81cf84  _AfxOriginalDefButton  size=53 ===== */

/* Library Function - Single Match
    int __stdcall _AfxOriginalDefButton(class CWnd *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int _AfxOriginalDefButton(CWnd *param_1)

{
  uint uVar1;
  
  uVar1 = (*DAT_002f9580)(*(undefined4 *)(param_1 + 0x20),0x400,0,0);
  if ((short)(uVar1 >> 0x10) == 0x534b) {
    uVar1 = uVar1 & 0xffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 81cfb9  FUN_0081cfb9  size=226 ===== */

void FUN_0081cfb9(CWnd *param_1,CWnd *param_2,CWnd *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  CWnd *pCVar4;
  uint local_8;
  
  local_8 = 0;
  iVar1 = FUN_0081cc17(param_3);
  if (iVar1 == 0) {
    return;
  }
  if (param_3 != (CWnd *)0x0) {
    uVar2 = func_0x00cc3fa9(*(undefined4 *)(param_3 + 0x20),0xffffffec);
    if ((uVar2 & 0x10000) != 0) {
      return;
    }
    local_8 = COccManager::GetDefBtnCode(param_3);
  }
  if (param_2 == param_3) {
    if ((local_8 & 0x20) == 0) {
      return;
    }
    if (param_2 == (CWnd *)0x0) goto LAB_0081d08d;
    uVar3 = _AfxOriginalDefButton(param_1);
    pCVar4 = _AfxFindDlgItem(param_1,uVar3);
    if (((pCVar4 == (CWnd *)0x0) || (pCVar4 == param_3)) ||
       (uVar3 = COccManager::GetDefBtnCode(pCVar4), (uVar3 & 0x10) == 0)) goto LAB_0081d08d;
LAB_0081d059:
    FUN_0081cf20(param_1,pCVar4);
  }
  else {
    pCVar4 = param_3;
    if (((param_2 != (CWnd *)0x0) && (uVar3 = COccManager::GetDefBtnCode(param_2), uVar3 != 0)) ||
       ((param_3 != (CWnd *)0x0 && (local_8 != 0)))) goto LAB_0081d059;
  }
  if ((local_8 & 0x30) == 0) {
    uVar3 = _AfxOriginalDefButton(param_1);
    param_3 = _AfxFindDlgItem(param_1,uVar3);
    uVar3 = COccManager::GetDefBtnCode(param_3);
    if ((uVar3 & 0x20) == 0) {
      return;
    }
    iVar1 = FUN_00809e8e();
    if (iVar1 == 0) {
      return;
    }
  }
LAB_0081d08d:
  COccManager::SetDefaultButton(param_3,1);
  return;
}



/* ===== 81d09b  _AfxFindSiteOrWnd  size=84 ===== */

/* Library Function - Single Match
    struct COleControlSiteOrWnd * __stdcall _AfxFindSiteOrWnd(class CWnd *,class CWnd *)
   
   Library: Visual Studio 2008 Release */

COleControlSiteOrWnd * _AfxFindSiteOrWnd(CWnd *param_1,CWnd *param_2)

{
  COleControlSiteOrWnd *pCVar1;
  CWnd *pCVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = FUN_0080cdf4();
  pCVar2 = param_2;
  if (iVar3 != 0) {
    param_1 = *(CWnd **)(iVar3 + 0x44);
    while (param_1 != (CWnd *)0x0) {
      piVar4 = (int *)FUN_0080a062(&param_1);
      pCVar1 = (COleControlSiteOrWnd *)*piVar4;
      if ((*(int *)(pCVar1 + 4) != 0) &&
         (*(int *)(*(int *)(pCVar1 + 4) + 0x24) == *(int *)(pCVar2 + 0x20))) {
        return pCVar1;
      }
      if (*(int *)pCVar1 == *(int *)(pCVar2 + 0x20)) {
        return pCVar1;
      }
    }
  }
  return (COleControlSiteOrWnd *)0x0;
}



/* ===== 81d0ef  FUN_0081d0ef  size=339 ===== */

COleControlSiteOrWnd * FUN_0081d0ef(CWnd *param_1,COleControlSiteOrWnd *param_2,tagMSG *param_3)

{
  CWnd *pCVar1;
  undefined4 uVar2;
  CWnd *pCVar3;
  COleControlSiteOrWnd *pCVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  COleControlSiteOrWnd *pCVar9;
  
  pCVar9 = param_2;
  pCVar1 = param_1;
  if (param_1 != (CWnd *)0x0) {
    param_1 = (CWnd *)0x0;
    pCVar4 = pCVar9;
    if (param_2 != (COleControlSiteOrWnd *)0x0) {
      if (*(int *)(param_2 + 4) == 0) {
        iVar5 = *(int *)param_2;
      }
      else {
        iVar5 = *(int *)(*(int *)(param_2 + 4) + 0x24);
      }
      if (iVar5 != 0) {
        uVar2 = FUN_0080e6a0(iVar5);
        pCVar3 = (CWnd *)FUN_0081cc67(pCVar1,uVar2);
        if (pCVar3 != (CWnd *)0x0) {
          pCVar4 = _AfxFindSiteOrWnd(pCVar1,pCVar3);
        }
      }
    }
    while (((pCVar4 = (COleControlSiteOrWnd *)FUN_0080a819(pCVar4),
            pCVar4 != (COleControlSiteOrWnd *)0x0 &&
            (param_1 = (CWnd *)((int)param_1 + 1), pCVar4 != pCVar9)) && ((int)param_1 < 0x3d))) {
      iVar5 = COccManager::IsMatchingMnemonic(pCVar4,param_3);
      if (iVar5 != 0) {
        return pCVar4;
      }
    }
    iVar5 = FUN_0080cdf4();
    if (iVar5 != 0) {
      param_1 = *(CWnd **)(iVar5 + 0x44);
      if (pCVar9 == (COleControlSiteOrWnd *)0x0) {
        puVar6 = (undefined4 *)FUN_0080a062(&param_1);
        pCVar4 = (COleControlSiteOrWnd *)*puVar6;
        pCVar9 = pCVar4;
      }
      else {
        pCVar4 = (COleControlSiteOrWnd *)0x0;
        if (param_1 == (CWnd *)0x0) {
          return (COleControlSiteOrWnd *)0x0;
        }
        do {
          if (pCVar4 == pCVar9) break;
          puVar6 = (undefined4 *)FUN_0080a062(&param_1);
          pCVar4 = (COleControlSiteOrWnd *)*puVar6;
        } while (param_1 != (CWnd *)0x0);
      }
      if (((param_1 != (CWnd *)0x0) && (pCVar4 != (COleControlSiteOrWnd *)0x0)) &&
         (pCVar9 != (COleControlSiteOrWnd *)0x0)) {
        do {
          if (param_1 == (CWnd *)0x0) {
            param_1 = *(CWnd **)(iVar5 + 0x44);
          }
          puVar6 = (undefined4 *)FUN_0080a062(&param_1);
          pCVar4 = (COleControlSiteOrWnd *)*puVar6;
          iVar7 = COccManager::IsMatchingMnemonic(pCVar4,param_3);
          if (iVar7 != 0) {
            if (pCVar4 != (COleControlSiteOrWnd *)0x0) {
              if (*(int *)(pCVar4 + 4) == 0) {
                iVar7 = *(int *)pCVar4;
              }
              else {
                iVar7 = *(int *)(*(int *)(pCVar4 + 4) + 0x24);
              }
              if (iVar7 != 0) {
                iVar7 = func_0x00cb488c(iVar7);
                if (iVar7 != 0) {
                  return pCVar4;
                }
                goto LAB_0081d235;
              }
            }
            if (*(int *)(pCVar4 + 4) == 0) goto LAB_0081d0fe;
            uVar8 = (**(code **)(**(int **)(pCVar4 + 4) + 0x78))();
            if ((uVar8 & 0x8000000) == 0) {
              return pCVar4;
            }
          }
LAB_0081d235:
        } while (pCVar4 != pCVar9);
      }
    }
    return (COleControlSiteOrWnd *)0x0;
  }
LAB_0081d0fe:
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 81d242  FUN_0081d242  size=247 ===== */

COleControlSiteOrWnd * FUN_0081d242(CWnd *param_1,CWnd *param_2,undefined4 param_3)

{
  COleControlSiteOrWnd *pCVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  COleControlSiteOrWnd *pCVar5;
  uint uVar6;
  COleControlSiteOrWnd *local_8;
  
  local_8 = (COleControlSiteOrWnd *)0x0;
  pCVar1 = _AfxFindSiteOrWnd(param_1,param_2);
  pCVar5 = pCVar1;
  if ((pCVar1 == (COleControlSiteOrWnd *)0x0) && (iVar2 = FUN_0080cdf4(), iVar2 != 0)) {
    param_2 = *(CWnd **)(iVar2 + 0x44);
    while (pCVar5 = pCVar1, param_2 != (CWnd *)0x0) {
      piVar3 = (int *)FUN_0080a062(&param_2);
      pCVar5 = (COleControlSiteOrWnd *)*piVar3;
      if (((*(int *)(pCVar5 + 4) != 0) && (*(int *)(pCVar5 + 4) == *(int *)(iVar2 + 0x70))) ||
         ((*(int *)pCVar5 != 0 && (iVar4 = func_0x00ce8a79(), *(int *)pCVar5 == iVar4)))) break;
    }
  }
  iVar2 = 0;
  do {
    pCVar5 = (COleControlSiteOrWnd *)FUN_0081d0ef(param_1,pCVar5,param_3);
    if (pCVar5 == (COleControlSiteOrWnd *)0x0) {
      return (COleControlSiteOrWnd *)0x0;
    }
    iVar4 = FUN_0081cb73(pCVar5);
    if ((iVar4 != 0) &&
       (pCVar5 = (COleControlSiteOrWnd *)FUN_0080a1da(pCVar5,0),
       pCVar5 == (COleControlSiteOrWnd *)0x0)) {
      return (COleControlSiteOrWnd *)0x0;
    }
    if (pCVar5 == (COleControlSiteOrWnd *)0x0) {
LAB_0081d301:
      if (*(int *)(pCVar5 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00809ba1();
      }
      uVar6 = (**(code **)(**(int **)(pCVar5 + 4) + 0x78))();
      if ((uVar6 & 0x8000000) == 0) {
        return pCVar5;
      }
    }
    else {
      if (*(int *)(pCVar5 + 4) == 0) {
        iVar4 = *(int *)pCVar5;
      }
      else {
        iVar4 = *(int *)(*(int *)(pCVar5 + 4) + 0x24);
      }
      if (iVar4 == 0) goto LAB_0081d301;
      iVar4 = func_0x00d08283(iVar4);
      if (iVar4 != 0) {
        return pCVar5;
      }
    }
    if (pCVar5 == local_8) {
      return (COleControlSiteOrWnd *)0x0;
    }
    if (local_8 == (COleControlSiteOrWnd *)0x0) {
      local_8 = pCVar5;
    }
    iVar2 = iVar2 + 1;
    if (0x1ff < iVar2) {
      return (COleControlSiteOrWnd *)0x0;
    }
  } while( true );
}



/* ===== 81d7d3  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=23 ===== */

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
  FUN_007f4980(param_1);
  return this;
}



/* ===== 81d7ea  Concatenate  size=74 ===== */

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
  
  iVar1 = FUN_007f4790(param_3 + param_5);
  FUN_007f47c0(iVar1,param_3,param_2,param_3);
  FUN_007f47c0(iVar1 + param_3 * 2,param_5,param_4,param_5);
  FUN_007f47e0(param_3 + param_5);
  return;
}



/* ===== 81dbcf  FUN_0081dbcf  size=127 ===== */

void __thiscall FUN_0081dbcf(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((((param_2 == 0) || (param_2 == 1)) || (param_2 == -1)) && (DAT_0034826c != 0)) {
    FUN_00823725(2);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + param_2;
    if (*(int *)(param_1 + 0x80) < 1) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      func_0x00ce0080(*(undefined4 *)(param_1 + 0x84));
    }
    else {
      uVar1 = func_0x00d09ab9(DAT_0034826c);
      if ((0 < param_2) && (*(int *)(param_1 + 0x80) == 1)) {
        *(undefined4 *)(param_1 + 0x84) = uVar1;
      }
    }
    AfxUnlockGlobals(2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 81dc60  AddToRecentFileList  size=41 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual void __thiscall CWinApp::AddToRecentFileList(char const *)
    public: virtual void __thiscall CWinApp::AddToRecentFileList(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall AddToRecentFileList(int param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (*(int *)(param_1 + 0x88) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0081dc82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x88) + 4))();
    return;
  }
  return;
}



/* ===== 81dc89  FUN_0081dc89  size=25 ===== */

void __fastcall FUN_0081dc89(int param_1)

{
  if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
                    /* WARNING: Could not recover jumptable at 0x0081dc9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))();
  return;
}



/* ===== 81dcd5  FUN_0081dcd5  size=26 ===== */

undefined4 __fastcall FUN_0081dcd5(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0081dce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x30))();
    return uVar1;
  }
  return 0;
}



/* ===== 81dcef  operator[]  size=32 ===== */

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
  FUN_00809ba1();
}



/* ===== 81dd22  OnOpenRecentFile  size=94 ===== */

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
  FUN_00809ba1();
}



/* ===== 81dd9d  FUN_0081dd9d  size=16 ===== */

void __fastcall FUN_0081dd9d(undefined4 *param_1)

{
  *param_1 = &DAT_002fbd58;
  FUN_008097be(param_1[1]);
  return;
}



/* ===== 81ddad  SetAtGrow  size=52 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CDWordArray::SetAtGrow(int,unsigned long)
    public: void __thiscall CObArray::SetAtGrow(int,class CObject *)
    public: void __thiscall CPtrArray::SetAtGrow(int,void *)
    public: void __thiscall CUIntArray::SetAtGrow(int,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall SetAtGrow(CPtrArray *param_1,int param_2,undefined4 param_3)

{
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (*(int *)(param_1 + 8) <= param_2) {
    CPtrArray::SetSize(param_1,param_2 + 1,-1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) = param_3;
  return;
}



/* ===== 81dde1  Serialize  size=151 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CDWordArray::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDWordArray::Serialize(CDWordArray *this,CArchive *param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  void *local_8;
  
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_1);
    CPtrArray::SetSize((CPtrArray *)this,uVar1,-1);
    local_8 = *(void **)(this + 4);
    for (uVar3 = *(uint *)(this + 8); uVar3 != 0; uVar3 = uVar3 - uVar2) {
      uVar2 = 0x1fffffff;
      if (uVar3 < 0x1fffffff) {
        uVar2 = uVar3;
      }
      CArchive::EnsureRead(param_1,local_8,uVar2 * 4);
      local_8 = (void *)((int)local_8 + uVar2 * 4);
    }
  }
  else {
    CArchive::WriteCount(param_1,*(ulong *)(this + 8));
    local_8 = *(void **)(this + 4);
    for (uVar3 = *(uint *)(this + 8); uVar3 != 0; uVar3 = uVar3 - uVar2) {
      uVar2 = 0x1fffffff;
      if (uVar3 < 0x1fffffff) {
        uVar2 = uVar3;
      }
      CArchive::Write(param_1,local_8,uVar2 * 4);
      local_8 = (void *)((int)local_8 + uVar2 * 4);
    }
  }
  return;
}



/* ===== 81de8e  FUN_0081de8e  size=33 ===== */

undefined4 __thiscall FUN_0081de8e(undefined4 param_1,byte param_2)

{
  FUN_0081dd9d();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 81deb5  FID_conflict:LoadBitmapA  size=39 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CBitmap::LoadBitmapA(char const *)
    public: int __thiscall CBitmap::LoadBitmapW(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

HBITMAP FID_conflict_LoadBitmapA(HINSTANCE hInstance,LPCSTR lpBitmapName)

{
  int iVar1;
  undefined4 uVar2;
  HBITMAP pHVar3;
  
  iVar1 = FUN_0080b1f3();
  uVar2 = (*DAT_002f9620)(*(undefined4 *)(iVar1 + 0xc),hInstance);
  pHVar3 = (HBITMAP)Attach(uVar2);
  return pHVar3;
}



/* ===== 81dedc  LoadBitmaps  size=145 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CBitmapButton::LoadBitmaps(char const *,char const *,char const *,char
   const *)
    public: int __thiscall CBitmapButton::LoadBitmaps(wchar_t const *,wchar_t const *,wchar_t const
   *,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
LoadBitmaps(int param_1,HINSTANCE param_2,HINSTANCE param_3,HINSTANCE param_4,HINSTANCE param_5)

{
  HBITMAP pHVar1;
  LPCSTR unaff_EDI;
  undefined4 uVar2;
  
  CImageList::DeleteImageList((CImageList *)(param_1 + 0x54));
  CImageList::DeleteImageList((CImageList *)(param_1 + 0x5c));
  CImageList::DeleteImageList((CImageList *)(param_1 + 100));
  CImageList::DeleteImageList((CImageList *)(param_1 + 0x6c));
  pHVar1 = FID_conflict_LoadBitmapA(param_2,unaff_EDI);
  uVar2 = 0;
  if (pHVar1 != (HBITMAP)0x0) {
    uVar2 = 1;
    if ((param_3 != (HINSTANCE)0x0) &&
       (pHVar1 = FID_conflict_LoadBitmapA(param_3,unaff_EDI), pHVar1 == (HBITMAP)0x0)) {
      uVar2 = 0;
    }
    if ((param_4 != (HINSTANCE)0x0) &&
       (pHVar1 = FID_conflict_LoadBitmapA(param_4,unaff_EDI), pHVar1 == (HBITMAP)0x0)) {
      uVar2 = 0;
    }
    if ((param_5 != (HINSTANCE)0x0) &&
       (pHVar1 = FID_conflict_LoadBitmapA(param_5,unaff_EDI), pHVar1 == (HBITMAP)0x0)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ===== 81df6d  FUN_0081df6d  size=50 ===== */

void __fastcall FUN_0081df6d(int param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  
  func_0x00ccf44e(*(undefined4 *)(param_1 + 0x58),0x18,local_1c);
  FUN_0080a12b(0,0xffffffff,0xffffffff,local_18,local_14,0x1e);
  return;
}



/* ===== 81e060  GetEntryCount  size=50 ===== */

/* Library Function - Single Match
    protected: static unsigned int __stdcall CCmdTarget::GetEntryCount(struct AFX_DISPMAP const *)
   
   Library: Visual Studio 2008 Release */

uint CCmdTarget::GetEntryCount(AFX_DISPMAP *param_1)

{
  int iVar1;
  
  if (**(int **)(param_1 + 8) == -1) {
    for (iVar1 = *(int *)(param_1 + 4); *(int *)(iVar1 + 0x18) != -1; iVar1 = iVar1 + 0x20) {
    }
    **(int **)(param_1 + 8) = iVar1 - *(int *)(param_1 + 4) >> 5;
  }
  return **(uint **)(param_1 + 8);
}



/* ===== 81e092  _!=  size=25 ===== */

/* Library Function - Single Match
    _!=
   
   Library: Visual Studio 2008 Release */

bool ___(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008034b0(param_1,param_2);
  return iVar1 == 0;
}



/* ===== 81e0b3  GetStackSize  size=97 ===== */

/* Library Function - Single Match
    protected: static unsigned int __stdcall CCmdTarget::GetStackSize(unsigned char const *,unsigned
   short)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

uint CCmdTarget::GetStackSize(uchar *param_1,ushort param_2)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  
  if (0x15 < param_2) {
LAB_0081e0bf:
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  bVar1 = *param_1;
  uVar2 = *(int *)(&DAT_002fbe58 + (uint)param_2 * 4) + 4;
  do {
    if (bVar1 == 0) {
      return uVar2;
    }
    if (bVar1 != 0xff) {
      puVar3 = &DAT_002fbe00;
      if ((bVar1 & 0x40) == 0) {
        puVar3 = &DAT_002fbda8;
      }
      if (0x15 < (bVar1 & 0xbf)) goto LAB_0081e0bf;
      uVar2 = uVar2 + *(int *)(puVar3 + (bVar1 & 0xbf) * 4);
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  } while( true );
}



/* ===== 81e114  FUN_0081e114  size=20 ===== */

void FUN_0081e114(void)

{
  FUN_0081fc03();
  return;
}



/* ===== 81e128  FUN_0081e128  size=20 ===== */

void FUN_0081e128(int param_1)

{
  CCmdTarget::ExternalRelease((CCmdTarget *)(param_1 + -0x10));
  return;
}



/* ===== 81e13c  QueryInterface  size=26 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleDispatchImpl::QueryInterface(struct _GUID const &,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleDispatchImpl::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::ExternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0x10),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 81e156  FUN_0081e156  size=27 ===== */

undefined4 FUN_0081e156(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)(param_1 + -0x10) + 0x1c))();
  *param_2 = uVar1;
  return 0;
}



/* ===== 81e171  GetTypeInfo  size=88 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleDispatchImpl::GetTypeInfo(unsigned int,unsigned long,struct
   ITypeInfo * *)
   
   Library: Visual Studio 2008 Release */

long COleDispatchImpl::GetTypeInfo(uint param_1,ulong param_2,ITypeInfo **param_3)

{
  int iVar1;
  long lVar2;
  undefined4 in_stack_00000010;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 - 0x10) + 0x18))(local_18), iVar1 != 0)) {
    FUN_00826231(param_3,local_18,in_stack_00000010);
  }
  lVar2 = FUN_00827616();
  return lVar2;
}



/* ===== 81e1cf  CVariantBoolPair  size=43 ===== */

/* Library Function - Single Match
    public: __thiscall CVariantBoolPair::CVariantBoolPair(int *,short *,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
CVariantBoolPair::CVariantBoolPair(CVariantBoolPair *this,int *param_1,short *param_2,int param_3)

{
  *(int *)(this + 8) = param_3;
  *(int **)this = param_1;
  *(short **)(this + 4) = param_2;
  if ((param_1 != (int *)0x0) && (param_2 != (short *)0x0)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 81e209  `scalar_deleting_destructor'  size=42 ===== */

/* Library Function - Single Match
    public: void * __thiscall CVariantBoolPair::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2008 Release */

void * __thiscall
CVariantBoolPair::_scalar_deleting_destructor_(CVariantBoolPair *this,uint param_1)

{
  if (*(int *)(this + 8) != 0) {
    FUN_008097be(*(undefined4 *)this);
  }
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 81e233  SetSize  size=518 ===== */

/* Library Function - Single Match
    public: void __thiscall CArray<class CVariantBoolPair,class CVariantBoolPair const
   &>::SetSize(int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CArray<CVariantBoolPair,CVariantBoolPair_const&>::SetSize
          (CArray<CVariantBoolPair,CVariantBoolPair_const&> *this,int param_1,int param_2)

{
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1;
  if (param_1 < 0) {
LAB_0081e246:
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    if (*(int *)(this + 4) != 0) {
      iVar4 = 0;
      if (0 < *(int *)(this + 8)) {
        param_1 = 0;
        do {
          CVariantBoolPair::_scalar_deleting_destructor_
                    ((CVariantBoolPair *)(*(int *)(this + 4) + param_1),0);
          param_1 = param_1 + 0xc;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this + 8));
      }
      FUN_008097be(*(undefined4 *)(this + 4));
      *(undefined4 *)(this + 4) = 0;
    }
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
    return;
  }
  if (*(int *)(this + 4) == 0) {
    if (param_1 <= *(int *)(this + 0x10)) {
      param_1 = *(int *)(this + 0x10);
    }
    _Dst = (void *)FUN_0080978f(param_1 * 0xc);
    *(void **)(this + 4) = _Dst;
    _memset(_Dst,0,param_1 * 0xc);
    if (0 < iVar4) {
      iVar2 = 0;
      iVar3 = iVar4;
      do {
        puVar1 = (undefined4 *)(*(int *)(this + 4) + iVar2);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
        }
        iVar2 = iVar2 + 0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else {
    if (param_1 <= *(int *)(this + 0xc)) {
      iVar3 = *(int *)(this + 8);
      if (iVar3 < param_1) {
        _memset((void *)(iVar3 * 0xc + *(int *)(this + 4)),0,(param_1 - iVar3) * 0xc);
        iVar3 = 0;
        if (param_1 != *(int *)(this + 8) && -1 < param_1 - *(int *)(this + 8)) {
          do {
            puVar1 = (undefined4 *)((*(int *)(this + 8) + iVar3) * 0xc + *(int *)(this + 4));
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = 0;
              puVar1[1] = 0;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < param_1 - *(int *)(this + 8));
        }
      }
      else if ((param_1 < iVar3) &&
              (iVar2 = iVar3 - param_1, param_1 = 0, iVar3 != iVar4 && -1 < iVar2)) {
        iVar3 = iVar4 * 0xc;
        do {
          CVariantBoolPair::_scalar_deleting_destructor_
                    ((CVariantBoolPair *)(*(int *)(this + 4) + iVar3),0);
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 0xc;
        } while (param_1 < *(int *)(this + 8) - iVar4);
      }
      goto LAB_0081e42f;
    }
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
    iVar3 = iVar3 + *(int *)(this + 0xc);
    if (iVar3 <= param_1) {
      iVar3 = param_1;
    }
    param_1 = iVar3;
    if (param_1 < *(int *)(this + 0xc)) goto LAB_0081e246;
    iVar3 = FUN_0080978f(param_1 * 0xc);
    FUN_007fae10(iVar3,param_1 * 0xc,*(undefined4 *)(this + 4),*(int *)(this + 8) * 0xc);
    _memset((void *)(*(int *)(this + 8) * 0xc + iVar3),0,(iVar4 - *(int *)(this + 8)) * 0xc);
    iVar2 = 0;
    if (iVar4 != *(int *)(this + 8) && -1 < iVar4 - *(int *)(this + 8)) {
      do {
        puVar1 = (undefined4 *)((*(int *)(this + 8) + iVar2) * 0xc + iVar3);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4 - *(int *)(this + 8));
    }
    FUN_008097be(*(undefined4 *)(this + 4));
    *(int *)(this + 4) = iVar3;
  }
  *(int *)(this + 0xc) = param_1;
LAB_0081e42f:
  *(int *)(this + 8) = iVar4;
  return;
}



/* ===== 81e439  FUN_0081e439  size=32 ===== */

int __thiscall FUN_0081e439(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) {
    return param_2 * 0xc + *(int *)(param_1 + 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 81e5de  MemberIDFromName  size=114 ===== */

/* Library Function - Single Match
    protected: static long __stdcall CCmdTarget::MemberIDFromName(struct AFX_DISPMAP const *,char
   const *)
   
   Library: Visual Studio 2008 Release */

long CCmdTarget::MemberIDFromName(AFX_DISPMAP *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_8;
  
  local_8 = 0;
  do {
    if (param_1 == (AFX_DISPMAP *)0x0) {
      return -1;
    }
    puVar4 = *(undefined4 **)(param_1 + 4);
    uVar1 = GetEntryCount(param_1);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if ((*(short *)(puVar4 + 3) != 0xfff) && (iVar2 = FUN_0080d1d0(*puVar4,param_2), iVar2 == 0)
           ) {
          if (puVar4[1] != -1) {
            return puVar4[1];
          }
          return local_8 << 0x10 | uVar3 + 1 & 0xffff;
        }
        puVar4 = puVar4 + 8;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    param_1 = *(AFX_DISPMAP **)param_1;
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 81e650  GetDispEntry  size=207 ===== */

/* Library Function - Single Match
    protected: struct AFX_DISPMAP_ENTRY const * __stdcall CCmdTarget::GetDispEntry(long)
   
   Library: Visual Studio 2008 Release */

AFX_DISPMAP_ENTRY * CCmdTarget::GetDispEntry(long param_1)

{
  AFX_DISPMAP *pAVar1;
  undefined4 *puVar2;
  uint uVar3;
  AFX_DISPMAP_ENTRY *pAVar4;
  AFX_DISPMAP *pAVar5;
  bool bVar6;
  uint in_stack_00000008;
  
  pAVar1 = (AFX_DISPMAP *)(**(code **)(*(int *)param_1 + 0x30))();
  bVar6 = in_stack_00000008 == 0;
  pAVar5 = pAVar1;
  if (bVar6) {
    for (; pAVar5 != (AFX_DISPMAP *)0x0; pAVar5 = *(AFX_DISPMAP **)pAVar5) {
      for (puVar2 = *(undefined4 **)(pAVar5 + 4); puVar2[6] != -1; puVar2 = puVar2 + 8) {
        if (*(short *)(puVar2 + 3) == 0xfff) {
          in_stack_00000008 = puVar2[1];
          if ((in_stack_00000008 == 0xffffffff) &&
             (in_stack_00000008 = MemberIDFromName(pAVar1,(char *)*puVar2),
             in_stack_00000008 == 0xffffffff)) {
            return (AFX_DISPMAP_ENTRY *)0x0;
          }
          bVar6 = in_stack_00000008 == 0;
          goto LAB_0081e6b0;
        }
      }
    }
  }
  else {
LAB_0081e6b0:
    if ((!bVar6 && -1 < (int)in_stack_00000008) && (uVar3 = 0, pAVar1 != (AFX_DISPMAP *)0x0)) {
      pAVar5 = pAVar1;
      do {
        if (in_stack_00000008 >> 0x10 <= uVar3) break;
        pAVar5 = *(AFX_DISPMAP **)pAVar5;
        uVar3 = uVar3 + 1;
      } while (pAVar5 != (AFX_DISPMAP *)0x0);
      if (pAVar5 != (AFX_DISPMAP *)0x0) {
        uVar3 = GetEntryCount(pAVar5);
        if ((in_stack_00000008 & 0xffff) <= uVar3) {
          pAVar4 = (AFX_DISPMAP_ENTRY *)
                   ((in_stack_00000008 & 0xffff) * 0x20 + -0x20 + *(int *)(pAVar5 + 4));
          if (*(uint *)(pAVar4 + 4) == 0xffffffff) {
            return pAVar4;
          }
          if (*(uint *)(pAVar4 + 4) == in_stack_00000008) {
            return pAVar4;
          }
        }
      }
    }
  }
  do {
    if (pAVar1 == (AFX_DISPMAP *)0x0) {
      return (AFX_DISPMAP_ENTRY *)0x0;
    }
    for (pAVar4 = *(AFX_DISPMAP_ENTRY **)(pAVar1 + 4); *(int *)(pAVar4 + 0x18) != -1;
        pAVar4 = pAVar4 + 0x20) {
      if (*(uint *)(pAVar4 + 4) == in_stack_00000008) {
        return pAVar4;
      }
    }
    pAVar1 = *(AFX_DISPMAP **)pAVar1;
  } while( true );
}



/* ===== 81e71f  GetErrorMessage  size=41 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall COleDispatchException::GetErrorMessage(char *,unsigned
   int,unsigned int *)const 
    public: virtual int __thiscall COleDispatchException::GetErrorMessage(wchar_t *,unsigned
   int,unsigned int *)const 
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
GetErrorMessage(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  FUN_0080991c(param_2,param_3,*(undefined4 *)(param_1 + 0xc),0xffffffff);
  return 1;
}



/* ===== 81e748  SerializeElements<CVariantBoolPair>  size=136 ===== */

/* Library Function - Single Match
    void __stdcall SerializeElements<class CVariantBoolPair>(class CArchive &,class CVariantBoolPair
   *,int)
   
   Library: Visual Studio 2008 Release */

void SerializeElements<CVariantBoolPair>(CArchive *param_1,CVariantBoolPair *param_2,int param_3)

{
  uint uVar1;
  
  if ((param_3 != 0) && (param_2 == (CVariantBoolPair *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    for (; param_3 != 0; param_3 = param_3 - uVar1) {
      uVar1 = 0xaaaaaaa;
      if ((uint)param_3 < 0xaaaaaaa) {
        uVar1 = param_3;
      }
      CArchive::EnsureRead(param_1,param_2,uVar1 * 0xc);
      param_2 = param_2 + uVar1 * 0xc;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - uVar1) {
      uVar1 = 0xaaaaaaa;
      if ((uint)param_3 < 0xaaaaaaa) {
        uVar1 = param_3;
      }
      CArchive::Write(param_1,param_2,uVar1 * 0xc);
      param_2 = param_2 + uVar1 * 0xc;
    }
  }
  return;
}



/* ===== 81e7d0  operator=  size=43 ===== */

/* Library Function - Single Match
    public: class CVariantBoolPair & __thiscall CVariantBoolPair::operator=(class CVariantBoolPair
   const &)
   
   Library: Visual Studio 2008 Release */

CVariantBoolPair * __thiscall
CVariantBoolPair::operator=(CVariantBoolPair *this,CVariantBoolPair *param_1)

{
  undefined4 uVar1;
  
  if (this != param_1) {
    uVar1 = *(undefined4 *)param_1;
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)param_1 = 0;
    }
    *(undefined4 *)this = uVar1;
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  return this;
}



/* ===== 81e7fb  ~CArray<CVariantBoolPair,CVariantBoolPair_const&>  size=61 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CArray<class CVariantBoolPair,class CVariantBoolPair const
   &>::~CArray<class CVariantBoolPair,class CVariantBoolPair const &>(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
CArray<CVariantBoolPair,CVariantBoolPair_const&>::~CArray<CVariantBoolPair,CVariantBoolPair_const&>
          (CArray<CVariantBoolPair,CVariantBoolPair_const&> *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  *(undefined **)this = &DAT_002fbed0;
  if (*(int *)(this + 4) != 0) {
    iVar2 = 0;
    if (0 < *(int *)(this + 8)) {
      do {
        CVariantBoolPair::_scalar_deleting_destructor_
                  ((CVariantBoolPair *)(*(int *)(this + 4) + iVar1),0);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0xc;
      } while (iVar2 < *(int *)(this + 8));
    }
    FUN_008097be(*(undefined4 *)(this + 4));
  }
  return;
}



/* ===== 81e838  Serialize  size=66 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CArray<class CVariantBoolPair,class CVariantBoolPair const
   &>::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CArray<CVariantBoolPair,CVariantBoolPair_const&>::Serialize
          (CArray<CVariantBoolPair,CVariantBoolPair_const&> *this,CArchive *param_1)

{
  ulong uVar1;
  
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_1);
    SetSize(this,uVar1,-1);
  }
  else {
    CArchive::WriteCount(param_1,*(ulong *)(this + 8));
  }
  SerializeElements<CVariantBoolPair>(param_1,*(CVariantBoolPair **)(this + 4),*(int *)(this + 8));
  return;
}



/* ===== 81e87a  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CArray<class CVariantBoolPair,class CVariantBoolPair const
   &>::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall
CArray<CVariantBoolPair,CVariantBoolPair_const&>::_scalar_deleting_destructor_
          (CArray<CVariantBoolPair,CVariantBoolPair_const&> *this,uint param_1)

{
  ~CArray<CVariantBoolPair,CVariantBoolPair_const&>(this);
  if ((param_1 & 1) != 0) {
    FUN_008097be(this);
  }
  return this;
}



/* ===== 81e89b  SetAtGrow  size=59 ===== */

/* Library Function - Single Match
    public: void __thiscall CArray<class CVariantBoolPair,class CVariantBoolPair const
   &>::SetAtGrow(int,class CVariantBoolPair const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CArray<CVariantBoolPair,CVariantBoolPair_const&>::SetAtGrow
          (CArray<CVariantBoolPair,CVariantBoolPair_const&> *this,int param_1,
          CVariantBoolPair *param_2)

{
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00809ba1();
  }
  if (*(int *)(this + 8) <= param_1) {
    SetSize(this,param_1 + 1,-1);
  }
  CVariantBoolPair::operator=((CVariantBoolPair *)(param_1 * 0xc + *(int *)(this + 4)),param_2);
  return;
}



/* ===== 81e8db  FUN_0081e8db  size=88 ===== */

void __fastcall FUN_0081e8db(int param_1)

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
      puVar3 = (undefined4 *)FUN_0081e439(iVar4);
      iVar2 = FUN_0081e439(iVar4);
      iVar4 = iVar4 + 1;
      **(short **)(iVar2 + 4) = -(ushort)(*(int *)*puVar3 != 0);
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  return;
}



/* ===== 81e934  Add  size=25 ===== */

/* Library Function - Single Match
    public: int __thiscall CArray<class CVariantBoolPair,class CVariantBoolPair const &>::Add(class
   CVariantBoolPair const &)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CArray<CVariantBoolPair,CVariantBoolPair_const&>::Add
          (CArray<CVariantBoolPair,CVariantBoolPair_const&> *this,CVariantBoolPair *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  SetAtGrow(this,iVar1,param_1);
  return iVar1;
}



/* ===== 81e94d  FUN_0081e94d  size=60 ===== */

void FUN_0081e94d(int param_1,short *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (*(short *)(param_1 + 0xc) != 0xc) {
    *param_2 = *(short *)(param_1 + 0xc);
  }
  uVar1 = *(ushort *)(param_1 + 0xc) - 2;
  if (uVar1 < 0x14) {
                    /* WARNING: Could not emulate address calculation at 0x0081e977 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002bb5e9 + uVar1 * 4))();
    return;
  }
  *param_3 = 0;
  return;
}



/* ===== 81ea41  ~COleDispatchException  size=45 ===== */

/* Library Function - Single Match
    public: virtual __thiscall COleDispatchException::~COleDispatchException(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall COleDispatchException::~COleDispatchException(COleDispatchException *this)

{
  *(undefined **)this = &DAT_002fbf04;
  FUN_007f49b0();
  FUN_007f49b0();
  FUN_007f49b0();
  return;
}



/* ===== 81ea6e  FUN_0081ea6e  size=33 ===== */

COleDispatchException * __thiscall FUN_0081ea6e(COleDispatchException *param_1,byte param_2)

{
  COleDispatchException::~COleDispatchException(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 81ea8f  FUN_0081ea8f  size=474 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_0081ea8f(undefined4 param_1,byte *param_2,byte *param_3,int param_4,short param_5,int *param_6,
            int *param_7,int param_8,CArray<CVariantBoolPair,CVariantBoolPair_const&> *param_9)

{
  short *psVar1;
  byte bVar2;
  short *psVar3;
  uint *puVar4;
  CVariantBoolPair *pCVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 local_24 [2];
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x81ea9b;
  *(undefined4 *)param_2 = param_1;
  puVar9 = (undefined4 *)((int)param_2 + 4);
  if ((param_5 == 6) || (param_5 == 0xc)) {
    *puVar9 = param_4;
    puVar9 = (undefined4 *)((int)param_2 + 8);
  }
  local_18 = *param_6;
  local_14 = 0;
  _param_5 = param_6[2];
  param_4 = param_6[3];
  param_2 = param_3;
  do {
    if (*param_2 == 0) {
LAB_0081ec79:
      if (_param_5 < 1) {
        if (*param_2 == 0) {
          iVar6 = 0;
        }
        else {
          *param_7 = param_6[2];
          iVar6 = -0x7ffdfff1;
        }
      }
      else {
        iVar6 = -0x7ffdfff2;
LAB_0081ec84:
        *param_7 = _param_5;
      }
      return iVar6;
    }
    bVar2 = *param_2;
    uVar8 = (uint)bVar2;
    _param_5 = _param_5 + -1;
    if ((bVar2 != 0xff) && ((bVar2 & 0x40) != 0)) {
      uVar8 = uVar8 & 0xffbf | 0x4000;
    }
    sVar7 = (short)uVar8;
    if (_param_5 < param_4) {
      if (sVar7 != 0xff) {
        if ((local_14 == 0) && (sVar7 == 0xc)) {
          _DAT_00348218 = 10;
          DAT_00348220 = &DAT_80020004;
          psVar3 = (short *)&DAT_00348218;
          goto LAB_0081eb98;
        }
        goto LAB_0081ec79;
      }
      _param_5 = param_6[3];
      param_4 = 0;
      local_14 = 1;
    }
    else {
      if (sVar7 == 0xff) goto LAB_0081ec79;
      psVar1 = (short *)(_param_5 * 0x10 + local_18);
      psVar3 = psVar1;
      if ((sVar7 != 0xc) && (sVar7 != *psVar1)) {
        psVar3 = (short *)(_param_5 * 0x10 + param_8);
        iVar6 = func_0x00d273c1(psVar3,psVar1,0,uVar8);
        if (iVar6 < 0) goto LAB_0081ec84;
      }
LAB_0081eb98:
      if ((uVar8 & 0x4000) == 0) {
        if (uVar8 - 2 < 0x14) {
                    /* WARNING: Could not emulate address calculation at 0x0081ec1b */
                    /* WARNING: Treating indirect jump as call */
          iVar6 = (**(code **)(&DAT_002bb8af + (uVar8 - 2) * 4))();
          return iVar6;
        }
      }
      else {
        if ((sVar7 == 0x400b) &&
           (param_9 != (CArray<CVariantBoolPair,CVariantBoolPair_const&> *)0x0)) {
          sVar7 = **(short **)(psVar3 + 4);
          puVar4 = (uint *)FUN_0080978f(4);
          if (puVar4 == (uint *)0x0) {
            puVar4 = (uint *)0x0;
          }
          else {
            *puVar4 = (uint)(sVar7 != 0);
          }
          pCVar5 = (CVariantBoolPair *)
                   CVariantBoolPair::CVariantBoolPair
                             ((CVariantBoolPair *)local_24,(int *)puVar4,*(short **)(psVar3 + 4),1);
          local_8 = 0;
          CArray<CVariantBoolPair,CVariantBoolPair_const&>::Add(param_9,pCVar5);
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            FUN_008097be(local_24[0]);
          }
        }
        else {
          puVar4 = *(uint **)(psVar3 + 4);
        }
        *puVar9 = puVar4;
        puVar9 = puVar9 + 1;
      }
    }
    param_2 = param_2 + 1;
  } while( true );
}



/* ===== 81ecff  FUN_0081ecff  size=656 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __thiscall
FUN_0081ecff(int param_1,int param_2,byte param_3,undefined2 *param_4,int param_5,undefined4 param_6
            )

{
  undefined2 uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  float10 fVar15;
  undefined4 uStackY_9c;
  undefined1 auStackY_98 [4];
  int aiStackY_94 [3];
  undefined1 *puStackY_88;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  double local_44 [2];
  undefined1 *local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  undefined1 local_1d;
  int *local_1c;
  undefined1 *local_14;
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x50;
  local_8 = 0x81ed0b;
  uStack_74 = *(undefined4 *)(param_1 + 0x1c);
  uStack_78 = (int *)0x81ed19;
  local_30 = param_1;
  FUN_0080b23f();
  local_1c = *(int **)(param_2 + 8);
  local_8 = 0;
  local_1d = 0;
  if (local_1c == (int *)0x0) {
    local_1c = (int *)&local_1d;
  }
  uStack_78 = local_1c;
  iVar4 = func_0x00d24206();
  uVar14 = *(undefined4 *)(param_2 + 0x10);
  local_24 = (uint)*(ushort *)(param_2 + 0xc);
  if ((param_3 & 0xc) == 0) {
LAB_0081edb3:
    cVar3 = FUN_007fad20();
    if ((cVar3 != '\0') && (*(uint *)(param_5 + 8) < 0x8000000)) {
      local_14 = (undefined1 *)&uStack_78;
      local_34 = (undefined1 *)&uStack_78;
      puStackY_88 = (undefined1 *)0x81eded;
      _memset(&uStack_78,0,*(uint *)(param_5 + 8) * 0x10);
      uVar5 = CCmdTarget::GetStackSize((uchar *)local_1c,(ushort)local_24);
      cVar3 = FUN_007fad20();
      puVar8 = &uStack_78;
      if (cVar3 != '\0') {
        iVar4 = -(uVar5 + 0x10);
        local_14 = (undefined1 *)((int)&uStack_78 + iVar4);
        local_5c = &DAT_002fbed0;
        local_58 = 0;
        local_4c = 0;
        local_50 = 0;
        local_54 = 0;
        *(undefined ***)(&stack0xffffff84 + iVar4) = &local_5c;
        *(undefined1 **)(&stack0xffffff80 + iVar4) = local_34;
        *(undefined4 *)(&stack0xffffff7c + iVar4) = param_6;
        local_8._0_1_ = 1;
        *(int *)((int)&puStackY_88 + iVar4) = param_5;
        *(uint *)((int)aiStackY_94 + iVar4 + 8) = local_24;
        *(double **)((int)aiStackY_94 + iVar4 + 4) = local_44;
        *(int **)((int)aiStackY_94 + iVar4) = local_1c;
        *(int *)(auStackY_98 + iVar4) = (int)&uStack_78 + iVar4;
        *(undefined4 *)((int)&uStackY_9c + iVar4) = 0x81ee54;
        local_30 = FUN_0081ea8f();
        local_1c = (int *)0x0;
        if (local_30 == 0) {
          uVar6 = local_24 & 0xffff;
          *(uint *)(&stack0xffffff84 + iVar4) = uVar5;
          *(int *)(&stack0xffffff80 + iVar4) = (int)&uStack_78 + iVar4;
          local_8 = CONCAT31(local_8._1_3_,2);
          puVar8 = (undefined4 *)&stack0xffffff7c;
          *(undefined4 *)((int)puVar8 + iVar4) = uVar14;
          if (uVar6 == 4) {
            *(undefined4 *)((int)&puStackY_88 + iVar4) = 0x81eea7;
            fVar15 = (float10)FUN_008263df();
            local_48 = (float)fVar15;
            local_44[0] = (double)CONCAT44(local_44[0]._4_4_,local_48);
          }
          else if ((uVar6 == 5) || (uVar6 == 7)) {
            *(undefined4 *)((int)&puStackY_88 + iVar4) = 0x81ee9d;
            fVar15 = (float10)FUN_008263df();
            local_44[0] = (double)fVar15;
          }
          else if (uVar6 - 0x14 < 2) {
            *(undefined4 *)((int)&puStackY_88 + iVar4) = 0x81ee86;
            local_44[0] = (double)FUN_008263df();
          }
          else {
            *(undefined4 *)((int)&puStackY_88 + iVar4) = 0x81ee93;
            local_1c = (int *)FUN_008263df();
          }
          local_8._0_1_ = 1;
          local_8._1_3_ = 0;
        }
        puVar10 = (undefined1 *)((int)puVar8 + iVar4);
        puVar9 = (undefined1 *)((int)puVar8 + iVar4);
        uVar5 = 0;
        puVar7 = local_34;
        if (*(int *)(param_5 + 8) != 0) {
          do {
            *(undefined1 **)(puVar9 + -4) = puVar7;
            puVar10 = puVar9 + -8;
            *(undefined4 *)(puVar9 + -8) = 0x81eecb;
            (*DAT_002f9454)();
            uVar5 = uVar5 + 1;
            puVar7 = puVar7 + 0x10;
            puVar9 = puVar10;
          } while (uVar5 < *(uint *)(param_5 + 8));
        }
        if (local_30 != 0) {
          local_8 = (uint)local_8._1_3_ << 8;
          *(undefined4 *)(puVar10 + -4) = 0x81eee6;
          CArray<CVariantBoolPair,CVariantBoolPair_const&>::
          ~CArray<CVariantBoolPair,CVariantBoolPair_const&>
                    ((CArray<CVariantBoolPair,CVariantBoolPair_const&> *)&local_5c);
          local_8 = 0xffffffff;
          if (local_28 != 0) {
            *(undefined4 *)(puVar10 + -4) = local_2c;
            *(undefined4 *)(puVar10 + -8) = 0;
            *(undefined4 *)(puVar10 + -0xc) = 0x81eefa;
            FUN_0080a927();
          }
          goto LAB_0081eff9;
        }
        *(undefined4 *)(puVar10 + -4) = 0x81ef2d;
        FUN_0081e8db();
        if (param_4 == (undefined2 *)0x0) {
          uVar5 = local_24 & 0xffff;
          if (uVar5 == 8) {
            *(int **)(puVar10 + -4) = local_1c;
            puVar13 = (undefined4 *)(puVar10 + -8);
            puVar10 = puVar10 + -8;
            *puVar13 = 0x81efd6;
            func_0x00cef928();
          }
          else if (uVar5 == 9) {
LAB_0081efb3:
            if (local_1c != (int *)0x0) {
              iVar4 = *local_1c;
              *(int **)(puVar10 + -4) = local_1c;
              pcVar2 = *(code **)(iVar4 + 8);
              puVar11 = (undefined4 *)(puVar10 + -8);
              puVar10 = puVar10 + -8;
              *puVar11 = 0x81efc0;
              (*pcVar2)();
            }
          }
          else if (uVar5 == 0xc) {
            *(double **)(puVar10 + -4) = local_44;
            puVar12 = (undefined4 *)(puVar10 + -8);
            puVar10 = puVar10 + -8;
            *puVar12 = 0x81efcc;
            (*DAT_002f9454)();
          }
          else if (uVar5 == 0xd) goto LAB_0081efb3;
        }
        else {
          *param_4 = (undefined2)local_24;
          uVar5 = (local_24 & 0xffff) - 2;
          if (uVar5 < 0x14) {
                    /* WARNING: Could not emulate address calculation at 0x0081ef49 */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(&DAT_002bbc07 + uVar5 * 4))();
            return;
          }
        }
        local_8 = (uint)local_8._1_3_ << 8;
        *(undefined4 *)(puVar10 + -4) = 0x81efe3;
        CArray<CVariantBoolPair,CVariantBoolPair_const&>::
        ~CArray<CVariantBoolPair,CVariantBoolPair_const&>
                  ((CArray<CVariantBoolPair,CVariantBoolPair_const&> *)&local_5c);
        local_8 = 0xffffffff;
        if (local_28 != 0) {
          *(undefined4 *)(puVar10 + -4) = local_2c;
          *(undefined4 *)(puVar10 + -8) = 0;
          *(undefined4 *)(puVar10 + -0xc) = 0x81eff7;
          FUN_0080a927();
        }
        goto LAB_0081eff9;
      }
    }
  }
  else {
    cVar3 = FUN_007fad20();
    if (cVar3 != '\0') {
      local_14 = (undefined1 *)&uStack_78;
      puStackY_88 = (undefined1 *)&uStack_78;
      aiStackY_94[2] = 0x81ed95;
      FUN_007fae10();
      uVar1 = *(undefined2 *)(param_2 + 0xc);
      *(undefined1 *)((int)&uStack_78 + iVar4) = 0xff;
      local_24 = 0;
      *(char *)((int)&uStack_78 + iVar4 + 1) = (char)uVar1;
      local_1c = &uStack_78;
      *(undefined1 *)((int)&uStack_78 + iVar4 + 2) = 0;
      uVar14 = *(undefined4 *)(param_2 + 0x14);
      goto LAB_0081edb3;
    }
  }
  local_8 = 0xffffffff;
  if (local_28 != 0) {
    FUN_0080a927();
  }
LAB_0081eff9:
  uStack_74 = 0x81f001;
  FUN_0082bc40();
  return;
}



/* ===== 81f057  COleDispatchException  size=132 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall COleDispatchException::COleDispatchException(char const *,unsigned
   int,unsigned short)
    public: __thiscall COleDispatchException::COleDispatchException(wchar_t const *,unsigned
   int,unsigned short)
   
   Library: Visual Studio 2008 Release */

undefined4 * __thiscall
COleDispatchException(undefined4 *param_1,int param_2,int param_3,short param_4)

{
  FUN_00809bec();
  *param_1 = &DAT_002fbf04;
  FUN_007f49f0();
  FUN_007f49f0();
  FUN_007f49f0();
  param_1[4] = -(uint)(param_3 != 0) & param_3 + 0x60000U;
  *(short *)(param_1 + 2) = param_4;
  if (param_2 != 0) {
    FUN_007f4920(param_2);
  }
  param_1[7] = (param_4 != 0) - 1 & 0x8000ffff;
  return param_1;
}



/* ===== 81f0db  GetIDsOfNames  size=203 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleDispatchImpl::GetIDsOfNames(struct _GUID const &,wchar_t *
   *,unsigned int,unsigned long,long *)
   
   Library: Visual Studio 2008 Release */

long COleDispatchImpl::GetIDsOfNames
               (_GUID *param_1,wchar_t **param_2,uint param_3,ulong param_4,long *param_5)

{
  _GUID *p_Var1;
  ulong uVar2;
  _GUID *p_Var3;
  int iVar4;
  long lVar5;
  AFX_DISPMAP *pAVar6;
  long *in_stack_00000018;
  
  p_Var3 = param_1;
  p_Var1 = param_1 + -0x10;
  iVar4 = ___(param_2,&DAT_002fedf8);
  if (iVar4 == 0) {
    param_1 = (_GUID *)0x0;
    if ((param_5 == (long *)0x0) ||
       (iVar4 = (**(code **)(*(int *)p_Var3 + 0x10))(p_Var3,0,param_5,&param_1), iVar4 < 0)) {
      pAVar6 = (AFX_DISPMAP *)(**(code **)(*(int *)p_Var1 + 0x30))();
      FUN_007f87d0(*(undefined4 *)param_3);
      lVar5 = CCmdTarget::MemberIDFromName(pAVar6,(char *)param_5);
      *in_stack_00000018 = lVar5;
      if (lVar5 == -1) {
        lVar5 = -0x7ffdfffa;
      }
      else {
        lVar5 = 0;
      }
      uVar2 = param_4;
      if (1 < param_4) {
        while( true ) {
          in_stack_00000018 = in_stack_00000018 + 1;
          if (uVar2 - 1 == 0) break;
          *in_stack_00000018 = -1;
          uVar2 = uVar2 - 1;
        }
      }
      FUN_007f49b0();
    }
    else {
      lVar5 = (**(code **)(*(int *)param_1 + 0x28))(param_1,param_3,param_4,in_stack_00000018);
      (**(code **)(*(int *)param_1 + 8))(param_1);
      if (lVar5 == -0x7ffd7fd5) {
        lVar5 = -0x7ffdfffa;
      }
    }
  }
  else {
    lVar5 = -0x7ffdffff;
  }
  return lVar5;
}



/* ===== 81f1a6  Process  size=398 ===== */

/* Library Function - Single Match
    public: static void __stdcall COleDispatchException::Process(struct tagEXCEPINFO *,class
   CException const *)
   
   Library: Visual Studio 2008 Release */

void COleDispatchException::Process(tagEXCEPINFO *param_1,CException *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 local_210;
  undefined1 *local_20c;
  undefined1 local_208 [512];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  _memset(param_1,0,0x20);
  local_20c = local_208;
  iVar2 = CObject::IsKindOf((CObject *)param_2,(CRuntimeClass *)&DAT_002fbeb0);
  pcVar1 = DAT_002f9444;
  if (iVar2 == 0) {
    iVar2 = CObject::IsKindOf((CObject *)param_2,(CRuntimeClass *)&DAT_002f9a38);
    uVar5 = 0xf10a;
    if (iVar2 == 0) {
      uVar5 = 0xf108;
    }
    FUN_00812bf2(uVar5,local_208,0x100);
    *(undefined2 *)param_1 = uVar5;
  }
  else {
    local_20c = *(undefined1 **)(param_2 + 0xc);
    *(undefined2 *)param_1 = *(undefined2 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    if (*(int *)(*(int *)(param_2 + 0x14) + -0xc) != 0) {
      FUN_00800570(param_2 + 0x14);
      uVar3 = (*pcVar1)(local_210);
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      FUN_007f49b0();
    }
    if (*(int *)(*(int *)(param_2 + 0x18) + -0xc) != 0) {
      FUN_00800570(param_2 + 0x18);
      uVar3 = (*pcVar1)(local_210);
      *(undefined4 *)(param_1 + 4) = uVar3;
      FUN_007f49b0();
    }
  }
  puVar4 = (undefined4 *)FUN_007f87d0(local_20c);
  uVar3 = (*pcVar1)(*puVar4);
  *(undefined4 *)(param_1 + 8) = uVar3;
  FUN_007f49b0();
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = FUN_0080b1f3();
    puVar4 = (undefined4 *)FUN_007f87d0(*(undefined4 *)(iVar2 + 0x10));
    uVar3 = (*pcVar1)(*puVar4);
    *(undefined4 *)(param_1 + 4) = uVar3;
    FUN_007f49b0();
  }
  if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x10) != 0)) {
    iVar2 = FUN_0080b1f3();
    puVar4 = (undefined4 *)FUN_007f87d0(*(undefined4 *)(*(int *)(iVar2 + 4) + 100));
    uVar3 = (*pcVar1)(*puVar4);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    FUN_007f49b0();
  }
  FUN_00827616();
  return;
}



/* ===== 81f7ce  Create  size=51 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CProgressCtrl::Create(unsigned long,struct tagRECT const &,class
   CWnd *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int __thiscall
CProgressCtrl::Create(CProgressCtrl *this,ulong param_1,tagRECT *param_2,CWnd *param_3,uint param_4)

{
  int iVar1;
  
  FUN_008111ec(0x200);
  iVar1 = (**(code **)(*(int *)this + 0x54))(&DAT_002fbf50,0,param_1,param_2,param_3,param_4,0);
  return iVar1;
}



/* ===== 81f801  CreateEx  size=56 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CAnimateCtrl::CreateEx(unsigned long,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
    public: virtual int __thiscall CComboBoxEx::CreateEx(unsigned long,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
    public: virtual int __thiscall CHeaderCtrl::CreateEx(unsigned long,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
    public: virtual int __thiscall CHotKeyCtrl::CreateEx(unsigned long,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
     12 names - too many to list
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
CreateEx(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
        undefined4 param_6)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x13c))(param_3,param_4,param_5,param_6);
  if ((iVar1 != 0) && (param_2 != 0)) {
    FUN_00809d99(0,param_2,0);
  }
  return;
}



/* ===== 81f870  Append  size=23 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CSimpleStringT<char,0>::Append(class ATL::CSimpleStringT<char,0>
   const &)
    public: void __thiscall ATL::CSimpleStringT<wchar_t,0>::Append(class
   ATL::CSimpleStringT<wchar_t,0> const &)
   
   Library: Visual Studio 2008 Release */

void Append(int *param_1)

{
  FUN_007f78f0(*param_1,*(undefined4 *)(*param_1 + -0xc));
  return;
}



/* ===== 81f887  FUN_0081f887  size=23 ===== */

undefined4 __thiscall FUN_0081f887(undefined4 param_1,undefined4 param_2)

{
  Append(param_2);
  return param_1;
}



/* ===== 81f89e  FUN_0081f89e  size=23 ===== */

undefined4 __thiscall FUN_0081f89e(undefined4 param_1,undefined4 param_2)

{
  FUN_0081f887(param_2);
  return param_1;
}



/* ===== 81f8b5  GetRange  size=47 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CProgressCtrl::GetRange(int &,int &)
    public: void __thiscall CProgressCtrl::GetRange(int &,int &)const 
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall GetRange(int param_1,int *param_2,int *param_3)

{
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  (*DAT_002f9580)(*(undefined4 *)(param_1 + 0x20),0x407,0,&local_c);
  *param_2 = local_c;
  *param_3 = local_8;
  return;
}



/* ===== 81f8e4  FUN_0081f8e4  size=67 ===== */

void __thiscall FUN_0081f8e4(int param_1,int param_2,undefined4 param_3)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) && (param_2 != 0)) {
    func_0x00d2f13c(*(int *)(param_1 + 4),param_3);
    func_0x00cf3cd6(*(undefined4 *)(param_1 + 4),0,0,2,param_2,0,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00809ba1();
}



/* ===== 81f927  FUN_0081f927  size=96 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_0081f927(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x00d6a97f(param_1[2]);
  if ((iVar1 < 7) && (iVar1 != 1)) {
    (**(code **)(*param_1 + 0x34))(3);
    FUN_00812303(param_2);
    (**(code **)(*param_1 + 0x34))(iVar1);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 81f9b7  FUN_0081f9b7  size=105 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_0081f9b7(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x00d52092(param_1[2]);
  if ((iVar1 < 7) && (iVar1 != 1)) {
    (**(code **)(*param_1 + 0x34))(3);
    FUN_00812298(param_2);
    (**(code **)(*param_1 + 0x34))(iVar1);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 81fa47  _AfxRelease  size=33 ===== */

/* Library Function - Single Match
    unsigned long __stdcall _AfxRelease(struct IUnknown * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong _AfxRelease(IUnknown **param_1)

{
  IUnknown *pIVar1;
  ulong uVar2;
  
  pIVar1 = *param_1;
  if (pIVar1 == (IUnknown *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)pIVar1 + 8))(pIVar1);
    *param_1 = (IUnknown *)0x0;
  }
  return uVar2;
}



/* ===== 81fa68  FUN_0081fa68  size=88 ===== */

void FUN_0081fa68(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_20 [6];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  puVar3 = &DAT_002fc0e0;
  puVar4 = local_20;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = func_0x00ce6a3c(local_20);
  if (iVar2 != 0) {
    pcVar1 = (code *)func_0x00d19039(iVar2,&DAT_002fc0c0);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
  }
  FUN_00827616();
  return;
}



/* ===== 81fac0  GetInterface  size=179 ===== */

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
    if ((((DAT_002fee68 == *(int *)param_1) && (*(int *)((int)param_1 + 4) == DAT_002fee6c)) &&
        (*(int *)((int)param_1 + 8) == DAT_002fee70)) &&
       (*(int *)((int)param_1 + 0xc) == DAT_002fee74)) {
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
                    /* WARNING: Read-only address (ram,0x002fee68) is written */
                    /* WARNING: Read-only address (ram,0x002fee6c) is written */
                    /* WARNING: Read-only address (ram,0x002fee70) is written */
                    /* WARNING: Read-only address (ram,0x002fee74) is written */
  return pIVar1;
}



/* ===== 81fb73  QueryAggregates  size=98 ===== */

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



/* ===== 81fc03  FUN_0081fc03  size=27 ===== */

void __fastcall FUN_0081fc03(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))(*(int **)(param_1 + 8));
    return;
  }
  func_0x00cf27a6(param_1 + 4);
  return;
}



/* ===== 81fc1e  FUN_0081fc1e  size=86 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

int __fastcall FUN_0081fc1e(int *param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  
  if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x00d5d59d(param_1 + 1);
    if (iVar1 == 0) {
      FUN_0080b23f(param_1[7]);
      (**(code **)(*param_1 + 0x10))();
      if (local_14 != 0) {
        FUN_0080a927(0,local_18);
      }
    }
  }
  return iVar1;
}



/* ===== 81fc74  ExternalRelease  size=21 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CCmdTarget::ExternalRelease(void)
   
   Library: Visual Studio 2008 Release */

ulong __thiscall CCmdTarget::ExternalRelease(CCmdTarget *this)

{
  ulong uVar1;
  
  if (*(int *)(this + 8) != 0) {
    uVar1 = (**(code **)(**(int **)(this + 8) + 8))(*(int **)(this + 8));
    return uVar1;
  }
  uVar1 = FUN_0081fc1e();
  return uVar1;
}



/* ===== 81fc89  InternalQueryInterface  size=67 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CCmdTarget::InternalQueryInterface(void const *,void * *)
   
   Library: Visual Studio 2008 Release */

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
    FUN_0081fc03();
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 81fccc  ExternalQueryInterface  size=35 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CCmdTarget::ExternalQueryInterface(void const *,void * *)
   
   Library: Visual Studio 2008 Release */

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



/* ===== 81fcfb  COleControlSiteOrWnd  size=24 ===== */

/* Library Function - Single Match
    public: __thiscall COleControlSiteOrWnd::COleControlSiteOrWnd(class COleControlSite *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
COleControlSiteOrWnd::COleControlSiteOrWnd(COleControlSiteOrWnd *this,COleControlSite *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(COleControlSite **)(this + 4) = param_1;
  return;
}



/* ===== 81fd13  FUN_0081fd13  size=26 ===== */

void __thiscall FUN_0081fd13(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[2] = param_3;
  return;
}



/* ===== 81fd2d  ~COleControlSiteOrWnd  size=15 ===== */

/* Library Function - Single Match
    public: __thiscall COleControlSiteOrWnd::~COleControlSiteOrWnd(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall COleControlSiteOrWnd::~COleControlSiteOrWnd(COleControlSiteOrWnd *this)

{
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))(1);
  }
  return;
}



/* ===== 81fd3c  OnUIActivate  size=41 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlContainer::OnUIActivate(class COleControlSite *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
COleControlContainer::OnUIActivate(COleControlContainer *this,COleControlSite *param_1)

{
  COleControlSite *pCVar1;
  
  pCVar1 = *(COleControlSite **)(this + 0x68);
  if ((pCVar1 != (COleControlSite *)0x0) && (pCVar1 != param_1)) {
    (**(code **)(**(int **)(pCVar1 + 0x54) + 0x18))(*(int **)(pCVar1 + 0x54));
  }
  *(COleControlSite **)(this + 0x68) = param_1;
  return;
}



/* ===== 81fd65  OnUIDeactivate  size=30 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlContainer::OnUIDeactivate(class COleControlSite *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall
COleControlContainer::OnUIDeactivate(COleControlContainer *this,COleControlSite *param_1)

{
  if (*(COleControlSite **)(this + 0x68) == param_1) {
    *(undefined4 *)(this + 0x68) = 0;
  }
  if (*(COleControlSite **)(this + 0x70) == param_1) {
    *(undefined4 *)(this + 0x70) = 0;
  }
  return;
}



/* ===== 81fd83  CheckRadioButton  size=43 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlContainer::CheckRadioButton(int,int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
COleControlContainer::CheckRadioButton
          (COleControlContainer *this,int param_1,int param_2,int param_3)

{
  for (; param_1 <= param_2; param_1 = param_1 + 1) {
    (**(code **)(*(int *)this + 0x68))(param_1,param_1 == param_3);
  }
  return;
}



/* ===== 81fdae  FUN_0081fdae  size=29 ===== */

void __thiscall FUN_0081fdae(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x70))(param_2,&param_2);
  FUN_0080e6a0(param_2);
  return;
}



/* ===== 81fdcb  FUN_0081fdcb  size=98 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_0081fdcb(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  wint_t local_208 [256];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  iVar1 = (**(code **)(*param_1 + 0x7c))(param_2,local_208,0x100);
  if (iVar1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    FUN_00827616();
    return;
  }
  _iswspace(local_208[0]);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 81fe8d  FUN_0081fe8d  size=34 ===== */

void __thiscall FUN_0081fe8d(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x74))(param_2);
  if (iVar1 != 0) {
    FUN_0080a46a(param_3,param_4);
  }
  return;
}



/* ===== 81feaf  SetDlgItemInt  size=91 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall COleControlContainer::SetDlgItemInt(int,unsigned int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
COleControlContainer::SetDlgItemInt(COleControlContainer *this,int param_1,uint param_2,int param_3)

{
  errno_t eVar1;
  wchar_t local_4c [34];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if (param_3 == 0) {
    eVar1 = __ultow_s(param_2,local_4c,0x22,10);
  }
  else {
    eVar1 = __ltow_s(param_2,local_4c,0x22,10);
  }
  FUN_007f8b40(eVar1);
  (**(code **)(*(int *)this + 0x88))(param_1,local_4c);
  FUN_00827616();
  return;
}



/* ===== 81ff0a  FUN_0081ff0a  size=31 ===== */

void __thiscall FUN_0081ff0a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x74))(param_2);
  if (iVar1 != 0) {
    FUN_00809dc5(param_3);
  }
  return;
}



/* ===== 81ff32  FUN_0081ff32  size=43 ===== */

int FUN_0081ff32(int param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    if (param_2 == 0) {
                    /* WARNING: Read-only address (ram,0x002f9650) is written */
      return 0;
    }
    iVar1 = func_0x00d47067(param_2);
    if (iVar1 == param_1) break;
    param_2 = (*DAT_002f9650)(param_2,2);
  }
  return param_2;
}



/* ===== 81ff5d  QueryInterface  size=26 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlContainer::XOleIPFrame::QueryInterface(struct _GUID
   const &,void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlContainer::XOleIPFrame::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  
  uVar1 = CCmdTarget::InternalQueryInterface
                    ((CCmdTarget *)(param_1 + -0x78),param_2,in_stack_0000000c);
  return uVar1;
}



/* ===== 81ff77  FUN_0081ff77  size=20 ===== */

void FUN_0081ff77(void)

{
  FUN_0081fc1e();
  return;
}



/* ===== 81ff8b  FUN_0081ff8b  size=25 ===== */

undefined4 FUN_0081ff8b(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + -0x58) + 0x20);
  return 0;
}



/* ===== 81ffa4  SetActiveObject  size=59 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall COleControlContainer::XOleIPFrame::SetActiveObject(struct
   IOleInPlaceActiveObject *,wchar_t const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long COleControlContainer::XOleIPFrame::SetActiveObject
               (IOleInPlaceActiveObject *param_1,wchar_t *param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + -0x10) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + -0x10) + 0x58);
    if (param_2 != (wchar_t *)0x0) {
      (**(code **)(*(int *)param_2 + 4))(param_2);
    }
    *(wchar_t **)(*(int *)(param_1 + -0x10) + 0x58) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  return 0;
}



/* ===== 81ffef  CEnumUnknown  size=36 ===== */

/* Library Function - Single Match
    public: __thiscall CEnumUnknown::CEnumUnknown(void const *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

CEnumUnknown * __thiscall CEnumUnknown::CEnumUnknown(CEnumUnknown *this,void *param_1,uint param_2)

{
  CEnumArray::CEnumArray((CEnumArray *)this,4,param_1,param_2,1);
  *(undefined **)this = &DAT_002fc164;
  return this;
}



