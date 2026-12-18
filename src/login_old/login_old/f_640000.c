/* ===== 8d4f68  FUN_008d4f68  size=222 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDialog * FUN_008d4f68(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039e15;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,1000,(CWnd *)0x0);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x1003fadc;
  FUN_008d6068(param_1 + 0x74);
  local_4._0_1_ = 1;
  FUN_008d60d8(param_1 + 200);
  local_4._0_1_ = 2;
  FUN_008d8348(param_1 + 0x43c);
  local_4._0_1_ = 3;
  FUN_008d9228(param_1 + 0x560);
  local_4._0_1_ = 4;
  FUN_008da638(param_1 + 0x6dc);
  local_4._0_1_ = 5;
  FUN_008db818(param_1 + 0x824);
  local_4._0_1_ = 6;
  FUN_008dc0c8(param_1 + 0x8f8);
  local_4 = CONCAT31(local_4._1_3_,7);
  FUN_008dca48(param_1 + 3000);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d5048  FUN_008d5048  size=30 ===== */

undefined4 __thiscall FUN_008d5048(undefined4 param_1,byte param_2)

{
  FUN_008d5068();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8d5068  FUN_008d5068  size=206 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d5068(CDialog *param_1)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x10038bb5;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *(undefined4 *)param_1 = 0x1003fadc;
  local_4 = 7;
  FUN_008dcb98(uVar1);
  local_4._0_1_ = 6;
  FUN_008dc1b8();
  local_4._0_1_ = 5;
  FUN_008db8b8();
  local_4._0_1_ = 4;
  FUN_008da708();
  local_4._0_1_ = 3;
  FUN_008d9398();
  local_4._0_1_ = 2;
  FUN_008d83f8();
  local_4._0_1_ = 1;
  FUN_008d62c8();
  local_4 = (uint)local_4._1_3_ << 8;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x74));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8d5168  FUN_008d5168  size=645 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_008d5168(CDialog *param_1)

{
  CTabCtrl *this;
  int iStack_48;
  CTabCtrl *pCStack_44;
  undefined4 uStack_40;
  CTabCtrl *pCStack_3c;
  undefined4 uStack_38;
  
  CDialog::OnInitDialog(param_1);
  this = (CTabCtrl *)(param_1 + 0x74);
  uStack_38 = 0x8d518d;
  CTabCtrl::InsertItem(this,1,0,(wchar_t *)0x1003fa70,0,0);
  uStack_38 = 0x8d51a1;
  CTabCtrl::InsertItem(this,1,1,(wchar_t *)0x1003fa78,0,0);
  uStack_38 = 0x8d51b5;
  CTabCtrl::InsertItem(this,1,2,(wchar_t *)0x1003fa80,0,0);
  uStack_38 = 0x8d51c9;
  CTabCtrl::InsertItem(this,1,3,(wchar_t *)0x1003fa88,0,0);
  uStack_38 = 0x8d51dd;
  CTabCtrl::InsertItem(this,1,4,(wchar_t *)0x1003fa90,0,0);
  uStack_38 = 0x8d51f1;
  CTabCtrl::InsertItem(this,1,5,(wchar_t *)0x1003fa98,0,0);
  uStack_38 = 0x8d5205;
  CTabCtrl::InsertItem(this,1,6,(wchar_t *)0x1003faa0,0,0);
  (**(code **)(*(int *)(param_1 + 200) + 0x13c))();
  (**(code **)(*(int *)(param_1 + 0x43c) + 0x13c))();
  uStack_38 = 0x3eb;
  pCStack_3c = (CTabCtrl *)0x8d5257;
  (**(code **)(*(int *)(param_1 + 0x560) + 0x13c))();
  uStack_40 = 0x3ec;
  pCStack_44 = (CTabCtrl *)0x8d5271;
  pCStack_3c = this;
  (**(code **)(*(int *)(param_1 + 0x6dc) + 0x13c))();
  iStack_48 = 0x3ed;
  pCStack_44 = this;
  (**(code **)(*(int *)(param_1 + 0x824) + 0x13c))();
  (**(code **)(*(int *)(param_1 + 0x8f8) + 0x13c))(0x3ee,this);
  (**(code **)(*(int *)(param_1 + 3000) + 0x13c))(0x3ef,this);
  (*_DAT_1003b470)(*(undefined4 *)(param_1 + 0x94),&iStack_48);
  CWnd::SetWindowPos((CWnd *)(param_1 + 200),(CWnd *)0x0,10,0x1e,iStack_48 + -0x14,
                     (int)(pCStack_44 + -0x28),0x40);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x43c),(CWnd *)0x0,10,0x1e,iStack_48 + -0x14,
                     (int)(pCStack_44 + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x560),(CWnd *)0x0,10,0x1e,iStack_48 + -0x14,
                     (int)(pCStack_44 + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x6dc),(CWnd *)0x0,10,0x1e,iStack_48 + -0x14,
                     (int)(pCStack_44 + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x824),(CWnd *)0x0,10,0x1e,iStack_48 + -0x14,
                     (int)(pCStack_44 + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x8f8),(CWnd *)0x0,10,0x1e,iStack_48 + -0x14,
                     (int)(pCStack_44 + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 3000),(CWnd *)0x0,10,0x1e,iStack_48 + -0x14,
                     (int)(pCStack_44 + -0x28),0x80);
  (*_DAT_1003b46c)(*(undefined4 *)(param_1 + 0x20),10,100,0);
  return 1;
}



/* ===== 8d53f8  FUN_008d53f8  size=475 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008d53f8(CWnd *param_1,int param_2)

{
  int iVar1;
  void *local_c;
  undefined4 uStack_8;
  uint local_4;
  
  iVar1 = _DAT_1006b718;
  local_4 = 0xffffffff;
  uStack_8 = 0x10039d80;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 == 10) {
    if (*(int *)(_DAT_1006b718 + 0x104) == 0) {
      if (**(int **)(_DAT_1006b718 + 0xd4) == 3) {
        FUN_008e1c78();
        local_4 = 0;
        FID_conflict_operator_();
        FUN_008d5828();
        FUN_008d5828();
        FUN_008d5868();
        FUN_008d5828();
        FUN_008d6868();
        FUN_008d8598();
        FUN_008d98e8();
        FUN_008da838();
        FUN_008db9a8();
        FUN_008dc388();
        FUN_008dce08();
        *(undefined4 *)(_DAT_1006b718 + 0x104) = 1;
        FUN_008d5bd8(0x1003fab8);
        local_4 = local_4 & 0xffffff00;
        FUN_008e36b8();
        local_4 = 0xffffffff;
        FUN_008e3c88();
      }
    }
    else if (**(int **)(_DAT_1006b718 + 0xd4) != 3) {
      *(undefined4 *)(_DAT_1006b718 + 0x104) = 0;
      *(undefined4 *)(iVar1 + 0x324) = 0;
      *(undefined4 *)(iVar1 + 0x328) = 0;
      *(undefined4 *)(iVar1 + 0x32c) = 0;
      *(undefined4 *)(iVar1 + 0x330) = 0;
      *(undefined4 *)(iVar1 + 0x334) = 0;
      iVar1 = (*_DAT_1003b468)();
      if (iVar1 != 0) {
        CWnd::ShowWindow(param_1,0);
        FUN_008d55d8();
      }
    }
  }
  CWnd::Default(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8d55d8  FUN_008d55d8  size=90 ===== */

void __fastcall FUN_008d55d8(CWnd *param_1)

{
  FUN_008d7168();
  FUN_008d8778();
  FUN_008da018();
  FUN_008daa08();
  FUN_008dbb68();
  FUN_008dc548();
  FUN_008dd608();
  CWnd::Default(param_1);
  return;
}



/* ===== 8d5828  FUN_008d5828  size=59 ===== */

void FUN_008d5828(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  if (param_1 == (short *)0x0) {
    FUN_008d5868(0,0);
    return;
  }
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_008d5868(param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}



/* ===== 8d5868  FUN_008d5868  size=190 ===== */

void __thiscall FUN_008d5868(int *param_1,short *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + -0xc);
  uVar6 = (int)param_2 - iVar2 >> 1;
  if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80070057);
  }
  iVar5 = 0;
  if (param_2 != (short *)0x0) {
    psVar4 = param_2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = (int)psVar4 - (int)(param_2 + 1) >> 1;
  }
  if (iVar5 < param_3) {
    param_3 = iVar5;
  }
  if ((int)uVar3 <= 0x7fffffff - param_3) {
    iVar5 = param_3 + uVar3;
    if ((int)(1U - *(int *)(iVar2 + -4) | *(int *)(iVar2 + -8) - iVar5) < 0) {
      FUN_008d5dd8(iVar5);
    }
    psVar4 = (short *)(*param_1 + uVar6 * 2);
    if (uVar3 < uVar6) {
      psVar4 = param_2;
    }
    _memcpy_s((void *)(*param_1 + uVar3 * 2),param_3 * 2,psVar4,param_3 * 2);
    if (-1 < iVar5) {
      if (iVar5 <= *(int *)(*param_1 + -8)) {
        *(int *)(*param_1 + -0xc) = iVar5;
        *(undefined2 *)(*param_1 + iVar5 * 2) = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8d5928  FUN_008d5928  size=39 ===== */

int * __thiscall FUN_008d5928(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  iVar1 = (**(code **)(*param_2 + 0xc))();
  *param_1 = iVar1 + 0x10;
  return param_1;
}



/* ===== 8d5958  FUN_008d5958  size=103 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_008d5958(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint unaff_EDI;
  
  iVar1 = (*_DAT_1003b2a8)(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (ushort *)(*_DAT_1003b2ac)(iVar1);
  if (puVar2 != (ushort *)0x0) {
    iVar1 = (*_DAT_1003b2b0)(param_1,param_2);
    puVar3 = (ushort *)(iVar1 + (int)puVar2);
    for (uVar4 = unaff_EDI & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (puVar3 <= puVar2) {
        return 0;
      }
      puVar2 = puVar2 + *puVar2 + 1;
    }
    if (puVar2 < puVar3) {
      return -(uint)(*puVar2 != 0) & (uint)puVar2;
    }
  }
  return 0;
}



/* ===== 8d59c8  FUN_008d59c8  size=50 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d59c8(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*_DAT_1003b2a4)(param_1,(param_2 >> 4) + 1 & 0xffff,6);
  if (iVar1 == 0) {
    return;
  }
  FUN_008d5958(param_1,iVar1,param_2);
  return;
}



/* ===== 8d5a08  FUN_008d5a08  size=28 ===== */

void FUN_008d5a08(uint param_1)

{
  if (param_1 < 0x51) {
                    /* WARNING: Could not emulate address calculation at 0x008d5a11 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((uint)*(byte *)(param_1 + 0x10001ae4) * 4 + 0x10001ad4))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8d5a98  FUN_008d5a98  size=197 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008d5a98(int *param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  errno_t eVar6;
  uint uVar7;
  
  iVar2 = (*_DAT_1003b2a4)(param_2,(param_3 >> 4) + 1 & 0xffff,6);
  if ((iVar2 == 0) ||
     (puVar3 = (ushort *)FUN_008d5958(param_2,iVar2,param_3), puVar3 == (ushort *)0x0)) {
    return 0;
  }
  uVar7 = (uint)*puVar3;
  if ((int)(1U - *(int *)(*param_1 + -4) | *(int *)(*param_1 + -8) - uVar7) < 0) {
    FUN_008d5dd8(uVar7);
  }
  uVar4 = (uint)*puVar3;
  if (uVar4 == 0xffffffff) {
    puVar5 = puVar3 + 1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    uVar4 = ((int)puVar5 - (int)(puVar3 + 2) >> 1) + 1;
  }
  eVar6 = _memcpy_s((void *)*param_1,uVar7 * 2,puVar3 + 1,uVar4 * 2);
  FUN_008d5a08(eVar6);
  if (*(int *)(*param_1 + -8) < (int)uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80070057);
  }
  *(uint *)(*param_1 + -0xc) = uVar7;
  *(undefined2 *)(uVar7 * 2 + *param_1) = 0;
  return 1;
}



/* ===== 8d5b68  FUN_008d5b68  size=37 ===== */

void FUN_008d5b68(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_008edf45(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_008d5a98(iVar1,param_1);
  return;
}



/* ===== 8d5b98  FUN_008d5b98  size=51 ===== */

undefined4 FUN_008d5b98(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if ((param_1 != 0) && ((param_1 & 0xffff0000) == 0)) {
    iVar2 = FUN_008edf45(param_1 & 0xffff);
    if (iVar2 != 0) {
      FUN_008d5a98(iVar2,param_1 & 0xffff);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 8d5bd8  FUN_008d5bd8  size=198 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008d5bd8(int *param_1,short *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x100394b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_008edf50(_DAT_1004bd50 ^ (uint)&stack0xffffffe8);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  iVar3 = (**(code **)(*piVar2 + 0xc))();
  *param_1 = iVar3 + 0x10;
  uStack_4 = 0;
  if (param_2 == (short *)0x0) {
    iVar3 = 0;
  }
  else {
    if (((uint)param_2 & 0xffff0000) == 0) {
      iVar3 = FUN_008edf45((uint)param_2 & 0xffff);
      if (iVar3 == 0) {
        ExceptionList = local_c;
        return param_1;
      }
      FUN_008d5a98(iVar3,(uint)param_2 & 0xffff);
      ExceptionList = local_c;
      return param_1;
    }
    psVar4 = param_2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar3 = (int)psVar4 - (int)(param_2 + 1) >> 1;
  }
  FUN_008d5ec8(param_2,iVar3);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d5ca8  Empty  size=98 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleStringT<wchar_t,0>::Empty(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<wchar_t,0>::Empty(CSimpleStringT<wchar_t,0> *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)this;
  puVar1 = (undefined4 *)(iVar4 + -0x10);
  piVar3 = (int *)*puVar1;
  if (*(int *)(iVar4 + -0xc) != 0) {
    piVar2 = (int *)(iVar4 + -4);
    if (*(int *)(iVar4 + -4) < 0) {
      if (*(int *)(iVar4 + -8) < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_008d5e78(0x80070057);
      }
      *(undefined4 *)(iVar4 + -0xc) = 0;
      **(undefined2 **)this = 0;
      return;
    }
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 == 1 || iVar4 + -1 < 0) {
      (**(code **)(*(int *)*puVar1 + 4))(puVar1);
    }
    iVar4 = (**(code **)(*piVar3 + 0xc))();
    *(int *)this = iVar4 + 0x10;
  }
  return;
}



/* ===== 8d5d18  Fork  size=122 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<wchar_t,0>::Fork(int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<wchar_t,0>::Fork(CSimpleStringT<wchar_t,0> *this,int param_1)

{
  int *piVar1;
  rsize_t _DstSize;
  void *_Src;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_EBP;
  undefined4 *puVar5;
  
  _Src = *(void **)this;
  iVar2 = *(int *)((int)_Src + -0xc);
  puVar5 = (undefined4 *)((int)_Src + -0x10);
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 0x10))();
  iVar4 = (**(code **)*puVar3)(param_1,2);
  if (iVar4 == 0) {
    FUN_008e4038();
  }
  if (iVar2 < param_1) {
    param_1 = iVar2;
  }
  _DstSize = param_1 * 2 + 2;
  _memcpy_s((void *)(iVar4 + 0x10),_DstSize,_Src,_DstSize);
  *(int *)(iVar4 + 4) = iVar2;
  piVar1 = (int *)((int)_Src + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(*(int *)*puVar5 + 4))(puVar5);
  }
  *unaff_EBP = (void *)(iVar4 + 0x10);
  return;
}



/* ===== 8d5dd8  FUN_008d5dd8  size=131 ===== */

void __thiscall FUN_008d5dd8(CSimpleStringT<wchar_t,0> *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)param_1;
  if (param_2 < *(int *)(iVar2 + -0xc)) {
    param_2 = *(int *)(iVar2 + -0xc);
  }
  if (1 < *(int *)(iVar2 + -4)) {
    ATL::CSimpleStringT<wchar_t,0>::Fork(param_1,param_2);
    return;
  }
  iVar2 = *(int *)(iVar2 + -8);
  if (param_2 <= iVar2) {
    return;
  }
  if (iVar2 < 0x401) {
    iVar2 = iVar2 * 2;
  }
  else {
    iVar2 = iVar2 + 0x400;
  }
  if (iVar2 < param_2) {
    iVar2 = param_2;
  }
  iVar1 = *(int *)param_1;
  if ((*(int *)(iVar1 + -8) < iVar2) && (0 < iVar2)) {
    iVar2 = (**(code **)(**(int **)(iVar1 + -0x10) + 8))(iVar1 + -0x10,iVar2,2);
    if (iVar2 != 0) goto LAB_008d5dc6;
  }
  iVar2 = FUN_008e4038();
LAB_008d5dc6:
  *(int *)param_1 = iVar2 + 0x10;
  return;
}



/* ===== 8d5e28  FUN_008d5e28  size=43 ===== */

int __thiscall FUN_008d5e28(int *param_1,int param_2)

{
  if ((int)(1U - *(int *)(*param_1 + -4) | *(int *)(*param_1 + -8) - param_2) < 0) {
    FUN_008d5dd8(param_2);
  }
  return *param_1;
}



/* ===== 8d5e58  FUN_008d5e58  size=27 ===== */

void FUN_008d5e58(void *param_1,int param_2,void *param_3,int param_4)

{
  _memcpy_s(param_1,param_2 * 2,param_3,param_4 * 2);
  return;
}



/* ===== 8d5e78  FUN_008d5e78  size=23 ===== */

void FUN_008d5e78(int param_1)

{
  code *pcVar1;
  
  if (param_1 == -0x7ff8fff2) {
    param_1 = FUN_008eddf5();
  }
  FUN_008edc67(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 8d5e98  FUN_008d5e98  size=39 ===== */

void __thiscall FUN_008d5e98(int *param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 <= *(int *)(*param_1 + -8))) {
    *(int *)(*param_1 + -0xc) = param_2;
    *(undefined2 *)(*param_1 + param_2 * 2) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8d5ec8  FUN_008d5ec8  size=162 ===== */

void __thiscall FUN_008d5ec8(CSimpleStringT<wchar_t,0> *param_1,void *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  void *_Dst;
  rsize_t _DstSize;
  rsize_t _MaxCount;
  uint uVar3;
  
  if (param_3 == 0) {
    ATL::CSimpleStringT<wchar_t,0>::Empty(param_1);
    return;
  }
  if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80070057);
  }
  iVar1 = *(int *)param_1;
  uVar3 = (int)param_2 - iVar1 >> 1;
  uVar2 = *(uint *)(iVar1 + -0xc);
  if ((int)(1U - *(int *)(iVar1 + -4) | *(int *)(iVar1 + -8) - param_3) < 0) {
    FUN_008d5dd8(param_3);
  }
  _Dst = *(void **)param_1;
  _DstSize = *(int *)((int)_Dst + -8) * 2;
  _MaxCount = param_3 * 2;
  if (uVar2 < uVar3) {
    _memcpy_s(_Dst,_DstSize,param_2,_MaxCount);
  }
  else {
    _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + uVar3 * 2),_MaxCount);
  }
  if ((-1 < param_3) && (param_3 <= *(int *)(*(int *)param_1 + -8))) {
    *(int *)(*(int *)param_1 + -0xc) = param_3;
    *(undefined2 *)(_MaxCount + *(int *)param_1) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8d5f98  FID_conflict:operator=  size=63 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class ATL::CSimpleStringT<wchar_t,0> & __thiscall
   ATL::CSimpleStringT<wchar_t,0>::operator=(wchar_t const *)
    public: class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > >
   & __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> >
   >::operator=(wchar_t const *)
    public: class ATL::CSimpleStringT<wchar_t,0> & __thiscall
   ATL::CSimpleStringT<wchar_t,0>::operator+=(wchar_t const *)
    public: class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > >
   & __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> >
   >::operator+=(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall FID_conflict_operator_(undefined4 param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  if (param_2 == (short *)0x0) {
    FUN_008d5ec8(0,0);
    return param_1;
  }
  psVar2 = param_2;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_008d5ec8(param_2,(int)psVar2 - (int)(param_2 + 1) >> 1);
  return param_1;
}



/* ===== 8d5fd8  FUN_008d5fd8  size=28 ===== */

void __fastcall FUN_008d5fd8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 3;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(*(int *)*param_1 + 4))(param_1);
  }
  return;
}



/* ===== 8d6018  `scalar_deleting_destructor'  size=30 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CComboBox::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CComboBox::_scalar_deleting_destructor_(CComboBox *this,uint param_1)

{
  ~CComboBox(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8d6068  FUN_008d6068  size=87 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CWnd * FUN_008d6068(CWnd *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100383c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::CWnd(param_1);
  *(undefined4 *)param_1 = 0x1003b834;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d60d8  FUN_008d60d8  size=452 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDialog * FUN_008d60d8(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039d4a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3e9,(CWnd *)0x0);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x1003ff8c;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 1;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 2;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 3;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 4;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 5;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 6;
  FUN_008d82d8(param_1 + 0xbc);
  local_4._0_1_ = 7;
  FUN_008d82d8(param_1 + 0x110);
  local_4._0_1_ = 8;
  FUN_008d82d8(param_1 + 0x164);
  local_4._0_1_ = 9;
  FUN_008d82d8(param_1 + 0x1b8);
  local_4._0_1_ = 10;
  FUN_008d82d8(param_1 + 0x20c);
  local_4._0_1_ = 0xb;
  FUN_008d82d8(param_1 + 0x260);
  local_4._0_1_ = 0xc;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 0xd;
  FUN_008d82d8(param_1 + 0x2c4);
  local_4 = CONCAT31(local_4._1_3_,0xe);
  FUN_008d8258(param_1 + 800);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d62a8  FUN_008d62a8  size=30 ===== */

undefined4 __thiscall FUN_008d62a8(undefined4 param_1,byte param_2)

{
  FUN_008d62c8();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8d62c8  FUN_008d62c8  size=321 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d62c8(CDialog *param_1)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x10038b1a;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *(undefined4 *)param_1 = 0x1003ff8c;
  local_4 = 0xe;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 800));
  local_4._0_1_ = 0xd;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x2c4));
  local_4._0_1_ = 0xc;
  FUN_008e3c88(uVar1);
  local_4._0_1_ = 0xb;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x260));
  local_4._0_1_ = 10;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x20c));
  local_4._0_1_ = 9;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x1b8));
  local_4._0_1_ = 8;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x164));
  local_4._0_1_ = 7;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x110));
  local_4._0_1_ = 6;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0xbc));
  local_4._0_1_ = 5;
  FUN_008e3c88();
  local_4._0_1_ = 4;
  FUN_008e3c88();
  local_4._0_1_ = 3;
  FUN_008e3c88();
  local_4._0_1_ = 2;
  FUN_008e3c88();
  local_4._0_1_ = 1;
  FUN_008e3c88();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_008e3c88();
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8d6868  FUN_008d6868  size=2293 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d6868(void)

{
  undefined1 *puVar1;
  code *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  int unaff_EBX;
  CWnd *unaff_EDI;
  wchar_t *pwStack_60;
  wchar_t *pwStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  int local_2c;
  void *pvStack_24;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039c50;
  local_c = ExceptionList;
  puStack_3c = (undefined1 *)(_DAT_1004bd50 ^ (uint)&stack0xffffffc8);
  ExceptionList = &local_c;
  puStack_40 = (undefined1 *)0x8d6897;
  FUN_008d81c8();
  local_4 = 0;
  puStack_40 = (undefined1 *)0x8d68a8;
  FUN_008ee5c5();
  local_4 = CONCAT31(local_4._1_3_,1);
  puVar1 = *(undefined1 **)(_DAT_1006b718 + 800);
  if ((int)(*(int *)(local_2c + -8) - 200U | 1U - *(int *)(local_2c + -4)) < 0) {
    puStack_40 = (undefined1 *)0xc8;
    pwStack_44 = L"咋ဤⶋ늠ဃ桖È";
    FUN_008d5dd8();
  }
  pcVar2 = _DAT_1003b2a0;
  pwStack_44 = (wchar_t *)0xc8;
  puStack_40 = puVar1;
  (*_DAT_1003b2a0)();
  pwStack_60 = L"쒃蔈࿀㦌\b謀⑌㬐\xf841輏ࠬ";
  sVar3 = _wcsnlen(pwStack_44,*(size_t *)(pwStack_44 + -4));
  if ((-1 < (int)sVar3) && ((int)sVar3 <= *(int *)(pwStack_44 + -4))) {
    *(size_t *)(pwStack_44 + -6) = sVar3;
    pwStack_44[sVar3] = L'\0';
    pwStack_60 = L"䒍ᰤ児첋撉ᰤﱨϾ\xe810\xf282\xffff䓆䀤儂咍ᰤ첋撉␤\xe852ᗬ";
    CStringArray::SetSize((CStringArray *)&stack0xffffffc8,0,-1);
    puStack_40 = &stack0xffffffa4;
    pwStack_60 = (wchar_t *)0x1003fefc;
    FUN_008d5bd8();
    puStack_3c = (undefined1 *)&pwStack_60;
    FUN_008d7f58(&pwStack_44);
    FUN_008d8f58();
    if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    uVar4 = FUN_008f58ed();
    *(undefined4 *)(unaff_EDI + 0x74) = uVar4;
    if (unaff_EBX < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    uVar4 = FUN_008f58ed();
    *(undefined4 *)(unaff_EDI + 0x8c) = uVar4;
    if (unaff_EBX < 3) {
      FUN_008d7c08();
    }
    else {
      FID_conflict_operator_();
    }
    if ((int)(*(int *)(pwStack_44 + -4) - 200U | 1U - *(int *)(pwStack_44 + -2)) < 0) {
      FUN_008d5dd8();
    }
    pwStack_60 = pwStack_44;
    (*pcVar2)(0x1003fef4,0x1003ff00,0x1003fee0);
    pwStack_60 = L"쒃蔈࿀ඌ\a謀⑌㬐\xf841輏܀";
    sVar3 = _wcsnlen(pwStack_44,*(size_t *)(pwStack_44 + -4));
    if ((-1 < (int)sVar3) && ((int)sVar3 <= *(int *)(pwStack_44 + -4))) {
      *(size_t *)(pwStack_44 + -6) = sVar3;
      pwStack_44[sVar3] = L'\0';
      pwStack_60 = L"䒍ᰤ児첋撉․ﱨϾ\xe810\xf156\xffff䓆䀤億咍ᰤ첋撉․\xe852ᓀ";
      CStringArray::SetSize((CStringArray *)&stack0xffffffc8,0,-1);
      puStack_3c = &stack0xffffffa4;
      pwStack_60 = (wchar_t *)0x1003fefc;
      FUN_008d5bd8();
      puStack_40 = (undefined1 *)&pwStack_60;
      FUN_008d7f58(&pwStack_44);
      FUN_008d8f58();
      if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_008ede2d();
      }
      uVar4 = FUN_008f58ed();
      *(undefined4 *)(unaff_EDI + 0x78) = uVar4;
      if (unaff_EBX < 2) {
                    /* WARNING: Subroutine does not return */
        FUN_008ede2d();
      }
      uVar4 = FUN_008f58ed();
      *(undefined4 *)(unaff_EDI + 0x90) = uVar4;
      if (unaff_EBX < 3) {
        FUN_008d7c08();
      }
      else {
        FID_conflict_operator_();
      }
      if ((int)(*(int *)(pwStack_44 + -4) - 200U | 1U - *(int *)(pwStack_44 + -2)) < 0) {
        FUN_008d5dd8();
      }
      pwStack_60 = pwStack_44;
      (*pcVar2)(0x1003fef4,0x1003ff08,0x1003fee0);
      pwStack_60 = L"쒃蔈࿀\xe18c\x05謀⑌㬐\xf841輏ה";
      sVar3 = _wcsnlen(pwStack_44,*(size_t *)(pwStack_44 + -4));
      if ((-1 < (int)sVar3) && ((int)sVar3 <= *(int *)(pwStack_44 + -4))) {
        *(size_t *)(pwStack_44 + -6) = sVar3;
        pwStack_44[sVar3] = L'\0';
        pwStack_60 = L"䒍ᰤ児첋撉․ﱨϾ\xe810\xf02a\xffff䓆䀤儆咍ᰤ첋撉․\xe852᎔";
        CStringArray::SetSize((CStringArray *)&stack0xffffffc8,0,-1);
        puStack_3c = &stack0xffffffa4;
        pwStack_60 = (wchar_t *)0x1003fefc;
        FUN_008d5bd8();
        puStack_40 = (undefined1 *)&pwStack_60;
        FUN_008d7f58(&pwStack_44);
        FUN_008d8f58();
        if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_008ede2d();
        }
        uVar4 = FUN_008f58ed();
        *(undefined4 *)(unaff_EDI + 0x7c) = uVar4;
        if (unaff_EBX < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_008ede2d();
        }
        uVar4 = FUN_008f58ed();
        *(undefined4 *)(unaff_EDI + 0x94) = uVar4;
        if (unaff_EBX < 3) {
          FUN_008d7c08();
        }
        else {
          FID_conflict_operator_();
        }
        if ((int)(*(int *)(pwStack_44 + -4) - 200U | 1U - *(int *)(pwStack_44 + -2)) < 0) {
          FUN_008d5dd8();
        }
        pwStack_60 = pwStack_44;
        (*pcVar2)(0x1003fef4,0x1003ff10,0x1003fee0);
        pwStack_60 = L"쒃蔈࿀떌\x04謀⑌㬐\xf841輏Ҩ";
        sVar3 = _wcsnlen(pwStack_44,*(size_t *)(pwStack_44 + -4));
        if ((-1 < (int)sVar3) && ((int)sVar3 <= *(int *)(pwStack_44 + -4))) {
          *(size_t *)(pwStack_44 + -6) = sVar3;
          pwStack_44[sVar3] = L'\0';
          pwStack_60 = L"䒍ᰤ児첋撉․ﱨϾ\xe810\xeefe\xffff䓆䀤儈咍ᰤ첋撉․\xe852ቨ"
          ;
          CStringArray::SetSize((CStringArray *)&stack0xffffffc8,0,-1);
          puStack_3c = &stack0xffffffa4;
          pwStack_60 = (wchar_t *)0x1003fefc;
          FUN_008d5bd8();
          puStack_40 = (undefined1 *)&pwStack_60;
          FUN_008d7f58(&pwStack_44);
          FUN_008d8f58();
          if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_008ede2d();
          }
          uVar4 = FUN_008f58ed();
          *(undefined4 *)(unaff_EDI + 0x80) = uVar4;
          if (unaff_EBX < 2) {
                    /* WARNING: Subroutine does not return */
            FUN_008ede2d();
          }
          uVar4 = FUN_008f58ed();
          *(undefined4 *)(unaff_EDI + 0x98) = uVar4;
          if (unaff_EBX < 3) {
            FUN_008d7c08();
          }
          else {
            FID_conflict_operator_();
          }
          if ((int)(*(int *)(pwStack_44 + -4) - 200U | 1U - *(int *)(pwStack_44 + -2)) < 0) {
            FUN_008d5dd8();
          }
          pwStack_60 = pwStack_44;
          (*pcVar2)(0x1003fef4,0x1003ff18,0x1003fee0);
          pwStack_60 = L"쒃蔈࿀蚌\x03謀⑌㬐\xf841輏͹";
          sVar3 = _wcsnlen(pwStack_44,*(size_t *)(pwStack_44 + -4));
          if ((-1 < (int)sVar3) && ((int)sVar3 <= *(int *)(pwStack_44 + -4))) {
            *(size_t *)(pwStack_44 + -6) = sVar3;
            pwStack_44[sVar3] = L'\0';
            pwStack_60 = 
            L"䒍ᰤ児첋撉․ﱨϾ\xe810\xedcf\xffff䓆䀤儊咍ᰤ첋撉․\xe852ᄹ";
            CStringArray::SetSize((CStringArray *)&stack0xffffffc8,0,-1);
            puStack_3c = &stack0xffffffa4;
            pwStack_60 = (wchar_t *)0x1003fefc;
            FUN_008d5bd8();
            puStack_40 = (undefined1 *)&pwStack_60;
            FUN_008d7f58(&pwStack_44);
            FUN_008d8f58();
            if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
              FUN_008ede2d();
            }
            uVar4 = FUN_008f58ed();
            *(undefined4 *)(unaff_EDI + 0x84) = uVar4;
            if (unaff_EBX < 2) {
                    /* WARNING: Subroutine does not return */
              FUN_008ede2d();
            }
            uVar4 = FUN_008f58ed();
            *(undefined4 *)(unaff_EDI + 0x9c) = uVar4;
            if (unaff_EBX < 3) {
              FUN_008d7c08();
            }
            else {
              FID_conflict_operator_();
            }
            if ((int)(*(int *)(pwStack_44 + -4) - 200U | 1U - *(int *)(pwStack_44 + -2)) < 0) {
              FUN_008d5dd8();
            }
            pwStack_60 = pwStack_44;
            (*pcVar2)(0x1003fef4,0x1003ff20,0x1003fee0);
            pwStack_60 = L"쒃蔈࿀垌\x02謀⑌㬐\xf841輏Ɋ";
            sVar3 = _wcsnlen(pwStack_44,*(size_t *)(pwStack_44 + -4));
            if ((-1 < (int)sVar3) && ((int)sVar3 <= *(int *)(pwStack_44 + -4))) {
              *(size_t *)(pwStack_44 + -6) = sVar3;
              pwStack_44[sVar3] = L'\0';
              pwStack_60 = 
              L"䒍ᰤ児첋撉․ﱨϾ\xe810\xeca0\xffff䓆䀤儌咍ᰤ첋撉․\xe852ည";
              CStringArray::SetSize((CStringArray *)&stack0xffffffc8,0,-1);
              puStack_3c = &stack0xffffffa4;
              pwStack_60 = (wchar_t *)0x1003fefc;
              FUN_008d5bd8();
              puStack_40 = (undefined1 *)&pwStack_60;
              FUN_008d7f58(&pwStack_44);
              FUN_008d8f58();
              if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
                FUN_008ede2d();
              }
              uVar4 = FUN_008f58ed();
              *(undefined4 *)(unaff_EDI + 0x88) = uVar4;
              if (unaff_EBX < 2) {
                    /* WARNING: Subroutine does not return */
                FUN_008ede2d();
              }
              uVar4 = FUN_008f58ed();
              *(undefined4 *)(unaff_EDI + 0xa0) = uVar4;
              if (unaff_EBX < 3) {
                FUN_008d7c08();
              }
              else {
                FID_conflict_operator_();
              }
              if ((int)(*(int *)(pwStack_44 + -4) - 200U | 1U - *(int *)(pwStack_44 + -2)) < 0) {
                FUN_008d5dd8();
              }
              pwStack_60 = pwStack_44;
              (*pcVar2)(0x1003fef4,0x1003ff38,0x1003ff28);
              pwStack_60 = L"쒃蔈࿀⢌\x01謀⑌㬐\xf841輏ě";
              sVar3 = _wcsnlen(pwStack_44,*(size_t *)(pwStack_44 + -4));
              if ((-1 < (int)sVar3) && ((int)sVar3 <= *(int *)(pwStack_44 + -4))) {
                *(size_t *)(pwStack_44 + -6) = sVar3;
                pwStack_44[sVar3] = L'\0';
                pwStack_60 = 
                L"䒍ᰤ児첋撉․ﱨϾ\xe810\xeb71\xffff䓆䀤儎咍ᰤ첋撉․\xe852໛";
                CStringArray::SetSize((CStringArray *)&stack0xffffffc8,0,-1);
                puStack_3c = &stack0xffffffa4;
                pwStack_60 = (wchar_t *)0x1003fefc;
                FUN_008d5bd8();
                puStack_40 = (undefined1 *)&pwStack_60;
                FUN_008d7f58(&pwStack_44);
                FUN_008d8f58();
                if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
                  FUN_008ede2d();
                }
                uVar4 = FUN_008f58ed();
                *(undefined4 *)(unaff_EDI + 0x2b4) = uVar4;
                if (unaff_EBX < 2) {
                    /* WARNING: Subroutine does not return */
                  FUN_008ede2d();
                }
                uVar4 = FUN_008f58ed();
                *(undefined4 *)(unaff_EDI + 0x2b8) = uVar4;
                if (unaff_EBX < 3) {
                    /* WARNING: Subroutine does not return */
                  FUN_008ede2d();
                }
                uVar4 = FUN_008f58ed();
                *(undefined4 *)(unaff_EDI + 700) = uVar4;
                if (unaff_EBX < 4) {
                  FUN_008d7c08();
                }
                else {
                  FID_conflict_operator_();
                }
                CWnd::UpdateData(unaff_EDI,0);
                CStringArray::~CStringArray((CStringArray *)&stack0xffffffc8);
                FUN_008e3c88();
                ExceptionList = pvStack_24;
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78();
}



/* ===== 8d7168  FUN_008d7168  size=590 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d7168(void)

{
  code *pcVar1;
  uint uVar2;
  CWnd *unaff_ESI;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038ff8;
  local_c = ExceptionList;
  uVar2 = _DAT_1004bd50 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_008d81c8(uVar2);
  local_4 = 0;
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x74),*(undefined4 *)(unaff_ESI + 0x8c),
               *(undefined4 *)(unaff_ESI + 0xa4));
  pcVar1 = _DAT_1003b298;
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*_DAT_1003b298)(0x1003fef4,0x1003feec,local_10,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x78),*(undefined4 *)(unaff_ESI + 0x90),
               *(undefined4 *)(unaff_ESI + 0xa8));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x1003fef4,0x1003ff00,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x7c),*(undefined4 *)(unaff_ESI + 0x94),
               *(undefined4 *)(unaff_ESI + 0xac));
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x1003fef4,0x1003ff08,uVar4,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x80),*(undefined4 *)(unaff_ESI + 0x98),
               *(undefined4 *)(unaff_ESI + 0xb0));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x1003fef4,0x1003ff10,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x84),*(undefined4 *)(unaff_ESI + 0x9c),
               *(undefined4 *)(unaff_ESI + 0xb4));
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x1003fef4,0x1003ff18,uVar4,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x88),*(undefined4 *)(unaff_ESI + 0xa0),
               *(undefined4 *)(unaff_ESI + 0xb8));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  pvVar3 = (void *)0x1003fef4;
  (*pcVar1)(0x1003fef4,0x1003ff20,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff58,*(undefined4 *)(unaff_ESI + 0x2b4),*(undefined4 *)(unaff_ESI + 0x2b8),
               *(undefined4 *)(unaff_ESI + 700),*(undefined4 *)(unaff_ESI + 0x2c0));
  (*pcVar1)(0x1003fef4,0x1003ff38,uVar4,*(undefined4 *)(_DAT_1006b718 + 800));
  FUN_008e3c88();
  ExceptionList = pvVar3;
  return;
}



/* ===== 8d73c8  FUN_008d73c8  size=1041 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008d73c8(CWnd *param_1,int param_2)

{
  char cVar1;
  uint nMaxCount;
  uint uVar2;
  undefined1 *local_590;
  uint local_58c;
  HWND__ local_588 [50];
  HWND__ local_4c0 [50];
  HWND__ local_3f8 [50];
  HWND__ local_330 [50];
  HWND__ local_268 [50];
  HWND__ local_1a0 [50];
  HWND__ local_d8 [50];
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039b9d;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)&local_590;
  nMaxCount = _DAT_1004bd50 ^ (uint)&stack0xfffffa64;
  ExceptionList = &local_c;
  if ((param_2 != 1) || (*(int *)(_DAT_1006b718 + 0x104) == 0)) goto LAB_008d77a9;
  uVar2 = *(uint *)(*(int *)(_DAT_1006b718 + 0x54) + 8) ^
          *(uint *)(*(int *)(*(int *)(_DAT_1006b718 + 0x54) + 4) +
                   (**(uint **)(_DAT_1006b718 + 0x54) ^ 0xc0017921) * 4);
  local_58c = *(uint *)(*(int *)(_DAT_1006b718 + 0x58) + 8) ^
              *(uint *)(*(int *)(*(int *)(_DAT_1006b718 + 0x58) + 4) +
                       (**(uint **)(_DAT_1006b718 + 0x58) ^ 0xc0017921) * 4);
  if ((*(int *)(param_1 + 0x74) == 0) ||
     ((*(uint *)(param_1 + 0x8c) <= uVar2 || (*(uint *)(_DAT_1006b718 + 0x324) <= uVar2)))) {
LAB_008d74da:
    if ((*(int *)(param_1 + 0x78) != 0) && (uVar2 < *(uint *)(param_1 + 0x90))) {
      local_1a0[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_1a0[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_1a0,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      FUN_008d5bd8(local_1a0);
      local_4 = 0xffffffff;
      cVar1 = FUN_008e0198();
      if (cVar1 != '\0') goto LAB_008d779e;
    }
    if ((*(int *)(param_1 + 0x7c) != 0) && (uVar2 < *(uint *)(param_1 + 0x94))) {
      local_588[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_588[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_588,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      FUN_008d5bd8(local_588);
      local_4 = 0xffffffff;
      cVar1 = FUN_008e0198();
      if (cVar1 != '\0') goto LAB_008d779e;
    }
    if ((*(int *)(param_1 + 0x80) != 0) && (uVar2 < *(uint *)(param_1 + 0x98))) {
      local_4c0[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_4c0[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_4c0,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      FUN_008d5bd8(local_4c0);
      local_4 = 0xffffffff;
      cVar1 = FUN_008e0198();
      if (cVar1 != '\0') goto LAB_008d779e;
    }
    if ((*(int *)(param_1 + 0x84) != 0) && (uVar2 < *(uint *)(param_1 + 0x9c))) {
      local_3f8[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_3f8[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_3f8,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      FUN_008d5bd8(local_3f8);
      local_4 = 0xffffffff;
      cVar1 = FUN_008e0198();
      if (cVar1 != '\0') goto LAB_008d779e;
    }
    if ((*(int *)(param_1 + 0x88) != 0) && (uVar2 < *(uint *)(param_1 + 0xa0))) {
      local_268[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_268[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_268,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      FUN_008d5bd8(local_268);
      local_4 = 0xffffffff;
      cVar1 = FUN_008e0198();
      if (cVar1 != '\0') goto LAB_008d779e;
    }
    if (((*(int *)(param_1 + 0x2b4) != 0) && (*(uint *)(param_1 + 0x2b8) < uVar2)) &&
       (local_58c < *(uint *)(param_1 + 700))) {
      local_d8[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_d8[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_d8,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      FUN_008d5bd8(local_d8);
      local_4 = 0xffffffff;
      FUN_008e0198();
    }
  }
  else {
    local_330[0].unused._0_2_ = 0;
    _memset((void *)((int)&local_330[0].unused + 2),0,0xc6);
    FID_conflict_GetWindowTextW(local_330,(LPWSTR)0x64,nMaxCount);
    local_590 = &stack0xfffffa5c;
    FUN_008d5bd8(local_330);
    local_4 = 0xffffffff;
    cVar1 = FUN_008e0198();
    if (cVar1 == '\0') goto LAB_008d74da;
  }
LAB_008d779e:
  *(uint *)(_DAT_1006b718 + 0x324) = uVar2;
LAB_008d77a9:
  CWnd::Default(param_1);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_590);
  return;
}



/* ===== 8d7b18  FUN_008d7b18  size=22 ===== */

void __fastcall FUN_008d7b18(undefined4 param_1,wchar_t *param_2,wchar_t *param_3)

{
  _vswprintf_s(param_2,100,param_3,&stack0x00000008);
  return;
}



/* ===== 8d7b38  FUN_008d7b38  size=125 ===== */

void FUN_008d7b38(wchar_t *param_1,va_list param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar2 = *(int *)(*unaff_EDI + -0xc);
  iVar3 = FID_conflict___vscwprintf(param_1,param_2);
  iVar1 = iVar2 + iVar3;
  if ((int)(1U - *(int *)(*unaff_EDI + -4) | *(int *)(*unaff_EDI + -8) - iVar1) < 0) {
    FUN_008d5dd8(iVar1);
  }
  _vswprintf_s((wchar_t *)(*unaff_EDI + iVar2 * 2),iVar3 + 1,param_1,param_2);
  if ((-1 < iVar1) && (iVar1 <= *(int *)(*unaff_EDI + -8))) {
    *(int *)(*unaff_EDI + -0xc) = iVar1;
    *(undefined2 *)(*unaff_EDI + iVar1 * 2) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8d7bb8  FUN_008d7bb8  size=16 ===== */

void FUN_008d7bb8(undefined4 param_1)

{
  FUN_008d7b38(param_1,&stack0x00000008);
  return;
}



/* ===== 8d7bc8  FUN_008d7bc8  size=27 ===== */

int __thiscall FUN_008d7bc8(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) {
    return *(int *)(param_1 + 4) + param_2 * 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8d7be8  FUN_008d7be8  size=31 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d7be8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*_DAT_1003b29c)(3,0,param_3,param_4,param_1,param_2);
  return;
}



/* ===== 8d7c08  FUN_008d7c08  size=136 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CSimpleStringT<wchar_t,0> * __thiscall FUN_008d7c08(CSimpleStringT<wchar_t,0> *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = _DAT_1003b29c;
  if (param_2 != 0) {
    iVar2 = (*_DAT_1003b29c)(3,0,param_2,0xffffffff,0,0);
    iVar2 = iVar2 + -1;
    if (0 < iVar2) {
      if ((int)(1U - *(int *)(*(int *)param_1 + -4) | *(int *)(*(int *)param_1 + -8) - iVar2) < 0) {
        FUN_008d5dd8(iVar2);
      }
      (*pcVar1)(3,0,param_2,0xffffffff,*(undefined4 *)param_1,iVar2);
      if (iVar2 <= *(int *)(*(int *)param_1 + -8)) {
        *(int *)(*(int *)param_1 + -0xc) = iVar2;
        *(undefined2 *)(*(int *)param_1 + iVar2 * 2) = 0;
        return param_1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_008d5e78(0x80070057);
    }
  }
  ATL::CSimpleStringT<wchar_t,0>::Empty(param_1);
  return param_1;
}



/* ===== 8d7c98  FUN_008d7c98  size=166 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008d7c98(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x100394b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008edf50(_DAT_1004bd50 ^ (uint)&stack0xffffffe8);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  *param_1 = iVar2 + 0x10;
  uStack_4 = 0;
  if ((param_2 == 0) || ((param_2 & 0xffff0000) != 0)) {
    FUN_008d7c08(param_2);
  }
  else {
    iVar2 = FUN_008edf45(param_2 & 0xffff);
    if (iVar2 != 0) {
      FUN_008d5a98(iVar2,param_2 & 0xffff);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d7d48  FUN_008d7d48  size=41 ===== */

int __fastcall FUN_008d7d48(int param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  int *unaff_ESI;
  
  if (((param_2 != (wchar_t *)0x0) && (-1 < param_1)) && (param_1 <= *(int *)(*unaff_ESI + -0xc))) {
    pwVar1 = _wcsstr((wchar_t *)(*unaff_ESI + param_1 * 2),param_2);
    if (pwVar1 != (wchar_t *)0x0) {
      return (int)pwVar1 - *unaff_ESI >> 1;
    }
  }
  return -1;
}



/* ===== 8d7d78  FUN_008d7d78  size=162 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008d7d78(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038a19;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_3 < *(int *)(*param_1 + -0xc)) {
    piVar2 = *(int **)(*param_1 + -0x10);
    if ((piVar2 == (int *)0x0) ||
       (iVar1 = (**(code **)(*piVar2 + 0x10))(_DAT_1004bd50 ^ (uint)&stack0xffffffe8), iVar1 == 0))
    {
      piVar2 = (int *)FUN_008edf50();
      iVar1 = (**(code **)(*piVar2 + 0x10))();
    }
    FUN_008d8038(*param_1,param_3,iVar1);
    ExceptionList = local_c;
    return param_2;
  }
  FUN_008d7f58(param_1);
  ExceptionList = local_c;
  return param_2;
}



/* ===== 8d7e28  FID_conflict:operator=  size=113 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class ATL::CSimpleStringT<char,0> & __thiscall
   ATL::CSimpleStringT<char,0>::operator=(class ATL::CSimpleStringT<char,0> const &)
    public: class ATL::CSimpleStringT<wchar_t,0> & __thiscall
   ATL::CSimpleStringT<wchar_t,0>::operator=(class ATL::CSimpleStringT<wchar_t,0> const &)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

int * __thiscall FID_conflict_operator_(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  CStringData *pCVar4;
  CStringData *pCVar5;
  
  iVar2 = *param_2;
  iVar3 = *param_1;
  pCVar4 = (CStringData *)(iVar2 + -0x10);
  pCVar5 = (CStringData *)(iVar3 + -0x10);
  if (pCVar4 == pCVar5) {
    return param_1;
  }
  piVar1 = (int *)(iVar3 + -4);
  if ((-1 < *(int *)(iVar3 + -4)) && (*(int *)pCVar4 == *(int *)pCVar5)) {
    pCVar4 = ATL::CSimpleStringT<wchar_t,0>::CloneData(pCVar4);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1 || iVar2 + -1 < 0) {
      (**(code **)(**(int **)pCVar5 + 4))(pCVar5);
    }
    *param_1 = (int)(pCVar4 + 0x10);
    return param_1;
  }
  FUN_008d5ec8(iVar2,*(undefined4 *)(iVar2 + -0xc));
  return param_1;
}



/* ===== 8d7ea8  FID_conflict:operator=  size=19 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsOS<char> > > &
   __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsOS<char> >
   >::operator=(class ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsOS<char> > >
   const &)
    public: class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > >
   & __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> >
   >::operator=(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t>
   > > const &)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 __thiscall FID_conflict_operator_(undefined4 param_1,undefined4 param_2)

{
  FID_conflict_operator_(param_2);
  return param_1;
}



/* ===== 8d7ec8  CloneData  size=105 ===== */

/* Library Function - Single Match
    private: static struct ATL::CStringData * __cdecl
   ATL::CSimpleStringT<wchar_t,0>::CloneData(struct ATL::CStringData *)
   
   Library: Visual Studio 2008 Release */

CStringData * __cdecl ATL::CSimpleStringT<wchar_t,0>::CloneData(CStringData *param_1)

{
  rsize_t _DstSize;
  undefined4 *puVar1;
  CStringData *pCVar2;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)param_1 + 0x10))();
  if ((-1 < *(int *)(param_1 + 0xc)) && (puVar1 == *(undefined4 **)param_1)) {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    UNLOCK();
    return param_1;
  }
  pCVar2 = (CStringData *)(**(code **)*puVar1)(*(undefined4 *)(param_1 + 4),2);
  if (pCVar2 == (CStringData *)0x0) {
    FUN_008e4038();
  }
  *(undefined4 *)(pCVar2 + 4) = *(undefined4 *)(param_1 + 4);
  _DstSize = *(int *)(param_1 + 4) * 2 + 2;
  _memcpy_s(pCVar2 + 0x10,_DstSize,param_1 + 0x10,_DstSize);
  return pCVar2;
}



/* ===== 8d7f58  FUN_008d7f58  size=92 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_008d7f58(undefined4 *param_1,int *param_2)

{
  CStringData *pCVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100389d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pCVar1 = ATL::CSimpleStringT<wchar_t,0>::CloneData((CStringData *)(*param_2 + -0x10));
  *param_1 = pCVar1 + 0x10;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d7fb8  CSimpleStringT<wchar_t,0>  size=117 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CSimpleStringT<wchar_t,0>::CSimpleStringT<wchar_t,0>(wchar_t const
   *,int,struct ATL::IAtlStringMgr *)
   
   Library: Visual Studio 2008 Release */

CSimpleStringT<wchar_t,0> * __thiscall
ATL::CSimpleStringT<wchar_t,0>::CSimpleStringT<wchar_t,0>
          (CSimpleStringT<wchar_t,0> *this,wchar_t *param_1,int param_2,IAtlStringMgr *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  if (param_3 == (IAtlStringMgr *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  if ((param_1 != (wchar_t *)0x0) || (param_2 == 0)) {
    iVar1 = (*(code *)**(undefined4 **)param_3)(param_2,2);
    if (iVar1 == 0) {
      iVar1 = FUN_008e4038();
    }
    *(int *)this = iVar1 + 0x10;
    if ((-1 < param_2) && (param_2 <= *(int *)(iVar1 + 8))) {
      *(int *)(iVar1 + 4) = param_2;
      _DstSize = param_2 * 2;
      *(undefined2 *)(_DstSize + *(int *)this) = 0;
      _memcpy_s(*(void **)this,_DstSize,param_1,_DstSize);
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8d8038  FUN_008d8038  size=91 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CSimpleStringT<wchar_t,0> * __thiscall
FUN_008d8038(CSimpleStringT<wchar_t,0> *param_1,wchar_t *param_2,int param_3,IAtlStringMgr *param_4)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100389d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ATL::CSimpleStringT<wchar_t,0>::CSimpleStringT<wchar_t,0>(param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d8098  GetManager  size=35 ===== */

/* Library Function - Single Match
    public: struct ATL::IAtlStringMgr * __thiscall ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > >::GetManager(void)const 
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

IAtlStringMgr * __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::GetManager
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *this)

{
  IAtlStringMgr *pIVar1;
  int *piVar2;
  
  if (*(int **)(*(int *)this + -0x10) != (int *)0x0) {
    pIVar1 = (IAtlStringMgr *)(**(code **)(**(int **)(*(int *)this + -0x10) + 0x10))();
    if (pIVar1 != (IAtlStringMgr *)0x0) {
      return pIVar1;
    }
  }
  piVar2 = (int *)FUN_008edf50();
                    /* WARNING: Could not recover jumptable at 0x008d80b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar1 = (IAtlStringMgr *)(**(code **)(*piVar2 + 0x10))();
  return pIVar1;
}



/* ===== 8d80c8  FUN_008d80c8  size=171 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008d80c8(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038be9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_3 < 0) {
    param_3 = 0;
  }
  iVar1 = *(int *)(*param_1 + -0xc);
  if (param_3 < iVar1) {
    piVar3 = *(int **)(*param_1 + -0x10);
    if ((piVar3 == (int *)0x0) ||
       (iVar2 = (**(code **)(*piVar3 + 0x10))(_DAT_1004bd50 ^ (uint)&stack0xffffffe4), iVar2 == 0))
    {
      piVar3 = (int *)FUN_008edf50();
      iVar2 = (**(code **)(*piVar3 + 0x10))();
    }
    FUN_008d8038(*param_1 + (iVar1 - param_3) * 2,param_3,iVar2);
    ExceptionList = local_c;
    return param_2;
  }
  FUN_008d7f58(param_1);
  ExceptionList = local_c;
  return param_2;
}



/* ===== 8d8178  FUN_008d8178  size=67 ===== */

void __thiscall FUN_008d8178(int *param_1,size_t param_2)

{
  wchar_t *_Src;
  
  if (param_2 == 0xffffffff) {
    _Src = (wchar_t *)*param_1;
    param_2 = 0;
    if (_Src != (wchar_t *)0x0) {
      param_2 = _wcsnlen(_Src,*(size_t *)(_Src + -4));
      goto LAB_008d8197;
    }
  }
  else {
LAB_008d8197:
    if ((int)param_2 < 0) goto LAB_008d81b1;
  }
  if ((int)param_2 <= *(int *)(*param_1 + -8)) {
    *(size_t *)(*param_1 + -0xc) = param_2;
    *(undefined2 *)(*param_1 + param_2 * 2) = 0;
    return;
  }
LAB_008d81b1:
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8d81c8  FUN_008d81c8  size=107 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall FUN_008d81c8(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x100389d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008edf50(_DAT_1004bd50 ^ (uint)&stack0xffffffec);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  *param_1 = iVar2 + 0x10;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d8238  `scalar_deleting_destructor'  size=30 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CComboBox::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CComboBox::_scalar_deleting_destructor_(CComboBox *this,uint param_1)

{
  ~CComboBox(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8d8258  FUN_008d8258  size=87 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CWnd * FUN_008d8258(CWnd *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100383c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::CWnd(param_1);
  *(undefined4 *)param_1 = 0x1003c904;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d82b8  `scalar_deleting_destructor'  size=30 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CComboBox::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CComboBox::_scalar_deleting_destructor_(CComboBox *this,uint param_1)

{
  ~CComboBox(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8d82d8  FUN_008d82d8  size=87 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CWnd * FUN_008d82d8(CWnd *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100383c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::CWnd(param_1);
  *(undefined4 *)param_1 = 0x1003cbcc;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d8348  FUN_008d8348  size=134 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDialog * FUN_008d8348(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038451;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ea,(CWnd *)0x0);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x10040234;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_008d91b8(param_1 + 0x7c);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_008d91b8(param_1 + 0xd0);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d83d8  FUN_008d83d8  size=30 ===== */

undefined4 __thiscall FUN_008d83d8(undefined4 param_1,byte param_2)

{
  FUN_008d83f8();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8d83f8  FUN_008d83f8  size=110 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d83f8(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  uint local_4;
  
  uStack_8 = 0x10038411;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)param_1 = 0x10040234;
  local_4 = 1;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0xd0));
  local_4 = local_4 & 0xffffff00;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x7c));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8d8598  FUN_008d8598  size=470 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d8598(void)

{
  wchar_t *pwVar1;
  code *pcVar2;
  undefined4 uVar3;
  size_t sVar4;
  CWnd *unaff_EBX;
  int iVar5;
  wchar_t *pwStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined1 local_dc [156];
  uint uStack_40;
  void *pvStack_3c;
  undefined4 uStack_34;
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039066;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)local_dc;
  uStack_ec = _DAT_1004bd50 ^ (uint)&stack0xffffff18;
  ExceptionList = &local_c;
  uStack_f0 = 0x8d85db;
  FUN_008d81c8();
  pcVar2 = _DAT_1003b294;
  local_4 = 0;
  uStack_f0 = *(undefined4 *)(_DAT_1006b718 + 800);
  uStack_f4 = 0;
  uStack_f8 = 0x100401fc;
  uStack_fc = 0x1004020c;
  uStack_100 = 0x8d8603;
  uVar3 = (*_DAT_1003b294)();
  iVar5 = _DAT_1006b718;
  *(undefined4 *)(unaff_EBX + 0x74) = uVar3;
  uStack_100 = *(undefined4 *)(iVar5 + 800);
  uStack_104 = 0;
  uStack_108 = 0x10040218;
  pwStack_10c = (wchar_t *)0x1004020c;
  (*pcVar2)();
  *(undefined4 *)(unaff_EBX + 0x78) = 0;
  (*_DAT_1003b464)(*(undefined4 *)(unaff_EBX + 0xf0),0x184,0,0);
  pcVar2 = _DAT_1003b2a0;
  iVar5 = 0;
  do {
    FUN_008d7b18(0x1003fec0,iVar5);
    uVar3 = *(undefined4 *)(_DAT_1006b718 + 800);
    if ((int)(*(int *)(pwStack_10c + -4) - 200U | 1U - *(int *)(pwStack_10c + -2)) < 0) {
      FUN_008d5dd8(200);
    }
    (*pcVar2)(0x1004020c,&uStack_108,0x1003fc40,pwStack_10c,200,uVar3);
    sVar4 = _wcsnlen(pwStack_10c,*(size_t *)(pwStack_10c + -4));
    if (((int)sVar4 < 0) || (*(int *)(pwStack_10c + -4) < (int)sVar4)) {
LAB_008d876b:
                    /* WARNING: Subroutine does not return */
      FUN_008d5e78(0x80070057);
    }
    *(size_t *)(pwStack_10c + -6) = sVar4;
    pwStack_10c[sVar4] = L'\0';
    if (*(int *)(pwStack_10c + -6) < 0) goto LAB_008d876b;
    if (*pwStack_10c == L'\0') break;
    (*_DAT_1003b464)(*(undefined4 *)(unaff_EBX + 0xf0),0x181,iVar5,pwStack_10c);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 1000);
  CWnd::UpdateData(unaff_EBX,0);
  uStack_34 = 0xffffffff;
  pwVar1 = pwStack_10c + -2;
  LOCK();
  iVar5 = *(int *)pwVar1;
  *(int *)pwVar1 = *(int *)pwVar1 + -1;
  UNLOCK();
  if (iVar5 + -1 < 1) {
    (**(code **)(**(int **)(pwStack_10c + -8) + 4))(pwStack_10c + -8);
  }
  ExceptionList = pvStack_3c;
  __security_check_cookie(uStack_40 ^ (uint)&pwStack_10c);
  return;
}



/* ===== 8d8778  FUN_008d8778  size=578 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d8778(void)

{
  wchar_t *pwVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  size_t sVar5;
  CWnd *unaff_ESI;
  int iVar6;
  wchar_t *pwStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_ec;
  undefined1 local_dc [140];
  uint uStack_50;
  void *pvStack_4c;
  undefined4 uStack_44;
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039066;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)local_dc;
  uStack_ec = _DAT_1004bd50 ^ (uint)&stack0xffffff18;
  ExceptionList = &local_c;
  uStack_f4 = 0x8d87bb;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_008d81c8();
  pcVar3 = _DAT_1003b298;
  local_4 = 0;
  uStack_f4 = 0;
  uStack_f8 = 0;
  uStack_fc = 0x1004020c;
  uStack_100 = 0x8d87ec;
  (*_DAT_1003b298)();
  uStack_100 = *(undefined4 *)(unaff_ESI + 0x74);
  uStack_104 = 0x10040398;
  uStack_108 = 0x8d87fe;
  FUN_008d7bb8();
  uStack_100 = *(undefined4 *)(_DAT_1006b718 + 800);
  uStack_104 = uStack_ec;
  uStack_108 = 0x100401fc;
  uStack_10c = 0x1004020c;
  uStack_110 = 0x8d881f;
  (*pcVar3)();
  uStack_110 = 0x8d8826;
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&uStack_ec);
  uStack_110 = *(undefined4 *)(unaff_ESI + 0x78);
  uStack_114 = 0x10040398;
  uStack_118 = 0x8d8834;
  FUN_008d7bb8();
  uStack_110 = *(undefined4 *)(_DAT_1006b718 + 800);
  uStack_114 = uStack_fc;
  uStack_118 = 0x10040218;
  pwStack_11c = (wchar_t *)0x1004020c;
  (*pcVar3)();
  iVar6 = 0;
  iVar4 = (*_DAT_1003b464)(*(undefined4 *)(unaff_ESI + 0xf0),0x18b,0,0);
  if (0 < iVar4) {
    do {
      FUN_008d7b18(0x1003fec0,iVar6);
      piVar2 = *(int **)(pwStack_11c + -8);
      if (*(int *)(pwStack_11c + -6) != 0) {
        pwVar1 = pwStack_11c + -2;
        if (*(int *)(pwStack_11c + -2) < 0) {
          if (*(int *)(pwStack_11c + -4) < 0) goto LAB_008d89b3;
          pwStack_11c[-0xffffffff00000006] = L'\0';
          pwStack_11c[-0xffffffff00000005] = L'\0';
          *pwStack_11c = L'\0';
        }
        else {
          LOCK();
          iVar4 = *(int *)pwVar1;
          *(int *)pwVar1 = *(int *)pwVar1 + -1;
          UNLOCK();
          if (iVar4 == 1 || iVar4 + -1 < 0) {
            (**(code **)(**(int **)(pwStack_11c + -8) + 4))(pwStack_11c + -8);
          }
          iVar4 = (**(code **)(*piVar2 + 0xc))();
          pwStack_11c = (wchar_t *)(iVar4 + 0x10);
        }
      }
      FID_conflict_GetLBText(iVar6,&pwStack_11c);
      (*pcVar3)(0x1004020c,&uStack_118,pwStack_11c,*(undefined4 *)(_DAT_1006b718 + 800));
      sVar5 = _wcsnlen(pwStack_11c,*(size_t *)(pwStack_11c + -4));
      if (((int)sVar5 < 0) || (*(int *)(pwStack_11c + -4) < (int)sVar5)) {
LAB_008d89b3:
                    /* WARNING: Subroutine does not return */
        FUN_008d5e78(0x80070057);
      }
      *(size_t *)(pwStack_11c + -6) = sVar5;
      pwStack_11c[sVar5] = L'\0';
      iVar6 = iVar6 + 1;
      iVar4 = (*_DAT_1003b464)(*(undefined4 *)(unaff_ESI + 0xf0),0x18b,0,0);
    } while (iVar6 < iVar4);
  }
  uStack_44 = 0xffffffff;
  pwVar1 = pwStack_11c + -2;
  LOCK();
  iVar4 = *(int *)pwVar1;
  *(int *)pwVar1 = *(int *)pwVar1 + -1;
  UNLOCK();
  if (iVar4 + -1 < 1) {
    (**(code **)(**(int **)(pwStack_11c + -8) + 4))(pwStack_11c + -8);
  }
  ExceptionList = pvStack_4c;
  __security_check_cookie(uStack_50 ^ (uint)&pwStack_11c);
  return;
}



/* ===== 8d89c8  FUN_008d89c8  size=611 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008d89c8(CWnd *param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  CStringArray *pCVar4;
  undefined4 uStack_50;
  CStringArray *pCStack_4c;
  CStringArray *pCStack_48;
  uint uStack_44;
  CStringArray aCStack_30 [4];
  CStringArray aCStack_2c [4];
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  CStringArray aCStack_20 [4];
  undefined4 *puStack_1c;
  int iStack_18;
  void *local_c;
  undefined4 uStack_8;
  int iStack_4;
  
  pcVar1 = _DAT_1003b464;
  iStack_4 = 0xffffffff;
  uStack_8 = 0x10039b30;
  local_c = ExceptionList;
  uStack_44 = _DAT_1004bd50 ^ (uint)&stack0xffffffc0;
  ExceptionList = &local_c;
  if (((param_2 == 2) && (*(int *)(_DAT_1006b718 + 0x104) != 0)) && (*(int *)(param_1 + 0x74) != 0))
  {
    pCStack_48 = (CStringArray *)0x0;
    pCStack_4c = (CStringArray *)0x0;
    uStack_50 = 0x18b;
    pCVar4 = (CStringArray *)0x0;
    iVar3 = (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0xf0));
    if (0 < iVar3) {
      do {
        pCStack_48 = (CStringArray *)0x8d8a41;
        FUN_008d81c8();
        iStack_4 = 0;
        pCStack_48 = (CStringArray *)0x8d8a4e;
        FUN_008ee5c5();
        iStack_4._0_1_ = 1;
        pCStack_48 = (CStringArray *)0x0;
        pCStack_4c = (CStringArray *)0x0;
        uStack_50 = 0x18b;
        iVar3 = (*pcVar1)(*(undefined4 *)(param_1 + 0xf0));
        if (iVar3 <= (int)pCVar4) goto LAB_008d8b99;
        pCStack_48 = (CStringArray *)&param_2;
        uStack_50 = 0x8d8a7c;
        pCStack_4c = pCVar4;
        FID_conflict_GetLBText();
        pCStack_4c = aCStack_20;
        puStack_28 = (undefined1 *)&pCStack_4c;
        uStack_50 = 0x10040228;
        pCStack_48 = pCStack_4c;
        FUN_008d5bd8();
        iStack_4._0_1_ = 2;
        puStack_24 = (undefined1 *)&uStack_50;
        uStack_50 = extraout_ECX;
        FUN_008d7f58(&param_2);
        iStack_4._0_1_ = 1;
        FUN_008d8f58();
        if (iStack_18 < 1) {
LAB_008d8bd2:
                    /* WARNING: Subroutine does not return */
          pCStack_48 = (CStringArray *)0x8d8bd7;
          FUN_008ede2d();
        }
        pCStack_48 = (CStringArray *)*puStack_1c;
        pCStack_4c = (CStringArray *)0x8d8ad0;
        iVar3 = FUN_008f58ed();
        if (*(int *)(param_1 + 0x78) == 0) {
          if (*(char *)(iVar3 + *(int *)(_DAT_1006b718 + 0x74)) == '\0') {
            if (iStack_18 < 2) goto LAB_008d8bd2;
            pCStack_48 = (CStringArray *)(puStack_1c + 1);
            pCStack_4c = (CStringArray *)0x8d8b62;
            FUN_008d7f58();
            iStack_4._0_1_ = 6;
            puStack_24 = (undefined1 *)&pCStack_48;
            pCStack_4c = aCStack_2c;
            uStack_50 = 0x8d8b78;
            FUN_008d7f58();
            iStack_4._0_1_ = 6;
            pCStack_4c = (CStringArray *)0x8d8b87;
            cVar2 = FUN_008e0198();
            goto joined_r0x008d8b89;
          }
        }
        else if (*(char *)(iVar3 + *(int *)(_DAT_1006b718 + 0x78)) == '\0') {
          if (iStack_18 < 2) goto LAB_008d8bd2;
          pCStack_48 = (CStringArray *)(puStack_1c + 1);
          pCStack_4c = (CStringArray *)0x8d8b06;
          FUN_008d7f58();
          iStack_4._0_1_ = 4;
          puStack_24 = (undefined1 *)&pCStack_48;
          pCStack_4c = aCStack_30;
          uStack_50 = 0x8d8b1c;
          FUN_008d7f58();
          iStack_4._0_1_ = 4;
          pCStack_4c = (CStringArray *)0x8d8b2b;
          cVar2 = FUN_008e0198();
joined_r0x008d8b89:
          if (cVar2 != '\0') {
            iStack_4._0_1_ = 1;
            pCStack_48 = (CStringArray *)0x8d8bf0;
            FUN_008e3c88();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            pCStack_48 = (CStringArray *)0x8d8bfd;
            CStringArray::~CStringArray(aCStack_20);
            iStack_4 = 0xffffffff;
            pCStack_48 = (CStringArray *)0x8d8c0e;
            FUN_008e3c88();
            break;
          }
          iStack_4._0_1_ = 1;
          pCStack_48 = (CStringArray *)0x8d8b99;
          FUN_008e3c88();
        }
LAB_008d8b99:
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        pCStack_48 = (CStringArray *)0x8d8ba6;
        CStringArray::~CStringArray(aCStack_20);
        iStack_4 = 0xffffffff;
        pCStack_48 = (CStringArray *)0x8d8bb7;
        FUN_008e3c88();
        pCStack_48 = (CStringArray *)0x0;
        pCStack_4c = (CStringArray *)0x0;
        uStack_50 = 0x18b;
        pCVar4 = pCVar4 + 1;
        iVar3 = (*pcVar1)(*(undefined4 *)(param_1 + 0xf0));
      } while ((int)pCVar4 < iVar3);
    }
  }
  pCStack_48 = (CStringArray *)0x8d8c15;
  CWnd::Default(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8d8c38  FUN_008d8c38  size=224 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d8c38(CWnd *param_1)

{
  code *pcVar1;
  uint uVar2;
  CWnd *pCVar3;
  CWnd *pCVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *unaff_EDI;
  undefined4 uVar8;
  uint uStack_20;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039028;
  local_c = ExceptionList;
  uStack_20 = _DAT_1004bd50 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  pCVar3 = CWnd::GetDlgItem(param_1,0x7d6);
  pCVar4 = CWnd::GetDlgItem(param_1,0x7d7);
  FUN_008d81c8();
  pcVar1 = _DAT_1003b464;
  local_4 = 0;
  uVar7 = *(undefined4 *)(pCVar3 + 0x20);
  iVar5 = (*_DAT_1003b464)(uVar7,0x188,0,0);
  if (-1 < iVar5) {
    uVar8 = *(undefined4 *)(pCVar3 + 0x20);
    uVar6 = (*pcVar1)(uVar8,0x188,0,0,&uStack_20);
    FID_conflict_GetLBText(uVar6,uVar8);
    iVar5 = (*pcVar1)(*(undefined4 *)(pCVar4 + 0x20),399,0,uVar7);
    uVar2 = uStack_20;
    if (iVar5 < 0) {
      uVar7 = (*pcVar1)(*(undefined4 *)(pCVar4 + 0x20),0x18b,0,0);
      (*pcVar1)(*(undefined4 *)(pCVar4 + 0x20),0x181,uVar7,uVar2);
    }
  }
  FUN_008e3c88();
  ExceptionList = unaff_EDI;
  return;
}



/* ===== 8d8d18  FUN_008d8d18  size=167 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d8d18(CWnd *param_1)

{
  code *pcVar1;
  void *pvVar2;
  CWnd *pCVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038ff8;
  local_c = ExceptionList;
  pvVar2 = (void *)(_DAT_1004bd50 ^ (uint)&stack0xffffffe8);
  ExceptionList = &local_c;
  CWnd::GetDlgItem(param_1,0x7d6);
  pCVar3 = CWnd::GetDlgItem(param_1,0x7d7);
  FUN_008d81c8();
  pcVar1 = _DAT_1003b464;
  local_4 = 0;
  iVar4 = (*_DAT_1003b464)(*(undefined4 *)(pCVar3 + 0x20),0x188,0,0);
  if (-1 < iVar4) {
    uVar5 = (*pcVar1)(*(undefined4 *)(pCVar3 + 0x20),0x188,0,0);
    (*pcVar1)(*(undefined4 *)(pCVar3 + 0x20),0x182,uVar5,0);
  }
  FUN_008e3c88();
  ExceptionList = pvVar2;
  return;
}



/* ===== 8d8dc8  FUN_008d8dc8  size=187 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d8dc8(CWnd *param_1)

{
  code *pcVar1;
  CWnd *pCVar2;
  int iVar3;
  void *unaff_EDI;
  undefined4 uVar4;
  uint uStack_20;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x10039028;
  local_c = ExceptionList;
  uStack_20 = _DAT_1004bd50 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  pCVar2 = CWnd::GetDlgItem(param_1,0x7d7);
  pcVar1 = _DAT_1003b464;
  uVar4 = *(undefined4 *)(pCVar2 + 0x20);
  iVar3 = (*_DAT_1003b464)(uVar4,0x188,0,0);
  if (0 < iVar3) {
    FUN_008d81c8();
    FID_conflict_GetLBText(iVar3,&uStack_20);
    (*pcVar1)(*(undefined4 *)(pCVar2 + 0x20),0x182,iVar3,0);
    (*pcVar1)(*(undefined4 *)(pCVar2 + 0x20),0x181,iVar3 + -1,uVar4);
    (*pcVar1)(*(undefined4 *)(pCVar2 + 0x20),0x186,iVar3 + -1,0);
    FUN_008e3c88();
  }
  ExceptionList = unaff_EDI;
  return;
}



/* ===== 8d8e88  FUN_008d8e88  size=207 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d8e88(CWnd *param_1)

{
  code *pcVar1;
  CWnd *pCVar2;
  int iVar3;
  int iVar4;
  void *unaff_EDI;
  undefined4 uVar5;
  uint uStack_20;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x10039028;
  local_c = ExceptionList;
  uStack_20 = _DAT_1004bd50 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  pCVar2 = CWnd::GetDlgItem(param_1,0x7d7);
  pcVar1 = _DAT_1003b464;
  uVar5 = *(undefined4 *)(pCVar2 + 0x20);
  iVar3 = (*_DAT_1003b464)(uVar5,0x188,0,0);
  if (-1 < iVar3) {
    iVar4 = (*pcVar1)(*(undefined4 *)(pCVar2 + 0x20),0x18b,0,0);
    if (iVar3 < iVar4 + -1) {
      FUN_008d81c8();
      FID_conflict_GetLBText(iVar3,&uStack_20);
      (*pcVar1)(*(undefined4 *)(pCVar2 + 0x20),0x182,iVar3,0);
      (*pcVar1)(*(undefined4 *)(pCVar2 + 0x20),0x181,iVar3 + 1,uVar5);
      (*pcVar1)(*(undefined4 *)(pCVar2 + 0x20),0x186,iVar3 + 1,0);
      FUN_008e3c88();
    }
  }
  ExceptionList = unaff_EDI;
  return;
}



/* ===== 8d8f58  FUN_008d8f58  size=568 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008d8f58(CStringData *param_1,wchar_t *param_2,int param_3)

{
  CStringData *pCVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  int *piVar5;
  CStringData *pCVar6;
  CStringData *pCVar7;
  CStringData *local_18;
  int local_14;
  int iStack_10;
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x10039488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_008d7c98(0x100400f0);
  local_4._0_1_ = 2;
  while (param_2 != (wchar_t *)0x0) {
    if (*(int *)(param_1 + -0xc) < 0) goto LAB_008d9138;
    pwVar3 = _wcsstr((wchar_t *)param_1,param_2);
    if ((pwVar3 == (wchar_t *)0x0) || (iVar4 = (int)pwVar3 - (int)param_1 >> 1, iVar4 < 1)) break;
    piVar5 = (int *)FUN_008d7d78(&local_14,iVar4);
    local_4._0_1_ = 3;
    iVar2 = *piVar5;
    pCVar6 = (CStringData *)(iVar2 + -0x10);
    pCVar7 = local_18 + -0x10;
    if (pCVar6 != pCVar7) {
      pCVar1 = local_18 + -4;
      if ((*(int *)(local_18 + -4) < 0) || (*(int *)pCVar6 != *(int *)pCVar7)) {
        FUN_008d5ec8(iVar2,*(undefined4 *)(iVar2 + -0xc));
      }
      else {
        pCVar6 = ATL::CSimpleStringT<wchar_t,0>::CloneData(pCVar6);
        LOCK();
        iVar2 = *(int *)pCVar1;
        *(int *)pCVar1 = *(int *)pCVar1 + -1;
        UNLOCK();
        if (iVar2 == 1 || iVar2 + -1 < 0) {
          (**(code **)(**(int **)pCVar7 + 4))(pCVar7);
        }
        local_18 = pCVar6 + 0x10;
      }
    }
    local_4 = CONCAT31(local_4._1_3_,2);
    piVar5 = (int *)(local_14 + -4);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 1 || iVar2 + -1 < 0) {
      (**(code **)(**(int **)(local_14 + -0x10) + 4))((undefined4 *)(local_14 + -0x10));
    }
    if (*(int *)(local_18 + -0xc) != 0) {
      SetAtGrow(*(undefined4 *)(param_3 + 8),&local_18);
    }
    piVar5 = (int *)FUN_008d80c8(&iStack_10,
                                 (*(int *)(param_1 + -0xc) - *(int *)(param_2 + -6)) - iVar4);
    local_4._0_1_ = 5;
    iVar4 = *piVar5;
    pCVar6 = (CStringData *)(iVar4 + -0x10);
    pCVar7 = param_1 + -0x10;
    if (pCVar6 != pCVar7) {
      pCVar1 = param_1 + -4;
      if ((*(int *)(param_1 + -4) < 0) || (*(int *)pCVar6 != *(int *)pCVar7)) {
        FUN_008d5ec8(iVar4,*(undefined4 *)(iVar4 + -0xc));
      }
      else {
        pCVar6 = ATL::CSimpleStringT<wchar_t,0>::CloneData(pCVar6);
        LOCK();
        iVar4 = *(int *)pCVar1;
        *(int *)pCVar1 = *(int *)pCVar1 + -1;
        UNLOCK();
        if (iVar4 == 1 || iVar4 + -1 < 0) {
          (**(code **)(**(int **)pCVar7 + 4))(pCVar7);
        }
        param_1 = pCVar6 + 0x10;
      }
    }
    local_4._0_1_ = 2;
    piVar5 = (int *)(iStack_10 + -4);
    LOCK();
    iVar4 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar4 == 1 || iVar4 + -1 < 0) {
      (**(code **)(**(int **)(iStack_10 + -0x10) + 4))((undefined4 *)(iStack_10 + -0x10));
    }
  }
  if (*(int *)(param_1 + -0xc) != 0) {
LAB_008d9138:
    SetAtGrow(*(undefined4 *)(param_3 + 8),&param_1);
  }
  local_4._0_1_ = 1;
  FUN_008e3c88();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_008e3c88();
  local_4 = 0xffffffff;
  FUN_008e3c88();
  ExceptionList = local_c;
  return 1;
}



/* ===== 8d9198  `scalar_deleting_destructor'  size=30 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CComboBox::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CComboBox::_scalar_deleting_destructor_(CComboBox *this,uint param_1)

{
  ~CComboBox(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8d91b8  FUN_008d91b8  size=87 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CWnd * FUN_008d91b8(CWnd *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100383c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::CWnd(param_1);
  *(undefined4 *)param_1 = 0x1003ca5c;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d9228  FUN_008d9228  size=324 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDialog * FUN_008d9228(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039ad1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3eb,(CWnd *)0x0);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x1004065c;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_008d82d8(param_1 + 0x7c);
  local_4._0_1_ = 1;
  FUN_008d82d8(param_1 + 0xd0);
  local_4._0_1_ = 2;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 3;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 4;
  FUN_008ee5c5();
  local_4._0_1_ = 5;
  FUN_008ee983();
  local_4._0_1_ = 6;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 7;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 8;
  FUN_008d5bd8(0x1003fc40);
  local_4 = CONCAT31(local_4._1_3_,9);
  FUN_008d5bd8(0x1003fc40);
  *(undefined4 *)(param_1 + 0x178) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8d9378  FUN_008d9378  size=30 ===== */

undefined4 __thiscall FUN_008d9378(undefined4 param_1,byte param_2)

{
  FUN_008d9398();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8d9398  FUN_008d9398  size=238 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d9398(CDialog *param_1)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x100389b1;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *(undefined4 *)param_1 = 0x1004065c;
  local_4 = 9;
  FUN_008e3c88(uVar1);
  local_4._0_1_ = 8;
  FUN_008e3c88();
  local_4._0_1_ = 7;
  FUN_008e3c88();
  local_4._0_1_ = 6;
  FUN_008e3c88();
  local_4._0_1_ = 5;
  FUN_008ee99a();
  local_4._0_1_ = 4;
  CStringArray::~CStringArray((CStringArray *)(param_1 + 300));
  local_4._0_1_ = 3;
  FUN_008e3c88();
  local_4._0_1_ = 2;
  FUN_008e3c88();
  local_4._0_1_ = 1;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0xd0));
  local_4 = (uint)local_4._1_3_ << 8;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x7c));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8d95c8  FUN_008d95c8  size=793 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d95c8(CDialog *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_ECX;
  int *extraout_ECX_00;
  undefined4 *unaff_EBX;
  void *unaff_ESI;
  int *piVar3;
  code *pcVar4;
  int *piStack_900;
  int iStack_8fc;
  short *psStack_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 uStack_8e8;
  uint uStack_8e4;
  int iVar5;
  int aiStack_8d0 [3];
  undefined1 *puStack_8c4;
  undefined1 *puStack_8c0;
  undefined1 *puStack_8bc;
  undefined1 auStack_8b8 [200];
  int aiStack_7f0 [500];
  uint uStack_20;
  void *pvStack_1c;
  uint uStack_14;
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x10039a12;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)aiStack_8d0;
  uStack_8e4 = _DAT_1004bd50 ^ (uint)&stack0xfffff720;
  ExceptionList = &local_c;
  uStack_8e8 = 0x8d960a;
  CDialog::OnInitDialog(param_1);
  uStack_8f4 = *(undefined4 *)(param_1 + 0x20);
  uStack_8e8 = 0;
  uStack_8ec = 0x726;
  uStack_8f0 = 3;
  psStack_8f8 = (short *)0x8d961d;
  (*_DAT_1003b46c)();
  iVar5 = 0;
  do {
    iStack_8fc = 0x1003fec0;
    piStack_900 = (int *)0x8d9638;
    psStack_8f8 = (short *)iVar5;
    FUN_008d7b18();
    pcVar4 = _DAT_1003b2a0;
    psStack_8f8 = *(short **)(_DAT_1006b718 + 0x31c);
    iStack_8fc = 1000;
    piStack_900 = aiStack_7f0;
    (*_DAT_1003b2a0)(0x10040520,auStack_8b8,0x1003fc40);
    if ((short)aiStack_7f0[0] == 0) break;
    psStack_8f8 = (short *)aiStack_7f0;
    iStack_8fc = 0x8d968c;
    FUN_008d5bd8();
    uStack_14 = 0;
    psStack_8f8 = (short *)0x8d96a0;
    FUN_008ee5c5();
    uStack_14._0_1_ = 1;
    psStack_8f8 = (short *)&stack0xfffff728;
    puStack_8c0 = (undefined1 *)&iStack_8fc;
    piStack_900 = (int *)0x10040228;
    iStack_8fc = extraout_ECX;
    FUN_008d5bd8();
    uStack_14 = CONCAT31(uStack_14._1_3_,2);
    puStack_8c4 = (undefined1 *)&piStack_900;
    puStack_8bc = (undefined1 *)&piStack_900;
    piVar3 = (int *)((int)unaff_ESI + -0x10);
    piStack_900 = extraout_ECX_00;
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)unaff_ESI + -0x10) + 0x10))();
    if ((*(int *)((int)unaff_ESI + -4) < 0) || (puVar2 != (undefined4 *)*piVar3)) {
      piVar3 = (int *)(**(code **)*puVar2)(*(undefined4 *)((int)unaff_ESI + -0xc),2);
      if (piVar3 == (int *)0x0) {
        FUN_008e4038();
        goto LAB_008d98dc;
      }
      piVar3[1] = *(int *)((int)unaff_ESI + -0xc);
      _memcpy_s(piVar3 + 4,*(int *)((int)unaff_ESI + -0xc) * 2 + 2,unaff_ESI,
                *(int *)((int)unaff_ESI + -0xc) * 2 + 2);
    }
    else {
      LOCK();
      *(int *)((int)unaff_ESI + -4) = *(int *)((int)unaff_ESI + -4) + 1;
      UNLOCK();
    }
    piStack_900 = piVar3 + 4;
    uStack_14 = CONCAT31((int3)(uStack_14 >> 8),1);
    FUN_008d8f58();
    if (aiStack_8d0[0] < 1) {
LAB_008d98dc:
                    /* WARNING: Subroutine does not return */
      psStack_8f8 = (short *)0x8d98e1;
      FUN_008ede2d();
    }
    psStack_8f8 = (short *)*unaff_EBX;
    piStack_900 = (int *)0x14a;
    iStack_8fc = iVar5;
    (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0x9c));
    if (aiStack_8d0[0] < 2) goto LAB_008d98dc;
    iStack_8fc = *(int *)(param_1 + 0x134);
    psStack_8f8 = (short *)(unaff_EBX + 1);
    piStack_900 = (int *)0x8d97a3;
    SetAtGrow();
    if (aiStack_8d0[0] < 3) {
      iStack_8fc = *(int *)(param_1 + 0x148);
      psStack_8f8 = (short *)0xffffffff;
    }
    else {
      if (aiStack_8d0[0] < 3) goto LAB_008d98dc;
      psStack_8f8 = (short *)unaff_EBX[2];
      iStack_8fc = 0x8d97c2;
      psStack_8f8 = (short *)FUN_008f58ed();
      iStack_8fc = *(int *)(param_1 + 0x148);
    }
    piStack_900 = (int *)0x8d97e9;
    SetAtGrow();
    uStack_14 = uStack_14 & 0xffffff00;
    psStack_8f8 = (short *)0x8d97fa;
    CStringArray::~CStringArray((CStringArray *)&stack0xfffff728);
    uStack_14 = 0xffffffff;
    psStack_8f8 = (short *)((int)unaff_ESI + -0x10);
    piVar3 = (int *)((int)unaff_ESI + -4);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1 || iVar1 + -1 < 0) {
      iStack_8fc = 0x8d9825;
      (**(code **)(**(int **)psStack_8f8 + 4))();
    }
    iVar5 = iVar5 + 1;
    pcVar4 = _DAT_1003b2a0;
  } while (iVar5 < 1000);
  iVar5 = 0;
  do {
    iStack_8fc = 0x1003fec0;
    piStack_900 = (int *)0x8d984d;
    psStack_8f8 = (short *)iVar5;
    FUN_008d7b18();
    psStack_8f8 = *(short **)(_DAT_1006b718 + 0x31c);
    iStack_8fc = 1000;
    piStack_900 = aiStack_7f0;
    (*pcVar4)(0x1004053c,auStack_8b8,0x1003fc40);
    if ((short)aiStack_7f0[0] == 0) break;
    psStack_8f8 = (short *)aiStack_7f0;
    piStack_900 = (int *)0x14a;
    iStack_8fc = iVar5;
    (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0xf0));
    iVar5 = iVar5 + 1;
  } while (iVar5 < 1000);
  ExceptionList = pvStack_1c;
  uStack_8e4 = 0x8d98d0;
  __security_check_cookie(uStack_20 ^ (uint)&stack0xfffff720);
  return;
}



/* ===== 8d98e8  FUN_008d98e8  size=1827 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d98e8(void)

{
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  CWnd *unaff_EDI;
  wchar_t *pwStack_80;
  wchar_t *pwStack_64;
  undefined1 *puStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100398c0;
  local_c = ExceptionList;
  uStack_3c = _DAT_1004bd50 ^ (uint)&stack0xffffffc8;
  ExceptionList = &local_c;
  uStack_40 = 0x8d9917;
  FUN_008d81c8();
  local_4 = 0;
  uStack_40 = 0x8d9928;
  FUN_008ee5c5();
  pcVar2 = _DAT_1003b294;
  local_4 = CONCAT31(local_4._1_3_,1);
  uStack_40 = *(undefined4 *)(_DAT_1006b718 + 800);
  pvStack_44 = (void *)0x0;
  uStack_48 = 0x10040554;
  iStack_4c = 0x10040564;
  iStack_50 = 0x8d9951;
  uVar4 = (*_DAT_1003b294)();
  iVar3 = _DAT_1006b718;
  *(undefined4 *)(unaff_EDI + 0x154) = uVar4;
  iStack_50 = *(int *)(iVar3 + 800);
  uStack_54 = 0;
  uStack_58 = 0x1004057c;
  puStack_5c = (undefined1 *)0x10040564;
  puStack_60 = (undefined1 *)0x8d9972;
  uVar4 = (*pcVar2)();
  iVar3 = _DAT_1006b718;
  *(undefined4 *)(unaff_EDI + 0x178) = uVar4;
  puVar1 = *(undefined1 **)(iVar3 + 800);
  if ((int)(*(int *)(iStack_4c + -8) - 200U | 1U - *(int *)(iStack_4c + -4)) < 0) {
    puStack_60 = (undefined1 *)0xc8;
    pwStack_64 = L"咋ဤⶋ늠ဃ桖È";
    FUN_008d5dd8();
  }
  pcVar2 = _DAT_1003b2a0;
  pwStack_64 = (wchar_t *)0xc8;
  puStack_60 = puVar1;
  (*_DAT_1003b2a0)();
  pwStack_80 = L"쒃蔈࿀ᾌ\x06謀⑌㬐\xf841輏ؒ";
  sVar5 = _wcsnlen(pwStack_64,*(size_t *)(pwStack_64 + -4));
  if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_64 + -4))) {
    *(size_t *)(pwStack_64 + -6) = sVar5;
    pwStack_64[sVar5] = L'\0';
    pwStack_80 = (wchar_t *)0x8d9a08;
    CStringArray::SetSize((CStringArray *)&uStack_58,0,-1);
    puStack_60 = &stack0xffffff84;
    pwStack_80 = (wchar_t *)0x1003fefc;
    FUN_008d5bd8();
    uStack_3c._0_1_ = 2;
    puStack_5c = (undefined1 *)&pwStack_80;
    FUN_008d7f58(&pwStack_64);
    uStack_3c = CONCAT31(uStack_3c._1_3_,1);
    FUN_008d8f58();
    if (iStack_50 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    uVar4 = FUN_008f58ed();
    *(undefined4 *)(unaff_EDI + 0x74) = uVar4;
    if (iStack_50 < 2) {
      FUN_008d7c08();
    }
    else {
      FID_conflict_operator_();
    }
    if ((int)(*(int *)(pwStack_64 + -4) - 200U | 1U - *(int *)(pwStack_64 + -2)) < 0) {
      FUN_008d5dd8();
    }
    pwStack_80 = pwStack_64;
    (*pcVar2)(0x10040564,0x100405b4,0x10040594);
    pwStack_80 = L"쒃蔈࿀ᖌ\x05謀⑌㬐\xf841輏Ԉ";
    sVar5 = _wcsnlen(pwStack_64,*(size_t *)(pwStack_64 + -4));
    if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_64 + -4))) {
      *(size_t *)(pwStack_64 + -6) = sVar5;
      pwStack_64[sVar5] = L'\0';
      pwStack_80 = 
      L"咍ᰤ兒첋撉․ﱨϾ\xe810산\xffff䓆䀤億䒍ᰤ첋撉․\xe850\xe41a\xffff䓆䐤蠅⑜\xe844\xf40c\xffff쒃茌⑼$տ틨ł謀⑌謠倁蛨ƽ茀ӄ尹␤䞉赸⢏\x01縀謏⑄茠Ӏ\xe850\xe2a2\xffff૫\xf068Ѐ\xe810\xe076\xffffᖋ뜘ဆ늋̠"
      ;
      CStringArray::SetSize((CStringArray *)&uStack_58,0,-1);
      puStack_5c = &stack0xffffff84;
      pwStack_80 = (wchar_t *)0x1003fefc;
      FUN_008d5bd8();
      uStack_3c._0_1_ = 4;
      puStack_60 = (undefined1 *)&pwStack_80;
      FUN_008d7f58(&pwStack_64);
      uStack_3c = CONCAT31(uStack_3c._1_3_,1);
      FUN_008d8f58();
      if (iStack_50 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_008ede2d();
      }
      uVar4 = FUN_008f58ed();
      *(undefined4 *)(unaff_EDI + 0x78) = uVar4;
      if (iStack_50 < 2) {
        FUN_008d7c08();
      }
      else {
        FID_conflict_operator_();
      }
      if ((int)(*(int *)(pwStack_64 + -4) - 200U | 1U - *(int *)(pwStack_64 + -2)) < 0) {
        FUN_008d5dd8();
      }
      pwStack_80 = pwStack_64;
      (*pcVar2)(0x10040564,0x100405c8,0x10040594);
      pwStack_80 = L"쒃蔈࿀஌\x04謀⑌㬐\xf841輏Ͼ";
      sVar5 = _wcsnlen(pwStack_64,*(size_t *)(pwStack_64 + -4));
      if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_64 + -4))) {
        *(size_t *)(pwStack_64 + -6) = sVar5;
        pwStack_64[sVar5] = L'\0';
        pwStack_80 = 
        L"䒍ᰤ児첋撉․ﱨϾ\xe810뾦\xffff䓆䀤儆咍ᰤ첋撉․\xe852\xe310\xffff䓆䐤蠇⑜\xe844\xf302\xffff쒃茌⑼$տ죨Ł謀⑄謠倀糨Ƽ茀ӄ尹␤螉Ř"
        ;
        CStringArray::SetSize((CStringArray *)&uStack_58,0,-1);
        puStack_5c = &stack0xffffff84;
        pwStack_80 = (wchar_t *)0x1003fefc;
        FUN_008d5bd8();
        uStack_3c._0_1_ = 6;
        puStack_60 = (undefined1 *)&pwStack_80;
        FUN_008d7f58(&pwStack_64);
        uStack_3c = CONCAT31(uStack_3c._1_3_,1);
        FUN_008d8f58();
        if (iStack_50 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_008ede2d();
        }
        uVar4 = FUN_008f58ed();
        *(undefined4 *)(unaff_EDI + 0x158) = uVar4;
        if (iStack_50 < 2) {
          FUN_008d7c08();
        }
        else {
          FID_conflict_operator_();
        }
        if ((int)(*(int *)(pwStack_64 + -4) - 200U | 1U - *(int *)(pwStack_64 + -2)) < 0) {
          FUN_008d5dd8();
        }
        pwStack_80 = pwStack_64;
        (*pcVar2)(0x10040564,0x100405dc,0x10040594);
        pwStack_80 = L"쒃蔈࿀ﺌ\x02謀⑌㬐\xf841輏˱";
        sVar5 = _wcsnlen(pwStack_64,*(size_t *)(pwStack_64 + -4));
        if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_64 + -4))) {
          *(size_t *)(pwStack_64 + -6) = sVar5;
          pwStack_64[sVar5] = L'\0';
          pwStack_80 = 
          L"咍ᰤ兒첋撉․ﱨϾ\xe810뺙\xffff䓆䀤儈䒍ᰤ첋撉․\xe850\xe203\xffff䓆䐤蠉⑜\xe844\xf1f5\xffff쒃茌⑼$տ믨ŀ謀⑌謠倁濨ƻ茀ӄ尹␤螉Š"
          ;
          CStringArray::SetSize((CStringArray *)&uStack_58,0,-1);
          puStack_5c = &stack0xffffff84;
          pwStack_80 = (wchar_t *)0x1003fefc;
          FUN_008d5bd8();
          uStack_3c._0_1_ = 8;
          puStack_60 = (undefined1 *)&pwStack_80;
          FUN_008d7f58(&pwStack_64);
          uStack_3c = CONCAT31(uStack_3c._1_3_,1);
          FUN_008d8f58();
          if (iStack_50 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_008ede2d();
          }
          uVar4 = FUN_008f58ed();
          *(undefined4 *)(unaff_EDI + 0x160) = uVar4;
          if (iStack_50 < 2) {
            FUN_008d7c08();
          }
          else {
            FID_conflict_operator_();
          }
          if ((int)(*(int *)(pwStack_64 + -4) - 200U | 1U - *(int *)(pwStack_64 + -2)) < 0) {
            FUN_008d5dd8();
          }
          pwStack_80 = pwStack_64;
          (*pcVar2)(0x10040564,0x100405f0,0x10040594);
          pwStack_80 = L"쒃蔈࿀\xf18c\x01謀⑌㬐\xf841輏Ǥ";
          sVar5 = _wcsnlen(pwStack_64,*(size_t *)(pwStack_64 + -4));
          if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_64 + -4))) {
            *(size_t *)(pwStack_64 + -6) = sVar5;
            pwStack_64[sVar5] = L'\0';
            pwStack_80 = 
            L"䒍ᰤ児첋撉․ﱨϾ\xe810붌\xffff䓆䀤儊咍ᰤ첋撉․\xe852\xe0f6\xffff䓆䐤蠋⑜\xe844\xf0e8\xffff쒃茌⑼$տ껨Ŀ謀⑄謠倀拨ƺ茀ӄ尹␤螉Ť"
            ;
            CStringArray::SetSize((CStringArray *)&uStack_58,0,-1);
            puStack_5c = &stack0xffffff84;
            pwStack_80 = (wchar_t *)0x1003fefc;
            FUN_008d5bd8();
            uStack_3c._0_1_ = 10;
            puStack_60 = (undefined1 *)&pwStack_80;
            FUN_008d7f58(&pwStack_64);
            uStack_3c = CONCAT31(uStack_3c._1_3_,1);
            FUN_008d8f58();
            if (iStack_50 < 1) {
                    /* WARNING: Subroutine does not return */
              FUN_008ede2d();
            }
            uVar4 = FUN_008f58ed();
            *(undefined4 *)(unaff_EDI + 0x164) = uVar4;
            if (iStack_50 < 2) {
              FUN_008d7c08();
            }
            else {
              FID_conflict_operator_();
            }
            if ((int)(*(int *)(pwStack_64 + -4) - 200U | 1U - *(int *)(pwStack_64 + -2)) < 0) {
              FUN_008d5dd8();
            }
            pwStack_80 = pwStack_64;
            (*pcVar2)(0x10040564,0x10040604,0x10040594);
            pwStack_80 = L"쒃蔈࿀\xe48c";
            sVar5 = _wcsnlen(pwStack_64,*(size_t *)(pwStack_64 + -4));
            if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_64 + -4))) {
              *(size_t *)(pwStack_64 + -6) = sVar5;
              pwStack_64[sVar5] = L'\0';
              pwStack_80 = (wchar_t *)0x8d9f43;
              CStringArray::SetSize((CStringArray *)&uStack_58,0,-1);
              puStack_5c = &stack0xffffff84;
              pwStack_80 = (wchar_t *)0x1003fefc;
              FUN_008d5bd8();
              uStack_3c._0_1_ = 0xc;
              puStack_60 = (undefined1 *)&pwStack_80;
              FUN_008d7f58(&pwStack_64);
              uStack_3c = CONCAT31(uStack_3c._1_3_,1);
              FUN_008d8f58();
              if (iStack_50 < 1) {
                    /* WARNING: Subroutine does not return */
                FUN_008ede2d();
              }
              uVar4 = FUN_008f58ed();
              *(undefined4 *)(unaff_EDI + 0x168) = uVar4;
              if (iStack_50 < 2) {
                FUN_008d7c08();
              }
              else {
                FID_conflict_operator_();
              }
              CWnd::UpdateData(unaff_EDI,0);
              uStack_3c = uStack_3c & 0xffffff00;
              CStringArray::~CStringArray((CStringArray *)&uStack_58);
              uStack_3c = 0xffffffff;
              FUN_008e3c88();
              ExceptionList = pvStack_44;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78();
}



/* ===== 8da018  FUN_008da018  size=587 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008da018(void)

{
  code *pcVar1;
  uint uVar2;
  CWnd *unaff_ESI;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038ff8;
  local_c = ExceptionList;
  uVar2 = _DAT_1004bd50 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_008d81c8(uVar2);
  local_4 = 0;
  FUN_008d7bb8(0x10040398,*(undefined4 *)(unaff_ESI + 0x154));
  pcVar1 = _DAT_1003b298;
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*_DAT_1003b298)(0x10040564,0x10040554,local_10,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x10040398,*(undefined4 *)(unaff_ESI + 0x178));
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x10040564,0x1004057c,uVar4,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x10040618,*(undefined4 *)(unaff_ESI + 0x74),*(undefined4 *)(unaff_ESI + 0x124));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x10040564,0x1004059c,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x10040618,*(undefined4 *)(unaff_ESI + 0x78),*(undefined4 *)(unaff_ESI + 0x128));
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x10040564,0x100405b4,uVar4,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x10040618,*(undefined4 *)(unaff_ESI + 0x158),*(undefined4 *)(unaff_ESI + 0x15c));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x10040564,0x100405c8,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x10040618,*(undefined4 *)(unaff_ESI + 0x160),*(undefined4 *)(unaff_ESI + 0x16c));
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x10040564,0x100405dc,uVar4,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x10040618,*(undefined4 *)(unaff_ESI + 0x164),*(undefined4 *)(unaff_ESI + 0x170));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  pvVar3 = (void *)0x10040564;
  (*pcVar1)(0x10040564,0x100405f0,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x10040618,*(undefined4 *)(unaff_ESI + 0x168),*(undefined4 *)(unaff_ESI + 0x174));
  (*pcVar1)(0x10040564,0x10040604,uVar4,*(undefined4 *)(_DAT_1006b718 + 800));
  FUN_008e3c88();
  ExceptionList = pvVar3;
  return;
}



/* ===== 8da268  FUN_008da268  size=889 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008da268(CWnd *param_1,int param_2)

{
  uint nMaxCount;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined1 auStack_80c [4];
  int local_808;
  undefined1 *local_804;
  int local_800;
  CWnd *local_7fc;
  double local_7f8;
  HWND__ local_7f0 [501];
  uint local_1c;
  void *local_14;
  undefined4 uStack_10;
  uint local_c;
  
  iVar3 = _DAT_1006b718;
  local_c = 0xffffffff;
  uStack_10 = 0x100399a2;
  local_14 = ExceptionList;
  local_1c = _DAT_1004bd50 ^ (uint)auStack_80c;
  nMaxCount = _DAT_1004bd50 ^ (uint)&stack0xfffff7e8;
  ExceptionList = &local_14;
  local_7fc = param_1;
  if ((param_2 != 3) || (*(int *)(_DAT_1006b718 + 0x104) == 0)) goto LAB_008da5af;
  if (*(int *)(param_1 + 0x154) != 0) {
    local_804 = (undefined1 *)**(int **)(_DAT_1006b718 + 0x84);
    if (*(int *)(_DAT_1006b718 + 0x328) == 0) {
      *(undefined1 **)(_DAT_1006b718 + 0x328) = local_804;
    }
    iVar4 = (int)local_804 - *(int *)(iVar3 + 0x328);
    if (iVar4 != 0) {
      uVar1 = FUN_008e3688();
      local_808 = *(int *)((uVar1 & 0xff) * 4 + 0x1004d570);
      local_800 = local_808 - *(int *)((uVar1 & 0xff) * 4 + 0x1004d56c);
      local_808 = local_808 - (int)local_804;
      local_808 = FUN_008fa508();
      *(int *)(iVar3 + 0x32c) = *(int *)(iVar3 + 0x32c) + iVar4;
      *(undefined1 **)(iVar3 + 0x328) = local_804;
      local_7f8 = (double)(extraout_ST0 - (float10)local_808 * extraout_ST1);
      FUN_008d81c8();
      local_c = 0;
      uVar2 = FUN_008fa508();
      FUN_008d7bb8(0x10040624,iVar4,uVar2);
      local_804 = &stack0xfffff7dc;
      FUN_008d7f58(&local_800);
      local_c = local_c & 0xffffff00;
      FUN_008e36b8();
      local_c = 0xffffffff;
      FUN_008e3c88();
      iVar3 = _DAT_1006b718;
    }
  }
  param_1 = local_7fc;
  if ((*(int *)(local_7fc + 0x74) != 0) &&
     (iVar4 = (*_DAT_1003b464)(*(undefined4 *)(local_7fc + 0x9c),0x147), iVar3 = _DAT_1006b718,
     -1 < iVar4)) {
    if (*(int *)(param_1 + 0x148) <= iVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    if (*(int *)(*(int *)(param_1 + 0x144) + iVar4 * 4) == -1) {
LAB_008da477:
      local_808 = 0;
    }
    else {
      uVar5 = 0;
      if (0 < **(int **)(_DAT_1006b718 + 0x60)) {
        uVar5 = *(ushort *)(**(int **)(_DAT_1006b718 + 0x60) + 0x18);
      }
      uVar1 = FUN_008da608();
      if (uVar1 == uVar5) goto LAB_008da477;
      local_808 = 1;
      iVar3 = (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0x9c),0x157);
      if (iVar3 != 0) goto LAB_008da477;
    }
    if ((*(char *)(*(int *)(_DAT_1006b718 + 0x74) + 0x27) == '\0') ||
       (iVar3 = _DAT_1006b718, local_808 != 0)) {
      FUN_008e2978(&local_804);
      local_c = 2;
      if (0 < *(int *)(local_804 + -0xc)) {
        FUN_008d81c8();
        local_c._0_1_ = 3;
        FUN_008d7bc8();
        FUN_008d7bb8(0x10040648);
        FUN_008da5e8();
        local_7f8 = (double)CONCAT44(local_7f8._4_4_,&stack0xfffff7e0);
        FUN_008d5bd8();
        local_c._0_1_ = 3;
        FUN_008e0198();
        local_c = CONCAT31(local_c._1_3_,2);
        FUN_008e3c88();
        param_1 = local_7fc;
      }
      local_c = 0xffffffff;
      FUN_008e3c88();
      iVar3 = _DAT_1006b718;
    }
  }
  if (((*(int *)(param_1 + 0x78) != 0) && (0 < **(int **)(iVar3 + 0x60))) &&
     (*(int *)(**(int **)(iVar3 + 0x60) + 0x20) == 0x20)) {
    FID_conflict_GetWindowTextW(local_7f0,(LPWSTR)0x3e8,nMaxCount);
    local_7f8 = (double)CONCAT44(local_7f8._4_4_,&stack0xfffff7e0);
    FUN_008d5bd8();
    local_c = 0xffffffff;
    FUN_008e0198();
  }
  if (*(int *)(param_1 + 0x178) != 0) {
    FUN_008e1348();
  }
LAB_008da5af:
  CWnd::Default(param_1);
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_80c);
  return;
}



/* ===== 8da5e8  FUN_008da5e8  size=27 ===== */

undefined4 __fastcall FUN_008da5e8(CSimpleStringT<wchar_t,0> *param_1)

{
  if (1 < *(int *)(*(int *)param_1 + -4)) {
    ATL::CSimpleStringT<wchar_t,0>::Fork(param_1,*(int *)(*(int *)param_1 + -0xc));
  }
  return *(undefined4 *)param_1;
}



/* ===== 8da608  FUN_008da608  size=27 ===== */

undefined4 __thiscall FUN_008da608(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8da638  FUN_008da638  size=162 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDialog * FUN_008da638(CDialog *param_1)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100386bd;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ec,(CWnd *)0x0);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x100408cc;
  FUN_008d91b8(param_1 + 0x74);
  local_4._0_1_ = 1;
  *(undefined4 *)(param_1 + 200) = 0;
  FUN_008d82d8(param_1 + 0xcc);
  local_4._0_1_ = 2;
  FUN_008ee5c5(uVar1);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_008ee5c5();
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8da6e8  FUN_008da6e8  size=30 ===== */

undefined4 __thiscall FUN_008da6e8(undefined4 param_1,byte param_2)

{
  FUN_008da708();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8da708  FUN_008da708  size=142 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008da708(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x1003839d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)param_1 = 0x100408cc;
  local_4 = 3;
  CStringArray::~CStringArray((CStringArray *)(param_1 + 0x134));
  local_4._0_1_ = 2;
  CStringArray::~CStringArray((CStringArray *)(param_1 + 0x120));
  local_4._0_1_ = 1;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0xcc));
  local_4 = (uint)local_4._1_3_ << 8;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x74));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8da7e8  FUN_008da7e8  size=65 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_008da7e8(CDialog *param_1)

{
  CWnd *pCVar1;
  
  CDialog::OnInitDialog(param_1);
  pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,0x7d8);
  (*_DAT_1003b464)(*(undefined4 *)(pCVar1 + 0x20),0xf1,1,0);
  (*_DAT_1003b46c)(*(undefined4 *)(param_1 + 0x20),4,0x834,0);
  return 1;
}



/* ===== 8da838  FUN_008da838  size=452 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008da838(CWnd *param_1)

{
  wchar_t *pwVar1;
  code *pcVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  wchar_t *pwStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined1 local_dc [172];
  uint uStack_30;
  void *pvStack_2c;
  undefined4 uStack_24;
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039196;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)local_dc;
  uStack_f0 = _DAT_1004bd50 ^ (uint)&stack0xffffff14;
  ExceptionList = &local_c;
  uStack_f4 = 0x8da87e;
  FUN_008d81c8();
  iVar5 = 0;
  local_4 = 0;
  uStack_f4 = *(undefined4 *)(_DAT_1006b718 + 800);
  uStack_f8 = 0;
  pwStack_fc = (wchar_t *)0x100401fc;
  uVar3 = (*_DAT_1003b294)(0x10040880);
  *(undefined4 *)(param_1 + 200) = uVar3;
  (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0x94),0x184,0,0);
  pcVar2 = _DAT_1003b2a0;
  do {
    FUN_008d7b18(0x1003fec0,iVar5);
    uVar3 = *(undefined4 *)(_DAT_1006b718 + 800);
    if ((int)(*(int *)(pwStack_fc + -4) - 2000U | 1U - *(int *)(pwStack_fc + -2)) < 0) {
      FUN_008d5dd8(2000);
    }
    (*pcVar2)(0x10040880,&uStack_f8,0x1003fc40,pwStack_fc,2000,uVar3);
    sVar4 = _wcsnlen(pwStack_fc,*(size_t *)(pwStack_fc + -4));
    if (((int)sVar4 < 0) || (*(int *)(pwStack_fc + -4) < (int)sVar4)) {
LAB_008da9f2:
                    /* WARNING: Subroutine does not return */
      FUN_008d5e78(0x80070057);
    }
    *(size_t *)(pwStack_fc + -6) = sVar4;
    pwStack_fc[sVar4] = L'\0';
    if (*(int *)(pwStack_fc + -6) < 0) goto LAB_008da9f2;
    if (*pwStack_fc == L'\0') break;
    (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0x94),0x181,iVar5,pwStack_fc);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 1000);
  CWnd::UpdateData(param_1,0);
  FUN_008dac98();
  uStack_24 = 0xffffffff;
  pwVar1 = pwStack_fc + -2;
  LOCK();
  iVar5 = *(int *)pwVar1;
  *(int *)pwVar1 = *(int *)pwVar1 + -1;
  UNLOCK();
  if (iVar5 + -1 < 1) {
    (**(code **)(**(int **)(pwStack_fc + -8) + 4))(pwStack_fc + -8);
  }
  ExceptionList = pvStack_2c;
  __security_check_cookie(uStack_30 ^ (uint)&pwStack_fc);
  return;
}



/* ===== 8daa08  FUN_008daa08  size=545 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008daa08(void)

{
  wchar_t *pwVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  CWnd *unaff_ESI;
  int iVar7;
  wchar_t *pwStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 local_dc [156];
  uint uStack_40;
  void *pvStack_3c;
  undefined4 uStack_34;
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039066;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)local_dc;
  uVar4 = _DAT_1004bd50 ^ (uint)&stack0xffffff18;
  ExceptionList = &local_c;
  uStack_f4 = 0x8daa52;
  FUN_008ece77();
  uStack_f4 = 0x8daa5b;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_008d81c8();
  local_4 = 0;
  uStack_f4 = 0x10040398;
  uStack_f8 = 0x8daa84;
  FUN_008d7bb8();
  pcVar3 = _DAT_1003b298;
  uStack_f4 = 0;
  uStack_f8 = 0;
  uStack_fc = 0x10040880;
  uStack_100 = 0x8daaa5;
  (*_DAT_1003b298)();
  uStack_100 = *(undefined4 *)(_DAT_1006b718 + 800);
  uStack_108 = 0x100401fc;
  pwStack_10c = (wchar_t *)0x10040880;
  uStack_104 = uVar4;
  (*pcVar3)();
  iVar7 = 0;
  iVar5 = (*_DAT_1003b464)(*(undefined4 *)(unaff_ESI + 0x94),0x18b,0,0);
  if (0 < iVar5) {
    do {
      FUN_008d7b18(0x1003fec0,iVar7);
      piVar2 = *(int **)(pwStack_10c + -8);
      if (*(int *)(pwStack_10c + -6) != 0) {
        pwVar1 = pwStack_10c + -2;
        if (*(int *)(pwStack_10c + -2) < 0) {
          if (*(int *)(pwStack_10c + -4) < 0) goto LAB_008dac1f;
          pwStack_10c[-0xffffffff00000006] = L'\0';
          pwStack_10c[-0xffffffff00000005] = L'\0';
          *pwStack_10c = L'\0';
        }
        else {
          LOCK();
          iVar5 = *(int *)pwVar1;
          *(int *)pwVar1 = *(int *)pwVar1 + -1;
          UNLOCK();
          if (iVar5 == 1 || iVar5 + -1 < 0) {
            (**(code **)(**(int **)(pwStack_10c + -8) + 4))(pwStack_10c + -8);
          }
          iVar5 = (**(code **)(*piVar2 + 0xc))();
          pwStack_10c = (wchar_t *)(iVar5 + 0x10);
        }
      }
      FID_conflict_GetLBText(iVar7,&pwStack_10c);
      (*pcVar3)(0x10040880,&uStack_108,pwStack_10c,*(undefined4 *)(_DAT_1006b718 + 800));
      sVar6 = _wcsnlen(pwStack_10c,*(size_t *)(pwStack_10c + -4));
      if (((int)sVar6 < 0) || (*(int *)(pwStack_10c + -4) < (int)sVar6)) {
LAB_008dac1f:
                    /* WARNING: Subroutine does not return */
        FUN_008d5e78(0x80070057);
      }
      *(size_t *)(pwStack_10c + -6) = sVar6;
      pwStack_10c[sVar6] = L'\0';
      iVar7 = iVar7 + 1;
      iVar5 = (*_DAT_1003b464)(*(undefined4 *)(unaff_ESI + 0x94),0x18b,0,0);
    } while (iVar7 < iVar5);
  }
  uStack_34 = 0xffffffff;
  pwVar1 = pwStack_10c + -2;
  LOCK();
  iVar5 = *(int *)pwVar1;
  *(int *)pwVar1 = *(int *)pwVar1 + -1;
  UNLOCK();
  if (iVar5 + -1 < 1) {
    (**(code **)(**(int **)(pwStack_10c + -8) + 4))(pwStack_10c + -8);
  }
  ExceptionList = pvStack_3c;
  __security_check_cookie(uStack_40 ^ (uint)&pwStack_10c);
  return;
}



/* ===== 8dac98  FUN_008dac98  size=573 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dac98(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_EBX;
  int unaff_EBP;
  int iVar7;
  int unaff_EDI;
  int iStack_24;
  int iStack_20;
  void *pvStack_1c;
  undefined4 uStack_14;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x10039158;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CStringArray::SetSize((CStringArray *)(unaff_EDI + 0x120),0,-1);
  CStringArray::SetSize((CStringArray *)(unaff_EDI + 0x134),0,-1);
  iVar7 = 0;
  iVar3 = (*_DAT_1003b464)(*(undefined4 *)(unaff_EDI + 0x94),0x18b,0,0);
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_008edf50();
      if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_008d5e78(0x80004005);
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0xc))();
      uStack_14 = 1;
      FID_conflict_GetLBText(iVar7,&stack0xffffffd0);
      FUN_008d7d78(&stack0xffffffd4,2);
      uStack_14._0_1_ = 2;
      cVar2 = FUN_008db558(0x10040890);
      uStack_14._0_1_ = 1;
      piVar4 = (int *)(unaff_EBP + -4);
      LOCK();
      iVar3 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar3 == 1 || iVar3 + -1 < 0) {
        (**(code **)(**(int **)(unaff_EBP + -0x10) + 4))((undefined4 *)(unaff_EBP + -0x10));
      }
      if (cVar2 == '\0') {
        FUN_008d7d78(&iStack_24,2);
        uStack_14._0_1_ = 6;
        cVar2 = FUN_008db558(0x10040894);
        uStack_14._0_1_ = 1;
        piVar4 = (int *)(iStack_24 + -4);
        LOCK();
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 == 1 || iVar3 + -1 < 0) {
          (**(code **)(**(int **)(iStack_24 + -0x10) + 4))((undefined4 *)(iStack_24 + -0x10));
        }
        if (cVar2 != '\0') {
          uVar6 = FUN_008d80c8(&iStack_20,puVar5[1] + -2);
          uStack_14._0_1_ = 8;
          SetAtGrow(*(undefined4 *)(unaff_EDI + 0x13c),uVar6);
          iVar3 = iStack_20;
          goto LAB_008dae54;
        }
      }
      else {
        uVar6 = FUN_008d80c8(&stack0xffffffd8,puVar5[1] + -2);
        uStack_14._0_1_ = 4;
        SetAtGrow(*(undefined4 *)(unaff_EDI + 0x128),uVar6);
        iVar3 = unaff_EBX;
LAB_008dae54:
        uStack_14 = CONCAT31(uStack_14._1_3_,1);
        piVar4 = (int *)(iVar3 + -4);
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 + -1 < 1) {
          (**(code **)(**(int **)(iVar3 + -0x10) + 4))((undefined4 *)(iVar3 + -0x10));
        }
      }
      uStack_14 = 0xffffffff;
      piVar4 = puVar5 + 3;
      LOCK();
      iVar3 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar3 == 1 || iVar3 + -1 < 0) {
        (**(code **)(*(int *)*puVar5 + 4))(puVar5);
      }
      iVar7 = iVar7 + 1;
      iVar3 = (*_DAT_1003b464)(*(undefined4 *)(unaff_EDI + 0x94),0x18b,0,0);
    } while (iVar7 < iVar3);
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ===== 8daed8  FUN_008daed8  size=758 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008daed8(int param_1)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort *puVar10;
  undefined4 uVar11;
  ushort *puVar12;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_EDI;
  bool bVar13;
  uint uVar14;
  int iVar15;
  int local_28;
  int iStack_24;
  void *pvStack_1c;
  int local_14;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x10039433;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_28 = 0;
  local_14 = param_1;
  iVar5 = FUN_008e2b08(_DAT_1004bd50 ^ (uint)&stack0xffffffc8);
  (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0xec),0x14b,0,0);
  iVar6 = *(int *)(iVar5 + 8);
  iVar15 = 0;
  if (iVar6 < 1) {
    ExceptionList = pvStack_1c;
    return;
  }
  do {
    if ((iVar15 < 0) || (iVar6 <= iVar15)) goto LAB_008db1cc;
    iVar9 = *(int *)(iVar5 + 4);
    iVar6 = iVar15 * 4;
    pwVar7 = *(wchar_t **)(iVar9 + iVar6);
    if ((*(int *)(pwVar7 + -6) < 0) ||
       ((pwVar7 = _wcsstr(pwVar7,(wchar_t *)0x10040898), pwVar7 == (wchar_t *)0x0 ||
        (uVar14 = unaff_EDI, (int)pwVar7 - *(int *)(iVar9 + iVar6) >> 1 < 0)))) {
      if (*(int *)(iVar5 + 8) <= iVar15) goto LAB_008db1cc;
      puVar8 = (undefined4 *)FUN_008d7d78(&local_28,2);
      local_14 = 0;
      uVar14 = unaff_EDI | 1;
      puVar10 = (ushort *)*puVar8;
      puVar12 = (ushort *)&DAT_1004089c;
      do {
        uVar2 = *puVar10;
        bVar13 = uVar2 < *puVar12;
        if (uVar2 != *puVar12) {
LAB_008dafe5:
          iVar9 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_008dafea;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar10[1];
        bVar13 = uVar2 < puVar12[1];
        if (uVar2 != puVar12[1]) goto LAB_008dafe5;
        puVar10 = puVar10 + 2;
        puVar12 = puVar12 + 2;
      } while (uVar2 != 0);
      iVar9 = 0;
LAB_008dafea:
      if (iVar9 == 0) goto LAB_008db0c0;
      if (*(int *)(iVar5 + 8) <= iVar15) goto LAB_008db1cc;
      puVar8 = (undefined4 *)FUN_008d80c8(&stack0xffffffd4,5);
      local_14 = 1;
      uVar14 = unaff_EDI | 3;
      puVar10 = (ushort *)*puVar8;
      puVar12 = (ushort *)&DAT_100408a4;
      do {
        uVar2 = *puVar10;
        bVar13 = uVar2 < *puVar12;
        if (uVar2 != *puVar12) {
LAB_008db04e:
          iVar9 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_008db053;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar10[1];
        bVar13 = uVar2 < puVar12[1];
        if (uVar2 != puVar12[1]) goto LAB_008db04e;
        puVar10 = puVar10 + 2;
        puVar12 = puVar12 + 2;
      } while (uVar2 != 0);
      iVar9 = 0;
LAB_008db053:
      if (iVar9 == 0) goto LAB_008db0c0;
      if (*(int *)(iVar5 + 8) <= iVar15) goto LAB_008db1cc;
      puVar8 = (undefined4 *)FUN_008d80c8(&stack0xffffffd0,4);
      uVar14 = unaff_EDI | 7;
      puVar10 = (ushort *)*puVar8;
      puVar12 = (ushort *)&DAT_100408b0;
      do {
        uVar2 = *puVar10;
        bVar13 = uVar2 < *puVar12;
        if (uVar2 != *puVar12) {
LAB_008db0ae:
          iVar9 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_008db0b3;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar10[1];
        bVar13 = uVar2 < puVar12[1];
        if (uVar2 != puVar12[1]) goto LAB_008db0ae;
        puVar10 = puVar10 + 2;
        puVar12 = puVar12 + 2;
      } while (uVar2 != 0);
      iVar9 = 0;
LAB_008db0b3:
      if (iVar9 == 0) goto LAB_008db0c0;
      bVar13 = true;
    }
    else {
LAB_008db0c0:
      bVar13 = false;
    }
    unaff_EDI = uVar14;
    if ((uVar14 & 4) != 0) {
      unaff_EDI = uVar14 & 0xfffffffb;
      local_14 = 1;
      piVar1 = (int *)(unaff_EBP + -4);
      LOCK();
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 + -1 < 1) {
        (**(code **)(**(int **)(unaff_EBP + -0x10) + 4))((undefined4 *)(unaff_EBP + -0x10));
      }
    }
    if ((unaff_EDI & 2) != 0) {
      unaff_EDI = unaff_EDI & 0xfffffffd;
      local_14 = 0;
      piVar1 = (int *)(unaff_EBX + -4);
      LOCK();
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 == 1 || iVar9 + -1 < 0) {
        (**(code **)(**(int **)(unaff_EBX + -0x10) + 4))((undefined4 *)(unaff_EBX + -0x10));
      }
    }
    local_14 = -1;
    if ((unaff_EDI & 1) != 0) {
      unaff_EDI = unaff_EDI & 0xfffffffe;
      local_14 = -1;
      piVar1 = (int *)(local_28 + -4);
      LOCK();
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 == 1 || iVar9 + -1 < 0) {
        (**(code **)(**(int **)(local_28 + -0x10) + 4))((undefined4 *)(local_28 + -0x10));
      }
    }
    iVar9 = iStack_24;
    pcVar4 = _DAT_1003b464;
    if (bVar13) {
      if (*(int *)(iVar5 + 8) <= iVar15) {
LAB_008db1cc:
                    /* WARNING: Subroutine does not return */
        FUN_008ede2d();
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar5 + 4) + iVar6);
      uVar11 = (*_DAT_1003b464)(*(undefined4 *)(iStack_24 + 0xec),0x146,0,0);
      (*pcVar4)(*(undefined4 *)(iVar9 + 0xec),0x14a,uVar11,uVar3);
    }
    iVar6 = *(int *)(iVar5 + 8);
    iVar15 = iVar15 + 1;
    if (iVar6 <= iVar15) {
      ExceptionList = pvStack_1c;
      return;
    }
  } while( true );
}



/* ===== 8db1d8  FUN_008db1d8  size=522 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008db1d8(CWnd *param_1)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  LPSTR lpString;
  CWnd *pCVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;
  HWND__ HVar8;
  int iVar9;
  HWND__ unaff_EDI;
  bool bVar10;
  HWND__ *pHVar11;
  undefined4 uVar12;
  HWND__ local_14;
  ushort *puStack_10;
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100393a8;
  local_c = ExceptionList;
  lpString = (LPSTR)(_DAT_1004bd50 ^ (uint)&stack0xffffffdc);
  ExceptionList = &local_c;
  FUN_008d81c8();
  local_4._0_1_ = 0;
  local_4._1_3_ = 0;
  FID_conflict_GetWindowTextA(&local_14,lpString,unaff_EDI.unused);
  pHVar11 = &local_14;
  cVar3 = FUN_008db5e8();
  if (cVar3 != '\0') {
    pCVar4 = CWnd::GetDlgItem(param_1,0x7d8);
    pcVar2 = _DAT_1003b464;
    iVar5 = (*_DAT_1003b464)(*(undefined4 *)(pCVar4 + 0x20),0xf0,0,0);
    if (iVar5 == 1) {
      uVar12 = 0x10040594;
    }
    else {
      uVar12 = 0x100408bc;
      pHVar11 = (HWND__ *)&stack0xffffffdc;
    }
    FUN_008db438(pHVar11,uVar12);
    iVar9 = 0;
    iVar5 = (*pcVar2)(*(undefined4 *)(param_1 + 0x94),0x18b,0,0);
    if (0 < iVar5) {
      do {
        piVar6 = (int *)FUN_008edf50();
        if (piVar6 == (int *)0x0) {
LAB_008db3b2:
                    /* WARNING: Subroutine does not return */
          FUN_008d5e78(0x80004005);
        }
        iVar5 = (**(code **)(*piVar6 + 0xc))();
        puStack_10 = (ushort *)(iVar5 + 0x10);
        local_4._0_1_ = 2;
        FID_conflict_GetLBText(iVar9,&puStack_10);
        puVar7 = puStack_10;
        HVar8.unused = local_14.unused;
        if ((ushort *)local_14.unused == (ushort *)0x0) goto LAB_008db3b2;
        do {
          uVar1 = *puVar7;
          bVar10 = uVar1 < *(ushort *)HVar8.unused;
          if (uVar1 != *(ushort *)HVar8.unused) {
LAB_008db2fe:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_008db303;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar7[1];
          bVar10 = uVar1 < *(ushort *)(HVar8.unused + 2);
          if (uVar1 != *(ushort *)(HVar8.unused + 2)) goto LAB_008db2fe;
          puVar7 = puVar7 + 2;
          HVar8.unused = (int)(HVar8.unused + 4);
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_008db303:
        if (iVar5 == 0) {
          local_4 = (uint)local_4._1_3_ << 8;
          puVar7 = puStack_10 + -2;
          LOCK();
          iVar5 = *(int *)puVar7;
          *(int *)puVar7 = *(int *)puVar7 + -1;
          UNLOCK();
          if (iVar5 == 1 || iVar5 + -1 < 0) {
            (**(code **)(**(int **)(puStack_10 + -8) + 4))(puStack_10 + -8);
          }
          goto LAB_008db376;
        }
        local_4._0_1_ = 0;
        puVar7 = puStack_10 + -2;
        LOCK();
        iVar5 = *(int *)puVar7;
        *(int *)puVar7 = *(int *)puVar7 + -1;
        UNLOCK();
        if (iVar5 == 1 || iVar5 + -1 < 0) {
          (**(code **)(**(int **)(puStack_10 + -8) + 4))(puStack_10 + -8);
        }
        iVar9 = iVar9 + 1;
        iVar5 = (*pcVar2)(*(undefined4 *)(param_1 + 0x94),0x18b,0,0);
      } while (iVar9 < iVar5);
    }
    HVar8.unused = local_14.unused;
    uVar12 = (*pcVar2)(*(undefined4 *)(param_1 + 0x94),0x18b,0,0);
    (*pcVar2)(*(undefined4 *)(param_1 + 0x94),0x181,uVar12,HVar8.unused);
    FUN_008dac98();
  }
LAB_008db376:
  local_4 = 0xffffffff;
  puVar7 = (ushort *)(local_14.unused + -4);
  LOCK();
  iVar5 = *(int *)puVar7;
  *(int *)puVar7 = *(int *)puVar7 + -1;
  UNLOCK();
  if (iVar5 == 1 || iVar5 + -1 < 0) {
    (**(code **)(**(int **)(local_14.unused + -0x10) + 4))((ushort *)(local_14.unused + -0x10));
  }
  ExceptionList = local_c;
  return;
}



/* ===== 8db438  FUN_008db438  size=188 ===== */

int FUN_008db438(int *param_1,short *param_2)

{
  void *_Src;
  rsize_t _DstSize;
  short sVar1;
  int iVar2;
  errno_t eVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  
  iVar2 = *param_1;
  iVar5 = *(int *)(iVar2 + -0xc);
  iVar4 = 0;
  if (iVar5 < 0) {
    iVar4 = iVar5;
  }
  if (param_2 == (short *)0x0) {
    iVar7 = 0;
  }
  else {
    psVar6 = param_2;
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    iVar7 = (int)psVar6 - (int)(param_2 + 1) >> 1;
  }
  if (iVar7 < 1) {
    return iVar5;
  }
  iVar5 = iVar5 + iVar7;
  if ((int)(1U - *(int *)(iVar2 + -4) | *(int *)(iVar2 + -8) - iVar5) < 0) {
    FUN_008d5dd8(iVar5);
  }
  _DstSize = ((iVar5 - iVar7) - iVar4) * 2 + 2;
  _Src = (void *)(*param_1 + iVar4 * 2);
  eVar3 = _memmove_s((void *)(*param_1 + (iVar7 + iVar4) * 2),_DstSize,_Src,_DstSize);
  FUN_008d5a08(eVar3);
  eVar3 = _memcpy_s(_Src,iVar7 * 2,param_2,iVar7 * 2);
  FUN_008d5a08(eVar3);
  if ((-1 < iVar5) && (iVar5 <= *(int *)(*param_1 + -8))) {
    *(int *)(*param_1 + -0xc) = iVar5;
    *(undefined2 *)(*param_1 + iVar5 * 2) = 0;
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8db4f8  operator==  size=93 ===== */

/* Library Function - Single Match
    bool __cdecl ATL::operator==(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsOS<wchar_t> > > const &,class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsOS<wchar_t> > > const &)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

bool __cdecl
ATL::operator==(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *param_1,
               CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  bool bVar4;
  
  puVar3 = *(ushort **)param_2;
  if (puVar3 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  puVar2 = *(ushort **)param_1;
  while( true ) {
    uVar1 = *puVar2;
    bVar4 = uVar1 < *puVar3;
    if (uVar1 != *puVar3) break;
    if (uVar1 == 0) {
      return true;
    }
    uVar1 = puVar2[1];
    bVar4 = uVar1 < puVar3[1];
    if (uVar1 != puVar3[1]) break;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 2;
    if (uVar1 == 0) {
      return true;
    }
  }
  return 1 - bVar4 == (uint)(bVar4 != 0);
}



/* ===== 8db558  FUN_008db558  size=144 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_008db558(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *unaff_ESI;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> aCStack_10 [4];
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x100390d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int **)(*(int *)unaff_ESI + -0x10) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(*(int *)unaff_ESI + -0x10) + 0x10))
                      (_DAT_1004bd50 ^ (uint)&stack0xffffffec);
    if (iVar2 != 0) goto LAB_008db59c;
  }
  piVar3 = (int *)FUN_008edf50();
  (**(code **)(*piVar3 + 0x10))();
LAB_008db59c:
  FUN_008db6b8(aCStack_10);
  uStack_4 = 0;
  bVar1 = ATL::operator==(unaff_ESI,aCStack_10);
  uStack_4 = 0xffffffff;
  FUN_008e3c88();
  ExceptionList = local_c;
  return bVar1;
}



/* ===== 8db5e8  FUN_008db5e8  size=204 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_008db5e8(void)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  int *unaff_ESI;
  bool bVar5;
  ushort *puStack_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x100390d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int **)(*unaff_ESI + -0x10) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(*unaff_ESI + -0x10) + 0x10))
                      (_DAT_1004bd50 ^ (uint)&stack0xffffffec);
    if (iVar2 != 0) goto LAB_008db62c;
  }
  piVar3 = (int *)FUN_008edf50();
  (**(code **)(*piVar3 + 0x10))();
LAB_008db62c:
  FUN_008db6b8(&puStack_10);
  uStack_4 = 0;
  if (puStack_10 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  puVar4 = (ushort *)*unaff_ESI;
  do {
    uVar1 = *puVar4;
    bVar5 = uVar1 < *puStack_10;
    if (uVar1 != *puStack_10) {
LAB_008db686:
      iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_008db68b;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar4[1];
    bVar5 = uVar1 < puStack_10[1];
    if (uVar1 != puStack_10[1]) goto LAB_008db686;
    puVar4 = puVar4 + 2;
    puStack_10 = puStack_10 + 2;
  } while (uVar1 != 0);
  iVar2 = 0;
LAB_008db68b:
  uStack_4 = 0xffffffff;
  FUN_008e3c88();
  ExceptionList = local_c;
  return iVar2 != 0;
}



/* ===== 8db6b8  FUN_008db6b8  size=155 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall FUN_008db6b8(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x100390a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(_DAT_1004bd50 ^ (uint)&stack0xffffffec);
  *param_3 = iVar1 + 0x10;
  uStack_4 = 0;
  if ((param_2 == 0) || ((param_2 & 0xffff0000) != 0)) {
    FUN_008d7c08(param_2);
  }
  else {
    iVar1 = FUN_008edf45(param_2 & 0xffff);
    if (iVar1 != 0) {
      FUN_008d5a98(iVar1,param_2 & 0xffff);
    }
  }
  ExceptionList = local_c;
  return param_3;
}



/* ===== 8db758  Compare  size=67 ===== */

/* Library Function - Single Match
    public: int __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsOS<wchar_t> > >::Compare(wchar_t const *)const 
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

int __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::Compare
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *this,wchar_t *param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  bool bVar3;
  
  if (param_1 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  pwVar2 = *(wchar_t **)this;
  while( true ) {
    wVar1 = *pwVar2;
    bVar3 = (ushort)wVar1 < (ushort)*param_1;
    if (wVar1 != *param_1) break;
    if (wVar1 == L'\0') {
      return 0;
    }
    wVar1 = pwVar2[1];
    bVar3 = (ushort)wVar1 < (ushort)param_1[1];
    if (wVar1 != param_1[1]) break;
    pwVar2 = pwVar2 + 2;
    param_1 = param_1 + 2;
    if (wVar1 == L'\0') {
      return 0;
    }
  }
  return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
}



/* ===== 8db7a8  FUN_008db7a8  size=35 ===== */

void FUN_008db7a8(void *param_1,rsize_t param_2,void *param_3,rsize_t param_4)

{
  errno_t eVar1;
  
  eVar1 = _memcpy_s(param_1,param_2,param_3,param_4);
  FUN_008d5a08(eVar1);
  return;
}



/* ===== 8db7d8  FUN_008db7d8  size=35 ===== */

void FUN_008db7d8(void *param_1,rsize_t param_2,void *param_3,rsize_t param_4)

{
  errno_t eVar1;
  
  eVar1 = _memmove_s(param_1,param_2,param_3,param_4);
  FUN_008d5a08(eVar1);
  return;
}



/* ===== 8db818  FUN_008db818  size=125 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDialog * FUN_008db818(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038663;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ed,(CWnd *)0x0);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x10040b04;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_008d91b8(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xd0) = 2;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8db898  FUN_008db898  size=30 ===== */

undefined4 __thiscall FUN_008db898(undefined4 param_1,byte param_2)

{
  FUN_008db8b8();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8db8b8  FUN_008db8b8  size=94 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008db8b8(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x10038343;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)param_1 = 0x10040b04;
  local_4 = 0;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x78));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8db978  FUN_008db978  size=34 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_008db978(CDialog *param_1)

{
  CDialog::OnInitDialog(param_1);
  (*_DAT_1003b46c)(*(undefined4 *)(param_1 + 0x20),5,2000,0);
  return 1;
}



/* ===== 8db9a8  FUN_008db9a8  size=446 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008db9a8(void)

{
  wchar_t *pwVar1;
  code *pcVar2;
  undefined4 uVar3;
  size_t sVar4;
  CWnd *unaff_EBX;
  int iVar5;
  wchar_t *pwStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined1 local_dc [172];
  uint uStack_30;
  void *pvStack_2c;
  undefined4 uStack_24;
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039066;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)local_dc;
  uStack_ec = _DAT_1004bd50 ^ (uint)&stack0xffffff18;
  ExceptionList = &local_c;
  uStack_f0 = 0x8db9eb;
  FUN_008d81c8();
  iVar5 = 0;
  local_4 = 0;
  uStack_f0 = *(undefined4 *)(_DAT_1006b718 + 800);
  uStack_f4 = 0;
  uStack_f8 = 0x100401fc;
  pwStack_fc = (wchar_t *)0x10040af0;
  uVar3 = (*_DAT_1003b294)();
  *(undefined4 *)(unaff_EBX + 0x74) = uVar3;
  (*_DAT_1003b464)(*(undefined4 *)(unaff_EBX + 0x98),0x184,0,0);
  pcVar2 = _DAT_1003b2a0;
  do {
    FUN_008d7b18(0x1003fec0,iVar5);
    uVar3 = *(undefined4 *)(_DAT_1006b718 + 800);
    if ((int)(*(int *)(pwStack_fc + -4) - 2000U | 1U - *(int *)(pwStack_fc + -2)) < 0) {
      FUN_008d5dd8(2000);
    }
    (*pcVar2)(0x10040af0,&uStack_f8,0x1003fc40,pwStack_fc,2000,uVar3);
    sVar4 = _wcsnlen(pwStack_fc,*(size_t *)(pwStack_fc + -4));
    if (((int)sVar4 < 0) || (*(int *)(pwStack_fc + -4) < (int)sVar4)) {
LAB_008dbb5c:
                    /* WARNING: Subroutine does not return */
      FUN_008d5e78(0x80070057);
    }
    *(size_t *)(pwStack_fc + -6) = sVar4;
    pwStack_fc[sVar4] = L'\0';
    if (*(int *)(pwStack_fc + -6) < 0) goto LAB_008dbb5c;
    if (*pwStack_fc == L'\0') break;
    (*_DAT_1003b464)(*(undefined4 *)(unaff_EBX + 0x98),0x181,iVar5,pwStack_fc);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 1000);
  *(undefined4 *)(unaff_EBX + 0xcc) = 0;
  CWnd::UpdateData(unaff_EBX,0);
  uStack_24 = 0xffffffff;
  pwVar1 = pwStack_fc + -2;
  LOCK();
  iVar5 = *(int *)pwVar1;
  *(int *)pwVar1 = *(int *)pwVar1 + -1;
  UNLOCK();
  if (iVar5 + -1 < 1) {
    (**(code **)(**(int **)(pwStack_fc + -8) + 4))(pwStack_fc + -8);
  }
  ExceptionList = pvStack_2c;
  __security_check_cookie(uStack_30 ^ (uint)&pwStack_fc);
  return;
}



/* ===== 8dbb68  FUN_008dbb68  size=519 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dbb68(void)

{
  wchar_t *pwVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  CWnd *unaff_ESI;
  int iVar7;
  wchar_t *pwStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 local_dc [156];
  uint uStack_40;
  void *pvStack_3c;
  undefined4 uStack_34;
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039066;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)local_dc;
  uVar4 = _DAT_1004bd50 ^ (uint)&stack0xffffff18;
  ExceptionList = &local_c;
  uStack_f4 = 0x8dbbab;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_008d81c8();
  local_4 = 0;
  uStack_f4 = 0x10040398;
  uStack_f8 = 0x8dbbd1;
  FUN_008d7bb8();
  pcVar3 = _DAT_1003b298;
  uStack_f4 = 0;
  uStack_f8 = 0;
  uStack_fc = 0x10040af0;
  uStack_100 = 0x8dbbf2;
  (*_DAT_1003b298)();
  uStack_100 = *(undefined4 *)(_DAT_1006b718 + 800);
  uStack_108 = 0x100401fc;
  pwStack_10c = (wchar_t *)0x10040af0;
  uStack_104 = uVar4;
  (*pcVar3)();
  iVar7 = 0;
  iVar5 = (*_DAT_1003b464)(*(undefined4 *)(unaff_ESI + 0x98),0x18b,0,0);
  if (0 < iVar5) {
    do {
      FUN_008d7b18(0x1003fec0,iVar7);
      piVar2 = *(int **)(pwStack_10c + -8);
      if (*(int *)(pwStack_10c + -6) != 0) {
        pwVar1 = pwStack_10c + -2;
        if (*(int *)(pwStack_10c + -2) < 0) {
          if (*(int *)(pwStack_10c + -4) < 0) goto LAB_008dbd65;
          pwStack_10c[-0xffffffff00000006] = L'\0';
          pwStack_10c[-0xffffffff00000005] = L'\0';
          *pwStack_10c = L'\0';
        }
        else {
          LOCK();
          iVar5 = *(int *)pwVar1;
          *(int *)pwVar1 = *(int *)pwVar1 + -1;
          UNLOCK();
          if (iVar5 == 1 || iVar5 + -1 < 0) {
            (**(code **)(**(int **)(pwStack_10c + -8) + 4))(pwStack_10c + -8);
          }
          iVar5 = (**(code **)(*piVar2 + 0xc))();
          pwStack_10c = (wchar_t *)(iVar5 + 0x10);
        }
      }
      FID_conflict_GetLBText(iVar7,&pwStack_10c);
      (*pcVar3)(0x10040af0,&uStack_108,pwStack_10c,*(undefined4 *)(_DAT_1006b718 + 800));
      sVar6 = _wcsnlen(pwStack_10c,*(size_t *)(pwStack_10c + -4));
      if (((int)sVar6 < 0) || (*(int *)(pwStack_10c + -4) < (int)sVar6)) {
LAB_008dbd65:
                    /* WARNING: Subroutine does not return */
        FUN_008d5e78(0x80070057);
      }
      *(size_t *)(pwStack_10c + -6) = sVar6;
      pwStack_10c[sVar6] = L'\0';
      iVar7 = iVar7 + 1;
      iVar5 = (*_DAT_1003b464)(*(undefined4 *)(unaff_ESI + 0x98),0x18b,0,0);
    } while (iVar7 < iVar5);
  }
  uStack_34 = 0xffffffff;
  pwVar1 = pwStack_10c + -2;
  LOCK();
  iVar5 = *(int *)pwVar1;
  *(int *)pwVar1 = *(int *)pwVar1 + -1;
  UNLOCK();
  if (iVar5 + -1 < 1) {
    (**(code **)(**(int **)(pwStack_10c + -8) + 4))(pwStack_10c + -8);
  }
  ExceptionList = pvStack_3c;
  __security_check_cookie(uStack_40 ^ (uint)&pwStack_10c);
  return;
}



/* ===== 8dbd78  FUN_008dbd78  size=337 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008dbd78(CWnd *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  void *local_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  pcVar1 = _DAT_1003b464;
  uStack_4 = 0xffffffff;
  uStack_8 = 0x10038fd0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((param_2 == 5) && (*(int *)(_DAT_1006b718 + 0x104) != 0)) && (*(int *)(param_1 + 0x74) != 0))
  {
    iVar2 = (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0x98),0x18b,0);
    if (0 < iVar2) {
      *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
      iVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 0x98),0x18b,0);
      if (*(int *)(param_1 + 0xcc) < iVar2) {
        FUN_008d81c8();
        uStack_4 = 0;
        FID_conflict_GetLBText(*(undefined4 *)(param_1 + 0xcc));
        FUN_008d7f58(&param_2);
        uStack_4 = uStack_4 & 0xffffff00;
        FUN_008e2e28(_DAT_1006b718);
      }
      else {
        FUN_008d81c8();
        uStack_4 = 2;
        FID_conflict_GetLBText(0);
        FUN_008d7f58(&param_2);
        uStack_4 = CONCAT31((int3)(uStack_4 >> 8),2);
        FUN_008e2e28(_DAT_1006b718);
        *(undefined4 *)(param_1 + 0xcc) = 0;
      }
      uStack_4 = 0xffffffff;
      FUN_008e3c88();
    }
  }
  CWnd::Default(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8dbed8  FUN_008dbed8  size=172 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008dbed8(CWnd *param_1)

{
  code *pcVar1;
  HWND__ HVar2;
  char cVar3;
  LPSTR lpString;
  undefined4 uVar4;
  int unaff_EDI;
  HWND__ local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039028;
  local_c = ExceptionList;
  lpString = (LPSTR)(_DAT_1004bd50 ^ (uint)&stack0xffffffe4);
  ExceptionList = &local_c;
  local_10.unused = (int)param_1;
  CWnd::GetDlgItem(param_1,0x7d2);
  FUN_008d81c8();
  local_4 = 0;
  FID_conflict_GetWindowTextA(&local_10,lpString,unaff_EDI);
  cVar3 = FUN_008db5e8();
  HVar2.unused = local_10.unused;
  pcVar1 = _DAT_1003b464;
  if (cVar3 != '\0') {
    uVar4 = (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0x98),0x18b,0,0);
    (*pcVar1)(*(undefined4 *)(param_1 + 0x98),0x181,uVar4,HVar2.unused);
  }
  local_4 = 0xffffffff;
  FUN_008e3c88();
  ExceptionList = local_c;
  return;
}



/* ===== 8dbfd8  FUN_008dbfd8  size=214 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008dbfd8(CWnd *param_1)

{
  LPSTR lpString;
  uint uVar1;
  int unaff_EDI;
  void *pvVar2;
  HWND__ local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038ff8;
  local_c = ExceptionList;
  lpString = (LPSTR)(_DAT_1004bd50 ^ (uint)&stack0xffffffe8);
  ExceptionList = &local_c;
  local_10.unused = (int)param_1;
  CWnd::GetDlgItem(param_1,0x7db);
  FUN_008d81c8();
  local_4 = 0;
  FID_conflict_GetWindowTextA(&local_10,lpString,unaff_EDI);
  uVar1 = FUN_008f58ed(local_10.unused);
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0xd0) = 1;
  }
  else {
    if (uVar1 < 0x65) goto LAB_008dc05b;
    *(undefined4 *)(param_1 + 0xd0) = 100;
  }
  CWnd::UpdateData(param_1,0);
LAB_008dc05b:
  pvVar2 = *(void **)(param_1 + 0x20);
  (*_DAT_1003b460)(pvVar2,5);
  CWnd::UpdateData(param_1,1);
  (*_DAT_1003b46c)(*(undefined4 *)(param_1 + 0x20),5,*(int *)(param_1 + 0xd0) * 1000,0);
  FUN_008e3c88();
  ExceptionList = pvVar2;
  return;
}



/* ===== 8dc0c8  FUN_008dc0c8  size=205 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDialog * FUN_008dc0c8(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038627;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ee,(CWnd *)0x0);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x10040ddc;
  FUN_008d8258(param_1 + 0x74);
  local_4._0_1_ = 1;
  FUN_008d8258(param_1 + 200);
  local_4._0_1_ = 2;
  FUN_008d8258(param_1 + 0x11c);
  local_4._0_1_ = 3;
  FUN_008d8258(param_1 + 0x170);
  local_4._0_1_ = 4;
  FUN_008d8258(param_1 + 0x1c4);
  local_4._0_1_ = 5;
  FUN_008d8258(param_1 + 0x218);
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_008d8258(param_1 + 0x26c);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8dc198  FUN_008dc198  size=30 ===== */

undefined4 __thiscall FUN_008dc198(undefined4 param_1,byte param_2)

{
  FUN_008dc1b8();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8dc1b8  FUN_008dc1b8  size=190 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008dc1b8(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x10038307;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)param_1 = 0x10040ddc;
  local_4 = 6;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x26c));
  local_4._0_1_ = 5;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x218));
  local_4._0_1_ = 4;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x1c4));
  local_4._0_1_ = 3;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x170));
  local_4._0_1_ = 2;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x11c));
  local_4._0_1_ = 1;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 200));
  local_4 = (uint)local_4._1_3_ << 8;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x74));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8dc318  FUN_008dc318  size=108 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_008dc318(CDialog *param_1)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0x8dc324;
  CDialog::OnInitDialog(param_1);
  uStack_24 = *(undefined4 *)(param_1 + 0x94);
  uStack_18 = 0;
  uStack_1c = 1;
  uStack_20 = 0xf1;
  (*_DAT_1003b464)();
  pcVar2 = _DAT_1003b288;
  puVar1 = *(undefined2 **)(_DAT_1006b718 + 0xac);
  puVar4 = &uStack_18;
  uVar3 = 0x40;
  uStack_1c = CONCAT22(uStack_1c._2_2_,0xe990);
  (*_DAT_1003b288)(puVar1,2,0x40,puVar4);
  *puVar1 = uVar3;
  (*pcVar2)(puVar1,2,puVar4,&uStack_24);
  return 1;
}



/* ===== 8dc388  FUN_008dc388  size=444 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dc388(void)

{
  undefined1 *puVar1;
  code *pcVar2;
  code *pcVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar2 = _DAT_1003b294;
  uStack_1c = *(undefined4 *)(_DAT_1006b718 + 800);
  uStack_20 = 1;
  uStack_24 = 0x10040d58;
  uStack_28 = 0x10040d68;
  uStack_2c = 0x8dc3b1;
  iVar4 = (*_DAT_1003b294)();
  pcVar3 = _DAT_1003b464;
  uStack_38 = *(undefined4 *)(in_EAX + 0x94);
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0xf0;
  uStack_3c = 0x8dc3cb;
  iVar5 = (*_DAT_1003b464)();
  if (iVar5 != iVar4) {
    uStack_48 = *(undefined4 *)(in_EAX + 0x94);
    uStack_3c = 0;
    uStack_44 = 0xf1;
    uStack_4c = 0x8dc3e0;
    iStack_40 = iVar4;
    (*pcVar3)();
    uStack_3c = (uint)(iVar4 != 0);
    iStack_40 = 0x8dc3ee;
    FUN_008e3498();
  }
  uStack_3c = *(undefined4 *)(_DAT_1006b718 + 800);
  iStack_40 = 0;
  uStack_44 = 0x10040d74;
  uStack_48 = 0x10040d68;
  uStack_4c = 0x8dc409;
  iVar4 = (*pcVar2)();
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_58 = *(undefined4 *)(in_EAX + 0x238);
  uStack_54 = 0xf0;
  uStack_5c = 0x8dc41d;
  iVar5 = (*pcVar3)();
  if (iVar5 != iVar4) {
    uStack_68 = *(undefined4 *)(in_EAX + 0x238);
    uStack_5c = 0;
    uStack_64 = 0xf1;
    uStack_6c = 0x8dc432;
    iStack_60 = iVar4;
    (*pcVar3)();
    uStack_5c = (uint)(iVar4 != 0);
    iStack_60 = 0x8dc440;
    FUN_008e35b8();
  }
  uStack_5c = *(undefined4 *)(_DAT_1006b718 + 800);
  iStack_60 = 0;
  uStack_64 = 0x10040d84;
  uStack_68 = 0x10040d68;
  uStack_6c = 0x8dc45b;
  iVar4 = (*pcVar2)();
  uStack_78 = *(undefined4 *)(in_EAX + 0x28c);
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0xf0;
  uStack_7c = 0x8dc46f;
  iVar5 = (*pcVar3)();
  if (iVar5 != iVar4) {
    uStack_88 = *(undefined4 *)(in_EAX + 0x28c);
    uStack_7c = 0;
    uStack_84 = 0xf1;
    uStack_8c = 0x8dc484;
    iStack_80 = iVar4;
    (*pcVar3)();
    uStack_7c = (uint)(iVar4 != 0);
    iStack_80 = 0x8dc492;
    FUN_008e3528();
  }
  uStack_7c = *(undefined4 *)(_DAT_1006b718 + 800);
  iStack_80 = 0;
  uStack_84 = 0x10040d94;
  uStack_88 = 0x10040d68;
  uStack_8c = 0x8dc4ac;
  iVar4 = (*pcVar2)();
  uStack_98 = *(undefined4 *)(in_EAX + 400);
  uStack_8c = 0;
  uStack_90 = 0;
  uStack_94 = 0xf0;
  uStack_9c = 0x8dc4c0;
  iVar5 = (*pcVar3)();
  if (iVar5 != iVar4) {
    uVar6 = *(undefined4 *)(in_EAX + 400);
    uStack_9c = 0;
    uStack_a4 = 0xf1;
    iStack_a0 = iVar4;
    (*pcVar3)(uVar6);
    pcVar2 = _DAT_1003b288;
    if (iVar4 != 0) {
      puVar1 = *(undefined1 **)(_DAT_1006b718 + 0xbc);
      (*_DAT_1003b288)(puVar1,1,0x40,&uStack_98);
      *puVar1 = 0xeb;
      (*pcVar2)(puVar1,1,uVar6,&uStack_a4);
      return;
    }
    puVar1 = *(undefined1 **)(_DAT_1006b718 + 0xbc);
    (*_DAT_1003b288)(puVar1,1,0x40,&uStack_98);
    *puVar1 = 0x74;
    (*pcVar2)(puVar1,1,uVar6,&uStack_a4);
  }
  return;
}



/* ===== 8dc548  FUN_008dc548  size=588 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dc548(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  CWnd *unaff_ESI;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_20;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039028;
  local_c = ExceptionList;
  uStack_20 = _DAT_1004bd50 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_008d81c8();
  pcVar2 = _DAT_1003b464;
  local_4 = 0;
  uVar3 = (*_DAT_1003b464)(*(undefined4 *)(unaff_ESI + 0x94),0xf0,0,0);
  FUN_008d7bb8(0x10040398,uVar3);
  pcVar1 = _DAT_1003b298;
  uVar6 = 0x10040d68;
  (*_DAT_1003b298)(0x10040d68,0x10040d58,uStack_20,*(undefined4 *)(_DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&uStack_20);
  uVar3 = (*pcVar2)(*(undefined4 *)(unaff_ESI + 0xe8),0xf0,0,0);
  FUN_008d7bb8(0x10040398,uVar3);
  uVar5 = 0x10040d68;
  (*pcVar1)(0x10040d68,0x10040da4,uVar6,*(undefined4 *)(_DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&uStack_20);
  uVar3 = (*pcVar2)(*(undefined4 *)(unaff_ESI + 0x13c),0xf0,0,0);
  FUN_008d7bb8(0x10040398,uVar3);
  uVar6 = 0x10040d68;
  (*pcVar1)(0x10040d68,0x10040db4,uVar5,*(undefined4 *)(_DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&uStack_20);
  uVar3 = (*pcVar2)(*(undefined4 *)(unaff_ESI + 0x1e4),0xf0,0,0);
  FUN_008d7bb8(0x10040398,uVar3);
  uVar5 = 0x10040d68;
  (*pcVar1)(0x10040d68,0x10040dc4,uVar6,*(undefined4 *)(_DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&uStack_20);
  uVar3 = (*pcVar2)(*(undefined4 *)(unaff_ESI + 0x238),0xf0,0,0);
  FUN_008d7bb8(0x10040398,uVar3);
  uVar6 = 0x10040d68;
  (*pcVar1)(0x10040d68,0x10040d74,uVar5,*(undefined4 *)(_DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&uStack_20);
  uVar3 = (*pcVar2)(*(undefined4 *)(unaff_ESI + 0x28c),0xf0,0,0);
  FUN_008d7bb8(0x10040398,uVar3);
  uVar5 = 0x10040d68;
  (*pcVar1)(0x10040d68,0x10040d84,uVar6,*(undefined4 *)(_DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&uStack_20);
  pvVar4 = (void *)0xf0;
  uVar3 = (*pcVar2)(*(undefined4 *)(unaff_ESI + 400),0xf0,0,0);
  FUN_008d7bb8(0x10040398,uVar3);
  (*pcVar1)(0x10040d68,0x10040d94,uVar5,*(undefined4 *)(_DAT_1006b718 + 800));
  FUN_008e3c88();
  ExceptionList = pvVar4;
  return;
}



/* ===== 8dc858  FUN_008dc858  size=147 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008dc858(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [8];
  uint local_4;
  
  local_4 = _DAT_1004bd50 ^ (uint)auStack_c;
  uStack_1c = *(undefined4 *)(param_1 + 0x238);
  uStack_10 = 0;
  uStack_14 = 0;
  uStack_18 = 0xf0;
  iVar4 = (*_DAT_1003b464)();
  iVar3 = _DAT_1006b718;
  pcVar2 = _DAT_1003b288;
  if (iVar4 == 1) {
    FUN_008e35b8();
    __security_check_cookie(uStack_14 ^ (uint)&uStack_1c);
    return;
  }
  puVar1 = *(undefined4 **)(_DAT_1006b718 + 0xa8);
  uStack_30 = 0x40;
  uStack_34 = 6;
  puStack_3c = (undefined1 *)0x8dc8b7;
  puStack_38 = puVar1;
  puStack_2c = (undefined1 *)&uStack_1c;
  (*_DAT_1003b288)();
  *puVar1 = *(undefined4 *)(iVar3 + 0x343);
  puStack_3c = &stack0xffffffd8;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(iVar3 + 0x347);
  (*pcVar2)(puVar1,6,puStack_2c);
  __security_check_cookie(uStack_34 ^ (uint)&puStack_3c);
  return;
}



/* ===== 8dca48  FUN_008dca48  size=297 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDialog * FUN_008dca48(CDialog *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x1003993c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ef,(CWnd *)0x0);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x1004127c;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 1;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 2;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 3;
  FUN_008d5bd8(0x1003fc40);
  local_4._0_1_ = 4;
  FUN_008d5bd8(0x1003fc40);
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_008d5bd8(0x1003fc40);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8dcb78  FUN_008dcb78  size=30 ===== */

undefined4 __thiscall FUN_008dcb78(undefined4 param_1,byte param_2)

{
  FUN_008dcb98();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8dcb98  FUN_008dcb98  size=177 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008dcb98(CDialog *param_1)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x100388fc;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *(undefined4 *)param_1 = 0x1004127c;
  local_4 = 5;
  FUN_008e3c88(uVar1);
  local_4._0_1_ = 4;
  FUN_008e3c88();
  local_4._0_1_ = 3;
  FUN_008e3c88();
  local_4._0_1_ = 2;
  FUN_008e3c88();
  local_4._0_1_ = 1;
  FUN_008e3c88();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_008e3c88();
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8dcdd8  FUN_008dcdd8  size=34 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_008dcdd8(CDialog *param_1)

{
  CDialog::OnInitDialog(param_1);
  (*_DAT_1003b46c)(*(undefined4 *)(param_1 + 0x20),7,1000,0);
  return 1;
}



/* ===== 8dce08  FUN_008dce08  size=2043 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dce08(void)

{
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  void *unaff_EBP;
  CWnd *unaff_ESI;
  wchar_t *pwStack_70;
  wchar_t *pwStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint uStack_3c;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100398c0;
  local_c = ExceptionList;
  uStack_3c = _DAT_1004bd50 ^ (uint)&stack0xffffffc8;
  ExceptionList = &local_c;
  *(undefined4 *)(unaff_ESI + 0x74) = 0;
  *(undefined4 *)(unaff_ESI + 0x78) = 0;
  *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  *(undefined4 *)(unaff_ESI + 0x80) = 0;
  *(undefined4 *)(unaff_ESI + 0x84) = 0;
  *(undefined4 *)(unaff_ESI + 0x88) = 0;
  iStack_40 = 0x8dce54;
  FUN_008d81c8();
  local_4 = 0;
  iStack_40 = 0x8dce61;
  FUN_008ee5c5();
  local_4 = CONCAT31(local_4._1_3_,1);
  iStack_40 = *(int *)(_DAT_1006b718 + 800);
  uStack_44 = 0;
  uStack_48 = 0x100401fc;
  puStack_4c = (undefined1 *)0x100411f8;
  puStack_50 = (undefined1 *)0x8dce83;
  uVar4 = (*_DAT_1003b294)();
  iVar3 = _DAT_1006b718;
  *(undefined4 *)(unaff_ESI + 0xd4) = uVar4;
  puVar1 = *(undefined1 **)(iVar3 + 800);
  if ((int)(*(int *)(uStack_3c - 8) - 200U | 1U - *(int *)(uStack_3c - 4)) < 0) {
    puStack_50 = (undefined1 *)0xc8;
    pwStack_54 = L"咋ဤⶋ늠ဃ桗È";
    FUN_008d5dd8();
  }
  pcVar2 = _DAT_1003b2a0;
  pwStack_54 = (wchar_t *)0xc8;
  puStack_50 = puVar1;
  (*_DAT_1003b2a0)();
  pwStack_70 = L"쒃㬈࿃Ό\a謀⑌㬐\xf841輏۶";
  sVar5 = _wcsnlen(pwStack_54,*(size_t *)(pwStack_54 + -4));
  if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_54 + -4))) {
    *(size_t *)(pwStack_54 + -6) = sVar5;
    pwStack_54[sVar5] = L'\0';
    pwStack_70 = 
    L"咍ᰤ兒첋撉ᰤﱨϾ\xe810貦\xffff䓆䀤儂䒍ᰤ첋撉␤\xe850뀐\xffff䓆䐤옃⑄ńǨ￀菿ೄ尹␤տ죨Ď謀⑌謠倁糨Ɖ茀ӄ粃␤褁貆"
    ;
    CStringArray::SetSize((CStringArray *)&uStack_48,0,-1);
    puStack_50 = &stack0xffffff94;
    pwStack_70 = (wchar_t *)0x1003fefc;
    FUN_008d5bd8();
    puStack_4c = (undefined1 *)&pwStack_70;
    FUN_008d7f58(&pwStack_54);
    FUN_008d8f58();
    if (iStack_40 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    uVar4 = FUN_008f58ed();
    *(undefined4 *)(unaff_ESI + 0x8c) = uVar4;
    if (iStack_40 < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    uVar4 = FUN_008f58ed();
    *(undefined4 *)(unaff_ESI + 0xa4) = uVar4;
    if (iStack_40 < 3) {
      FUN_008d7c08();
    }
    else {
      FID_conflict_operator_();
    }
    if ((int)(*(int *)(pwStack_54 + -4) - 200U | 1U - *(int *)(pwStack_54 + -2)) < 0) {
      FUN_008d5dd8();
    }
    pwStack_70 = pwStack_54;
    (*pcVar2)(0x100411f8,0x10041220,0x10041204);
    pwStack_70 = L"쒃㬈࿃톌\x05謀⑌㬐\xf841輏ׄ";
    sVar5 = _wcsnlen(pwStack_54,*(size_t *)(pwStack_54 + -4));
    if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_54 + -4))) {
      *(size_t *)(pwStack_54 + -6) = sVar5;
      pwStack_54[sVar5] = L'\0';
      pwStack_70 = 
      L"䒍ᰤ児첋撉․ﱨϾ\xe810譴\xffff䓆䀤億咍ᰤ첋撉․\xe852껞\xffff䓆䐤옅⑄ń쿨ﾾ菿ೄ尹␤տ雨č謀⑄謠倀䫨ƈ茀ӄ粃␤褁邆"
      ;
      CStringArray::SetSize((CStringArray *)&uStack_48,0,-1);
      puStack_4c = &stack0xffffff94;
      pwStack_70 = (wchar_t *)0x1003fefc;
      FUN_008d5bd8();
      puStack_50 = (undefined1 *)&pwStack_70;
      FUN_008d7f58(&pwStack_54);
      FUN_008d8f58();
      if (iStack_40 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_008ede2d();
      }
      uVar4 = FUN_008f58ed();
      *(undefined4 *)(unaff_ESI + 0x90) = uVar4;
      if (iStack_40 < 2) {
                    /* WARNING: Subroutine does not return */
        FUN_008ede2d();
      }
      uVar4 = FUN_008f58ed();
      *(undefined4 *)(unaff_ESI + 0xa8) = uVar4;
      if (iStack_40 < 3) {
        FUN_008d7c08();
      }
      else {
        FID_conflict_operator_();
      }
      if ((int)(*(int *)(pwStack_54 + -4) - 200U | 1U - *(int *)(pwStack_54 + -2)) < 0) {
        FUN_008d5dd8();
      }
      pwStack_70 = pwStack_54;
      (*pcVar2)(0x100411f8,0x10041230,0x10041204);
      pwStack_70 = L"쒃㬈࿃麌\x04謀⑌㬐\xf841輏ґ";
      sVar5 = _wcsnlen(pwStack_54,*(size_t *)(pwStack_54 + -4));
      if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_54 + -4))) {
        *(size_t *)(pwStack_54 + -6) = sVar5;
        pwStack_54[sVar5] = L'\0';
        pwStack_70 = 
        L"䒍ᰤ児첋撉․ﱨϾ\xe810詁\xffff䓆䀤儆咍ᰤ첋撉․\xe852궫\xffff䓆䐤옇⑄ń鳨ﾽ菿ೄ尹␤տ揨Č謀⑄謠倀៨Ƈ茀ӄ粃␤褁钆"
        ;
        CStringArray::SetSize((CStringArray *)&uStack_48,0,-1);
        puStack_4c = &stack0xffffff94;
        pwStack_70 = (wchar_t *)0x1003fefc;
        FUN_008d5bd8();
        puStack_50 = (undefined1 *)&pwStack_70;
        FUN_008d7f58(&pwStack_54);
        FUN_008d8f58();
        if (iStack_40 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_008ede2d();
        }
        uVar4 = FUN_008f58ed();
        *(undefined4 *)(unaff_ESI + 0x94) = uVar4;
        if (iStack_40 < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_008ede2d();
        }
        uVar4 = FUN_008f58ed();
        *(undefined4 *)(unaff_ESI + 0xac) = uVar4;
        if (iStack_40 < 3) {
          FUN_008d7c08();
        }
        else {
          FID_conflict_operator_();
        }
        if ((int)(*(int *)(pwStack_54 + -4) - 200U | 1U - *(int *)(pwStack_54 + -2)) < 0) {
          FUN_008d5dd8();
        }
        pwStack_70 = pwStack_54;
        (*pcVar2)(0x100411f8,0x10041240,0x10041204);
        pwStack_70 = L"쒃㬈࿃殌\x03謀⑌㬐\xf841輏͞";
        sVar5 = _wcsnlen(pwStack_54,*(size_t *)(pwStack_54 + -4));
        if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_54 + -4))) {
          *(size_t *)(pwStack_54 + -6) = sVar5;
          pwStack_54[sVar5] = L'\0';
          pwStack_70 = 
          L"䒍ᰤ児첋撉․ﱨϾ\xe810褎\xffff䓆䀤儈咍ᰤ첋撉․\xe852걸\xffff䓆䐤옉⑄ń槨ﾼ菿ೄ尹␤տヨċ謀⑄謠倀\xe4e8ƅ茀ӄ粃␤褁领"
          ;
          CStringArray::SetSize((CStringArray *)&uStack_48,0,-1);
          puStack_4c = &stack0xffffff94;
          pwStack_70 = (wchar_t *)0x1003fefc;
          FUN_008d5bd8();
          puStack_50 = (undefined1 *)&pwStack_70;
          FUN_008d7f58(&pwStack_54);
          FUN_008d8f58();
          if (iStack_40 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_008ede2d();
          }
          uVar4 = FUN_008f58ed();
          *(undefined4 *)(unaff_ESI + 0x98) = uVar4;
          if (iStack_40 < 2) {
                    /* WARNING: Subroutine does not return */
            FUN_008ede2d();
          }
          uVar4 = FUN_008f58ed();
          *(undefined4 *)(unaff_ESI + 0xb0) = uVar4;
          if (iStack_40 < 3) {
            FUN_008d7c08();
          }
          else {
            FID_conflict_operator_();
          }
          if ((int)(*(int *)(pwStack_54 + -4) - 200U | 1U - *(int *)(pwStack_54 + -2)) < 0) {
            FUN_008d5dd8();
          }
          pwStack_70 = pwStack_54;
          (*pcVar2)(0x100411f8,0x10041250,0x10041204);
          pwStack_70 = L"쒃㬈࿃㢌\x02謀⑌㬐\xf841輏ȫ";
          sVar5 = _wcsnlen(pwStack_54,*(size_t *)(pwStack_54 + -4));
          if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_54 + -4))) {
            *(size_t *)(pwStack_54 + -6) = sVar5;
            pwStack_54[sVar5] = L'\0';
            pwStack_70 = 
            L"䒍ᰤ児첋撉․ﱨϾ\xe810蟛\xffff䓆䀤儊咍ᰤ첋撉․\xe852ꭅ\xffff䓆䐤옋⑄ń㛨ﾻ菿ೄ尹␤տ﷨ĉ謀⑄謠倀뇨Ƅ茀ӄ粃␤褁鲆"
            ;
            CStringArray::SetSize((CStringArray *)&uStack_48,0,-1);
            puStack_4c = &stack0xffffff94;
            pwStack_70 = (wchar_t *)0x1003fefc;
            FUN_008d5bd8();
            puStack_50 = (undefined1 *)&pwStack_70;
            FUN_008d7f58(&pwStack_54);
            FUN_008d8f58();
            if (iStack_40 < 1) {
                    /* WARNING: Subroutine does not return */
              FUN_008ede2d();
            }
            uVar4 = FUN_008f58ed();
            *(undefined4 *)(unaff_ESI + 0x9c) = uVar4;
            if (iStack_40 < 2) {
                    /* WARNING: Subroutine does not return */
              FUN_008ede2d();
            }
            uVar4 = FUN_008f58ed();
            *(undefined4 *)(unaff_ESI + 0xb4) = uVar4;
            if (iStack_40 < 3) {
              FUN_008d7c08();
            }
            else {
              FID_conflict_operator_();
            }
            if ((int)(*(int *)(pwStack_54 + -4) - 200U | 1U - *(int *)(pwStack_54 + -2)) < 0) {
              FUN_008d5dd8();
            }
            pwStack_70 = pwStack_54;
            (*pcVar2)(0x100411f8,0x10041260,0x10041204);
            pwStack_70 = L"쒃㬈࿃֌\x01謀⑌㬐\xf841輏ø";
            sVar5 = _wcsnlen(pwStack_54,*(size_t *)(pwStack_54 + -4));
            if ((-1 < (int)sVar5) && ((int)sVar5 <= *(int *)(pwStack_54 + -4))) {
              *(size_t *)(pwStack_54 + -6) = sVar5;
              pwStack_54[sVar5] = L'\0';
              pwStack_70 = 
              L"䒍ᰤ児첋撉․ﱨϾ\xe810蚨\xffff䓆䀤儌咍ᰤ첋撉․\xe852ꨒ\xffff䓆䐤옍⑄ńϨﾺ菿ೄ尹␤տ쫨Ĉ謀⑄謠倀绨ƃ茀ӄ粃␤褁ꂆ"
              ;
              CStringArray::SetSize((CStringArray *)&uStack_48,0,-1);
              puStack_4c = &stack0xffffff94;
              pwStack_70 = (wchar_t *)0x1003fefc;
              FUN_008d5bd8();
              puStack_50 = (undefined1 *)&pwStack_70;
              FUN_008d7f58(&pwStack_54);
              FUN_008d8f58();
              if (iStack_40 < 1) {
                    /* WARNING: Subroutine does not return */
                FUN_008ede2d();
              }
              uVar4 = FUN_008f58ed();
              *(undefined4 *)(unaff_ESI + 0xa0) = uVar4;
              if (iStack_40 < 2) {
                    /* WARNING: Subroutine does not return */
                FUN_008ede2d();
              }
              uVar4 = FUN_008f58ed();
              *(undefined4 *)(unaff_ESI + 0xb8) = uVar4;
              if (iStack_40 < 3) {
                FUN_008d7c08();
              }
              else {
                FID_conflict_operator_();
              }
              CWnd::UpdateData(unaff_ESI,0);
              CStringArray::~CStringArray((CStringArray *)&uStack_48);
              FUN_008e3c88();
              ExceptionList = unaff_EBP;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78();
}



/* ===== 8dd608  FUN_008dd608  size=578 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dd608(void)

{
  code *pcVar1;
  uint uVar2;
  CWnd *unaff_ESI;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038ff8;
  local_c = ExceptionList;
  uVar2 = _DAT_1004bd50 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_008d81c8(uVar2);
  local_4 = 0;
  FUN_008d7bb8(0x10040398,*(undefined4 *)(unaff_ESI + 0xd4));
  pcVar1 = _DAT_1003b298;
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*_DAT_1003b298)(0x100411f8,0x100401fc,local_10,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x8c),*(undefined4 *)(unaff_ESI + 0xa4),
               *(undefined4 *)(unaff_ESI + 0xbc));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x100411f8,0x10041210,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x90),*(undefined4 *)(unaff_ESI + 0xa8),
               *(undefined4 *)(unaff_ESI + 0xc0));
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x100411f8,0x10041220,uVar4,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x94),*(undefined4 *)(unaff_ESI + 0xac),
               *(undefined4 *)(unaff_ESI + 0xc4));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x100411f8,0x10041230,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x98),*(undefined4 *)(unaff_ESI + 0xb0),
               *(undefined4 *)(unaff_ESI + 200));
  uVar5 = *(undefined4 *)(_DAT_1006b718 + 800);
  (*pcVar1)(0x100411f8,0x10041240,uVar4,uVar5);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0x9c),*(undefined4 *)(unaff_ESI + 0xb4),
               *(undefined4 *)(unaff_ESI + 0xcc));
  uVar4 = *(undefined4 *)(_DAT_1006b718 + 800);
  pvVar3 = (void *)0x100411f8;
  (*pcVar1)(0x100411f8,0x10041250,uVar5,uVar4);
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_008d7bb8(0x1003ff44,*(undefined4 *)(unaff_ESI + 0xa0),*(undefined4 *)(unaff_ESI + 0xb8),
               *(undefined4 *)(unaff_ESI + 0xd0));
  (*pcVar1)(0x100411f8,0x10041260,uVar4,*(undefined4 *)(_DAT_1006b718 + 800));
  FUN_008e3c88();
  ExceptionList = pvVar3;
  return;
}



/* ===== 8dd858  FUN_008dd858  size=729 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008dd858(CWnd *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039830;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((param_2 == 7) && (*(int *)(_DAT_1006b718 + 0x104) != 0)) && (*(int *)(param_1 + 0xd4) != 0))
  {
    if ((*(int *)(param_1 + 0x8c) != 0) &&
       (*(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1,
       *(uint *)(param_1 + 0xa4) <= *(uint *)(param_1 + 0x74))) {
      FUN_008d7f58(param_1 + 0xbc);
      local_4 = 0xffffffff;
      iVar2 = FUN_008dde38();
      if (iVar2 != 0) {
        FUN_008d7f58(param_1 + 0xbc);
        local_4 = 0xffffffff;
        cVar1 = FUN_008e0198();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x74) = 0;
        }
      }
    }
    if ((*(int *)(param_1 + 0x90) != 0) &&
       (*(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1,
       *(uint *)(param_1 + 0xa8) <= *(uint *)(param_1 + 0x78))) {
      FUN_008d7f58(param_1 + 0xc0);
      local_4 = 0xffffffff;
      iVar2 = FUN_008dde38();
      if (iVar2 != 0) {
        FUN_008d7f58(param_1 + 0xc0);
        local_4 = 0xffffffff;
        cVar1 = FUN_008e0198();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x78) = 0;
        }
      }
    }
    if ((*(int *)(param_1 + 0x94) != 0) &&
       (*(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1,
       *(uint *)(param_1 + 0xac) <= *(uint *)(param_1 + 0x7c))) {
      FUN_008d7f58(param_1 + 0xc4);
      local_4 = 0xffffffff;
      iVar2 = FUN_008dde38();
      if (iVar2 != 0) {
        FUN_008d7f58(param_1 + 0xc4);
        local_4 = 0xffffffff;
        cVar1 = FUN_008e0198();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
      }
    }
    if ((*(int *)(param_1 + 0x98) != 0) &&
       (*(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1,
       *(uint *)(param_1 + 0xb0) <= *(uint *)(param_1 + 0x80))) {
      FUN_008d7f58(param_1 + 200);
      local_4 = 0xffffffff;
      iVar2 = FUN_008dde38();
      if (iVar2 != 0) {
        FUN_008d7f58(param_1 + 200);
        local_4 = 0xffffffff;
        cVar1 = FUN_008e0198();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x80) = 0;
        }
      }
    }
    if ((*(int *)(param_1 + 0x9c) != 0) &&
       (*(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1,
       *(uint *)(param_1 + 0xb4) <= *(uint *)(param_1 + 0x84))) {
      FUN_008d7f58(param_1 + 0xcc);
      local_4 = 0xffffffff;
      iVar2 = FUN_008dde38();
      if (iVar2 != 0) {
        FUN_008d7f58(param_1 + 0xcc);
        local_4 = 0xffffffff;
        cVar1 = FUN_008e0198();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x84) = 0;
        }
      }
    }
    if ((*(int *)(param_1 + 0xa0) != 0) &&
       (*(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1,
       *(uint *)(param_1 + 0xb8) <= *(uint *)(param_1 + 0x88))) {
      FUN_008d7f58(param_1 + 0xd0);
      local_4 = 0xffffffff;
      iVar2 = FUN_008dde38();
      if (iVar2 != 0) {
        FUN_008d7f58(param_1 + 0xd0);
        local_4 = 0xffffffff;
        cVar1 = FUN_008e0198();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x88) = 0;
        }
      }
    }
  }
  CWnd::Default(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8ddbc8  FUN_008ddbc8  size=96 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008ddbc8(int param_1)

{
  int iStack_18;
  uint uStack_14;
  undefined1 *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100397a8;
  local_c = ExceptionList;
  uStack_14 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = (undefined1 *)&iStack_18;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iStack_18 = param_1;
  FUN_008d7f58(param_1 + 0xbc);
  local_4 = 0xffffffff;
  FUN_008e0198();
  ExceptionList = local_c;
  return;
}



/* ===== 8ddc28  FUN_008ddc28  size=96 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008ddc28(int param_1)

{
  int iStack_18;
  uint uStack_14;
  undefined1 *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100397a8;
  local_c = ExceptionList;
  uStack_14 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = (undefined1 *)&iStack_18;
  *(undefined4 *)(param_1 + 0x78) = 0;
  iStack_18 = param_1;
  FUN_008d7f58(param_1 + 0xc0);
  local_4 = 0xffffffff;
  FUN_008e0198();
  ExceptionList = local_c;
  return;
}



/* ===== 8ddc88  FUN_008ddc88  size=96 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008ddc88(int param_1)

{
  int iStack_18;
  uint uStack_14;
  undefined1 *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100397a8;
  local_c = ExceptionList;
  uStack_14 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = (undefined1 *)&iStack_18;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iStack_18 = param_1;
  FUN_008d7f58(param_1 + 0xc4);
  local_4 = 0xffffffff;
  FUN_008e0198();
  ExceptionList = local_c;
  return;
}



/* ===== 8ddce8  FUN_008ddce8  size=99 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008ddce8(int param_1)

{
  int iStack_18;
  uint uStack_14;
  undefined1 *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100397a8;
  local_c = ExceptionList;
  uStack_14 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = (undefined1 *)&iStack_18;
  *(undefined4 *)(param_1 + 0x80) = 0;
  iStack_18 = param_1;
  FUN_008d7f58(param_1 + 200);
  local_4 = 0xffffffff;
  FUN_008e0198();
  ExceptionList = local_c;
  return;
}



/* ===== 8ddd58  FUN_008ddd58  size=99 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008ddd58(int param_1)

{
  int iStack_18;
  uint uStack_14;
  undefined1 *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100397a8;
  local_c = ExceptionList;
  uStack_14 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = (undefined1 *)&iStack_18;
  *(undefined4 *)(param_1 + 0x84) = 0;
  iStack_18 = param_1;
  FUN_008d7f58(param_1 + 0xcc);
  local_4 = 0xffffffff;
  FUN_008e0198();
  ExceptionList = local_c;
  return;
}



/* ===== 8dddc8  FUN_008dddc8  size=99 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008dddc8(int param_1)

{
  int iStack_18;
  uint uStack_14;
  undefined1 *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100397a8;
  local_c = ExceptionList;
  uStack_14 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = (undefined1 *)&iStack_18;
  *(undefined4 *)(param_1 + 0x88) = 0;
  iStack_18 = param_1;
  FUN_008d7f58(param_1 + 0xd0);
  local_4 = 0xffffffff;
  FUN_008e0198();
  ExceptionList = local_c;
  return;
}



/* ===== 8dde38  FUN_008dde38  size=403 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dde38(wchar_t *param_1)

{
  int *piVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  int local_2c;
  undefined1 *local_28;
  int local_24 [6];
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x10038f88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  local_24[0] = 0x34;
  local_24[1] = 0x3a;
  local_24[2] = 0x3d;
  local_24[3] = 0x45;
  local_24[4] = 0x4f;
  local_24[5] = 0x5a;
  if (-1 < *(int *)(param_1 + -6)) {
    pwVar2 = _wcsstr(param_1,(wchar_t *)0x10041270);
    if ((pwVar2 != (wchar_t *)0x0) && (0 < (int)pwVar2 - (int)param_1 >> 1)) {
      FUN_008d7d78(&local_2c);
      local_4._0_1_ = 1;
      local_28 = &stack0xffffffcc;
      FUN_008d7f58(&local_2c);
      local_4._0_1_ = 1;
      iVar3 = FUN_008e1ef8();
      uVar4 = 0;
      do {
        if (local_24[uVar4] == iVar3) {
          local_4 = (uint)local_4._1_3_ << 8;
          piVar1 = (int *)(local_2c + -4);
          LOCK();
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 + -1 < 1) {
            (**(code **)(**(int **)(local_2c + -0x10) + 4))();
          }
          local_4 = 0xffffffff;
          pwVar2 = param_1 + -2;
          LOCK();
          iVar3 = *(int *)pwVar2;
          *(int *)pwVar2 = *(int *)pwVar2 + -1;
          UNLOCK();
          if (iVar3 == 1 || iVar3 + -1 < 0) {
            (**(code **)(**(int **)(param_1 + -8) + 4))();
          }
          ExceptionList = local_c;
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 6);
      local_4 = (uint)local_4._1_3_ << 8;
      piVar1 = (int *)(local_2c + -4);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 + -1 < 1) {
        (**(code **)(**(int **)(local_2c + -0x10) + 4))();
      }
    }
  }
  local_4 = 0xffffffff;
  pwVar2 = param_1 + -2;
  LOCK();
  iVar3 = *(int *)pwVar2;
  *(int *)pwVar2 = *(int *)pwVar2 + -1;
  UNLOCK();
  if (iVar3 == 1 || iVar3 + -1 < 0) {
    (**(code **)(**(int **)(param_1 + -8) + 4))();
  }
  ExceptionList = local_c;
  return 1;
}



/* ===== 8de338  FUN_008de338  size=341 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008de338(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  char local_408 [1024];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (DAT_00762790 == 0xc6dcfd) {
    _DAT_1006b74c = &DAT_00611604;
  }
  else if (DAT_0076a790 == 0xc6dcfd) {
    _DAT_1006b74c = &DAT_00615054;
  }
  uStack_410 = 0x100413f8;
  uStack_414 = 0x10041408;
  uStack_418 = 0x8de387;
  uStack_418 = (*_DAT_1003b264)();
  _DAT_1006b0c4 = (code *)(*_DAT_1003b268)();
  if ((_DAT_1006b74c != (undefined *)0x0) && (_DAT_1006b0c4 != (code *)0x0)) {
    local_408[0] = '\0';
    _memset(local_408 + 1,0,0x3ff);
    if (unaff_EDI == 0) {
      pcVar2 = (char *)0x0;
    }
    else {
      iVar3 = (*_DAT_1003b260)();
      if (iVar3 + 1 < 0x40000000) {
        pcVar2 = (char *)FUN_008de508(&uStack_418,unaff_EDI,(iVar3 + 1) * 2,3);
      }
      else {
        pcVar2 = (char *)0x0;
      }
    }
    _strcpy_s(local_408,0x400,pcVar2);
    pcVar2 = local_408;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _DAT_1006b750 = (char *)(*_DAT_1006b0c4)(pcVar2 + (1 - (int)(local_408 + 1)));
    _strcpy_s(_DAT_1006b750,(rsize_t)(pcVar2 + (1 - (int)(local_408 + 1))),local_408);
    _DAT_1006b0c8 = _DAT_1006b74c;
    FUN_008e5788();
    (*_DAT_1003b26c)();
    FUN_008e5b88();
    FUN_008e5c08(&DAT_1006b0c8,0x1000a3a0);
    FUN_008e58b8();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8de508  FUN_008de508  size=62 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_008de508(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 != (undefined1 *)0x0) && (param_2 != 0)) {
    *param_1 = 0;
    iVar1 = (*_DAT_1003b25c)(param_4,0,param_2,0xffffffff,param_1,param_3,0,0);
    return -(uint)(iVar1 != 0) & (uint)param_1;
  }
  return 0;
}



/* ===== 8de548  FUN_008de548  size=380 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008de548(wchar_t *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  wchar_t *pwVar2;
  int iVar3;
  AFX_MODULE_STATE *pAVar4;
  undefined4 uVar5;
  wchar_t *_Str1;
  uint unaff_retaddr;
  int local_420 [2];
  wchar_t local_418 [260];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if ((_DAT_1006b754 < unaff_retaddr) && (unaff_retaddr < _DAT_1006b758)) {
    pwVar2 = _wcsrchr(param_1,L'\\');
    _Str1 = param_1;
    if (pwVar2 != (wchar_t *)0x0) {
      _Str1 = pwVar2 + 1;
    }
    iVar3 = __wcsicmp(_Str1,(wchar_t *)0x10041448);
    if (((iVar3 != 0) && (iVar3 = __wcsicmp(_Str1,(wchar_t *)0x1004145c), iVar3 != 0)) &&
       (iVar3 = __wcsicmp(_Str1,(wchar_t *)0x10041474), pcVar1 = _DAT_1003b254, iVar3 != 0)) {
      (*_DAT_1003b254)(0,local_210,0x104);
      pAVar4 = AfxGetModuleState();
      (*pcVar1)(*(undefined4 *)(pAVar4 + 8),local_418,0x104);
      iVar3 = __wcsicmp(local_418,param_1);
      if ((iVar3 != 0) && (iVar3 = __wcsicmp(local_210,param_1), iVar3 != 0)) {
LAB_008de649:
        __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        return;
      }
    }
  }
  else if (_DAT_1006bdec != (code *)0x0) {
    local_420[0] = 0;
    uVar5 = (*_DAT_1003b26c)(9,local_420,4,0);
    (*_DAT_1006bdec)(uVar5);
    if ((_DAT_1003b250 == local_420[0]) || (_DAT_1003b24c == local_420[0])) goto LAB_008de649;
  }
  (*_DAT_1006bdf0)(param_1,param_2,param_3);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8de758  FUN_008de758  size=256 ===== */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_008de758(void)

{
  int unaff_EBP;
  FILE *local_8;
  
  FUN_008de908();
  __wfopen_s(&local_8,(wchar_t *)0x1006b768,(wchar_t *)0x1004148c);
  if (local_8 != (FILE *)0x0) {
    _fseek(local_8,0,2);
    _DAT_1006b75c = _ftell(local_8);
    _fseek(local_8,0,0);
    _DAT_1006b760 = (void *)(*_DAT_1006b0cc)(_DAT_1006b75c + 1);
    _fread(_DAT_1006b760,_DAT_1006b75c,1,local_8);
    _fclose(local_8);
    FUN_008e46c8(5);
    *(undefined1 *)((int)_DAT_1006b760 + _DAT_1006b75c) = 0;
    _memset((void *)0x1006b768,0,0x104);
  }
  *(size_t *)(unaff_EBP + -0x14) = _DAT_1006b75c;
  *(void **)(*(int *)(unaff_EBP + -0x23c) + 8) = _DAT_1006b760;
                    /* WARNING: Could not recover jumptable at 0x008de856. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1006b970)();
  return;
}



/* ===== 8de908  FUN_008de908  size=107 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_008de908(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (_DAT_1006bdd4 == 0) {
    uVar1 = (*_DAT_1003b238)(0);
    iVar2 = (*_DAT_1003b21c)(&DAT_1006bdd4,uVar1);
    if (iVar2 == 0) {
      _DAT_1006bdd0 = 0;
      _DAT_1006bde4 = 0;
      _DAT_1006bde0 = 0;
      _DAT_1006bdd8 = 0;
      _DAT_1006bddc = 0;
      FUN_008e53c8();
    }
  }
  (*_DAT_1003b26c)();
  FUN_008e5b88();
  FUN_008e5e58(0x1006b0d0,0x1000a800);
  iVar2 = FUN_008e58b8();
  return iVar2 == 0;
}



/* ===== 8de978  FUN_008de978  size=63 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008de978(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_retaddr;
  
  if ((undefined *)(unaff_retaddr + -0x400001) < &UNK_002ffffe) {
    uVar1 = (*_DAT_1006b0dc)(param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}



/* ===== 8dea48  FUN_008dea48  size=100 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_008dea48(void)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWinApp::CWinApp((CWinApp *)&DAT_1006bdf8,(wchar_t *)0x0);
  _DAT_1006bdf8 = 0x10041584;
  ExceptionList = local_c;
  return &DAT_1006bdf8;
}



/* ===== 8deab8  FUN_008deab8  size=90 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CWinApp * __thiscall FUN_008deab8(CWinApp *param_1,byte param_2)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x10038598;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0xffffffff;
  CWinApp::~CWinApp(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8dec88  FUN_008dec88  size=120 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dec88(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 local_7;
  undefined1 uStack_6;
  uint local_4;
  
  puVar1 = _DAT_1006b9ac;
  local_4 = _DAT_1004bd50 ^ (uint)&local_14;
  local_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  local_7 = 0;
  uStack_6 = 0;
  uVar2 = (*_DAT_1003b244)();
  FUN_008dfa78(0x100414b4,uVar2);
  *puVar1 = local_14;
  puVar1[1] = uStack_10;
  puVar1[2] = uStack_c;
  *(ushort *)(puVar1 + 3) = CONCAT11(local_7,uStack_8);
  *(undefined1 *)((int)puVar1 + 0xe) = uStack_6;
  __security_check_cookie(local_4 ^ (uint)&local_14);
  return;
}



/* ===== 8df4a8  FUN_008df4a8  size=215 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008df4a8(void)

{
  AFX_MODULE_STATE *pAVar1;
  CWnd *pCVar2;
  void *pvVar3;
  HWND__ *unaff_ESI;
  undefined4 uStack_1c;
  void *local_14 [2];
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039e42;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = AfxGetModuleState();
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)local_14,pAVar1);
  local_4 = 0;
  pCVar2 = CWnd::FromHandle(unaff_ESI);
  *(HWND__ **)(_DAT_1006b718 + 0xfc) = unaff_ESI;
  pvVar3 = operator_new(0xc90);
  local_4._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    _DAT_1006b714 = (CWnd *)0x0;
  }
  else {
    _DAT_1006b714 = (CWnd *)FUN_008d4f68(pvVar3);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*(int *)_DAT_1006b714 + 0x13c))(1000,pCVar2);
  CWnd::ShowWindow(_DAT_1006b714,0);
  FUN_008ece77(0x1006bbc0);
  local_c = (void *)0xffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_008eeb63(0,uStack_1c);
  }
  ExceptionList = local_14[0];
  return;
}



/* ===== 8df588  FUN_008df588  size=172 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008df588(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038f2b;
  local_c = ExceptionList;
  uVar3 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  pvVar4 = operator_new(0x34c);
  local_4 = 0;
  if (pvVar4 == (void *)0x0) {
    _DAT_1006b718 = 0;
  }
  else {
    _DAT_1006b718 = FUN_008dfac8(pvVar4);
  }
  local_4 = 0xffffffff;
  cVar2 = FUN_008dfcf8(uVar3);
  iVar1 = _DAT_1006b718;
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return 1;
  }
  if (_DAT_1006b718 != 0) {
    FUN_008dfc78(_DAT_1006b718);
    FUN_008e658d(iVar1);
  }
  _DAT_1006b718 = 0;
  ExceptionList = local_c;
  return 0;
}



/* ===== 8df638  FUN_008df638  size=352 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008df638(void)

{
  int iVar1;
  wchar_t *_Str1;
  int unaff_ESI;
  undefined4 uStack_614;
  undefined4 local_610 [127];
  wchar_t wStack_414;
  undefined1 auStack_412 [510];
  wchar_t wStack_214;
  undefined1 auStack_212 [518];
  uint uStack_c;
  uint local_4;
  
  uStack_614 = local_610;
  local_4 = _DAT_1004bd50 ^ (uint)local_610;
  local_610[0] = 0;
  (*_DAT_1003b448)();
  iVar1 = (*_DAT_1003b234)();
  if (iVar1 != unaff_ESI) {
LAB_008df781:
    __security_check_cookie(uStack_c ^ (uint)&stack0xfffff9e8);
    return;
  }
  wStack_414 = L'\0';
  _memset(auStack_412,0,0x1fe);
  uStack_614 = (undefined4 *)((uint)uStack_614 & 0xffff0000);
  _memset((void *)((int)&uStack_614 + 2),0,0x1fe);
  (*_DAT_1003b444)();
  (*_DAT_1003b440)();
  iVar1 = __wcsicmp((wchar_t *)&uStack_614,(wchar_t *)0x10041534);
  if (iVar1 != 0) {
    iVar1 = _wcsncmp(&wStack_414,(wchar_t *)0x10041544,0x16);
    if (iVar1 != 0) {
      iVar1 = (*_DAT_1003b468)();
      if (iVar1 != 0) {
        wStack_214 = L'\0';
        _memset(auStack_212,0,0x206);
        (*_DAT_1003b254)(0);
        _Str1 = _wcsrchr(&wStack_214,L'.');
        if (_Str1 != (wchar_t *)0x0) {
          iVar1 = __wcsicmp(_Str1,(wchar_t *)0x10041574);
          if (iVar1 == 0) goto LAB_008df6e0;
        }
      }
      goto LAB_008df781;
    }
  }
LAB_008df6e0:
  __security_check_cookie(uStack_c ^ (uint)&stack0xfffff9e8);
  return;
}



/* ===== 8df798  FUN_008df798  size=28 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_008df798(void)

{
  uint uVar1;
  
  uVar1 = (*_DAT_1003b244)();
  if (_DAT_1006b984 <= uVar1) {
    _DAT_1006b984 = uVar1 + 100;
    return CONCAT31((int3)(uVar1 + 100 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



/* ===== 8df7b8  FUN_008df7b8  size=641 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008df7b8(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10039e80;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_1 == 0) && ((param_3 >> 0x10 & 0x8000) == 0)) {
    sVar4 = (short)param_2;
    if (sVar4 != 0x24) {
      if (sVar4 == 0x70) {
        if (((_DAT_1006b714 == (CWnd *)0x0) || (*(int *)(_DAT_1006b718 + 0x104) == 0)) ||
           (*(int *)(_DAT_1006b714 + 0x6b8) == 0)) goto LAB_008df833;
        cVar1 = FUN_008df798();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        FUN_008d7f58(_DAT_1006b714 + 0x6bc);
      }
      else if (sVar4 == 0x71) {
        if (((_DAT_1006b714 == (CWnd *)0x0) || (*(int *)(_DAT_1006b718 + 0x104) == 0)) ||
           (*(int *)(_DAT_1006b714 + 0x6c0) == 0)) goto LAB_008df833;
        cVar1 = FUN_008df798();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        FUN_008d7f58(_DAT_1006b714 + 0x6cc);
      }
      else if (sVar4 == 0x72) {
        if (((_DAT_1006b714 == (CWnd *)0x0) || (*(int *)(_DAT_1006b718 + 0x104) == 0)) ||
           (*(int *)(_DAT_1006b714 + 0x6c4) == 0)) goto LAB_008df833;
        cVar1 = FUN_008df798();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        FUN_008d7f58(_DAT_1006b714 + 0x6d0);
      }
      else {
        if ((((sVar4 != 0x73) || (_DAT_1006b714 == (CWnd *)0x0)) ||
            (*(int *)(_DAT_1006b718 + 0x104) == 0)) || (*(int *)(_DAT_1006b714 + 0x6c8) == 0))
        goto LAB_008df833;
        cVar1 = FUN_008df798();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        FUN_008d7f58(_DAT_1006b714 + 0x6d4);
      }
      local_4 = 0xffffffff;
      FUN_008e0198();
      ExceptionList = local_c;
      return 1;
    }
    if (_DAT_1006b714 == (CWnd *)0x0) {
      (*_DAT_1003b43c)();
      iVar2 = FUN_008df638();
      if ((iVar2 != 0) && ((_DAT_1006b718 != 0 || (iVar2 = FUN_008df588(), iVar2 != 0)))) {
        FUN_008df4a8();
      }
    }
    else if (**(int **)(_DAT_1006b718 + 0xd4) == 3) {
      iVar2 = (*_DAT_1003b468)();
      if (iVar2 == 0) {
        CWnd::ShowWindow(_DAT_1006b714,5);
      }
      else {
        CWnd::ShowWindow(_DAT_1006b714,0);
        FUN_008d55d8();
      }
    }
  }
LAB_008df833:
  uVar3 = (*_DAT_1003b454)(_DAT_1006b9b4,param_1,param_2);
  ExceptionList = local_c;
  return uVar3;
}



/* ===== 8dfa48  FUN_008dfa48  size=38 ===== */

int __thiscall FUN_008dfa48(int *param_1,wchar_t param_2)

{
  wchar_t *pwVar1;
  
  pwVar1 = _wcsrchr((wchar_t *)*param_1,param_2);
  if (pwVar1 == (wchar_t *)0x0) {
    return -1;
  }
  return (int)pwVar1 - *param_1 >> 1;
}



/* ===== 8dfa78  FUN_008dfa78  size=22 ===== */

void __fastcall FUN_008dfa78(undefined4 param_1,char *param_2,char *param_3)

{
  _vsprintf_s(param_2,0xf,param_3,&stack0x00000008);
  return;
}



/* ===== 8dfab8  FUN_008dfab8  size=12 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dfab8(void)

{
                    /* WARNING: Could not recover jumptable at 0x008dfabe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1006b9b0)();
  return;
}



/* ===== 8dfac8  FUN_008dfac8  size=432 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008dfac8(int param_1)

{
  wchar_t *_Dst;
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  undefined4 uVar4;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038ef8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008d81c8(_DAT_1004bd50 ^ (uint)&stack0xffffffe4);
  local_4 = 0;
  FUN_008d81c8();
  local_4._0_1_ = 1;
  FUN_008d81c8();
  local_4._0_1_ = 2;
  FUN_008d81c8();
  local_4 = CONCAT31(local_4._1_3_,3);
  _Dst = (wchar_t *)(param_1 + 0x108);
  _wcscpy_s(_Dst,0x104,(wchar_t *)0x1006b9b8);
  if (_Dst == (wchar_t *)0x0) {
    iVar2 = 0;
  }
  else {
    pwVar3 = _Dst;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    iVar2 = (int)pwVar3 - (param_1 + 0x10a) >> 1;
  }
  FUN_008d5868(_Dst,iVar2);
  FUN_008d5868(0x1003faa8,1);
  FUN_008d5868(0x1004163c,0xc);
  if (_Dst == (wchar_t *)0x0) {
    iVar2 = 0;
  }
  else {
    pwVar3 = _Dst;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    iVar2 = (int)pwVar3 - (param_1 + 0x10a) >> 1;
  }
  FUN_008d5868(_Dst,iVar2);
  FUN_008d5868(0x1003faa8,1);
  FUN_008d5868(0x10041658,0xc);
  if (_Dst == (wchar_t *)0x0) {
    iVar2 = 0;
  }
  else {
    pwVar3 = _Dst;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    iVar2 = (int)pwVar3 - (param_1 + 0x10a) >> 1;
  }
  FUN_008d5868(_Dst,iVar2);
  FUN_008d5868(0x1003faa8,1);
  FUN_008d5868(0x10041674,0xe);
  *(undefined4 *)(param_1 + 0x104) = 0;
  uVar4 = (*_DAT_1003b28c)();
  *(undefined4 *)(param_1 + 0xf8) = uVar4;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8dfc78  FUN_008dfc78  size=126 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dfc78(void)

{
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x10038878;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  FUN_008e3c88(_DAT_1004bd50 ^ (uint)&stack0xfffffff0);
  local_4._0_1_ = 1;
  FUN_008e3c88();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_008e3c88();
  local_4 = 0xffffffff;
  FUN_008e3c88();
  ExceptionList = local_c;
  return;
}



/* ===== 8dfcf8  FUN_008dfcf8  size=1111 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008dfcf8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = _DAT_1006b718;
  if (DAT_00762790 == 0xc6dcfd) {
    *_DAT_1006b718 = 0xc6dcfd;
    puVar1[1] = &DAT_007a8ba4;
    puVar1[2] = 0x3c0;
    puVar1[3] = 0x3c8;
    puVar1[4] = &DAT_0076ae28;
    puVar1[5] = &DAT_009dfacc;
    puVar1[6] = &DAT_0057e7c0;
    puVar1[7] = &DAT_0059ba20;
    puVar1[8] = &DAT_0056d000;
    puVar1[9] = &DAT_0056f410;
    puVar1[10] = &DAT_004ac2c0;
    puVar1[0xb] = &DAT_009e22c8;
    puVar1[0xc] = &DAT_007a83e0;
    puVar1[0xd] = &DAT_007aafe4;
    puVar1[0xe] = &DAT_009dfeec;
    puVar1[0xf] = &DAT_009dfef4;
    puVar1[0x10] = 0x8bf300;
    puVar1[0x11] = &DAT_007ab510;
    puVar1[0x12] = 0;
    puVar1[0x35] = &DAT_007ab4c4;
    puVar1[0x13] = &DAT_007a9128;
    puVar1[0x14] = &DAT_009dfae4;
    puVar1[0x15] = &DAT_009dc6e8;
    puVar1[0x16] = &DAT_009dc6f4;
    puVar1[0x17] = &DAT_009dc604;
    puVar1[0x18] = &DAT_009dfec8;
    puVar1[0x19] = &DAT_007686cc;
    puVar1[0x1a] = &DAT_00566850;
    puVar1[0x1b] = &DAT_00537a76;
    puVar1[0x1c] = &DAT_00536cf0;
    puVar1[0x1d] = 0x8bf388;
    puVar1[0x1e] = 0x8bf568;
    puVar1[0x1f] = &DAT_009e2e18;
    puVar1[0x21] = &DAT_009e2e2c;
    puVar1[0x22] = &DAT_00796c10;
    puVar1[0x23] = &DAT_00780dac;
    puVar1[0x24] = &DAT_00780db0;
    puVar1[0x25] = &DAT_0078bd78;
    puVar1[0x26] = &DAT_00780da4;
    puVar1[0x27] = &DAT_00780da8;
    puVar1[0x28] = &DAT_009e3f4c;
    puVar1[0x29] = &DAT_005997ce;
    puVar1[0x2a] = &DAT_004e5d94;
    puVar1[0x2b] = &DAT_004e4320;
    puVar1[0x2c] = &DAT_004e8a2f;
    puVar1[0x2d] = &DAT_004e4e1e;
    puVar1[0x2e] = &DAT_005713c1;
    puVar1[0x2f] = &DAT_004e4cc4;
    puVar1[0x30] = &DAT_004d6c49;
    puVar1[0x3b] = &DAT_005773bb;
    puVar1[0x3c] = &DAT_0057747f;
    puVar1[0x3d] = &DAT_00577498;
  }
  else {
    if (DAT_0076a790 != 0xc6dcfd) {
      return 0xc6dc00;
    }
    *_DAT_1006b718 = 0xc6dcfd;
    puVar1[1] = &DAT_007b1514;
    puVar1[2] = 0x3d8;
    puVar1[3] = 0x3e0;
    puVar1[4] = &DAT_007736e8;
    puVar1[5] = &DAT_009e843c;
    puVar1[6] = &DAT_00582210;
    puVar1[7] = &DAT_0059f470;
    puVar1[8] = &DAT_00570a50;
    puVar1[9] = &DAT_00572e60;
    puVar1[10] = &DAT_004afbf0;
    puVar1[0xb] = &DAT_009eac38;
    puVar1[0xc] = &DAT_007b0d50;
    puVar1[0xd] = &DAT_007b3954;
    puVar1[0xe] = &DAT_009e885c;
    puVar1[0xf] = &DAT_009e8864;
    puVar1[0x10] = &DAT_008c7c70;
    puVar1[0x11] = &DAT_007b3e80;
    puVar1[0x12] = 0;
    puVar1[0x35] = &DAT_007b3e34;
    puVar1[0x13] = &DAT_007b1a98;
    puVar1[0x14] = &DAT_009e8454;
    puVar1[0x15] = &DAT_009e5058;
    puVar1[0x16] = &DAT_009e5064;
    puVar1[0x17] = &PTR_DAT_009e4f74;
    puVar1[0x18] = &DAT_009e8838;
    puVar1[0x19] = &DAT_00770f8c;
    puVar1[0x1a] = &DAT_0056a290;
    puVar1[0x1b] = &DAT_0053b4b6;
    puVar1[0x1c] = &DAT_0053a6d0;
    puVar1[0x1d] = &DAT_008c7cf8;
    puVar1[0x1e] = &DAT_008c7ed8;
    puVar1[0x1f] = &DAT_009eb788;
    puVar1[0x21] = &DAT_009eb79c;
    puVar1[0x22] = &DAT_0079f580;
    puVar1[0x23] = &DAT_0078971c;
    puVar1[0x24] = &DAT_00789720;
    puVar1[0x25] = &DAT_007946e8;
    puVar1[0x26] = &DAT_00789714;
    puVar1[0x27] = &DAT_00789718;
    puVar1[0x28] = &DAT_009ec8bc;
    puVar1[0x29] = &DAT_0059d21e;
    puVar1[0x2a] = &DAT_004e9674;
    puVar1[0x2b] = &DAT_004e7c00;
    puVar1[0x2c] = &DAT_004ec30f;
    puVar1[0x2d] = &DAT_004e86fe;
    puVar1[0x2e] = &DAT_00574e11;
    puVar1[0x2f] = &DAT_004e85a4;
    puVar1[0x30] = &DAT_004da579;
    puVar1[0x3b] = &DAT_0057ae0b;
    puVar1[0x3c] = &DAT_0057aecf;
    puVar1[0x3d] = &DAT_0057aee8;
  }
  puVar1[0x20] = 0;
  puVar1[0x31] = 0;
  puVar1[0x32] = 0;
  puVar1[0x33] = 0;
  puVar1[0x34] = 0;
  *(undefined1 *)((int)puVar1 + 0xe1) = 0x73;
  *(undefined1 *)(puVar1 + 0x38) = 0x2c;
  *(undefined1 *)((int)puVar1 + 0xe2) = 0xd1;
  *(undefined1 *)((int)puVar1 + 0xe3) = 0xbe;
  *(undefined1 *)(puVar1 + 0x39) = 0x3e;
  *(undefined1 *)((int)puVar1 + 0xe5) = 0x7a;
  *(undefined1 *)((int)puVar1 + 0xe6) = 0xda;
  *(undefined1 *)((int)puVar1 + 0xe7) = 0x8e;
  *(undefined1 *)(puVar1 + 0x3a) = 0x10;
  *(undefined1 *)((int)puVar1 + 0xe9) = 0xe;
  *(undefined1 *)((int)puVar1 + 0xea) = 0xff;
  puVar1[0x36] = 1;
  puVar2 = (undefined4 *)FUN_008e6598(4);
  puVar1[0x37] = puVar2;
  *puVar2 = 0xffffffff;
  puVar1[0xce] = *(undefined4 *)puVar1[0x2d];
  *(undefined2 *)(puVar1 + 0xcf) = *(undefined2 *)((undefined4 *)puVar1[0x2d] + 1);
  *(undefined4 *)((int)puVar1 + 0x33e) = *(undefined4 *)puVar1[0x1b];
  *(undefined1 *)((int)puVar1 + 0x342) = *(undefined1 *)((undefined4 *)puVar1[0x1b] + 1);
  *(undefined4 *)((int)puVar1 + 0x343) = *(undefined4 *)puVar1[0x2a];
  *(undefined2 *)((int)puVar1 + 0x347) = *(undefined2 *)((undefined4 *)puVar1[0x2a] + 1);
  return CONCAT31((int3)((uint)((int)puVar1 + 0x343) >> 8),1);
}



