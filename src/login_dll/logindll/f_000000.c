/* ===== 10001000  FUN_10001000  size=6 ===== */

undefined ** FUN_10001000(void)

{
  return &PTR_s_DLG_MAIN_1003f9e8;
}



/* ===== 10001010  FUN_10001010  size=222 ===== */

CDialog * FUN_10001010(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039e15;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,1000,(CWnd *)0x0);
  local_4 = 0;
  *(undefined ***)param_1 = DLG_MAIN::vftable;
  FUN_10002110((CWnd *)(param_1 + 0x74));
  local_4._0_1_ = 1;
  FUN_10002180(param_1 + 200);
  local_4._0_1_ = 2;
  FUN_100043f0(param_1 + 0x43c);
  local_4._0_1_ = 3;
  FUN_100052d0(param_1 + 0x560);
  local_4._0_1_ = 4;
  FUN_100066e0(param_1 + 0x6dc);
  local_4._0_1_ = 5;
  FUN_100078c0(param_1 + 0x824);
  local_4._0_1_ = 6;
  FUN_10008170(param_1 + 0x8f8);
  local_4 = CONCAT31(local_4._1_3_,7);
  FUN_10008af0(param_1 + 3000);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 100010f0  FUN_100010f0  size=30 ===== */

CDialog * __thiscall FUN_100010f0(void *this,byte param_1)

{
  FUN_10001110(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10001110  FUN_10001110  size=206 ===== */

void __fastcall FUN_10001110(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_10038bb5;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = DLG_MAIN::vftable;
  local_4 = 7;
  FUN_10008c40(param_1 + 3000);
  local_4._0_1_ = 6;
  FUN_10008260(param_1 + 0x8f8);
  local_4._0_1_ = 5;
  FUN_10007960(param_1 + 0x824);
  local_4._0_1_ = 4;
  FUN_100067b0(param_1 + 0x6dc);
  local_4._0_1_ = 3;
  FUN_10005440(param_1 + 0x560);
  local_4._0_1_ = 2;
  FUN_100044a0(param_1 + 0x43c);
  local_4._0_1_ = 1;
  FUN_10002370(param_1 + 200);
  local_4 = (uint)local_4._1_3_ << 8;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x74));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 100011e0  FUN_100011e0  size=22 ===== */

void __thiscall FUN_100011e0(void *this,CDataExchange *param_1)

{
  DDX_Control(param_1,2000,(CWnd *)((int)this + 0x74));
  return;
}



/* ===== 10001200  FUN_10001200  size=6 ===== */

undefined ** FUN_10001200(void)

{
  return &PTR_FUN_1003fa68;
}



/* ===== 10001210  FUN_10001210  size=645 ===== */

undefined4 __fastcall FUN_10001210(CDialog *param_1)

{
  CTabCtrl *this;
  tagRECT tStack_48;
  undefined4 uStack_38;
  
  CDialog::OnInitDialog(param_1);
  this = (CTabCtrl *)(param_1 + 0x74);
  uStack_38 = 0x10001235;
  CTabCtrl::InsertItem(this,1,0,L"喝水",0,0);
  uStack_38 = 0x10001249;
  CTabCtrl::InsertItem(this,1,1,L"輔助",0,0);
  uStack_38 = 0x1000125d;
  CTabCtrl::InsertItem(this,1,2,L"狀態",0,0);
  uStack_38 = 0x10001271;
  CTabCtrl::InsertItem(this,1,3,L"刪物",0,0);
  uStack_38 = 0x10001285;
  CTabCtrl::InsertItem(this,1,4,L"喊話",0,0);
  uStack_38 = 0x10001299;
  CTabCtrl::InsertItem(this,1,5,L"其他",0,0);
  uStack_38 = 0x100012ad;
  CTabCtrl::InsertItem(this,1,6,L"定時",0,0);
  (**(code **)(*(int *)(param_1 + 200) + 0x13c))();
  (**(code **)(*(int *)(param_1 + 0x43c) + 0x13c))();
  uStack_38 = 0x3eb;
  tStack_48.bottom = 0x100012ff;
  (**(code **)(*(int *)(param_1 + 0x560) + 0x13c))();
  tStack_48.right = 0x3ec;
  tStack_48.top = 0x10001319;
  tStack_48.bottom = (LONG)this;
  (**(code **)(*(int *)(param_1 + 0x6dc) + 0x13c))();
  tStack_48.left = 0x3ed;
  tStack_48.top = (LONG)this;
  (**(code **)(*(int *)(param_1 + 0x824) + 0x13c))();
  (**(code **)(*(int *)(param_1 + 0x8f8) + 0x13c))(0x3ee,this);
  (**(code **)(*(int *)(param_1 + 3000) + 0x13c))(0x3ef,this);
  GetClientRect(*(HWND *)(param_1 + 0x94),&tStack_48);
  CWnd::SetWindowPos((CWnd *)(param_1 + 200),(CWnd *)0x0,10,0x1e,tStack_48.right + -0x14,
                     (int)(tStack_48.bottom + -0x28),0x40);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x43c),(CWnd *)0x0,10,0x1e,tStack_48.right + -0x14,
                     (int)(tStack_48.bottom + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x560),(CWnd *)0x0,10,0x1e,tStack_48.right + -0x14,
                     (int)(tStack_48.bottom + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x6dc),(CWnd *)0x0,10,0x1e,tStack_48.right + -0x14,
                     (int)(tStack_48.bottom + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x824),(CWnd *)0x0,10,0x1e,tStack_48.right + -0x14,
                     (int)(tStack_48.bottom + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 0x8f8),(CWnd *)0x0,10,0x1e,tStack_48.right + -0x14,
                     (int)(tStack_48.bottom + -0x28),0x80);
  CWnd::SetWindowPos((CWnd *)(param_1 + 3000),(CWnd *)0x0,10,0x1e,tStack_48.right + -0x14,
                     (int)(tStack_48.bottom + -0x28),0x80);
  SetTimer(*(HWND *)(param_1 + 0x20),10,100,(TIMERPROC)0x0);
  return 1;
}



/* ===== 100014a0  FUN_100014a0  size=475 ===== */

void __thiscall FUN_100014a0(void *this,short *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  char *pcVar4;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  iVar1 = DAT_1006b718;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039d80;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == (short *)0xa) {
    if (*(int *)(DAT_1006b718 + 0x104) == 0) {
      if (**(int **)(DAT_1006b718 + 0xd4) == 3) {
        FUN_1000dd20(DAT_1006b718,(int *)&param_1);
        local_4 = 0;
        FID_conflict_operator_((void *)(DAT_1006b718 + 800),(short *)&DAT_1003fc40);
        FUN_100018d0((void *)(DAT_1006b718 + 800),(short *)(DAT_1006b718 + 0x108));
        FUN_100018d0((void *)(DAT_1006b718 + 800),(short *)&DAT_1003faa8);
        FUN_10001910((void *)(DAT_1006b718 + 800),param_1,*(int *)(param_1 + -6));
        FUN_100018d0((void *)(DAT_1006b718 + 800),L".ini");
        FUN_10002910();
        FUN_10004640();
        FUN_10005990();
        FUN_100068e0((CWnd *)((int)this + 0x6dc));
        FUN_10007a50();
        FUN_10008430();
        FUN_10008eb0();
        pcVar4 = (char *)0x7d0;
        *(undefined4 *)(DAT_1006b718 + 0x104) = 1;
        uVar3 = extraout_ECX;
        FUN_10001c80(&stack0xffffffd4,(short *)&DAT_1003fab8);
        local_4 = local_4 & 0xffffff00;
        FUN_1000f760(uVar3,pcVar4);
        local_4 = 0xffffffff;
        FUN_1000fd30((int *)&param_1);
      }
    }
    else if (**(int **)(DAT_1006b718 + 0xd4) != 3) {
      *(undefined4 *)(DAT_1006b718 + 0x104) = 0;
      *(undefined4 *)(iVar1 + 0x324) = 0;
      *(undefined4 *)(iVar1 + 0x328) = 0;
      *(undefined4 *)(iVar1 + 0x32c) = 0;
      *(undefined4 *)(iVar1 + 0x330) = 0;
      *(undefined4 *)(iVar1 + 0x334) = 0;
      BVar2 = IsWindowVisible(*(HWND *)((int)this + 0x20));
      if (BVar2 != 0) {
        CWnd::ShowWindow(this,0);
        FUN_10001680(this);
      }
    }
  }
  CWnd::Default(this);
  ExceptionList = local_c;
  return;
}



/* ===== 10001680  FUN_10001680  size=90 ===== */

void __fastcall FUN_10001680(CWnd *param_1)

{
  FUN_10003210();
  FUN_10004820();
  FUN_100060c0();
  FUN_10006ab0();
  FUN_10007c10();
  FUN_100085f0();
  FUN_100096b0();
  CWnd::Default(param_1);
  return;
}



/* ===== 100018d0  FUN_100018d0  size=59 ===== */

void __thiscall FUN_100018d0(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  
  if (param_1 == (short *)0x0) {
    FUN_10001910(this,(short *)0x0,0);
    return;
  }
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_10001910(this,param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}



/* ===== 10001910  FUN_10001910  size=190 ===== */

void __thiscall FUN_10001910(void *this,short *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = *(int *)this;
  uVar3 = *(uint *)(iVar2 + -0xc);
  uVar6 = (int)param_1 - iVar2 >> 1;
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80070057);
  }
  iVar5 = 0;
  if (param_1 != (short *)0x0) {
    psVar4 = param_1;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = (int)psVar4 - (int)(param_1 + 1) >> 1;
  }
  if (iVar5 < param_2) {
    param_2 = iVar5;
  }
  if ((int)uVar3 <= 0x7fffffff - param_2) {
    iVar5 = param_2 + uVar3;
    if ((int)(1U - *(int *)(iVar2 + -4) | *(int *)(iVar2 + -8) - iVar5) < 0) {
      ATL::CSimpleStringT<char,0>::PrepareWrite2(this,iVar5);
    }
    psVar4 = (short *)(*(int *)this + uVar6 * 2);
    if (uVar3 < uVar6) {
      psVar4 = param_1;
    }
    _memcpy_s((void *)(*(int *)this + uVar3 * 2),param_2 * 2,psVar4,param_2 * 2);
    if (-1 < iVar5) {
      if (iVar5 <= *(int *)(*(int *)this + -8)) {
        *(int *)(*(int *)this + -0xc) = iVar5;
        *(undefined2 *)(*(int *)this + iVar5 * 2) = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 100019d0  FUN_100019d0  size=39 ===== */

int * __thiscall FUN_100019d0(void *this,int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  iVar1 = (**(code **)(*param_1 + 0xc))();
  *(int *)this = iVar1 + 0x10;
  return this;
}



/* ===== 10001a00  FUN_10001a00  size=103 ===== */

uint __cdecl FUN_10001a00(HMODULE param_1,HRSRC param_2,uint param_3)

{
  HGLOBAL hResData;
  ushort *puVar1;
  DWORD DVar2;
  ushort *puVar3;
  uint uVar4;
  
  hResData = LoadResource(param_1,param_2);
  if (hResData == (HGLOBAL)0x0) {
    return 0;
  }
  puVar1 = LockResource(hResData);
  if (puVar1 != (ushort *)0x0) {
    DVar2 = SizeofResource(param_1,param_2);
    puVar3 = (ushort *)(DVar2 + (int)puVar1);
    for (uVar4 = param_3 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (puVar3 <= puVar1) {
        return 0;
      }
      puVar1 = puVar1 + *puVar1 + 1;
    }
    if (puVar1 < puVar3) {
      return -(uint)(*puVar1 != 0) & (uint)puVar1;
    }
  }
  return 0;
}



/* ===== 10001a70  FUN_10001a70  size=50 ===== */

void __cdecl FUN_10001a70(HMODULE param_1,uint param_2)

{
  HRSRC pHVar1;
  
  pHVar1 = FindResourceW(param_1,(LPCWSTR)((param_2 >> 4) + 1 & 0xffff),(LPCWSTR)0x6);
  if (pHVar1 == (HRSRC)0x0) {
    return;
  }
  FUN_10001a00(param_1,pHVar1,param_2);
  return;
}



/* ===== 10001ab0  FUN_10001ab0  size=34 ===== */

void __cdecl FUN_10001ab0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 0x50:
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  case 0xc:
                    /* WARNING: Subroutine does not return */
    FUN_10019e9d();
  }
}



/* ===== 10001b40  FUN_10001b40  size=197 ===== */

undefined4 __thiscall FUN_10001b40(void *this,HMODULE param_1,uint param_2)

{
  ushort uVar1;
  HRSRC pHVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  errno_t eVar6;
  uint uVar7;
  
  pHVar2 = FindResourceW(param_1,(LPCWSTR)((param_2 >> 4) + 1 & 0xffff),(LPCWSTR)0x6);
  if ((pHVar2 == (HRSRC)0x0) ||
     (puVar3 = (ushort *)FUN_10001a00(param_1,pHVar2,param_2), puVar3 == (ushort *)0x0)) {
    return 0;
  }
  uVar7 = (uint)*puVar3;
  if ((int)(1U - *(int *)(*(int *)this + -4) | *(int *)(*(int *)this + -8) - uVar7) < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2(this,uVar7);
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
  eVar6 = _memcpy_s(*(void **)this,uVar7 * 2,puVar3 + 1,uVar4 * 2);
  FUN_10001ab0(eVar6);
  if (*(int *)(*(int *)this + -8) < (int)uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80070057);
  }
  *(uint *)(*(int *)this + -0xc) = uVar7;
  *(undefined2 *)(uVar7 * 2 + *(int *)this) = 0;
  return 1;
}



/* ===== 10001c10  FUN_10001c10  size=37 ===== */

void __thiscall FUN_10001c10(void *this,uint param_1)

{
  HMODULE pHVar1;
  
  pHVar1 = (HMODULE)FUN_10019fed();
  if (pHVar1 == (HMODULE)0x0) {
    return;
  }
  FUN_10001b40(this,pHVar1,param_1);
  return;
}



/* ===== 10001c40  FUN_10001c40  size=51 ===== */

uint __thiscall FUN_10001c40(void *this,uint param_1)

{
  uint in_EAX;
  uint uVar1;
  HMODULE pHVar2;
  undefined4 uVar3;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((param_1 != 0) && ((param_1 & 0xffff0000) == 0)) {
    pHVar2 = (HMODULE)FUN_10019fed();
    uVar3 = 0;
    if (pHVar2 != (HMODULE)0x0) {
      uVar3 = FUN_10001b40(this,pHVar2,param_1 & 0xffff);
    }
    uVar1 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1;
}



/* ===== 10001c80  FUN_10001c80  size=198 ===== */

int * __thiscall FUN_10001c80(void *this,short *param_1)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  HMODULE pHVar5;
  short *psVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_100394b8;
  local_c = ExceptionList;
  uVar2 = DAT_1004bd50 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_10019ff8();
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  iVar4 = (**(code **)(*piVar3 + 0xc))(uVar2);
  *(int *)this = iVar4 + 0x10;
  uStack_4 = 0;
  if (param_1 == (short *)0x0) {
    iVar4 = 0;
  }
  else {
    if (((uint)param_1 & 0xffff0000) == 0) {
      pHVar5 = (HMODULE)FUN_10019fed();
      if (pHVar5 == (HMODULE)0x0) {
        ExceptionList = local_c;
        return this;
      }
      FUN_10001b40(this,pHVar5,(uint)param_1 & 0xffff);
      ExceptionList = local_c;
      return this;
    }
    psVar6 = param_1;
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    iVar4 = (int)psVar6 - (int)(param_1 + 1) >> 1;
  }
  FUN_10001f70(this,param_1,iVar4);
  ExceptionList = local_c;
  return this;
}



/* ===== 10001d50  Empty  size=98 ===== */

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
        FUN_10001f20((undefined4 *)0x80070057);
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



/* ===== 10001dc0  Fork  size=122 ===== */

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
    FUN_100100e0();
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



/* ===== 10001e40  Reallocate  size=55 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if ((*(int *)(iVar1 + -8) < param_1) && (0 < param_1)) {
    iVar1 = (**(code **)(**(int **)(iVar1 + -0x10) + 8))(iVar1 + -0x10,param_1,2);
    if (iVar1 != 0) goto LAB_10001e6e;
  }
  iVar1 = FUN_100100e0();
LAB_10001e6e:
  *(int *)this = iVar1 + 0x10;
  return;
}



/* ===== 10001e80  PrepareWrite2  size=76 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 < *(int *)(iVar1 + -0xc)) {
    param_1 = *(int *)(iVar1 + -0xc);
  }
  if (1 < *(int *)(iVar1 + -4)) {
    CSimpleStringT<wchar_t,0>::Fork((CSimpleStringT<wchar_t,0> *)this,param_1);
    return;
  }
  iVar1 = *(int *)(iVar1 + -8);
  if (iVar1 < param_1) {
    if (iVar1 < 0x401) {
      iVar1 = iVar1 * 2;
    }
    else {
      iVar1 = iVar1 + 0x400;
    }
    if (iVar1 < param_1) {
      iVar1 = param_1;
    }
    Reallocate(this,iVar1);
    return;
  }
  return;
}



/* ===== 10001ed0  FID_conflict:PrepareWrite  size=43 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: char * __thiscall ATL::CSimpleStringT<char,0>::GetBuffer(int)
    private: char * __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite(int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 __thiscall FID_conflict_PrepareWrite(void *this,int param_1)

{
  if ((int)(1U - *(int *)(*(int *)this + -4) | *(int *)(*(int *)this + -8) - param_1) < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2(this,param_1);
  }
  return *(undefined4 *)this;
}



/* ===== 10001f00  FUN_10001f00  size=27 ===== */

void FUN_10001f00(void *param_1,int param_2,void *param_3,int param_4)

{
  _memcpy_s(param_1,param_2 * 2,param_3,param_4 * 2);
  return;
}



/* ===== 10001f20  FUN_10001f20  size=23 ===== */

void FUN_10001f20(undefined4 *param_1)

{
  code *pcVar1;
  
  if (param_1 == (undefined4 *)0x8007000e) {
                    /* WARNING: Subroutine does not return */
    FUN_10019e9d();
  }
  FUN_10019d0f(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 10001f40  FUN_10001f40  size=39 ===== */

void __thiscall FUN_10001f40(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 <= *(int *)(*(int *)this + -8))) {
    *(int *)(*(int *)this + -0xc) = param_1;
    *(undefined2 *)(*(int *)this + param_1 * 2) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 10001f70  FUN_10001f70  size=162 ===== */

void __thiscall FUN_10001f70(void *this,void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *_Dst;
  rsize_t _DstSize;
  rsize_t _MaxCount;
  uint uVar3;
  
  if (param_2 == 0) {
    ATL::CSimpleStringT<wchar_t,0>::Empty(this);
    return;
  }
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80070057);
  }
  iVar1 = *(int *)this;
  uVar3 = (int)param_1 - iVar1 >> 1;
  uVar2 = *(uint *)(iVar1 + -0xc);
  if ((int)(1U - *(int *)(iVar1 + -4) | *(int *)(iVar1 + -8) - param_2) < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2(this,param_2);
  }
  _Dst = *(void **)this;
  _DstSize = *(int *)((int)_Dst + -8) * 2;
  _MaxCount = param_2 * 2;
  if (uVar2 < uVar3) {
    _memcpy_s(_Dst,_DstSize,param_1,_MaxCount);
  }
  else {
    _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + uVar3 * 2),_MaxCount);
  }
  if ((-1 < param_2) && (param_2 <= *(int *)(*(int *)this + -8))) {
    *(int *)(*(int *)this + -0xc) = param_2;
    *(undefined2 *)(_MaxCount + *(int *)this) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 10002020  StringLength  size=32 ===== */

/* Library Function - Single Match
    public: static int __cdecl ATL::CSimpleStringT<wchar_t,0>::StringLength(wchar_t const *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

int __cdecl ATL::CSimpleStringT<wchar_t,0>::StringLength(wchar_t *param_1)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  
  if (param_1 == (wchar_t *)0x0) {
    return 0;
  }
  pwVar1 = param_1 + 1;
  do {
    wVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (wVar2 != L'\0');
  return (int)param_1 - (int)pwVar1 >> 1;
}



/* ===== 10002040  FID_conflict:operator=  size=63 ===== */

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

void * __thiscall FID_conflict_operator_(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  
  if (param_1 == (short *)0x0) {
    FUN_10001f70(this,(void *)0x0,0);
    return this;
  }
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_10001f70(this,param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return this;
}



/* ===== 10002080  FUN_10002080  size=28 ===== */

void __fastcall FUN_10002080(undefined4 *param_1)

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



/* ===== 100020a0  FUN_100020a0  size=14 ===== */

void __thiscall FUN_100020a0(void *this,ushort param_1,CWnd *param_2)

{
  Create(this,(LPCWSTR)(uint)param_1,param_2);
  return;
}



/* ===== 100020b0  FUN_100020b0  size=14 ===== */

void FUN_100020b0(void *param_1)

{
  FUN_10012635(param_1);
  return;
}



/* ===== 100020c0  `scalar_deleting_destructor'  size=30 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CComboBox::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CComboBox::_scalar_deleting_destructor_(CComboBox *this,uint param_1)

{
  ~CComboBox(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 100020e0  FUN_100020e0  size=3 ===== */

void FUN_100020e0(void)

{
  return;
}



/* ===== 100020f0  FUN_100020f0  size=13 ===== */

void __fastcall FUN_100020f0(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x20),0);
  return;
}



/* ===== 10002100  FUN_10002100  size=13 ===== */

void __fastcall FUN_10002100(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x20),1);
  return;
}



/* ===== 10002110  FUN_10002110  size=87 ===== */

CWnd * FUN_10002110(CWnd *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100383c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::CWnd(param_1);
  *(undefined ***)param_1 = CTabCtrl::vftable;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10002170  FUN_10002170  size=6 ===== */

undefined ** FUN_10002170(void)

{
  return &PTR_s_DLG_PAGE1_1003fc50;
}



/* ===== 10002180  FUN_10002180  size=452 ===== */

CDialog * FUN_10002180(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039d4a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3e9,(CWnd *)0x0);
  local_4 = 0;
  *(undefined ***)param_1 = DLG_PAGE1::vftable;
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
  FUN_10001c80(param_1 + 0xa4,(short *)&DAT_1003fc40);
  local_4._0_1_ = 1;
  FUN_10001c80(param_1 + 0xa8,(short *)&DAT_1003fc40);
  local_4._0_1_ = 2;
  FUN_10001c80(param_1 + 0xac,(short *)&DAT_1003fc40);
  local_4._0_1_ = 3;
  FUN_10001c80(param_1 + 0xb0,(short *)&DAT_1003fc40);
  local_4._0_1_ = 4;
  FUN_10001c80(param_1 + 0xb4,(short *)&DAT_1003fc40);
  local_4._0_1_ = 5;
  FUN_10001c80(param_1 + 0xb8,(short *)&DAT_1003fc40);
  local_4._0_1_ = 6;
  FUN_10004380((CWnd *)(param_1 + 0xbc));
  local_4._0_1_ = 7;
  FUN_10004380((CWnd *)(param_1 + 0x110));
  local_4._0_1_ = 8;
  FUN_10004380((CWnd *)(param_1 + 0x164));
  local_4._0_1_ = 9;
  FUN_10004380((CWnd *)(param_1 + 0x1b8));
  local_4._0_1_ = 10;
  FUN_10004380((CWnd *)(param_1 + 0x20c));
  local_4._0_1_ = 0xb;
  FUN_10004380((CWnd *)(param_1 + 0x260));
  local_4._0_1_ = 0xc;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  FUN_10001c80(param_1 + 0x2c0,(short *)&DAT_1003fc40);
  local_4._0_1_ = 0xd;
  FUN_10004380((CWnd *)(param_1 + 0x2c4));
  local_4 = CONCAT31(local_4._1_3_,0xe);
  FUN_10004300((CWnd *)(param_1 + 800));
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10002350  FUN_10002350  size=30 ===== */

CDialog * __thiscall FUN_10002350(void *this,byte param_1)

{
  FUN_10002370(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10002370  FUN_10002370  size=321 ===== */

void __fastcall FUN_10002370(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_10038b1a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = DLG_PAGE1::vftable;
  local_4 = 0xe;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 800));
  local_4._0_1_ = 0xd;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x2c4));
  local_4._0_1_ = 0xc;
  FUN_1000fd30((int *)(param_1 + 0x2c0));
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
  FUN_1000fd30((int *)(param_1 + 0xb8));
  local_4._0_1_ = 4;
  FUN_1000fd30((int *)(param_1 + 0xb4));
  local_4._0_1_ = 3;
  FUN_1000fd30((int *)(param_1 + 0xb0));
  local_4._0_1_ = 2;
  FUN_1000fd30((int *)(param_1 + 0xac));
  local_4._0_1_ = 1;
  FUN_1000fd30((int *)(param_1 + 0xa8));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_1000fd30((int *)(param_1 + 0xa4));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 100024c0  FUN_100024c0  size=544 ===== */

void __thiscall FUN_100024c0(void *this,CDataExchange *param_1)

{
  DDX_Check(param_1,0x7d1,(int *)((int)this + 0x74));
  DDX_Check(param_1,0x7d4,(int *)((int)this + 0x78));
  DDX_Check(param_1,0x7da,(int *)((int)this + 0x7c));
  DDX_Check(param_1,0x7dd,(int *)((int)this + 0x80));
  DDX_Check(param_1,0x7e0,(int *)((int)this + 0x84));
  DDX_Check(param_1,0x7e3,(int *)((int)this + 0x88));
  DDX_Text(param_1,0x7d2,(undefined4 *)((int)this + 0x8c));
  DDX_Text(param_1,0x7d5,(undefined4 *)((int)this + 0x90));
  DDX_Text(param_1,0x7db,(undefined4 *)((int)this + 0x94));
  DDX_Text(param_1,0x7de,(undefined4 *)((int)this + 0x98));
  DDX_Text(param_1,0x7e1,(undefined4 *)((int)this + 0x9c));
  DDX_Text(param_1,0x7e4,(undefined4 *)((int)this + 0xa0));
  DDX_CBString(param_1,0x7d3,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0xa4));
  DDX_CBString(param_1,0x7d6,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0xa8));
  DDX_CBString(param_1,0x7dc,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0xac));
  DDX_CBString(param_1,0x7df,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0xb0));
  DDX_CBString(param_1,0x7e2,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0xb4));
  DDX_CBString(param_1,0x7e5,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0xb8));
  DDX_Control(param_1,0x7d3,(CWnd *)((int)this + 0xbc));
  DDX_Control(param_1,0x7d6,(CWnd *)((int)this + 0x110));
  DDX_Control(param_1,0x7dc,(CWnd *)((int)this + 0x164));
  DDX_Control(param_1,0x7df,(CWnd *)((int)this + 0x1b8));
  DDX_Control(param_1,0x7e2,(CWnd *)((int)this + 0x20c));
  DDX_Control(param_1,0x7e5,(CWnd *)((int)this + 0x260));
  DDX_Check(param_1,0x7e6,(int *)((int)this + 0x2b4));
  DDX_Text(param_1,0x7e7,(undefined4 *)((int)this + 0x2b8));
  DDX_Text(param_1,0x7e9,(undefined4 *)((int)this + 700));
  DDX_CBString(param_1,0x7e8,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0x2c0));
  DDX_Control(param_1,0x7e8,(CWnd *)((int)this + 0x2c4));
  DDX_Control(param_1,0x7ee,(CWnd *)((int)this + 800));
  return;
}



/* ===== 100026e0  FUN_100026e0  size=6 ===== */

undefined ** FUN_100026e0(void)

{
  return &PTR_FUN_1003fe98;
}



/* ===== 10002910  FUN_10002910  size=2293 ===== */

void FUN_10002910(void)

{
  LPCWSTR pWVar1;
  size_t sVar2;
  undefined4 uVar3;
  wchar_t *extraout_ECX;
  CStringData *extraout_ECX_00;
  wchar_t *extraout_ECX_01;
  CStringData *extraout_ECX_02;
  wchar_t *extraout_ECX_03;
  CStringData *extraout_ECX_04;
  wchar_t *extraout_ECX_05;
  CStringData *extraout_ECX_06;
  wchar_t *extraout_ECX_07;
  CStringData *extraout_ECX_08;
  wchar_t *extraout_ECX_09;
  CStringData *extraout_ECX_10;
  wchar_t *extraout_ECX_11;
  CStringData *extraout_ECX_12;
  CWnd *unaff_EDI;
  CStringData *pCVar4;
  wchar_t *pwVar5;
  CStringArray *pCVar6;
  LPWSTR local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  CStringArray local_20 [4];
  undefined4 *local_1c;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039c50;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_10004270((int *)&local_2c);
  local_4 = 0;
  FUN_1001a66d((undefined4 *)local_20);
  local_4._0_1_ = 1;
  pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
  if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
  }
  GetPrivateProfileStringW(L"HP",L"HP0",L"0,0,",local_2c,200,pWVar1);
  sVar2 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
  if ((-1 < (int)sVar2) && ((int)sVar2 <= *(int *)(local_2c + -4))) {
    *(size_t *)(local_2c + -6) = sVar2;
    local_2c[sVar2] = L'\0';
    CStringArray::SetSize(local_20,0,-1);
    pCVar6 = local_20;
    local_28 = &stack0xffffffbc;
    pwVar5 = extraout_ECX;
    FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
    local_4._0_1_ = 2;
    local_24 = &stack0xffffffb8;
    pCVar4 = extraout_ECX_00;
    FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
    local_4._0_1_ = 1;
    FUN_10005000(pCVar4,pwVar5,pCVar6);
    if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    uVar3 = FUN_10021995((wchar_t *)*local_1c);
    *(undefined4 *)(unaff_EDI + 0x74) = uVar3;
    if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    uVar3 = FUN_10021995((wchar_t *)local_1c[1]);
    *(undefined4 *)(unaff_EDI + 0x8c) = uVar3;
    if (local_18 < 3) {
      FUN_10003cb0(unaff_EDI + 0xa4,"");
    }
    else {
      FID_conflict_operator_(unaff_EDI + 0xa4,local_1c + 2);
    }
    pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
    if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
      ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
    }
    GetPrivateProfileStringW(L"HP",L"HP1",L"0,0,",local_2c,200,pWVar1);
    sVar2 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
    if ((-1 < (int)sVar2) && ((int)sVar2 <= *(int *)(local_2c + -4))) {
      *(size_t *)(local_2c + -6) = sVar2;
      local_2c[sVar2] = L'\0';
      CStringArray::SetSize(local_20,0,-1);
      pCVar6 = local_20;
      local_24 = &stack0xffffffbc;
      pwVar5 = extraout_ECX_01;
      FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
      local_4._0_1_ = 4;
      local_28 = &stack0xffffffb8;
      pCVar4 = extraout_ECX_02;
      FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
      local_4._0_1_ = 1;
      FUN_10005000(pCVar4,pwVar5,pCVar6);
      if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_10019ed5();
      }
      uVar3 = FUN_10021995((wchar_t *)*local_1c);
      *(undefined4 *)(unaff_EDI + 0x78) = uVar3;
      if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
        FUN_10019ed5();
      }
      uVar3 = FUN_10021995((wchar_t *)local_1c[1]);
      *(undefined4 *)(unaff_EDI + 0x90) = uVar3;
      if (local_18 < 3) {
        FUN_10003cb0(unaff_EDI + 0xa8,"");
      }
      else {
        FID_conflict_operator_(unaff_EDI + 0xa8,local_1c + 2);
      }
      pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
      if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
        ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
      }
      GetPrivateProfileStringW(L"HP",L"HP2",L"0,0,",local_2c,200,pWVar1);
      sVar2 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
      if ((-1 < (int)sVar2) && ((int)sVar2 <= *(int *)(local_2c + -4))) {
        *(size_t *)(local_2c + -6) = sVar2;
        local_2c[sVar2] = L'\0';
        CStringArray::SetSize(local_20,0,-1);
        pCVar6 = local_20;
        local_24 = &stack0xffffffbc;
        pwVar5 = extraout_ECX_03;
        FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
        local_4._0_1_ = 6;
        local_28 = &stack0xffffffb8;
        pCVar4 = extraout_ECX_04;
        FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
        local_4._0_1_ = 1;
        FUN_10005000(pCVar4,pwVar5,pCVar6);
        if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_10019ed5();
        }
        uVar3 = FUN_10021995((wchar_t *)*local_1c);
        *(undefined4 *)(unaff_EDI + 0x7c) = uVar3;
        if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_10019ed5();
        }
        uVar3 = FUN_10021995((wchar_t *)local_1c[1]);
        *(undefined4 *)(unaff_EDI + 0x94) = uVar3;
        if (local_18 < 3) {
          FUN_10003cb0(unaff_EDI + 0xac,"");
        }
        else {
          FID_conflict_operator_(unaff_EDI + 0xac,local_1c + 2);
        }
        pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
        if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
          ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
        }
        GetPrivateProfileStringW(L"HP",L"HP3",L"0,0,",local_2c,200,pWVar1);
        sVar2 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
        if ((-1 < (int)sVar2) && ((int)sVar2 <= *(int *)(local_2c + -4))) {
          *(size_t *)(local_2c + -6) = sVar2;
          local_2c[sVar2] = L'\0';
          CStringArray::SetSize(local_20,0,-1);
          pCVar6 = local_20;
          local_24 = &stack0xffffffbc;
          pwVar5 = extraout_ECX_05;
          FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
          local_4._0_1_ = 8;
          local_28 = &stack0xffffffb8;
          pCVar4 = extraout_ECX_06;
          FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
          local_4._0_1_ = 1;
          FUN_10005000(pCVar4,pwVar5,pCVar6);
          if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_10019ed5();
          }
          uVar3 = FUN_10021995((wchar_t *)*local_1c);
          *(undefined4 *)(unaff_EDI + 0x80) = uVar3;
          if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
            FUN_10019ed5();
          }
          uVar3 = FUN_10021995((wchar_t *)local_1c[1]);
          *(undefined4 *)(unaff_EDI + 0x98) = uVar3;
          if (local_18 < 3) {
            FUN_10003cb0(unaff_EDI + 0xb0,"");
          }
          else {
            FID_conflict_operator_(unaff_EDI + 0xb0,local_1c + 2);
          }
          pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
          if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
            ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
          }
          GetPrivateProfileStringW(L"HP",L"HP4",L"0,0,",local_2c,200,pWVar1);
          sVar2 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
          if ((-1 < (int)sVar2) && ((int)sVar2 <= *(int *)(local_2c + -4))) {
            *(size_t *)(local_2c + -6) = sVar2;
            local_2c[sVar2] = L'\0';
            CStringArray::SetSize(local_20,0,-1);
            pCVar6 = local_20;
            local_24 = &stack0xffffffbc;
            pwVar5 = extraout_ECX_07;
            FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
            local_4._0_1_ = 10;
            local_28 = &stack0xffffffb8;
            pCVar4 = extraout_ECX_08;
            FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
            local_4._0_1_ = 1;
            FUN_10005000(pCVar4,pwVar5,pCVar6);
            if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
              FUN_10019ed5();
            }
            uVar3 = FUN_10021995((wchar_t *)*local_1c);
            *(undefined4 *)(unaff_EDI + 0x84) = uVar3;
            if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
              FUN_10019ed5();
            }
            uVar3 = FUN_10021995((wchar_t *)local_1c[1]);
            *(undefined4 *)(unaff_EDI + 0x9c) = uVar3;
            if (local_18 < 3) {
              FUN_10003cb0(unaff_EDI + 0xb4,"");
            }
            else {
              FID_conflict_operator_(unaff_EDI + 0xb4,local_1c + 2);
            }
            pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
            if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
              ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
            }
            GetPrivateProfileStringW(L"HP",L"HP5",L"0,0,",local_2c,200,pWVar1);
            sVar2 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
            if ((-1 < (int)sVar2) && ((int)sVar2 <= *(int *)(local_2c + -4))) {
              *(size_t *)(local_2c + -6) = sVar2;
              local_2c[sVar2] = L'\0';
              CStringArray::SetSize(local_20,0,-1);
              pCVar6 = local_20;
              local_24 = &stack0xffffffbc;
              pwVar5 = extraout_ECX_09;
              FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
              local_4._0_1_ = 0xc;
              local_28 = &stack0xffffffb8;
              pCVar4 = extraout_ECX_10;
              FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
              local_4._0_1_ = 1;
              FUN_10005000(pCVar4,pwVar5,pCVar6);
              if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
                FUN_10019ed5();
              }
              uVar3 = FUN_10021995((wchar_t *)*local_1c);
              *(undefined4 *)(unaff_EDI + 0x88) = uVar3;
              if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
                FUN_10019ed5();
              }
              uVar3 = FUN_10021995((wchar_t *)local_1c[1]);
              *(undefined4 *)(unaff_EDI + 0xa0) = uVar3;
              if (local_18 < 3) {
                FUN_10003cb0(unaff_EDI + 0xb8,"");
              }
              else {
                FID_conflict_operator_(unaff_EDI + 0xb8,local_1c + 2);
              }
              pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
              if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
                ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
              }
              GetPrivateProfileStringW(L"HP",L"HPMP",L"0,0,0,",local_2c,200,pWVar1);
              sVar2 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
              if ((-1 < (int)sVar2) && ((int)sVar2 <= *(int *)(local_2c + -4))) {
                *(size_t *)(local_2c + -6) = sVar2;
                local_2c[sVar2] = L'\0';
                CStringArray::SetSize(local_20,0,-1);
                pCVar6 = local_20;
                local_24 = &stack0xffffffbc;
                pwVar5 = extraout_ECX_11;
                FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
                local_4._0_1_ = 0xe;
                local_28 = &stack0xffffffb8;
                pCVar4 = extraout_ECX_12;
                FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
                local_4 = CONCAT31(local_4._1_3_,1);
                FUN_10005000(pCVar4,pwVar5,pCVar6);
                if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
                  FUN_10019ed5();
                }
                uVar3 = FUN_10021995((wchar_t *)*local_1c);
                *(undefined4 *)(unaff_EDI + 0x2b4) = uVar3;
                if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
                  FUN_10019ed5();
                }
                uVar3 = FUN_10021995((wchar_t *)local_1c[1]);
                *(undefined4 *)(unaff_EDI + 0x2b8) = uVar3;
                if (local_18 < 3) {
                    /* WARNING: Subroutine does not return */
                  FUN_10019ed5();
                }
                uVar3 = FUN_10021995((wchar_t *)local_1c[2]);
                *(undefined4 *)(unaff_EDI + 700) = uVar3;
                if (local_18 < 4) {
                  FUN_10003cb0(unaff_EDI + 0x2c0,"");
                }
                else {
                  FID_conflict_operator_(unaff_EDI + 0x2c0,local_1c + 3);
                }
                CWnd::UpdateData(unaff_EDI,0);
                local_4 = local_4 & 0xffffff00;
                CStringArray::~CStringArray(local_20);
                local_4 = 0xffffffff;
                FUN_1000fd30((int *)&local_2c);
                ExceptionList = local_c;
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 10003210  FUN_10003210  size=590 ===== */

void FUN_10003210(void)

{
  CWnd *unaff_ESI;
  LPCWSTR local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038ff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_10004270((int *)&local_10);
  local_4 = 0;
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"HP",L"HP0",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"HP",L"HP1",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"HP",L"HP2",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"HP",L"HP3",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"HP",L"HP4",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"HP",L"HP5",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%d,%s");
  WritePrivateProfileStringW(L"HP",L"HPMP",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  local_4 = 0xffffffff;
  FUN_1000fd30((int *)&local_10);
  ExceptionList = local_c;
  return;
}



/* ===== 10003470  FUN_10003470  size=1041 ===== */

void __thiscall FUN_10003470(void *this,int param_1)

{
  char cVar1;
  uint nMaxCount;
  uint uVar2;
  wchar_t *extraout_ECX;
  wchar_t *extraout_ECX_00;
  wchar_t *extraout_ECX_01;
  wchar_t *extraout_ECX_02;
  wchar_t *extraout_ECX_03;
  wchar_t *extraout_ECX_04;
  wchar_t *extraout_ECX_05;
  wchar_t *pwVar3;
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
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039b9d;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_590;
  nMaxCount = DAT_1004bd50 ^ (uint)&stack0xfffffa64;
  ExceptionList = &local_c;
  if ((param_1 != 1) || (*(int *)(DAT_1006b718 + 0x104) == 0)) goto LAB_10003851;
  uVar2 = *(uint *)(*(int *)(DAT_1006b718 + 0x54) + 8) ^
          *(uint *)(*(int *)(*(int *)(DAT_1006b718 + 0x54) + 4) +
                   (**(uint **)(DAT_1006b718 + 0x54) ^ 0xc0017921) * 4);
  local_58c = *(uint *)(*(int *)(DAT_1006b718 + 0x58) + 8) ^
              *(uint *)(*(int *)(*(int *)(DAT_1006b718 + 0x58) + 4) +
                       (**(uint **)(DAT_1006b718 + 0x58) ^ 0xc0017921) * 4);
  if ((*(int *)((int)this + 0x74) == 0) ||
     ((*(uint *)((int)this + 0x8c) <= uVar2 || (*(uint *)(DAT_1006b718 + 0x324) <= uVar2)))) {
LAB_10003582:
    if ((*(int *)((int)this + 0x78) != 0) && (uVar2 < *(uint *)((int)this + 0x90))) {
      local_1a0[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_1a0[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_1a0,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      pwVar3 = extraout_ECX_00;
      FUN_10001c80(&stack0xfffffa5c,(short *)local_1a0);
      local_4 = 0xffffffff;
      cVar1 = FUN_1000c240(pwVar3);
      if (cVar1 != '\0') goto LAB_10003846;
    }
    if ((*(int *)((int)this + 0x7c) != 0) && (uVar2 < *(uint *)((int)this + 0x94))) {
      local_588[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_588[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_588,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      pwVar3 = extraout_ECX_01;
      FUN_10001c80(&stack0xfffffa5c,(short *)local_588);
      local_4 = 0xffffffff;
      cVar1 = FUN_1000c240(pwVar3);
      if (cVar1 != '\0') goto LAB_10003846;
    }
    if ((*(int *)((int)this + 0x80) != 0) && (uVar2 < *(uint *)((int)this + 0x98))) {
      local_4c0[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_4c0[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_4c0,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      pwVar3 = extraout_ECX_02;
      FUN_10001c80(&stack0xfffffa5c,(short *)local_4c0);
      local_4 = 0xffffffff;
      cVar1 = FUN_1000c240(pwVar3);
      if (cVar1 != '\0') goto LAB_10003846;
    }
    if ((*(int *)((int)this + 0x84) != 0) && (uVar2 < *(uint *)((int)this + 0x9c))) {
      local_3f8[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_3f8[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_3f8,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      pwVar3 = extraout_ECX_03;
      FUN_10001c80(&stack0xfffffa5c,(short *)local_3f8);
      local_4 = 0xffffffff;
      cVar1 = FUN_1000c240(pwVar3);
      if (cVar1 != '\0') goto LAB_10003846;
    }
    if ((*(int *)((int)this + 0x88) != 0) && (uVar2 < *(uint *)((int)this + 0xa0))) {
      local_268[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_268[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_268,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      pwVar3 = extraout_ECX_04;
      FUN_10001c80(&stack0xfffffa5c,(short *)local_268);
      local_4 = 0xffffffff;
      cVar1 = FUN_1000c240(pwVar3);
      if (cVar1 != '\0') goto LAB_10003846;
    }
    if (((*(int *)((int)this + 0x2b4) != 0) && (*(uint *)((int)this + 0x2b8) < uVar2)) &&
       (local_58c < *(uint *)((int)this + 700))) {
      local_d8[0].unused._0_2_ = 0;
      _memset((void *)((int)&local_d8[0].unused + 2),0,0xc6);
      FID_conflict_GetWindowTextW(local_d8,(LPWSTR)0x64,nMaxCount);
      local_590 = &stack0xfffffa5c;
      pwVar3 = extraout_ECX_05;
      FUN_10001c80(&stack0xfffffa5c,(short *)local_d8);
      local_4 = 0xffffffff;
      FUN_1000c240(pwVar3);
    }
  }
  else {
    local_330[0].unused._0_2_ = 0;
    _memset((void *)((int)&local_330[0].unused + 2),0,0xc6);
    FID_conflict_GetWindowTextW(local_330,(LPWSTR)0x64,nMaxCount);
    local_590 = &stack0xfffffa5c;
    pwVar3 = extraout_ECX;
    FUN_10001c80(&stack0xfffffa5c,(short *)local_330);
    local_4 = 0xffffffff;
    cVar1 = FUN_1000c240(pwVar3);
    if (cVar1 == '\0') goto LAB_10003582;
  }
LAB_10003846:
  *(uint *)(DAT_1006b718 + 0x324) = uVar2;
LAB_10003851:
  CWnd::Default(this);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_590);
  return;
}



/* ===== 10003bc0  FUN_10003bc0  size=22 ===== */

void __fastcall FUN_10003bc0(undefined4 param_1,wchar_t *param_2,wchar_t *param_3)

{
  _vswprintf_s(param_2,100,param_3,&stack0x00000008);
  return;
}



/* ===== 10003be0  FUN_10003be0  size=125 ===== */

void FUN_10003be0(wchar_t *param_1,va_list param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CSimpleStringT<char,0> *unaff_EDI;
  
  iVar2 = *(int *)(*(int *)unaff_EDI + -0xc);
  iVar3 = FID_conflict___vscwprintf(param_1,param_2);
  iVar1 = iVar2 + iVar3;
  if ((int)(1U - *(int *)(*(int *)unaff_EDI + -4) | *(int *)(*(int *)unaff_EDI + -8) - iVar1) < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2(unaff_EDI,iVar1);
  }
  _vswprintf_s((wchar_t *)(*(int *)unaff_EDI + iVar2 * 2),iVar3 + 1,param_1,param_2);
  if ((-1 < iVar1) && (iVar1 <= *(int *)(*(int *)unaff_EDI + -8))) {
    *(int *)(*(int *)unaff_EDI + -0xc) = iVar1;
    *(undefined2 *)(*(int *)unaff_EDI + iVar1 * 2) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 10003c60  FUN_10003c60  size=16 ===== */

void __cdecl FUN_10003c60(wchar_t *param_1)

{
  FUN_10003be0(param_1,&stack0x00000008);
  return;
}



/* ===== 10003c70  FUN_10003c70  size=27 ===== */

int __thiscall FUN_10003c70(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 8))) {
    return *(int *)((int)this + 4) + param_1 * 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 10003c90  FUN_10003c90  size=31 ===== */

void __cdecl FUN_10003c90(LPWSTR param_1,int param_2,LPCSTR param_3,int param_4)

{
  MultiByteToWideChar(3,0,param_3,param_4,param_1,param_2);
  return;
}



/* ===== 10003cb0  FUN_10003cb0  size=136 ===== */

CSimpleStringT<char,0> * __thiscall FUN_10003cb0(void *this,LPCSTR param_1)

{
  int iVar1;
  
  if (param_1 != (LPCSTR)0x0) {
    iVar1 = MultiByteToWideChar(3,0,param_1,-1,(LPWSTR)0x0,0);
    iVar1 = iVar1 + -1;
    if (0 < iVar1) {
      if ((int)(1U - *(int *)(*(int *)this + -4) | *(int *)(*(int *)this + -8) - iVar1) < 0) {
        ATL::CSimpleStringT<char,0>::PrepareWrite2(this,iVar1);
      }
      MultiByteToWideChar(3,0,param_1,-1,*(LPWSTR *)this,iVar1);
      if (iVar1 <= *(int *)(*(int *)this + -8)) {
        *(int *)(*(int *)this + -0xc) = iVar1;
        *(undefined2 *)(*(int *)this + iVar1 * 2) = 0;
        return this;
      }
                    /* WARNING: Subroutine does not return */
      FUN_10001f20((undefined4 *)0x80070057);
    }
  }
  ATL::CSimpleStringT<wchar_t,0>::Empty(this);
  return this;
}



/* ===== 10003d40  FUN_10003d40  size=166 ===== */

int * __thiscall FUN_10003d40(void *this,LPCSTR param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  HMODULE pHVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_100394b8;
  local_c = ExceptionList;
  uVar1 = DAT_1004bd50 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_10019ff8();
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  iVar3 = (**(code **)(*piVar2 + 0xc))(uVar1);
  *(int *)this = iVar3 + 0x10;
  uStack_4 = 0;
  if ((param_1 == (LPCSTR)0x0) || (((uint)param_1 & 0xffff0000) != 0)) {
    FUN_10003cb0(this,param_1);
  }
  else {
    pHVar4 = (HMODULE)FUN_10019fed();
    if (pHVar4 != (HMODULE)0x0) {
      FUN_10001b40(this,pHVar4,(uint)param_1 & 0xffff);
    }
  }
  ExceptionList = local_c;
  return this;
}



/* ===== 10003df0  FUN_10003df0  size=41 ===== */

int __fastcall FUN_10003df0(int param_1,wchar_t *param_2)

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



/* ===== 10003e20  FUN_10003e20  size=162 ===== */

void * __thiscall FUN_10003e20(void *this,void *param_1,int param_2)

{
  IAtlStringMgr *pIVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038a19;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 < *(int *)(*(int *)this + -0xc)) {
    piVar2 = *(int **)(*(int *)this + -0x10);
    if ((piVar2 == (int *)0x0) ||
       (pIVar1 = (IAtlStringMgr *)
                 (**(code **)(*piVar2 + 0x10))(DAT_1004bd50 ^ (uint)&stack0xffffffe8),
       pIVar1 == (IAtlStringMgr *)0x0)) {
      piVar2 = (int *)FUN_10019ff8();
      pIVar1 = (IAtlStringMgr *)(**(code **)(*piVar2 + 0x10))();
    }
    FUN_100040e0(param_1,*(wchar_t **)this,param_2,pIVar1);
    ExceptionList = local_c;
    return param_1;
  }
  FUN_10004000(param_1,this);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10003ed0  FID_conflict:operator=  size=113 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class ATL::CSimpleStringT<char,0> & __thiscall
   ATL::CSimpleStringT<char,0>::operator=(class ATL::CSimpleStringT<char,0> const &)
    public: class ATL::CSimpleStringT<wchar_t,0> & __thiscall
   ATL::CSimpleStringT<wchar_t,0>::operator=(class ATL::CSimpleStringT<wchar_t,0> const &)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

int * __thiscall FID_conflict_operator_(void *this,undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  CStringData *pCVar4;
  CStringData *pCVar5;
  
  pvVar2 = (void *)*param_1;
  iVar3 = *(int *)this;
  pCVar4 = (CStringData *)((int)pvVar2 + -0x10);
  pCVar5 = (CStringData *)(iVar3 + -0x10);
  if (pCVar4 == pCVar5) {
    return this;
  }
  piVar1 = (int *)(iVar3 + -4);
  if ((-1 < *(int *)(iVar3 + -4)) && (*(int *)pCVar4 == *(int *)pCVar5)) {
    pCVar4 = ATL::CSimpleStringT<wchar_t,0>::CloneData(pCVar4);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1 || iVar3 + -1 < 0) {
      (**(code **)(**(int **)pCVar5 + 4))(pCVar5);
    }
    *(CStringData **)this = pCVar4 + 0x10;
    return this;
  }
  FUN_10001f70(this,pvVar2,*(int *)((int)pvVar2 + -0xc));
  return this;
}



/* ===== 10003f50  FID_conflict:operator=  size=19 ===== */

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

void * __thiscall FID_conflict_operator_(void *this,undefined4 *param_1)

{
  FID_conflict_operator_(this,param_1);
  return this;
}



/* ===== 10003f70  CloneData  size=105 ===== */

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
    FUN_100100e0();
  }
  *(undefined4 *)(pCVar2 + 4) = *(undefined4 *)(param_1 + 4);
  _DstSize = *(int *)(param_1 + 4) * 2 + 2;
  _memcpy_s(pCVar2 + 0x10,_DstSize,param_1 + 0x10,_DstSize);
  return pCVar2;
}



/* ===== 10003fe0  FUN_10003fe0  size=32 ===== */

undefined4 * __thiscall FUN_10003fe0(void *this,int *param_1)

{
  CStringData *pCVar1;
  
  pCVar1 = ATL::CSimpleStringT<wchar_t,0>::CloneData((CStringData *)(*param_1 + -0x10));
  *(CStringData **)this = pCVar1 + 0x10;
  return this;
}



/* ===== 10004000  FUN_10004000  size=92 ===== */

undefined4 * __thiscall FUN_10004000(void *this,int *param_1)

{
  CStringData *pCVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100389d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pCVar1 = ATL::CSimpleStringT<wchar_t,0>::CloneData((CStringData *)(*param_1 + -0x10));
  *(CStringData **)this = pCVar1 + 0x10;
  ExceptionList = local_c;
  return this;
}



/* ===== 10004060  CSimpleStringT<wchar_t,0>  size=117 ===== */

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
    FUN_10001f20((undefined4 *)0x80004005);
  }
  if ((param_1 != (wchar_t *)0x0) || (param_2 == 0)) {
    iVar1 = (*(code *)**(undefined4 **)param_3)(param_2,2);
    if (iVar1 == 0) {
      iVar1 = FUN_100100e0();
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
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 100040e0  FUN_100040e0  size=91 ===== */

CSimpleStringT<wchar_t,0> * __thiscall
FUN_100040e0(void *this,wchar_t *param_1,int param_2,IAtlStringMgr *param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100389d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ATL::CSimpleStringT<wchar_t,0>::CSimpleStringT<wchar_t,0>(this,param_1,param_2,param_3);
  ExceptionList = local_c;
  return this;
}



/* ===== 10004140  GetManager  size=35 ===== */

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
  piVar2 = (int *)FUN_10019ff8();
                    /* WARNING: Could not recover jumptable at 0x10004160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar1 = (IAtlStringMgr *)(**(code **)(*piVar2 + 0x10))();
  return pIVar1;
}



/* ===== 10004170  FUN_10004170  size=171 ===== */

void * __thiscall FUN_10004170(void *this,void *param_1,int param_2)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038be9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (param_2 < iVar1) {
    piVar3 = *(int **)(*(int *)this + -0x10);
    if ((piVar3 == (int *)0x0) ||
       (pIVar2 = (IAtlStringMgr *)
                 (**(code **)(*piVar3 + 0x10))(DAT_1004bd50 ^ (uint)&stack0xffffffe4),
       pIVar2 == (IAtlStringMgr *)0x0)) {
      piVar3 = (int *)FUN_10019ff8();
      pIVar2 = (IAtlStringMgr *)(**(code **)(*piVar3 + 0x10))();
    }
    FUN_100040e0(param_1,(wchar_t *)(*(int *)this + (iVar1 - param_2) * 2),param_2,pIVar2);
    ExceptionList = local_c;
    return param_1;
  }
  FUN_10004000(param_1,this);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10004220  FUN_10004220  size=67 ===== */

void __thiscall FUN_10004220(void *this,size_t param_1)

{
  wchar_t *_Src;
  
  if (param_1 == 0xffffffff) {
    _Src = *(wchar_t **)this;
    param_1 = 0;
    if (_Src != (wchar_t *)0x0) {
      param_1 = _wcsnlen(_Src,*(size_t *)(_Src + -4));
      goto LAB_1000423f;
    }
  }
  else {
LAB_1000423f:
    if ((int)param_1 < 0) goto LAB_10004259;
  }
  if ((int)param_1 <= *(int *)(*(int *)this + -8)) {
    *(size_t *)(*(int *)this + -0xc) = param_1;
    *(undefined2 *)(*(int *)this + param_1 * 2) = 0;
    return;
  }
LAB_10004259:
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 10004270  FUN_10004270  size=107 ===== */

int * __fastcall FUN_10004270(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_100389d8;
  local_c = ExceptionList;
  uVar1 = DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_10019ff8();
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  iVar3 = (**(code **)(*piVar2 + 0xc))(uVar1);
  *param_1 = iVar3 + 0x10;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 100042e0  `scalar_deleting_destructor'  size=30 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CComboBox::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CComboBox::_scalar_deleting_destructor_(CComboBox *this,uint param_1)

{
  ~CComboBox(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10004300  FUN_10004300  size=87 ===== */

CWnd * FUN_10004300(CWnd *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100383c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::CWnd(param_1);
  *(undefined ***)param_1 = CButton::vftable;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10004360  `scalar_deleting_destructor'  size=30 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CComboBox::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CComboBox::_scalar_deleting_destructor_(CComboBox *this,uint param_1)

{
  ~CComboBox(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10004380  FUN_10004380  size=87 ===== */

CWnd * FUN_10004380(CWnd *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100383c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::CWnd(param_1);
  *(undefined ***)param_1 = CComboBox::vftable;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 100043e0  FUN_100043e0  size=6 ===== */

undefined ** FUN_100043e0(void)

{
  return &PTR_s_DLG_PAGE2_10040100;
}



/* ===== 100043f0  FUN_100043f0  size=134 ===== */

CDialog * FUN_100043f0(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038451;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ea,(CWnd *)0x0);
  local_4 = 0;
  *(undefined ***)param_1 = DLG_PAGE2::vftable;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_10005260((CWnd *)(param_1 + 0x7c));
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_10005260((CWnd *)(param_1 + 0xd0));
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10004480  FUN_10004480  size=30 ===== */

CDialog * __thiscall FUN_10004480(void *this,byte param_1)

{
  FUN_100044a0(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 100044a0  FUN_100044a0  size=110 ===== */

void __fastcall FUN_100044a0(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_10038411;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = DLG_PAGE2::vftable;
  local_4 = 1;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0xd0));
  local_4 = local_4 & 0xffffff00;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x7c));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10004510  FUN_10004510  size=76 ===== */

void __thiscall FUN_10004510(void *this,CDataExchange *param_1)

{
  DDX_Check(param_1,0x7d1,(int *)((int)this + 0x74));
  DDX_Check(param_1,0x7da,(int *)((int)this + 0x78));
  DDX_Control(param_1,0x7d6,(CWnd *)((int)this + 0x7c));
  DDX_Control(param_1,0x7d7,(CWnd *)((int)this + 0xd0));
  return;
}



/* ===== 10004560  FUN_10004560  size=6 ===== */

undefined ** FUN_10004560(void)

{
  return &PTR_FUN_100401e0;
}



/* ===== 10004640  FUN_10004640  size=470 ===== */

void FUN_10004640(void)

{
  LPWSTR pWVar1;
  int iVar2;
  LPCWSTR lpFileName;
  UINT UVar3;
  size_t sVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  CWnd *unaff_EBX;
  WPARAM wParam;
  LPWSTR local_dc;
  wchar_t local_d8 [100];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039066;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_dc;
  ExceptionList = &local_c;
  FUN_10004270((int *)&local_dc);
  local_4 = 0;
  UVar3 = GetPrivateProfileIntW(L"State",L"Enable",0,*(LPCWSTR *)(DAT_1006b718 + 800));
  iVar2 = DAT_1006b718;
  *(UINT *)(unaff_EBX + 0x74) = UVar3;
  GetPrivateProfileIntW(L"State",L"NoIcon",0,*(LPCWSTR *)(iVar2 + 800));
  *(undefined4 *)(unaff_EBX + 0x78) = 0;
  SendMessageW(*(HWND *)(unaff_EBX + 0xf0),0x184,0,0);
  wParam = 0;
  uVar5 = extraout_ECX;
  do {
    FUN_10003bc0(uVar5,local_d8,L"Item%d");
    lpFileName = *(LPCWSTR *)(DAT_1006b718 + 800);
    if ((int)(*(int *)(local_dc + -4) - 200U | 1U - *(int *)(local_dc + -2)) < 0) {
      ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_dc,200);
    }
    GetPrivateProfileStringW(L"State",local_d8,L"",local_dc,200,lpFileName);
    sVar4 = _wcsnlen(local_dc,*(size_t *)(local_dc + -4));
    if (((int)sVar4 < 0) || (*(int *)(local_dc + -4) < (int)sVar4)) {
LAB_10004813:
                    /* WARNING: Subroutine does not return */
      FUN_10001f20((undefined4 *)0x80070057);
    }
    *(size_t *)(local_dc + -6) = sVar4;
    local_dc[sVar4] = L'\0';
    if (*(int *)(local_dc + -6) < 0) goto LAB_10004813;
    if (*local_dc == L'\0') break;
    SendMessageW(*(HWND *)(unaff_EBX + 0xf0),0x181,wParam,(LPARAM)local_dc);
    wParam = wParam + 1;
    uVar5 = extraout_ECX_00;
  } while ((int)wParam < 1000);
  CWnd::UpdateData(unaff_EBX,0);
  local_4 = 0xffffffff;
  pWVar1 = local_dc + -2;
  LOCK();
  iVar2 = *(int *)pWVar1;
  *(int *)pWVar1 = *(int *)pWVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_dc);
  return;
}



/* ===== 10004820  FUN_10004820  size=578 ===== */

void FUN_10004820(void)

{
  LPCWSTR pWVar1;
  int *piVar2;
  LRESULT LVar3;
  int iVar4;
  size_t sVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 extraout_ECX_00;
  CWnd *unaff_ESI;
  WPARAM WVar7;
  LPCWSTR local_dc;
  wchar_t local_d8 [100];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039066;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_dc;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_10004270((int *)&local_dc);
  local_4 = 0;
  WritePrivateProfileStringW(L"State",(LPCWSTR)0x0,(LPCWSTR)0x0,*(LPCWSTR *)(DAT_1006b718 + 800));
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"State",L"Enable",local_dc,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_dc);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"State",L"NoIcon",local_dc,*(LPCWSTR *)(DAT_1006b718 + 800));
  WVar7 = 0;
  LVar3 = SendMessageW(*(HWND *)(unaff_ESI + 0xf0),0x18b,0,0);
  uVar6 = extraout_ECX;
  if (0 < LVar3) {
    do {
      FUN_10003bc0(uVar6,local_d8,L"Item%d");
      piVar2 = *(int **)(local_dc + -8);
      if (*(int *)(local_dc + -6) != 0) {
        pWVar1 = local_dc + -2;
        if (*(int *)(local_dc + -2) < 0) {
          if (*(int *)(local_dc + -4) < 0) goto LAB_10004a5b;
          local_dc[-0xffffffff00000006] = L'\0';
          local_dc[-0xffffffff00000005] = L'\0';
          *local_dc = L'\0';
        }
        else {
          LOCK();
          iVar4 = *(int *)pWVar1;
          *(int *)pWVar1 = *(int *)pWVar1 + -1;
          UNLOCK();
          if (iVar4 == 1 || iVar4 + -1 < 0) {
            (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
          }
          iVar4 = (**(code **)(*piVar2 + 0xc))();
          local_dc = (LPCWSTR)(iVar4 + 0x10);
        }
      }
      FID_conflict_GetLBText(unaff_ESI + 0xd0,WVar7,&local_dc);
      WritePrivateProfileStringW(L"State",local_d8,local_dc,*(LPCWSTR *)(DAT_1006b718 + 800));
      sVar5 = _wcsnlen(local_dc,*(size_t *)(local_dc + -4));
      if (((int)sVar5 < 0) || (*(int *)(local_dc + -4) < (int)sVar5)) {
LAB_10004a5b:
                    /* WARNING: Subroutine does not return */
        FUN_10001f20((undefined4 *)0x80070057);
      }
      *(size_t *)(local_dc + -6) = sVar5;
      local_dc[sVar5] = L'\0';
      WVar7 = WVar7 + 1;
      LVar3 = SendMessageW(*(HWND *)(unaff_ESI + 0xf0),0x18b,0,0);
      uVar6 = extraout_ECX_00;
    } while ((int)WVar7 < LVar3);
  }
  local_4 = 0xffffffff;
  pWVar1 = local_dc + -2;
  LOCK();
  iVar4 = *(int *)pWVar1;
  *(int *)pWVar1 = *(int *)pWVar1 + -1;
  UNLOCK();
  if (iVar4 == 1 || iVar4 + -1 < 0) {
    (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_dc);
  return;
}



/* ===== 10004a70  FUN_10004a70  size=611 ===== */

void __thiscall FUN_10004a70(void *this,int param_1)

{
  char cVar1;
  LRESULT LVar2;
  int iVar3;
  CStringData *extraout_ECX;
  wchar_t *extraout_ECX_00;
  wchar_t *extraout_ECX_01;
  int *piVar4;
  WPARAM WVar5;
  CStringData *pCVar6;
  CStringArray *pCVar7;
  CStringArray *pCVar8;
  wchar_t *pwVar9;
  int local_30;
  int local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  CStringArray local_20 [4];
  undefined4 *local_1c;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039b30;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((param_1 == 2) && (*(int *)(DAT_1006b718 + 0x104) != 0)) && (*(int *)((int)this + 0x74) != 0)
     ) {
    WVar5 = 0;
    LVar2 = SendMessageW(*(HWND *)((int)this + 0xf0),0x18b,0,0);
    if (0 < LVar2) {
      do {
        FUN_10004270(&param_1);
        local_4 = 0;
        FUN_1001a66d((undefined4 *)local_20);
        local_4._0_1_ = 1;
        LVar2 = SendMessageW(*(HWND *)((int)this + 0xf0),0x18b,0,0);
        if (LVar2 <= (int)WVar5) goto LAB_10004c41;
        FID_conflict_GetLBText((void *)((int)this + 0xd0),WVar5,&param_1);
        pCVar7 = local_20;
        local_28 = &stack0xffffffb4;
        pCVar8 = pCVar7;
        FUN_10001c80(&stack0xffffffb4,(short *)&DAT_10040228);
        local_4._0_1_ = 2;
        local_24 = &stack0xffffffb0;
        pCVar6 = extraout_ECX;
        FUN_10004000(&stack0xffffffb0,&param_1);
        local_4._0_1_ = 1;
        FUN_10005000(pCVar6,(wchar_t *)pCVar7,pCVar8);
        if (local_18 < 1) {
LAB_10004c7a:
                    /* WARNING: Subroutine does not return */
          FUN_10019ed5();
        }
        iVar3 = FUN_10021995((wchar_t *)*local_1c);
        if (*(int *)((int)this + 0x78) == 0) {
          if (*(char *)(iVar3 + *(int *)(DAT_1006b718 + 0x74)) == '\0') {
            if (local_18 < 2) goto LAB_10004c7a;
            FUN_10004000(&local_2c,local_1c + 1);
            local_4._0_1_ = 6;
            local_24 = &stack0xffffffb8;
            pwVar9 = extraout_ECX_01;
            FUN_10004000(&stack0xffffffb8,&local_2c);
            local_4._0_1_ = 6;
            cVar1 = FUN_1000c240(pwVar9);
            if (cVar1 != '\0') {
              piVar4 = &local_2c;
              goto LAB_10004c93;
            }
            piVar4 = &local_2c;
            goto LAB_10004c3c;
          }
        }
        else if (*(char *)(iVar3 + *(int *)(DAT_1006b718 + 0x78)) == '\0') {
          if (local_18 < 2) goto LAB_10004c7a;
          FUN_10004000(&local_30,local_1c + 1);
          local_4._0_1_ = 4;
          local_24 = &stack0xffffffb8;
          pwVar9 = extraout_ECX_00;
          FUN_10004000(&stack0xffffffb8,&local_30);
          local_4._0_1_ = 4;
          cVar1 = FUN_1000c240(pwVar9);
          if (cVar1 != '\0') {
            piVar4 = &local_30;
LAB_10004c93:
            local_4._0_1_ = 1;
            FUN_1000fd30(piVar4);
            local_4 = (uint)local_4._1_3_ << 8;
            CStringArray::~CStringArray(local_20);
            local_4 = 0xffffffff;
            FUN_1000fd30(&param_1);
            break;
          }
          piVar4 = &local_30;
LAB_10004c3c:
          local_4._0_1_ = 1;
          FUN_1000fd30(piVar4);
        }
LAB_10004c41:
        local_4 = (uint)local_4._1_3_ << 8;
        CStringArray::~CStringArray(local_20);
        local_4 = 0xffffffff;
        FUN_1000fd30(&param_1);
        WVar5 = WVar5 + 1;
        LVar2 = SendMessageW(*(HWND *)((int)this + 0xf0),0x18b,0,0);
      } while ((int)WVar5 < LVar2);
    }
  }
  CWnd::Default(this);
  ExceptionList = local_c;
  return;
}



/* ===== 10004ce0  FUN_10004ce0  size=224 ===== */

void __fastcall FUN_10004ce0(CWnd *param_1)

{
  CWnd *pCVar1;
  CWnd *pCVar2;
  LRESULT LVar3;
  WPARAM WVar4;
  CWnd **ppCVar5;
  CWnd *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = param_1;
  pCVar1 = CWnd::GetDlgItem(param_1,0x7d6);
  pCVar2 = CWnd::GetDlgItem(param_1,0x7d7);
  FUN_10004270((int *)&local_10);
  local_4 = 0;
  LVar3 = SendMessageW(*(HWND *)(pCVar1 + 0x20),0x188,0,0);
  if (-1 < LVar3) {
    ppCVar5 = &local_10;
    WVar4 = SendMessageW(*(HWND *)(pCVar1 + 0x20),0x188,0,0);
    FID_conflict_GetLBText(pCVar1,WVar4,ppCVar5);
    LVar3 = SendMessageW(*(HWND *)(pCVar2 + 0x20),399,0,(LPARAM)local_10);
    pCVar1 = local_10;
    if (LVar3 < 0) {
      WVar4 = SendMessageW(*(HWND *)(pCVar2 + 0x20),0x18b,0,0);
      SendMessageW(*(HWND *)(pCVar2 + 0x20),0x181,WVar4,(LPARAM)pCVar1);
    }
  }
  local_4 = 0xffffffff;
  FUN_1000fd30((int *)&local_10);
  ExceptionList = local_c;
  return;
}



/* ===== 10004dc0  FUN_10004dc0  size=167 ===== */

void __fastcall FUN_10004dc0(CWnd *param_1)

{
  CWnd *pCVar1;
  LRESULT LVar2;
  WPARAM wParam;
  CWnd *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038ff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = param_1;
  CWnd::GetDlgItem(param_1,0x7d6);
  pCVar1 = CWnd::GetDlgItem(param_1,0x7d7);
  FUN_10004270((int *)&local_10);
  local_4 = 0;
  LVar2 = SendMessageW(*(HWND *)(pCVar1 + 0x20),0x188,0,0);
  if (-1 < LVar2) {
    wParam = SendMessageW(*(HWND *)(pCVar1 + 0x20),0x188,0,0);
    SendMessageW(*(HWND *)(pCVar1 + 0x20),0x182,wParam,0);
  }
  local_4 = 0xffffffff;
  FUN_1000fd30((int *)&local_10);
  ExceptionList = local_c;
  return;
}



/* ===== 10004e70  FUN_10004e70  size=187 ===== */

void __fastcall FUN_10004e70(CWnd *param_1)

{
  CWnd *this;
  WPARAM wParam;
  CWnd *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = param_1;
  this = CWnd::GetDlgItem(param_1,0x7d7);
  wParam = SendMessageW(*(HWND *)(this + 0x20),0x188,0,0);
  if (0 < (int)wParam) {
    FUN_10004270((int *)&local_10);
    local_4 = 0;
    FID_conflict_GetLBText(this,wParam,&local_10);
    SendMessageW(*(HWND *)(this + 0x20),0x182,wParam,0);
    SendMessageW(*(HWND *)(this + 0x20),0x181,wParam - 1,(LPARAM)local_10);
    SendMessageW(*(HWND *)(this + 0x20),0x186,wParam - 1,0);
    local_4 = 0xffffffff;
    FUN_1000fd30((int *)&local_10);
  }
  ExceptionList = local_c;
  return;
}



/* ===== 10004f30  FUN_10004f30  size=207 ===== */

void __fastcall FUN_10004f30(CWnd *param_1)

{
  CWnd *this;
  WPARAM wParam;
  LRESULT LVar1;
  CWnd *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = param_1;
  this = CWnd::GetDlgItem(param_1,0x7d7);
  wParam = SendMessageW(*(HWND *)(this + 0x20),0x188,0,0);
  if (-1 < (int)wParam) {
    LVar1 = SendMessageW(*(HWND *)(this + 0x20),0x18b,0,0);
    if ((int)wParam < LVar1 + -1) {
      FUN_10004270((int *)&local_10);
      local_4 = 0;
      FID_conflict_GetLBText(this,wParam,&local_10);
      SendMessageW(*(HWND *)(this + 0x20),0x182,wParam,0);
      SendMessageW(*(HWND *)(this + 0x20),0x181,wParam + 1,(LPARAM)local_10);
      SendMessageW(*(HWND *)(this + 0x20),0x186,wParam + 1,0);
      local_4 = 0xffffffff;
      FUN_1000fd30((int *)&local_10);
    }
  }
  ExceptionList = local_c;
  return;
}



/* ===== 10005000  FUN_10005000  size=568 ===== */

undefined4 __cdecl FUN_10005000(CStringData *param_1,wchar_t *param_2,void *param_3)

{
  CStringData *pCVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  wchar_t *pwVar5;
  int iVar6;
  undefined4 *puVar7;
  CStringData *pCVar8;
  CStringData *pCVar9;
  CStringData *local_18;
  int local_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_10039488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_10003d40(&local_18,"");
  local_4._0_1_ = 2;
  while (param_2 != (wchar_t *)0x0) {
    if (*(int *)(param_1 + -0xc) < 0) goto LAB_100051e0;
    pwVar5 = _wcsstr((wchar_t *)param_1,param_2);
    if ((pwVar5 == (wchar_t *)0x0) || (iVar6 = (int)pwVar5 - (int)param_1 >> 1, iVar6 < 1)) break;
    puVar7 = FUN_10003e20(&param_1,&local_14,iVar6);
    local_4._0_1_ = 3;
    pvVar4 = (void *)*puVar7;
    pCVar8 = (CStringData *)((int)pvVar4 + -0x10);
    pCVar9 = local_18 + -0x10;
    if (pCVar8 != pCVar9) {
      pCVar1 = local_18 + -4;
      if ((*(int *)(local_18 + -4) < 0) || (*(int *)pCVar8 != *(int *)pCVar9)) {
        FUN_10001f70(&local_18,pvVar4,*(int *)((int)pvVar4 + -0xc));
      }
      else {
        pCVar8 = ATL::CSimpleStringT<wchar_t,0>::CloneData(pCVar8);
        LOCK();
        iVar3 = *(int *)pCVar1;
        *(int *)pCVar1 = *(int *)pCVar1 + -1;
        UNLOCK();
        if (iVar3 == 1 || iVar3 + -1 < 0) {
          (**(code **)(**(int **)pCVar9 + 4))(pCVar9);
        }
        local_18 = pCVar8 + 0x10;
      }
    }
    local_4 = CONCAT31(local_4._1_3_,2);
    piVar2 = (int *)(local_14 + -4);
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1 || iVar3 + -1 < 0) {
      (**(code **)(**(int **)(local_14 + -0x10) + 4))((undefined4 *)(local_14 + -0x10));
    }
    if (*(int *)(local_18 + -0xc) != 0) {
      SetAtGrow(param_3,*(int *)((int)param_3 + 8),&local_18);
    }
    puVar7 = FUN_10004170(&param_1,&iStack_10,
                          (*(int *)(param_1 + -0xc) - *(int *)(param_2 + -6)) - iVar6);
    local_4._0_1_ = 5;
    pvVar4 = (void *)*puVar7;
    pCVar8 = (CStringData *)((int)pvVar4 + -0x10);
    pCVar9 = param_1 + -0x10;
    if (pCVar8 != pCVar9) {
      pCVar1 = param_1 + -4;
      if ((*(int *)(param_1 + -4) < 0) || (*(int *)pCVar8 != *(int *)pCVar9)) {
        FUN_10001f70(&param_1,pvVar4,*(int *)((int)pvVar4 + -0xc));
      }
      else {
        pCVar8 = ATL::CSimpleStringT<wchar_t,0>::CloneData(pCVar8);
        LOCK();
        iVar6 = *(int *)pCVar1;
        *(int *)pCVar1 = *(int *)pCVar1 + -1;
        UNLOCK();
        if (iVar6 == 1 || iVar6 + -1 < 0) {
          (**(code **)(**(int **)pCVar9 + 4))(pCVar9);
        }
        param_1 = pCVar8 + 0x10;
      }
    }
    local_4._0_1_ = 2;
    piVar2 = (int *)(iStack_10 + -4);
    LOCK();
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 == 1 || iVar6 + -1 < 0) {
      (**(code **)(**(int **)(iStack_10 + -0x10) + 4))((undefined4 *)(iStack_10 + -0x10));
    }
  }
  if (*(int *)(param_1 + -0xc) != 0) {
LAB_100051e0:
    SetAtGrow(param_3,*(int *)((int)param_3 + 8),&param_1);
  }
  local_4._0_1_ = 1;
  FUN_1000fd30((int *)&local_18);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_1000fd30((int *)&param_1);
  local_4 = 0xffffffff;
  FUN_1000fd30((int *)&param_2);
  ExceptionList = local_c;
  return 1;
}



/* ===== 10005240  `scalar_deleting_destructor'  size=30 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CComboBox::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall CComboBox::_scalar_deleting_destructor_(CComboBox *this,uint param_1)

{
  ~CComboBox(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10005260  FUN_10005260  size=87 ===== */

CWnd * FUN_10005260(CWnd *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100383c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::CWnd(param_1);
  *(undefined ***)param_1 = CListBox::vftable;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 100052c0  FUN_100052c0  size=6 ===== */

undefined ** FUN_100052c0(void)

{
  return &PTR_s_DLG_PAGE3_100403ac;
}



/* ===== 100052d0  FUN_100052d0  size=324 ===== */

CDialog * FUN_100052d0(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039ad1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3eb,(CWnd *)0x0);
  local_4 = 0;
  *(undefined ***)param_1 = DLG_PAGE3::vftable;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_10004380((CWnd *)(param_1 + 0x7c));
  local_4._0_1_ = 1;
  FUN_10004380((CWnd *)(param_1 + 0xd0));
  local_4._0_1_ = 2;
  FUN_10001c80(param_1 + 0x124,(short *)&DAT_1003fc40);
  local_4._0_1_ = 3;
  FUN_10001c80(param_1 + 0x128,(short *)&DAT_1003fc40);
  local_4._0_1_ = 4;
  FUN_1001a66d((undefined4 *)(param_1 + 300));
  local_4._0_1_ = 5;
  FUN_1001aa2b((undefined4 *)(param_1 + 0x140));
  local_4._0_1_ = 6;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  FUN_10001c80(param_1 + 0x15c,(short *)&DAT_1003fc40);
  local_4._0_1_ = 7;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  FUN_10001c80(param_1 + 0x16c,(short *)&DAT_1003fc40);
  local_4._0_1_ = 8;
  FUN_10001c80(param_1 + 0x170,(short *)&DAT_1003fc40);
  local_4 = CONCAT31(local_4._1_3_,9);
  FUN_10001c80(param_1 + 0x174,(short *)&DAT_1003fc40);
  *(undefined4 *)(param_1 + 0x178) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10005420  FUN_10005420  size=30 ===== */

CDialog * __thiscall FUN_10005420(void *this,byte param_1)

{
  FUN_10005440(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10005440  FUN_10005440  size=238 ===== */

void __fastcall FUN_10005440(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_100389b1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = DLG_PAGE3::vftable;
  local_4 = 9;
  FUN_1000fd30((int *)(param_1 + 0x174));
  local_4._0_1_ = 8;
  FUN_1000fd30((int *)(param_1 + 0x170));
  local_4._0_1_ = 7;
  FUN_1000fd30((int *)(param_1 + 0x16c));
  local_4._0_1_ = 6;
  FUN_1000fd30((int *)(param_1 + 0x15c));
  local_4._0_1_ = 5;
  FUN_1001aa42((undefined4 *)(param_1 + 0x140));
  local_4._0_1_ = 4;
  CStringArray::~CStringArray((CStringArray *)(param_1 + 300));
  local_4._0_1_ = 3;
  FUN_1000fd30((int *)(param_1 + 0x128));
  local_4._0_1_ = 2;
  FUN_1000fd30((int *)(param_1 + 0x124));
  local_4._0_1_ = 1;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0xd0));
  local_4 = (uint)local_4._1_3_ << 8;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x7c));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10005530  FUN_10005530  size=292 ===== */

void __thiscall FUN_10005530(void *this,CDataExchange *param_1)

{
  DDX_Check(param_1,0x7d1,(int *)((int)this + 0x74));
  DDX_Check(param_1,0x7d2,(int *)((int)this + 0x78));
  DDX_Control(param_1,0x7d3,(CWnd *)((int)this + 0x7c));
  DDX_Control(param_1,0x7d4,(CWnd *)((int)this + 0xd0));
  DDX_CBString(param_1,0x7d3,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0x124));
  DDX_CBString(param_1,0x7d4,
               (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
               ((int)this + 0x128));
  DDX_Check(param_1,0x7da,(int *)((int)this + 0x154));
  DDX_Check(param_1,0x7dd,(int *)((int)this + 0x158));
  DDX_Text(param_1,0x7d5,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0x15c)
          );
  DDX_Check(param_1,0x7e0,(int *)((int)this + 0x160));
  DDX_Check(param_1,0x7e3,(int *)((int)this + 0x164));
  DDX_Check(param_1,0x7e6,(int *)((int)this + 0x168));
  DDX_Text(param_1,0x7db,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0x16c)
          );
  DDX_Text(param_1,0x7de,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0x170)
          );
  DDX_Text(param_1,0x7e1,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0x174)
          );
  DDX_Check(param_1,0x7d6,(int *)((int)this + 0x178));
  return;
}



/* ===== 10005660  FUN_10005660  size=6 ===== */

undefined ** FUN_10005660(void)

{
  return &PTR_FUN_10040518;
}



/* ===== 10005670  FUN_10005670  size=793 ===== */

void __fastcall FUN_10005670(CDialog *param_1)

{
  wchar_t *pwVar1;
  CStringData *pCVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *extraout_ECX;
  void *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  void *unaff_ESI;
  int *piVar5;
  WPARAM wParam;
  wchar_t *unaff_EDI;
  code *pcVar6;
  HWND hWnd;
  void *pvVar7;
  void *_Src;
  int iVar8;
  int local_8d0;
  void *local_8cc;
  CStringArray local_8c8 [4];
  wchar_t *pwStack_8c4;
  int iStack_8c0;
  undefined4 *puStack_8b8;
  undefined1 *local_8b4;
  undefined1 *local_8b0;
  undefined1 *local_8ac;
  wchar_t local_8a8 [100];
  WCHAR local_7e0 [1000];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039a12;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_8d0;
  pCVar2 = (CStringData *)(DAT_1004bd50 ^ (uint)&stack0xfffff720);
  ExceptionList = &local_c;
  CDialog::OnInitDialog(param_1);
  SetTimer(*(HWND *)(param_1 + 0x20),3,0x726,(TIMERPROC)0x0);
  local_8d0 = 0;
  do {
    FUN_10003bc0(local_8d0,local_8a8,L"Item%d");
    pcVar6 = GetPrivateProfileStringW_exref;
    GetPrivateProfileStringW
              (L"AllPolymorphs",local_8a8,L"",local_7e0,1000,*(LPCWSTR *)(DAT_1006b718 + 0x31c));
    piVar5 = extraout_ECX;
    if (local_7e0[0] == L'\0') break;
    FUN_10001c80(&local_8cc,local_7e0);
    local_4 = 0;
    FUN_1001a66d((undefined4 *)local_8c8);
    local_4._0_1_ = 1;
    local_8b0 = &stack0xfffff714;
    pvVar7 = extraout_ECX_00;
    FUN_10001c80(&stack0xfffff714,(short *)&DAT_10040228);
    _Src = local_8cc;
    local_4 = CONCAT31(local_4._1_3_,2);
    local_8b4 = &stack0xfffff710;
    local_8ac = &stack0xfffff710;
    piVar5 = (int *)((int)local_8cc + -0x10);
    hWnd = (HWND)0x1000578a;
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)local_8cc + -0x10) + 0x10))();
    if ((*(int *)((int)_Src + -4) < 0) || (puVar3 != (undefined4 *)*piVar5)) {
      piVar5 = (int *)(**(code **)*puVar3)();
      if (piVar5 == (int *)0x0) {
        FUN_100100e0();
        goto LAB_10005984;
      }
      piVar5[1] = *(int *)((int)_Src + -0xc);
      hWnd = (HWND)(piVar5 + 4);
      _memcpy_s(hWnd,*(int *)((int)_Src + -0xc) * 2 + 2,_Src,*(int *)((int)_Src + -0xc) * 2 + 2);
    }
    else {
      LOCK();
      *(int *)((int)_Src + -4) = *(int *)((int)_Src + -4) + 1;
      UNLOCK();
      _Src = pvVar7;
    }
    piVar5 = piVar5 + 4;
    FUN_10005000(pCVar2,unaff_EDI,unaff_ESI);
    pwVar1 = pwStack_8c4;
    if ((int)local_8b4 < 1) {
LAB_10005984:
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    unaff_ESI = (void *)*puStack_8b8;
    pCVar2 = (CStringData *)0x14a;
    unaff_EDI = pwStack_8c4;
    SendMessageW(hWnd,(UINT)piVar5,(WPARAM)_Src,*(LPARAM *)(param_1 + 0x9c));
    if (iStack_8c0 < 2) goto LAB_10005984;
    SetAtGrow(param_1 + 300,*(int *)(param_1 + 0x134),(undefined4 *)(pwStack_8c4 + 2));
    if (iStack_8c0 < 3) {
      iVar8 = *(int *)(param_1 + 0x148);
      uVar4 = 0xffffffff;
    }
    else {
      if (iStack_8c0 < 3) goto LAB_10005984;
      uVar4 = FUN_10021995(*(wchar_t **)(pwStack_8c4 + 4));
      iVar8 = *(int *)(param_1 + 0x148);
    }
    SetAtGrow(param_1 + 0x140,iVar8,uVar4);
    local_4 = local_4 & 0xffffff00;
    CStringArray::~CStringArray(local_8c8);
    local_4 = 0xffffffff;
    piVar5 = (int *)((int)local_8cc + -4);
    LOCK();
    iVar8 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar8 == 1 || iVar8 + -1 < 0) {
      (**(code **)(**(int **)((int)local_8cc + -0x10) + 4))();
      piVar5 = extraout_ECX_01;
    }
    local_8d0 = (int)pwVar1 + 1;
    pcVar6 = GetPrivateProfileStringW_exref;
  } while (local_8d0 < 1000);
  wParam = 0;
  do {
    FUN_10003bc0(piVar5,local_8a8,L"Item%d");
    (*pcVar6)(L"AllAntidote",local_8a8,&DAT_1003fc40);
    if (local_7e0[0] == L'\0') break;
    SendMessageW(*(HWND *)(param_1 + 0xf0),0x14a,wParam,(LPARAM)local_7e0);
    wParam = wParam + 1;
    piVar5 = extraout_ECX_02;
  } while ((int)wParam < 1000);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_8d0);
  return;
}



/* ===== 10005990  FUN_10005990  size=1827 ===== */

void FUN_10005990(void)

{
  LPCWSTR pWVar1;
  int iVar2;
  UINT UVar3;
  size_t sVar4;
  undefined4 uVar5;
  wchar_t *extraout_ECX;
  CStringData *extraout_ECX_00;
  wchar_t *extraout_ECX_01;
  CStringData *extraout_ECX_02;
  wchar_t *extraout_ECX_03;
  CStringData *extraout_ECX_04;
  wchar_t *extraout_ECX_05;
  CStringData *extraout_ECX_06;
  wchar_t *extraout_ECX_07;
  CStringData *extraout_ECX_08;
  wchar_t *extraout_ECX_09;
  CStringData *extraout_ECX_10;
  CWnd *unaff_EDI;
  CStringData *pCVar6;
  wchar_t *pwVar7;
  CStringArray *pCVar8;
  LPWSTR local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  CStringArray local_20 [4];
  undefined4 *local_1c;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100398c0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_10004270((int *)&local_2c);
  local_4 = 0;
  FUN_1001a66d((undefined4 *)local_20);
  local_4 = CONCAT31(local_4._1_3_,1);
  UVar3 = GetPrivateProfileIntW(L"OtherState",L"ViewExp",0,*(LPCWSTR *)(DAT_1006b718 + 800));
  iVar2 = DAT_1006b718;
  *(UINT *)(unaff_EDI + 0x154) = UVar3;
  UVar3 = GetPrivateProfileIntW(L"OtherState",L"GrindStone",0,*(LPCWSTR *)(iVar2 + 800));
  iVar2 = DAT_1006b718;
  *(UINT *)(unaff_EDI + 0x178) = UVar3;
  pWVar1 = *(LPCWSTR *)(iVar2 + 800);
  if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
  }
  GetPrivateProfileStringW(L"OtherState",L"Polymorphs",L"0,",local_2c,200,pWVar1);
  sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
  if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
    *(size_t *)(local_2c + -6) = sVar4;
    local_2c[sVar4] = L'\0';
    CStringArray::SetSize(local_20,0,-1);
    pCVar8 = local_20;
    local_28 = &stack0xffffffbc;
    pwVar7 = extraout_ECX;
    FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
    local_4._0_1_ = 2;
    local_24 = &stack0xffffffb8;
    pCVar6 = extraout_ECX_00;
    FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_10005000(pCVar6,pwVar7,pCVar8);
    if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    uVar5 = FUN_10021995((wchar_t *)*local_1c);
    *(undefined4 *)(unaff_EDI + 0x74) = uVar5;
    if (local_18 < 2) {
      FUN_10003cb0(unaff_EDI + 0x124,"");
    }
    else {
      FID_conflict_operator_(unaff_EDI + 0x124,local_1c + 1);
    }
    pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
    if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
      ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
    }
    GetPrivateProfileStringW(L"OtherState",L"Antidote",L"0,",local_2c,200,pWVar1);
    sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
    if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
      *(size_t *)(local_2c + -6) = sVar4;
      local_2c[sVar4] = L'\0';
      CStringArray::SetSize(local_20,0,-1);
      pCVar8 = local_20;
      local_24 = &stack0xffffffbc;
      pwVar7 = extraout_ECX_01;
      FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
      local_4._0_1_ = 4;
      local_28 = &stack0xffffffb8;
      pCVar6 = extraout_ECX_02;
      FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_10005000(pCVar6,pwVar7,pCVar8);
      if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_10019ed5();
      }
      uVar5 = FUN_10021995((wchar_t *)*local_1c);
      *(undefined4 *)(unaff_EDI + 0x78) = uVar5;
      if (local_18 < 2) {
        FUN_10003cb0(unaff_EDI + 0x128,"");
      }
      else {
        FID_conflict_operator_(unaff_EDI + 0x128,local_1c + 1);
      }
      pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
      if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
        ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
      }
      GetPrivateProfileStringW(L"OtherState",L"HotkeyF1",L"0,",local_2c,200,pWVar1);
      sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
      if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
        *(size_t *)(local_2c + -6) = sVar4;
        local_2c[sVar4] = L'\0';
        CStringArray::SetSize(local_20,0,-1);
        pCVar8 = local_20;
        local_24 = &stack0xffffffbc;
        pwVar7 = extraout_ECX_03;
        FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
        local_4._0_1_ = 6;
        local_28 = &stack0xffffffb8;
        pCVar6 = extraout_ECX_04;
        FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_10005000(pCVar6,pwVar7,pCVar8);
        if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_10019ed5();
        }
        uVar5 = FUN_10021995((wchar_t *)*local_1c);
        *(undefined4 *)(unaff_EDI + 0x158) = uVar5;
        if (local_18 < 2) {
          FUN_10003cb0(unaff_EDI + 0x15c,"");
        }
        else {
          FID_conflict_operator_(unaff_EDI + 0x15c,local_1c + 1);
        }
        pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
        if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
          ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
        }
        GetPrivateProfileStringW(L"OtherState",L"HotkeyF2",L"0,",local_2c,200,pWVar1);
        sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
        if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
          *(size_t *)(local_2c + -6) = sVar4;
          local_2c[sVar4] = L'\0';
          CStringArray::SetSize(local_20,0,-1);
          pCVar8 = local_20;
          local_24 = &stack0xffffffbc;
          pwVar7 = extraout_ECX_05;
          FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
          local_4._0_1_ = 8;
          local_28 = &stack0xffffffb8;
          pCVar6 = extraout_ECX_06;
          FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
          local_4 = CONCAT31(local_4._1_3_,1);
          FUN_10005000(pCVar6,pwVar7,pCVar8);
          if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_10019ed5();
          }
          uVar5 = FUN_10021995((wchar_t *)*local_1c);
          *(undefined4 *)(unaff_EDI + 0x160) = uVar5;
          if (local_18 < 2) {
            FUN_10003cb0(unaff_EDI + 0x16c,"");
          }
          else {
            FID_conflict_operator_(unaff_EDI + 0x16c,local_1c + 1);
          }
          pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
          if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
            ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
          }
          GetPrivateProfileStringW(L"OtherState",L"HotkeyF3",L"0,",local_2c,200,pWVar1);
          sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
          if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
            *(size_t *)(local_2c + -6) = sVar4;
            local_2c[sVar4] = L'\0';
            CStringArray::SetSize(local_20,0,-1);
            pCVar8 = local_20;
            local_24 = &stack0xffffffbc;
            pwVar7 = extraout_ECX_07;
            FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
            local_4._0_1_ = 10;
            local_28 = &stack0xffffffb8;
            pCVar6 = extraout_ECX_08;
            FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
            local_4 = CONCAT31(local_4._1_3_,1);
            FUN_10005000(pCVar6,pwVar7,pCVar8);
            if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
              FUN_10019ed5();
            }
            uVar5 = FUN_10021995((wchar_t *)*local_1c);
            *(undefined4 *)(unaff_EDI + 0x164) = uVar5;
            if (local_18 < 2) {
              FUN_10003cb0(unaff_EDI + 0x170,"");
            }
            else {
              FID_conflict_operator_(unaff_EDI + 0x170,local_1c + 1);
            }
            pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
            if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
              ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
            }
            GetPrivateProfileStringW(L"OtherState",L"HotkeyF4",L"0,",local_2c,200,pWVar1);
            sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
            if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
              *(size_t *)(local_2c + -6) = sVar4;
              local_2c[sVar4] = L'\0';
              CStringArray::SetSize(local_20,0,-1);
              pCVar8 = local_20;
              local_24 = &stack0xffffffbc;
              pwVar7 = extraout_ECX_09;
              FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
              local_4._0_1_ = 0xc;
              local_28 = &stack0xffffffb8;
              pCVar6 = extraout_ECX_10;
              FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
              local_4 = CONCAT31(local_4._1_3_,1);
              FUN_10005000(pCVar6,pwVar7,pCVar8);
              if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
                FUN_10019ed5();
              }
              uVar5 = FUN_10021995((wchar_t *)*local_1c);
              *(undefined4 *)(unaff_EDI + 0x168) = uVar5;
              if (local_18 < 2) {
                FUN_10003cb0(unaff_EDI + 0x174,"");
              }
              else {
                FID_conflict_operator_(unaff_EDI + 0x174,local_1c + 1);
              }
              CWnd::UpdateData(unaff_EDI,0);
              local_4 = local_4 & 0xffffff00;
              CStringArray::~CStringArray(local_20);
              local_4 = 0xffffffff;
              FUN_1000fd30((int *)&local_2c);
              ExceptionList = local_c;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 100060c0  FUN_100060c0  size=587 ===== */

void FUN_100060c0(void)

{
  CWnd *unaff_ESI;
  LPCWSTR local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038ff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_10004270((int *)&local_10);
  local_4 = 0;
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"OtherState",L"ViewExp",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"OtherState",L"GrindStone",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%s");
  WritePrivateProfileStringW(L"OtherState",L"Polymorphs",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%s");
  WritePrivateProfileStringW(L"OtherState",L"Antidote",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%s");
  WritePrivateProfileStringW(L"OtherState",L"HotkeyF1",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%s");
  WritePrivateProfileStringW(L"OtherState",L"HotkeyF2",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%s");
  WritePrivateProfileStringW(L"OtherState",L"HotkeyF3",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%s");
  WritePrivateProfileStringW(L"OtherState",L"HotkeyF4",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  local_4 = 0xffffffff;
  FUN_1000fd30((int *)&local_10);
  ExceptionList = local_c;
  return;
}



/* ===== 10006310  FUN_10006310  size=889 ===== */

void __thiscall FUN_10006310(void *this,int param_1)

{
  uint nMaxCount;
  uint uVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  short *psVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  wchar_t *extraout_ECX_01;
  wchar_t *extraout_ECX_02;
  undefined4 extraout_EDX;
  int iVar5;
  ushort uVar6;
  int iVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  ulonglong uVar8;
  undefined4 uVar9;
  char *pcVar10;
  wchar_t *pwVar11;
  undefined1 auStack_80c [4];
  int local_808;
  undefined1 *local_804;
  int local_800;
  CWnd *local_7fc;
  double local_7f8;
  HWND__ local_7f0 [501];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  iVar7 = DAT_1006b718;
  local_c = 0xffffffff;
  puStack_10 = &LAB_100399a2;
  local_14 = ExceptionList;
  local_1c = DAT_1004bd50 ^ (uint)auStack_80c;
  nMaxCount = DAT_1004bd50 ^ (uint)&stack0xfffff7e8;
  ExceptionList = &local_14;
  local_7fc = this;
  if ((param_1 != 3) || (*(int *)(DAT_1006b718 + 0x104) == 0)) goto LAB_10006657;
  if (*(int *)((int)this + 0x154) != 0) {
    local_804 = (undefined1 *)**(int **)(DAT_1006b718 + 0x84);
    if (*(int *)(DAT_1006b718 + 0x328) == 0) {
      *(undefined1 **)(DAT_1006b718 + 0x328) = local_804;
    }
    iVar5 = (int)local_804 - *(int *)(iVar7 + 0x328);
    if (iVar5 != 0) {
      uVar1 = FUN_1000f730();
      uVar1 = uVar1 & 0xff;
      local_800 = *(int *)(&DAT_1004d570 + uVar1 * 4) - (int)(&PTR_s_bad_allocation_1004d56c)[uVar1]
      ;
      local_808 = *(int *)(&DAT_1004d570 + uVar1 * 4) - (int)local_804;
      uVar8 = FUN_100265b0(uVar1,extraout_EDX);
      local_808 = (int)uVar8;
      *(int *)(iVar7 + 0x32c) = *(int *)(iVar7 + 0x32c) + iVar5;
      *(undefined1 **)(iVar7 + 0x328) = local_804;
      local_7f8 = (double)(extraout_ST0 - (float10)local_808 * extraout_ST1);
      FUN_10004270(&local_800);
      local_c = 0;
      FUN_100265b0(extraout_ECX,DAT_1006b718);
      FUN_10003c60(L"%d / %d / %d / %d");
      pcVar10 = (char *)0x7d0;
      uVar9 = extraout_ECX_00;
      local_804 = &stack0xfffff7dc;
      FUN_10004000(&stack0xfffff7dc,&local_800);
      local_c = local_c & 0xffffff00;
      FUN_1000f760(uVar9,pcVar10);
      local_c = 0xffffffff;
      FUN_1000fd30(&local_800);
      iVar7 = DAT_1006b718;
    }
  }
  this = local_7fc;
  if ((*(int *)(local_7fc + 0x74) != 0) &&
     (LVar2 = SendMessageW(*(HWND *)(local_7fc + 0x9c),0x147,0,0), iVar7 = DAT_1006b718, -1 < LVar2)
     ) {
    if (*(int *)((int)this + 0x148) <= LVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    if (*(int *)(*(int *)((int)this + 0x144) + LVar2 * 4) == -1) {
LAB_1000651f:
      local_808 = 0;
    }
    else {
      uVar6 = 0;
      if (0 < **(int **)(DAT_1006b718 + 0x60)) {
        uVar6 = *(ushort *)(**(int **)(DAT_1006b718 + 0x60) + 0x18);
      }
      uVar1 = FUN_100066b0((CWnd *)((int)this + 0x140),LVar2);
      if (uVar1 == uVar6) goto LAB_1000651f;
      local_808 = 1;
      LVar3 = SendMessageW(*(HWND *)((int)this + 0x9c),0x157,0,0);
      if (LVar3 != 0) goto LAB_1000651f;
    }
    if ((*(char *)(*(int *)(DAT_1006b718 + 0x74) + 0x27) == '\0') ||
       (iVar7 = DAT_1006b718, local_808 != 0)) {
      FUN_1000ea20((int *)&local_804,'\x10',0x1d8);
      local_c = 2;
      if (0 < *(int *)(local_804 + -0xc)) {
        FUN_10004270(&local_808);
        local_c._0_1_ = 3;
        FUN_10003c70((CWnd *)((int)this + 300),LVar2);
        FUN_10003c60(L"%s/G=%s");
        psVar4 = (short *)FUN_10006690((CSimpleStringT<wchar_t,0> *)&local_808);
        local_7f8 = (double)CONCAT44(local_7f8._4_4_,&stack0xfffff7e0);
        pwVar11 = extraout_ECX_01;
        FUN_10001c80(&stack0xfffff7e0,psVar4);
        local_c._0_1_ = 3;
        FUN_1000c240(pwVar11);
        local_c = CONCAT31(local_c._1_3_,2);
        FUN_1000fd30(&local_808);
        this = local_7fc;
      }
      local_c = 0xffffffff;
      FUN_1000fd30((int *)&local_804);
      iVar7 = DAT_1006b718;
    }
  }
  if (((*(int *)((int)this + 0x78) != 0) && (0 < **(int **)(iVar7 + 0x60))) &&
     (*(int *)(**(int **)(iVar7 + 0x60) + 0x20) == 0x20)) {
    FID_conflict_GetWindowTextW(local_7f0,(LPWSTR)0x3e8,nMaxCount);
    local_7f8 = (double)CONCAT44(local_7f8._4_4_,&stack0xfffff7e0);
    pwVar11 = extraout_ECX_02;
    FUN_10001c80(&stack0xfffff7e0,(short *)local_7f0);
    local_c = 0xffffffff;
    FUN_1000c240(pwVar11);
  }
  if (*(int *)((int)this + 0x178) != 0) {
    FUN_1000d3f0();
  }
LAB_10006657:
  CWnd::Default(this);
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_80c);
  return;
}



/* ===== 10006690  FUN_10006690  size=27 ===== */

undefined4 __fastcall FUN_10006690(CSimpleStringT<wchar_t,0> *param_1)

{
  if (1 < *(int *)(*(int *)param_1 + -4)) {
    ATL::CSimpleStringT<wchar_t,0>::Fork(param_1,*(int *)(*(int *)param_1 + -0xc));
  }
  return *(undefined4 *)param_1;
}



/* ===== 100066b0  FUN_100066b0  size=27 ===== */

undefined4 __thiscall FUN_100066b0(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 8))) {
    return *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 100066d0  FUN_100066d0  size=6 ===== */

undefined ** FUN_100066d0(void)

{
  return &PTR_s_DLG_PAGE4_100407cc;
}



/* ===== 100066e0  FUN_100066e0  size=162 ===== */

CDialog * FUN_100066e0(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100386bd;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ec,(CWnd *)0x0);
  local_4 = 0;
  *(undefined ***)param_1 = DLG_PAGE4::vftable;
  FUN_10005260((CWnd *)(param_1 + 0x74));
  local_4._0_1_ = 1;
  *(undefined4 *)(param_1 + 200) = 0;
  FUN_10004380((CWnd *)(param_1 + 0xcc));
  local_4._0_1_ = 2;
  FUN_1001a66d((undefined4 *)(param_1 + 0x120));
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_1001a66d((undefined4 *)(param_1 + 0x134));
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10006790  FUN_10006790  size=30 ===== */

CDialog * __thiscall FUN_10006790(void *this,byte param_1)

{
  FUN_100067b0(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 100067b0  FUN_100067b0  size=142 ===== */

void __fastcall FUN_100067b0(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_1003839d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = DLG_PAGE4::vftable;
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



/* ===== 10006840  FUN_10006840  size=64 ===== */

void __thiscall FUN_10006840(void *this,CDataExchange *param_1)

{
  DDX_Control(param_1,0x7d6,(CWnd *)((int)this + 0x74));
  DDX_Check(param_1,0x7d1,(int *)((int)this + 200));
  DDX_Control(param_1,0x7d3,(CWnd *)((int)this + 0xcc));
  return;
}



/* ===== 10006880  FUN_10006880  size=6 ===== */

undefined ** FUN_10006880(void)

{
  return &PTR_FUN_10040878;
}



/* ===== 10006890  FUN_10006890  size=65 ===== */

undefined4 __fastcall FUN_10006890(CDialog *param_1)

{
  CWnd *pCVar1;
  
  CDialog::OnInitDialog(param_1);
  pCVar1 = CWnd::GetDlgItem((CWnd *)param_1,0x7d8);
  SendMessageW(*(HWND *)(pCVar1 + 0x20),0xf1,1,0);
  SetTimer(*(HWND *)(param_1 + 0x20),4,0x834,(TIMERPROC)0x0);
  return 1;
}



/* ===== 100068e0  FUN_100068e0  size=452 ===== */

void __fastcall FUN_100068e0(CWnd *param_1)

{
  LPWSTR pWVar1;
  int iVar2;
  LPCWSTR lpFileName;
  UINT UVar3;
  size_t sVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  WPARAM wParam;
  LPWSTR local_dc;
  wchar_t local_d8 [100];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039196;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_dc;
  ExceptionList = &local_c;
  FUN_10004270((int *)&local_dc);
  wParam = 0;
  local_4 = 0;
  UVar3 = GetPrivateProfileIntW(L"Delete",L"Enable",0,*(LPCWSTR *)(DAT_1006b718 + 800));
  *(UINT *)(param_1 + 200) = UVar3;
  SendMessageW(*(HWND *)(param_1 + 0x94),0x184,0,0);
  uVar5 = extraout_ECX;
  do {
    FUN_10003bc0(uVar5,local_d8,L"Item%d");
    lpFileName = *(LPCWSTR *)(DAT_1006b718 + 800);
    if ((int)(*(int *)(local_dc + -4) - 2000U | 1U - *(int *)(local_dc + -2)) < 0) {
      ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_dc,2000);
    }
    GetPrivateProfileStringW(L"Delete",local_d8,L"",local_dc,2000,lpFileName);
    sVar4 = _wcsnlen(local_dc,*(size_t *)(local_dc + -4));
    if (((int)sVar4 < 0) || (*(int *)(local_dc + -4) < (int)sVar4)) {
LAB_10006a9a:
                    /* WARNING: Subroutine does not return */
      FUN_10001f20((undefined4 *)0x80070057);
    }
    *(size_t *)(local_dc + -6) = sVar4;
    local_dc[sVar4] = L'\0';
    if (*(int *)(local_dc + -6) < 0) goto LAB_10006a9a;
    if (*local_dc == L'\0') break;
    SendMessageW(*(HWND *)(param_1 + 0x94),0x181,wParam,(LPARAM)local_dc);
    wParam = wParam + 1;
    uVar5 = extraout_ECX_00;
  } while ((int)wParam < 1000);
  CWnd::UpdateData(param_1,0);
  FUN_10006d40();
  local_4 = 0xffffffff;
  pWVar1 = local_dc + -2;
  LOCK();
  iVar2 = *(int *)pWVar1;
  *(int *)pWVar1 = *(int *)pWVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_dc);
  return;
}



/* ===== 10006ab0  FUN_10006ab0  size=545 ===== */

void FUN_10006ab0(void)

{
  LPCWSTR pWVar1;
  int *piVar2;
  LRESULT LVar3;
  int iVar4;
  size_t sVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 extraout_ECX_00;
  CWnd *unaff_ESI;
  WPARAM WVar7;
  LPCWSTR local_dc;
  wchar_t local_d8 [100];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039066;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_dc;
  ExceptionList = &local_c;
  FUN_10018f1f(unaff_ESI + 0xcc,L"");
  CWnd::UpdateData(unaff_ESI,1);
  FUN_10004270((int *)&local_dc);
  local_4 = 0;
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Delete",(LPCWSTR)0x0,(LPCWSTR)0x0,*(LPCWSTR *)(DAT_1006b718 + 800));
  WritePrivateProfileStringW(L"Delete",L"Enable",local_dc,*(LPCWSTR *)(DAT_1006b718 + 800));
  WVar7 = 0;
  LVar3 = SendMessageW(*(HWND *)(unaff_ESI + 0x94),0x18b,0,0);
  uVar6 = extraout_ECX;
  if (0 < LVar3) {
    do {
      FUN_10003bc0(uVar6,local_d8,L"Item%d");
      piVar2 = *(int **)(local_dc + -8);
      if (*(int *)(local_dc + -6) != 0) {
        pWVar1 = local_dc + -2;
        if (*(int *)(local_dc + -2) < 0) {
          if (*(int *)(local_dc + -4) < 0) goto LAB_10006cc7;
          local_dc[-0xffffffff00000006] = L'\0';
          local_dc[-0xffffffff00000005] = L'\0';
          *local_dc = L'\0';
        }
        else {
          LOCK();
          iVar4 = *(int *)pWVar1;
          *(int *)pWVar1 = *(int *)pWVar1 + -1;
          UNLOCK();
          if (iVar4 == 1 || iVar4 + -1 < 0) {
            (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
          }
          iVar4 = (**(code **)(*piVar2 + 0xc))();
          local_dc = (LPCWSTR)(iVar4 + 0x10);
        }
      }
      FID_conflict_GetLBText(unaff_ESI + 0x74,WVar7,&local_dc);
      WritePrivateProfileStringW(L"Delete",local_d8,local_dc,*(LPCWSTR *)(DAT_1006b718 + 800));
      sVar5 = _wcsnlen(local_dc,*(size_t *)(local_dc + -4));
      if (((int)sVar5 < 0) || (*(int *)(local_dc + -4) < (int)sVar5)) {
LAB_10006cc7:
                    /* WARNING: Subroutine does not return */
        FUN_10001f20((undefined4 *)0x80070057);
      }
      *(size_t *)(local_dc + -6) = sVar5;
      local_dc[sVar5] = L'\0';
      WVar7 = WVar7 + 1;
      LVar3 = SendMessageW(*(HWND *)(unaff_ESI + 0x94),0x18b,0,0);
      uVar6 = extraout_ECX_00;
    } while ((int)WVar7 < LVar3);
  }
  local_4 = 0xffffffff;
  pWVar1 = local_dc + -2;
  LOCK();
  iVar4 = *(int *)pWVar1;
  *(int *)pWVar1 = *(int *)pWVar1 + -1;
  UNLOCK();
  if (iVar4 == 1 || iVar4 + -1 < 0) {
    (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_dc);
  return;
}



/* ===== 10006d40  FUN_10006d40  size=573 ===== */

void FUN_10006d40(void)

{
  int iVar1;
  bool bVar2;
  LRESULT LVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  WPARAM WVar7;
  int unaff_EDI;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_10039158;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CStringArray::SetSize((CStringArray *)(unaff_EDI + 0x120),0,-1);
  CStringArray::SetSize((CStringArray *)(unaff_EDI + 0x134),0,-1);
  WVar7 = 0;
  LVar3 = SendMessageW(*(HWND *)(unaff_EDI + 0x94),0x18b,0,0);
  if (0 < LVar3) {
    do {
      piVar4 = (int *)FUN_10019ff8();
      if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_10001f20((undefined4 *)0x80004005);
      }
      iStack_20 = (**(code **)(*piVar4 + 0xc))();
      iStack_20 = iStack_20 + 0x10;
      uStack_4 = 1;
      FID_conflict_GetLBText((void *)(unaff_EDI + 0x74),WVar7,&iStack_20);
      FUN_10003e20(&iStack_20,&iStack_1c,2);
      uStack_4._0_1_ = 2;
      bVar2 = FUN_10007600("0,");
      uStack_4._0_1_ = 1;
      piVar4 = (int *)(iStack_1c + -4);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 1 || iVar6 + -1 < 0) {
        (**(code **)(**(int **)(iStack_1c + -0x10) + 4))((undefined4 *)(iStack_1c + -0x10));
      }
      if (bVar2) {
        puVar5 = FUN_10004170(&iStack_20,&iStack_18,*(int *)(iStack_20 + -0xc) + -2);
        uStack_4._0_1_ = 4;
        SetAtGrow((void *)(unaff_EDI + 0x120),*(int *)(unaff_EDI + 0x128),puVar5);
        iVar6 = iStack_18;
LAB_10006efc:
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        piVar4 = (int *)(iVar6 + -4);
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 + -1 < 1) {
          (**(code **)(**(int **)(iVar6 + -0x10) + 4))((undefined4 *)(iVar6 + -0x10));
        }
      }
      else {
        FUN_10003e20(&iStack_20,&iStack_14,2);
        uStack_4._0_1_ = 6;
        bVar2 = FUN_10007600("1,");
        uStack_4._0_1_ = 1;
        piVar4 = (int *)(iStack_14 + -4);
        LOCK();
        iVar6 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar6 == 1 || iVar6 + -1 < 0) {
          (**(code **)(**(int **)(iStack_14 + -0x10) + 4))((undefined4 *)(iStack_14 + -0x10));
        }
        if (bVar2) {
          puVar5 = FUN_10004170(&iStack_20,&iStack_10,*(int *)(iStack_20 + -0xc) + -2);
          uStack_4._0_1_ = 8;
          SetAtGrow((void *)(unaff_EDI + 0x134),*(int *)(unaff_EDI + 0x13c),puVar5);
          iVar6 = iStack_10;
          goto LAB_10006efc;
        }
      }
      uStack_4 = 0xffffffff;
      piVar4 = (int *)(iStack_20 + -4);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 1 || iVar6 + -1 < 0) {
        (**(code **)(**(int **)(iStack_20 + -0x10) + 4))((undefined4 *)(iStack_20 + -0x10));
      }
      WVar7 = WVar7 + 1;
      LVar3 = SendMessageW(*(HWND *)(unaff_EDI + 0x94),0x18b,0,0);
    } while ((int)WVar7 < LVar3);
  }
  ExceptionList = local_c;
  return;
}



/* ===== 10006f80  FUN_10006f80  size=758 ===== */

void __fastcall FUN_10006f80(int param_1)

{
  int *piVar1;
  ushort uVar2;
  LPARAM lParam;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined *puVar6;
  int iVar7;
  wchar_t *pwVar8;
  undefined4 *puVar9;
  int iVar10;
  ushort *puVar11;
  WPARAM wParam;
  ushort *puVar12;
  bool bVar13;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039433;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  local_14 = param_1;
  puVar6 = FUN_1000ebb0();
  SendMessageW(*(HWND *)(param_1 + 0xec),0x14b,0,0);
  iVar7 = *(int *)(puVar6 + 8);
  local_24 = 0;
  if (iVar7 < 1) {
    ExceptionList = local_c;
    return;
  }
  do {
    if ((local_24 < 0) || (iVar7 <= local_24)) goto LAB_10007274;
    iVar10 = *(int *)(puVar6 + 4);
    iVar7 = local_24 * 4;
    pwVar8 = *(wchar_t **)(iVar10 + iVar7);
    if ((*(int *)(pwVar8 + -6) < 0) ||
       ((pwVar8 = _wcsstr(pwVar8,L"+"), pwVar8 == (wchar_t *)0x0 ||
        ((int)pwVar8 - *(int *)(iVar10 + iVar7) >> 1 < 0)))) {
      if (*(int *)(puVar6 + 8) <= local_24) goto LAB_10007274;
      puVar9 = FUN_10003e20((void *)(*(int *)(puVar6 + 4) + iVar7),&local_18,2);
      local_4 = 0;
      bVar5 = true;
      puVar11 = (ushort *)*puVar9;
      puVar12 = &DAT_1004089c;
      do {
        uVar2 = *puVar11;
        bVar13 = uVar2 < *puVar12;
        if (uVar2 != *puVar12) {
LAB_1000708d:
          iVar10 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_10007092;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar11[1];
        bVar13 = uVar2 < puVar12[1];
        if (uVar2 != puVar12[1]) goto LAB_1000708d;
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
      } while (uVar2 != 0);
      iVar10 = 0;
LAB_10007092:
      if (iVar10 == 0) goto LAB_10007168;
      if (*(int *)(puVar6 + 8) <= local_24) goto LAB_10007274;
      puVar9 = FUN_10004170((void *)(*(int *)(puVar6 + 4) + iVar7),&local_1c,5);
      local_4 = 1;
      bVar5 = true;
      bVar4 = true;
      puVar11 = (ushort *)*puVar9;
      puVar12 = &DAT_100408a4;
      do {
        uVar2 = *puVar11;
        bVar13 = uVar2 < *puVar12;
        if (uVar2 != *puVar12) {
LAB_100070f6:
          iVar10 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_100070fb;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar11[1];
        bVar13 = uVar2 < puVar12[1];
        if (uVar2 != puVar12[1]) goto LAB_100070f6;
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
      } while (uVar2 != 0);
      iVar10 = 0;
LAB_100070fb:
      if (iVar10 == 0) goto LAB_10007168;
      if (*(int *)(puVar6 + 8) <= local_24) goto LAB_10007274;
      puVar9 = FUN_10004170((void *)(*(int *)(puVar6 + 4) + iVar7),&local_20,4);
      bVar5 = true;
      bVar4 = true;
      bVar3 = true;
      puVar11 = (ushort *)*puVar9;
      puVar12 = &DAT_100408b0;
      do {
        uVar2 = *puVar11;
        bVar13 = uVar2 < *puVar12;
        if (uVar2 != *puVar12) {
LAB_10007156:
          iVar10 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_1000715b;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar11[1];
        bVar13 = uVar2 < puVar12[1];
        if (uVar2 != puVar12[1]) goto LAB_10007156;
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
      } while (uVar2 != 0);
      iVar10 = 0;
LAB_1000715b:
      if (iVar10 == 0) goto LAB_10007168;
      bVar13 = true;
    }
    else {
LAB_10007168:
      bVar13 = false;
    }
    if (bVar3) {
      bVar3 = false;
      local_4 = 1;
      piVar1 = (int *)(local_20 + -4);
      LOCK();
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 + -1 < 1) {
        (**(code **)(**(int **)(local_20 + -0x10) + 4))((undefined4 *)(local_20 + -0x10));
      }
    }
    if (bVar4) {
      bVar4 = false;
      local_4 = 0;
      piVar1 = (int *)(local_1c + -4);
      LOCK();
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 == 1 || iVar10 + -1 < 0) {
        (**(code **)(**(int **)(local_1c + -0x10) + 4))((undefined4 *)(local_1c + -0x10));
      }
    }
    local_4 = 0xffffffff;
    if (bVar5) {
      bVar5 = false;
      local_4 = 0xffffffff;
      piVar1 = (int *)(local_18 + -4);
      LOCK();
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 == 1 || iVar10 + -1 < 0) {
        (**(code **)(**(int **)(local_18 + -0x10) + 4))((undefined4 *)(local_18 + -0x10));
      }
    }
    iVar10 = local_14;
    if (bVar13) {
      if (*(int *)(puVar6 + 8) <= local_24) {
LAB_10007274:
                    /* WARNING: Subroutine does not return */
        FUN_10019ed5();
      }
      lParam = *(LPARAM *)(*(int *)(puVar6 + 4) + iVar7);
      wParam = SendMessageW(*(HWND *)(local_14 + 0xec),0x146,0,0);
      SendMessageW(*(HWND *)(iVar10 + 0xec),0x14a,wParam,lParam);
    }
    iVar7 = *(int *)(puVar6 + 8);
    local_24 = local_24 + 1;
    if (iVar7 <= local_24) {
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



/* ===== 10007280  FUN_10007280  size=522 ===== */

void __fastcall FUN_10007280(CWnd *param_1)

{
  ushort uVar1;
  bool bVar2;
  LPSTR lpString;
  CWnd *pCVar3;
  LRESULT LVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  HWND__ HVar8;
  WPARAM WVar9;
  int unaff_EDI;
  short *psVar10;
  HWND__ local_14;
  ushort *puStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100393a8;
  local_c = ExceptionList;
  lpString = (LPSTR)(DAT_1004bd50 ^ (uint)&stack0xffffffdc);
  ExceptionList = &local_c;
  FUN_10004270(&local_14.unused);
  local_4._0_1_ = 0;
  local_4._1_3_ = 0;
  FID_conflict_GetWindowTextA(&local_14,lpString,unaff_EDI);
  bVar2 = FUN_10007690();
  if (bVar2) {
    pCVar3 = CWnd::GetDlgItem(param_1,0x7d8);
    LVar4 = SendMessageW(*(HWND *)(pCVar3 + 0x20),0xf0,0,0);
    if (LVar4 == 1) {
      psVar10 = (short *)&DAT_10040594;
    }
    else {
      psVar10 = (short *)&DAT_100408bc;
    }
    FUN_100074e0((CSimpleStringT<char,0> *)&local_14,psVar10);
    WVar9 = 0;
    LVar4 = SendMessageW(*(HWND *)(param_1 + 0x94),0x18b,0,0);
    if (0 < LVar4) {
      do {
        piVar5 = (int *)FUN_10019ff8();
        if (piVar5 == (int *)0x0) {
LAB_1000745a:
                    /* WARNING: Subroutine does not return */
          FUN_10001f20((undefined4 *)0x80004005);
        }
        iVar6 = (**(code **)(*piVar5 + 0xc))();
        puStack_10 = (ushort *)(iVar6 + 0x10);
        local_4._0_1_ = 2;
        FID_conflict_GetLBText(param_1 + 0x74,WVar9,&puStack_10);
        puVar7 = puStack_10;
        HVar8.unused = local_14.unused;
        if ((ushort *)local_14.unused == (ushort *)0x0) goto LAB_1000745a;
        do {
          uVar1 = *puVar7;
          bVar2 = uVar1 < *(ushort *)HVar8.unused;
          if (uVar1 != *(ushort *)HVar8.unused) {
LAB_100073a6:
            iVar6 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
            goto LAB_100073ab;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar7[1];
          bVar2 = uVar1 < *(ushort *)(HVar8.unused + 2);
          if (uVar1 != *(ushort *)(HVar8.unused + 2)) goto LAB_100073a6;
          puVar7 = puVar7 + 2;
          HVar8.unused = (int)(HVar8.unused + 4);
        } while (uVar1 != 0);
        iVar6 = 0;
LAB_100073ab:
        if (iVar6 == 0) {
          local_4 = (uint)local_4._1_3_ << 8;
          puVar7 = puStack_10 + -2;
          LOCK();
          iVar6 = *(int *)puVar7;
          *(int *)puVar7 = *(int *)puVar7 + -1;
          UNLOCK();
          if (iVar6 == 1 || iVar6 + -1 < 0) {
            (**(code **)(**(int **)(puStack_10 + -8) + 4))(puStack_10 + -8);
          }
          goto LAB_1000741e;
        }
        local_4._0_1_ = 0;
        puVar7 = puStack_10 + -2;
        LOCK();
        iVar6 = *(int *)puVar7;
        *(int *)puVar7 = *(int *)puVar7 + -1;
        UNLOCK();
        if (iVar6 == 1 || iVar6 + -1 < 0) {
          (**(code **)(**(int **)(puStack_10 + -8) + 4))(puStack_10 + -8);
        }
        WVar9 = WVar9 + 1;
        LVar4 = SendMessageW(*(HWND *)(param_1 + 0x94),0x18b,0,0);
      } while ((int)WVar9 < LVar4);
    }
    HVar8.unused = local_14.unused;
    WVar9 = SendMessageW(*(HWND *)(param_1 + 0x94),0x18b,0,0);
    SendMessageW(*(HWND *)(param_1 + 0x94),0x181,WVar9,HVar8.unused);
    FUN_10006d40();
  }
LAB_1000741e:
  local_4 = 0xffffffff;
  puVar7 = (ushort *)(local_14.unused + -4);
  LOCK();
  iVar6 = *(int *)puVar7;
  *(int *)puVar7 = *(int *)puVar7 + -1;
  UNLOCK();
  if (iVar6 == 1 || iVar6 + -1 < 0) {
    (**(code **)(**(int **)(local_14.unused + -0x10) + 4))((ushort *)(local_14.unused + -0x10));
  }
  ExceptionList = local_c;
  return;
}



/* ===== 100074e0  FUN_100074e0  size=188 ===== */

int FUN_100074e0(CSimpleStringT<char,0> *param_1,short *param_2)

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
  
  iVar2 = *(int *)param_1;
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
    ATL::CSimpleStringT<char,0>::PrepareWrite2(param_1,iVar5);
  }
  _DstSize = ((iVar5 - iVar7) - iVar4) * 2 + 2;
  _Src = (void *)(*(int *)param_1 + iVar4 * 2);
  eVar3 = _memmove_s((void *)(*(int *)param_1 + (iVar7 + iVar4) * 2),_DstSize,_Src,_DstSize);
  FUN_10001ab0(eVar3);
  eVar3 = _memcpy_s(_Src,iVar7 * 2,param_2,iVar7 * 2);
  FUN_10001ab0(eVar3);
  if ((-1 < iVar5) && (iVar5 <= *(int *)(*(int *)param_1 + -8))) {
    *(int *)(*(int *)param_1 + -0xc) = iVar5;
    *(undefined2 *)(*(int *)param_1 + iVar5 * 2) = 0;
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 100075a0  operator==  size=93 ===== */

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
    FUN_10001f20((undefined4 *)0x80004005);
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



/* ===== 10007600  FUN_10007600  size=144 ===== */

bool __cdecl FUN_10007600(LPCSTR param_1)

{
  bool bVar1;
  int *piVar2;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *unaff_ESI;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> aCStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_100390d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int **)(*(int *)unaff_ESI + -0x10) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)unaff_ESI + -0x10) + 0x10))
                              (DAT_1004bd50 ^ (uint)&stack0xffffffec);
    if (piVar2 != (int *)0x0) goto LAB_10007644;
  }
  piVar2 = (int *)FUN_10019ff8();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
LAB_10007644:
  FUN_10007760(piVar2,param_1,(int *)aCStack_10);
  uStack_4 = 0;
  bVar1 = ATL::operator==(unaff_ESI,aCStack_10);
  uStack_4 = 0xffffffff;
  FUN_1000fd30((int *)aCStack_10);
  ExceptionList = local_c;
  return bVar1;
}



/* ===== 10007690  FUN_10007690  size=204 ===== */

bool FUN_10007690(void)

{
  ushort uVar1;
  int *piVar2;
  ushort *puVar3;
  int iVar4;
  int *unaff_ESI;
  bool bVar5;
  ushort *puStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_100390d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int **)(*unaff_ESI + -0x10) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(*unaff_ESI + -0x10) + 0x10))
                              (DAT_1004bd50 ^ (uint)&stack0xffffffec);
    if (piVar2 != (int *)0x0) goto LAB_100076d4;
  }
  piVar2 = (int *)FUN_10019ff8();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
LAB_100076d4:
  FUN_10007760(piVar2,"",(int *)&puStack_10);
  uStack_4 = 0;
  if (puStack_10 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  puVar3 = (ushort *)*unaff_ESI;
  do {
    uVar1 = *puVar3;
    bVar5 = uVar1 < *puStack_10;
    if (uVar1 != *puStack_10) {
LAB_1000772e:
      iVar4 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_10007733;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar3[1];
    bVar5 = uVar1 < puStack_10[1];
    if (uVar1 != puStack_10[1]) goto LAB_1000772e;
    puVar3 = puVar3 + 2;
    puStack_10 = puStack_10 + 2;
  } while (uVar1 != 0);
  iVar4 = 0;
LAB_10007733:
  uStack_4 = 0xffffffff;
  FUN_1000fd30((int *)&puStack_10);
  ExceptionList = local_c;
  return iVar4 != 0;
}



/* ===== 10007760  FUN_10007760  size=155 ===== */

int * __fastcall FUN_10007760(int *param_1,LPCSTR param_2,int *param_3)

{
  int iVar1;
  HMODULE pHVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_100390a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(DAT_1004bd50 ^ (uint)&stack0xffffffec);
  *param_3 = iVar1 + 0x10;
  uStack_4 = 0;
  if ((param_2 == (LPCSTR)0x0) || (((uint)param_2 & 0xffff0000) != 0)) {
    FUN_10003cb0(param_3,param_2);
  }
  else {
    pHVar2 = (HMODULE)FUN_10019fed();
    if (pHVar2 != (HMODULE)0x0) {
      FUN_10001b40(param_3,pHVar2,(uint)param_2 & 0xffff);
    }
  }
  ExceptionList = local_c;
  return param_3;
}



/* ===== 10007800  Compare  size=67 ===== */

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
    FUN_10001f20((undefined4 *)0x80004005);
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



/* ===== 10007850  FUN_10007850  size=35 ===== */

void __cdecl FUN_10007850(void *param_1,rsize_t param_2,void *param_3,rsize_t param_4)

{
  errno_t eVar1;
  
  eVar1 = _memcpy_s(param_1,param_2,param_3,param_4);
  FUN_10001ab0(eVar1);
  return;
}



/* ===== 10007880  FUN_10007880  size=35 ===== */

void __cdecl FUN_10007880(void *param_1,rsize_t param_2,void *param_3,rsize_t param_4)

{
  errno_t eVar1;
  
  eVar1 = _memmove_s(param_1,param_2,param_3,param_4);
  FUN_10001ab0(eVar1);
  return;
}



/* ===== 100078b0  FUN_100078b0  size=6 ===== */

undefined ** FUN_100078b0(void)

{
  return &PTR_s_DLG_PAGE5_10040a3c;
}



/* ===== 100078c0  FUN_100078c0  size=125 ===== */

CDialog * FUN_100078c0(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038663;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ed,(CWnd *)0x0);
  local_4 = 0;
  *(undefined ***)param_1 = DLG_PAGE5::vftable;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_10005260((CWnd *)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0xd0) = 2;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10007940  FUN_10007940  size=30 ===== */

CDialog * __thiscall FUN_10007940(void *this,byte param_1)

{
  FUN_10007960(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10007960  FUN_10007960  size=94 ===== */

void __fastcall FUN_10007960(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_10038343;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = DLG_PAGE5::vftable;
  local_4 = 0;
  CComboBox::~CComboBox((CComboBox *)(param_1 + 0x78));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 100079c0  FUN_100079c0  size=74 ===== */

void __thiscall FUN_100079c0(void *this,CDataExchange *param_1)

{
  DDX_Check(param_1,0x7d1,(int *)((int)this + 0x74));
  DDX_Control(param_1,0x7d6,(CWnd *)((int)this + 0x78));
  DDX_Text(param_1,0x7db,(uint *)((int)this + 0xd0));
  FID_conflict_DDV_MinMaxDWord(param_1,*(uint *)((int)this + 0xd0),1,100);
  return;
}



/* ===== 10007a10  FUN_10007a10  size=6 ===== */

undefined ** FUN_10007a10(void)

{
  return &PTR_FUN_10040ae8;
}



/* ===== 10007a20  FUN_10007a20  size=34 ===== */

undefined4 __fastcall FUN_10007a20(CDialog *param_1)

{
  CDialog::OnInitDialog(param_1);
  SetTimer(*(HWND *)(param_1 + 0x20),5,2000,(TIMERPROC)0x0);
  return 1;
}



/* ===== 10007a50  FUN_10007a50  size=446 ===== */

void FUN_10007a50(void)

{
  LPWSTR pWVar1;
  int iVar2;
  LPCWSTR lpFileName;
  UINT UVar3;
  size_t sVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  CWnd *unaff_EBX;
  WPARAM wParam;
  LPWSTR local_dc;
  wchar_t local_d8 [100];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039066;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_dc;
  ExceptionList = &local_c;
  FUN_10004270((int *)&local_dc);
  wParam = 0;
  local_4 = 0;
  UVar3 = GetPrivateProfileIntW(L"Talk",L"Enable",0,*(LPCWSTR *)(DAT_1006b718 + 800));
  *(UINT *)(unaff_EBX + 0x74) = UVar3;
  SendMessageW(*(HWND *)(unaff_EBX + 0x98),0x184,0,0);
  uVar5 = extraout_ECX;
  do {
    FUN_10003bc0(uVar5,local_d8,L"Item%d");
    lpFileName = *(LPCWSTR *)(DAT_1006b718 + 800);
    if ((int)(*(int *)(local_dc + -4) - 2000U | 1U - *(int *)(local_dc + -2)) < 0) {
      ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_dc,2000);
    }
    GetPrivateProfileStringW(L"Talk",local_d8,L"",local_dc,2000,lpFileName);
    sVar4 = _wcsnlen(local_dc,*(size_t *)(local_dc + -4));
    if (((int)sVar4 < 0) || (*(int *)(local_dc + -4) < (int)sVar4)) {
LAB_10007c04:
                    /* WARNING: Subroutine does not return */
      FUN_10001f20((undefined4 *)0x80070057);
    }
    *(size_t *)(local_dc + -6) = sVar4;
    local_dc[sVar4] = L'\0';
    if (*(int *)(local_dc + -6) < 0) goto LAB_10007c04;
    if (*local_dc == L'\0') break;
    SendMessageW(*(HWND *)(unaff_EBX + 0x98),0x181,wParam,(LPARAM)local_dc);
    wParam = wParam + 1;
    uVar5 = extraout_ECX_00;
  } while ((int)wParam < 1000);
  *(undefined4 *)(unaff_EBX + 0xcc) = 0;
  CWnd::UpdateData(unaff_EBX,0);
  local_4 = 0xffffffff;
  pWVar1 = local_dc + -2;
  LOCK();
  iVar2 = *(int *)pWVar1;
  *(int *)pWVar1 = *(int *)pWVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_dc);
  return;
}



/* ===== 10007c10  FUN_10007c10  size=519 ===== */

void FUN_10007c10(void)

{
  LPCWSTR pWVar1;
  int *piVar2;
  LRESULT LVar3;
  int iVar4;
  size_t sVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 extraout_ECX_00;
  CWnd *unaff_ESI;
  WPARAM WVar7;
  LPCWSTR local_dc;
  wchar_t local_d8 [100];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039066;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_dc;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_10004270((int *)&local_dc);
  local_4 = 0;
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Talk",(LPCWSTR)0x0,(LPCWSTR)0x0,*(LPCWSTR *)(DAT_1006b718 + 800));
  WritePrivateProfileStringW(L"Talk",L"Enable",local_dc,*(LPCWSTR *)(DAT_1006b718 + 800));
  WVar7 = 0;
  LVar3 = SendMessageW(*(HWND *)(unaff_ESI + 0x98),0x18b,0,0);
  uVar6 = extraout_ECX;
  if (0 < LVar3) {
    do {
      FUN_10003bc0(uVar6,local_d8,L"Item%d");
      piVar2 = *(int **)(local_dc + -8);
      if (*(int *)(local_dc + -6) != 0) {
        pWVar1 = local_dc + -2;
        if (*(int *)(local_dc + -2) < 0) {
          if (*(int *)(local_dc + -4) < 0) goto LAB_10007e0d;
          local_dc[-0xffffffff00000006] = L'\0';
          local_dc[-0xffffffff00000005] = L'\0';
          *local_dc = L'\0';
        }
        else {
          LOCK();
          iVar4 = *(int *)pWVar1;
          *(int *)pWVar1 = *(int *)pWVar1 + -1;
          UNLOCK();
          if (iVar4 == 1 || iVar4 + -1 < 0) {
            (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
          }
          iVar4 = (**(code **)(*piVar2 + 0xc))();
          local_dc = (LPCWSTR)(iVar4 + 0x10);
        }
      }
      FID_conflict_GetLBText(unaff_ESI + 0x78,WVar7,&local_dc);
      WritePrivateProfileStringW(L"Talk",local_d8,local_dc,*(LPCWSTR *)(DAT_1006b718 + 800));
      sVar5 = _wcsnlen(local_dc,*(size_t *)(local_dc + -4));
      if (((int)sVar5 < 0) || (*(int *)(local_dc + -4) < (int)sVar5)) {
LAB_10007e0d:
                    /* WARNING: Subroutine does not return */
        FUN_10001f20((undefined4 *)0x80070057);
      }
      *(size_t *)(local_dc + -6) = sVar5;
      local_dc[sVar5] = L'\0';
      WVar7 = WVar7 + 1;
      LVar3 = SendMessageW(*(HWND *)(unaff_ESI + 0x98),0x18b,0,0);
      uVar6 = extraout_ECX_00;
    } while ((int)WVar7 < LVar3);
  }
  local_4 = 0xffffffff;
  pWVar1 = local_dc + -2;
  LOCK();
  iVar4 = *(int *)pWVar1;
  *(int *)pWVar1 = *(int *)pWVar1 + -1;
  UNLOCK();
  if (iVar4 == 1 || iVar4 + -1 < 0) {
    (**(code **)(**(int **)(local_dc + -8) + 4))(local_dc + -8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_dc);
  return;
}



/* ===== 10007e20  FUN_10007e20  size=337 ===== */

void __thiscall FUN_10007e20(void *this,int param_1)

{
  LRESULT LVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038fd0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((param_1 == 5) && (*(int *)(DAT_1006b718 + 0x104) != 0)) && (*(int *)((int)this + 0x74) != 0)
     ) {
    LVar1 = SendMessageW(*(HWND *)((int)this + 0x98),0x18b,0,0);
    if (0 < LVar1) {
      *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + 1;
      LVar1 = SendMessageW(*(HWND *)((int)this + 0x98),0x18b,0,0);
      if (*(int *)((int)this + 0xcc) < LVar1) {
        FUN_10004270(&param_1);
        local_4 = 0;
        FID_conflict_GetLBText((void *)((int)this + 0x78),*(WPARAM *)((int)this + 0xcc),&param_1);
        iVar2 = extraout_ECX;
        FUN_10004000(&stack0xffffffe0,&param_1);
        local_4 = local_4 & 0xffffff00;
        FUN_1000eed0(DAT_1006b718,iVar2);
      }
      else {
        FUN_10004270(&param_1);
        local_4 = 2;
        FID_conflict_GetLBText((void *)((int)this + 0x78),0,&param_1);
        iVar2 = extraout_ECX_00;
        FUN_10004000(&stack0xffffffe0,&param_1);
        local_4 = CONCAT31((int3)(local_4 >> 8),2);
        FUN_1000eed0(DAT_1006b718,iVar2);
        *(undefined4 *)((int)this + 0xcc) = 0;
      }
      local_4 = 0xffffffff;
      FUN_1000fd30(&param_1);
    }
  }
  CWnd::Default(this);
  ExceptionList = local_c;
  return;
}



/* ===== 10007f80  FUN_10007f80  size=172 ===== */

void __fastcall FUN_10007f80(CWnd *param_1)

{
  HWND__ lParam;
  bool bVar1;
  LPSTR lpString;
  WPARAM wParam;
  int unaff_EDI;
  HWND__ local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039028;
  local_c = ExceptionList;
  lpString = (LPSTR)(DAT_1004bd50 ^ (uint)&stack0xffffffe4);
  ExceptionList = &local_c;
  local_10.unused = (int)param_1;
  CWnd::GetDlgItem(param_1,0x7d2);
  FUN_10004270(&local_10.unused);
  local_4 = 0;
  FID_conflict_GetWindowTextA(&local_10,lpString,unaff_EDI);
  bVar1 = FUN_10007690();
  lParam.unused = local_10.unused;
  if (bVar1) {
    wParam = SendMessageW(*(HWND *)(param_1 + 0x98),0x18b,0,0);
    SendMessageW(*(HWND *)(param_1 + 0x98),0x181,wParam,lParam.unused);
  }
  local_4 = 0xffffffff;
  FUN_1000fd30(&local_10.unused);
  ExceptionList = local_c;
  return;
}



/* ===== 10008080  FUN_10008080  size=214 ===== */

void __fastcall FUN_10008080(CWnd *param_1)

{
  LPSTR lpString;
  uint uVar1;
  int unaff_EDI;
  HWND__ local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038ff8;
  local_c = ExceptionList;
  lpString = (LPSTR)(DAT_1004bd50 ^ (uint)&stack0xffffffe8);
  ExceptionList = &local_c;
  local_10.unused = (int)param_1;
  CWnd::GetDlgItem(param_1,0x7db);
  FUN_10004270(&local_10.unused);
  local_4 = 0;
  FID_conflict_GetWindowTextA(&local_10,lpString,unaff_EDI);
  uVar1 = FUN_10021995((wchar_t *)local_10.unused);
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0xd0) = 1;
  }
  else {
    if (uVar1 < 0x65) goto LAB_10008103;
    *(undefined4 *)(param_1 + 0xd0) = 100;
  }
  CWnd::UpdateData(param_1,0);
LAB_10008103:
  KillTimer(*(HWND *)(param_1 + 0x20),5);
  CWnd::UpdateData(param_1,1);
  SetTimer(*(HWND *)(param_1 + 0x20),5,*(int *)(param_1 + 0xd0) * 1000,(TIMERPROC)0x0);
  local_4 = 0xffffffff;
  FUN_1000fd30(&local_10.unused);
  ExceptionList = local_c;
  return;
}



/* ===== 10008160  FUN_10008160  size=6 ===== */

undefined ** FUN_10008160(void)

{
  return &PTR_s_DLG_PAGE6_10040c74;
}



/* ===== 10008170  FUN_10008170  size=205 ===== */

CDialog * FUN_10008170(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038627;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ee,(CWnd *)0x0);
  local_4 = 0;
  *(undefined ***)param_1 = DLG_PAGE6::vftable;
  FUN_10004300((CWnd *)(param_1 + 0x74));
  local_4._0_1_ = 1;
  FUN_10004300((CWnd *)(param_1 + 200));
  local_4._0_1_ = 2;
  FUN_10004300((CWnd *)(param_1 + 0x11c));
  local_4._0_1_ = 3;
  FUN_10004300((CWnd *)(param_1 + 0x170));
  local_4._0_1_ = 4;
  FUN_10004300((CWnd *)(param_1 + 0x1c4));
  local_4._0_1_ = 5;
  FUN_10004300((CWnd *)(param_1 + 0x218));
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_10004300((CWnd *)(param_1 + 0x26c));
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10008240  FUN_10008240  size=30 ===== */

CDialog * __thiscall FUN_10008240(void *this,byte param_1)

{
  FUN_10008260(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10008260  FUN_10008260  size=190 ===== */

void __fastcall FUN_10008260(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_10038307;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = DLG_PAGE6::vftable;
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



/* ===== 10008320  FUN_10008320  size=136 ===== */

void __thiscall FUN_10008320(void *this,CDataExchange *param_1)

{
  DDX_Control(param_1,0x7d1,(CWnd *)((int)this + 0x74));
  DDX_Control(param_1,0x7d4,(CWnd *)((int)this + 200));
  DDX_Control(param_1,0x7da,(CWnd *)((int)this + 0x11c));
  DDX_Control(param_1,0x7dd,(CWnd *)((int)this + 0x1c4));
  DDX_Control(param_1,0x7e0,(CWnd *)((int)this + 0x218));
  DDX_Control(param_1,0x7e3,(CWnd *)((int)this + 0x26c));
  DDX_Control(param_1,0x7e6,(CWnd *)((int)this + 0x170));
  return;
}



/* ===== 100083b0  FUN_100083b0  size=6 ===== */

undefined ** FUN_100083b0(void)

{
  return &PTR_FUN_10040d50;
}



/* ===== 100083c0  FUN_100083c0  size=108 ===== */

undefined4 __fastcall FUN_100083c0(CDialog *param_1)

{
  undefined2 *lpAddress;
  DWORD local_8;
  DWORD local_4;
  
  CDialog::OnInitDialog(param_1);
  SendMessageW(*(HWND *)(param_1 + 0x94),0xf1,1,0);
  lpAddress = *(undefined2 **)(DAT_1006b718 + 0xac);
  VirtualProtect(lpAddress,2,0x40,&local_8);
  *lpAddress = 0xe990;
  VirtualProtect(lpAddress,2,local_8,&local_4);
  return 1;
}



/* ===== 10008430  FUN_10008430  size=444 ===== */

void FUN_10008430(void)

{
  undefined1 *puVar1;
  int in_EAX;
  UINT UVar2;
  UINT UVar3;
  DWORD local_8;
  DWORD local_4;
  
  UVar2 = GetPrivateProfileIntW(L"Other",L"Option1",1,*(LPCWSTR *)(DAT_1006b718 + 800));
  UVar3 = SendMessageW(*(HWND *)(in_EAX + 0x94),0xf0,0,0);
  if (UVar3 != UVar2) {
    SendMessageW(*(HWND *)(in_EAX + 0x94),0xf1,UVar2,0);
    FUN_1000f540(UVar2 != 0);
  }
  UVar2 = GetPrivateProfileIntW(L"Other",L"Option5",0,*(LPCWSTR *)(DAT_1006b718 + 800));
  UVar3 = SendMessageW(*(HWND *)(in_EAX + 0x238),0xf0,0,0);
  if (UVar3 != UVar2) {
    SendMessageW(*(HWND *)(in_EAX + 0x238),0xf1,UVar2,0);
    FUN_1000f660(UVar2 != 0);
  }
  UVar2 = GetPrivateProfileIntW(L"Other",L"Option6",0,*(LPCWSTR *)(DAT_1006b718 + 800));
  UVar3 = SendMessageW(*(HWND *)(in_EAX + 0x28c),0xf0,0,0);
  if (UVar3 != UVar2) {
    SendMessageW(*(HWND *)(in_EAX + 0x28c),0xf1,UVar2,0);
    FUN_1000f5d0(UVar2 != 0);
  }
  UVar2 = GetPrivateProfileIntW(L"Other",L"Option7",0,*(LPCWSTR *)(DAT_1006b718 + 800));
  UVar3 = SendMessageW(*(HWND *)(in_EAX + 400),0xf0,0,0);
  if (UVar3 != UVar2) {
    SendMessageW(*(HWND *)(in_EAX + 400),0xf1,UVar2,0);
    if (UVar2 != 0) {
      puVar1 = *(undefined1 **)(DAT_1006b718 + 0xbc);
      VirtualProtect(puVar1,1,0x40,&local_8);
      *puVar1 = 0xeb;
      VirtualProtect(puVar1,1,local_8,&local_4);
      return;
    }
    puVar1 = *(undefined1 **)(DAT_1006b718 + 0xbc);
    VirtualProtect(puVar1,1,0x40,&local_8);
    *puVar1 = 0x74;
    VirtualProtect(puVar1,1,local_8,&local_4);
  }
  return;
}



/* ===== 100085f0  FUN_100085f0  size=588 ===== */

void FUN_100085f0(void)

{
  CWnd *unaff_ESI;
  LPCWSTR local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_10004270((int *)&local_10);
  local_4 = 0;
  SendMessageW(*(HWND *)(unaff_ESI + 0x94),0xf0,0,0);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Other",L"Option1",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  SendMessageW(*(HWND *)(unaff_ESI + 0xe8),0xf0,0,0);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Other",L"Option2",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  SendMessageW(*(HWND *)(unaff_ESI + 0x13c),0xf0,0,0);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Other",L"Option3",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  SendMessageW(*(HWND *)(unaff_ESI + 0x1e4),0xf0,0,0);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Other",L"Option4",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  SendMessageW(*(HWND *)(unaff_ESI + 0x238),0xf0,0,0);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Other",L"Option5",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  SendMessageW(*(HWND *)(unaff_ESI + 0x28c),0xf0,0,0);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Other",L"Option6",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  SendMessageW(*(HWND *)(unaff_ESI + 400),0xf0,0,0);
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Other",L"Option7",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  local_4 = 0xffffffff;
  FUN_1000fd30((int *)&local_10);
  ExceptionList = local_c;
  return;
}



/* ===== 100088f0  fn  size=1 ===== */

void fn(void)

{
                    /* 0x88f0  1  fn */
  return;
}



/* ===== 10008900  FUN_10008900  size=147 ===== */

void __fastcall FUN_10008900(int param_1)

{
  undefined4 *lpAddress;
  int iVar1;
  LRESULT LVar2;
  DWORD local_c;
  DWORD local_8;
  uint local_4;
  
  local_4 = DAT_1004bd50 ^ (uint)&local_c;
  LVar2 = SendMessageW(*(HWND *)(param_1 + 0x238),0xf0,0,0);
  iVar1 = DAT_1006b718;
  if (LVar2 == 1) {
    FUN_1000f660('\x01');
    __security_check_cookie(local_4 ^ (uint)&local_c);
    return;
  }
  lpAddress = *(undefined4 **)(DAT_1006b718 + 0xa8);
  VirtualProtect(lpAddress,6,0x40,&local_c);
  *lpAddress = *(undefined4 *)(iVar1 + 0x343);
  *(undefined2 *)(lpAddress + 1) = *(undefined2 *)(iVar1 + 0x347);
  VirtualProtect(lpAddress,6,local_c,&local_8);
  __security_check_cookie(local_4 ^ (uint)&local_c);
  return;
}



/* ===== 10008ae0  FUN_10008ae0  size=6 ===== */

undefined ** FUN_10008ae0(void)

{
  return &PTR_s_DLG_PAGE7_10040f4c;
}



/* ===== 10008af0  FUN_10008af0  size=297 ===== */

CDialog * FUN_10008af0(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1003993c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CDialog::CDialog(param_1,0x3ef,(CWnd *)0x0);
  local_4 = 0;
  *(undefined ***)param_1 = DLG_PAGE7::vftable;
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
  FUN_10001c80(param_1 + 0xbc,(short *)&DAT_1003fc40);
  local_4._0_1_ = 1;
  FUN_10001c80(param_1 + 0xc0,(short *)&DAT_1003fc40);
  local_4._0_1_ = 2;
  FUN_10001c80(param_1 + 0xc4,(short *)&DAT_1003fc40);
  local_4._0_1_ = 3;
  FUN_10001c80(param_1 + 200,(short *)&DAT_1003fc40);
  local_4._0_1_ = 4;
  FUN_10001c80(param_1 + 0xcc,(short *)&DAT_1003fc40);
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_10001c80(param_1 + 0xd0,(short *)&DAT_1003fc40);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10008c20  FUN_10008c20  size=30 ===== */

CDialog * __thiscall FUN_10008c20(void *this,byte param_1)

{
  FUN_10008c40(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10008c40  FUN_10008c40  size=177 ===== */

void __fastcall FUN_10008c40(CDialog *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_100388fc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = DLG_PAGE7::vftable;
  local_4 = 5;
  FUN_1000fd30((int *)(param_1 + 0xd0));
  local_4._0_1_ = 4;
  FUN_1000fd30((int *)(param_1 + 0xcc));
  local_4._0_1_ = 3;
  FUN_1000fd30((int *)(param_1 + 200));
  local_4._0_1_ = 2;
  FUN_1000fd30((int *)(param_1 + 0xc4));
  local_4._0_1_ = 1;
  FUN_1000fd30((int *)(param_1 + 0xc0));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_1000fd30((int *)(param_1 + 0xbc));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10008d00  FUN_10008d00  size=355 ===== */

void __thiscall FUN_10008d00(void *this,CDataExchange *param_1)

{
  DDX_Check(param_1,0x7d1,(int *)((int)this + 0x8c));
  DDX_Check(param_1,0x7d4,(int *)((int)this + 0x90));
  DDX_Check(param_1,0x7da,(int *)((int)this + 0x94));
  DDX_Check(param_1,0x7dd,(int *)((int)this + 0x98));
  DDX_Check(param_1,0x7e0,(int *)((int)this + 0x9c));
  DDX_Check(param_1,0x7e3,(int *)((int)this + 0xa0));
  DDX_Text(param_1,0x7d2,(undefined4 *)((int)this + 0xa4));
  DDX_Text(param_1,0x7d5,(undefined4 *)((int)this + 0xa8));
  DDX_Text(param_1,0x7db,(undefined4 *)((int)this + 0xac));
  DDX_Text(param_1,0x7de,(undefined4 *)((int)this + 0xb0));
  DDX_Text(param_1,0x7e1,(undefined4 *)((int)this + 0xb4));
  DDX_Text(param_1,0x7e4,(undefined4 *)((int)this + 0xb8));
  DDX_Text(param_1,0x7e7,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0xbc))
  ;
  DDX_Text(param_1,0x7e9,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0xc0))
  ;
  DDX_Text(param_1,0x7df,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0xc4))
  ;
  DDX_Text(param_1,0x7e2,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 200));
  DDX_Text(param_1,0x7e5,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0xcc))
  ;
  DDX_Text(param_1,0x7e6,
           (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)((int)this + 0xd0))
  ;
  DDX_Check(param_1,0x7d6,(int *)((int)this + 0xd4));
  return;
}



/* ===== 10008e70  FUN_10008e70  size=6 ===== */

undefined ** FUN_10008e70(void)

{
  return &PTR_FUN_100411f0;
}



/* ===== 10008e80  FUN_10008e80  size=34 ===== */

undefined4 __fastcall FUN_10008e80(CDialog *param_1)

{
  CDialog::OnInitDialog(param_1);
  SetTimer(*(HWND *)(param_1 + 0x20),7,1000,(TIMERPROC)0x0);
  return 1;
}



/* ===== 10008eb0  FUN_10008eb0  size=2043 ===== */

void FUN_10008eb0(void)

{
  LPCWSTR pWVar1;
  int iVar2;
  UINT UVar3;
  size_t sVar4;
  undefined4 uVar5;
  wchar_t *extraout_ECX;
  CStringData *extraout_ECX_00;
  wchar_t *extraout_ECX_01;
  CStringData *extraout_ECX_02;
  wchar_t *extraout_ECX_03;
  CStringData *extraout_ECX_04;
  wchar_t *extraout_ECX_05;
  CStringData *extraout_ECX_06;
  wchar_t *extraout_ECX_07;
  CStringData *extraout_ECX_08;
  wchar_t *extraout_ECX_09;
  CStringData *extraout_ECX_10;
  CWnd *unaff_ESI;
  CStringData *pCVar6;
  wchar_t *pwVar7;
  CStringArray *pCVar8;
  LPWSTR local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  CStringArray local_20 [4];
  undefined4 *local_1c;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100398c0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(unaff_ESI + 0x74) = 0;
  *(undefined4 *)(unaff_ESI + 0x78) = 0;
  *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  *(undefined4 *)(unaff_ESI + 0x80) = 0;
  *(undefined4 *)(unaff_ESI + 0x84) = 0;
  *(undefined4 *)(unaff_ESI + 0x88) = 0;
  FUN_10004270((int *)&local_2c);
  local_4 = 0;
  FUN_1001a66d((undefined4 *)local_20);
  local_4 = CONCAT31(local_4._1_3_,1);
  UVar3 = GetPrivateProfileIntW(L"Timer",L"Enable",0,*(LPCWSTR *)(DAT_1006b718 + 800));
  iVar2 = DAT_1006b718;
  *(UINT *)(unaff_ESI + 0xd4) = UVar3;
  pWVar1 = *(LPCWSTR *)(iVar2 + 800);
  if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
  }
  GetPrivateProfileStringW(L"Timer",L"Timer1",L"0,5,",local_2c,200,pWVar1);
  sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
  if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
    *(size_t *)(local_2c + -6) = sVar4;
    local_2c[sVar4] = L'\0';
    CStringArray::SetSize(local_20,0,-1);
    pCVar8 = local_20;
    local_28 = &stack0xffffffbc;
    pwVar7 = extraout_ECX;
    FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
    local_4._0_1_ = 2;
    local_24 = &stack0xffffffb8;
    pCVar6 = extraout_ECX_00;
    FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_10005000(pCVar6,pwVar7,pCVar8);
    if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    uVar5 = FUN_10021995((wchar_t *)*local_1c);
    *(undefined4 *)(unaff_ESI + 0x8c) = uVar5;
    if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    uVar5 = FUN_10021995((wchar_t *)local_1c[1]);
    *(undefined4 *)(unaff_ESI + 0xa4) = uVar5;
    if (local_18 < 3) {
      FUN_10003cb0(unaff_ESI + 0xbc,"");
    }
    else {
      FID_conflict_operator_(unaff_ESI + 0xbc,local_1c + 2);
    }
    pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
    if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
      ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
    }
    GetPrivateProfileStringW(L"Timer",L"Timer2",L"0,5,",local_2c,200,pWVar1);
    sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
    if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
      *(size_t *)(local_2c + -6) = sVar4;
      local_2c[sVar4] = L'\0';
      CStringArray::SetSize(local_20,0,-1);
      pCVar8 = local_20;
      local_24 = &stack0xffffffbc;
      pwVar7 = extraout_ECX_01;
      FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
      local_4._0_1_ = 4;
      local_28 = &stack0xffffffb8;
      pCVar6 = extraout_ECX_02;
      FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_10005000(pCVar6,pwVar7,pCVar8);
      if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_10019ed5();
      }
      uVar5 = FUN_10021995((wchar_t *)*local_1c);
      *(undefined4 *)(unaff_ESI + 0x90) = uVar5;
      if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
        FUN_10019ed5();
      }
      uVar5 = FUN_10021995((wchar_t *)local_1c[1]);
      *(undefined4 *)(unaff_ESI + 0xa8) = uVar5;
      if (local_18 < 3) {
        FUN_10003cb0(unaff_ESI + 0xc0,"");
      }
      else {
        FID_conflict_operator_(unaff_ESI + 0xc0,local_1c + 2);
      }
      pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
      if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
        ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
      }
      GetPrivateProfileStringW(L"Timer",L"Timer3",L"0,5,",local_2c,200,pWVar1);
      sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
      if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
        *(size_t *)(local_2c + -6) = sVar4;
        local_2c[sVar4] = L'\0';
        CStringArray::SetSize(local_20,0,-1);
        pCVar8 = local_20;
        local_24 = &stack0xffffffbc;
        pwVar7 = extraout_ECX_03;
        FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
        local_4._0_1_ = 6;
        local_28 = &stack0xffffffb8;
        pCVar6 = extraout_ECX_04;
        FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_10005000(pCVar6,pwVar7,pCVar8);
        if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_10019ed5();
        }
        uVar5 = FUN_10021995((wchar_t *)*local_1c);
        *(undefined4 *)(unaff_ESI + 0x94) = uVar5;
        if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_10019ed5();
        }
        uVar5 = FUN_10021995((wchar_t *)local_1c[1]);
        *(undefined4 *)(unaff_ESI + 0xac) = uVar5;
        if (local_18 < 3) {
          FUN_10003cb0(unaff_ESI + 0xc4,"");
        }
        else {
          FID_conflict_operator_(unaff_ESI + 0xc4,local_1c + 2);
        }
        pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
        if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
          ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
        }
        GetPrivateProfileStringW(L"Timer",L"Timer4",L"0,5,",local_2c,200,pWVar1);
        sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
        if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
          *(size_t *)(local_2c + -6) = sVar4;
          local_2c[sVar4] = L'\0';
          CStringArray::SetSize(local_20,0,-1);
          pCVar8 = local_20;
          local_24 = &stack0xffffffbc;
          pwVar7 = extraout_ECX_05;
          FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
          local_4._0_1_ = 8;
          local_28 = &stack0xffffffb8;
          pCVar6 = extraout_ECX_06;
          FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
          local_4 = CONCAT31(local_4._1_3_,1);
          FUN_10005000(pCVar6,pwVar7,pCVar8);
          if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_10019ed5();
          }
          uVar5 = FUN_10021995((wchar_t *)*local_1c);
          *(undefined4 *)(unaff_ESI + 0x98) = uVar5;
          if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
            FUN_10019ed5();
          }
          uVar5 = FUN_10021995((wchar_t *)local_1c[1]);
          *(undefined4 *)(unaff_ESI + 0xb0) = uVar5;
          if (local_18 < 3) {
            FUN_10003cb0(unaff_ESI + 200,"");
          }
          else {
            FID_conflict_operator_(unaff_ESI + 200,local_1c + 2);
          }
          pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
          if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
            ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
          }
          GetPrivateProfileStringW(L"Timer",L"Timer5",L"0,5,",local_2c,200,pWVar1);
          sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
          if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
            *(size_t *)(local_2c + -6) = sVar4;
            local_2c[sVar4] = L'\0';
            CStringArray::SetSize(local_20,0,-1);
            pCVar8 = local_20;
            local_24 = &stack0xffffffbc;
            pwVar7 = extraout_ECX_07;
            FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
            local_4._0_1_ = 10;
            local_28 = &stack0xffffffb8;
            pCVar6 = extraout_ECX_08;
            FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
            local_4 = CONCAT31(local_4._1_3_,1);
            FUN_10005000(pCVar6,pwVar7,pCVar8);
            if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
              FUN_10019ed5();
            }
            uVar5 = FUN_10021995((wchar_t *)*local_1c);
            *(undefined4 *)(unaff_ESI + 0x9c) = uVar5;
            if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
              FUN_10019ed5();
            }
            uVar5 = FUN_10021995((wchar_t *)local_1c[1]);
            *(undefined4 *)(unaff_ESI + 0xb4) = uVar5;
            if (local_18 < 3) {
              FUN_10003cb0(unaff_ESI + 0xcc,"");
            }
            else {
              FID_conflict_operator_(unaff_ESI + 0xcc,local_1c + 2);
            }
            pWVar1 = *(LPCWSTR *)(DAT_1006b718 + 800);
            if ((int)(*(int *)(local_2c + -4) - 200U | 1U - *(int *)(local_2c + -2)) < 0) {
              ATL::CSimpleStringT<char,0>::PrepareWrite2((CSimpleStringT<char,0> *)&local_2c,200);
            }
            GetPrivateProfileStringW(L"Timer",L"Timer6",L"0,5,",local_2c,200,pWVar1);
            sVar4 = _wcsnlen(local_2c,*(size_t *)(local_2c + -4));
            if ((-1 < (int)sVar4) && ((int)sVar4 <= *(int *)(local_2c + -4))) {
              *(size_t *)(local_2c + -6) = sVar4;
              local_2c[sVar4] = L'\0';
              CStringArray::SetSize(local_20,0,-1);
              pCVar8 = local_20;
              local_24 = &stack0xffffffbc;
              pwVar7 = extraout_ECX_09;
              FUN_10001c80(&stack0xffffffbc,(short *)&DAT_1003fefc);
              local_4._0_1_ = 0xc;
              local_28 = &stack0xffffffb8;
              pCVar6 = extraout_ECX_10;
              FUN_10004000(&stack0xffffffb8,(int *)&local_2c);
              local_4 = CONCAT31(local_4._1_3_,1);
              FUN_10005000(pCVar6,pwVar7,pCVar8);
              if (local_18 < 1) {
                    /* WARNING: Subroutine does not return */
                FUN_10019ed5();
              }
              uVar5 = FUN_10021995((wchar_t *)*local_1c);
              *(undefined4 *)(unaff_ESI + 0xa0) = uVar5;
              if (local_18 < 2) {
                    /* WARNING: Subroutine does not return */
                FUN_10019ed5();
              }
              uVar5 = FUN_10021995((wchar_t *)local_1c[1]);
              *(undefined4 *)(unaff_ESI + 0xb8) = uVar5;
              if (local_18 < 3) {
                FUN_10003cb0(unaff_ESI + 0xd0,"");
              }
              else {
                FID_conflict_operator_(unaff_ESI + 0xd0,local_1c + 2);
              }
              CWnd::UpdateData(unaff_ESI,0);
              local_4 = local_4 & 0xffffff00;
              CStringArray::~CStringArray(local_20);
              local_4 = 0xffffffff;
              FUN_1000fd30((int *)&local_2c);
              ExceptionList = local_c;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 100096b0  FUN_100096b0  size=578 ===== */

void FUN_100096b0(void)

{
  CWnd *unaff_ESI;
  LPCWSTR local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038ff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWnd::UpdateData(unaff_ESI,1);
  FUN_10004270((int *)&local_10);
  local_4 = 0;
  FUN_10003c60(L"%d");
  WritePrivateProfileStringW(L"Timer",L"Enable",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"Timer",L"Timer1",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"Timer",L"Timer2",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"Timer",L"Timer3",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"Timer",L"Timer4",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"Timer",L"Timer5",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_10);
  FUN_10003c60(L"%d,%d,%s");
  WritePrivateProfileStringW(L"Timer",L"Timer6",local_10,*(LPCWSTR *)(DAT_1006b718 + 800));
  local_4 = 0xffffffff;
  FUN_1000fd30((int *)&local_10);
  ExceptionList = local_c;
  return;
}



/* ===== 10009900  FUN_10009900  size=729 ===== */

void __thiscall FUN_10009900(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  wchar_t *extraout_ECX;
  wchar_t *extraout_ECX_00;
  wchar_t *extraout_ECX_01;
  wchar_t *extraout_ECX_02;
  wchar_t *extraout_ECX_03;
  wchar_t *extraout_ECX_04;
  wchar_t *extraout_ECX_05;
  wchar_t *extraout_ECX_06;
  wchar_t *extraout_ECX_07;
  wchar_t *extraout_ECX_08;
  wchar_t *pwVar3;
  wchar_t *extraout_ECX_09;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039830;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((param_1 == 7) && (*(int *)(DAT_1006b718 + 0x104) != 0)) && (*(int *)((int)this + 0xd4) != 0)
     ) {
    pwVar3 = this;
    if ((*(int *)((int)this + 0x8c) != 0) &&
       (*(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + 1,
       *(uint *)((int)this + 0xa4) <= *(uint *)((int)this + 0x74))) {
      FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xbc));
      local_4 = 0xffffffff;
      iVar2 = FUN_10009ee0(pwVar3);
      pwVar3 = extraout_ECX;
      if (iVar2 != 0) {
        FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xbc));
        local_4 = 0xffffffff;
        cVar1 = FUN_1000c240(pwVar3);
        pwVar3 = extraout_ECX_00;
        if (cVar1 != '\0') {
          *(undefined4 *)((int)this + 0x74) = 0;
        }
      }
    }
    if ((*(int *)((int)this + 0x90) != 0) &&
       (*(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + 1,
       *(uint *)((int)this + 0xa8) <= *(uint *)((int)this + 0x78))) {
      FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xc0));
      local_4 = 0xffffffff;
      iVar2 = FUN_10009ee0(pwVar3);
      pwVar3 = extraout_ECX_01;
      if (iVar2 != 0) {
        FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xc0));
        local_4 = 0xffffffff;
        cVar1 = FUN_1000c240(pwVar3);
        pwVar3 = extraout_ECX_02;
        if (cVar1 != '\0') {
          *(undefined4 *)((int)this + 0x78) = 0;
        }
      }
    }
    if ((*(int *)((int)this + 0x94) != 0) &&
       (*(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + 1,
       *(uint *)((int)this + 0xac) <= *(uint *)((int)this + 0x7c))) {
      FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xc4));
      local_4 = 0xffffffff;
      iVar2 = FUN_10009ee0(pwVar3);
      pwVar3 = extraout_ECX_03;
      if (iVar2 != 0) {
        FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xc4));
        local_4 = 0xffffffff;
        cVar1 = FUN_1000c240(pwVar3);
        pwVar3 = extraout_ECX_04;
        if (cVar1 != '\0') {
          *(undefined4 *)((int)this + 0x7c) = 0;
        }
      }
    }
    if ((*(int *)((int)this + 0x98) != 0) &&
       (*(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + 1,
       *(uint *)((int)this + 0xb0) <= *(uint *)((int)this + 0x80))) {
      FUN_10004000(&stack0xffffffdc,(int *)((int)this + 200));
      local_4 = 0xffffffff;
      iVar2 = FUN_10009ee0(pwVar3);
      pwVar3 = extraout_ECX_05;
      if (iVar2 != 0) {
        FUN_10004000(&stack0xffffffdc,(int *)((int)this + 200));
        local_4 = 0xffffffff;
        cVar1 = FUN_1000c240(pwVar3);
        pwVar3 = extraout_ECX_06;
        if (cVar1 != '\0') {
          *(undefined4 *)((int)this + 0x80) = 0;
        }
      }
    }
    if ((*(int *)((int)this + 0x9c) != 0) &&
       (*(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + 1,
       *(uint *)((int)this + 0xb4) <= *(uint *)((int)this + 0x84))) {
      FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xcc));
      local_4 = 0xffffffff;
      iVar2 = FUN_10009ee0(pwVar3);
      pwVar3 = extraout_ECX_07;
      if (iVar2 != 0) {
        FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xcc));
        local_4 = 0xffffffff;
        cVar1 = FUN_1000c240(pwVar3);
        pwVar3 = extraout_ECX_08;
        if (cVar1 != '\0') {
          *(undefined4 *)((int)this + 0x84) = 0;
        }
      }
    }
    if ((*(int *)((int)this + 0xa0) != 0) &&
       (*(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1,
       *(uint *)((int)this + 0xb8) <= *(uint *)((int)this + 0x88))) {
      FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xd0));
      local_4 = 0xffffffff;
      iVar2 = FUN_10009ee0(pwVar3);
      if (iVar2 != 0) {
        pwVar3 = extraout_ECX_09;
        FUN_10004000(&stack0xffffffdc,(int *)((int)this + 0xd0));
        local_4 = 0xffffffff;
        cVar1 = FUN_1000c240(pwVar3);
        if (cVar1 != '\0') {
          *(undefined4 *)((int)this + 0x88) = 0;
        }
      }
    }
  }
  CWnd::Default(this);
  ExceptionList = local_c;
  return;
}



/* ===== 10009c70  FUN_10009c70  size=96 ===== */

void __fastcall FUN_10009c70(wchar_t *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100397a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[0x3a] = L'\0';
  param_1[0x3b] = L'\0';
  FUN_10004000(&stack0xffffffe8,(int *)(param_1 + 0x5e));
  local_4 = 0xffffffff;
  FUN_1000c240(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10009cd0  FUN_10009cd0  size=96 ===== */

void __fastcall FUN_10009cd0(wchar_t *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100397a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[0x3c] = L'\0';
  param_1[0x3d] = L'\0';
  FUN_10004000(&stack0xffffffe8,(int *)(param_1 + 0x60));
  local_4 = 0xffffffff;
  FUN_1000c240(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10009d30  FUN_10009d30  size=96 ===== */

void __fastcall FUN_10009d30(wchar_t *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100397a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[0x3e] = L'\0';
  param_1[0x3f] = L'\0';
  FUN_10004000(&stack0xffffffe8,(int *)(param_1 + 0x62));
  local_4 = 0xffffffff;
  FUN_1000c240(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10009d90  FUN_10009d90  size=99 ===== */

void __fastcall FUN_10009d90(wchar_t *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100397a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[0x40] = L'\0';
  param_1[0x41] = L'\0';
  FUN_10004000(&stack0xffffffe8,(int *)(param_1 + 100));
  local_4 = 0xffffffff;
  FUN_1000c240(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10009e00  FUN_10009e00  size=99 ===== */

void __fastcall FUN_10009e00(wchar_t *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100397a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[0x42] = L'\0';
  param_1[0x43] = L'\0';
  FUN_10004000(&stack0xffffffe8,(int *)(param_1 + 0x66));
  local_4 = 0xffffffff;
  FUN_1000c240(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10009e70  FUN_10009e70  size=99 ===== */

void __fastcall FUN_10009e70(wchar_t *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100397a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[0x44] = L'\0';
  param_1[0x45] = L'\0';
  FUN_10004000(&stack0xffffffe8,(int *)(param_1 + 0x68));
  local_4 = 0xffffffff;
  FUN_1000c240(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10009ee0  FUN_10009ee0  size=403 ===== */

undefined4 FUN_10009ee0(wchar_t *param_1)

{
  int *piVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *extraout_ECX;
  uint uVar4;
  int local_2c;
  undefined1 *local_28;
  int local_24 [6];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_10038f88;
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
    pwVar2 = _wcsstr(param_1,L"/M");
    if ((pwVar2 != (wchar_t *)0x0) && (iVar3 = (int)pwVar2 - (int)param_1 >> 1, 0 < iVar3)) {
      FUN_10003e20(&param_1,&local_2c,iVar3);
      local_4._0_1_ = 1;
      local_28 = &stack0xffffffcc;
      pwVar2 = extraout_ECX;
      FUN_10004000(&stack0xffffffcc,&local_2c);
      local_4._0_1_ = 1;
      iVar3 = FUN_1000dfa0(DAT_1006b718,pwVar2);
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



/* ===== 1000a14a  FUN_1000a14a  size=28 ===== */

void __fastcall FUN_1000a14a(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puStack00000008;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined1 *puStack0000001c;
  
  puStack0000001c = &stack0x00000020;
  puStack00000008 = (undefined1 *)&stack0x0000001c;
  uStack00000010 = param_2;
  uStack00000014 = param_1;
  uStack00000018 = param_1;
  FUN_10073624((char)param_1,param_2);
  FUN_10073b01(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 1000a166  FUN_1000a166  size=17 ===== */

void FUN_1000a166(void)

{
  code *pcVar1;
  undefined4 in_EAX;
  ushort uVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 in_EDX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  
  *unaff_EBP = in_EAX;
  iVar3 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  iVar3 = unaff_EBX * 4 + 0x258367b5;
  uVar2 = (ushort)iVar3 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
  if (POPCOUNT((uint)&stack0x00000004 & 0xff) != '\0') {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar3 >> 8),(char)uVar2 << 1),in_EDX);
    return;
  }
  iVar3 = (iVar3 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe8);
  FUN_1007251c(CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(0xe7,(char)iVar3)),in_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000a183  FUN_1000a183  size=23 ===== */

void __fastcall FUN_1000a183(uint param_1,undefined4 param_2)

{
  FUN_10072e75(param_1 >> 0xb | param_1 << 0x15);
  return;
}



/* ===== 1000a1b2  thunk_FUN_10072f6a  size=6 ===== */

void __fastcall thunk_FUN_10072f6a(int param_1,undefined4 param_2)

{
  FUN_10072f6a(param_1,param_2);
  return;
}



/* ===== 1000a203  FUN_1000a203  size=17 ===== */

void FUN_1000a203(void)

{
  return;
}



/* ===== 1000a229  thunk_FUN_1007280b  size=5 ===== */

void thunk_FUN_1007280b(void)

{
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  *unaff_EBP = in_stack_00000028;
  FUN_100721ca(in_stack_00000030,in_stack_00000034,in_stack_00000038);
  return;
}



/* ===== 1000a22e  FUN_1000a22e  size=10 ===== */

/* WARNING: Variable defined which should be unmapped: param_3 */
/* WARNING: Variable defined which should be unmapped: param_5 */
/* WARNING: Variable defined which should be unmapped: param_4 */

void FUN_1000a22e(undefined4 param_1,undefined4 param_2,byte param_3,undefined4 param_4,
                 undefined4 param_5)

{
  code *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined2 extraout_var;
  int iVar5;
  int extraout_ECX_01;
  ushort uVar6;
  undefined1 *unaff_ESI;
  undefined8 uVar7;
  undefined4 unaff_retaddr;
  undefined4 *puStack00000018;
  undefined1 *puStack0000001c;
  uint uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  
  FUN_10072aee(unaff_retaddr,param_1);
  FUN_10072e23(extraout_ECX);
  LOCK();
  UNLOCK();
  uVar3 = (uint)param_3;
  uVar6 = (ushort)(char)((uint)extraout_ECX_00 >> 0x18);
  puVar2 = (undefined4 *)CONCAT22((short)((uint)(extraout_ECX_00 + -0x7c52aa52) >> 0x10),uVar6);
  uVar7 = FUN_1007305b();
  uStack00000024 = (undefined4)((ulonglong)uVar7 >> 0x20);
  *puVar2 = in_stack_0000002c;
  puStack0000001c = &stack0x00000030;
  cVar4 = (char)uVar7 + -1;
  uStack00000028 = CONCAT22(extraout_var,CONCAT11((cVar4 >> 7) + cVar4 + '\x01',cVar4));
  in_stack_0000002c = CONCAT31((int3)((ulonglong)uVar7 >> 8),*unaff_ESI);
  iVar5 = 0x1f;
  if (param_3 != 0) {
    for (; param_3 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  iVar5 = uVar3 * 4 + 0x258367b5;
  uVar6 = (ushort)iVar5 ^ 1 << (uVar6 & 0xf);
  iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),uVar6);
  puStack00000018 = puVar2;
  uStack00000020 = uVar3;
  if ((POPCOUNT((uint)&stack0x00000030 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar5 >> 8),(char)uVar6 << 1),uStack00000024);
    return;
  }
  iVar5 = (iVar5 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &param_5);
  in_stack_0000002c = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(0xe7,(char)iVar5)),uStack00000024);
  if (extraout_ECX_01 == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000a238  FUN_1000a238  size=51 ===== */

/* WARNING: Variable defined which should be unmapped: param_1 */

void __thiscall FUN_1000a238(void *this,byte param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  undefined2 extraout_var;
  int iVar5;
  int extraout_ECX;
  undefined4 extraout_EDX;
  ushort uVar6;
  undefined4 *puStack00000010;
  undefined1 *puStack00000014;
  uint uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  
  LOCK();
  UNLOCK();
  uVar3 = (uint)param_1;
  uVar6 = (ushort)(char)((uint)this >> 0x18);
  puVar2 = (undefined4 *)CONCAT22((short)((uint)((int)this + -0x7c52aa52) >> 0x10),uVar6);
  cVar4 = FUN_1007305b();
  *puVar2 = in_stack_00000024;
  puStack00000014 = &stack0x00000028;
  cVar4 = cVar4 + -1;
  uStack00000020 = CONCAT22(extraout_var,CONCAT11((cVar4 >> 7) + cVar4 + '\x01',cVar4));
  iVar5 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  iVar5 = uVar3 * 4 + 0x258367b5;
  uVar6 = (ushort)iVar5 ^ 1 << (uVar6 & 0xf);
  iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),uVar6);
  puStack00000010 = puVar2;
  uStack00000018 = uVar3;
  uStack0000001c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000028 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar5 >> 8),(char)uVar6 << 1),extraout_EDX);
    return;
  }
  iVar5 = (iVar5 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000000c);
  FUN_1007251c(CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(0xe7,(char)iVar5)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000a26b  FUN_1000a26b  size=17 ===== */

void __fastcall FUN_1000a26b(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char in_AL;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined1 *puStack00000018;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  
  *unaff_EBP = in_stack_00000028;
  puStack00000018 = &stack0x0000002c;
  cVar2 = in_AL + -1;
  uStack00000024 =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000020 = param_2;
  if ((POPCOUNT((uint)&stack0x0000002c & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000010);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000a3cb  FUN_1000a3cb  size=6 ===== */

void FUN_1000a3cb(void)

{
  FUN_10072be2();
  return;
}



/* ===== 1000a3d1  FUN_1000a3d1  size=6 ===== */

void __fastcall FUN_1000a3d1(char param_1,undefined4 param_2)

{
  code *pcVar1;
  
  FUN_1000b46b(param_1,param_2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 1000a3e0  FUN_1000a3e0  size=341 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000a3e0(void)

{
  char cVar1;
  int iVar2;
  HMODULE hModule;
  int iVar3;
  char *pcVar4;
  LPCWSTR unaff_EDI;
  undefined4 uStackY_420;
  char *pcVar5;
  char local_408 [1024];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (_DAT_00762790 == 0xc6dcfd) {
    DAT_1006b74c = 0x611604;
  }
  else if (_DAT_0076a790 == 0xc6dcfd) {
    DAT_1006b74c = 0x615054;
  }
  pcVar5 = "??2@YAPAXI@Z";
  hModule = GetModuleHandleW(L"msvcr90.dll");
  DAT_1006b0c4 = GetProcAddress(hModule,pcVar5);
  if ((DAT_1006b74c != 0) && (DAT_1006b0c4 != (FARPROC)0x0)) {
    local_408[0] = '\0';
    _memset(local_408 + 1,0,0x3ff);
    if (unaff_EDI == (LPCWSTR)0x0) {
      pcVar5 = (char *)0x0;
    }
    else {
      iVar3 = lstrlenW(unaff_EDI);
      iVar3 = iVar3 + 1;
      if (iVar3 < 0x40000000) {
        iVar2 = iVar3 * -2;
        pcVar4 = local_408 + iVar2 + -8;
        pcVar4[0] = '\x03';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        *(int *)(local_408 + iVar2 + -0xc) = iVar3 * 2;
        *(LPCWSTR *)(local_408 + iVar2 + -0x10) = unaff_EDI;
        *(char **)(local_408 + iVar2 + -0x14) = local_408 + iVar2 + -4;
        *(undefined4 *)((int)&uStackY_420 + iVar2) = 0x1000a49e;
        pcVar5 = (char *)FUN_1000a5b0(*(LPSTR *)(local_408 + iVar2 + -0x14),
                                      *(LPCWSTR *)(local_408 + iVar2 + -0x10),
                                      *(int *)(local_408 + iVar2 + -0xc),
                                      *(UINT *)(local_408 + iVar2 + -8));
      }
      else {
        pcVar5 = (char *)0x0;
      }
    }
    _strcpy_s(local_408,0x400,pcVar5);
    pcVar5 = local_408;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _DAT_1006b750 = (char *)(*DAT_1006b0c4)();
    uStackY_420 = 0x1000a4e6;
    _strcpy_s(_DAT_1006b750,(rsize_t)(pcVar5 + (1 - (int)(local_408 + 1))),local_408);
    _DAT_1006b0c8 = DAT_1006b74c;
    FUN_10011830();
    GetCurrentThread();
    FUN_10011c30();
    FUN_10011cb0((int *)&DAT_1006b0c8,&DAT_1000a3a0);
    FUN_10011960();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1000a5b0  FUN_1000a5b0  size=62 ===== */

uint FUN_1000a5b0(LPSTR param_1,LPCWSTR param_2,int param_3,UINT param_4)

{
  int iVar1;
  
  if ((param_1 != (LPSTR)0x0) && (param_2 != (LPCWSTR)0x0)) {
    *param_1 = '\0';
    iVar1 = WideCharToMultiByte(param_4,0,param_2,-1,param_1,param_3,(LPCSTR)0x0,(LPBOOL)0x0);
    return -(uint)(iVar1 != 0) & (uint)param_1;
  }
  return 0;
}



/* ===== 1000a5f0  FUN_1000a5f0  size=380 ===== */

void FUN_1000a5f0(wchar_t *param_1,undefined4 param_2,undefined4 param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  HANDLE pvVar4;
  wchar_t *_Str1;
  uint unaff_retaddr;
  undefined4 uVar5;
  code **ppcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *local_420 [2];
  WCHAR local_418 [260];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if ((DAT_1006b754 < unaff_retaddr) && (unaff_retaddr < DAT_1006b758)) {
    pwVar1 = _wcsrchr(param_1,L'\\');
    _Str1 = param_1;
    if (pwVar1 != (wchar_t *)0x0) {
      _Str1 = pwVar1 + 1;
    }
    iVar2 = __wcsicmp(_Str1,L"MSCTF.dll");
    if (((iVar2 != 0) && (iVar2 = __wcsicmp(_Str1,L"uxtheme.dll"), iVar2 != 0)) &&
       (iVar2 = __wcsicmp(_Str1,L"dinput.dll"), iVar2 != 0)) {
      GetModuleFileNameW((HMODULE)0x0,local_210,0x104);
      pAVar3 = AfxGetModuleState();
      GetModuleFileNameW(*(HMODULE *)(pAVar3 + 8),local_418,0x104);
      iVar2 = __wcsicmp(local_418,param_1);
      if ((iVar2 != 0) && (iVar2 = __wcsicmp(local_210,param_1), iVar2 != 0)) {
LAB_1000a6f1:
        __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        return;
      }
    }
  }
  else if (DAT_1006bdec != (code *)0x0) {
    uVar8 = 0;
    uVar7 = 4;
    ppcVar6 = local_420;
    uVar5 = 9;
    local_420[0] = (code *)0x0;
    pvVar4 = GetCurrentThread();
    (*DAT_1006bdec)(pvVar4,uVar5,ppcVar6,uVar7,uVar8);
    if ((LoadLibraryA_exref == local_420[0]) || (LoadLibraryW_exref == local_420[0]))
    goto LAB_1000a6f1;
  }
  (*DAT_1006bdf0)(param_1,param_2,param_3);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1000a800  FUN_1000a800  size=256 ===== */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000a800(void)

{
  int unaff_EBP;
  FILE *local_8;
  
  FUN_1000a9b0();
  __wfopen_s(&local_8,(wchar_t *)&DAT_1006b768,L"rb");
  if (local_8 != (FILE *)0x0) {
    _fseek(local_8,0,2);
    DAT_1006b75c = _ftell(local_8);
    _fseek(local_8,0,0);
    DAT_1006b760 = (void *)(*DAT_1006b0cc)(DAT_1006b75c + 1);
    _fread(DAT_1006b760,DAT_1006b75c,1,local_8);
    _fclose(local_8);
    FUN_10010770(5);
    *(undefined1 *)((int)DAT_1006b760 + DAT_1006b75c) = 0;
    _memset(&DAT_1006b768,0,0x104);
  }
  *(size_t *)(unaff_EBP + -0x14) = DAT_1006b75c;
  *(void **)(*(int *)(unaff_EBP + -0x23c) + 8) = DAT_1006b760;
                    /* WARNING: Could not recover jumptable at 0x1000a8fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1006b970)();
  return;
}



/* ===== 1000a9b0  FUN_1000a9b0  size=107 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1000a9b0(void)

{
  DWORD Exchange;
  int iVar1;
  LONG LVar2;
  
  if (DAT_1006bdd4 == 0) {
    LVar2 = 0;
    Exchange = GetCurrentThreadId();
    LVar2 = InterlockedCompareExchange(&DAT_1006bdd4,Exchange,LVar2);
    if (LVar2 == 0) {
      DAT_1006bdd0 = 0;
      DAT_1006bde4 = 0;
      DAT_1006bde0 = 0;
      DAT_1006bdd8 = 0;
      _DAT_1006bddc = 0;
      FUN_10011470();
    }
  }
  GetCurrentThread();
  FUN_10011c30();
  FUN_10011f00((int *)&DAT_1006b0d0);
  iVar1 = FUN_10011960();
  return (bool)('\x01' - (iVar1 != 0));
}



/* ===== 1000aa20  FUN_1000aa20  size=63 ===== */

undefined4 __cdecl FUN_1000aa20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_retaddr;
  
  if (unaff_retaddr - 0x400001U < 0x2ffffe) {
    uVar1 = (*DAT_1006b0dc)(param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}



/* ===== 1000aae0  FUN_1000aae0  size=6 ===== */

undefined ** FUN_1000aae0(void)

{
  return &PTR_FUN_100414ac;
}



/* ===== 1000aaf0  FUN_1000aaf0  size=100 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1000aaf0(void)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CWinApp::CWinApp((CWinApp *)&DAT_1006bdf8,(wchar_t *)0x0);
  _DAT_1006bdf8 = CLH2App::vftable;
  ExceptionList = local_c;
  return &DAT_1006bdf8;
}



/* ===== 1000ab60  FUN_1000ab60  size=90 ===== */

undefined4 * __thiscall FUN_1000ab60(void *this,byte param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_10038598;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0xffffffff;
  FUN_1001c019(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  ExceptionList = puStack_8;
  return this;
}



/* ===== 1000ad30  FUN_1000ad30  size=120 ===== */

void FUN_1000ad30(void)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  uint local_4;
  
  puVar1 = DAT_1006b9ac;
  local_4 = DAT_1004bd50 ^ (uint)&local_14;
  local_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_7 = 0;
  uStack_6 = 0;
  GetTickCount();
  FUN_1000bb20(extraout_ECX,(char *)&local_14,"Lin%08X");
  *puVar1 = local_14;
  puVar1[1] = uStack_10;
  puVar1[2] = uStack_c;
  *(ushort *)(puVar1 + 3) = CONCAT11(uStack_7,uStack_8);
  *(undefined1 *)((int)puVar1 + 0xe) = uStack_6;
  __security_check_cookie(local_4 ^ (uint)&local_14);
  return;
}



/* ===== 1000adba  FUN_1000adba  size=10 ===== */

void __fastcall FUN_1000adba(char param_1,undefined4 param_2)

{
  FUN_1000b0d8(param_1,param_2);
  return;
}



/* ===== 1000adea  FUN_1000adea  size=105 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_1000adea(void)

{
  bool bVar1;
  short sVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  undefined4 in_EAX;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 in_ECX;
  uint uVar9;
  int iVar10;
  int extraout_ECX;
  undefined4 in_EDX;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  bool in_CF;
  byte in_AF;
  bool in_ZF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 *puStack00000020;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  
  puStack00000020 = &stack0x00000034;
  bVar4 = (byte)in_EAX;
  if (in_CF || in_ZF) {
    sVar2 = 0;
    if ((ushort)unaff_EBX != 0) {
      for (; ((ushort)unaff_EBX >> sVar2 & 1) == 0; sVar2 = sVar2 + 1) {
      }
    }
    bVar1 = 9 < (bVar4 & 0xf);
    uVar9 = (unaff_EDI + 0x40) - (int)puStack00000020;
    iVar10 = 0x1f;
    if (unaff_ESI != (undefined1 *)0x0) {
      for (; (uint)unaff_ESI >> iVar10 == 0; iVar10 = iVar10 + -1) {
      }
    }
    uVar6 = unaff_EBP - 0x80U & 0xfffffffc;
    uVar7 = uVar6 - uVar9;
    *(uint *)(uVar7 - 4) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(uVar6,uVar9) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar7 < 0) * 0x80 |
         (uint)(uVar7 == 0) * 0x40 |
         (uint)(byte)(9 < (bVar4 + (bVar1 | in_AF) * '\x06' & 0xf) | bVar1 | in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(uVar7 & 0xff) & 1U) == 0) * 4 | (uint)(uVar6 < uVar9) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    *(undefined1 **)(uVar7 - 8) = unaff_ESI;
    *(undefined4 *)(uVar7 - 0xc) = 0x5ad06690;
    FUN_10073a05(uVar9,puStack00000020);
    return;
  }
  cVar5 = bVar4 - 1;
  uStack0000002c =
       CONCAT22((short)((uint)in_ECX >> 0x10),CONCAT11((cVar5 >> 7) + cVar5 + '\x01',cVar5));
  uStack00000030 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar10 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar10 == 0; iVar10 = iVar10 + -1) {
    }
  }
  iVar10 = unaff_EBX * 4 + 0x258367b5;
  uVar8 = (ushort)iVar10 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),uVar8);
  if ((POPCOUNT((uint)&stack0x00000034 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar10 >> 8),(char)uVar8 << 1),in_EDX);
    return;
  }
  iVar10 = (iVar10 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000018);
  uStack00000030 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar10 >> 0x10),CONCAT11(0xe7,(char)iVar10)),in_EDX);
  if (extraout_ECX == 1) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}



/* ===== 1000ae53  FUN_1000ae53  size=26 ===== */

void __fastcall FUN_1000ae53(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  undefined2 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puStack00000034;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  *unaff_EBP = (short)in_EAX;
  puStack00000034 = &stack0x00000048;
  cVar2 = (char)in_EAX + -1;
  uStack00000040 =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000044 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack0000003c = param_2;
  if ((POPCOUNT((uint)&stack0x00000048 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000002c);
  uStack00000044 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000ae8f  thunk_FUN_1007235a  size=7 ===== */

void thunk_FUN_1007235a(void)

{
  FUN_1007235a();
  return;
}



/* ===== 1000ae96  thunk_FUN_100721e4  size=5 ===== */

void thunk_FUN_100721e4(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  *unaff_EBP = in_EAX;
  FUN_100721ca(in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  return;
}



/* ===== 1000aea0  FUN_1000aea0  size=19 ===== */

void FUN_1000aea0(void)

{
  undefined2 in_AX;
  undefined2 *unaff_EBP;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  *unaff_EBP = in_AX;
  FUN_100721ca(in_stack_0000002c,in_stack_00000030,in_stack_00000034);
  return;
}



/* ===== 1000aeb3  FUN_1000aeb3  size=73 ===== */

void __fastcall
FUN_1000aeb3(undefined4 param_1,ushort param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  short sVar1;
  ushort in_AX;
  ushort uVar2;
  
  uVar2 = in_AX ^ param_2 ^ (ushort)param_1;
  sVar1 = 0xf;
  if (uVar2 != 0) {
    for (; uVar2 >> sVar1 == 0; sVar1 = sVar1 + -1) {
    }
  }
  FUN_10073a25(param_1,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}



/* ===== 1000aefc  FUN_1000aefc  size=34 ===== */

void __fastcall FUN_1000aefc(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  int in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  ushort unaff_BP;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  undefined2 uStack00000004;
  undefined4 uStack00000008;
  undefined1 *puStack00000024;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  uStack00000008 = 0x4df104f1;
  *(short *)(unaff_EDI + in_EAX) = (short)param_2;
  uStack00000004 = (undefined2)unaff_EBX;
  puStack00000024 = &stack0x00000038;
  cVar2 = (char)in_EAX + -1;
  uStack00000030 =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000034 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << (unaff_BP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack0000002c = param_2;
  if ((POPCOUNT((uint)&stack0x00000038 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000001c);
  uStack00000034 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000af1e  FUN_1000af1e  size=31 ===== */

void __fastcall
FUN_1000af1e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(undefined4 *)(unaff_EBP + -4) = in_EAX;
  FUN_100721ca(param_4,param_5,param_6);
  return;
}



/* ===== 1000af3d  FUN_1000af3d  size=9 ===== */

void FUN_1000af3d(void)

{
  code *pcVar1;
  
  FUN_10072e03();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 1000b004  FUN_1000b004  size=17 ===== */

void __fastcall FUN_1000b004(char param_1,undefined4 param_2)

{
  uint *unaff_EBP;
  undefined1 in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  uStack00000008 = FUN_1000a3d1(param_1,param_2);
  *(short *)(unaff_EBP + 1) = (short)uStack00000008;
  uStack00000004 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  if (!(bool)in_CF) {
    uStack0000000c =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
         (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_ID & 1) * 0x200000 |
         (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    *unaff_EBP = uStack00000004;
    uStack00000010 = uStack00000004;
    FUN_100721ca(in_stack_00000018,in_stack_0000001c,in_stack_00000020);
    return;
  }
  uStack0000000c =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | 1 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  *unaff_EBP = uStack00000004;
  uStack00000008 = CONCAT22((short)(uStack0000000c >> 0x10),0xa90);
  uStack00000010 = CONCAT31((int3)(uStack00000004 >> 8),0xe3);
  FUN_100721ca(in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  return;
}



/* ===== 1000b015  FUN_1000b015  size=47 ===== */

void FUN_1000b015(void)

{
  undefined2 in_AX;
  uint *unaff_EBP;
  bool in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  *(undefined2 *)(unaff_EBP + 1) = in_AX;
  uStack00000004 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  if (!in_CF) {
    uStack0000000c =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
         (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_ID & 1) * 0x200000 |
         (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    *unaff_EBP = uStack00000004;
    uStack00000010 = uStack00000004;
    FUN_100721ca(in_stack_00000018,in_stack_0000001c,in_stack_00000020);
    return;
  }
  uStack0000000c =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | 1 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  *unaff_EBP = uStack00000004;
  uStack00000008 = CONCAT22((short)(uStack0000000c >> 0x10),0xa90);
  uStack00000010 = CONCAT31((int3)(uStack00000004 >> 8),0xe3);
  FUN_100721ca(in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  return;
}



/* ===== 1000b05c  FUN_1000b05c  size=10 ===== */

void FUN_1000b05c(void)

{
  undefined2 in_AX;
  int unaff_EBP;
  
  *(undefined2 *)(unaff_EBP + 6) = in_AX;
  FUN_100726d1();
  return;
}



/* ===== 1000b06b  FUN_1000b06b  size=87 ===== */

void FUN_1000b06b(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  undefined2 *puVar3;
  int unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack0000001c;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  
  uVar2 = FUN_1000a203();
  in_stack_00000034 = CONCAT22(in_stack_00000034._2_2_,(short)&stack0x00000034);
  bVar1 = (byte)uVar2 >> 4 | (byte)uVar2 << 4;
  uStack0000002c = in_stack_00000034;
  puVar3 = (undefined2 *)(unaff_EBP - 2);
  uStack00000028 =
       CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8
                | (ushort)(in_AC & 1) * 4,
                (short)CONCAT21((short)((uint)unaff_EBX >> 0x10),
                                (byte)((uint)unaff_EBX >> 0x18) ^ bVar1));
  uStack00000024 = 0xc661a83a;
  *puVar3 = *(undefined2 *)(unaff_EDI + CONCAT31((int3)((uint)uVar2 >> 8),bVar1));
  uStack0000001c =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(unaff_EBP,2) * 0x800 | (uint)(in_IF & 1) * 0x200
       | (uint)(in_TF & 1) * 0x100 | (uint)((int)puVar3 < 0) * 0x80 |
       (uint)(puVar3 == (undefined2 *)0x0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)puVar3 & 0xff) & 1U) == 0) * 4 | (uint)(unaff_EBP < 2) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  FUN_100721ca(in_stack_00000068,in_stack_0000006c,in_stack_00000070);
  return;
}



/* ===== 1000b0d8  FUN_1000b0d8  size=10 ===== */

void __fastcall FUN_1000b0d8(char param_1,undefined4 param_2)

{
  FUN_100739db(param_1,param_2);
  return;
}



/* ===== 1000b112  FUN_1000b112  size=12 ===== */

void FUN_1000b112(void)

{
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000064;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  
  FUN_100727d1();
  *unaff_EBP = in_stack_00000064;
  FUN_100721ca(in_stack_0000006c,in_stack_00000070,in_stack_00000074);
  return;
}



/* ===== 1000b11e  FUN_1000b11e  size=29 ===== */

void FUN_1000b11e(void)

{
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000064;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  
  *unaff_EBP = in_stack_00000064;
  FUN_100721ca(in_stack_0000006c,in_stack_00000070,in_stack_00000074);
  return;
}



/* ===== 1000b13b  FUN_1000b13b  size=23 ===== */

void __fastcall FUN_1000b13b(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char in_AL;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined1 *puStack00000020;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  
  *unaff_EBP = in_stack_00000030;
  puStack00000020 = &stack0x00000034;
  cVar2 = in_AL + -1;
  uStack0000002c =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)unaff_EBP & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000028 = param_2;
  if ((POPCOUNT((uint)&stack0x00000034 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000018);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000b162  FUN_1000b162  size=11 ===== */

void FUN_1000b162(void)

{
  int iVar1;
  
  FUN_10072dd1();
  iVar1 = FUN_10072b32();
  FUN_10072e58(*(int *)(&DAT_100731f3 + iVar1 * 4));
  return;
}



/* ===== 1000b16d  FUN_1000b16d  size=19 ===== */

void FUN_1000b16d(void)

{
  int in_EAX;
  
  FUN_10072e58(*(int *)(&DAT_100731f3 + in_EAX * 4));
  return;
}



/* ===== 1000b180  FUN_1000b180  size=14 ===== */

void __fastcall FUN_1000b180(char param_1,undefined4 param_2)

{
  FUN_1000b448(param_1,param_2);
  return;
}



/* ===== 1000b1ab  FUN_1000b1ab  size=10 ===== */

void __fastcall FUN_1000b1ab(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  char extraout_CL;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 *puStack00000010;
  undefined1 *puStack00000014;
  uint uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  
  FUN_100727fd(param_1,param_2);
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)extraout_CL);
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000024;
  puStack00000014 = &stack0x00000028;
  cVar2 = cVar2 + -1;
  uStack00000020 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)extraout_CL & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000010 = puVar6;
  uStack00000018 = uVar5;
  uStack0000001c = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000028 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x0000000c);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000b1b5  FUN_1000b1b5  size=22 ===== */

void __thiscall FUN_1000b1b5(char param_1)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 *puStack00000014;
  undefined1 *puStack00000018;
  uint uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000028;
  puStack00000018 = &stack0x0000002c;
  cVar2 = cVar2 + -1;
  uStack00000024 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000014 = puVar6;
  uStack0000001c = uVar5;
  uStack00000020 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x0000002c & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000010);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000b213  FUN_1000b213  size=27 ===== */

void __fastcall FUN_1000b213(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  int in_EAX;
  ushort uVar3;
  int iVar4;
  int extraout_ECX;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  int iStack0000000c;
  undefined1 *puStack00000010;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  
  iStack0000000c = unaff_EBP + 4;
  *(undefined4 *)(unaff_EDI + in_EAX) = param_2;
  puStack00000010 = &stack0x00000024;
  cVar2 = (char)in_EAX + -1;
  uStack0000001c =
       CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  uStack00000020 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  iVar4 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = unaff_EBX * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((ushort)iStack0000000c & 0xf);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  uStack00000018 = param_2;
  if ((POPCOUNT((uint)&stack0x00000024 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),param_2);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000008);
  uStack00000020 = 0x1000b1d8;
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),param_2);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000b2f0  FUN_1000b2f0  size=17 ===== */

void __fastcall FUN_1000b2f0(char param_1,undefined4 param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 uVar4;
  uint unaff_EBX;
  short unaff_BP;
  int unaff_EDI;
  undefined8 uVar5;
  undefined4 uStack_4;
  
  uStack_4 = 0x7e3600e2;
  uVar5 = thunk_FUN_10072ddf(param_1,param_2);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  *(char *)(unaff_EDI + (int)uVar5) = (char)((ulonglong)uVar5 >> 0x20);
  iVar3 = 0x1f;
  if (unaff_EBX != 0) {
    for (; unaff_EBX >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  iVar3 = unaff_EBX * 4 + 0x258367b5;
  uVar2 = (ushort)iVar3 ^ 1 << (unaff_BP + 2U & 0xf);
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
  if ((POPCOUNT((uint)&uStack_4 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar3 >> 8),(char)uVar2 << 1),uVar4);
    return;
  }
  iVar3 = (iVar3 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0xffffffe0);
  FUN_1007251c(CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(0xe7,(char)iVar3)),uVar4);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000b301  FUN_1000b301  size=34 ===== */

void __fastcall FUN_1000b301(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  void *extraout_ECX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 *puVar2;
  
  puVar2 = &stack0xffffffe0;
  *(undefined4 *)(unaff_EBP + 4) = in_EAX;
  thunk_FUN_100726fc(param_1,param_2);
  iVar1 = FUN_100725f2(extraout_ECX);
  *(short *)(unaff_EBP + -2) =
       (short)CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(unaff_EDI + iVar1));
  FUN_100721ca(puVar2,unaff_EBX,param_2);
  return;
}



/* ===== 1000b323  FUN_1000b323  size=84 ===== */

void __fastcall FUN_1000b323(char param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  thunk_FUN_1007201e(param_1,param_2);
  FUN_10072e3a(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 1000b377  FUN_1000b377  size=6 ===== */

void __fastcall FUN_1000b377(int param_1)

{
  FUN_10072e0d(param_1);
  return;
}



/* ===== 1000b37d  FUN_1000b37d  size=13 ===== */

void __fastcall FUN_1000b37d(undefined4 param_1,ushort param_2)

{
  uint in_EAX;
  
  FUN_100721c1(param_1,(short)((in_EAX & 0xffff) * (uint)param_2 >> 0x10));
  FUN_100727cc();
  thunk_FUN_10073022();
  return;
}



/* ===== 1000b38a  FUN_1000b38a  size=11 ===== */

void FUN_1000b38a(void)

{
  thunk_FUN_10073022();
  return;
}



/* ===== 1000b395  FUN_1000b395  size=10 ===== */

void FUN_1000b395(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  thunk_FUN_10073d45();
  FUN_1000b301(extraout_ECX,extraout_EDX);
  return;
}



/* ===== 1000b39f  FUN_1000b39f  size=26 ===== */

void FUN_1000b39f(void)

{
  undefined2 in_AX;
  uint *unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000024;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  *(undefined2 *)(unaff_EBP + 1) = in_AX;
  uStack00000024 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  *unaff_EBP = uStack00000024;
  FUN_100721ca(in_stack_0000002c,in_stack_00000030,in_stack_00000034);
  return;
}



/* ===== 1000b3b9  FUN_1000b3b9  size=70 ===== */

/* WARNING: Removing unreachable block (ram,0x1000b3d6) */

void FUN_1000b3b9(void)

{
  char in_AL;
  byte unaff_BL;
  byte bVar1;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack00000044;
  
  bVar1 = unaff_BL ^ ~(in_AL + 0x3fU);
  uStack00000044 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((char)bVar1 < '\0') * 0x80 | (uint)(bVar1 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(bVar1) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  FUN_10073920();
  return;
}



/* ===== 1000b417  FUN_1000b417  size=15 ===== */

void FUN_1000b417(void)

{
  FUN_100725c7();
  return;
}



/* ===== 1000b448  FUN_1000b448  size=14 ===== */

void __fastcall FUN_1000b448(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack00000020;
  undefined4 uStack00000024;
  undefined4 *puStack00000038;
  undefined1 *puStack0000003c;
  uint uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack00000020 = FUN_1000a26b;
  uStack00000024 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_0000004c;
  pcStack00000020 =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack0000003c = &stack0x00000050;
  cVar2 = cVar2 + -1;
  uStack00000048 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000038 = puVar6;
  uStack00000040 = uVar5;
  uStack00000044 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000050 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000034);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000b456  FUN_1000b456  size=21 ===== */

void FUN_1000b456(void)

{
  undefined4 *unaff_EBP;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  *unaff_EBP = in_stack_00000014;
  FUN_100721ca(in_stack_0000001c,in_stack_00000020,in_stack_00000024);
  return;
}



/* ===== 1000b46b  FUN_1000b46b  size=15 ===== */

void __fastcall FUN_1000b46b(char param_1,undefined4 param_2)

{
  char extraout_CL;
  undefined4 extraout_EDX;
  
  FUN_10072475(param_1,param_2);
  FUN_10072cf9(extraout_CL,extraout_EDX);
  return;
}



/* ===== 1000b47a  FUN_1000b47a  size=13 ===== */

void __fastcall FUN_1000b47a(char param_1,undefined4 param_2)

{
  FUN_100721b9(param_1,param_2);
  return;
}



/* ===== 1000b487  thunk_FUN_1007390b  size=5 ===== */

void __fastcall thunk_FUN_1007390b(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 uStack00000004;
  undefined4 *puStack00000018;
  undefined1 *puStack0000001c;
  uint uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  uStack00000004 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_0000002c;
  puStack0000001c = &stack0x00000030;
  cVar2 = cVar2 + -1;
  uStack00000028 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000018 = puVar6;
  uStack00000020 = uVar5;
  uStack00000024 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x00000030 & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000014);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000b48c  FUN_1000b48c  size=36 ===== */

void __fastcall FUN_1000b48c(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  code *pcStack0000001c;
  undefined4 uStack00000020;
  undefined4 *puStack00000034;
  undefined1 *puStack00000038;
  uint uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  
  uVar5 = unaff_EBX & 0xff;
  puVar6 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP >> 0x10),(short)param_1);
  pcStack0000001c = FUN_1000a26b;
  uStack00000020 = param_2;
  cVar2 = FUN_1007305b();
  *puVar6 = in_stack_00000048;
  pcStack0000001c =
       (code *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  puStack00000038 = &stack0x0000004c;
  cVar2 = cVar2 + -1;
  uStack00000044 = CONCAT22(extraout_var,CONCAT11((cVar2 >> 7) + cVar2 + '\x01',cVar2));
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = uVar5 * 4 + 0x258367b5;
  uVar3 = (ushort)iVar4 ^ 1 << ((short)param_1 & 0xfU);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
  puStack00000034 = puVar6;
  uStack0000003c = uVar5;
  uStack00000040 = extraout_EDX;
  if ((POPCOUNT((uint)&stack0x0000004c & 0xff) & 1U) != 0) {
    FUN_1000b4b0(CONCAT31((int3)((uint)iVar4 >> 8),(char)uVar3 << 1),extraout_EDX);
    return;
  }
  iVar4 = (iVar4 + 0x564f4691) - (uint)((undefined1 *)0xffffffe3 < &stack0x00000030);
  FUN_1007251c(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(0xe7,(char)iVar4)),extraout_EDX);
  if (extraout_ECX == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ===== 1000b4b0  FUN_1000b4b0  size=53 ===== */

void __fastcall FUN_1000b4b0(undefined4 param_1,undefined4 param_2)

{
  char in_AL;
  
  FUN_10072f4a(*(int *)(&DAT_100731f3 + (uint)(byte)(in_AL - 0x29) * 4) + 0x735932f9,param_2);
  return;
}



/* ===== 1000b4f0  FUN_1000b4f0  size=88 ===== */

void __fastcall FUN_1000b4f0(CWinApp *param_1)

{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = DAT_1006b714;
  if (DAT_1006b718 != (void *)0x0) {
    *(undefined4 *)((int)DAT_1006b718 + 0x104) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1);
    }
    Sleep(300);
    pvVar2 = DAT_1006b718;
    if (DAT_1006b718 != (void *)0x0) {
      FUN_1000bd20((int)DAT_1006b718);
      FUN_10012635(pvVar2);
    }
  }
  CWinApp::ExitInstance(param_1);
  return;
}



/* ===== 1000b550  FUN_1000b550  size=215 ===== */

void FUN_1000b550(void)

{
  AFX_MODULE_STATE *pAVar1;
  CWnd *pCVar2;
  CDialog *pCVar3;
  HWND__ *unaff_ESI;
  void *local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039e42;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = AfxGetModuleState();
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)local_14,pAVar1);
  local_4 = 0;
  pCVar2 = CWnd::FromHandle(unaff_ESI);
  *(HWND__ **)(DAT_1006b718 + 0xfc) = unaff_ESI;
  pCVar3 = FUN_10012606(0xc90);
  local_4._0_1_ = 1;
  if (pCVar3 == (CDialog *)0x0) {
    DAT_1006b714 = (CWnd *)0x0;
  }
  else {
    DAT_1006b714 = (CWnd *)FUN_10001010(pCVar3);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*(int *)DAT_1006b714 + 0x13c))(1000,pCVar2);
  CWnd::ShowWindow(DAT_1006b714,0);
  FUN_10018f1f(DAT_1006b714,(LPCWSTR)&DAT_1006bbc0);
  local_c = (void *)0xffffffff;
  if (pCVar3 != (CDialog *)0x0) {
    FUN_1001ac0b();
  }
  ExceptionList = local_14[0];
  return;
}



/* ===== 1000b630  FUN_1000b630  size=172 ===== */

undefined4 FUN_1000b630(void)

{
  void *pvVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038f2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = FUN_10012606(0x34c);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    DAT_1006b718 = (void *)0x0;
  }
  else {
    DAT_1006b718 = (void *)FUN_1000bb70((int)pvVar1);
  }
  local_4 = 0xffffffff;
  uVar2 = FUN_1000bda0();
  pvVar1 = DAT_1006b718;
  if ((char)uVar2 != '\0') {
    ExceptionList = local_c;
    return 1;
  }
  if (DAT_1006b718 != (void *)0x0) {
    FUN_1000bd20((int)DAT_1006b718);
    FUN_10012635(pvVar1);
  }
  DAT_1006b718 = (void *)0x0;
  ExceptionList = puStack_8;
  return 0;
}



/* ===== 1000b6e0  FUN_1000b6e0  size=352 ===== */

void FUN_1000b6e0(void)

{
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
  wchar_t *_Str1;
  HWND unaff_ESI;
  DWORD local_610;
  WCHAR local_60c;
  undefined1 local_60a [510];
  WCHAR local_40c;
  undefined1 local_40a [510];
  WCHAR local_20c;
  undefined1 local_20a [518];
  uint local_4;
  
  local_4 = DAT_1004bd50 ^ (uint)&local_610;
  local_610 = 0;
  GetWindowThreadProcessId(unaff_ESI,&local_610);
  DVar1 = GetCurrentProcessId();
  if (DVar1 != local_610) {
LAB_1000b829:
    __security_check_cookie(local_4 ^ (uint)&local_610);
    return;
  }
  local_40c = L'\0';
  _memset(local_40a,0,0x1fe);
  local_60c = L'\0';
  _memset(local_60a,0,0x1fe);
  GetWindowTextW(unaff_ESI,&local_40c,0x100);
  GetClassNameW(unaff_ESI,&local_60c,0x100);
  iVar2 = __wcsicmp(&local_60c,L"Lineage");
  if (iVar2 != 0) {
    iVar2 = _wcsncmp(&local_40c,L"Lineage Windows Client",0x16);
    if (iVar2 != 0) {
      BVar3 = IsWindowVisible(unaff_ESI);
      if (BVar3 != 0) {
        local_20c = L'\0';
        _memset(local_20a,0,0x206);
        GetModuleFileNameW((HMODULE)0x0,&local_20c,0x104);
        _Str1 = _wcsrchr(&local_20c,L'.');
        if (_Str1 != (wchar_t *)0x0) {
          iVar2 = __wcsicmp(_Str1,L".bin");
          if (iVar2 == 0) goto LAB_1000b788;
        }
      }
      goto LAB_1000b829;
    }
  }
LAB_1000b788:
  __security_check_cookie(local_4 ^ (uint)&local_610);
  return;
}



/* ===== 1000b840  FUN_1000b840  size=28 ===== */

uint FUN_1000b840(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (DAT_1006b984 <= DVar1) {
    DAT_1006b984 = DVar1 + 100;
    return CONCAT31((int3)(DVar1 + 100 >> 8),1);
  }
  return DVar1 & 0xffffff00;
}



/* ===== 1000b860  FUN_1000b860  size=641 ===== */

LRESULT FUN_1000b860(int param_1,WPARAM param_2,uint param_3)

{
  int iVar1;
  LRESULT LVar2;
  BOOL BVar3;
  uint uVar4;
  wchar_t *extraout_ECX;
  wchar_t *extraout_ECX_00;
  wchar_t *extraout_ECX_01;
  wchar_t *extraout_ECX_02;
  short sVar5;
  wchar_t *pwVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10039e80;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_1 == 0) && ((param_3 >> 0x10 & 0x8000) == 0)) {
    sVar5 = (short)param_2;
    if (sVar5 != 0x24) {
      if (sVar5 == 0x70) {
        if (((DAT_1006b714 == (CWnd *)0x0) || (*(int *)(DAT_1006b718 + 0x104) == 0)) ||
           (*(int *)(DAT_1006b714 + 0x6b8) == 0)) goto LAB_1000b8db;
        uVar4 = FUN_1000b840();
        if ((char)uVar4 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        pwVar6 = extraout_ECX;
        FUN_10004000(&stack0xffffffdc,(int *)(DAT_1006b714 + 0x6bc));
      }
      else if (sVar5 == 0x71) {
        if (((DAT_1006b714 == (CWnd *)0x0) || (*(int *)(DAT_1006b718 + 0x104) == 0)) ||
           (*(int *)(DAT_1006b714 + 0x6c0) == 0)) goto LAB_1000b8db;
        uVar4 = FUN_1000b840();
        if ((char)uVar4 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        pwVar6 = extraout_ECX_00;
        FUN_10004000(&stack0xffffffdc,(int *)(DAT_1006b714 + 0x6cc));
      }
      else if (sVar5 == 0x72) {
        if (((DAT_1006b714 == (CWnd *)0x0) || (*(int *)(DAT_1006b718 + 0x104) == 0)) ||
           (*(int *)(DAT_1006b714 + 0x6c4) == 0)) goto LAB_1000b8db;
        uVar4 = FUN_1000b840();
        if ((char)uVar4 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        pwVar6 = extraout_ECX_01;
        FUN_10004000(&stack0xffffffdc,(int *)(DAT_1006b714 + 0x6d0));
      }
      else {
        if ((((sVar5 != 0x73) || (DAT_1006b714 == (CWnd *)0x0)) ||
            (*(int *)(DAT_1006b718 + 0x104) == 0)) || (*(int *)(DAT_1006b714 + 0x6c8) == 0))
        goto LAB_1000b8db;
        uVar4 = FUN_1000b840();
        if ((char)uVar4 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        pwVar6 = extraout_ECX_02;
        FUN_10004000(&stack0xffffffdc,(int *)(DAT_1006b714 + 0x6d4));
      }
      local_4 = 0xffffffff;
      FUN_1000c240(pwVar6);
      ExceptionList = local_c;
      return 1;
    }
    if (DAT_1006b714 == (CWnd *)0x0) {
      GetForegroundWindow();
      iVar1 = FUN_1000b6e0();
      if ((iVar1 != 0) && ((DAT_1006b718 != 0 || (iVar1 = FUN_1000b630(), iVar1 != 0)))) {
        FUN_1000b550();
      }
    }
    else if (**(int **)(DAT_1006b718 + 0xd4) == 3) {
      BVar3 = IsWindowVisible(*(HWND *)(DAT_1006b714 + 0x20));
      if (BVar3 == 0) {
        CWnd::ShowWindow(DAT_1006b714,5);
      }
      else {
        CWnd::ShowWindow(DAT_1006b714,0);
        FUN_10001680(DAT_1006b714);
      }
    }
  }
LAB_1000b8db:
  LVar2 = CallNextHookEx(DAT_1006b9b4,param_1,param_2,param_3);
  ExceptionList = local_c;
  return LVar2;
}



/* ===== 1000baf0  FUN_1000baf0  size=38 ===== */

int __thiscall FUN_1000baf0(void *this,wchar_t param_1)

{
  wchar_t *pwVar1;
  
  pwVar1 = _wcsrchr(*(wchar_t **)this,param_1);
  if (pwVar1 == (wchar_t *)0x0) {
    return -1;
  }
  return (int)pwVar1 - *(int *)this >> 1;
}



/* ===== 1000bb20  FUN_1000bb20  size=22 ===== */

void __fastcall FUN_1000bb20(undefined4 param_1,char *param_2,char *param_3)

{
  _vsprintf_s(param_2,0xf,param_3,&stack0x00000008);
  return;
}



/* ===== 1000bb40  FUN_1000bb40  size=17 ===== */

void __fastcall FUN_1000bb40(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1001ac0b();
  }
  return;
}



/* ===== 1000bb60  FUN_1000bb60  size=12 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000bb60(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000bb66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1006b9b0)();
  return;
}



/* ===== 1000bb70  FUN_1000bb70  size=432 ===== */

int FUN_1000bb70(int param_1)

{
  int *this;
  wchar_t *_Dst;
  void *pvVar1;
  wchar_t wVar2;
  int iVar3;
  wchar_t *pwVar4;
  HANDLE pvVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038ef8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (int *)(param_1 + 0x314);
  FUN_10004270(this);
  local_4 = 0;
  FUN_10004270((int *)(param_1 + 0x318));
  local_4._0_1_ = 1;
  FUN_10004270((int *)(param_1 + 0x31c));
  local_4._0_1_ = 2;
  FUN_10004270((int *)(param_1 + 800));
  local_4 = CONCAT31(local_4._1_3_,3);
  _Dst = (wchar_t *)(param_1 + 0x108);
  _wcscpy_s(_Dst,0x104,(wchar_t *)&DAT_1006b9b8);
  if (_Dst == (wchar_t *)0x0) {
    iVar3 = 0;
  }
  else {
    pwVar4 = _Dst;
    do {
      wVar2 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar2 != L'\0');
    iVar3 = (int)pwVar4 - (param_1 + 0x10a) >> 1;
  }
  FUN_10001910(this,_Dst,iVar3);
  FUN_10001910(this,(short *)&DAT_1003faa8,1);
  FUN_10001910(this,L"List.spr.txt",0xc);
  if (_Dst == (wchar_t *)0x0) {
    iVar3 = 0;
  }
  else {
    pwVar4 = _Dst;
    do {
      wVar2 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar2 != L'\0');
    iVar3 = (int)pwVar4 - (param_1 + 0x10a) >> 1;
  }
  pvVar1 = (void *)(param_1 + 0x318);
  FUN_10001910(pvVar1,_Dst,iVar3);
  FUN_10001910(pvVar1,(short *)&DAT_1003faa8,1);
  FUN_10001910(pvVar1,L"List.spr.bin",0xc);
  if (_Dst == (wchar_t *)0x0) {
    iVar3 = 0;
  }
  else {
    pwVar4 = _Dst;
    do {
      wVar2 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar2 != L'\0');
    iVar3 = (int)pwVar4 - (param_1 + 0x10a) >> 1;
  }
  pvVar1 = (void *)(param_1 + 0x31c);
  FUN_10001910(pvVar1,_Dst,iVar3);
  FUN_10001910(pvVar1,(short *)&DAT_1003faa8,1);
  FUN_10001910(pvVar1,L"LinHelperZ.txt",0xe);
  *(undefined4 *)(param_1 + 0x104) = 0;
  pvVar5 = GetCurrentProcess();
  *(HANDLE *)(param_1 + 0xf8) = pvVar5;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 1000bd20  FUN_1000bd20  size=126 ===== */

void FUN_1000bd20(int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_10038878;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  FUN_1000fd30((int *)(param_1 + 800));
  local_4._0_1_ = 1;
  FUN_1000fd30((int *)(param_1 + 0x31c));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_1000fd30((int *)(param_1 + 0x318));
  local_4 = 0xffffffff;
  FUN_1000fd30((int *)(param_1 + 0x314));
  ExceptionList = local_c;
  return;
}



/* ===== 1000bda0  FUN_1000bda0  size=1111 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000bda0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_1006b718;
  if (_DAT_00762790 == 0xc6dcfd) {
    *DAT_1006b718 = 0xc6dcfd;
    puVar1[1] = 0x7a8ba4;
    puVar1[2] = 0x3c0;
    puVar1[3] = 0x3c8;
    puVar1[4] = 0x76ae28;
    puVar1[5] = 0x9dfacc;
    puVar1[6] = 0x57e7c0;
    puVar1[7] = 0x59ba20;
    puVar1[8] = 0x56d000;
    puVar1[9] = 0x56f410;
    puVar1[10] = 0x4ac2c0;
    puVar1[0xb] = 0x9e22c8;
    puVar1[0xc] = 0x7a83e0;
    puVar1[0xd] = 0x7aafe4;
    puVar1[0xe] = 0x9dfeec;
    puVar1[0xf] = 0x9dfef4;
    puVar1[0x10] = 0x8bf300;
    puVar1[0x11] = 0x7ab510;
    puVar1[0x12] = 0;
    puVar1[0x35] = 0x7ab4c4;
    puVar1[0x13] = 0x7a9128;
    puVar1[0x14] = 0x9dfae4;
    puVar1[0x15] = 0x9dc6e8;
    puVar1[0x16] = 0x9dc6f4;
    puVar1[0x17] = 0x9dc604;
    puVar1[0x18] = 0x9dfec8;
    puVar1[0x19] = 0x7686cc;
    puVar1[0x1a] = 0x566850;
    puVar1[0x1b] = &DAT_00537a76;
    puVar1[0x1c] = 0x536cf0;
    puVar1[0x1d] = 0x8bf388;
    puVar1[0x1e] = 0x8bf568;
    puVar1[0x1f] = 0x9e2e18;
    puVar1[0x21] = 0x9e2e2c;
    puVar1[0x22] = 0x796c10;
    puVar1[0x23] = 0x780dac;
    puVar1[0x24] = 0x780db0;
    puVar1[0x25] = 0x78bd78;
    puVar1[0x26] = 0x780da4;
    puVar1[0x27] = 0x780da8;
    puVar1[0x28] = 0x9e3f4c;
    puVar1[0x29] = 0x5997ce;
    puVar1[0x2a] = &DAT_004e5d94;
    puVar1[0x2b] = 0x4e4320;
    puVar1[0x2c] = 0x4e8a2f;
    puVar1[0x2d] = &DAT_004e4e1e;
    puVar1[0x2e] = 0x5713c1;
    puVar1[0x2f] = 0x4e4cc4;
    puVar1[0x30] = 0x4d6c49;
    puVar1[0x3b] = 0x5773bb;
    puVar1[0x3c] = 0x57747f;
    puVar1[0x3d] = 0x577498;
  }
  else {
    if (_DAT_0076a790 != 0xc6dcfd) {
      return 0xc6dc00;
    }
    *DAT_1006b718 = 0xc6dcfd;
    puVar1[1] = 0x7b1514;
    puVar1[2] = 0x3d8;
    puVar1[3] = 0x3e0;
    puVar1[4] = 0x7736e8;
    puVar1[5] = 0x9e843c;
    puVar1[6] = 0x582210;
    puVar1[7] = 0x59f470;
    puVar1[8] = 0x570a50;
    puVar1[9] = 0x572e60;
    puVar1[10] = 0x4afbf0;
    puVar1[0xb] = 0x9eac38;
    puVar1[0xc] = 0x7b0d50;
    puVar1[0xd] = 0x7b3954;
    puVar1[0xe] = 0x9e885c;
    puVar1[0xf] = 0x9e8864;
    puVar1[0x10] = 0x8c7c70;
    puVar1[0x11] = 0x7b3e80;
    puVar1[0x12] = 0;
    puVar1[0x35] = 0x7b3e34;
    puVar1[0x13] = 0x7b1a98;
    puVar1[0x14] = 0x9e8454;
    puVar1[0x15] = 0x9e5058;
    puVar1[0x16] = 0x9e5064;
    puVar1[0x17] = 0x9e4f74;
    puVar1[0x18] = 0x9e8838;
    puVar1[0x19] = 0x770f8c;
    puVar1[0x1a] = 0x56a290;
    puVar1[0x1b] = 0x53b4b6;
    puVar1[0x1c] = 0x53a6d0;
    puVar1[0x1d] = 0x8c7cf8;
    puVar1[0x1e] = 0x8c7ed8;
    puVar1[0x1f] = 0x9eb788;
    puVar1[0x21] = 0x9eb79c;
    puVar1[0x22] = 0x79f580;
    puVar1[0x23] = 0x78971c;
    puVar1[0x24] = 0x789720;
    puVar1[0x25] = 0x7946e8;
    puVar1[0x26] = 0x789714;
    puVar1[0x27] = 0x789718;
    puVar1[0x28] = 0x9ec8bc;
    puVar1[0x29] = 0x59d21e;
    puVar1[0x2a] = 0x4e9674;
    puVar1[0x2b] = 0x4e7c00;
    puVar1[0x2c] = 0x4ec30f;
    puVar1[0x2d] = 0x4e86fe;
    puVar1[0x2e] = 0x574e11;
    puVar1[0x2f] = 0x4e85a4;
    puVar1[0x30] = 0x4da579;
    puVar1[0x3b] = 0x57ae0b;
    puVar1[0x3c] = 0x57aecf;
    puVar1[0x3d] = 0x57aee8;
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
  puVar2 = (undefined4 *)FUN_10012640(4);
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



/* ===== 1000c200  FUN_1000c200  size=23 ===== */

uint FUN_1000c200(void)

{
  uint *puVar1;
  int in_EAX;
  
  puVar1 = *(uint **)(in_EAX + 0x54);
  return *(uint *)(puVar1[1] + (*puVar1 ^ 0xc0017921) * 4) ^ puVar1[2];
}



/* ===== 1000c220  FUN_1000c220  size=32 ===== */

undefined4 FUN_1000c220(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  uVar1 = (**(code **)(in_EAX + 0x18))(*(code **)(in_EAX + 0x18),0);
  return uVar1;
}



/* ===== 1000c240  FUN_1000c240  size=4527 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000c240(wchar_t *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *this;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar4;
  int iVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar11;
  wchar_t *extraout_ECX_03;
  wchar_t *extraout_ECX_04;
  wchar_t *extraout_ECX_05;
  int extraout_ECX_06;
  wchar_t *extraout_ECX_07;
  int extraout_ECX_08;
  wchar_t *extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  wchar_t **extraout_ECX_12;
  wchar_t *extraout_ECX_13;
  CStringData *extraout_ECX_14;
  int extraout_ECX_15;
  int extraout_ECX_16;
  wchar_t *extraout_ECX_17;
  wchar_t **ppwVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  WPARAM unaff_ESI;
  code *pcVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  uint *puVar23;
  wchar_t **ppwVar24;
  code **ppcVar25;
  CStringData *pCVar26;
  uint **ppuVar27;
  code **ppcVar28;
  undefined4 *puVar29;
  undefined1 *puVar30;
  char *pcVar31;
  char *pcVar32;
  int *piVar33;
  undefined2 *puVar34;
  CStringArray *pCVar35;
  uint uStack_60;
  uint *local_48;
  code *local_44;
  code *local_40;
  code *local_3c;
  wchar_t *local_38;
  wchar_t *local_34;
  wchar_t *local_30;
  char local_29;
  CStringArray local_28 [4];
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  this = DAT_1006b718;
  puVar17 = &stack0xfffffffc;
  puVar18 = &stack0xfffffffc;
  puVar19 = &stack0xfffffffc;
  puVar20 = &stack0xfffffffc;
  puVar21 = &stack0xfffffffc;
  puVar22 = &stack0xfffffffc;
  puVar15 = &stack0xfffffffc;
  puVar14 = &stack0xfffffffc;
  puVar13 = &stack0xfffffffc;
  puVar30 = &stack0xfffffffc;
  puStack_c = &LAB_10039770;
  local_10 = ExceptionList;
  uStack_60 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_48 = DAT_1006b718;
  local_14 = uStack_60;
  if (*(int *)DAT_1006b718[0x35] != 3) goto LAB_1000d3c0;
  pCVar4 = FUN_10003e20(&param_1,&local_40,6);
  local_8._0_1_ = 1;
  local_29 = ATL::operator==(pCVar4,L"/KEY=F");
  puVar23 = &uStack_60;
  local_8._0_1_ = 0;
  FUN_1000fd30((int *)&local_40);
  if (local_29 == '\0') {
    pCVar4 = FUN_10003e20(&param_1,&local_40,7);
    local_8._0_1_ = 3;
    local_29 = ATL::operator==(pCVar4,L"/DKEY=F");
    local_8._0_1_ = 0;
    FUN_1000fd30((int *)&local_40);
    if (local_29 != '\0') {
      FUN_10004170(&param_1,&local_30,*(int *)(param_1 + -6) + -7);
      local_8._0_1_ = 4;
      iVar5 = FUN_10021995(local_30);
      pcVar9 = PostMessageW_exref;
      unaff_ESI = iVar5 + 0x6f;
      if (7 < iVar5 - 5U) goto LAB_1000c425;
      _DAT_1004d158 = _DAT_1004d158 + 2;
      PostMessageW((HWND)DAT_1006b718[0x3f],0x100,unaff_ESI,0);
      PostMessageW((HWND)DAT_1006b718[0x3f],0x101,unaff_ESI,0);
      PostMessageW((HWND)DAT_1006b718[0x3f],0x100,unaff_ESI,0);
      goto LAB_1000c32f;
    }
    pCVar4 = FUN_10003e20(&param_1,&local_40,6);
    local_8._0_1_ = 5;
    local_29 = ATL::operator==(pCVar4,L"/Talk=");
    local_8._0_1_ = 0;
    FUN_1000fd30((int *)&local_40);
    if (local_29 == '\0') {
      iVar5 = ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::Compare
                        ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                         &param_1,L"/Info");
      if (iVar5 != 0) {
        if ((((0 < *(int *)this[0x18]) && (*(char *)(*(int *)this[0x18] + 0x25) == '\b')) &&
            (puVar2 = (uint *)this[0x17],
            *(uint *)(puVar2[1] + (*puVar2 ^ 0xc0017921) * 4) != puVar2[2])) ||
           (puVar2 = (uint *)this[0x15],
           *(uint *)(puVar2[1] + (*puVar2 ^ 0xc0017921) * 4) == puVar2[2])) goto LAB_1000d3c0;
        goto LAB_1000c65c;
      }
      FUN_10004270((int *)&local_34);
      local_8._0_1_ = 8;
      local_30 = (wchar_t *)FUN_1000dd20((int)this,(int *)&local_48);
      local_8._0_1_ = 9;
      local_38 = (wchar_t *)0x0;
      if (0 < *(int *)this[0x18]) {
        local_38 = (wchar_t *)(uint)*(ushort *)(*(int *)this[0x18] + 0x18);
      }
      local_40 = *(code **)(this[0x15] + 4);
      local_44 = *(code **)(this[0x15] + 8);
      FUN_10003c60(L"Charname:%s HP:%d MP:%d Map:%d Lock:%d Spr:%d");
      local_8._0_1_ = 8;
      FUN_1000fd30((int *)&local_48);
      pcVar32 = (char *)0x22b8;
      local_3c = (code *)&stack0xffffff98;
      uVar7 = extraout_ECX_00;
      FUN_10004000(&stack0xffffff98,(int *)&local_34);
      local_8 = CONCAT31(local_8._1_3_,8);
      FUN_1000f760(uVar7,pcVar32);
      uVar8 = this[0x1e];
      uVar1 = this[0x1d];
      ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_34);
      FUN_100018d0(&local_34,L"States:");
      local_30 = (wchar_t *)0x0;
      uVar11 = extraout_ECX_01;
      if (0 < (int)(uVar8 - uVar1)) {
        do {
          uVar11 = this[0x1d];
          if (*(char *)((int)local_30 + uVar11) != '\0') {
            FUN_10003c60(L"%d,");
            uVar11 = extraout_ECX_02;
          }
          local_30 = (wchar_t *)((int)local_30 + 1);
        } while ((int)local_30 < (int)(uVar8 - uVar1));
      }
      pcVar32 = (char *)0x15b3;
      local_3c = (code *)&stack0xffffff98;
      FUN_10004000(&stack0xffffff98,(int *)&local_34);
      local_8._1_3_ = (uint3)((uint)local_8 >> 8);
      local_8._0_1_ = 8;
      FUN_1000f760(uVar11,pcVar32);
      local_8._0_1_ = 0;
      ppwVar12 = &local_34;
      goto LAB_1000c338;
    }
    FUN_10004170(&param_1,&local_38,*(int *)(param_1 + -6) + -6);
    local_8._0_1_ = 6;
    local_3c = (code *)&stack0xffffff9c;
    iVar5 = extraout_ECX;
    FUN_10004000(&stack0xffffff9c,(int *)&local_38);
    local_8._0_1_ = 6;
    FUN_1000eed0((int)this,iVar5);
    local_8._0_1_ = 0;
    FUN_1000fd30((int *)&local_38);
LAB_1000c65c:
    pwVar6 = _wcsrchr(param_1,L'/');
    if ((pwVar6 != (wchar_t *)0x0) && (-1 < (int)pwVar6 - (int)param_1 >> 1)) {
      pCVar4 = FUN_10004170(&param_1,&local_40,3);
      local_8._0_1_ = 0xd;
      local_29 = ATL::operator==(pCVar4,L"/ME");
      local_8._0_1_ = 0;
      FUN_1000fd30((int *)&local_40);
      if (local_29 != '\0') {
        FUN_10003e20(&param_1,&local_34,*(int *)(param_1 + -6) + -3);
        local_8._0_1_ = 0xe;
        local_3c = (code *)&stack0xffffff9c;
        pwVar6 = extraout_ECX_03;
        FUN_10004000(&stack0xffffff9c,(int *)&local_34);
        local_8._0_1_ = 0xe;
        local_38 = (wchar_t *)FUN_1000dfa0(this,pwVar6);
        local_40 = (code *)this[6];
        uVar8 = *(uint *)this[0x18];
        local_30 = (wchar_t *)0x0;
        local_30 = (wchar_t *)(*local_40)();
        if (((-1 < (int)local_38) && (0 < (int)uVar8)) && (*(wchar_t **)(this[5] + 8) <= local_30))
        {
          local_30 = *(wchar_t **)this[0x10];
          *(uint *)this[0x10] = uVar8;
          local_40 = (code *)this[9];
          local_44 = *(code **)this[0x14];
          (*local_40)(local_38,1,0,uVar8,&stack0xfffffffc,&uStack_60);
          **(undefined4 **)(*(int *)(puVar18 + -0x44) + 0x40) = *(undefined4 *)(puVar18 + -0x2c);
          puVar18[-4] = 0;
          ppwVar12 = (wchar_t **)(puVar18 + -0x30);
          puVar30 = puVar18;
          goto LAB_1000c338;
        }
LAB_1000c9e0:
        local_8 = (uint)local_8._1_3_ << 8;
        ppwVar12 = &local_34;
LAB_1000d3bb:
        FUN_1000fd30((int *)ppwVar12);
LAB_1000d3c0:
        local_8._0_1_ = 0xff;
        local_8._1_3_ = 0xffffff;
        FUN_1000fd30((int *)&param_1);
        goto LAB_1000d3d1;
      }
      pCVar4 = FUN_10004170(&param_1,&local_40,4);
      local_8._0_1_ = 0x10;
      local_29 = ATL::operator==(pCVar4,L"/M=?");
      local_8._0_1_ = 0;
      FUN_1000fd30((int *)&local_40);
      if (local_29 == '\0') {
        if (-1 < *(int *)(param_1 + -6)) {
          pwVar6 = _wcsstr(param_1,L"/M=");
          if ((pwVar6 == (wchar_t *)0x0) || (iVar5 = (int)pwVar6 - (int)param_1 >> 1, iVar5 < 1)) {
            if ((*(int *)(param_1 + -6) < 0) ||
               ((pwVar6 = _wcsstr(param_1,L"/MI="), pwVar6 == (wchar_t *)0x0 ||
                (iVar5 = (int)pwVar6 - (int)param_1 >> 1, iVar5 < 1)))) goto LAB_1000cb4f;
            FUN_10003e20(&param_1,&local_34,iVar5);
            local_8._0_1_ = 0x17;
            FUN_10004170(&param_1,&local_30,(*(int *)(param_1 + -6) - iVar5) + -4);
            local_8._0_1_ = 0x18;
            local_3c = (code *)&stack0xffffff9c;
            pwVar6 = extraout_ECX_07;
            FUN_10004000(&stack0xffffff9c,(int *)&local_34);
            local_8._0_1_ = 0x18;
            pcVar9 = (code *)FUN_1000dfa0(this,pwVar6);
            puVar34 = (undefined2 *)0x0;
            puVar30 = (undefined1 *)0x0;
            puVar29 = (undefined4 *)0x0;
            iVar5 = extraout_ECX_08;
            local_3c = pcVar9;
            FUN_10004000(&stack0xffffff90,(int *)&local_30);
            local_8._0_1_ = 0x18;
            local_38 = (wchar_t *)FUN_1000e340((int)this,iVar5,puVar29,puVar30,puVar34);
            uVar8 = FUN_1000c220();
            if (((int)pcVar9 < 0) || (((int)local_38 < 1 || (uVar8 < *(uint *)(this[5] + 8))))) {
              local_8._0_1_ = 0x17;
              FUN_1000fd30((int *)&local_30);
              local_8 = (uint)local_8._1_3_ << 8;
              ppwVar12 = &local_34;
              goto LAB_1000d3bb;
            }
            local_44 = (code *)this[9];
            puVar29 = (undefined4 *)this[0xb];
            local_40 = *(code **)this[0x13];
            local_20 = puVar29[1];
            local_24 = (undefined4 *)*puVar29;
            local_1c = puVar29[2];
            local_18 = puVar29[3];
            iVar5 = 0;
            uVar7 = 1;
            pcVar16 = local_3c;
            (*local_44)(local_3c,1,0,pcVar9,&stack0xfffffffc,&uStack_60);
            (**(code **)(iVar5 + -0x4c))
                      (*(undefined4 *)(iVar5 + -0x34),pcVar16,uVar7,iVar5,&stack0xffffff98,puVar21,
                       puVar23);
            puVar29 = *(undefined4 **)(*(int *)(puVar21 + -0x44) + 0x2c);
            uVar7 = *(undefined4 *)(puVar21 + -0x1c);
            *puVar29 = *(undefined4 *)(puVar21 + -0x20);
            uVar3 = *(undefined4 *)(puVar21 + -0x18);
            puVar29[1] = uVar7;
            uVar7 = *(undefined4 *)(puVar21 + -0x14);
            puVar29[2] = uVar3;
            puVar29[3] = uVar7;
            puVar21[-4] = 0x17;
            FUN_1000fd30((int *)(puVar21 + -0x2c));
            puVar21[-4] = 0;
            ppwVar12 = (wchar_t **)(puVar21 + -0x30);
            puVar30 = puVar21;
          }
          else {
            FUN_10003e20(&param_1,&local_34,iVar5);
            local_8._0_1_ = 0x13;
            FUN_10004170(&param_1,&local_30,(*(int *)(param_1 + -6) - iVar5) + -3);
            local_8._0_1_ = 0x14;
            local_3c = (code *)&stack0xffffff9c;
            pwVar6 = extraout_ECX_05;
            FUN_10004000(&stack0xffffff9c,(int *)&local_34);
            local_8._0_1_ = 0x14;
            pwVar6 = (wchar_t *)FUN_1000dfa0(this,pwVar6);
            piVar33 = (int *)0x0;
            puVar29 = (undefined4 *)0x0;
            local_3c = (code *)&stack0xffffff94;
            iVar5 = extraout_ECX_06;
            local_38 = pwVar6;
            FUN_10004000(&stack0xffffff94,(int *)&local_30);
            local_8._0_1_ = 0x14;
            iVar5 = FUN_1000e1e0((int)this,iVar5,puVar29,piVar33);
            uVar8 = FUN_1000c220();
            if ((((int)pwVar6 < 0) || (iVar5 < 1)) || (uVar8 < *(uint *)(this[5] + 8))) {
              local_8._0_1_ = 0x13;
              FUN_1000fd30((int *)&local_30);
              goto LAB_1000c9e0;
            }
            *(int *)this[0x10] = iVar5;
            local_40 = (code *)this[9];
            local_44 = *(code **)this[0x14];
            (*local_40)(local_38,1,iVar5,pwVar6,&stack0xfffffffc,&uStack_60);
            **(undefined4 **)(*(int *)(puVar20 + -0x44) + 0x40) = *(undefined4 *)(puVar20 + -0x4c);
            puVar20[-4] = 0x13;
            FUN_1000fd30((int *)(puVar20 + -0x2c));
            puVar20[-4] = 0;
            ppwVar12 = (wchar_t **)(puVar20 + -0x30);
            puVar30 = puVar20;
          }
          goto LAB_1000c338;
        }
LAB_1000cb4f:
        pCVar4 = FUN_10004170(&param_1,&local_3c,2);
        local_8._0_1_ = 0x1b;
        local_29 = ATL::operator==(pCVar4,L"/M");
        local_8._0_1_ = 0;
        FUN_1000fd30((int *)&local_3c);
        if (local_29 == '\0') {
          pCVar4 = FUN_10004170(&param_1,&local_3c,4);
          local_8._0_1_ = 0x1e;
          local_29 = ATL::operator==(pCVar4,L"/IME");
          local_8._0_1_ = 0;
          FUN_1000fd30((int *)&local_3c);
          if (local_29 != '\0') {
            FUN_10003e20(&param_1,&local_30,*(int *)(param_1 + -6) + -4);
            local_8._0_1_ = 0x1f;
            puVar34 = (undefined2 *)0x0;
            puVar30 = (undefined1 *)0x0;
            ppwVar12 = &local_38;
            local_3c = (code *)&stack0xffffff90;
            local_38 = (wchar_t *)0x0;
            iVar5 = extraout_ECX_10;
            FUN_10004000(&stack0xffffff90,(int *)&local_30);
            local_8._0_1_ = 0x1f;
            iVar10 = FUN_1000e340((int)this,iVar5,ppwVar12,puVar30,puVar34);
            iVar5 = 0;
            if (0 < *(int *)this[0x18]) {
              iVar5 = *(int *)(*(int *)this[0x18] + 0xc);
            }
            if ((0 < iVar10) && (0 < iVar5)) {
              FUN_1000d690((int)this);
              puVar13 = &stack0xfffffffc;
              goto LAB_1000c331;
            }
LAB_1000d3b4:
            local_8 = (uint)local_8._1_3_ << 8;
            ppwVar12 = &local_30;
            goto LAB_1000d3bb;
          }
          pCVar4 = FUN_10004170(&param_1,&local_3c,4);
          local_8._0_1_ = 0x21;
          local_29 = ATL::operator==(pCVar4,L"/I=?");
          local_8._0_1_ = 0;
          FUN_1000fd30((int *)&local_3c);
          if (local_29 != '\0') {
            FUN_10003e20(&param_1,&local_30,*(int *)(param_1 + -6) + -4);
            local_8._0_1_ = 0x22;
            puVar34 = (undefined2 *)0x0;
            pcVar32 = &local_29;
            ppwVar12 = &local_34;
            local_3c = (code *)&stack0xffffff90;
            local_34 = (wchar_t *)0x0;
            local_29 = '\0';
            iVar5 = extraout_ECX_11;
            FUN_10004000(&stack0xffffff90,(int *)&local_30);
            local_8._0_1_ = 0x22;
            iVar5 = FUN_1000e340((int)this,iVar5,ppwVar12,pcVar32,puVar34);
            if (0 < iVar5) {
              if ((local_29 == '\x1e') || (local_29 == '\b')) {
                if (0 < *(int *)this[0x10]) {
                  FUN_1000d690((int)this);
                  puVar13 = &stack0xfffffffc;
                  goto LAB_1000c331;
                }
              }
              else if ((local_29 == '\x05') || (local_29 == '\x11')) {
                local_48 = (uint *)0x0;
                local_38 = (wchar_t *)0x0;
                iVar5 = FUN_1000e1a0((int)this);
                if (0 < iVar5) {
                  FUN_1000d710((int)this);
                  puVar13 = &stack0xfffffffc;
                  goto LAB_1000c331;
                }
              }
            }
            goto LAB_1000d3b4;
          }
          if (-1 < *(int *)(param_1 + -6)) {
            pwVar6 = _wcsstr(param_1,L"/I=");
            if ((pwVar6 != (wchar_t *)0x0) && (iVar5 = (int)pwVar6 - (int)param_1 >> 1, 0 < iVar5))
            {
              FUN_10003e20(&param_1,&local_34,iVar5);
              local_8._0_1_ = 0x24;
              FUN_10004170(&param_1,&local_48,(*(int *)(param_1 + -6) - iVar5) + -3);
              local_8._0_1_ = 0x25;
              puVar34 = (undefined2 *)0x0;
              pcVar32 = &local_29;
              ppwVar12 = &local_30;
              local_3c = (code *)&stack0xffffff90;
              local_30 = (wchar_t *)0x0;
              local_29 = '\0';
              pcVar31 = pcVar32;
              FUN_10004000(&stack0xffffff90,(int *)&local_34);
              local_8._0_1_ = 0x25;
              iVar5 = FUN_1000e340((int)this,(int)pcVar32,ppwVar12,pcVar31,puVar34);
              if (iVar5 < 1) {
LAB_1000ce21:
                local_8._0_1_ = 0x24;
                FUN_1000fd30((int *)&local_48);
                local_8 = (uint)local_8._1_3_ << 8;
                ppwVar12 = &local_34;
                goto LAB_1000d3bb;
              }
              if ((local_29 == '\x1e') || (local_29 == '\b')) {
                piVar33 = (int *)0x0;
                ppcVar25 = &local_44;
                local_3c = (code *)&stack0xffffff94;
                local_44 = (code *)0x0;
                ppcVar28 = ppcVar25;
                FUN_10004000(&stack0xffffff94,(int *)&local_48);
                local_8._0_1_ = 0x25;
                iVar5 = FUN_1000e1e0((int)this,(int)ppcVar25,ppcVar28,piVar33);
joined_r0x1000cf4b:
                if (iVar5 < 1) goto LAB_1000ce21;
LAB_1000cf54:
                FUN_1000d690((int)this);
              }
              else {
                if ((local_29 != '\x05') && (local_29 != '\x11')) {
                  if ((local_29 == '\x1a') || (local_29 == '\x1b')) {
                    puVar34 = (undefined2 *)0x0;
                    puVar30 = (undefined1 *)0x0;
                    ppwVar24 = &local_38;
                    local_3c = (code *)&stack0xffffff90;
                    local_38 = (wchar_t *)0x0;
                    ppwVar12 = ppwVar24;
                    FUN_10004000(&stack0xffffff90,(int *)&local_48);
LAB_1000cec6:
                    local_8._0_1_ = 0x25;
                    iVar5 = FUN_1000e340((int)this,(int)ppwVar24,ppwVar12,puVar30,puVar34);
                    goto joined_r0x1000cf4b;
                  }
                  if (local_29 != '\x1c') {
                    puVar34 = (undefined2 *)0x0;
                    puVar30 = (undefined1 *)0x0;
                    ppwVar12 = &local_38;
                    local_3c = (code *)&stack0xffffff90;
                    local_38 = (wchar_t *)0x0;
                    ppwVar24 = extraout_ECX_12;
                    FUN_10004000(&stack0xffffff90,(int *)&local_48);
                    goto LAB_1000cec6;
                  }
                  local_3c = (code *)&stack0xffffff9c;
                  ppwVar12 = extraout_ECX_12;
                  FUN_10004000(&stack0xffffff9c,(int *)&local_48);
                  local_8._0_1_ = 0x25;
                  iVar5 = FUN_1000dfa0(this,(wchar_t *)ppwVar12);
                  if (iVar5 < 0) goto LAB_1000ce21;
                  goto LAB_1000cf54;
                }
                ppwVar12 = &local_38;
                ppcVar25 = &local_44;
                local_3c = (code *)&stack0xffffff94;
                local_44 = (code *)0x0;
                local_38 = (wchar_t *)0x0;
                ppwVar24 = ppwVar12;
                FUN_10004000(&stack0xffffff94,(int *)&local_48);
                local_8._0_1_ = 0x25;
                iVar5 = FUN_1000e1e0((int)this,(int)ppwVar12,ppcVar25,(int *)ppwVar24);
                if (iVar5 < 1) goto LAB_1000ce21;
                FUN_1000d710((int)this);
              }
              local_8._0_1_ = 0x24;
              FUN_1000fd30((int *)&local_48);
              local_8._0_1_ = 0;
              ppwVar12 = &local_34;
              puVar30 = &stack0xfffffffc;
              goto LAB_1000c338;
            }
            if (-1 < *(int *)(param_1 + -6)) {
              pwVar6 = _wcsstr(param_1,L"/BP=");
              if ((pwVar6 != (wchar_t *)0x0) && (iVar5 = (int)pwVar6 - (int)param_1 >> 1, 0 < iVar5)
                 ) {
                FUN_10003e20(&param_1,&local_34,iVar5);
                local_8._0_1_ = 0x2c;
                FUN_10004170(&param_1,&local_30,(*(int *)(param_1 + -6) - iVar5) + -4);
                local_8._0_1_ = 0x2d;
                puVar34 = (undefined2 *)0x0;
                puVar30 = (undefined1 *)0x0;
                ppcVar25 = &local_44;
                local_3c = (code *)&stack0xffffff90;
                local_44 = (code *)0x0;
                ppcVar28 = ppcVar25;
                FUN_10004000(&stack0xffffff90,(int *)&local_34);
                local_8._0_1_ = 0x2d;
                iVar5 = FUN_1000e540((int)this,(int)ppcVar25,ppcVar28,puVar30,puVar34);
                if (0 < iVar5) {
                  FUN_1001a66d((undefined4 *)local_28);
                  local_8._0_1_ = 0x2f;
                  pCVar35 = local_28;
                  local_3c = (code *)&stack0xffffff98;
                  pwVar6 = extraout_ECX_13;
                  FUN_10001c80(&stack0xffffff98,(short *)&DAT_10040228);
                  local_8._0_1_ = 0x30;
                  pCVar26 = extraout_ECX_14;
                  FUN_10004000(&stack0xffffff94,(int *)&local_30);
                  local_8._0_1_ = 0x2f;
                  FUN_10005000(pCVar26,pwVar6,pCVar35);
                  if (2 < local_20) {
                    if (local_20 < 1) {
                    /* WARNING: Subroutine does not return */
                      FUN_10019ed5();
                    }
                    FUN_10021995((wchar_t *)*local_24);
                    if (local_20 < 2) {
                    /* WARNING: Subroutine does not return */
                      FUN_10019ed5();
                    }
                    FUN_10021995((wchar_t *)local_24[1]);
                    if (local_20 < 3) {
                    /* WARNING: Subroutine does not return */
                      FUN_10019ed5();
                    }
                    FUN_10021995((wchar_t *)local_24[2]);
                    FUN_1000d850((int)this);
                    local_8._0_1_ = 0x2d;
                    CStringArray::~CStringArray(local_28);
                    local_8._0_1_ = 0x2c;
                    FUN_1000fd30((int *)&local_30);
                    local_8._0_1_ = 0;
                    ppwVar12 = &local_34;
                    puVar30 = &stack0xfffffffc;
                    goto LAB_1000c338;
                  }
                  local_8._0_1_ = 0x2d;
                  CStringArray::~CStringArray(local_28);
                }
                local_8._0_1_ = 0x2c;
                FUN_1000fd30((int *)&local_30);
                local_8 = (uint)local_8._1_3_ << 8;
                ppwVar12 = &local_34;
                goto LAB_1000d3bb;
              }
              if (-1 < *(int *)(param_1 + -6)) {
                pwVar6 = _wcsstr(param_1,L"/BN=");
                if ((pwVar6 != (wchar_t *)0x0) &&
                   (iVar5 = (int)pwVar6 - (int)param_1 >> 1, 0 < iVar5)) {
                  FUN_10003e20(&param_1,&local_34,iVar5);
                  local_8._0_1_ = 0x32;
                  FUN_10004170(&param_1,&local_30,(*(int *)(param_1 + -6) - iVar5) + -4);
                  local_8._0_1_ = 0x33;
                  puVar34 = (undefined2 *)0x0;
                  puVar30 = (undefined1 *)0x0;
                  ppcVar25 = &local_40;
                  local_3c = (code *)&stack0xffffff90;
                  local_40 = (code *)0x0;
                  iVar5 = extraout_ECX_15;
                  FUN_10004000(&stack0xffffff90,(int *)&local_34);
                  local_8._0_1_ = 0x33;
                  iVar5 = FUN_1000e540((int)this,iVar5,ppcVar25,puVar30,puVar34);
                  if (0 < iVar5) {
                    ppcVar25 = &local_44;
                    ppwVar12 = &local_38;
                    ppuVar27 = &local_48;
                    local_3c = (code *)&stack0xffffff90;
                    local_48 = (uint *)0x0;
                    local_38 = (wchar_t *)0x0;
                    local_44 = (code *)0x0;
                    ppwVar24 = ppwVar12;
                    FUN_10004000(&stack0xffffff90,(int *)&local_30);
                    local_8._0_1_ = 0x33;
                    iVar5 = FUN_1000e740(this,(ushort *)ppwVar12,(ushort *)ppuVar27,
                                         (ushort *)ppwVar24,(ushort *)ppcVar25);
                    if (iVar5 != 0) {
                      FUN_1000d850((int)this);
                      local_8._0_1_ = 0x32;
                      FUN_1000fd30((int *)&local_30);
                      local_8._0_1_ = 0;
                      ppwVar12 = &local_34;
                      puVar30 = &stack0xfffffffc;
                      goto LAB_1000c338;
                    }
                  }
                  local_8._0_1_ = 0x32;
                  FUN_1000fd30((int *)&local_30);
                  local_8 = (uint)local_8._1_3_ << 8;
                  ppwVar12 = &local_34;
                  goto LAB_1000d3bb;
                }
                if (-1 < *(int *)(param_1 + -6)) {
                  pwVar6 = _wcsstr(param_1,L"/G=");
                  if ((pwVar6 != (wchar_t *)0x0) &&
                     (iVar5 = (int)pwVar6 - (int)param_1 >> 1, 0 < iVar5)) {
                    FUN_10003e20(&param_1,&local_38,iVar5);
                    local_8._0_1_ = 0x36;
                    FUN_10004170(&param_1,&local_34,(*(int *)(param_1 + -6) - iVar5) + -3);
                    local_8._0_1_ = 0x37;
                    puVar34 = (undefined2 *)0x0;
                    puVar30 = (undefined1 *)0x0;
                    ppcVar25 = &local_40;
                    local_3c = (code *)&stack0xffffff90;
                    local_40 = (code *)0x0;
                    ppcVar28 = ppcVar25;
                    FUN_10004000(&stack0xffffff90,(int *)&local_38);
                    local_8._0_1_ = 0x37;
                    iVar5 = FUN_1000e340((int)this,(int)ppcVar25,ppcVar28,puVar30,puVar34);
                    if (iVar5 < 1) {
                      local_8._0_1_ = 0x36;
                      FUN_1000fd30((int *)&local_34);
                      local_8 = (uint)local_8._1_3_ << 8;
                      ppwVar12 = &local_38;
                      goto LAB_1000d3bb;
                    }
                    FUN_1000fcc0((int *)&local_30);
                    local_8._0_1_ = 0x39;
                    FUN_1000f9b0((int)this);
                    FUN_1000d790((char *)local_30,(int)local_48);
                    local_8._0_1_ = 0x37;
                    FUN_1000fd30((int *)&local_30);
                    local_8._0_1_ = 0x36;
                    FUN_1000fd30((int *)&local_34);
                    local_8._0_1_ = 0;
                    ppwVar12 = &local_38;
                    puVar30 = &stack0xfffffffc;
                    goto LAB_1000c338;
                  }
                  if (((-1 < *(int *)(param_1 + -6)) &&
                      (pwVar6 = _wcsstr(param_1,L"/S="), pwVar6 != (wchar_t *)0x0)) &&
                     (iVar5 = (int)pwVar6 - (int)param_1 >> 1, 0 < iVar5)) {
                    FUN_10003e20(&param_1,&local_30,iVar5);
                    local_8._0_1_ = 0x3a;
                    FUN_10004170(&param_1,&local_38,(*(int *)(param_1 + -6) - iVar5) + -3);
                    local_8._0_1_ = 0x3b;
                    puVar34 = (undefined2 *)0x0;
                    puVar30 = (undefined1 *)0x0;
                    ppcVar25 = &local_40;
                    local_3c = (code *)&stack0xffffff90;
                    local_40 = (code *)0x0;
                    iVar5 = extraout_ECX_16;
                    FUN_10004000(&stack0xffffff90,(int *)&local_30);
                    local_8._0_1_ = 0x3b;
                    iVar5 = FUN_1000e340((int)this,iVar5,ppcVar25,puVar30,puVar34);
                    local_3c = (code *)&stack0xffffff9c;
                    pwVar6 = extraout_ECX_17;
                    FUN_10004000(&stack0xffffff9c,(int *)&local_38);
                    local_8._0_1_ = 0x3b;
                    iVar10 = FUN_1000dfa0(this,pwVar6);
                    if ((0 < iVar5) && (-1 < iVar10)) {
                      FUN_1000d690((int)this);
                      local_8._0_1_ = 0x3a;
                      FUN_1000fd30((int *)&local_38);
                      goto LAB_1000c331;
                    }
                    local_8._0_1_ = 0x3a;
                    FUN_1000fd30((int *)&local_38);
                    goto LAB_1000d3b4;
                  }
                }
              }
            }
          }
          goto LAB_1000d3c0;
        }
        FUN_10003e20(&param_1,&local_30,*(int *)(param_1 + -6) + -2);
        local_8._0_1_ = 0x1c;
        local_3c = (code *)&stack0xffffff9c;
        pwVar6 = extraout_ECX_09;
        FUN_10004000(&stack0xffffff9c,(int *)&local_30);
        local_8._0_1_ = 0x1c;
        iVar5 = FUN_1000dfa0(this,pwVar6);
        uVar8 = FUN_1000c220();
        if ((iVar5 < 0) || (uVar8 < *(uint *)(this[5] + 8))) goto LAB_1000d3b4;
        local_3c = (code *)this[9];
        (*local_3c)(iVar5,1,0,iVar5,&stack0xfffffffc,&uStack_60);
        puVar13 = puVar22;
        goto LAB_1000c331;
      }
      FUN_10003e20(&param_1,&local_34,*(int *)(param_1 + -6) + -4);
      local_8._0_1_ = 0x11;
      local_3c = (code *)&stack0xffffff9c;
      pwVar6 = extraout_ECX_04;
      FUN_10004000(&stack0xffffff9c,(int *)&local_34);
      local_8._0_1_ = 0x11;
      pwVar6 = (wchar_t *)FUN_1000dfa0(this,pwVar6);
      local_40 = (code *)this[6];
      local_44 = *(code **)this[0x10];
      local_30 = (wchar_t *)0x0;
      local_38 = pwVar6;
      local_30 = (wchar_t *)(*local_40)();
      if ((((int)pwVar6 < 0) || ((int)local_44 < 1)) || (local_30 < *(wchar_t **)(this[5] + 8)))
      goto LAB_1000c9e0;
      *(code **)this[0x10] = local_44;
      local_40 = (code *)this[9];
      local_44 = *(code **)this[0x14];
      (*local_40)(local_38,1,0,pwVar6,&stack0xfffffffc,&uStack_60);
      puVar19[-4] = 0;
      ppwVar12 = (wchar_t **)(puVar19 + -0x30);
      puVar30 = puVar19;
      goto LAB_1000c338;
    }
    ppwVar12 = &local_38;
    pcVar32 = &local_29;
    ppwVar24 = &local_30;
    local_3c = (code *)&stack0xffffff90;
    local_30 = (wchar_t *)0x0;
    local_29 = '\0';
    local_38 = (wchar_t *)0x0;
    pcVar31 = pcVar32;
    FUN_10004000(&stack0xffffff90,(int *)&param_1);
    local_8._0_1_ = 0;
    local_44 = (code *)FUN_1000e340((int)this,(int)pcVar32,ppwVar24,pcVar31,(undefined2 *)ppwVar12);
    if ((int)local_44 < 1) goto LAB_1000d3c0;
    if ((local_29 == '\x06') || (local_29 == '\x1d')) {
      FUN_1000d850((int)this);
    }
    else if ((short)local_38 == 0x4b) {
      local_40 = (code *)this[10];
      (*local_40)(local_44,0,unaff_ESI,&stack0xfffffffc,&uStack_60);
      puVar14 = puVar17;
    }
    else {
      uVar7 = FUN_1000dee0();
      if ((char)uVar7 == '\0') goto LAB_1000d3c0;
      FUN_1000d610((int)this);
      puVar14 = &stack0xfffffffc;
    }
  }
  else {
    FUN_10004170(&param_1,&local_30,*(int *)(param_1 + -6) + -6);
    local_8._0_1_ = 2;
    iVar5 = FUN_10021995(local_30);
    pcVar9 = PostMessageW_exref;
    unaff_ESI = iVar5 + 0x6f;
    if (7 < iVar5 - 5U) {
LAB_1000c425:
      local_8._0_1_ = 0;
      FUN_1000fd30((int *)&local_30);
      goto LAB_1000c65c;
    }
    _DAT_1004d158 = _DAT_1004d158 + 1;
    PostMessageW((HWND)DAT_1006b718[0x3f],0x100,unaff_ESI,0);
LAB_1000c32f:
    (*pcVar9)();
    puVar13 = &stack0xfffffffc;
LAB_1000c331:
    puVar13[-4] = 0;
    ppwVar12 = (wchar_t **)(puVar13 + -0x2c);
    puVar30 = puVar13;
LAB_1000c338:
    FUN_1000fd30((int *)ppwVar12);
    puVar14 = puVar30;
  }
  *(undefined4 *)(puVar14 + -4) = 0xffffffff;
  FUN_1000fd30((int *)(puVar14 + 8));
  puVar15 = puVar14;
LAB_1000d3d1:
  ExceptionList = *(void **)(puVar15 + -0xc);
  __security_check_cookie(*(uint *)(puVar15 + -0x10) ^ (uint)puVar15);
  return;
}



/* ===== 1000d3f0  FUN_1000d3f0  size=525 ===== */

undefined4 FUN_1000d3f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_ECX;
  int iVar6;
  int extraout_var;
  undefined1 *puVar7;
  undefined2 *puVar8;
  uint uStack_48;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = DAT_1006b718;
  local_8 = 0xffffffff;
  puStack_c = &LAB_10039558;
  local_10 = ExceptionList;
  uStack_48 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  local_24 = DAT_1006b718;
  iVar6 = 0;
  local_20 = 0;
  puVar8 = (undefined2 *)0x0;
  puVar7 = (undefined1 *)0x0;
  puVar3 = &local_20;
  FUN_10001c80(&stack0xffffffa8,(short *)&DAT_100417b4);
  local_8 = 0xffffffff;
  iVar1 = FUN_1000e340(iVar2,extraout_var,puVar3,puVar7,puVar8);
  if (iVar1 == 0) {
    FUN_1000ea20(&local_1c,'\x0e',0x1de);
    local_8 = 1;
    if (0 < *(int *)(local_1c + -0xc)) {
      puVar8 = (undefined2 *)0x0;
      puVar7 = (undefined1 *)0x0;
      puVar3 = &local_20;
      iVar1 = extraout_ECX;
      FUN_10004000(&stack0xffffffa8,&local_1c);
      local_8 = CONCAT31((int3)((uint)local_8 >> 8),1);
      iVar1 = FUN_1000e340(iVar2,iVar1,puVar3,puVar7,puVar8);
    }
    local_8 = 0xffffffff;
    FUN_1000fd30(&local_1c);
  }
  local_8 = 3;
  uVar5 = **(uint **)(iVar2 + 0x4c);
  if ((0 < (int)uVar5) && (0 < iVar1)) {
    local_28 = *(int *)(uVar5 + 0x2c);
    local_2c = *(int *)(uVar5 + 0x58);
    for (; iVar6 < local_28; iVar6 = iVar6 + 1) {
      uVar5 = *(uint *)(local_2c + iVar6 * 4);
      local_15 = *(char *)(uVar5 + 0x68);
      if ((((*(int *)(uVar5 + 0x70) == 1) && (local_15 == '\x01')) &&
          ((*(byte *)(uVar5 + 0x74) & 1) == 1)) && (**(char **)(uVar5 + 0x78) != '\0')) {
        FUN_10004270(&local_1c);
        local_8._0_1_ = 4;
        FUN_1000fa40(local_24);
        iVar2 = FUN_10003df0(0,L"損壞度 ");
        if (iVar2 < 0) {
          iVar2 = FUN_10003df0(0,L"损坏度 ");
          if (-1 < iVar2) goto LAB_1000d55a;
        }
        else {
LAB_1000d55a:
          iVar1 = FUN_10003df0(iVar2,L".");
          if (-1 < iVar1) {
            puVar3 = FUN_1000fb10(&local_1c,&local_30,iVar2 + 4,iVar1 - (iVar2 + 4));
            local_8._0_1_ = 5;
            iVar2 = FUN_10021995((wchar_t *)*puVar3);
            local_8._0_1_ = 4;
            FUN_1000fd30(&local_30);
            if (0 < iVar2) {
              FUN_1000d690(local_24);
              local_8 = CONCAT31(local_8._1_3_,3);
              uVar4 = FUN_1000fd30(&local_1c);
              ExceptionList = local_10;
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        uVar5 = FUN_1000fd30(&local_1c);
      }
    }
  }
  ExceptionList = local_10;
  return uVar5 & 0xffffff00;
}



/* ===== 1000d5fd  Catch@1000d5fd  size=13 ===== */

undefined4 Catch_1000d5fd(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return 0x1000d5e9;
}



/* ===== 1000d610  FUN_1000d610  size=114 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000d610(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _DAT_1006b9b0 = *(int *)(param_1 + 0x68) + 6;
  if (**(int **)(param_1 + 0xd4) == 3) {
    FUN_1000bb60();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1000d690  FUN_1000d690  size=113 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000d690(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _DAT_1006b9b0 = *(int *)(param_1 + 0x68) + 6;
  if (**(int **)(param_1 + 0xd4) == 3) {
    FUN_1000bb60();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1000d710  FUN_1000d710  size=126 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000d710(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _DAT_1006b9b0 = *(int *)(param_1 + 0x68) + 6;
  if (**(int **)(param_1 + 0xd4) == 3) {
    FUN_1000bb60();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1000d790  FUN_1000d790  size=182 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_1000d790(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char local_401 [1017];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _strcpy_s(local_401,1000,param_1);
  _DAT_1006b9b0 = *(int *)(param_2 + 0x68) + 6;
  if (**(int **)(param_2 + 0xd4) == 3) {
    FUN_1000bb60();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1000d850  FUN_1000d850  size=131 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000d850(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _DAT_1006b9b0 = *(int *)(param_1 + 0x68) + 6;
  if (**(int **)(param_1 + 0xd4) == 3) {
    FUN_1000bb60();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1000d8e0  FUN_1000d8e0  size=212 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000d8e0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (*param_1 < 0xb88009) {
    _DAT_1006b9b0 = param_1[0x1a] + 6;
    if (*(int *)param_1[0x35] == 3) {
      FUN_1000bb60();
    }
  }
  else {
    _DAT_1006b9b0 = param_1[0x1a] + 6;
    if (*(int *)param_1[0x35] == 3) {
      FUN_1000bb60();
      __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
      return;
    }
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1000d9c0  FUN_1000d9c0  size=338 ===== */

void FUN_1000d9c0(void *param_1)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar5;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar6;
  uint uStack_44;
  int local_2c;
  int local_28;
  uint *local_24;
  int local_20;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_10039350;
  local_10 = ExceptionList;
  uStack_44 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_24 = DAT_1006b718;
  local_8 = 0;
  iVar3 = *(int *)DAT_1006b718[0x13];
  if (0 < iVar3) {
    local_1c = *(int *)(iVar3 + 0x2c);
    local_28 = *(int *)(iVar3 + 0x58);
    local_20 = 10;
    while (puVar1 = local_24, local_1c = local_1c + -1, -1 < local_1c) {
      iVar3 = *(int *)(*(int *)(local_28 + local_1c * 4) + 0x70);
      FUN_10004270((int *)local_18);
      local_8._0_1_ = 1;
      FUN_1000fa40((int)puVar1);
      if (1 < iVar3) {
        iVar3 = FUN_1000baf0(local_18,L'(');
        puVar4 = FUN_10003e20(local_18,&local_2c,iVar3 + -1);
        local_8._0_1_ = 2;
        FID_conflict_operator_(local_18,puVar4);
        local_8._0_1_ = 1;
        FUN_1000fd30(&local_2c);
      }
      iVar3 = 0;
      while( true ) {
        if (*(int *)((int)param_1 + 8) <= iVar3) break;
        pCVar6 = local_18;
        pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                 FUN_10003c70(param_1,iVar3);
        bVar2 = ATL::operator==(pCVar5,pCVar6);
        if (bVar2) {
          FUN_1000d8e0(local_24);
          local_20 = local_20 + -1;
          if (local_20 == 0) {
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_1000fd30((int *)local_18);
            ExceptionList = local_10;
            return;
          }
        }
        iVar3 = iVar3 + 1;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_1000fd30((int *)local_18);
    }
  }
  ExceptionList = local_10;
  return;
}



/* ===== 1000db12  Catch@1000db12  size=13 ===== */

undefined4 Catch_1000db12(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return 0x1000dac7;
}



/* ===== 1000db20  FUN_1000db20  size=487 ===== */

void FUN_1000db20(void *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar8;
  undefined2 *puVar9;
  uint uStack_50;
  undefined2 *local_3c;
  int local_38;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar1 = DAT_1006b718;
  puStack_c = &LAB_10039508;
  local_10 = ExceptionList;
  uStack_50 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar3 = **(int **)(DAT_1006b718 + 0x4c);
  if (0 < iVar3) {
    local_24 = *(int *)(iVar3 + 0x2c);
    local_30 = *(int *)(iVar3 + 0x58);
    local_28 = 1;
    while (local_24 = local_24 + -1, -1 < local_24) {
      local_34 = *(undefined1 **)(*(int *)(local_30 + local_24 * 4) + 0x70);
      FUN_10004270((int *)local_18);
      local_8._0_1_ = 1;
      FUN_1000fa40(iVar1);
      if (1 < (int)local_34) {
        iVar3 = FUN_1000baf0(local_18,L'(');
        puVar4 = FUN_10003e20(local_18,&local_38,iVar3 + -1);
        local_8._0_1_ = 2;
        FID_conflict_operator_(local_18,puVar4);
        local_8._0_1_ = 1;
        FUN_1000fd30(&local_38);
      }
      iVar3 = 0;
      while( true ) {
        local_2c = iVar3;
        if (*(int *)((int)param_1 + 8) <= iVar3) break;
        pCVar8 = local_18;
        pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                 FUN_10003c70(param_1,iVar3);
        bVar2 = ATL::operator==(pCVar5,pCVar8);
        if (bVar2) {
          local_20 = 0;
          puVar9 = (undefined2 *)0x0;
          puVar7 = (undefined1 *)0x0;
          puVar4 = &local_20;
          local_34 = &stack0xffffffa0;
          puVar6 = puVar4;
          FUN_10001c80(&stack0xffffffa0,(short *)&DAT_100417d8);
          local_8._0_1_ = 1;
          local_3c = (undefined2 *)FUN_1000e340(iVar1,(int)puVar4,puVar6,puVar7,puVar9);
          bVar2 = false;
          if (local_3c == (undefined2 *)0x0) {
            FUN_1000ea20(&local_1c,'\x0e',0xa30);
            local_8._0_1_ = 4;
            if (0 < *(int *)(local_1c + -0xc)) {
              puVar4 = &local_20;
              local_34 = &stack0xffffffa0;
              puVar6 = puVar4;
              puVar9 = local_3c;
              FUN_10004000(&stack0xffffffa0,&local_1c);
              local_8._0_1_ = 4;
              local_3c = (undefined2 *)
                         FUN_1000e340(iVar1,(int)puVar4,puVar6,(undefined1 *)local_3c,puVar9);
            }
            local_8._0_1_ = 1;
            FUN_1000fd30(&local_1c);
            bVar2 = local_3c == (undefined2 *)0x0;
            iVar3 = local_2c;
          }
          if (bVar2 || (int)local_3c < 0) {
LAB_1000dcb2:
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_1000fd30((int *)local_18);
            ExceptionList = local_10;
            return;
          }
          FUN_1000d690(iVar1);
          local_28 = local_28 + -1;
          if (local_28 == 0) goto LAB_1000dcb2;
        }
        iVar3 = iVar3 + 1;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_1000fd30((int *)local_18);
    }
  }
  ExceptionList = local_10;
  return;
}



/* ===== 1000dd0a  Catch@1000dd0a  size=13 ===== */

undefined4 Catch_1000dd0a(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return 0x1000dcbe;
}



/* ===== 1000dd20  FUN_1000dd20  size=448 ===== */

void __fastcall FUN_1000dd20(int param_1,int *param_2)

{
  uint *puVar1;
  void *_Src;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  void *local_2c;
  undefined4 local_28;
  int *local_24;
  byte local_20 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038e91;
  local_c = ExceptionList;
  local_10 = DAT_1004bd50 ^ (uint)&local_2c;
  uVar2 = DAT_1004bd50 ^ (uint)&stack0xffffffc8;
  ExceptionList = &local_c;
  iVar5 = 0;
  local_28 = 0;
  local_24 = param_2;
  if (*(int *)(param_1 + 0x48) == 0) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    local_20[7] = 0;
    local_20[8] = 0;
    local_20[9] = 0;
    local_20[10] = 0;
    local_20[0xb] = 0;
    local_20[0xc] = 0;
    piVar6 = (int *)(*(int *)(param_1 + 0xc) + **(int **)(param_1 + 4));
    do {
      puVar1 = (uint *)*piVar6;
      local_20[iVar5] =
           (byte)*(undefined4 *)(puVar1[1] + (*puVar1 ^ 0xc0017921) * 4) ^ (byte)puVar1[2];
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 < 0xd);
    piVar6 = (int *)FUN_10019ff8();
    if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10001f20((undefined4 *)0x80004005);
    }
    iVar5 = (**(code **)(*piVar6 + 0xc))(uVar2);
    local_2c = (void *)(iVar5 + 0x10);
    local_4 = 3;
    FUN_1000fa40(param_1);
    _Src = local_2c;
    piVar6 = (int *)((int)local_2c + -0x10);
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)local_2c + -0x10) + 0x10))();
    if ((*(int *)((int)_Src + -4) < 0) || (puVar3 != (undefined4 *)*piVar6)) {
      piVar4 = (int *)(**(code **)*puVar3)(*(undefined4 *)((int)_Src + -0xc),2);
      if (piVar4 == (int *)0x0) {
        FUN_100100e0();
      }
      piVar4[1] = *(int *)((int)_Src + -0xc);
      _memcpy_s(piVar4 + 4,*(int *)((int)_Src + -0xc) * 2 + 2,_Src,
                *(int *)((int)_Src + -0xc) * 2 + 2);
    }
    else {
      LOCK();
      *(int *)((int)_Src + -4) = *(int *)((int)_Src + -4) + 1;
      UNLOCK();
      piVar4 = piVar6;
    }
    *local_24 = (int)(piVar4 + 4);
    local_28 = 1;
    local_4 = 0;
    piVar4 = (int *)((int)_Src + -4);
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 == 1 || iVar5 + -1 < 0) {
      (**(code **)(*(int *)*piVar6 + 4))(piVar6);
    }
  }
  else {
    FUN_10004270((int *)&local_2c);
    local_4 = 1;
    FUN_1000fa40(param_1);
    FUN_10004000(param_2,(int *)&local_2c);
    local_28 = 1;
    local_4 = local_4 & 0xffffff00;
    FUN_1000fd30((int *)&local_2c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_2c);
  return;
}



/* ===== 1000dee0  FUN_1000dee0  size=191 ===== */

undefined4 FUN_1000dee0(void)

{
  short sVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar3 = 0;
  sVar1 = (short)in_EAX;
  if ((((sVar1 == 0x50) || (sVar1 == 0x217)) || (sVar1 == 0x489)) ||
     ((sVar1 == 0x48a || (sVar1 == 0x48b)))) {
    iVar3 = 500;
  }
  if (((sVar1 == 0x4e) || (sVar1 == 0x51)) ||
     ((sVar1 == 0x214 ||
      ((((sVar1 == 0x218 || (sVar1 == 0x408)) || (sVar1 == 0x409)) ||
       ((sVar1 == 0x40a || (sVar1 == 0x7e)))))))) {
    iVar3 = 1000;
  }
  else if (iVar3 == 0) goto LAB_1000df91;
  uVar2 = (**(code **)(unaff_EDI + 0x18))();
  if (uVar2 < *(uint *)(unaff_EDI + 0x334)) {
    return uVar2 & 0xffffff00;
  }
  in_EAX = uVar2 + iVar3;
  *(int *)(unaff_EDI + 0x334) = in_EAX;
LAB_1000df91:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



/* ===== 1000dfa0  FUN_1000dfa0  size=499 ===== */

undefined4 __thiscall FUN_1000dfa0(void *this,wchar_t *param_1)

{
  wchar_t *pwVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_44;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_10038e30;
  local_10 = ExceptionList;
  uStack_44 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar4 = **(int **)((int)this + 0x50);
  puVar3 = &uStack_44;
  if (0 < iVar4) {
    local_24 = *(int *)(iVar4 + 0x2c);
    local_28 = *(int *)(iVar4 + 0x58);
    for (local_20 = 0; puVar3 = (uint *)local_14, local_20 < local_24; local_20 = local_20 + 1) {
      uVar2 = *(undefined4 *)(*(int *)(local_28 + local_20 * 4) + 4);
      FUN_10004270(&local_18);
      local_8._0_1_ = 2;
      FUN_1000fa40((int)this);
      iVar4 = FUN_10003df0(0,param_1);
      if (iVar4 == 0) {
        iVar4 = FUN_1000baf0(&local_18,L'(');
        iVar5 = FUN_1000baf0(&local_18,L')');
        FUN_1000fb10(&local_18,&local_1c,iVar4 + 1,iVar5 - (iVar4 + 1));
        local_8._0_1_ = 3;
        iVar4 = FUN_1000fad0(&local_1c,L'/',0);
        puVar6 = FUN_10003e20(&local_1c,&local_2c,iVar4);
        local_8._0_1_ = 4;
        uVar7 = FUN_10021995((wchar_t *)*puVar6);
        local_8._0_1_ = 3;
        FUN_1000fd30(&local_2c);
        puVar6 = FUN_10004170(&local_1c,&local_30,(*(int *)(local_1c + -0xc) - iVar4) + -1);
        local_8._0_1_ = 5;
        uVar8 = FUN_10021995((wchar_t *)*puVar6);
        local_8._0_1_ = 3;
        FUN_1000fd30(&local_30);
        puVar3 = *(uint **)((int)this + 0x58);
        if (uVar7 <= (*(uint *)(puVar3[1] + (*puVar3 ^ 0xc0017921) * 4) ^ puVar3[2])) {
          uVar7 = FUN_1000c200();
          if (uVar8 <= uVar7) {
            local_8._0_1_ = 2;
            FUN_1000fd30(&local_1c);
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_1000fd30(&local_18);
            local_8 = 0xffffffff;
            FUN_1000fd30((int *)&param_1);
            ExceptionList = local_10;
            return uVar2;
          }
        }
        local_8._0_1_ = 2;
        FUN_1000fd30(&local_1c);
      }
      local_8._0_1_ = 1;
      FUN_1000fd30(&local_18);
    }
  }
  local_14 = (undefined1 *)puVar3;
  local_8 = 0xffffffff;
  pwVar1 = param_1 + -2;
  LOCK();
  iVar4 = *(int *)pwVar1;
  *(int *)pwVar1 = *(int *)pwVar1 + -1;
  UNLOCK();
  if (iVar4 == 1 || iVar4 + -1 < 0) {
    (**(code **)(**(int **)(param_1 + -8) + 4))(param_1 + -8);
  }
  ExceptionList = local_10;
  return 0xffffffff;
}



/* ===== 1000e193  Catch@1000e193  size=13 ===== */

undefined4 Catch_1000e193(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  return 0x1000e156;
}



/* ===== 1000e1a0  FUN_1000e1a0  size=53 ===== */

int __fastcall FUN_1000e1a0(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  int *unaff_ESI;
  
  iVar1 = **(int **)(param_1 + 0x40);
  if (0 < iVar1) {
    if (in_EAX != (undefined4 *)0x0) {
      *in_EAX = *(undefined4 *)(iVar1 + 0xc);
    }
    if (unaff_ESI != (int *)0x0) {
      *unaff_ESI = (*(ushort *)(iVar1 + 0x34) + 0x8000) / 2 +
                   (uint)*(ushort *)(iVar1 + 0x38) * 0x10000;
    }
  }
  return iVar1;
}



/* ===== 1000e1e0  FUN_1000e1e0  size=337 ===== */

int FUN_1000e1e0(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uStack_34;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_10038dd8;
  local_10 = ExceptionList;
  uStack_34 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar2 = **(int **)(param_1 + 0x38);
  iVar3 = **(int **)(param_1 + 0x3c);
  local_1c = 0;
  while( true ) {
    if (iVar2 <= local_1c) {
      local_8 = 0xffffffff;
      piVar1 = (int *)(param_2 + -4);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1 || iVar2 + -1 < 0) {
        (**(code **)(**(int **)(param_2 + -0x10) + 4))((undefined4 *)(param_2 + -0x10));
      }
      ExceptionList = local_10;
      return 0;
    }
    iVar4 = *(int *)(iVar3 + local_1c * 4);
    FUN_10004270((int *)local_18);
    local_8._0_1_ = 2;
    FUN_1000fa40(param_1);
    bVar5 = ATL::operator==(local_18,(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                                      *)&param_2);
    if (bVar5) break;
    local_8._0_1_ = 1;
    FUN_1000fd30((int *)local_18);
    local_1c = local_1c + 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar4 + 0xc);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = (uint)*(ushort *)(iVar4 + 0x38) * 0x10000 + (*(ushort *)(iVar4 + 0x34) + 0x8000) / 2;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_1000fd30((int *)local_18);
  local_8 = 0xffffffff;
  FUN_1000fd30(&param_2);
  ExceptionList = local_10;
  return iVar4;
}



/* ===== 1000e331  Catch@1000e331  size=13 ===== */

undefined4 Catch_1000e331(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  return 0x1000e2f5;
}



/* ===== 1000e340  FUN_1000e340  size=491 ===== */

int FUN_1000e340(int param_1,int param_2,undefined4 *param_3,undefined1 *param_4,undefined2 *param_5
                )

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uStack_44;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_10039320;
  local_10 = ExceptionList;
  uStack_44 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = **(int **)(param_1 + 0x4c);
  puVar2 = &uStack_44;
  if (0 < iVar1) {
    local_20 = *(int *)(iVar1 + 0x2c);
    local_24 = *(int *)(iVar1 + 0x58);
    for (local_1c = 0; puVar2 = (uint *)local_14, local_1c < local_20; local_1c = local_1c + 1) {
      iVar1 = *(int *)(local_24 + local_1c * 4);
      local_28 = *(int *)(iVar1 + 0x70);
      FUN_10004270((int *)local_18);
      local_8._0_1_ = 2;
      FUN_1000fa40(param_1);
      if (local_28 < 2) {
        iVar4 = FUN_10003df0(0,L" (使用中)");
        if (0 < iVar4) {
          puVar5 = FUN_10003e20(local_18,&local_30,iVar4);
          local_8._0_1_ = 4;
          FID_conflict_operator_(local_18,puVar5);
          piVar6 = &local_30;
          goto LAB_1000e463;
        }
        iVar4 = FUN_10003df0(0,L" (揮舞)");
        if (0 < iVar4) {
          puVar5 = FUN_10003e20(local_18,&local_34,iVar4);
          local_8._0_1_ = 5;
          FID_conflict_operator_(local_18,puVar5);
          piVar6 = &local_34;
          goto LAB_1000e463;
        }
      }
      else {
        iVar4 = FUN_1000baf0(local_18,L'(');
        puVar5 = FUN_10003e20(local_18,&local_2c,iVar4 + -1);
        local_8._0_1_ = 3;
        FID_conflict_operator_(local_18,puVar5);
        piVar6 = &local_2c;
LAB_1000e463:
        local_8._0_1_ = 2;
        FUN_1000fd30(piVar6);
      }
      bVar3 = ATL::operator==((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                              &param_2,local_18);
      if (bVar3) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(iVar1 + 4);
        }
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = *(undefined1 *)(iVar1 + 0x68);
        }
        if (param_5 != (undefined2 *)0x0) {
          *param_5 = *(undefined2 *)(iVar1 + 0x6a);
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_1000fd30((int *)local_18);
        local_8 = 0xffffffff;
        FUN_1000fd30(&param_2);
        ExceptionList = local_10;
        return iVar1;
      }
      local_8._0_1_ = 1;
      FUN_1000fd30((int *)local_18);
    }
  }
  local_14 = (undefined1 *)puVar2;
  local_8 = 0xffffffff;
  piVar6 = (int *)(param_2 + -4);
  LOCK();
  iVar1 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar1 == 1 || iVar1 + -1 < 0) {
    (**(code **)(**(int **)(param_2 + -0x10) + 4))((undefined4 *)(param_2 + -0x10));
  }
  ExceptionList = local_10;
  return 0;
}



/* ===== 1000e52b  Catch@1000e52b  size=13 ===== */

undefined4 Catch_1000e52b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  return 0x1000e4ef;
}



/* ===== 1000e540  FUN_1000e540  size=499 ===== */

int FUN_1000e540(int param_1,int param_2,undefined4 *param_3,undefined1 *param_4,undefined2 *param_5
                )

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uStack_44;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_100392d0;
  local_10 = ExceptionList;
  uStack_44 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = **(int **)(param_1 + 0x4c);
  puVar2 = &uStack_44;
  if (0 < iVar1) {
    local_20 = *(int *)(iVar1 + 0x2c);
    local_24 = *(int *)(iVar1 + 0x58);
    for (local_1c = 0; puVar2 = (uint *)local_14, local_1c < local_20; local_1c = local_1c + 1) {
      iVar1 = *(int *)(local_24 + local_1c * 4);
      if (*(int *)(iVar1 + 0x6c) == 0) {
        local_28 = *(int *)(iVar1 + 0x70);
        FUN_10004270((int *)local_18);
        local_8._0_1_ = 2;
        FUN_1000fa40(param_1);
        if (local_28 < 2) {
          iVar4 = FUN_10003df0(0,L" (使用中)");
          if (0 < iVar4) {
            puVar5 = FUN_10003e20(local_18,&local_30,iVar4);
            local_8._0_1_ = 4;
            FID_conflict_operator_(local_18,puVar5);
            piVar6 = &local_30;
            goto LAB_1000e66d;
          }
          iVar4 = FUN_10003df0(0,L" (揮舞)");
          if (0 < iVar4) {
            puVar5 = FUN_10003e20(local_18,&local_34,iVar4);
            local_8._0_1_ = 5;
            FID_conflict_operator_(local_18,puVar5);
            piVar6 = &local_34;
            goto LAB_1000e66d;
          }
        }
        else {
          iVar4 = FUN_1000baf0(local_18,L'(');
          puVar5 = FUN_10003e20(local_18,&local_2c,iVar4 + -1);
          local_8._0_1_ = 3;
          FID_conflict_operator_(local_18,puVar5);
          piVar6 = &local_2c;
LAB_1000e66d:
          local_8._0_1_ = 2;
          FUN_1000fd30(piVar6);
        }
        bVar3 = ATL::operator==((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *
                                )&param_2,local_18);
        if (bVar3) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)(iVar1 + 4);
          }
          if (param_4 != (undefined1 *)0x0) {
            *param_4 = *(undefined1 *)(iVar1 + 0x68);
          }
          if (param_5 != (undefined2 *)0x0) {
            *param_5 = *(undefined2 *)(iVar1 + 0x6a);
          }
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_1000fd30((int *)local_18);
          local_8 = 0xffffffff;
          FUN_1000fd30(&param_2);
          ExceptionList = local_10;
          return iVar1;
        }
        local_8._0_1_ = 1;
        FUN_1000fd30((int *)local_18);
      }
    }
  }
  local_14 = (undefined1 *)puVar2;
  local_8 = 0xffffffff;
  piVar6 = (int *)(param_2 + -4);
  LOCK();
  iVar1 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar1 == 1 || iVar1 + -1 < 0) {
    (**(code **)(**(int **)(param_2 + -0x10) + 4))((undefined4 *)(param_2 + -0x10));
  }
  ExceptionList = local_10;
  return 0;
}



/* ===== 1000e733  Catch@1000e733  size=13 ===== */

undefined4 Catch_1000e733(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  return 0x1000e6f7;
}



/* ===== 1000e740  FUN_1000e740  size=716 ===== */

undefined4
FUN_1000e740(uint *param_1,ushort *param_2,ushort *param_3,ushort *param_4,ushort *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  uint uStack_38;
  int local_20;
  int local_1c;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_10038da0;
  local_10 = ExceptionList;
  uStack_38 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar4 = &uStack_38;
  if ((0xb88008 < *param_1) && (iVar6 = *(int *)param_1[0x28], puVar4 = &uStack_38, 0 < iVar6)) {
    iVar2 = *(int *)(iVar6 + 0x1ec);
    iVar6 = *(int *)(iVar6 + 0x1f0) - iVar2;
    iVar6 = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
    local_1c = 0;
    puVar4 = &uStack_38;
    if (0 < iVar6) {
      do {
        iVar3 = *(int *)(iVar2 + local_1c * 4);
        FUN_10004270((int *)&local_18);
        local_8._0_1_ = 1;
        FUN_1000fa40((int)param_1);
        puVar7 = param_2;
        puVar9 = local_18;
        if (local_18 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_10001f20((undefined4 *)0x80004005);
        }
        do {
          uVar1 = *puVar7;
          bVar5 = uVar1 < *puVar9;
          if (uVar1 != *puVar9) {
LAB_1000e8f6:
            iVar8 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_1000e8fb;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar7[1];
          bVar5 = uVar1 < puVar9[1];
          if (uVar1 != puVar9[1]) goto LAB_1000e8f6;
          puVar7 = puVar7 + 2;
          puVar9 = puVar9 + 2;
        } while (uVar1 != 0);
        iVar8 = 0;
LAB_1000e8fb:
        if (iVar8 == 0) {
          *param_3 = (ushort)*(undefined4 *)
                              (*(int *)(iVar3 + 8) + (*(uint *)(iVar3 + 4) ^ 0xc0017921) * 4) ^
                     (ushort)*(undefined4 *)(iVar3 + 0xc);
          *param_4 = (ushort)*(undefined4 *)
                              (*(int *)(iVar3 + 0x14) + (*(uint *)(iVar3 + 0x10) ^ 0xc0017921) * 4)
                     ^ (ushort)*(undefined4 *)(iVar3 + 0x18);
          *param_5 = (ushort)*(undefined4 *)
                              (*(int *)(iVar3 + 0x20) + (*(uint *)(iVar3 + 0x1c) ^ 0xc0017921) * 4)
                     ^ (ushort)*(undefined4 *)(iVar3 + 0x24);
          local_8 = (uint)local_8._1_3_ << 8;
          goto LAB_1000e982;
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_1000fd30((int *)&local_18);
        local_1c = local_1c + 1;
        puVar4 = (uint *)local_14;
      } while (local_1c < iVar6);
    }
  }
  local_14 = (undefined1 *)puVar4;
  local_8._0_1_ = 2;
  iVar6 = *(int *)param_1[0x28];
  if (0 < iVar6) {
    iVar2 = *(int *)(iVar6 + 0x2c);
    iVar6 = *(int *)(iVar6 + 0x58);
    for (local_20 = 0; local_20 < iVar2; local_20 = local_20 + 1) {
      iVar3 = *(int *)(iVar6 + local_20 * 4);
      FUN_10004270((int *)&local_18);
      local_8._0_1_ = 3;
      FUN_1000fa40((int)param_1);
      bVar5 = ATL::operator==((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                              &param_2,(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                                        *)&local_18);
      if (bVar5) {
        *param_3 = (ushort)*(undefined4 *)
                            (*(int *)(iVar3 + 0x6c) + (*(uint *)(iVar3 + 0x68) ^ 0xc0017921) * 4) ^
                   (ushort)*(undefined4 *)(iVar3 + 0x70);
        param_3 = (ushort *)
                  (*(uint *)(*(int *)(iVar3 + 0x78) + (*(uint *)(iVar3 + 0x74) ^ 0xc0017921) * 4) ^
                  *(uint *)(iVar3 + 0x7c));
        *param_4 = (ushort)param_3;
        param_4 = (ushort *)
                  (*(uint *)(*(int *)(iVar3 + 0x84) + (*(uint *)(iVar3 + 0x80) ^ 0xc0017921) * 4) ^
                  *(uint *)(iVar3 + 0x88));
        *param_5 = (ushort)param_4;
        local_8 = CONCAT31(local_8._1_3_,2);
LAB_1000e982:
        FUN_1000fd30((int *)&local_18);
        local_8 = 0xffffffff;
        FUN_1000fd30((int *)&param_2);
        ExceptionList = local_10;
        return 1;
      }
      local_8._0_1_ = 2;
      FUN_1000fd30((int *)&local_18);
    }
  }
  local_8 = 0xffffffff;
  puVar7 = param_2 + -2;
  LOCK();
  iVar6 = *(int *)puVar7;
  *(int *)puVar7 = *(int *)puVar7 + -1;
  UNLOCK();
  if (iVar6 == 1 || iVar6 + -1 < 0) {
    (**(code **)(**(int **)(param_2 + -8) + 4))(param_2 + -8);
  }
  ExceptionList = local_10;
  return 0;
}



/* ===== 1000ea0c  Catch@1000ea0c  size=13 ===== */

undefined4 Catch_1000ea0c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  return 0x1000e9d0;
}



/* ===== 1000ea20  FUN_1000ea20  size=381 ===== */

int * FUN_1000ea20(int *param_1,char param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uStack_48;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = DAT_1006b718;
  puStack_c = &LAB_10039281;
  local_10 = ExceptionList;
  uStack_48 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  local_20 = 0;
  local_8 = 1;
  iVar5 = **(int **)(DAT_1006b718 + 0x4c);
  puVar4 = &uStack_48;
  if (0 < iVar5) {
    local_28 = *(int *)(iVar5 + 0x2c);
    local_2c = *(int *)(iVar5 + 0x58);
    for (local_24 = 0; puVar4 = (uint *)local_14, local_24 < local_28; local_24 = local_24 + 1) {
      iVar5 = *(int *)(local_2c + local_24 * 4);
      iVar2 = *(int *)(iVar5 + 0x70);
      local_15 = *(char *)(iVar5 + 0x68);
      sVar1 = *(short *)(iVar5 + 0x6a);
      FUN_10004270(&local_1c);
      local_8._0_1_ = 2;
      FUN_1000fa40(iVar3);
      if (1 < iVar2) {
        iVar5 = FUN_1000baf0(&local_1c,L'(');
        puVar6 = FUN_10003e20(&local_1c,&local_30,iVar5 + -1);
        local_8._0_1_ = 3;
        FID_conflict_operator_(&local_1c,puVar6);
        local_8._0_1_ = 2;
        FUN_1000fd30(&local_30);
      }
      if ((local_15 == param_2) && (sVar1 == param_3)) {
        FUN_10004000(param_1,&local_1c);
        local_20 = local_20 | 1;
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_1000fd30(&local_1c);
        ExceptionList = local_10;
        return param_1;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_1000fd30(&local_1c);
    }
  }
  local_14 = (undefined1 *)puVar4;
  local_8 = 0;
  piVar7 = (int *)FUN_10019ff8();
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  iVar5 = (**(code **)(*piVar7 + 0xc))();
  *param_1 = iVar5 + 0x10;
  ExceptionList = local_10;
  return param_1;
}



/* ===== 1000eb6d  Catch@1000eb6d  size=13 ===== */

undefined4 Catch_1000eb6d(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  return 0x1000eb53;
}



/* ===== 1000ebb0  FUN_1000ebb0  size=331 ===== */

undefined * FUN_1000ebb0(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uStack_3c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_1006b718;
  puStack_c = &LAB_1003922e;
  local_10 = ExceptionList;
  uStack_3c = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  puVar2 = &uStack_3c;
  if ((DAT_1006becc & 1) == 0) {
    DAT_1006becc = DAT_1006becc | 1;
    local_8 = 0;
    FUN_1001a66d((undefined4 *)&DAT_1006beb8);
    _atexit((_func_4879 *)&LAB_1003a2a0);
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  local_8 = 1;
  iVar3 = **(int **)(iVar1 + 0x4c);
  if (0 < iVar3) {
    local_20 = *(int *)(iVar3 + 0x2c);
    local_24 = *(int *)(iVar3 + 0x58);
    CStringArray::SetSize((CStringArray *)&DAT_1006beb8,0,-1);
    for (local_1c = 0; local_1c < local_20; local_1c = local_1c + 1) {
      iVar3 = *(int *)(*(int *)(local_24 + local_1c * 4) + 0x70);
      FUN_10004270(&local_18);
      local_8._0_1_ = 2;
      FUN_1000fa40(iVar1);
      if (1 < iVar3) {
        iVar3 = FUN_1000baf0(&local_18,L'(');
        puVar4 = FUN_10003e20(&local_18,&local_28,iVar3 + -1);
        local_8._0_1_ = 3;
        FID_conflict_operator_(&local_18,puVar4);
        local_8._0_1_ = 2;
        FUN_1000fd30(&local_28);
      }
      SetAtGrow(&DAT_1006beb8,DAT_1006bec0,&local_18);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_1000fd30(&local_18);
    }
  }
  ExceptionList = local_10;
  return &DAT_1006beb8;
}



/* ===== 1000ecfe  Catch@1000ecfe  size=13 ===== */

undefined4 Catch_1000ecfe(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return 0x1000ece7;
}



/* ===== 1000ed10  FUN_1000ed10  size=344 ===== */

undefined * FUN_1000ed10(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uStack_3c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = DAT_1006b718;
  puStack_c = &LAB_100391ee;
  local_10 = ExceptionList;
  uStack_3c = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  puVar3 = &uStack_3c;
  if ((DAT_1006beb4 & 1) == 0) {
    DAT_1006beb4 = DAT_1006beb4 | 1;
    local_8 = 0;
    FUN_1001a66d((undefined4 *)&DAT_1006bea0);
    _atexit((_func_4879 *)&LAB_1003a2b0);
    puVar3 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar3;
  local_8 = 1;
  iVar4 = **(int **)(iVar2 + 0x4c);
  if (0 < iVar4) {
    local_20 = *(int *)(iVar4 + 0x2c);
    local_24 = *(int *)(iVar4 + 0x58);
    CStringArray::SetSize((CStringArray *)&DAT_1006bea0,0,-1);
    for (local_1c = 0; local_1c < local_20; local_1c = local_1c + 1) {
      iVar4 = *(int *)(local_24 + local_1c * 4);
      cVar1 = *(char *)(iVar4 + 0x68);
      if ((((cVar1 == '\0') || (cVar1 == '\x06')) || (cVar1 == '\t')) || (cVar1 == '3')) {
        iVar4 = *(int *)(iVar4 + 0x70);
        FUN_10004270(&local_18);
        local_8._0_1_ = 2;
        FUN_1000fa40(iVar2);
        if (1 < iVar4) {
          iVar4 = FUN_1000baf0(&local_18,L'(');
          puVar5 = FUN_10003e20(&local_18,&local_28,iVar4 + -1);
          local_8._0_1_ = 3;
          FID_conflict_operator_(&local_18,puVar5);
          local_8._0_1_ = 2;
          FUN_1000fd30(&local_28);
        }
        SetAtGrow(&DAT_1006bea0,DAT_1006bea8,&local_18);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_1000fd30(&local_18);
      }
    }
  }
  ExceptionList = local_10;
  return &DAT_1006bea0;
}



/* ===== 1000ee68  Catch@1000ee68  size=13 ===== */

undefined4 Catch_1000ee68(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return 0x1000ee51;
}



/* ===== 1000ee80  FUN_1000ee80  size=68 ===== */

void FUN_1000ee80(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_1003856a;
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  ExceptionList = &local_c;
  FUN_1000fc50(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 1000eed0  FUN_1000eed0  size=746 ===== */

/* WARNING: Removing unreachable block (ram,0x1000f04f) */
/* WARNING: Removing unreachable block (ram,0x1000efed) */
/* WARNING: Removing unreachable block (ram,0x1000f0a7) */
/* WARNING: Removing unreachable block (ram,0x1000ef8b) */

undefined4 FUN_1000eed0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  CSimpleStringT<char,0> *pCVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  CSimpleStringT<char,0> local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  iVar2 = param_1;
  puStack_8 = &LAB_10038d58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (**(int **)(param_1 + 100) < 0) {
    local_4 = 0xffffffff;
    uVar5 = FUN_1000fd30(&param_2);
    ExceptionList = local_c;
    return uVar5 & 0xffffff00;
  }
  FUN_1000fcc0(&param_1);
  local_4._0_1_ = 1;
  if (*(int *)(param_2 + -0xc) < 0x83) {
    FUN_1000f9b0(iVar2);
  }
  else {
    FUN_10003e20(&param_2,local_10,0x82);
    local_4._0_1_ = 2;
    FUN_1000f9b0(iVar2);
    local_4._0_1_ = 1;
    FUN_1000fd30((int *)local_10);
  }
  pCVar3 = FUN_1000fe00(local_10);
  if ((*(int *)(*(char **)pCVar3 + -0xc) == 1) && (**(char **)pCVar3 == '&')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_4._0_1_ = 1;
  FUN_1000fd30((int *)local_10);
  if (bVar1) {
    FUN_1000fd90();
    FUN_1000f330(param_1,(undefined1 *)0x3);
  }
  else {
    pCVar3 = FUN_1000fe00(local_10);
    if ((*(int *)(*(char **)pCVar3 + -0xc) == 1) && (**(char **)pCVar3 == '$')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_4._0_1_ = 1;
    FUN_1000fd30((int *)local_10);
    if (bVar1) {
      FUN_1000fd90();
      FUN_1000f330(param_1,(undefined1 *)0xc);
    }
    else {
      pCVar3 = FUN_1000fe00(local_10);
      if ((*(int *)(*(char **)pCVar3 + -0xc) == 1) && (**(char **)pCVar3 == '!')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      local_4._0_1_ = 1;
      FUN_1000fd30((int *)local_10);
      if (bVar1) {
        FUN_1000fd90();
        puVar6 = (undefined1 *)0x2;
      }
      else {
        pCVar3 = FUN_1000fe00(local_10);
        if ((*(int *)(*(char **)pCVar3 + -0xc) == 1) && (**(char **)pCVar3 == '@')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        local_4._0_1_ = 1;
        FUN_1000fd30((int *)local_10);
        if (bVar1) {
          FUN_1000fd90();
          puVar6 = (undefined1 *)0x4;
        }
        else {
          FUN_1000fe00(local_10);
          local_4._0_1_ = 7;
          uVar4 = FUN_1000fea0('%');
          local_4._0_1_ = 1;
          FUN_1000fd30((int *)local_10);
          if ((char)uVar4 == '\0') {
            FUN_1000fe00(local_10);
            local_4._0_1_ = 8;
            uVar4 = FUN_1000fea0('/');
            local_4._0_1_ = 1;
            FUN_1000fd30((int *)local_10);
            if ((char)uVar4 != '\0') {
              FUN_1000f4a0();
              goto LAB_1000f16e;
            }
            puVar6 = (undefined1 *)0x0;
          }
          else {
            FUN_1000fd90();
            puVar6 = (undefined1 *)0xd;
          }
        }
      }
      FUN_1000f1c0(param_1,puVar6);
    }
  }
LAB_1000f16e:
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_1000fd30(&param_1);
  local_4 = 0xffffffff;
  uVar4 = FUN_1000fd30(&param_2);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}



/* ===== 1000f1c0  FUN_1000f1c0  size=368 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000f1c0(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int local_34 [3];
  undefined1 *local_28;
  undefined1 *local_24;
  int local_20;
  int local_1c [2];
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_1006b718;
  local_8 = 0xffffffff;
  puStack_c = &LAB_10038cf4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_10010af0(local_34);
  puVar2 = local_24;
  uVar3 = 0;
  local_8 = 0;
  local_14[0] = *(undefined1 *)(iVar1 + 0xe3);
  if (local_28 != (undefined1 *)0x0) {
    uVar3 = local_20 - (int)local_28;
  }
  if ((uint)((int)local_24 - (int)local_28) < uVar3) {
    *local_24 = local_14[0];
    local_24 = local_24 + 1;
  }
  else {
    if (local_24 < local_28) {
      FUN_10023b8e();
    }
    FUN_10010e30(local_1c,local_14,local_34[0],puVar2);
  }
  puVar2 = local_24;
  if (local_28 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = local_20 - (int)local_28;
  }
  if ((uint)((int)local_24 - (int)local_28) < uVar3) {
    *local_24 = param_2._0_1_;
    local_24 = local_24 + 1;
  }
  else {
    if (local_24 < local_28) {
      FUN_10023b8e();
    }
    FUN_10010e30(local_1c,(undefined1 *)&param_2,local_34[0],puVar2);
  }
  FUN_10010be0();
  iVar4 = (int)local_24 - (int)local_28;
  if (iVar4 == 0) {
    FUN_10023b8e();
  }
  *local_28 = (char)iVar4;
  uVar3 = (int)local_24 - (int)local_28;
  if (uVar3 < 2) {
    FUN_10023b8e();
  }
  local_28[1] = (char)(uVar3 >> 8);
  if (local_24 == local_28) {
    FUN_10023b8e();
  }
  _DAT_1006b9b0 = *(int *)(iVar1 + 0x68) + 6;
  param_2 = local_28;
  if (**(int **)(iVar1 + 0xd4) == 3) {
    FUN_1000bb60();
  }
  local_8 = 0xffffffff;
  FUN_1000fc50(local_34);
  ExceptionList = local_10;
  return;
}



/* ===== 1000f330  FUN_1000f330  size=368 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000f330(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int local_34 [3];
  undefined1 *local_28;
  undefined1 *local_24;
  int local_20;
  int local_1c [2];
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_1006b718;
  local_8 = 0xffffffff;
  puStack_c = &LAB_10038cf4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_10010af0(local_34);
  puVar2 = local_24;
  uVar3 = 0;
  local_8 = 0;
  local_14[0] = *(undefined1 *)(iVar1 + 0xe4);
  if (local_28 != (undefined1 *)0x0) {
    uVar3 = local_20 - (int)local_28;
  }
  if ((uint)((int)local_24 - (int)local_28) < uVar3) {
    *local_24 = local_14[0];
    local_24 = local_24 + 1;
  }
  else {
    if (local_24 < local_28) {
      FUN_10023b8e();
    }
    FUN_10010e30(local_1c,local_14,local_34[0],puVar2);
  }
  puVar2 = local_24;
  if (local_28 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = local_20 - (int)local_28;
  }
  if ((uint)((int)local_24 - (int)local_28) < uVar3) {
    *local_24 = param_2._0_1_;
    local_24 = local_24 + 1;
  }
  else {
    if (local_24 < local_28) {
      FUN_10023b8e();
    }
    FUN_10010e30(local_1c,(undefined1 *)&param_2,local_34[0],puVar2);
  }
  FUN_10010be0();
  iVar4 = (int)local_24 - (int)local_28;
  if (iVar4 == 0) {
    FUN_10023b8e();
  }
  *local_28 = (char)iVar4;
  uVar3 = (int)local_24 - (int)local_28;
  if (uVar3 < 2) {
    FUN_10023b8e();
  }
  local_28[1] = (char)(uVar3 >> 8);
  if (local_24 == local_28) {
    FUN_10023b8e();
  }
  _DAT_1006b9b0 = *(int *)(iVar1 + 0x68) + 6;
  param_2 = local_28;
  if (**(int **)(iVar1 + 0xd4) == 3) {
    FUN_1000bb60();
  }
  local_8 = 0xffffffff;
  FUN_1000fc50(local_34);
  ExceptionList = local_10;
  return;
}



/* ===== 1000f4a0  FUN_1000f4a0  size=156 ===== */

void FUN_1000f4a0(void)

{
  char cVar1;
  int in_EAX;
  HWND hWnd;
  char *pcVar2;
  char *unaff_EBX;
  uint uVar3;
  
  hWnd = FindWindowExW(*(HWND *)(in_EAX + 0xfc),(HWND)0x0,L"LUnicodeEdit",(LPCWSTR)0x0);
  if (hWnd != (HWND)0x0) {
    if (*(HWND *)(in_EAX + 0x100) != hWnd) {
      *(HWND *)(in_EAX + 0x100) = hWnd;
      PostMessageA(*(HWND *)(in_EAX + 0xfc),0x102,0x5b,0);
    }
    uVar3 = 0;
    pcVar2 = unaff_EBX;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (pcVar2 != unaff_EBX + 1) {
      do {
        PostMessageA(hWnd,0x102,(uint)(byte)unaff_EBX[uVar3],0);
        uVar3 = uVar3 + 1;
        pcVar2 = unaff_EBX;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
      } while (uVar3 < (uint)((int)pcVar2 - (int)(unaff_EBX + 1)));
    }
    PostMessageA(hWnd,0x100,0xd,0);
    PostMessageA(hWnd,0x101,0xd,0);
  }
  return;
}



/* ===== 1000f540  FUN_1000f540  size=135 ===== */

void FUN_1000f540(char param_1)

{
  undefined2 *lpAddress;
  DWORD local_8;
  DWORD local_4;
  
  lpAddress = *(undefined2 **)(DAT_1006b718 + 0xac);
  if (param_1 != '\0') {
    VirtualProtect(lpAddress,2,0x40,&local_8);
    *lpAddress = 0xe990;
    VirtualProtect(lpAddress,2,local_8,&local_4);
    return;
  }
  VirtualProtect(lpAddress,2,0x40,&local_8);
  *lpAddress = 0x8d0f;
  VirtualProtect(lpAddress,2,local_8,&local_4);
  return;
}



/* ===== 1000f5d0  FUN_1000f5d0  size=135 ===== */

void FUN_1000f5d0(char param_1)

{
  undefined2 *lpAddress;
  DWORD local_8;
  DWORD local_4;
  
  lpAddress = *(undefined2 **)(DAT_1006b718 + 0xc0);
  if (param_1 != '\0') {
    VirtualProtect(lpAddress,2,0x40,&local_8);
    *lpAddress = 0x9090;
    VirtualProtect(lpAddress,2,local_8,&local_4);
    return;
  }
  VirtualProtect(lpAddress,2,0x40,&local_8);
  *lpAddress = 0x6eb;
  VirtualProtect(lpAddress,2,local_8,&local_4);
  return;
}



/* ===== 1000f660  FUN_1000f660  size=201 ===== */

void FUN_1000f660(char param_1)

{
  undefined4 *lpAddress;
  int iVar1;
  DWORD local_14;
  DWORD local_10;
  undefined4 local_c;
  undefined2 local_8;
  uint local_4;
  
  iVar1 = DAT_1006b718;
  local_4 = DAT_1004bd50 ^ (uint)&local_14;
  lpAddress = *(undefined4 **)(DAT_1006b718 + 0xa8);
  if (param_1 != '\0') {
    local_c = 0x90909090;
    local_8 = 0x9090;
    VirtualProtect(lpAddress,6,0x40,&local_14);
    *lpAddress = local_c;
    *(undefined2 *)(lpAddress + 1) = local_8;
    VirtualProtect(lpAddress,6,local_14,&local_10);
    __security_check_cookie(local_4 ^ (uint)&local_14);
    return;
  }
  VirtualProtect(lpAddress,6,0x40,&local_14);
  *lpAddress = *(undefined4 *)(iVar1 + 0x343);
  *(undefined2 *)(lpAddress + 1) = *(undefined2 *)(iVar1 + 0x347);
  VirtualProtect(lpAddress,6,local_14,&local_10);
  __security_check_cookie(local_4 ^ (uint)&local_14);
  return;
}



/* ===== 1000f730  FUN_1000f730  size=47 ===== */

uint FUN_1000f730(void)

{
  uint *puVar1;
  
  if (*(undefined1 **)(DAT_1006b718 + 0x80) != (undefined1 *)0x0) {
    return CONCAT31((int3)((uint)DAT_1006b718 >> 8),**(undefined1 **)(DAT_1006b718 + 0x80));
  }
  puVar1 = *(uint **)(**(int **)(DAT_1006b718 + 4) + *(int *)(DAT_1006b718 + 8));
  return *(uint *)(puVar1[1] + (*puVar1 ^ 0xc0017921) * 4) ^ puVar1[2];
}



/* ===== 1000f760  FUN_1000f760  size=585 ===== */

void FUN_1000f760(undefined4 param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  char *pcVar5;
  char **ppcVar6;
  uint *unaff_EDI;
  char *local_14;
  char *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_10038818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = param_2._0_2_;
  local_4 = 0;
  if (*unaff_EDI < 0xb88009) {
    FUN_1000fcc0((int *)&local_14);
    local_4._0_1_ = 2;
    FUN_1000f9b0((int)unaff_EDI);
    piVar2 = (int *)unaff_EDI[0x24];
    piVar3 = (int *)unaff_EDI[0x23];
    param_2 = local_14 + 1;
    pcVar5 = local_14;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _memcpy((void *)(*piVar2 * 100 + unaff_EDI[0x22]),local_14,(size_t)(pcVar5 + (1 - (int)param_2))
           );
    *(undefined2 *)(*piVar2 * 100 + 0x60 + unaff_EDI[0x22]) = uVar4;
    *piVar2 = (*piVar2 + 1) % 0x96;
    *piVar3 = (*piVar3 + 1) % 0x96;
    piVar2 = (int *)unaff_EDI[0x27];
    piVar3 = (int *)unaff_EDI[0x26];
    param_2 = local_14 + 1;
    pcVar5 = local_14;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _memcpy((void *)(*piVar2 * 100 + unaff_EDI[0x25]),local_14,(size_t)(pcVar5 + (1 - (int)param_2))
           );
    *(undefined2 *)(*piVar2 * 100 + 0x60 + unaff_EDI[0x25]) = uVar4;
    *piVar2 = (*piVar2 + 1) % 0x96;
    *piVar3 = (*piVar3 + 1) % 0x96;
    ppcVar6 = &local_14;
  }
  else {
    FUN_1000fcc0((int *)&param_2);
    local_4._0_1_ = 1;
    FUN_1000f9b0((int)unaff_EDI);
    piVar2 = (int *)unaff_EDI[0x24];
    piVar3 = (int *)unaff_EDI[0x23];
    local_10 = param_2 + 1;
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _memcpy((void *)(*piVar2 * 0x126 + unaff_EDI[0x22]),param_2,
            (size_t)(pcVar5 + (1 - (int)local_10)));
    *(undefined2 *)(*piVar2 * 0x126 + 0x60 + unaff_EDI[0x22]) = uVar4;
    *piVar2 = (*piVar2 + 1) % 0x96;
    *piVar3 = (*piVar3 + 1) % 0x96;
    piVar2 = (int *)unaff_EDI[0x27];
    piVar3 = (int *)unaff_EDI[0x26];
    local_10 = param_2 + 1;
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _memcpy((void *)(*piVar2 * 0x126 + unaff_EDI[0x25]),param_2,
            (size_t)(pcVar5 + (1 - (int)local_10)));
    *(undefined2 *)(*piVar2 * 0x126 + 0x60 + unaff_EDI[0x25]) = uVar4;
    *piVar2 = (*piVar2 + 1) % 0x96;
    *piVar3 = (*piVar3 + 1) % 0x96;
    ppcVar6 = &param_2;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_1000fd30((int *)ppcVar6);
  local_4 = 0xffffffff;
  FUN_1000fd30(&param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 1000f9b0  FUN_1000f9b0  size=142 ===== */

void FUN_1000f9b0(int param_1)

{
  char *_Str;
  int cbMultiByte;
  size_t sVar1;
  LPCWSTR unaff_EBX;
  CSimpleStringT<char,0> *unaff_ESI;
  
  cbMultiByte = WideCharToMultiByte(**(UINT **)(param_1 + 0x34),0,unaff_EBX,-1,(LPSTR)0x0,0,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
  if ((int)(1U - *(int *)(*(int *)unaff_ESI + -4) | *(int *)(*(int *)unaff_ESI + -8) - cbMultiByte)
      < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2(unaff_ESI,cbMultiByte);
  }
  WideCharToMultiByte(**(UINT **)(param_1 + 0x34),0,unaff_EBX,-1,*(LPSTR *)unaff_ESI,cbMultiByte,
                      (LPCSTR)0x0,(LPBOOL)0x0);
  _Str = *(char **)unaff_ESI;
  sVar1 = 0;
  if (_Str != (char *)0x0) {
    sVar1 = _strnlen(_Str,*(size_t *)(_Str + -8));
    if ((int)sVar1 < 0) goto LAB_1000fa34;
  }
  if ((int)sVar1 <= *(int *)(*(int *)unaff_ESI + -8)) {
    *(size_t *)(*(int *)unaff_ESI + -0xc) = sVar1;
    *(undefined1 *)(sVar1 + *(int *)unaff_ESI) = 0;
    return;
  }
LAB_1000fa34:
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 1000fa40  FUN_1000fa40  size=136 ===== */

void FUN_1000fa40(int param_1)

{
  wchar_t *_Src;
  int cchWideChar;
  size_t sVar1;
  LPCSTR unaff_EBX;
  CSimpleStringT<char,0> *unaff_ESI;
  
  cchWideChar = MultiByteToWideChar(**(UINT **)(param_1 + 0x34),0,unaff_EBX,-1,(LPWSTR)0x0,0);
  if ((int)(1U - *(int *)(*(int *)unaff_ESI + -4) | *(int *)(*(int *)unaff_ESI + -8) - cchWideChar)
      < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2(unaff_ESI,cchWideChar);
  }
  MultiByteToWideChar(**(UINT **)(param_1 + 0x34),0,unaff_EBX,-1,*(LPWSTR *)unaff_ESI,cchWideChar);
  _Src = *(wchar_t **)unaff_ESI;
  sVar1 = 0;
  if (_Src != (wchar_t *)0x0) {
    sVar1 = _wcsnlen(_Src,*(size_t *)(_Src + -4));
    if ((int)sVar1 < 0) goto LAB_1000fabe;
  }
  if ((int)sVar1 <= *(int *)(*(int *)unaff_ESI + -8)) {
    *(size_t *)(*(int *)unaff_ESI + -0xc) = sVar1;
    *(undefined2 *)(*(int *)unaff_ESI + sVar1 * 2) = 0;
    return;
  }
LAB_1000fabe:
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



/* ===== 1000fad0  FUN_1000fad0  size=54 ===== */

int __thiscall FUN_1000fad0(void *this,wchar_t param_1,int param_2)

{
  wchar_t *pwVar1;
  
  if ((-1 < param_2) && (param_2 < *(int *)(*(int *)this + -0xc))) {
    pwVar1 = _wcschr((wchar_t *)(*(int *)this + param_2 * 2),param_1);
    if (pwVar1 != (wchar_t *)0x0) {
      return (int)pwVar1 - *(int *)this >> 1;
    }
  }
  return -1;
}



/* ===== 1000fb10  FUN_1000fb10  size=221 ===== */

void * __thiscall FUN_1000fb10(void *this,void *param_1,int param_2,int param_3)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038be9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (0x7fffffff - param_2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80070057);
  }
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (iVar1 < param_2 + param_3) {
    param_3 = iVar1 - param_2;
  }
  if (iVar1 < param_2) {
    param_3 = 0;
  }
  if ((param_2 == 0) && (param_3 == iVar1)) {
    FUN_10004000(param_1,this);
    ExceptionList = local_c;
    return param_1;
  }
  piVar3 = *(int **)(*(int *)this + -0x10);
  if ((piVar3 == (int *)0x0) ||
     (pIVar2 = (IAtlStringMgr *)(**(code **)(*piVar3 + 0x10))(DAT_1004bd50 ^ (uint)&stack0xffffffe4)
     , pIVar2 == (IAtlStringMgr *)0x0)) {
    piVar3 = (int *)FUN_10019ff8();
    pIVar2 = (IAtlStringMgr *)(**(code **)(*piVar3 + 0x10))();
  }
  FUN_100040e0(param_1,(wchar_t *)(*(int *)this + param_2 * 2),param_3,pIVar2);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 1000fbf0  operator==  size=85 ===== */

/* Library Function - Single Match
    bool __cdecl ATL::operator==(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsOS<wchar_t> > > const &,wchar_t const *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

bool __cdecl
ATL::operator==(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *param_1,
               wchar_t *param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  bool bVar3;
  
  if (param_2 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  pwVar2 = *(wchar_t **)param_1;
  while( true ) {
    wVar1 = *pwVar2;
    bVar3 = (ushort)wVar1 < (ushort)*param_2;
    if (wVar1 != *param_2) break;
    if (wVar1 == L'\0') {
      return true;
    }
    wVar1 = pwVar2[1];
    bVar3 = (ushort)wVar1 < (ushort)param_2[1];
    if (wVar1 != param_2[1]) break;
    pwVar2 = pwVar2 + 2;
    param_2 = param_2 + 2;
    if (wVar1 == L'\0') {
      return true;
    }
  }
  return 1 - bVar3 == (uint)(bVar3 != 0);
}



/* ===== 1000fc50  FUN_1000fc50  size=108 ===== */

void FUN_1000fc50(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  void *local_4;
  
  puStack_8 = &LAB_10038542;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = (void *)0x0;
  if ((void *)param_1[3] != (void *)0x0) {
    FUN_10012635((void *)param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_10012635((void *)*param_1);
  ExceptionList = local_4;
  return;
}



/* ===== 1000fcc0  FUN_1000fcc0  size=106 ===== */

int * FUN_1000fcc0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_10038508;
  local_c = ExceptionList;
  uVar1 = DAT_1004bd50 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_10019ff8();
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  iVar3 = (**(code **)(*piVar2 + 0xc))(uVar1);
  *param_1 = iVar3 + 0x10;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 1000fd30  FUN_1000fd30  size=91 ===== */

void __fastcall FUN_1000fd30(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_100384d8;
  local_c = ExceptionList;
  uVar3 = DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_4 = 0xffffffff;
  puVar4 = (undefined4 *)(*param_1 + -0x10);
  piVar1 = (int *)(*param_1 + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    local_10 = param_1;
    (**(code **)(*(int *)*puVar4 + 4))(puVar4,uVar3);
  }
  ExceptionList = local_c;
  return;
}



/* ===== 1000fd90  FUN_1000fd90  size=107 ===== */

undefined4 FUN_1000fd90(void)

{
  int iVar1;
  errno_t eVar2;
  CSimpleStringT<char,0> *unaff_EBX;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)unaff_EBX;
  iVar3 = *(int *)(iVar1 + -0xc);
  iVar4 = 1;
  if ((0 < iVar3) || (iVar4 = iVar3, 0 < iVar3)) {
    iVar3 = iVar3 - iVar4;
    if (1 < *(int *)(iVar1 + -4)) {
      ATL::CSimpleStringT<char,0>::Fork(unaff_EBX,*(int *)(iVar1 + -0xc));
    }
    eVar2 = _memmove_s(*(void **)unaff_EBX,iVar3 + 1U,(void *)((int)*(void **)unaff_EBX + iVar4),
                       iVar3 + 1U);
    FUN_10001ab0(eVar2);
    if ((iVar3 < 0) || (*(int *)(*(int *)unaff_EBX + -8) < iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_10001f20((undefined4 *)0x80070057);
    }
    *(int *)(*(int *)unaff_EBX + -0xc) = iVar3;
    *(undefined1 *)(iVar3 + *(int *)unaff_EBX) = 0;
  }
  return *(undefined4 *)(*(int *)unaff_EBX + -0xc);
}



/* ===== 1000fe00  FUN_1000fe00  size=149 ===== */

CSimpleStringT<char,0> * FUN_1000fe00(CSimpleStringT<char,0> *param_1)

{
  IAtlStringMgr *pIVar1;
  int *piVar2;
  int *unaff_EDI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038751;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (1 < *(int *)(*unaff_EDI + -0xc)) {
    piVar2 = *(int **)(*unaff_EDI + -0x10);
    if ((piVar2 == (int *)0x0) ||
       (pIVar1 = (IAtlStringMgr *)
                 (**(code **)(*piVar2 + 0x10))(DAT_1004bd50 ^ (uint)&stack0xffffffec),
       pIVar1 == (IAtlStringMgr *)0x0)) {
      piVar2 = (int *)FUN_10019ff8();
      pIVar1 = (IAtlStringMgr *)(**(code **)(*piVar2 + 0x10))();
    }
    ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>(param_1,(char *)*unaff_EDI,1,pIVar1);
    ExceptionList = local_c;
    return param_1;
  }
  FUN_1000ff20((undefined4 *)param_1,unaff_EDI);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 1000fea0  FUN_1000fea0  size=25 ===== */

undefined4 __cdecl FUN_1000fea0(char param_1)

{
  undefined4 *in_EAX;
  
  if ((*(int *)((char *)*in_EAX + -0xc) == 1) && (*(char *)*in_EAX == param_1)) {
    return 1;
  }
  return 0;
}



/* ===== 1000fec0  FUN_1000fec0  size=73 ===== */

void FUN_1000fec0(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_100384a8;
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  ExceptionList = &local_c;
  FUN_10012635((void *)*param_1);
  ExceptionList = puStack_8;
  return;
}



/* ===== 1000ff10  FUN_1000ff10  size=10 ===== */

void FUN_1000ff10(void)

{
  undefined4 *in_EAX;
  
  FUN_10012635((void *)*in_EAX);
  return;
}



/* ===== 1000ff20  FUN_1000ff20  size=89 ===== */

undefined4 * FUN_1000ff20(undefined4 *param_1,int *param_2)

{
  CStringData *pCVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pCVar1 = ATL::CSimpleStringT<char,0>::CloneData((CStringData *)(*param_2 + -0x10));
  *param_1 = pCVar1 + 0x10;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 1000ff80  FUN_1000ff80  size=31 ===== */

void __fastcall FUN_1000ff80(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(*param_1 + -0x10);
  piVar1 = (int *)(*param_1 + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(*(int *)*puVar3 + 4))(puVar3);
  }
  return;
}



/* ===== 1000ffa0  CSimpleStringT<char,0>  size=112 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>(char const *,int,struct
   ATL::IAtlStringMgr *)
   
   Library: Visual Studio 2008 Release */

CSimpleStringT<char,0> * __thiscall
ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>
          (CSimpleStringT<char,0> *this,char *param_1,int param_2,IAtlStringMgr *param_3)

{
  int iVar1;
  
  if (param_3 == (IAtlStringMgr *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80004005);
  }
  if ((param_1 != (char *)0x0) || (param_2 == 0)) {
    iVar1 = (*(code *)**(undefined4 **)param_3)(param_2,1);
    if (iVar1 == 0) {
      iVar1 = FUN_100100e0();
    }
    *(int *)this = iVar1 + 0x10;
    if ((-1 < param_2) && (param_2 <= *(int *)(iVar1 + 8))) {
      *(int *)(iVar1 + 4) = param_2;
      *(undefined1 *)(param_2 + *(int *)this) = 0;
      _memcpy_s(*(void **)this,param_2,param_1,param_2);
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x80070057);
}



