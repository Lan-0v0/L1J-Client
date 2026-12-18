/* ===== 10010010  Fork  size=121 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::Fork(int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::Fork(CSimpleStringT<char,0> *this,int param_1)

{
  int *piVar1;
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
  iVar4 = (**(code **)*puVar3)(param_1,1);
  if (iVar4 == 0) {
    FUN_100100e0();
  }
  if (iVar2 < param_1) {
    param_1 = iVar2;
  }
  _memcpy_s((void *)(iVar4 + 0x10),param_1 + 1U,_Src,param_1 + 1U);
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



/* ===== 10010090  PrepareWrite2  size=76 ===== */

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
    Fork(this,param_1);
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



/* ===== 100100e0  FUN_100100e0  size=10 ===== */

void FUN_100100e0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_10001f20((undefined4 *)0x8007000e);
}



/* ===== 100100f0  Reallocate  size=55 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if ((*(int *)(iVar1 + -8) < param_1) && (0 < param_1)) {
    iVar1 = (**(code **)(**(int **)(iVar1 + -0x10) + 8))(iVar1 + -0x10,param_1,1);
    if (iVar1 != 0) goto LAB_1001011e;
  }
  iVar1 = FUN_100100e0();
LAB_1001011e:
  *(int *)this = iVar1 + 0x10;
  return;
}



/* ===== 10010130  CloneData  size=102 ===== */

/* Library Function - Single Match
    private: static struct ATL::CStringData * __cdecl ATL::CSimpleStringT<char,0>::CloneData(struct
   ATL::CStringData *)
   
   Library: Visual Studio 2008 Release */

CStringData * __cdecl ATL::CSimpleStringT<char,0>::CloneData(CStringData *param_1)

{
  undefined4 *puVar1;
  CStringData *pCVar2;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)param_1 + 0x10))();
  if ((-1 < *(int *)(param_1 + 0xc)) && (puVar1 == *(undefined4 **)param_1)) {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    UNLOCK();
    return param_1;
  }
  pCVar2 = (CStringData *)(**(code **)*puVar1)(*(undefined4 *)(param_1 + 4),1);
  if (pCVar2 == (CStringData *)0x0) {
    FUN_100100e0();
  }
  *(undefined4 *)(pCVar2 + 4) = *(undefined4 *)(param_1 + 4);
  _memcpy_s(pCVar2 + 0x10,*(int *)(param_1 + 4) + 1U,param_1 + 0x10,*(int *)(param_1 + 4) + 1U);
  return pCVar2;
}



/* ===== 100101a0  FUN_100101a0  size=93 ===== */

exception * __fastcall FUN_100101a0(exception *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038248;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::exception::exception(param_1,(char **)&stack0x00000004);
  *(undefined ***)param_1 = std::bad_alloc::vftable;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10010200  FUN_10010200  size=72 ===== */

void __fastcall FUN_10010200(exception *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_10038218;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = std::bad_alloc::vftable;
  local_4 = 0xffffffff;
  exception::~exception(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10010250  FUN_10010250  size=96 ===== */

exception * __thiscall FUN_10010250(void *this,byte param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_10038248;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = std::bad_alloc::vftable;
  local_4 = 0xffffffff;
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  ExceptionList = puStack_8;
  return this;
}



/* ===== 100102b0  FUN_100102b0  size=57 ===== */

int __thiscall FUN_100102b0(void *this,char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  *(undefined4 *)((int)this + 0x18) = 0xf;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 4) = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_10010400(this,(undefined4 *)param_1,(int)pcVar2 - (int)(param_1 + 1));
  return (int)this;
}



/* ===== 100102f0  FUN_100102f0  size=38 ===== */

void __fastcall FUN_100102f0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
    FUN_10012635(*(void **)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



/* ===== 10010320  FUN_10010320  size=218 ===== */

void * __thiscall FUN_10010320(void *this,void *param_1,uint param_2,uint param_3)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 *puVar2;
  uint _MaxCount;
  
  if (*(uint *)((int)param_1 + 0x14) < param_2) {
    FUN_1003756d();
  }
  _MaxCount = *(int *)((int)param_1 + 0x14) - param_2;
  if (param_3 < _MaxCount) {
    _MaxCount = param_3;
  }
  if (this != param_1) {
    if (_MaxCount == 0xffffffff) {
      FUN_10037535();
    }
    if (*(uint *)((int)this + 0x18) < _MaxCount) {
      FUN_10010570(this,_MaxCount);
    }
    else if (_MaxCount == 0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      if (*(uint *)((int)this + 0x18) < 0x10) {
        *(undefined1 *)((int)this + 4) = 0;
        return this;
      }
      **(undefined1 **)((int)this + 4) = 0;
      return this;
    }
    if (_MaxCount != 0) {
      if (*(uint *)((int)param_1 + 0x18) < 0x10) {
        iVar1 = (int)param_1 + 4;
      }
      else {
        iVar1 = *(int *)((int)param_1 + 4);
      }
      puVar2 = (undefined4 *)((int)this + 4);
      _Dst = puVar2;
      if (0xf < *(uint *)((int)this + 0x18)) {
        _Dst = (undefined4 *)*puVar2;
      }
      _memcpy_s(_Dst,*(uint *)((int)this + 0x18),(void *)(iVar1 + param_2),_MaxCount);
      *(uint *)((int)this + 0x14) = _MaxCount;
      if (0xf < *(uint *)((int)this + 0x18)) {
        puVar2 = (undefined4 *)*puVar2;
      }
      *(undefined1 *)((int)puVar2 + _MaxCount) = 0;
    }
    return this;
  }
  FUN_100104e0(this,(undefined4 *)(_MaxCount + param_2),0xffffffff);
  FUN_100104e0(this,(undefined4 *)0x0,param_2);
  return this;
}



/* ===== 10010400  FUN_10010400  size=214 ===== */

void * __thiscall FUN_10010400(void *this,undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(uint *)((int)this + 0x18);
    puVar2 = (undefined4 *)((int)this + 4);
    puVar4 = puVar2;
    if (0xf < uVar1) {
      puVar4 = (undefined4 *)*puVar2;
    }
    if (puVar4 <= param_1) {
      puVar4 = puVar2;
      if (0xf < uVar1) {
        puVar4 = (undefined4 *)*puVar2;
      }
      if (param_1 < (undefined4 *)(*(int *)((int)this + 0x14) + (int)puVar4)) {
        if (0xf < uVar1) {
          puVar2 = (undefined4 *)*puVar2;
        }
        pvVar3 = FUN_10010320(this,this,(int)param_1 - (int)puVar2,param_2);
        return pvVar3;
      }
    }
  }
  if (param_2 == 0xffffffff) {
    FUN_10037535();
  }
  if (*(uint *)((int)this + 0x18) < param_2) {
    FUN_10010570(this,param_2);
  }
  else if (param_2 == 0) {
    *(undefined4 *)((int)this + 0x14) = 0;
    if (*(uint *)((int)this + 0x18) < 0x10) {
      *(undefined1 *)((int)this + 4) = 0;
      return this;
    }
    **(undefined1 **)((int)this + 4) = 0;
    return this;
  }
  if (param_2 != 0) {
    puVar2 = (undefined4 *)((int)this + 4);
    puVar4 = puVar2;
    if (0xf < *(uint *)((int)this + 0x18)) {
      puVar4 = (undefined4 *)*puVar2;
    }
    _memcpy_s(puVar4,*(uint *)((int)this + 0x18),param_1,param_2);
    *(uint *)((int)this + 0x14) = param_2;
    if (0xf < *(uint *)((int)this + 0x18)) {
      puVar2 = (undefined4 *)*puVar2;
    }
    *(undefined1 *)((int)puVar2 + param_2) = 0;
  }
  return this;
}



/* ===== 100104e0  FUN_100104e0  size=131 ===== */

int __thiscall FUN_100104e0(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = param_1;
  if (*(undefined4 **)((int)this + 0x14) < param_1) {
    FUN_1003756d();
  }
  uVar2 = *(int *)((int)this + 0x14) - (int)param_1;
  if (uVar2 < param_2) {
    param_2 = uVar2;
  }
  if (param_2 != 0) {
    puVar5 = (undefined4 *)((int)this + 4);
    puVar4 = puVar5;
    param_1 = puVar5;
    if (0xf < *(uint *)((int)this + 0x18)) {
      puVar4 = (undefined4 *)*puVar5;
      param_1 = (undefined4 *)*puVar5;
    }
    _memmove_s((void *)((int)puVar4 + (int)puVar1),*(uint *)((int)this + 0x18) - (int)puVar1,
               (void *)((int)param_1 + (int)puVar1 + param_2),uVar2 - param_2);
    iVar3 = *(int *)((int)this + 0x14) - param_2;
    *(int *)((int)this + 0x14) = iVar3;
    if (0xf < *(uint *)((int)this + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    *(undefined1 *)(iVar3 + (int)puVar5) = 0;
  }
  return (int)this;
}



/* ===== 10010570  FUN_10010570  size=131 ===== */

void __thiscall FUN_10010570(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_10038710;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1 | 0xf;
  if (uVar3 != 0xffffffff) {
    uVar1 = *(uint *)((int)this + 0x18);
    uVar2 = uVar1 >> 1;
    param_1 = uVar3;
    if ((uVar3 / 3 < uVar2) && (uVar1 <= -uVar2 - 2)) {
      param_1 = uVar2 + uVar1;
    }
  }
  local_8 = 0;
  FUN_100106c0(param_1 + 1);
  local_8 = 0xffffffff;
  FUN_10010623();
  return;
}



/* ===== 100105f3  Catch@100105f3  size=39 ===== */

undefined * Catch_100105f3(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  iVar1 = *(int *)(unaff_EBP + 8);
  *(int *)(unaff_EBP + 8) = iVar1;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  uVar2 = FUN_100106c0(iVar1 + 1);
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  return &DAT_1001061a;
}



/* ===== 10010623  FUN_10010623  size=105 ===== */

void FUN_10010623(void)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  
  iVar2 = 0;
  if (*(rsize_t *)(unaff_EBP + 0xc) != 0) {
    if (*(uint *)(unaff_EDI + 0x18) < 0x10) {
      _Src = (void *)(unaff_EDI + 4);
    }
    else {
      _Src = *(void **)(unaff_EDI + 4);
    }
    _memcpy_s(unaff_EBX,unaff_ESI + 1,_Src,*(rsize_t *)(unaff_EBP + 0xc));
    iVar2 = *(int *)(unaff_EBP + 0xc);
  }
  if (0xf < *(uint *)(unaff_EDI + 0x18)) {
    FUN_10012635(*(void **)(unaff_EDI + 4));
    iVar2 = *(int *)(unaff_EBP + 0xc);
  }
  puVar1 = (undefined4 *)(unaff_EDI + 4);
  *(undefined1 *)puVar1 = 0;
  *puVar1 = unaff_EBX;
  *(uint *)(unaff_EDI + 0x18) = unaff_ESI;
  *(int *)(unaff_EDI + 0x14) = iVar2;
  if (0xf < unaff_ESI) {
    puVar1 = unaff_EBX;
  }
  *(undefined1 *)((int)puVar1 + iVar2) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ===== 1001068c  Catch@1001068c  size=48 ===== */

void Catch_1001068c(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    FUN_10012635(*(void **)(iVar1 + 4));
  }
  *(undefined4 *)(iVar1 + 0x18) = 0xf;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined1 *)(iVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}



/* ===== 100106c0  FUN_100106c0  size=66 ===== */

void FUN_100106c0(size_t param_1)

{
  exception local_c [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((int)(0xffffffff / (ulonglong)param_1) == 0) {
    FUN_100101a0(local_c);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_c,&DAT_100470d8);
  }
  FUN_10012606(param_1);
  return;
}



/* ===== 10010710  FUN_10010710  size=93 ===== */

exception * __thiscall FUN_10010710(void *this,exception *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038248;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::exception::exception(this,param_1);
  *(undefined ***)this = std::bad_alloc::vftable;
  ExceptionList = local_c;
  return this;
}



/* ===== 10010770  FUN_10010770  size=107 ===== */

void __cdecl FUN_10010770(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *in_EAX;
  int iVar4;
  int iVar5;
  
  pbVar3 = DAT_1006b760;
  iVar4 = DAT_1006b75c;
  iVar5 = DAT_1006b75c;
  while (iVar2 = iVar5 + -1, 0 < iVar2) {
    pbVar3[iVar2] = pbVar3[iVar2] ^ pbVar3[iVar5 + -2];
    pbVar3[iVar2] = in_EAX[iVar2 % param_1] ^ pbVar3[iVar2];
    iVar5 = iVar2;
  }
  *pbVar3 = *pbVar3 ^ *in_EAX;
  iVar4 = iVar4 / 2;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      bVar1 = pbVar3[iVar5];
      pbVar3[iVar5] = pbVar3[iVar5 + iVar4];
      pbVar3[iVar5 + iVar4] = bVar1;
      iVar5 = iVar5 + 2;
    } while (iVar5 < iVar4);
  }
  return;
}



/* ===== 100108b0  FUN_100108b0  size=115 ===== */

undefined4 * __thiscall FUN_100108b0(void *this,void *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100386f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_10023122(this);
  local_4 = 0;
  *(undefined ***)this = std::logic_error::vftable;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0xf;
  *(undefined1 *)((int)this + 0x10) = 0;
  FUN_10010320((void *)((int)this + 0xc),param_1,0,0xffffffff);
  ExceptionList = local_c;
  return this;
}



/* ===== 10010930  FUN_10010930  size=122 ===== */

void __fastcall FUN_10010930(exception *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_100386f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = std::logic_error::vftable;
  local_4 = 0;
  if (0xf < *(uint *)(param_1 + 0x24)) {
    FUN_10012635(*(void **)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x10] = (exception)0x0;
  exception::~exception(param_1);
  ExceptionList = puStack_8;
  return;
}



/* ===== 100109b0  FUN_100109b0  size=14 ===== */

int __fastcall FUN_100109b0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x24)) {
    return *(int *)(param_1 + 0x10);
  }
  return param_1 + 0x10;
}



/* ===== 100109c0  FUN_100109c0  size=30 ===== */

exception * __thiscall FUN_100109c0(void *this,byte param_1)

{
  FUN_10010930(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 100109e0  FUN_100109e0  size=93 ===== */

undefined4 * __thiscall FUN_100109e0(void *this,undefined4 param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100387a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_100108b0(this,param_1);
  *(undefined ***)this = std::length_error::vftable;
  ExceptionList = local_c;
  return this;
}



/* ===== 10010a40  FUN_10010a40  size=72 ===== */

void __fastcall FUN_10010a40(exception *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_100387d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)param_1 = std::length_error::vftable;
  local_4 = 0xffffffff;
  FUN_10010930(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 10010a90  FUN_10010a90  size=96 ===== */

exception * __thiscall FUN_10010a90(void *this,byte param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_100387a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = std::length_error::vftable;
  local_4 = 0xffffffff;
  FUN_10010930(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  ExceptionList = puStack_8;
  return this;
}



/* ===== 10010af0  FUN_10010af0  size=234 ===== */

int * FUN_10010af0(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 local_19;
  int local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038cba;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_10010ca0((int)param_1);
  local_4 = 0;
  FUN_10010d10((int)param_1);
  puVar1 = (undefined1 *)param_1[3];
  local_19 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_1[5] - (int)puVar1;
  }
  puVar2 = (undefined1 *)param_1[4];
  if ((uint)((int)puVar2 - (int)puVar1) < uVar3) {
    *puVar2 = 0;
    param_1[4] = (int)(puVar2 + 1);
  }
  else {
    if (puVar2 < puVar1) {
      FUN_10023b8e();
    }
    FUN_10010e30(local_18,&local_19,*param_1,puVar2);
  }
  puVar1 = (undefined1 *)param_1[3];
  local_19 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_1[5] - (int)puVar1;
  }
  puVar2 = (undefined1 *)param_1[4];
  if ((uint)((int)puVar2 - (int)puVar1) < uVar3) {
    *puVar2 = 0;
    param_1[4] = (int)(puVar2 + 1);
  }
  else {
    if (puVar2 < puVar1) {
      FUN_10023b8e();
    }
    FUN_10010e30(local_18,&local_19,*param_1,puVar2);
  }
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10010be0  FUN_10010be0  size=178 ===== */

void FUN_10010be0(void)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *in_EAX;
  uint uVar5;
  int *unaff_ESI;
  char local_d;
  int local_c [3];
  
  local_d = *in_EAX;
  while (local_d != '\0') {
    pcVar1 = (char *)unaff_ESI[3];
    if (pcVar1 == (char *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = unaff_ESI[5] - (int)pcVar1;
    }
    pcVar2 = (char *)unaff_ESI[4];
    if ((uint)((int)pcVar2 - (int)pcVar1) < uVar5) {
      *pcVar2 = local_d;
      unaff_ESI[4] = (int)(pcVar2 + 1);
    }
    else {
      if (pcVar2 < pcVar1) {
        FUN_10023b8e();
      }
      FUN_10010e30(local_c,&local_d,*unaff_ESI,pcVar2);
    }
    pcVar1 = in_EAX + 1;
    in_EAX = in_EAX + 1;
    local_d = *pcVar1;
  }
  puVar3 = (undefined1 *)unaff_ESI[3];
  local_d = '\0';
  if (puVar3 == (undefined1 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = unaff_ESI[5] - (int)puVar3;
  }
  puVar4 = (undefined1 *)unaff_ESI[4];
  if ((uint)((int)puVar4 - (int)puVar3) < uVar5) {
    *puVar4 = 0;
    unaff_ESI[4] = (int)(puVar4 + 1);
    return;
  }
  if (puVar4 < puVar3) {
    FUN_10023b8e();
  }
  FUN_10010e30(local_c,&local_d,*unaff_ESI,puVar4);
  return;
}



/* ===== 10010ca0  FUN_10010ca0  size=100 ===== */

int FUN_10010ca0(int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038c72;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_100112a0();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 10010d10  FUN_10010d10  size=225 ===== */

void __fastcall FUN_10010d10(int param_1)

{
  uint uVar1;
  void *pvVar2;
  void *_Dst;
  int iVar3;
  rsize_t _DstSize;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_10038c40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(param_1 + 0xc) == 0) ||
     ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) < 0x400)) {
    _Dst = FUN_10012606(0x400);
    local_8 = 0;
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_10023b8e();
    }
    iVar3 = FUN_10010e10();
    _DstSize = uVar1 - (int)*(void **)(iVar3 + 4);
    if (_DstSize != 0) {
      _memmove_s(_Dst,_DstSize,*(void **)(iVar3 + 4),_DstSize);
    }
    local_8 = 0xffffffff;
    pvVar2 = *(void **)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 0x10);
    if (pvVar2 != (void *)0x0) {
      FUN_10012635(pvVar2);
    }
    *(int *)(param_1 + 0x14) = (int)_Dst + 0x400;
    *(int *)(param_1 + 0x10) = (iVar3 - (int)pvVar2) + (int)_Dst;
    *(void **)(param_1 + 0xc) = _Dst;
  }
  ExceptionList = local_10;
  return;
}



/* ===== 10010df1  Catch@10010df1  size=21 ===== */

void Catch_10010df1(void)

{
  int unaff_EBP;
  
  FUN_10012635(*(void **)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}



/* ===== 10010e10  FUN_10010e10  size=31 ===== */

void FUN_10010e10(void)

{
  uint uVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  uVar1 = unaff_EDI[3];
  *unaff_ESI = 0;
  if ((uint)unaff_EDI[4] < uVar1) {
    FUN_10023b8e();
  }
  *unaff_ESI = *unaff_EDI;
  unaff_ESI[1] = uVar1;
  return;
}



/* ===== 10010e30  FUN_10010e30  size=162 ===== */

void FUN_10010e30(int *param_1,undefined1 *param_2,int param_3,undefined1 *param_4)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = in_EAX[3];
  if (in_EAX[4] == uVar4) {
    iVar3 = 0;
  }
  else {
    if ((uint)in_EAX[4] < uVar4) {
      FUN_10023b8e();
    }
    if ((param_3 == 0) || (param_3 != *in_EAX)) {
      FUN_10023b8e();
    }
    iVar3 = (int)param_4 - uVar4;
  }
  FUN_100110b0(param_2,(int)in_EAX,param_3,param_4);
  uVar4 = in_EAX[3];
  if ((uint)in_EAX[4] < uVar4) {
    FUN_10023b8e();
  }
  piVar1 = (int *)*in_EAX;
  if (piVar1 == (int *)0x0) {
    FUN_10023b8e();
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1;
  }
  uVar4 = uVar4 + iVar3;
  if (uVar4 <= *(uint *)(iVar2 + 0x10)) {
    if (piVar1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar4) goto LAB_10010ebf;
  }
  FUN_10023b8e();
LAB_10010ebf:
  param_1[1] = uVar4;
  *param_1 = (int)piVar1;
  return;
}



/* ===== 10010ee0  FUN_10010ee0  size=33 ===== */

undefined1 * FUN_10010ee0(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  
  puVar2 = param_1;
  for (iVar1 = unaff_ESI; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *unaff_EDI;
    puVar2 = puVar2 + 1;
  }
  return param_1 + unaff_ESI;
}



/* ===== 10010f10  FUN_10010f10  size=120 ===== */

void FUN_10010f10(void)

{
  undefined1 local_50 [4];
  undefined1 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038c20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = 0;
  FUN_10010400(local_50,(undefined4 *)"vector<T> too long",0x12);
  local_4 = 0;
  FUN_100108b0(local_34,local_50);
  local_34[0] = std::length_error::vftable;
  local_4 = local_4 & 0xffffff00;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_34,&DAT_10047130);
}



/* ===== 10010f90  FUN_10010f90  size=60 ===== */

void __fastcall FUN_10010f90(size_t param_1)

{
  exception local_c [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((int)(0xffffffff / (ulonglong)param_1) == 0) {
    FUN_100101a0(local_c);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_c,&DAT_100470d8);
  }
  FUN_10012606(param_1);
  return;
}



/* ===== 10010fd0  FUN_10010fd0  size=93 ===== */

undefined4 * __thiscall FUN_10010fd0(void *this,exception *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_100387a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_10011030(this,param_1);
  *(undefined ***)this = std::length_error::vftable;
  ExceptionList = local_c;
  return this;
}



/* ===== 10011030  FUN_10011030  size=121 ===== */

exception * __thiscall FUN_10011030(void *this,exception *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038783;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::exception::exception(this,param_1);
  local_4 = 0;
  *(undefined ***)this = std::logic_error::vftable;
  *(undefined4 *)((int)this + 0x24) = 0xf;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  FUN_10010320((void *)((int)this + 0xc),param_1 + 0xc,0,0xffffffff);
  ExceptionList = local_c;
  return this;
}



/* ===== 100110b0  FUN_100110b0  size=473 ===== */

void __fastcall FUN_100110b0(undefined1 *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined1 *extraout_ECX;
  undefined1 *puVar6;
  rsize_t rVar7;
  int local_20;
  undefined1 *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_10038c90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 == 0) {
    local_1c = (undefined1 *)0x0;
  }
  else {
    local_1c = (undefined1 *)(*(int *)(param_2 + 0x14) - iVar3);
  }
  puVar5 = *(undefined1 **)(param_2 + 0x10);
  if (iVar3 - (int)puVar5 == 1) {
    iVar3 = FUN_10010f10();
    local_1c = extraout_ECX;
  }
  puVar6 = puVar5 + (1 - iVar3);
  if (local_1c < puVar6) {
    if ((undefined1 *)(-1 - ((uint)local_1c >> 1)) < local_1c) {
      local_1c = (undefined1 *)0x0;
    }
    else {
      local_1c = local_1c + ((uint)local_1c >> 1);
    }
    if (local_1c < puVar6) {
      local_1c = puVar6;
    }
    pvVar4 = (void *)FUN_10010f90((size_t)local_1c);
    local_8 = 0;
    puVar5 = (undefined1 *)FUN_10011310(pvVar4,*(void **)(param_2 + 0xc));
    puVar5 = FUN_10010ee0(puVar5);
    FUN_10011310(puVar5,param_4);
    local_8 = 0xffffffff;
    pvVar2 = *(void **)(param_2 + 0xc);
    iVar3 = *(int *)(param_2 + 0x10);
    if (pvVar2 != (void *)0x0) {
      FUN_10012635(pvVar2);
    }
    *(undefined1 **)(param_2 + 0x14) = (undefined1 *)((int)pvVar4 + (int)local_1c);
    *(int *)(param_2 + 0x10) = (int)pvVar4 + (iVar3 - (int)pvVar2) + 1;
    *(void **)(param_2 + 0xc) = pvVar4;
    ExceptionList = local_10;
    return;
  }
  if (puVar5 == param_4) {
    uVar1 = *param_1;
    rVar7 = (int)puVar5 - (int)param_4;
    if (rVar7 != 0) {
      _memmove_s(param_4 + 1,rVar7,param_4,rVar7);
    }
    local_8 = 2;
    FUN_10010ee0(*(undefined1 **)(param_2 + 0x10));
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
    puVar5 = (undefined1 *)(*(int *)(param_2 + 0x10) + -1);
    if (param_4 != puVar5) {
      do {
        *param_4 = uVar1;
        param_4 = param_4 + 1;
      } while (param_4 != puVar5);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,*param_1);
    rVar7 = (int)puVar5 - (int)(puVar5 + -1);
    if (rVar7 != 0) {
      _memmove_s(puVar5,rVar7,puVar5 + -1,rVar7);
    }
    *(undefined1 **)(param_2 + 0x10) = puVar5 + rVar7;
    puVar6 = puVar5 + (-1 - (int)param_4);
    if (0 < (int)puVar6) {
      _memmove_s(puVar5 + -(int)puVar6,(rsize_t)puVar6,param_4,(rsize_t)puVar6);
    }
    if (param_4 != param_4 + 1) {
      _memset(param_4,local_20,(int)(param_4 + 1) - (int)param_4);
    }
  }
  ExceptionList = local_10;
  return;
}



/* ===== 100111af  Catch@100111af  size=12 ===== */

void Catch_100111af(void)

{
  int unaff_EBP;
  
  FUN_10012635(*(void **)(unaff_EBP + -0x1c));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}



/* ===== 100111bb  Catch@100111bb  size=9 ===== */

void Catch_100111bb(void)

{
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}



/* ===== 100112a0  FUN_100112a0  size=101 ===== */

void FUN_100112a0(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10038481;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_10012606(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (void *)0x0;
  }
  else {
    *puVar1 = unaff_ESI;
  }
  *unaff_ESI = puVar1;
  ExceptionList = local_c;
  return;
}



/* ===== 10011310  FUN_10011310  size=24 ===== */

int __fastcall FUN_10011310(void *param_1,void *param_2)

{
  int in_EAX;
  rsize_t _DstSize;
  
  _DstSize = in_EAX - (int)param_2;
  if (_DstSize != 0) {
    _memmove_s(param_1,_DstSize,param_2,_DstSize);
  }
  return _DstSize + (int)param_1;
}



/* ===== 10011330  FUN_10011330  size=180 ===== */

uint __fastcall FUN_10011330(LPCVOID param_1,int *param_2)

{
  int *piVar1;
  uint uStack_48;
  _MEMORY_BASIC_INFORMATION local_38;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_1004bd50 ^ 0x10047160;
  uStack_48 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_48;
  ExceptionList = &local_14;
  piVar1 = (int *)VirtualQuery(param_1,&local_38,0x1c);
  if ((((*(short *)local_38.AllocationBase == 0x5a4d) &&
       (piVar1 = (int *)(*(int *)((int)local_38.AllocationBase + 0x3c) +
                        (int)local_38.AllocationBase), *piVar1 == 0x4550)) &&
      ((int *)(piVar1[0x36] + (int)local_38.AllocationBase) <= param_2)) &&
     (piVar1 = (int *)(piVar1[0x37] + piVar1[0x36] + (int)local_38.AllocationBase), param_2 < piVar1
     )) {
    ExceptionList = local_14;
    return CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  ExceptionList = local_14;
  return (uint)piVar1 & 0xffffff00;
}



/* ===== 100113f0  FUN_100113f0  size=34 ===== */

void * __fastcall FUN_100113f0(void *param_1)

{
  void *in_EAX;
  
  if (param_1 < in_EAX) {
    _memset(param_1,0xcc,(int)in_EAX - (int)param_1);
    param_1 = (void *)((int)param_1 + ((int)in_EAX - (int)param_1));
  }
  return param_1;
}



/* ===== 10011420  FUN_10011420  size=77 ===== */

undefined4 __fastcall FUN_10011420(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (((((cVar1 != -0x17) && (cVar1 != -0x20)) && (cVar1 != -0x3e)) &&
      (((cVar1 != -0x3d && (cVar1 != -0x34)) && ((cVar1 != -1 || (param_1[1] != '%')))))) &&
     ((((cVar1 != '&' && (cVar1 != '.')) &&
       ((cVar1 != '6' && (((cVar1 != -0x1d && (cVar1 != 'd')) && (cVar1 != 'e')))))) ||
      ((param_1[1] != -1 || (param_1[2] != '%')))))) {
    return 0;
  }
  return 1;
}



/* ===== 10011470  FUN_10011470  size=45 ===== */

void FUN_10011470(void)

{
  LPVOID lpAddress;
  DWORD local_4;
  
  for (lpAddress = DAT_1006bdc8; lpAddress != (LPVOID)0x0;
      lpAddress = *(LPVOID *)((int)lpAddress + 4)) {
    VirtualProtect(lpAddress,0x10000,0x40,&local_4);
  }
  return;
}



/* ===== 100114a0  FUN_100114a0  size=45 ===== */

void FUN_100114a0(void)

{
  LPVOID lpAddress;
  DWORD local_4;
  
  for (lpAddress = DAT_1006bdc8; lpAddress != (LPVOID)0x0;
      lpAddress = *(LPVOID *)((int)lpAddress + 4)) {
    VirtualProtect(lpAddress,0x10000,0x20,&local_4);
  }
  return;
}



/* ===== 100114d0  FUN_100114d0  size=537 ===== */

undefined4 * FUN_100114d0(void)

{
  uint in_EAX;
  SIZE_T SVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_40;
  undefined4 *local_3c;
  _MEMORY_BASIC_INFORMATION local_38;
  _MEMORY_BASIC_INFORMATION local_1c;
  
  if (in_EAX < 0x7ff80001) {
    local_3c = (undefined4 *)0x10000;
  }
  else {
    local_3c = (undefined4 *)(in_EAX + 0x80080000);
  }
  if (in_EAX < 0x80000000) {
    local_40 = (undefined4 *)(in_EAX + 0x7ff80000);
  }
  else {
    local_40 = (undefined4 *)0xfff80000;
  }
  if (DAT_1006bdcc == (undefined4 *)0x0) {
    if (DAT_1006bdc8 == (undefined4 *)0x0) goto LAB_10011546;
    DAT_1006bdcc = DAT_1006bdc8;
  }
  puVar5 = (undefined4 *)DAT_1006bdcc[2];
  if (((puVar5 == (undefined4 *)0x0) || (puVar5 < local_3c)) ||
     (puVar6 = DAT_1006bdcc, local_40 < puVar5)) {
LAB_10011546:
    DAT_1006bdcc = DAT_1006bdc8;
    if (DAT_1006bdc8 != (undefined4 *)0x0) {
      puVar6 = DAT_1006bdc8;
      if (DAT_1006bdc8 == (undefined4 *)0x0) goto LAB_10011568;
      do {
        puVar5 = (undefined4 *)puVar6[2];
        if (((puVar5 != (undefined4 *)0x0) && (local_3c <= puVar5)) &&
           (DAT_1006bdcc = puVar6, puVar5 <= local_40)) goto LAB_100116bf;
LAB_10011568:
        puVar6 = (undefined4 *)puVar6[1];
        DAT_1006bdcc = puVar6;
      } while (puVar6 != (undefined4 *)0x0);
    }
    puVar5 = (undefined4 *)(in_EAX - (in_EAX & 0xffff));
    puVar6 = puVar5;
    while (local_3c < puVar6) {
      if (puVar6 + -0x1c000000 < IMAGE_DOS_HEADER_10000000.e_magic + 1) {
        puVar6 = (undefined4 *)0x6fff0000;
      }
      SVar1 = VirtualQuery(puVar6,&local_1c,0x1c);
      if (SVar1 == 0) break;
      if ((local_1c.State == 0x10000) && (0xffff < local_1c.RegionSize)) {
        puVar6 = VirtualAlloc(puVar6,0x10000,0x3000,0x40);
        DAT_1006bdcc = (undefined4 *)0x0;
        if (puVar6 != (undefined4 *)0x0) goto LAB_10011677;
        break;
      }
      puVar6 = (undefined4 *)((int)local_1c.AllocationBase + -0x10000);
    }
    do {
      if (local_40 <= puVar5) {
        return (undefined4 *)0x0;
      }
      if (puVar5 + -0x1c000000 < IMAGE_DOS_HEADER_10000000.e_magic + 1) {
        puVar5 = (undefined4 *)0x80010000;
      }
      SVar1 = VirtualQuery(puVar5,&local_38,0x1c);
      if (SVar1 == 0) {
        return (undefined4 *)0x0;
      }
      if ((local_38.State == 0x10000) && (0xffff < local_38.RegionSize)) {
        if (((uint)puVar5 & 0xffff) != 0) {
          iVar2 = 0x10000 - ((uint)puVar5 & 0xffff);
          local_38.RegionSize = local_38.RegionSize - iVar2;
          puVar5 = (undefined4 *)((int)local_38.BaseAddress + iVar2);
          local_38.BaseAddress = puVar5;
        }
        puVar6 = VirtualAlloc(puVar5,0x10000,0x3000,0x40);
        DAT_1006bdcc = puVar6;
        if (puVar6 != (undefined4 *)0x0) goto LAB_10011677;
      }
      puVar5 = (undefined4 *)((int)local_38.BaseAddress + local_38.RegionSize);
    } while( true );
  }
LAB_100116bf:
  puVar5 = (undefined4 *)puVar6[2];
  if ((local_3c <= puVar5) && (puVar5 <= local_40)) {
    puVar6[2] = puVar5[6];
    *puVar5 = 0xcccccccc;
    puVar5[1] = 0xcccccccc;
    puVar5[2] = 0xcccccccc;
    puVar5[3] = 0xcccccccc;
    puVar5[4] = 0xcccccccc;
    puVar5[5] = 0xcccccccc;
    puVar5[6] = 0xcccccccc;
    puVar5[7] = 0xcccccccc;
    return puVar5;
  }
  return (undefined4 *)0x0;
LAB_10011677:
  DAT_1006bdcc = puVar6;
  puVar6[1] = DAT_1006bdc8;
  *puVar6 = 0x52727464;
  puVar6[2] = 0;
  iVar2 = 0x7fd;
  puVar5 = puVar6 + 0x3ff8;
  puVar4 = (undefined4 *)0x0;
  DAT_1006bdc8 = puVar6;
  do {
    puVar3 = puVar5;
    puVar3[6] = puVar4;
    iVar2 = iVar2 + -1;
    puVar5 = puVar3 + -8;
    puVar4 = puVar3;
  } while (iVar2 != 0);
  puVar6[2] = puVar3;
  goto LAB_100116bf;
}



/* ===== 10011700  FUN_10011700  size=43 ===== */

void FUN_10011700(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[6] = *(undefined4 *)(((uint)in_EAX & 0xffff0000) + 8);
  *(undefined4 **)(((uint)in_EAX & 0xffff0000) + 8) = in_EAX;
  return;
}



/* ===== 10011730  FUN_10011730  size=160 ===== */

short * __fastcall FUN_10011730(LPCVOID param_1)

{
  SIZE_T SVar1;
  uint uStack_48;
  _MEMORY_BASIC_INFORMATION local_38;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_1004bd50 ^ 0x10047140;
  uStack_48 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_48;
  ExceptionList = &local_14;
  SVar1 = VirtualQuery(param_1,&local_38,0x1c);
  if ((((SVar1 != 0) && (*(short *)local_38.AllocationBase == 0x5a4d)) &&
      (*(int *)(*(int *)((int)local_38.AllocationBase + 0x3c) + (int)local_38.AllocationBase) ==
       0x4550)) &&
     ((short)((int *)(*(int *)((int)local_38.AllocationBase + 0x3c) + (int)local_38.AllocationBase))
             [5] != 0)) {
    ExceptionList = local_14;
    return local_38.AllocationBase;
  }
  ExceptionList = local_14;
  return (short *)0x0;
}



/* ===== 100117e0  FUN_100117e0  size=68 ===== */

char * FUN_100117e0(void)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  char *unaff_ESI;
  
  if (unaff_ESI == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*unaff_ESI == -1) && (unaff_ESI[1] == '%')) {
    piVar2 = *(int **)(unaff_ESI + 2);
    uVar3 = FUN_10011330(unaff_ESI,piVar2);
    if ((char)uVar3 != '\0') {
      return (char *)*piVar2;
    }
  }
  else if ((*unaff_ESI == -0x15) &&
          (pcVar1 = unaff_ESI + unaff_ESI[1] + 2, unaff_ESI = unaff_ESI + unaff_ESI[1] + 2,
          *pcVar1 == -0x17)) {
    return unaff_ESI + *(int *)(unaff_ESI + 1);
  }
  return unaff_ESI;
}



/* ===== 10011830  FUN_10011830  size=80 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10011830(void)

{
  DWORD Exchange;
  LONG LVar1;
  
  if (DAT_1006bdd4 == 0) {
    LVar1 = 0;
    Exchange = GetCurrentThreadId();
    LVar1 = InterlockedCompareExchange(&DAT_1006bdd4,Exchange,LVar1);
    if (LVar1 == 0) {
      DAT_1006bdd0 = 0;
      DAT_1006bde4 = 0;
      DAT_1006bde0 = 0;
      DAT_1006bdd8 = 0;
      _DAT_1006bddc = 0;
      FUN_10011470();
      return 0;
    }
  }
  return 0x10dd;
}



/* ===== 10011880  FUN_10011880  size=22 ===== */

undefined4 FUN_10011880(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  LPVOID in_stack_ffffffd8;
  
  DVar3 = GetCurrentThreadId();
  puVar2 = DAT_1006bde4;
  if (DAT_1006bdd4 == DVar3) {
    while (puVar2 != (undefined4 *)0x0) {
      VirtualProtect(in_stack_ffffffd8,puVar2[3],(uint)*(byte *)(puVar2[4] + 0x17),(PDWORD)puVar2[5]
                    );
      if ((puVar2[1] == 0) && (puVar1 = (undefined4 *)puVar2[4], puVar1 != (undefined4 *)0x0)) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[6] = *(undefined4 *)(((uint)puVar1 & 0xffff0000) + 8);
        *(undefined4 **)(((uint)puVar1 & 0xffff0000) + 8) = puVar1;
        puVar2[4] = 0;
      }
      puVar1 = (undefined4 *)*puVar2;
      FUN_10012635(puVar2);
      puVar2 = puVar1;
    }
    DAT_1006bde4 = (undefined4 *)0x0;
    FUN_100114a0();
    puVar2 = DAT_1006bde0;
    while (puVar2 != (undefined4 *)0x0) {
      ResumeThread((HANDLE)puVar2[1]);
      puVar1 = (undefined4 *)*puVar2;
      FUN_10012635(puVar2);
      puVar2 = puVar1;
    }
    DAT_1006bde0 = (undefined4 *)0x0;
    DAT_1006bdd4 = 0;
    return 0;
  }
  return 0x10dd;
}



/* ===== 10011896  FUN_10011896  size=197 ===== */

undefined4 FUN_10011896(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LPVOID in_stack_ffffffdc;
  
  puVar2 = DAT_1006bde4;
  while (puVar2 != (undefined4 *)0x0) {
    VirtualProtect(in_stack_ffffffdc,puVar2[3],(uint)*(byte *)(puVar2[4] + 0x17),(PDWORD)puVar2[5]);
    if ((puVar2[1] == 0) && (puVar1 = (undefined4 *)puVar2[4], puVar1 != (undefined4 *)0x0)) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[6] = *(undefined4 *)(((uint)puVar1 & 0xffff0000) + 8);
      *(undefined4 **)(((uint)puVar1 & 0xffff0000) + 8) = puVar1;
      puVar2[4] = 0;
    }
    puVar1 = (undefined4 *)*puVar2;
    FUN_10012635(puVar2);
    puVar2 = puVar1;
  }
  DAT_1006bde4 = (undefined4 *)0x0;
  FUN_100114a0();
  puVar2 = DAT_1006bde0;
  while (puVar2 != (undefined4 *)0x0) {
    ResumeThread((HANDLE)puVar2[1]);
    puVar1 = (undefined4 *)*puVar2;
    FUN_10012635(puVar2);
    puVar2 = puVar1;
  }
  DAT_1006bde0 = (undefined4 *)0x0;
  DAT_1006bdd4 = 0;
  return 0;
}



/* ===== 10011960  FUN_10011960  size=705 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011960(void)

{
  int iVar1;
  uint uVar2;
  LPVOID lpAddress;
  DWORD DVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  BOOL BVar6;
  HANDLE hProcess;
  uint uVar7;
  LPVOID in_stack_fffffd04;
  undefined4 *in_stack_fffffd10;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_2d8;
  DWORD DStack_2d4;
  CONTEXT local_2d0;
  uint local_4;
  
  local_4 = DAT_1004bd50 ^ (uint)&local_2d8;
  DVar3 = GetCurrentThreadId();
  if (DAT_1006bdd4 != DVar3) {
    __security_check_cookie(local_4 ^ (uint)&local_2d8);
    return;
  }
  puVar9 = DAT_1006bde4;
  if (DAT_1006bdd8 == 0) {
    for (; puVar8 = DAT_1006bde0, puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)*puVar9) {
      if (puVar9[1] == 0) {
        puVar5 = (undefined1 *)puVar9[3];
        iVar1 = *(int *)(puVar9[4] + 0x1c);
        *puVar5 = 0xe9;
        *(int *)(puVar5 + 1) = iVar1 - (int)(puVar5 + 5);
        puVar5 = puVar5 + 5;
        if (puVar5 < *(undefined1 **)(puVar9[4] + 0x18)) {
          in_stack_fffffd10 = (undefined4 *)0xcc;
          _memset(puVar5,0xcc,(int)*(undefined1 **)(puVar9[4] + 0x18) - (int)puVar5);
        }
        *(undefined4 *)puVar9[2] = puVar9[4];
      }
      else {
        pbVar4 = (byte *)puVar9[4];
        uVar7 = 0;
        if (pbVar4[0x17] != 0) {
          do {
            local_2d8 = 0;
            in_stack_fffffd10 = (undefined4 *)0x100119ec;
            pbVar4 = (byte *)FUN_10012010(pbVar4,&local_2d8,(undefined1 *)(puVar9[3] + uVar7));
            if (local_2d8 != 0) break;
            uVar7 = (int)pbVar4 - puVar9[4];
          } while ((int)uVar7 < (int)(uint)*(byte *)(puVar9[4] + 0x17));
        }
        if (uVar7 != *(byte *)(puVar9[4] + 0x17)) {
          _DAT_1006bddc = puVar9[2];
          DAT_1006bdd8 = 0xd;
        }
        *(undefined4 *)puVar9[2] = puVar9[3];
      }
    }
    for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
      in_stack_fffffd10 = (undefined4 *)puVar8[1];
      local_2d0.ContextFlags = 0x10001;
      BVar6 = GetThreadContext(in_stack_fffffd10,&local_2d0);
      puVar9 = DAT_1006bde4;
      uVar7 = local_2d0.Eip;
      if (BVar6 != 0) {
        for (; puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)*puVar9) {
          if (puVar9[1] == 0) {
            uVar2 = puVar9[3];
            if ((uVar2 <= uVar7) && (uVar7 < *(byte *)(puVar9[4] + 0x17) + uVar2)) {
              local_2d0.Eip = (uVar7 - uVar2) + puVar9[4];
              goto LAB_10011af2;
            }
          }
          else {
            uVar2 = puVar9[4];
            if ((uVar2 <= uVar7) && (uVar7 < uVar2 + 4)) {
              local_2d0.Eip = (uVar7 - uVar2) + puVar9[3];
LAB_10011af2:
              in_stack_fffffd10 = (undefined4 *)puVar8[1];
              SetThreadContext(in_stack_fffffd10,&local_2d0);
              uVar7 = local_2d0.Eip;
            }
          }
        }
      }
    }
    hProcess = GetCurrentProcess();
    puVar9 = DAT_1006bde4;
    while (puVar8 = puVar9, puVar8 != (undefined4 *)0x0) {
      VirtualProtect(in_stack_fffffd04,puVar8[3],(uint)*(byte *)(puVar8[4] + 0x17),(PDWORD)puVar8[5]
                    );
      in_stack_fffffd04 = (LPVOID)0x10011b5f;
      FlushInstructionCache(hProcess,(LPCVOID)puVar8[3],(uint)*(byte *)(puVar8[4] + 0x17));
      if ((puVar8[1] != 0) && (puVar9 = (undefined4 *)puVar8[4], puVar9 != (undefined4 *)0x0)) {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9[4] = 0;
        puVar9[5] = 0;
        puVar9[6] = 0;
        puVar9[7] = 0;
        puVar9[6] = *(undefined4 *)(((uint)puVar9 & 0xffff0000) + 8);
        *(undefined4 **)(((uint)puVar9 & 0xffff0000) + 8) = puVar9;
        puVar8[4] = 0;
      }
      puVar9 = (undefined4 *)*puVar8;
      FUN_10012635(puVar8);
      in_stack_fffffd10 = puVar8;
    }
    DAT_1006bde4 = (undefined4 *)0x0;
    for (lpAddress = DAT_1006bdc8; puVar9 = DAT_1006bde0, lpAddress != (LPVOID)0x0;
        lpAddress = *(LPVOID *)((int)lpAddress + 4)) {
      in_stack_fffffd10 = (undefined4 *)0x20;
      VirtualProtect(lpAddress,0x10000,0x20,&DStack_2d4);
    }
    while (puVar9 != (undefined4 *)0x0) {
      ResumeThread(in_stack_fffffd10);
      puVar8 = (undefined4 *)*puVar9;
      FUN_10012635(puVar9);
      in_stack_fffffd10 = puVar9;
      puVar9 = puVar8;
    }
    DAT_1006bde0 = (undefined4 *)0x0;
    DAT_1006bdd4 = 0;
  }
  else {
    FUN_10011880();
  }
  __security_check_cookie(local_4 ^ (uint)&local_2d8);
  return;
}



/* ===== 10011c30  FUN_10011c30  size=119 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_10011c30(void)

{
  HANDLE in_EAX;
  HANDLE pvVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  
  if (DAT_1006bdd8 != 0) {
    return DAT_1006bdd8;
  }
  pvVar1 = GetCurrentThread();
  if (in_EAX != pvVar1) {
    puVar2 = FUN_10012606(8);
    if (puVar2 == (undefined4 *)0x0) {
      DVar3 = 8;
    }
    else {
      DVar3 = SuspendThread(in_EAX);
      if (DVar3 != 0xffffffff) {
        *puVar2 = DAT_1006bde0;
        puVar2[1] = in_EAX;
        DAT_1006bde0 = puVar2;
        return 0;
      }
      DVar3 = GetLastError();
      FUN_10012635(puVar2);
    }
    DAT_1006bdd8 = DVar3;
    _DAT_1006bddc = 0;
    return DVar3;
  }
  return 0;
}



/* ===== 10011cb0  FUN_10011cb0  size=583 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_10011cb0(int *param_1,byte *param_2)

{
  undefined1 *puVar1;
  DWORD DVar2;
  byte *lpAddress;
  byte *pbVar3;
  int iVar4;
  BOOL BVar5;
  short *lpAddress_00;
  DWORD DVar6;
  uint dwSize;
  undefined4 *puVar7;
  undefined4 *local_10;
  int local_c;
  DWORD local_8;
  byte *local_4;
  
  puVar7 = (undefined4 *)0x0;
  DVar6 = 0;
  DVar2 = GetCurrentThreadId();
  if (DAT_1006bdd4 != DVar2) {
    return 0x10dd;
  }
  if (DAT_1006bdd8 != 0) {
    return DAT_1006bdd8;
  }
  if (param_1 == (int *)0x0) {
    return 6;
  }
  if (*param_1 == 0) {
    _DAT_1006bddc = param_1;
    DAT_1006bdd8 = 6;
    return 6;
  }
  local_10 = (undefined4 *)0x0;
  lpAddress = (byte *)FUN_100117e0();
  param_2 = (byte *)FUN_100117e0();
  if (param_2 == lpAddress) {
    if (DAT_1006bdd0 != 0) {
      _DAT_1006bddc = param_1;
      return 0;
    }
  }
  else {
    local_10 = FUN_10012606(0x18);
    if (local_10 == (undefined4 *)0x0) {
      DVar6 = 8;
    }
    else {
      puVar7 = FUN_100114d0();
      if (puVar7 == (undefined4 *)0x0) {
        DVar6 = 8;
      }
      else {
        dwSize = 0;
        pbVar3 = lpAddress;
        do {
          local_c = 0;
          local_4 = pbVar3;
          pbVar3 = (byte *)FUN_10012010(pbVar3,&local_c,(undefined1 *)(dwSize + (int)puVar7));
          if (local_c != 0) {
LAB_10011dc9:
            if ((int)dwSize < 5) {
              DVar6 = 9;
              if (DAT_1006bdd0 != 0) goto LAB_10011e6c;
              goto LAB_10011e66;
            }
            break;
          }
          dwSize = (int)pbVar3 - (int)lpAddress;
          iVar4 = FUN_10011420((char *)local_4);
          if (iVar4 != 0) goto LAB_10011dc9;
        } while ((int)dwSize < 5);
        if (dwSize < 0x13) {
          puVar7[7] = param_2;
          puVar1 = (undefined1 *)(dwSize + (int)puVar7);
          puVar7[6] = lpAddress + dwSize;
          *(char *)((int)puVar7 + 0x17) = (char)dwSize;
          *puVar1 = 0xe9;
          *(int *)(puVar1 + 1) = (int)(lpAddress + dwSize) - (int)(puVar1 + 5);
          FUN_100113f0(puVar1 + 5);
          local_8 = 0;
          BVar5 = VirtualProtect(lpAddress,dwSize,0x40,&local_8);
          if (BVar5 != 0) {
            lpAddress_00 = FUN_10011730(lpAddress);
            if ((lpAddress_00 == (short *)0x0) || (lpAddress_00[0xe] == 0x6544)) {
LAB_10011ec2:
              local_10[2] = param_1;
              local_10[3] = lpAddress;
              local_10[1] = 0;
              local_10[4] = puVar7;
              local_10[5] = local_8;
              *local_10 = DAT_1006bde4;
              DAT_1006bde4 = local_10;
              return 0;
            }
            param_2 = (byte *)0x0;
            BVar5 = VirtualProtect(lpAddress_00,0x40,0x40,(PDWORD)&param_2);
            if (BVar5 != 0) {
              lpAddress_00[0xe] = 0x6544;
              lpAddress_00[0xf] = 0x6f74;
              lpAddress_00[0x10] = 0x7275;
              lpAddress_00[0x11] = 0x2173;
              goto LAB_10011ec2;
            }
          }
          DVar6 = GetLastError();
        }
        else {
          DVar6 = 6;
        }
      }
    }
  }
LAB_10011e66:
  DAT_1006bdd8 = DVar6;
LAB_10011e6c:
  if (puVar7 != (undefined4 *)0x0) {
    FUN_10011700();
  }
  if (local_10 != (undefined4 *)0x0) {
    FUN_10012635(local_10);
  }
  _DAT_1006bddc = param_1;
  return DVar6;
}



/* ===== 10011f00  FUN_10011f00  size=78 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_10011f00(int *param_1)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  char *pcVar5;
  BOOL BVar6;
  uint dwSize;
  LPVOID lpAddress;
  
  piVar2 = param_1;
  DVar3 = GetCurrentThreadId();
  if (DAT_1006bdd4 != DVar3) {
    return 0x10dd;
  }
  if (DAT_1006bdd8 != 0) {
    return DAT_1006bdd8;
  }
  if (piVar2 == (int *)0x0) {
    return 6;
  }
  if (*piVar2 == 0) {
    _DAT_1006bddc = piVar2;
    DAT_1006bdd8 = 6;
    return 6;
  }
  puVar4 = FUN_10012606(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    DVar3 = 8;
  }
  else {
    iVar1 = *piVar2;
    pcVar5 = FUN_100117e0();
    dwSize = (uint)*(byte *)(iVar1 + 0x17);
    lpAddress = (LPVOID)(*(int *)(iVar1 + 0x18) - dwSize);
    if (((dwSize == 0) || (0x17 < dwSize)) || (*(char **)(iVar1 + 0x1c) != pcVar5)) {
      DVar3 = 9;
      if (DAT_1006bdd0 != 0) goto LAB_10011ff3;
    }
    else {
      param_1 = (int *)0x0;
      BVar6 = VirtualProtect(lpAddress,dwSize,0x40,(PDWORD)&param_1);
      if (BVar6 != 0) {
        puVar4[4] = iVar1;
        puVar4[2] = piVar2;
        puVar4[3] = lpAddress;
        puVar4[1] = 1;
        puVar4[5] = param_1;
        *puVar4 = DAT_1006bde4;
        DAT_1006bde4 = puVar4;
        return 0;
      }
      DVar3 = GetLastError();
    }
  }
  DAT_1006bdd8 = DVar3;
LAB_10011ff3:
  if (puVar4 != (undefined4 *)0x0) {
    FUN_10012635(puVar4);
  }
  _DAT_1006bddc = piVar2;
  return DVar3;
}



/* ===== 10011f4e  FUN_10011f4e  size=193 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_10011f4e(undefined4 param_1,DWORD param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD DVar5;
  uint dwSize;
  int *unaff_EBP;
  LPVOID lpAddress;
  
  puVar2 = FUN_10012606(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    DVar5 = 8;
  }
  else {
    iVar1 = *unaff_EBP;
    pcVar3 = FUN_100117e0();
    dwSize = (uint)*(byte *)(iVar1 + 0x17);
    lpAddress = (LPVOID)(*(int *)(iVar1 + 0x18) - dwSize);
    if (((dwSize == 0) || (0x17 < dwSize)) || (*(char **)(iVar1 + 0x1c) != pcVar3)) {
      DVar5 = 9;
      if (DAT_1006bdd0 != 0) goto LAB_10011ff3;
    }
    else {
      param_2 = 0;
      BVar4 = VirtualProtect(lpAddress,dwSize,0x40,&param_2);
      if (BVar4 != 0) {
        puVar2[4] = iVar1;
        puVar2[2] = unaff_EBP;
        puVar2[3] = lpAddress;
        puVar2[1] = 1;
        puVar2[5] = param_2;
        *puVar2 = DAT_1006bde4;
        DAT_1006bde4 = puVar2;
        return 0;
      }
      DVar5 = GetLastError();
    }
  }
  DAT_1006bdd8 = DVar5;
LAB_10011ff3:
  if (puVar2 != (undefined4 *)0x0) {
    FUN_10012635(puVar2);
  }
  _DAT_1006bddc = unaff_EBP;
  return DVar5;
}



/* ===== 10012010  FUN_10012010  size=144 ===== */

void __fastcall FUN_10012010(byte *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [52];
  uint uStack_10;
  uint local_4;
  
  local_4 = DAT_1004bd50 ^ (uint)&local_60;
  local_54 = &local_48;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &local_4c;
  }
  local_48 = 0;
  *param_2 = 0;
  if (param_3 == (undefined1 *)0x0) {
    param_3 = local_44;
  }
  local_50 = param_2;
  if (param_1 == (byte *)0x0) {
    SetLastError(0xd);
    __security_check_cookie(local_4 ^ (uint)&local_60);
    return;
  }
  (*(code *)(&PTR_FUN_10042c34)[(uint)*param_1 * 2])(&DAT_10042c30 + (uint)*param_1 * 8,param_3);
  __security_check_cookie(uStack_10 ^ (uint)&stack0xffffff94);
  return;
}



/* ===== 100120a0  FUN_100120a0  size=257 ===== */

int __thiscall FUN_100120a0(void *this,uint *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  byte bVar4;
  uint _Size;
  uint uVar5;
  
  uVar1 = *param_1;
  if ((uVar1 & 0x20000000) == 0) {
    if (*(int *)this == 0) goto LAB_100120cd;
    uVar5 = uVar1 >> 0xc;
  }
  else if (*(int *)((int)this + 4) == 0) {
LAB_100120cd:
    uVar5 = uVar1 >> 8;
  }
  else {
    uVar5 = uVar1 >> 0xc;
  }
  uVar5 = uVar5 & 0xf;
  uVar2 = uVar1 >> 0x10 & 0xf;
  _Size = uVar5;
  if (uVar2 != 0) {
    _Size = ((byte)(&DAT_10042b30)[*(byte *)(uVar2 + (int)param_3)] & 0xf) + uVar5;
    if ((((&DAT_10042b30)[*(byte *)(uVar2 + (int)param_3)] & 0x10) != 0) &&
       ((*(byte *)(uVar2 + 1 + (int)param_3) & 7) == 5)) {
      bVar4 = *(byte *)(uVar2 + (int)param_3) & 0xc0;
      if (bVar4 != 0) {
        if (bVar4 == 0x40) {
          _Size = _Size + 1;
          goto LAB_1001212d;
        }
        if (bVar4 != 0x80) goto LAB_1001212d;
      }
      _Size = _Size + 4;
    }
  }
LAB_1001212d:
  _memcpy(param_2,param_3,_Size);
  if ((int)(uVar1 << 8) >> 0x1c != 0) {
    iVar3 = FUN_100121f0(extraout_ECX,(int)param_2,(int)this,uVar5);
    **(int **)((int)this + 0xc) = iVar3;
  }
  if ((*param_1 & 0x40000000) != 0) {
    **(int **)((int)this + 0x10) = -**(int **)((int)this + 0x10);
  }
  if ((*param_1 & 0x10000000) != 0) {
    **(undefined4 **)((int)this + 0xc) = 0xffffffff;
  }
  return (int)param_3 + _Size;
}



/* ===== 100121f0  FUN_100121f0  size=163 ===== */

int __fastcall FUN_100121f0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  iVar2 = 0;
  switch(in_EAX + -1) {
  case 0:
    iVar2 = (int)*(char *)(param_2 + unaff_EDI);
    break;
  case 1:
    iVar2 = (int)*(short *)(param_2 + unaff_EDI);
    break;
  case 3:
  case 7:
    iVar2 = *(int *)(param_2 + unaff_EDI);
  }
  iVar1 = iVar2 + unaff_EBX + param_4;
  iVar2 = (iVar2 - param_2) + unaff_EBX;
  switch(in_EAX + -1) {
  case 0:
    *(char *)(param_2 + unaff_EDI) = (char)iVar2;
    if ((iVar2 < -0x80) || (0x7f < iVar2)) {
      **(undefined4 **)(param_3 + 0x10) = 3;
      return iVar1;
    }
    break;
  case 1:
    *(short *)(param_2 + unaff_EDI) = (short)iVar2;
    if ((iVar2 < -0x8000) || (0x7fff < iVar2)) {
      **(undefined4 **)(param_3 + 0x10) = 2;
      return iVar1;
    }
    break;
  case 3:
    *(int *)(param_2 + unaff_EDI) = iVar2;
    if ((iVar2 < -0x80000000) || (0x7fffffff < iVar2)) {
      **(undefined4 **)(param_3 + 0x10) = 0;
      return iVar1;
    }
    break;
  case 7:
    *(int *)(param_2 + unaff_EDI) = iVar2;
  }
  return iVar1;
}



/* ===== 100124d1  AfxGetModuleState  size=5 ===== */

AFX_MODULE_STATE * AfxGetModuleState(void)

{
  CNoTrackObject *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
LAB_1001b4ea:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  pAVar2 = *(AFX_MODULE_STATE **)(pCVar1 + 4);
  if (pAVar2 == (AFX_MODULE_STATE *)0x0) {
    pAVar2 = (AFX_MODULE_STATE *)
             CProcessLocalObject::GetData
                       ((CProcessLocalObject *)&DAT_1006a0a0,
                        (_func_CNoTrackObject_ptr *)&LAB_1001b4a8);
    if (pAVar2 == (AFX_MODULE_STATE *)0x0) goto LAB_1001b4ea;
  }
  return pAVar2;
}



/* ===== 100124dc  FUN_100124dc  size=19 ===== */

void FUN_100124dc(void)

{
  AfxTermLocalData((HINSTANCE__ *)0x0,1);
  FUN_1001db4d();
  FUN_1001daff();
  return;
}



/* ===== 100124ef  _InternalDllMain@12  size=201 ===== */

/* Library Function - Single Match
    _InternalDllMain@12
   
   Library: Visual Studio 2008 Release */

int _InternalDllMain_12(HINSTANCE__ *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  _AFX_THREAD_STATE *p_Var3;
  int iVar4;
  AFX_MODULE_STATE *pAVar5;
  
  if (param_2 != 1) {
    if (param_2 == 0) {
      pAVar5 = AfxGetModuleState();
      if (*(int **)(pAVar5 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(pAVar5 + 4) + 0x68))();
      }
      FUN_1001dc29();
      AfxUnlockTempMaps(-1);
      AfxWinTerm();
      AfxTermLocalData(param_1,1);
    }
    else if (param_2 == 3) {
      FUN_1001dc29();
      AfxUnlockTempMaps(-1);
      AfxTermThread(param_1);
    }
    return 1;
  }
  param_2 = 0;
  p_Var3 = AfxGetThreadState();
  uVar1 = *(undefined4 *)(p_Var3 + 8);
  iVar4 = AfxWinInit(param_1,(HINSTANCE__ *)0x0,L"",0);
  if (iVar4 != 0) {
    pAVar5 = AfxGetModuleState();
    piVar2 = *(int **)(pAVar5 + 4);
    if ((piVar2 == (int *)0x0) || (iVar4 = (**(code **)(*piVar2 + 0x50))(), iVar4 != 0)) {
      *(undefined4 *)(p_Var3 + 8) = uVar1;
      AfxInitLocalData(param_1);
      param_2 = 1;
      goto LAB_10012556;
    }
    (**(code **)(*piVar2 + 0x68))();
  }
  AfxWinTerm();
LAB_10012556:
  *(undefined4 *)(p_Var3 + 8) = uVar1;
  return param_2;
}



/* ===== 100125b8  _DllMain@12  size=50 ===== */

/* Library Function - Single Match
    _DllMain@12
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4 _DllMain_12(HINSTANCE__ *param_1,int param_2)

{
  AFX_MODULE_STATE *pAVar1;
  undefined4 uVar2;
  
  if (DAT_100686c4 != 0) {
    if (param_2 == 1) {
      pAVar1 = AfxGetModuleState();
      *(HINSTANCE__ **)(pAVar1 + 8) = param_1;
    }
    else if (param_2 != 0) goto LAB_100125e4;
    return 1;
  }
LAB_100125e4:
  uVar2 = _InternalDllMain_12(param_1,param_2);
  return uVar2;
}



/* ===== 100125ea  thunk_FUN_10019e9d  size=5 ===== */

void thunk_FUN_10019e9d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_10019e9d();
}



/* ===== 100125ef  AfxSetNewHandler  size=23 ===== */

/* Library Function - Single Match
    int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 2008 Release */

_func_int_uint * AfxSetNewHandler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  
  p_Var1 = (_func_int_uint *)PTR_thunk_FUN_10019e9d_1004b000;
  PTR_thunk_FUN_10019e9d_1004b000 = param_1;
  return p_Var1;
}



/* ===== 10012606  FUN_10012606  size=42 ===== */

void * __cdecl FUN_10012606(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = _malloc(param_1);
  if ((pvVar1 == (void *)0x0) && (PTR_thunk_FUN_10019e9d_1004b000 != (undefined *)0x0)) {
    pvVar1 = (void *)(*(code *)PTR_thunk_FUN_10019e9d_1004b000)(param_1);
    return pvVar1;
  }
  return pvVar1;
}



/* ===== 10012635  FUN_10012635  size=11 ===== */

void FUN_10012635(void *param_1)

{
  _free(param_1);
  return;
}



/* ===== 10012640  FUN_10012640  size=11 ===== */

void __cdecl FUN_10012640(size_t param_1)

{
  FUN_10012606(param_1);
  return;
}



/* ===== 1001264b  AfxDlgProc  size=62 ===== */

/* Library Function - Single Match
    int __stdcall AfxDlgProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int AfxDlgProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  CWnd *pCVar1;
  CObject *pCVar2;
  int iVar3;
  
  if (param_2 == 0x110) {
    pCVar1 = CWnd::FromHandlePermanent(param_1);
    pCVar2 = AfxDynamicDownCast((CRuntimeClass *)&PTR_s_CDialog_1003b558,(CObject *)pCVar1);
    if (pCVar2 == (CObject *)0x0) {
      iVar3 = 1;
    }
    else {
      iVar3 = (**(code **)(*(int *)pCVar2 + 0x150))();
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



/* ===== 10012689  ~CDialog  size=55 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CDialog::~CDialog(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDialog::~CDialog(CDialog *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x20) != 0) {
    CWnd::DestroyWindow((CWnd *)this);
  }
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 10012703  FUN_10012703  size=18 ===== */

undefined4 __thiscall FUN_10012703(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x70) = param_1;
  return 1;
}



/* ===== 10012715  FUN_10012715  size=4 ===== */

undefined4 __fastcall FUN_10012715(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



/* ===== 10012719  CDialog  size=61 ===== */

/* Library Function - Single Match
    public: __thiscall CDialog::CDialog(unsigned int,class CWnd *)
   
   Library: Visual Studio 2008 Release */

CDialog * __thiscall CDialog::CDialog(CDialog *this,uint param_1,CWnd *param_2)

{
  CWnd::CWnd((CWnd *)this);
  *(undefined ***)this = vftable;
  _memset(this + 0x54,0,0x20);
  *(CWnd **)(this + 0x68) = param_2;
  *(uint *)(this + 0x54) = param_1;
  *(uint *)(this + 0x58) = param_1 & 0xffff;
  return this;
}



/* ===== 10012756  EndDialog  size=42 ===== */

/* Library Function - Single Match
    public: void __thiscall CDialog::EndDialog(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDialog::EndDialog(CDialog *this,int param_1)

{
  if (((byte)this[0x3c] & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x8c))(param_1);
  }
  ::EndDialog(*(HWND *)(this + 0x20),param_1);
  return;
}



/* ===== 10012780  FUN_10012780  size=1 ===== */

void FUN_10012780(void)

{
  return;
}



/* ===== 100127b7  FUN_100127b7  size=6 ===== */

undefined ** FUN_100127b7(void)

{
  return &PTR_s_CDialog_1003b558;
}



/* ===== 100127cd  AfxGetMainWnd  size=19 ===== */

/* Library Function - Single Match
    class CWnd * __stdcall AfxGetMainWnd(void)
   
   Library: Visual Studio 2008 Release */

CWnd * AfxGetMainWnd(void)

{
  int *piVar1;
  CWnd *pCVar2;
  
  piVar1 = (int *)FUN_1001c211();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x100127da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pCVar2 = (CWnd *)(**(code **)(*piVar1 + 0x74))();
    return pCVar2;
  }
  return (CWnd *)0x0;
}



/* ===== 100127e0  SendMessageA  size=27 ===== */

/* Library Function - Single Match
    public: long __thiscall CWnd::SendMessageA(unsigned int,unsigned int,long)const 
   
   Library: Visual Studio 2008 Release */

long __thiscall CWnd::SendMessageA(CWnd *this,uint param_1,uint param_2,long param_3)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageW(*(HWND *)(this + 0x20),param_1,param_2,param_3);
  return LVar1;
}



/* ===== 100127fb  FUN_100127fb  size=38 ===== */

void __thiscall FUN_100127fb(void *this,int param_1,BOOL param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)0x0;
  if (param_1 != 0) {
    pHVar1 = *(HWND *)(param_1 + 0x20);
  }
  pHVar1 = GetNextDlgTabItem(*(HWND *)((int)this + 0x20),pHVar1,param_2);
  CWnd::FromHandle(pHVar1);
  return;
}



/* ===== 10012821  PreTranslateMessage  size=160 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::PreTranslateMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialog::PreTranslateMessage(CDialog *this,tagMSG *param_1)

{
  int iVar1;
  CFrameWnd *pCVar2;
  uint uVar3;
  HWND hWnd;
  BOOL BVar4;
  
  iVar1 = CWnd::PreTranslateMessage((CWnd *)this,param_1);
  if (iVar1 == 0) {
    pCVar2 = CWnd::GetTopLevelFrame((CWnd *)this);
    if ((pCVar2 != (CFrameWnd *)0x0) && (*(int *)(pCVar2 + 0x68) != 0)) {
      return 0;
    }
    if ((((param_1->message != 0x100) ||
         (((param_1->wParam != 0x1b && (param_1->wParam != 3)) ||
          (uVar3 = GetWindowLongW(param_1->hwnd,-0x10), (uVar3 & 4) == 0)))) ||
        (iVar1 = _AfxCompareClassName(param_1->hwnd,L"Edit"), iVar1 == 0)) ||
       ((hWnd = GetDlgItem(*(HWND *)(this + 0x20),2), hWnd != (HWND)0x0 &&
        (BVar4 = IsWindowEnabled(hWnd), BVar4 == 0)))) {
      iVar1 = CWnd::PreTranslateInput((CWnd *)this,param_1);
      return iVar1;
    }
    SendMessageW(*(HWND *)(this + 0x20),0x111,2,0);
  }
  return 1;
}



/* ===== 100128c1  OnCmdMsg  size=138 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CDialog::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
    public: virtual int __thiscall CPropertySheet::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4 __thiscall
OnCmdMsg(void *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  undefined4 uVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  int *piVar5;
  
  iVar1 = CCmdTarget::OnCmdMsg(this,param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    if ((((param_2 == 0) || (param_2 == -1)) && ((param_1 & 0x8000) != 0)) && (param_1 < 0xf000)) {
      pHVar3 = GetParent(*(HWND *)((int)this + 0x20));
      pCVar4 = CWnd::FromHandle(pHVar3);
      if (pCVar4 != (CWnd *)0x0) {
        iVar1 = (**(code **)(*(int *)pCVar4 + 0xc))(param_1,param_2,param_3,param_4);
        if (iVar1 != 0) goto LAB_100128e2;
      }
      piVar5 = (int *)FUN_1001c211();
      if (piVar5 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar5 + 0xc))(param_1,param_2,param_3,param_4);
        if (iVar1 != 0) goto LAB_100128e2;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_100128e2:
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 1001294b  FUN_1001294b  size=33 ===== */

CDialog * __thiscall FUN_1001294b(void *this,byte param_1)

{
  CDialog::~CDialog(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 100129a8  PostModal  size=68 ===== */

/* Library Function - Single Match
    protected: void __thiscall CDialog::PostModal(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDialog::PostModal(CDialog *this)

{
  BOOL BVar1;
  AFX_MODULE_STATE *pAVar2;
  
  AfxUnhookWindowCreate();
  CWnd::Detach((CWnd *)this);
  BVar1 = IsWindow(*(HWND *)(this + 0x6c));
  if (BVar1 != 0) {
    EnableWindow(*(HWND *)(this + 0x6c),1);
  }
  *(undefined4 *)(this + 0x6c) = 0;
  pAVar2 = AfxGetModuleState();
  if (*(CWinApp **)(pAVar2 + 4) != (CWinApp *)0x0) {
    CWinApp::EnableModeless(*(CWinApp **)(pAVar2 + 4),1);
  }
  return;
}



/* ===== 100129ec  HandleSetFont  size=39 ===== */

/* Library Function - Single Match
    protected: long __thiscall CDialog::HandleSetFont(unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CDialog::HandleSetFont(CDialog *this,uint param_1,long param_2)

{
  CGdiObject *pCVar1;
  long lVar2;
  
  pCVar1 = CGdiObject::FromHandle((void *)param_1);
  (**(code **)(*(int *)this + 0x154))(pCVar1);
  lVar2 = CWnd::Default((CWnd *)this);
  return lVar2;
}



/* ===== 10012a9b  AfxHelpEnabled  size=88 ===== */

/* Library Function - Single Match
    int __stdcall AfxHelpEnabled(void)
   
   Library: Visual Studio 2008 Release */

int AfxHelpEnabled(void)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  CWnd *pCVar3;
  undefined1 local_c [8];
  
  pAVar1 = AfxGetModuleState();
  if (*(int *)(pAVar1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    pCVar3 = AfxGetMainWnd();
    if ((pCVar3 == (CWnd *)0x0) ||
       (iVar2 = (**(code **)(*(int *)pCVar3 + 0xc))(0xe146,0,0,local_c), iVar2 == 0)) {
      pAVar1 = AfxGetModuleState();
      iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0xc))(0xe146,0,0,local_c);
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}



/* ===== 10012af3  OnInitDialog  size=99 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::OnInitDialog(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialog::OnInitDialog(CDialog *this)

{
  int iVar1;
  CWnd *this_00;
  
  if (*(void **)(this + 100) == (void *)0x0) {
    iVar1 = CWnd::ExecuteDlgInit((CWnd *)this,*(wchar_t **)(this + 0x58));
  }
  else {
    iVar1 = CWnd::ExecuteDlgInit((CWnd *)this,*(void **)(this + 100));
  }
  if (iVar1 != 0) {
    iVar1 = CWnd::UpdateData((CWnd *)this,0);
    if (iVar1 != 0) {
      this_00 = CWnd::GetDlgItem((CWnd *)this,0xe146);
      if (this_00 != (CWnd *)0x0) {
        iVar1 = AfxHelpEnabled();
        CWnd::ShowWindow(this_00,-(uint)(iVar1 != 0) & 5);
      }
      return 1;
    }
  }
  EndDialog(this,-1);
  return 0;
}



/* ===== 10012b56  CheckAutoCenter  size=157 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CheckAutoCenter(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialog::CheckAutoCenter(CDialog *this)

{
  HMODULE hModule;
  short sVar1;
  AFX_MODULE_STATE *pAVar2;
  HRSRC hResInfo;
  uint *puVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  HGLOBAL local_8;
  
  local_8 = *(HGLOBAL *)(this + 0x5c);
  puVar3 = *(uint **)(this + 0x60);
  if (*(int *)(this + 0x58) != 0) {
    pAVar2 = AfxGetModuleState();
    hModule = *(HMODULE *)(pAVar2 + 0xc);
    hResInfo = FindResourceW(hModule,*(LPCWSTR *)(this + 0x58),(LPCWSTR)0x5);
    local_8 = LoadResource(hModule,hResInfo);
  }
  if (local_8 != (HGLOBAL)0x0) {
    puVar3 = LockResource(local_8);
  }
  iVar6 = 1;
  if (puVar3 != (uint *)0x0) {
    uVar5 = *puVar3;
    if (*(short *)((int)puVar3 + 2) == -1) {
      uVar5 = puVar3[3];
      sVar1 = *(short *)((int)puVar3 + 0x12);
      sVar4 = (short)puVar3[5];
    }
    else {
      sVar1 = *(short *)((int)puVar3 + 10);
      sVar4 = (short)puVar3[3];
    }
    if ((((uVar5 & 0x1801) != 0) || (sVar1 != 0)) || (sVar4 != 0)) {
      iVar6 = 0;
    }
  }
  if (*(int *)(this + 0x58) != 0) {
    FreeResource(local_8);
  }
  return iVar6;
}



/* ===== 10012bf3  OnCommandHelp  size=67 ===== */

/* Library Function - Single Match
    protected: long __thiscall CDialog::OnCommandHelp(unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long __thiscall CDialog::OnCommandHelp(CDialog *this,uint param_1,long param_2)

{
  AFX_MODULE_STATE *pAVar1;
  long lVar2;
  
  if ((param_2 == 0) &&
     ((*(int *)(this + 0x54) == 0 || (param_2 = *(int *)(this + 0x54) + 0x20000, param_2 == 0)))) {
    lVar2 = 0;
  }
  else {
    pAVar1 = AfxGetModuleState();
    if (*(int **)(pAVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(pAVar1 + 4) + 0xac))(param_2,1);
    }
    lVar2 = 1;
  }
  return lVar2;
}



/* ===== 10012c36  FUN_10012c36  size=6 ===== */

undefined ** FUN_10012c36(void)

{
  return &PTR_FUN_1003b6ec;
}



/* ===== 10012c3c  FUN_10012c3c  size=300 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

bool __thiscall FUN_10012c3c(void *this,LPCDLGTEMPLATEW param_1,int param_2,HINSTANCE param_3)

{
  int *piVar1;
  bool bVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  HWND hWndParent;
  undefined1 local_4c [16];
  CDialogTemplate local_3c [16];
  int *local_2c;
  void *local_24;
  int local_20;
  ushort local_1c [2];
  HGLOBAL local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x10012c48;
  local_24 = this;
  if (param_3 == (HINSTANCE)0x0) {
    pAVar3 = AfxGetModuleState();
    param_3 = *(HINSTANCE *)(pAVar3 + 0xc);
  }
  pAVar3 = AfxGetModuleState();
  piVar1 = *(int **)(pAVar3 + 0x3c);
  local_18 = (HGLOBAL)0x0;
  local_8 = 0;
  local_2c = piVar1;
  AfxEndDeferRegisterClass(0x10);
  AfxEndDeferRegisterClass(0xfc000);
  AfxInitNetworkAddressControl();
  if (piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)this + 0x134))(local_4c);
    if (iVar4 == 0) {
      return false;
    }
    param_1 = (LPCDLGTEMPLATEW)(**(code **)(*piVar1 + 0x14))(local_4c,param_1);
  }
  if (param_1 == (DLGTEMPLATE *)0x0) {
    return false;
  }
  FUN_10004270(&local_20);
  local_8._0_1_ = 1;
  local_1c[0] = 0;
  local_1c[1] = 0;
  iVar4 = CDialogTemplate::GetFont
                    (param_1,(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                             &local_20,local_1c);
  if (iVar4 == 0) {
    FUN_1001f168(local_3c,param_1);
    local_8._0_1_ = 2;
    CDialogTemplate::SetSystemFont(local_3c,local_1c[0]);
    local_18 = (HGLOBAL)FUN_1001ee00((undefined4 *)local_3c);
    local_8._0_1_ = 1;
    FUN_1001edf2((undefined4 *)local_3c);
    if (local_18 != (HGLOBAL)0x0) {
      param_1 = GlobalLock(local_18);
    }
  }
  *(undefined4 *)((int)this + 0x44) = 0xffffffff;
  *(uint *)((int)this + 0x3c) = *(uint *)((int)this + 0x3c) | 0x10;
  AfxHookWindowCreate(this);
  if (param_2 == 0) {
    hWndParent = (HWND)0x0;
  }
  else {
    hWndParent = *(HWND *)(param_2 + 0x20);
  }
  CreateDialogIndirectParamW(param_3,param_1,hWndParent,AfxDlgProc,0);
  FUN_10002080((undefined4 *)(local_20 + -0x10));
  local_8 = 0xffffffff;
  bVar2 = FUN_10012d8c();
  return bVar2;
}



/* ===== 10012d68  Catch@10012d68  size=29 ===== */

undefined * Catch_10012d68(void)

{
  int unaff_EBP;
  
  if (*(int **)(unaff_EBP + -0x2c) != (int *)0x0) {
    FUN_10019dcd(*(int **)(unaff_EBP + -0x2c));
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x44) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_10012d85;
}



/* ===== 10012d8c  FUN_10012d8c  size=107 ===== */

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

bool FUN_10012d8c(void)

{
  int iVar1;
  HWND unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  HWND unaff_EDI;
  
  if ((*(HWND *)(unaff_EBP + -0x28) != unaff_EBX) && (unaff_EDI != unaff_EBX)) {
    (**(code **)((*(HWND *)(unaff_EBP + -0x28))->unused + 0x18))(unaff_EBP + -0x48);
    (**(code **)(*unaff_ESI + 0x134))();
  }
  iVar1 = AfxUnhookWindowCreate();
  if (iVar1 == 0) {
    (**(code **)(*unaff_ESI + 0x11c))();
  }
  if ((unaff_EDI != unaff_EBX) && ((*(byte *)(unaff_ESI + 0xf) & 0x10) == 0)) {
    DestroyWindow(unaff_EDI);
    unaff_EDI = (HWND)0x0;
  }
  if (*(HWND *)(unaff_EBP + -0x14) != unaff_EBX) {
    GlobalUnlock(*(HGLOBAL *)(unaff_EBP + -0x14));
    GlobalFree(*(HGLOBAL *)(unaff_EBP + -0x14));
  }
  return unaff_EDI != unaff_EBX;
}



/* ===== 10012f42  Catch@10012f42  size=29 ===== */

undefined1 * Catch_10012f42(void)

{
  int unaff_EBP;
  
  if (*(int **)(unaff_EBP + -0x30) != (int *)0x0) {
    FUN_10019dcd(*(int **)(unaff_EBP + -0x30));
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x44) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &LAB_10012f5f;
}



/* ===== 10012fc3  CreateIndirect  size=45 ===== */

/* Library Function - Single Match
    protected: int __thiscall CDialog::CreateIndirect(struct DLGTEMPLATE const *,class CWnd *,void
   *,struct HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CDialog::CreateIndirect
          (CDialog *this,DLGTEMPLATE *param_1,CWnd *param_2,void *param_3,HINSTANCE__ *param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (param_2 == (CWnd *)0x0) {
    param_2 = AfxGetMainWnd();
  }
  *(void **)(this + 100) = param_3;
  bVar1 = FUN_10012c3c(this,param_1,(int)param_2,param_4);
  return CONCAT31(extraout_var,bVar1);
}



/* ===== 10012ff3  CreateIndirect  size=38 ===== */

/* Library Function - Single Match
    protected: int __thiscall CDialog::CreateIndirect(void *,class CWnd *,struct HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CDialog::CreateIndirect(CDialog *this,void *param_1,CWnd *param_2,HINSTANCE__ *param_3)

{
  DLGTEMPLATE *pDVar1;
  int iVar2;
  
  pDVar1 = LockResource(param_1);
  iVar2 = CreateIndirect(this,pDVar1,param_2,(void *)0x0,param_3);
  return iVar2;
}



/* ===== 10013019  CreateIndirect  size=25 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CreateIndirect(struct DLGTEMPLATE const *,class CWnd
   *,void *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CDialog::CreateIndirect(CDialog *this,DLGTEMPLATE *param_1,CWnd *param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = CreateIndirect(this,param_1,param_2,param_3,(HINSTANCE__ *)0x0);
  return iVar1;
}



/* ===== 10013032  Create  size=94 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CDialog::Create(char const *,class CWnd *)
    public: virtual int __thiscall CDialog::Create(wchar_t const *,class CWnd *)
   
   Library: Visual Studio 2008 Release */

int __thiscall Create(void *this,LPCWSTR param_1,CWnd *param_2)

{
  HMODULE hModule;
  AFX_MODULE_STATE *pAVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  int iVar2;
  
  *(LPCWSTR *)((int)this + 0x58) = param_1;
  if ((((uint)param_1 & 0xffff0000) == 0) && (*(int *)((int)this + 0x54) == 0)) {
    *(uint *)((int)this + 0x54) = (uint)param_1 & 0xffff;
  }
  pAVar1 = AfxGetModuleState();
  hModule = *(HMODULE *)(pAVar1 + 0xc);
  hResInfo = FindResourceW(hModule,param_1,(LPCWSTR)0x5);
  hResData = LoadResource(hModule,hResInfo);
  iVar2 = CDialog::CreateIndirect(this,hResData,param_2,hModule);
  FreeResource(hResData);
  return iVar2;
}



/* ===== 10013090  CreateIndirect  size=22 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CreateIndirect(void *,class CWnd *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

int __thiscall CDialog::CreateIndirect(CDialog *this,void *param_1,CWnd *param_2)

{
  int iVar1;
  
  iVar1 = CreateIndirect(this,param_1,param_2,(HINSTANCE__ *)0x0);
  return iVar1;
}



/* ===== 100130a6  Create  size=51 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CTabCtrl::Create(unsigned long,struct tagRECT const &,class CWnd
   *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CTabCtrl::Create(CTabCtrl *this,ulong param_1,tagRECT *param_2,CWnd *param_3,uint param_4)

{
  int iVar1;
  
  AfxEndDeferRegisterClass(0x100);
  iVar1 = (**(code **)(*(int *)this + 0x54))(L"SysTabControl32",0,param_1,param_2,param_3,param_4,0)
  ;
  return iVar1;
}



/* ===== 100130d9  CreateEx  size=56 ===== */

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
CreateEx(void *this,ulong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
        undefined4 param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x13c))(param_2,param_3,param_4,param_5);
  if ((iVar1 != 0) && (param_1 != 0)) {
    CWnd::ModifyStyleEx(this,0,param_1,0);
  }
  return;
}



/* ===== 10013111  ~CComboBox  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CComboBox::~CComboBox(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComboBox::~CComboBox(CComboBox *this)

{
  *(undefined ***)this = CTabCtrl::vftable;
  CWnd::DestroyWindow((CWnd *)this);
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 10013142  OnChildNotify  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual int __thiscall CButton::OnChildNotify(unsigned int,unsigned int,long,long *)
    protected: virtual int __thiscall CHeaderCtrl::OnChildNotify(unsigned int,unsigned int,long,long
   *)
    protected: virtual int __thiscall CListCtrl::OnChildNotify(unsigned int,unsigned int,long,long
   *)
    protected: virtual int __thiscall CListView::OnChildNotify(unsigned int,unsigned int,long,long
   *)
     8 names - too many to list
   
   Library: Visual Studio 2008 Release */

int __thiscall OnChildNotify(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  
  if (param_1 != 0x2b) {
    iVar1 = CWnd::OnChildNotify(this,param_1,param_2,param_3,param_4);
    return iVar1;
  }
  (**(code **)(*(int *)this + 0x144))(param_3);
  return 1;
}



/* ===== 10013165  InsertItem  size=57 ===== */

/* Library Function - Single Match
    public: long __thiscall CTabCtrl::InsertItem(unsigned int,int,wchar_t const *,int,long)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
   Visual Studio 2012 Release */

long __thiscall
CTabCtrl::InsertItem
          (CTabCtrl *this,uint param_1,int param_2,wchar_t *param_3,int param_4,long param_5)

{
  LRESULT LVar1;
  uint local_20 [3];
  wchar_t *local_14;
  int local_c;
  long local_8;
  
  local_20[0] = param_1;
  local_c = param_4;
  local_8 = param_5;
  local_14 = param_3;
  LVar1 = SendMessageW(*(HWND *)(this + 0x20),0x133e,param_2,(LPARAM)local_20);
  return LVar1;
}



/* ===== 1001319e  FUN_1001319e  size=6 ===== */

undefined ** FUN_1001319e(void)

{
  return &PTR_s_CTabCtrl_1003b7d8;
}



/* ===== 100131a4  FUN_100131a4  size=6 ===== */

undefined ** FUN_100131a4(void)

{
  return &PTR_s_CImageList_1003b7f4;
}



/* ===== 100131aa  FUN_100131aa  size=18 ===== */

void FUN_100131aa(void *param_1)

{
  FUN_10012635(param_1);
  return;
}



/* ===== 100131bc  SetPermanent  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall CHandleMap::SetPermanent(void *,class CObject *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CHandleMap::SetPermanent(CHandleMap *this,void *param_1,CObject *param_2)

{
  void **ppvVar1;
  
  ppvVar1 = CMapPtrToPtr::operator[]((CMapPtrToPtr *)(this + 0x1c),param_1);
  *ppvVar1 = param_2;
  return;
}



/* ===== 100131ef  FUN_100131ef  size=26 ===== */

void FUN_100131ef(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    *param_1 = CImageList::vftable;
  }
  return;
}



/* ===== 10013209  FID_conflict:GetModuleHandleA  size=52 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: struct HINSTANCE__ * __thiscall CDllIsolationWrapperBase::GetModuleHandleA(void)
    public: struct HINSTANCE__ * __thiscall CDllIsolationWrapperBase::GetModuleHandleW(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HMODULE FID_conflict_GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    pHVar1 = GetModuleHandleW(*(LPCWSTR *)(in_ECX + 0xc));
    *(HMODULE *)(in_ECX + 4) = pHVar1;
    if (pHVar1 == (HMODULE)0x0) {
      pHVar1 = LoadLibraryW(*(LPCWSTR *)(in_ECX + 0xc));
      *(HMODULE *)(in_ECX + 4) = pHVar1;
      *(bool *)(in_ECX + 8) = pHVar1 != (HMODULE)0x0;
    }
  }
  return *(HMODULE *)(in_ECX + 4);
}



/* ===== 1001323d  FID_conflict:GetProcAddress_GetSaveFileNameW  size=47 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: struct CCommDlgWrapper::GetSaveFileNameW_Type __thiscall
   CCommDlgWrapper::GetProcAddress_GetSaveFileNameW(void)
    public: struct CComCtlWrapper::ImageList_Destroy_Type __thiscall
   CComCtlWrapper::GetProcAddress_ImageList_Destroy(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall FID_conflict_GetProcAddress_GetSaveFileNameW(void *this,undefined4 *param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  char *lpProcName;
  
  if (*(int *)((int)this + 0x1c) == 0) {
    lpProcName = "ImageList_Destroy";
    hModule = FID_conflict_GetModuleHandleA("ImageList_Destroy");
    pFVar1 = GetProcAddress(hModule,lpProcName);
    *(FARPROC *)((int)this + 0x1c) = pFVar1;
  }
  *param_1 = *(undefined4 *)((int)this + 0x1c);
  return;
}



/* ===== 1001326c  _ImageList_Destroy  size=117 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall CComCtlWrapper::_ImageList_Destroy(struct _IMAGELIST *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CComCtlWrapper::_ImageList_Destroy(CComCtlWrapper *this,_IMAGELIST *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  ulong *puVar2;
  undefined4 local_2c;
  eActCtxResult local_28;
  ulong local_24;
  int local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10045848;
  uStack_c = 0x10013278;
  local_24 = 0;
  puVar2 = &local_24;
  pAVar1 = AfxGetModuleState();
  local_28 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar2);
  local_20 = 0;
  if (local_28 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = (undefined *)0x0;
    FID_conflict_GetProcAddress_GetSaveFileNameW(this,&local_2c);
    if (*(code **)(this + 0x1c) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    local_20 = (**(code **)(this + 0x1c))(param_1);
    local_8 = (undefined *)0xfffffffe;
    FUN_100132e1();
  }
  return local_20;
}



/* ===== 100132e1  FUN_100132e1  size=54 ===== */

void FUN_100132e1(void)

{
  DWORD dwErrCode;
  int unaff_EBP;
  bool bVar1;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    bVar1 = *(int *)(unaff_EBP + -0x1c) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 10013317  AfxImageList_Destroy  size=27 ===== */

/* Library Function - Single Match
    int __stdcall AfxImageList_Destroy(struct _IMAGELIST *)
   
   Library: Visual Studio 2008 Release */

int AfxImageList_Destroy(_IMAGELIST *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleState();
  iVar2 = CComCtlWrapper::_ImageList_Destroy
                    ((CComCtlWrapper *)**(undefined4 **)(pAVar1 + 0x78),param_1);
  return iVar2;
}



/* ===== 10013332  afxMapHIMAGELIST  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHIMAGELIST(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x24) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_1001ecc4);
    this = FUN_10012606(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)&PTR_s_CImageList_1003b7f4,FUN_100131ef,FUN_1001f51b,
                         4,1);
    }
    *(undefined4 *)(pAVar1 + 0x24) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x24);
}



/* ===== 100133a6  Detach  size=44 ===== */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 2008 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  _IMAGELIST *p_Var1;
  CHandleMap *pCVar2;
  
  p_Var1 = *(_IMAGELIST **)(this + 4);
  if (p_Var1 != (_IMAGELIST *)0x0) {
    pCVar2 = afxMapHIMAGELIST(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(this + 4));
    }
  }
  *(undefined4 *)(this + 4) = 0;
  return p_Var1;
}



/* ===== 100133d2  DeleteImageList  size=21 ===== */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  _IMAGELIST *p_Var1;
  int iVar2;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  p_Var1 = Detach(this);
  iVar2 = AfxImageList_Destroy(p_Var1);
  return iVar2;
}



/* ===== 100133e7  FromHandlePermanent  size=33 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CImageList * __stdcall CImageList::FromHandlePermanent(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandlePermanent(struct HMENU__ *)
    public: static class CWnd * __stdcall CWnd::FromHandlePermanent(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

void * FromHandlePermanent(void *param_1)

{
  CHandleMap *pCVar1;
  void *pvVar2;
  
  pCVar1 = afxMapHIMAGELIST(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    pvVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    return pvVar2;
  }
  return (void *)0x0;
}



/* ===== 10013443  GetBufferSetLength  size=37 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CSimpleStringT<char,0>::GetBufferSetLength(int)
    public: wchar_t * __thiscall ATL::CSimpleStringT<wchar_t,0>::GetBufferSetLength(int)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall GetBufferSetLength(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FID_conflict_PrepareWrite(this,param_1);
  FUN_10001f40(this,param_1);
  return uVar1;
}



/* ===== 10013468  FormatV  size=81 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::FormatV(char const *,char *)
    public: void __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::FormatV(wchar_t const *,char *)
   
   Library: Visual Studio 2008 Release */

void __thiscall FormatV(void *this,wchar_t *param_1,va_list param_2)

{
  int iVar1;
  wchar_t *_Dst;
  
  if (param_1 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x80070057);
  }
  iVar1 = FID_conflict___vscwprintf(param_1,param_2);
  _Dst = (wchar_t *)FID_conflict_PrepareWrite(this,iVar1);
  _vswprintf_s(_Dst,iVar1 + 1,param_1,param_2);
  FUN_10001f40(this,iVar1);
  return;
}



/* ===== 100134b9  Format  size=22 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::Format(char const *,...)
    public: void __cdecl ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::Format(wchar_t const *,...)
   
   Library: Visual Studio 2008 Release */

void __cdecl Format(void *param_1,wchar_t *param_2)

{
  FormatV(param_1,param_2,&stack0x0000000c);
  return;
}



/* ===== 100134cf  FUN_100134cf  size=6 ===== */

undefined ** FUN_100134cf(void)

{
  return &PTR_FUN_1003b9b0;
}



/* ===== 100134d5  ~CImageList  size=36 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: virtual __thiscall CImageList::~CImageList(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2012 Release */

void __thiscall CImageList::~CImageList(CImageList *this)

{
  *(undefined ***)this = vftable;
  DeleteImageList(this);
  FUN_100243db();
  return;
}



/* ===== 100134f9  Catch@100134f9  size=167 ===== */

undefined4 Catch_100134f9(void)

{
  int *piVar1;
  wchar_t *pwVar2;
  int iVar3;
  int unaff_EBP;
  
  FUN_10004270((int *)(unaff_EBP + -0x418));
  piVar1 = *(int **)(unaff_EBP + -0x41c);
  iVar3 = *piVar1;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iVar3 = (**(code **)(iVar3 + 0xc))(unaff_EBP + -0x414,0x200,0);
  if (iVar3 == 0) {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)");
  }
  else {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)\n%s");
  }
  pwVar2 = *(wchar_t **)(unaff_EBP + -0x418);
  AfxMessageBox(pwVar2,0,0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002080((undefined4 *)(pwVar2 + -8));
  (**(code **)(*piVar1 + 4))(1);
  return 0x100134f3;
}



/* ===== 100135a0  ~CImageList  size=36 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: virtual __thiscall CImageList::~CImageList(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall CImageList::~CImageList(CImageList *this)

{
  *(undefined ***)this = CGdiObject::vftable;
  CGdiObject::DeleteObject((CGdiObject *)this);
  FUN_100243db();
  return;
}



/* ===== 100135c4  Catch@100135c4  size=161 ===== */

undefined4 Catch_100135c4(void)

{
  int *piVar1;
  wchar_t *pwVar2;
  int iVar3;
  int unaff_EBP;
  
  FUN_10004270((int *)(unaff_EBP + -0x418));
  piVar1 = *(int **)(unaff_EBP + -0x41c);
  iVar3 = *piVar1;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iVar3 = (**(code **)(iVar3 + 0xc))(unaff_EBP + -0x414,0x200,0);
  if (iVar3 == 0) {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)");
  }
  else {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)\n%s");
  }
  pwVar2 = *(wchar_t **)(unaff_EBP + -0x418);
  AfxMessageBox(pwVar2,0,0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002080((undefined4 *)(pwVar2 + -8));
  (**(code **)(*piVar1 + 4))(1);
  return 0x100135be;
}



/* ===== 10013665  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CImageList::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CImageList::_scalar_deleting_destructor_(CImageList *this,uint param_1)

{
  ~CImageList(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10013686  FUN_10013686  size=23 ===== */

void * __thiscall FUN_10013686(void *this,short *param_1)

{
  FUN_100018d0(this,param_1);
  return this;
}



/* ===== 1001369d  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CImageList::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CImageList::_scalar_deleting_destructor_(CImageList *this,uint param_1)

{
  ~CImageList(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 100136be  FID_conflict:operator+=  size=23 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &
   __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::operator+=(char const *)
    public: class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   > & __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   >::operator+=(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void * __thiscall FID_conflict_operator__(void *this,short *param_1)

{
  FUN_10013686(this,param_1);
  return this;
}



/* ===== 100136d5  AtlCrtErrorCheck  size=58 ===== */

/* Library Function - Single Match
    int __cdecl ATL::AtlCrtErrorCheck(int)
   
   Library: Visual Studio 2008 Release */

int __cdecl ATL::AtlCrtErrorCheck(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    return param_1;
  }
  if (param_1 == 0xc) {
    puVar1 = (undefined4 *)0x8007000e;
  }
  else if ((param_1 == 0x16) || (param_1 == 0x22)) {
    puVar1 = (undefined4 *)0x80070057;
  }
  else {
    if (param_1 == 0x50) {
      return param_1;
    }
    puVar1 = (undefined4 *)0x80004005;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10001f20(puVar1);
}



/* ===== 1001370f  _IsPlatformNT  size=90 ===== */

/* Library Function - Single Match
    _IsPlatformNT
   
   Library: Visual Studio 2008 Release */

void _IsPlatformNT(void)

{
  _OSVERSIONINFOA local_9c;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _memset(&local_9c.dwMajorVersion,0,0x90);
  local_9c.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_9c);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 10013769  _InitMultipleMonitorStubs  size=266 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _InitMultipleMonitorStubs
   
   Library: Visual Studio 2008 Release */

bool _InitMultipleMonitorStubs(void)

{
  HMODULE hModule;
  char *lpProcName;
  
  if (DAT_10069ef4 != 0) {
    return DAT_10069ee8 != (FARPROC)0x0;
  }
  DAT_10069ef8 = _IsPlatformNT();
  hModule = GetModuleHandleW(L"USER32");
  if ((((hModule != (HMODULE)0x0) &&
       (_DAT_10069ed8 = GetProcAddress(hModule,"GetSystemMetrics"), _DAT_10069ed8 != (FARPROC)0x0))
      && (DAT_10069edc = GetProcAddress(hModule,"MonitorFromWindow"), DAT_10069edc != (FARPROC)0x0))
     && (((_DAT_10069ee0 = GetProcAddress(hModule,"MonitorFromRect"), _DAT_10069ee0 != (FARPROC)0x0
          && (_DAT_10069ee4 = GetProcAddress(hModule,"MonitorFromPoint"),
             _DAT_10069ee4 != (FARPROC)0x0)) &&
         ((_DAT_10069eec = GetProcAddress(hModule,"EnumDisplayMonitors"),
          _DAT_10069eec != (FARPROC)0x0 &&
          (_DAT_10069ef0 = GetProcAddress(hModule,"EnumDisplayDevicesW"),
          _DAT_10069ef0 != (FARPROC)0x0)))))) {
    if (DAT_10069ef8 == 0) {
      lpProcName = "GetMonitorInfoA";
    }
    else {
      lpProcName = "GetMonitorInfoW";
    }
    DAT_10069ee8 = GetProcAddress(hModule,lpProcName);
    if (DAT_10069ee8 != (FARPROC)0x0) {
      DAT_10069ef4 = 1;
      return true;
    }
  }
  _DAT_10069ef0 = (FARPROC)0x0;
  _DAT_10069eec = (FARPROC)0x0;
  DAT_10069ee8 = (FARPROC)0x0;
  _DAT_10069ee4 = (FARPROC)0x0;
  _DAT_10069ee0 = (FARPROC)0x0;
  DAT_10069edc = (FARPROC)0x0;
  _DAT_10069ed8 = (FARPROC)0x0;
  DAT_10069ef4 = 1;
  return false;
}



/* ===== 10013873  xMonitorFromRect  size=81 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _xMonitorFromRect@8
   
   Library: Visual Studio 2008 Release
   __stdcall xMonitorFromRect,8 */

undefined4 xMonitorFromRect(int *param_1,byte param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = _InitMultipleMonitorStubs();
  if (CONCAT31(extraout_var,bVar1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x10013882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*_DAT_10069ee0)();
    return uVar2;
  }
  if ((param_2 & 3) == 0) {
    if ((0 < param_1[2]) && (0 < param_1[3])) {
      iVar3 = GetSystemMetrics(0);
      if (*param_1 < iVar3) {
        iVar3 = GetSystemMetrics(1);
        if (param_1[1] < iVar3) goto LAB_100138b9;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_100138b9:
    uVar2 = 0x12340042;
  }
  return uVar2;
}



/* ===== 100138c4  xMonitorFromWindow  size=109 ===== */

/* Library Function - Single Match
    _xMonitorFromWindow@8
   
   Library: Visual Studio 2008 Release
   __stdcall xMonitorFromWindow,8 */

undefined4 xMonitorFromWindow(HWND param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  BOOL BVar3;
  int iVar4;
  WINDOWPLACEMENT local_30;
  
  bVar1 = _InitMultipleMonitorStubs();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((param_2 & 3) == 0) {
      BVar3 = IsIconic(param_1);
      if (BVar3 == 0) {
        iVar4 = GetWindowRect(param_1,&local_30.rcNormalPosition);
      }
      else {
        iVar4 = GetWindowPlacement(param_1,&local_30);
      }
      if (iVar4 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = xMonitorFromRect(&local_30.rcNormalPosition.left,(byte)param_2);
      }
    }
    else {
      uVar2 = 0x12340042;
    }
  }
  else {
    uVar2 = (*DAT_10069edc)(param_1,param_2);
  }
  return uVar2;
}



/* ===== 10013931  xGetMonitorInfo  size=198 ===== */

/* Library Function - Single Match
    _xGetMonitorInfo@8
   
   Library: Visual Studio 2008 Release
   __stdcall xGetMonitorInfo,8 */

int xGetMonitorInfo(int param_1,uint *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  uint local_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  bVar1 = _InitMultipleMonitorStubs();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_1 == 0x12340042) && (param_2 != (uint *)0x0)) &&
       ((0x27 < *param_2 && (BVar3 = SystemParametersInfoA(0x30,0,&local_14,0), BVar3 != 0)))) {
      param_2[1] = 0;
      param_2[2] = 0;
      uVar4 = GetSystemMetrics(0);
      param_2[3] = uVar4;
      uVar4 = GetSystemMetrics(1);
      param_2[5] = local_14;
      param_2[6] = uStack_10;
      param_2[7] = uStack_c;
      param_2[8] = uStack_8;
      iVar2 = 1;
      param_2[4] = uVar4;
      param_2[9] = 1;
      if (0x67 < *param_2) {
        MultiByteToWideChar(0,0,"DISPLAY",-1,(LPWSTR)(param_2 + 10),0x20);
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = (*DAT_10069ee8)(param_1,param_2);
    if (((iVar2 != 0) && (DAT_10069ef8 == 0)) && (0x67 < *param_2)) {
      MultiByteToWideChar(0,0,(LPCSTR)(param_2 + 10),-1,(LPWSTR)(param_2 + 10),0x20);
    }
  }
  return iVar2;
}



/* ===== 100139f7  AtlIAccessibleInvokeHelper  size=1406 ===== */

/* Library Function - Single Match
    long __stdcall ATL::AtlIAccessibleInvokeHelper(struct IAccessible *,long,struct _GUID const
   &,unsigned long,unsigned short,struct tagDISPPARAMS *,struct tagVARIANT *,struct tagEXCEPINFO
   *,unsigned int *)
   
   Library: Visual Studio 2008 Release */

long ATL::AtlIAccessibleInvokeHelper
               (IAccessible *param_1,long param_2,_GUID *param_3,ulong param_4,ushort param_5,
               tagDISPPARAMS *param_6,tagVARIANT *param_7,tagEXCEPINFO *param_8,uint *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  ushort uVar27;
  IAccessible *pIVar28;
  VARIANTARG **ppVVar29;
  IAccessible *pIVar30;
  tagDISPPARAMS *ptVar31;
  VARIANTARG *pVVar32;
  _union_2685 *p_Var33;
  int iVar34;
  int *piVar35;
  undefined2 in_stack_00000016;
  VARTYPE VVar36;
  _union_2683 *local_48 [4];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  LONG LStack_2c;
  IRecordInfo *pIStack_28;
  _union_2683 local_24;
  _union_2683 local_14;
  
  ptVar31 = param_6;
  pIVar30 = param_1;
  iVar34 = 0;
  local_24.n2.vt = 0;
  if (param_1 == (IAccessible *)0x0) {
    return -0x7ff8ffa9;
  }
  if (param_6 == (tagDISPPARAMS *)0x0) {
    return -0x7ffdfff8;
  }
  pIVar28 = (IAccessible *)param_6->cArgs;
  if ((IAccessible *)0x5 < pIVar28) {
    return -0x7ffdfff2;
  }
  param_1 = (IAccessible *)0x0;
  if (param_6->cNamedArgs != 0) {
    param_6 = (tagDISPPARAMS *)param_6->rgdispidNamedArgs;
    do {
      ppVVar29 = &param_6->rgvarg;
      if (pIVar28 <= (IAccessible *)*ppVVar29) {
        return -0x7ffdfff2;
      }
      param_6 = (tagDISPPARAMS *)&param_6->rgdispidNamedArgs;
      param_1 = param_1 + 1;
      local_48[(int)*ppVVar29] = (_union_2683 *)((int)&ptVar31->rgvarg->n1 + iVar34);
      iVar34 = iVar34 + 0x10;
    } while (param_1 < (IAccessible *)ptVar31->cNamedArgs);
  }
  if (param_1 < pIVar28) {
    pVVar32 = ptVar31->rgvarg + (int)param_1;
    iVar34 = (int)pIVar28 - (int)param_1;
    piVar35 = (int *)(&stack0xffffffb4 + ((int)pIVar28 - (int)param_1) * 4);
    do {
      *piVar35 = (int)pVVar32;
      pVVar32 = pVVar32 + 1;
      piVar35 = piVar35 + -1;
      iVar34 = iVar34 + -1;
    } while (iVar34 != 0);
  }
  iVar34 = -0x7ffdfffd;
  if (param_9 == (uint *)0x0) {
    param_9 = (uint *)&param_5;
  }
  if (param_7 == (tagVARIANT *)0x0) {
    param_7 = (tagVARIANT *)&local_24;
  }
  VariantInit((VARIANTARG *)&local_14.n2);
  switch(param_2) {
  case -0x139a:
    if (ptVar31->cArgs == 1) {
      uVar1._0_2_ = *(VARTYPE *)local_48[0];
      uVar1._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar2._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar2._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 100))
                         (pIVar30,uVar1,uVar2,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo);
      goto switchD_10013ad1_default;
    }
    break;
  case -0x1399:
    if (ptVar31->cArgs == 2) {
      if ((local_48[0]->n2).vt != 3) {
        iVar34 = VariantChangeType((VARIANTARG *)&local_14.n2,(VARIANTARG *)&local_48[0]->n2,0,3);
        if (iVar34 < 0) goto LAB_10013cfd;
        local_48[0] = &local_14;
      }
      _param_5 = (local_48[0]->n2).n3.lVal;
      if ((local_48[1]->n2).vt != 3) {
        iVar34 = VariantChangeType((VARIANTARG *)&local_14.n2,(VARIANTARG *)&local_48[1]->n2,0,3);
        if (iVar34 < 0) {
LAB_10013ee4:
          *param_9 = 1;
          goto switchD_10013ad1_default;
        }
        local_48[1] = &local_14;
      }
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x60))
                         (pIVar30,_param_5,(local_48[1]->n2).n3.lVal,param_7);
      goto switchD_10013ad1_default;
    }
    break;
  case -0x1398:
    if (ptVar31->cArgs == 2) {
      if ((local_48[0]->n2).vt != 3) {
        iVar34 = VariantChangeType((VARIANTARG *)&local_14.n2,(VARIANTARG *)&local_48[0]->n2,0,3);
        if (iVar34 < 0) goto LAB_10013cfd;
        local_48[0] = &local_14;
      }
      uVar3._0_2_ = *(VARTYPE *)local_48[1];
      uVar3._2_2_ = *(WORD *)((int)local_48[1] + 2);
      uVar4._0_2_ = *(WORD *)((int)local_48[1] + 4);
      uVar4._2_2_ = *(WORD *)((int)local_48[1] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x5c))
                         (pIVar30,(local_48[0]->n2).n3.lVal,uVar3,uVar4,(local_48[1]->n2).n3.lVal,
                          (local_48[1]->n2).n3.brecVal.pRecInfo,param_7);
      goto switchD_10013ad1_default;
    }
    break;
  case -0x1397:
    if (ptVar31->cArgs == 5) {
      while ((uVar27 = (local_48[0]->n2).vt, (uVar27 & 0x4000) != 0 && ((uVar27 & 0xf) != 0))) {
        if ((uVar27 & 0xc) == 0) {
          local_14._0_4_ = (local_48[0]->n2).n3.lVal;
        }
        else {
          VariantClear((VARIANTARG *)(local_48[0]->n2).n3.punkVal);
          *(local_48[0]->n2).n3.bstrVal = L'\x03';
          local_14._0_4_ = &((local_48[0]->n2).n3.parray)->cLocks;
        }
      }
      *param_9 = 0;
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x58))
                         (pIVar30,local_14._0_4_,local_14.decVal.Hi32,local_14._8_4_,local_14._12_4_
                          ,*local_38,local_38[1],local_38[2],local_38[3]);
      goto switchD_10013ad1_default;
    }
    break;
  case -0x1396:
    if (ptVar31->cArgs == 2) {
      if ((local_48[0]->n2).vt != 3) {
        iVar34 = VariantChangeType((VARIANTARG *)&local_14.n2,(VARIANTARG *)&local_48[0]->n2,0,3);
        if (iVar34 < 0) goto LAB_10013cfd;
        local_48[0] = &local_14;
      }
      uVar5._0_2_ = *(VARTYPE *)local_48[1];
      uVar5._2_2_ = *(WORD *)((int)local_48[1] + 2);
      uVar6._0_2_ = *(WORD *)((int)local_48[1] + 4);
      uVar6._2_2_ = *(WORD *)((int)local_48[1] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x54))
                         (pIVar30,(local_48[0]->n2).n3.lVal,uVar5,uVar6,(local_48[1]->n2).n3.lVal,
                          (local_48[1]->n2).n3.brecVal.pRecInfo);
      goto switchD_10013ad1_default;
    }
    break;
  case -0x1395:
    if (ptVar31->cArgs == 1) {
      uVar7._0_2_ = *(VARTYPE *)local_48[0];
      uVar7._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar8._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar8._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x50))
                         (pIVar30,uVar7,uVar8,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,
                          (undefined1 *)((int)&param_7->n1 + 8));
LAB_10013c8b:
      if (iVar34 < 0) goto switchD_10013ad1_default;
      VVar36 = 8;
      goto LAB_10013f5b;
    }
    break;
  case -0x1394:
    iVar34 = (**(code **)(*(int *)pIVar30 + 0x4c))(pIVar30,param_7);
    goto switchD_10013ad1_default;
  case -0x1393:
    iVar34 = (**(code **)(*(int *)pIVar30 + 0x48))(pIVar30,param_7);
    goto switchD_10013ad1_default;
  case -0x1392:
    if (ptVar31->cArgs == 1) {
      uVar9._0_2_ = *(VARTYPE *)local_48[0];
      uVar9._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar10._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar10._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x44))
                         (pIVar30,uVar9,uVar10,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,
                          (undefined1 *)((int)&param_7->n1 + 8));
      goto LAB_10013c8b;
    }
    break;
  case -0x1391:
    if (ptVar31->cArgs == 2) {
      uVar27 = (local_48[0]->n2).vt;
      if (((uVar27 & 0x4000) != 0) && ((uVar27 & 0xc) == 0)) {
        iVar34 = -0x7ffdfffb;
LAB_10013cfd:
        *param_9 = 0;
        goto switchD_10013ad1_default;
      }
      if (uVar27 == 0x400c) {
        VariantClear((VARIANTARG *)(local_48[0]->n2).n3.punkVal);
        *(local_48[0]->n2).n3.bstrVal = L'\b';
        p_Var33 = (_union_2685 *)&((local_48[0]->n2).n3.parray)->cLocks;
      }
      else if (uVar27 == 0x4008) {
        p_Var33 = (_union_2685 *)(local_48[0]->n2).n3.lVal;
      }
      else {
        VariantClear((VARIANTARG *)&local_48[0]->n2);
        p_Var33 = &(local_48[0]->n2).n3;
        (local_48[0]->n2).vt = 8;
      }
      uVar11._0_2_ = *(VARTYPE *)local_48[1];
      uVar11._2_2_ = *(WORD *)((int)local_48[1] + 2);
      uVar12._0_2_ = *(WORD *)((int)local_48[1] + 4);
      uVar12._2_2_ = *(WORD *)((int)local_48[1] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x40))
                         (pIVar30,p_Var33,uVar11,uVar12,(local_48[1]->n2).n3.lVal,
                          (local_48[1]->n2).n3.brecVal.pRecInfo,
                          (undefined1 *)((int)&param_7->n1 + 8));
      goto LAB_10013d64;
    }
    break;
  case -0x1390:
    if (ptVar31->cArgs == 1) {
      uVar13._0_2_ = *(VARTYPE *)local_48[0];
      uVar13._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar14._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar14._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x3c))
                         (pIVar30,uVar13,uVar14,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,
                          (undefined1 *)((int)&param_7->n1 + 8));
      goto LAB_10013c8b;
    }
    break;
  case -0x138f:
    if (ptVar31->cArgs == 1) {
      uVar15._0_2_ = *(VARTYPE *)local_48[0];
      uVar15._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar16._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar16._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x38))
                         (pIVar30,uVar15,uVar16,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,param_7);
      goto switchD_10013ad1_default;
    }
    break;
  case -0x138e:
    if (ptVar31->cArgs == 1) {
      uVar17._0_2_ = *(VARTYPE *)local_48[0];
      uVar17._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar18._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar18._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x34))
                         (pIVar30,uVar17,uVar18,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,param_7);
      goto switchD_10013ad1_default;
    }
    break;
  case -0x138d:
    if (ptVar31->cArgs == 1) {
      uVar19._0_2_ = *(VARTYPE *)local_48[0];
      uVar19._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar20._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar20._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x30))
                         (pIVar30,uVar19,uVar20,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,
                          (undefined1 *)((int)&param_7->n1 + 8));
      goto LAB_10013c8b;
    }
    break;
  case -0x138c:
    if ((_param_5 & 2) == 0) {
      if ((_param_5 & 4) == 0) goto switchD_10013ad1_caseD_ffffec75;
      if (ptVar31->cArgs == 2) {
        local_34._0_2_ = *(VARTYPE *)local_48[0];
        local_34._2_2_ = *(WORD *)((int)local_48[0] + 2);
        uStack_30._0_2_ = *(WORD *)((int)local_48[0] + 4);
        uStack_30._2_2_ = *(WORD *)((int)local_48[0] + 6);
        LStack_2c = (local_48[0]->n2).n3.lVal;
        pIStack_28 = (local_48[0]->n2).n3.brecVal.pRecInfo;
        if ((local_48[1]->n2).vt != 8) {
          iVar34 = VariantChangeType((VARIANTARG *)&local_14.n2,(VARIANTARG *)&local_48[1]->n2,0,3);
          if (iVar34 < 0) goto LAB_10013ee4;
          local_48[1] = &local_14;
        }
        iVar34 = (**(code **)(*(int *)pIVar30 + 0x6c))
                           (pIVar30,local_34,uStack_30,LStack_2c,pIStack_28,
                            (local_48[1]->n2).n3.lVal);
        goto switchD_10013ad1_default;
      }
    }
    else if (ptVar31->cArgs == 1) {
      uVar21._0_2_ = *(VARTYPE *)local_48[0];
      uVar21._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar22._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar22._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x2c))
                         (pIVar30,uVar21,uVar22,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,
                          (undefined1 *)((int)&param_7->n1 + 8));
      goto LAB_10013c8b;
    }
    break;
  case -0x138b:
switchD_10013ad1_caseD_ffffec75:
    if ((_param_5 & 2) == 0) {
      if ((_param_5 & 4) == 0) goto switchD_10013ad1_caseD_ffffec76;
      if (ptVar31->cArgs == 2) {
        local_34._0_2_ = *(VARTYPE *)local_48[0];
        local_34._2_2_ = *(WORD *)((int)local_48[0] + 2);
        uStack_30._0_2_ = *(WORD *)((int)local_48[0] + 4);
        uStack_30._2_2_ = *(WORD *)((int)local_48[0] + 6);
        LStack_2c = (local_48[0]->n2).n3.lVal;
        pIStack_28 = (local_48[0]->n2).n3.brecVal.pRecInfo;
        if ((local_48[1]->n2).vt != 8) {
          iVar34 = VariantChangeType((VARIANTARG *)&local_14.n2,(VARIANTARG *)&local_48[1]->n2,0,3);
          if (iVar34 < 0) goto LAB_10013ee4;
          local_48[1] = &local_14;
        }
        iVar34 = (**(code **)(*(int *)pIVar30 + 0x68))
                           (pIVar30,local_34,uStack_30,LStack_2c,pIStack_28,
                            (local_48[1]->n2).n3.lVal);
        goto switchD_10013ad1_default;
      }
    }
    else if (ptVar31->cArgs == 1) {
      uVar23._0_2_ = *(VARTYPE *)local_48[0];
      uVar23._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar24._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar24._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x28))
                         (pIVar30,uVar23,uVar24,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,
                          (undefined1 *)((int)&param_7->n1 + 8));
      goto LAB_10013c8b;
    }
    break;
  case -0x138a:
switchD_10013ad1_caseD_ffffec76:
    if (ptVar31->cArgs == 1) {
      uVar25._0_2_ = *(VARTYPE *)local_48[0];
      uVar25._2_2_ = *(WORD *)((int)local_48[0] + 2);
      uVar26._0_2_ = *(WORD *)((int)local_48[0] + 4);
      uVar26._2_2_ = *(WORD *)((int)local_48[0] + 6);
      iVar34 = (**(code **)(*(int *)pIVar30 + 0x24))
                         (pIVar30,uVar25,uVar26,(local_48[0]->n2).n3.lVal,
                          (local_48[0]->n2).n3.brecVal.pRecInfo,
                          (undefined1 *)((int)&param_7->n1 + 8));
      goto LAB_10013f53;
    }
    break;
  case -0x1389:
    iVar34 = (**(code **)(*(int *)pIVar30 + 0x20))(pIVar30,(undefined1 *)((int)&param_7->n1 + 8));
LAB_10013d64:
    if (iVar34 < 0) goto switchD_10013ad1_default;
    VVar36 = 3;
    goto LAB_10013f5b;
  case -5000:
    iVar34 = (**(code **)(*(int *)pIVar30 + 0x1c))(pIVar30,(undefined1 *)((int)&param_7->n1 + 8));
LAB_10013f53:
    if (iVar34 < 0) goto switchD_10013ad1_default;
    VVar36 = 9;
LAB_10013f5b:
    (param_7->n1).n2.vt = VVar36;
  default:
    goto switchD_10013ad1_default;
  }
  iVar34 = -0x7ffdfff2;
switchD_10013ad1_default:
  VariantClear((VARIANTARG *)&local_14.n2);
  return iVar34;
}



/* ===== 10013fc3  AtlIAccessibleGetIDsOfNamesHelper  size=98 ===== */

/* Library Function - Single Match
    long __stdcall ATL::AtlIAccessibleGetIDsOfNamesHelper(struct _GUID const &,wchar_t * *,unsigned
   int,unsigned long,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::AtlIAccessibleGetIDsOfNamesHelper
               (_GUID *param_1,wchar_t **param_2,uint param_3,ulong param_4,long *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      bVar1 = false;
      uVar4 = 0;
      do {
        iVar2 = lstrcmpW(param_2[uVar3],*(LPCWSTR *)((int)&PTR_u_accParent_1004b0a8 + uVar4));
        if (iVar2 == 0) {
          bVar1 = true;
          param_5[uVar3] = *(long *)((int)&DAT_1004b058 + uVar4);
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x4c);
      if (!bVar1) {
        return -0x7ffdfffa;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  return 0;
}



/* ===== 10014025  CWnd  size=75 ===== */

/* Library Function - Single Match
    private: __thiscall CWnd::CWnd(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::CWnd(CWnd *this,HWND__ *param_1)

{
  CCmdTarget::CCmdTarget((CCmdTarget *)this);
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x30) = XAccessible::vftable;
  *(undefined ***)(this + 0x34) = XAccessibleServer::vftable;
  *(HWND__ **)(this + 0x20) = param_1;
  this[0x24] = (CWnd)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return this;
}



/* ===== 10014070  _AfxModifyStyle  size=82 ===== */

/* Library Function - Single Match
    int __stdcall _AfxModifyStyle(struct HWND__ *,int,unsigned long,unsigned long,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int _AfxModifyStyle(HWND__ *param_1,int param_2,ulong param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint dwNewLong;
  
  uVar1 = GetWindowLongW(param_1,param_2);
  dwNewLong = ~param_3 & uVar1 | param_4;
  if (uVar1 == dwNewLong) {
    iVar2 = 0;
  }
  else {
    SetWindowLongW(param_1,param_2,dwNewLong);
    if (param_5 != 0) {
      SetWindowPos(param_1,(HWND)0x0,0,0,0,0,param_5 | 0x17);
    }
    iVar2 = 1;
  }
  return iVar2;
}



/* ===== 100140c2  FID_conflict:ModifyStyleEx  size=28 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: static int __stdcall CWnd::ModifyStyle(struct HWND__ *,unsigned long,unsigned
   long,unsigned int)
    public: static int __stdcall CWnd::ModifyStyleEx(struct HWND__ *,unsigned long,unsigned
   long,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void FID_conflict_ModifyStyleEx(HWND__ *param_1,ulong param_2,ulong param_3,uint param_4)

{
  _AfxModifyStyle(param_1,-0x14,param_2,param_3,param_4);
  return;
}



/* ===== 100140de  FUN_100140de  size=16 ===== */

void __fastcall FUN_100140de(int param_1)

{
  HMENU pHVar1;
  
  pHVar1 = GetMenu(*(HWND *)(param_1 + 0x20));
  CMenu::FromHandle(pHVar1);
  return;
}



/* ===== 100140ee  FUN_100140ee  size=17 ===== */

void __fastcall FUN_100140ee(int *param_1)

{
  if (param_1[8] != 0) {
                    /* WARNING: Could not recover jumptable at 0x100140f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x60))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100140f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x11c))();
  return;
}



/* ===== 100140ff  FID_conflict:DefWindowProcA  size=73 ===== */

/* Library Function - Multiple Matches With Different Base Names
    protected: virtual long __thiscall CWnd::DefWindowProcA(unsigned int,unsigned int,long)
    protected: virtual long __thiscall CWnd::DefWindowProcW(unsigned int,unsigned int,long)
   
   Library: Visual Studio 2008 Release */

LRESULT FID_conflict_DefWindowProcA(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  int *piVar1;
  LRESULT LVar2;
  WNDPROC lpPrevWndFunc;
  int *in_ECX;
  
  lpPrevWndFunc = (WNDPROC)in_ECX[0x10];
  if (lpPrevWndFunc == (WNDPROC)0x0) {
    piVar1 = (int *)(**(code **)(*in_ECX + 0xf8))();
    lpPrevWndFunc = (WNDPROC)*piVar1;
    if (lpPrevWndFunc == (WNDPROC)0x0) {
      LVar2 = DefWindowProcW((HWND)in_ECX[8],(UINT)hWnd,Msg,wParam);
      return LVar2;
    }
  }
  LVar2 = CallWindowProcW(lpPrevWndFunc,(HWND)in_ECX[8],(UINT)hWnd,Msg,wParam);
  return LVar2;
}



/* ===== 10014148  FUN_10014148  size=4 ===== */

int __fastcall FUN_10014148(int param_1)

{
  return param_1 + 0x40;
}



/* ===== 1001414c  PreTranslateMessage  size=33 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::PreTranslateMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::PreTranslateMessage(CWnd *this,tagMSG *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  if (*(code **)(pAVar1 + 0x38) != (code *)0x0) {
    (**(code **)(pAVar1 + 0x38))(param_1,this);
  }
  return 0;
}



/* ===== 1001416d  OnToolHitTest  size=115 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CWnd::OnToolHitTest(class CPoint,struct tagTOOLINFOA *)const 
    public: virtual int __thiscall CWnd::OnToolHitTest(class CPoint,struct tagTOOLINFOW *)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall OnToolHitTest(void *this,LONG param_1,LONG param_2,uint *param_3)

{
  tagPOINT tVar1;
  HWND__ *hWnd;
  int iVar2;
  uint uVar3;
  
  tVar1.y = param_2;
  tVar1.x = param_1;
  hWnd = _AfxChildWindowFromPoint(*(HWND__ **)((int)this + 0x20),tVar1);
  if (hWnd == (HWND__ *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = GetDlgCtrlID(hWnd);
    if ((param_3 != (uint *)0x0) && (0x2b < *param_3)) {
      uVar3 = *(uint *)((int)this + 0x20);
      param_3[1] = param_3[1] | 1;
      param_3[9] = 0xffffffff;
      param_3[2] = uVar3;
      param_3[3] = (uint)hWnd;
      uVar3 = SendMessageW(hWnd,0x87,0,0);
      if ((uVar3 & 0x2000) == 0) {
        param_3[1] = param_3[1] | 0x80000002;
      }
    }
  }
  return iVar2;
}



/* ===== 100141e0  AfxFindMessageEntry  size=66 ===== */

/* Library Function - Single Match
    struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const
   *,unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

AFX_MSGMAP_ENTRY *
AfxFindMessageEntry(AFX_MSGMAP_ENTRY *param_1,uint param_2,uint param_3,uint param_4)

{
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return (AFX_MSGMAP_ENTRY *)0x0;
    }
    if ((((param_2 == *(uint *)param_1) && (param_3 == *(uint *)(param_1 + 4))) &&
        (*(uint *)(param_1 + 8) <= param_4)) && (param_4 <= *(uint *)(param_1 + 0xc))) break;
    param_1 = param_1 + 0x18;
  }
  return param_1;
}



/* ===== 10014222  WindowProc  size=70 ===== */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long __thiscall CWnd::WindowProc(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int iVar1;
  long local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)this + 0x114))(param_1,param_2,param_3,&local_8);
  if (iVar1 == 0) {
    local_8 = (**(code **)(*(int *)this + 0x118))(param_1,param_2,param_3);
  }
  return local_8;
}



/* ===== 10014268  CTestCmdUI  size=27 ===== */

/* Library Function - Single Match
    public: __thiscall CTestCmdUI::CTestCmdUI(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CTestCmdUI * __thiscall CTestCmdUI::CTestCmdUI(CTestCmdUI *this)

{
  CCmdUI::CCmdUI((CCmdUI *)this);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x28) = 1;
  return this;
}



/* ===== 10014283  FUN_10014283  size=22 ===== */

void __thiscall FUN_10014283(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x18) = 1;
  return;
}



/* ===== 10014299  FUN_10014299  size=3 ===== */

void FUN_10014299(void)

{
  return;
}



/* ===== 1001429c  CalcWindowRect  size=49 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::CalcWindowRect(CWnd *this,tagRECT *param_1,uint param_2)

{
  ulong dwExStyle;
  ulong dwStyle;
  BOOL bMenu;
  
  dwExStyle = GetExStyle(this);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = GetExStyle(this);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}



/* ===== 100142cd  FUN_100142cd  size=6 ===== */

undefined ** FUN_100142cd(void)

{
  return &PTR_DAT_1003bc18;
}



/* ===== 100142d3  GetIDsOfNames  size=29 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::GetIDsOfNames(struct _GUID const &,wchar_t *
   *,unsigned int,unsigned long,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long CWnd::XAccessible::GetIDsOfNames
               (_GUID *param_1,wchar_t **param_2,uint param_3,ulong param_4,long *param_5)

{
  long lVar1;
  long *in_stack_00000018;
  
  lVar1 = ATL::AtlIAccessibleGetIDsOfNamesHelper
                    ((_GUID *)param_2,(wchar_t **)param_3,param_4,(ulong)param_5,in_stack_00000018);
  return lVar1;
}



/* ===== 100142f0  FUN_100142f0  size=31 ===== */

undefined4 FUN_100142f0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = 1;
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 1001430f  FUN_1001430f  size=8 ===== */

undefined4 FUN_1001430f(void)

{
  return 0x80004001;
}



/* ===== 10014317  FUN_10014317  size=31 ===== */

undefined4 FUN_10014317(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = 0;
    uVar1 = 0x80004001;
  }
  return uVar1;
}



/* ===== 10014336  FUN_10014336  size=31 ===== */

HRESULT __fastcall FUN_10014336(int param_1)

{
  HRESULT HVar1;
  
  if ((*(void **)(param_1 + 0x28) == (void *)0x0) &&
     (HVar1 = CreateStdAccessibleObject
                        (*(HWND *)(param_1 + 0x20),-4,(IID *)&DAT_1003c0a4,(void **)(param_1 + 0x28)
                        ), HVar1 < 0)) {
    return HVar1;
  }
  return 0;
}



/* ===== 10014355  FUN_10014355  size=21 ===== */

void __thiscall FUN_10014355(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 0x28) + 0x1c))(*(int **)((int)this + 0x28),param_1);
  return;
}



/* ===== 1001436a  FUN_1001436a  size=21 ===== */

void __thiscall FUN_1001436a(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 0x28) + 0x20))(*(int **)((int)this + 0x28),param_1);
  return;
}



/* ===== 1001437f  get_accChild  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accChild(struct tagVARIANT,struct IDispatch * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accChild(CWnd *this,tagVARIANT param_1,IDispatch **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x24))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 100143a4  get_accName  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accName(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accName(CWnd *this,tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x28))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 100143c9  get_accValue  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accValue(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accValue(CWnd *this,tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x2c))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 100143ee  get_accDescription  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accDescription(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accDescription(CWnd *this,tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x30))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 10014413  get_accRole  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accRole(struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accRole(CWnd *this,tagVARIANT param_1,tagVARIANT *param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x34))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 10014438  get_accState  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accState(struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accState(CWnd *this,tagVARIANT param_1,tagVARIANT *param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x38))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 1001445d  get_accHelp  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accHelp(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accHelp(CWnd *this,tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x3c))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 10014482  get_accHelpTopic  size=40 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accHelpTopic(wchar_t * *,struct tagVARIANT,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall
CWnd::get_accHelpTopic(CWnd *this,wchar_t **param_1,tagVARIANT param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x40))(*(int **)(this + 0x28),param_1);
  return lVar1;
}



/* ===== 100144aa  get_accKeyboardShortcut  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accKeyboardShortcut(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accKeyboardShortcut(CWnd *this,tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x44))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 100144cf  FUN_100144cf  size=21 ===== */

void __thiscall FUN_100144cf(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 0x28) + 0x48))(*(int **)((int)this + 0x28),param_1);
  return;
}



/* ===== 100144e4  FUN_100144e4  size=21 ===== */

void __thiscall FUN_100144e4(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 0x28) + 0x4c))(*(int **)((int)this + 0x28),param_1);
  return;
}



/* ===== 100144f9  get_accDefaultAction  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accDefaultAction(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CWnd::get_accDefaultAction(CWnd *this,tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x50))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_,param_2);
  return lVar1;
}



/* ===== 1001451e  accSelect  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::accSelect(long,struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::accSelect(CWnd *this,long param_1,tagVARIANT param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x54))(*(int **)(this + 0x28),param_1);
  return lVar1;
}



/* ===== 10014543  accLocation  size=46 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::accLocation(long *,long *,long *,long *,struct tagVARIANT)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
   Visual Studio 2012 Release */

long __thiscall
CWnd::accLocation(CWnd *this,long *param_1,long *param_2,long *param_3,long *param_4,
                 tagVARIANT param_5)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x58))
                    (*(int **)(this + 0x28),param_1,param_2,param_3,param_4,param_5.n1._0_4_,
                     param_5.n1.decVal.Hi32,param_5.n1._8_4_,param_5.n1._12_4_);
  return lVar1;
}



/* ===== 10014571  accNavigate  size=40 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::accNavigate(long,struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::accNavigate(CWnd *this,long param_1,tagVARIANT param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x5c))(*(int **)(this + 0x28),param_1);
  return lVar1;
}



/* ===== 10014599  FUN_10014599  size=27 ===== */

void __thiscall FUN_10014599(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)((int)this + 0x28) + 0x60))
            (*(int **)((int)this + 0x28),param_1,param_2,param_3);
  return;
}



/* ===== 100145b4  accDoDefaultAction  size=34 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::accDoDefaultAction(struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::accDoDefaultAction(CWnd *this,tagVARIANT param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 100))
                    (*(int **)(this + 0x28),param_1.n1._0_4_,param_1.n1.decVal.Hi32,param_1.n1._8_4_
                     ,param_1.n1._12_4_);
  return lVar1;
}



/* ===== 100145d6  FUN_100145d6  size=37 ===== */

void __thiscall
FUN_100145d6(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(**(int **)((int)this + 0x28) + 0x68))
            (*(int **)((int)this + 0x28),param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 100145fb  FUN_100145fb  size=17 ===== */

undefined4 __thiscall FUN_100145fb(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  return 0;
}



/* ===== 1001460c  FUN_1001460c  size=4 ===== */

undefined4 FUN_1001460c(void)

{
  return 1;
}



/* ===== 10014610  PreTranslateInput  size=53 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::PreTranslateInput(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::PreTranslateInput(CWnd *this,tagMSG *param_1)

{
  uint uVar1;
  int iVar2;
  LPMSG unaff_EBP;
  
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x109 < uVar1)) && ((uVar1 < 0x200 || (0x209 < uVar1)))) {
    iVar2 = 0;
  }
  else {
    iVar2 = FID_conflict_IsDialogMessageW((HWND)param_1,unaff_EBP);
  }
  return iVar2;
}



/* ===== 10014645  FUN_10014645  size=7 ===== */

uint __fastcall FUN_10014645(int param_1)

{
  return *(uint *)(param_1 + 0x3c) & 0x10;
}



/* ===== 1001464c  FUN_1001464c  size=3 ===== */

undefined4 FUN_1001464c(void)

{
  return 0;
}



/* ===== 1001464f  IsTracking  size=31 ===== */

/* Library Function - Single Match
    public: int __thiscall CFrameWnd::IsTracking(void)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CFrameWnd::IsTracking(CFrameWnd *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xa8);
  if (((iVar1 != 0) && (iVar1 != 0xe002)) && (iVar1 != 0xe001)) {
    return 1;
  }
  return 0;
}



/* ===== 1001466e  FUN_1001466e  size=27 ===== */

undefined4 FUN_1001466e(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  *param_1 = 0;
  return 1;
}



/* ===== 10014689  FUN_10014689  size=27 ===== */

undefined4 FUN_10014689(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  *param_2 = 0;
  return 1;
}



/* ===== 100146a4  FUN_100146a4  size=6 ===== */

undefined ** FUN_100146a4(void)

{
  return &PTR_DAT_1003bc20;
}



/* ===== 100146d9  QueryInterface<IAccessibleProxy>  size=25 ===== */

/* Library Function - Single Match
    public: long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface<struct
   IAccessibleProxy>(struct IAccessibleProxy * *)
   
   Library: Visual Studio 2008 Release */

long CMFCComObject<ATL::CAccessibleProxy>::QueryInterface<IAccessibleProxy>
               (IAccessibleProxy **param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)*param_1)(param_1,&DAT_1003c0b4);
  return lVar1;
}



/* ===== 100146f2  FID_conflict:AfxCtxRegisterClassA  size=91 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    unsigned short __cdecl AfxCtxRegisterClassA(struct tagWNDCLASSA const *)
    unsigned short __cdecl AfxCtxRegisterClassW(struct tagWNDCLASSW const *)
   
   Library: Visual Studio 2008 Release */

uint __cdecl FID_conflict_AfxCtxRegisterClassA(WNDCLASSW *param_1)

{
  ATOM AVar1;
  AFX_MODULE_STATE *pAVar2;
  eActCtxResult eVar3;
  uint uVar4;
  undefined2 extraout_var;
  ulong *puVar5;
  ulong local_24;
  uint local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10045928;
  uStack_c = 0x100146fe;
  local_24 = 0;
  puVar5 = &local_24;
  pAVar2 = AfxGetModuleState();
  eVar3 = AfxActivateActCtxWrapper(*(void **)(pAVar2 + 0x80),puVar5);
  local_20 = 0;
  if (eVar3 == 0) {
    uVar4 = 0;
  }
  else {
    local_8 = (undefined *)0x0;
    AVar1 = RegisterClassW(param_1);
    local_20 = (uint)AVar1;
    local_8 = (undefined *)0xfffffffe;
    FUN_1001474d();
    uVar4 = CONCAT22(extraout_var,(undefined2)local_20);
  }
  return uVar4;
}



/* ===== 1001474d  FUN_1001474d  size=55 ===== */

void FUN_1001474d(void)

{
  DWORD dwErrCode;
  int unaff_EBP;
  bool bVar1;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    bVar1 = *(short *)(unaff_EBP + -0x1c) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 10014784  FID_conflict:AfxCtxGetClassInfoW  size=93 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    int __cdecl AfxCtxGetClassInfoA(struct HINSTANCE__ *,char const *,struct tagWNDCLASSA *)
    int __cdecl AfxCtxGetClassInfoW(struct HINSTANCE__ *,wchar_t const *,struct tagWNDCLASSW *)
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl FID_conflict_AfxCtxGetClassInfoW(HINSTANCE param_1,LPCWSTR param_2,LPWNDCLASSW param_3)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  BOOL local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10045948;
  uStack_c = 0x10014790;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = (undefined *)0x0;
    local_20 = GetClassInfoW(param_1,param_2,param_3);
    local_8 = (undefined *)0xfffffffe;
    FUN_100147e3();
  }
  return local_20;
}



/* ===== 100147e3  FUN_100147e3  size=53 ===== */

void FUN_100147e3(void)

{
  uint uVar1;
  DWORD dwErrCode;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (uVar1 != unaff_EBX) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 10014818  FID_conflict:AfxCtxGetClassInfoExW  size=93 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    int __cdecl AfxCtxGetClassInfoA(struct HINSTANCE__ *,char const *,struct tagWNDCLASSA *)
    int __cdecl AfxCtxGetClassInfoExA(struct HINSTANCE__ *,char const *,struct tagWNDCLASSEXA *)
    int __cdecl AfxCtxGetClassInfoExW(struct HINSTANCE__ *,wchar_t const *,struct tagWNDCLASSEXW *)
    int __cdecl AfxCtxGetClassInfoW(struct HINSTANCE__ *,wchar_t const *,struct tagWNDCLASSW *)
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl
FID_conflict_AfxCtxGetClassInfoExW(HINSTANCE param_1,LPCWSTR param_2,LPWNDCLASSEXW param_3)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  BOOL local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10045968;
  uStack_c = 0x10014824;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = (undefined *)0x0;
    local_20 = GetClassInfoExW(param_1,param_2,param_3);
    local_8 = (undefined *)0xfffffffe;
    FUN_10014877();
  }
  return local_20;
}



/* ===== 10014877  FUN_10014877  size=53 ===== */

void FUN_10014877(void)

{
  uint uVar1;
  DWORD dwErrCode;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (uVar1 != unaff_EBX) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 100148ac  FID_conflict:AfxCtxCreateWindowExW  size=120 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    struct HWND__ * __cdecl AfxCtxCreateWindowExA(unsigned long,char const *,char const *,unsigned
   long,int,int,int,int,struct HWND__ *,struct HMENU__ *,struct HINSTANCE__ *,void *)
    struct HWND__ * __cdecl AfxCtxCreateWindowExW(unsigned long,wchar_t const *,wchar_t const
   *,unsigned long,int,int,int,int,struct HWND__ *,struct HMENU__ *,struct HINSTANCE__ *,void *)
   
   Library: Visual Studio 2008 Release */

HWND __cdecl
FID_conflict_AfxCtxCreateWindowExW
          (DWORD param_1,LPCWSTR param_2,LPCWSTR param_3,DWORD param_4,int param_5,int param_6,
          int param_7,int param_8,HWND param_9,HMENU param_10,HINSTANCE param_11,LPVOID param_12)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  HWND local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10045988;
  uStack_c = 0x100148b8;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = (HWND)0x0;
  if (eVar2 == 0) {
    local_20 = (HWND)0x0;
  }
  else {
    local_8 = (undefined *)0x0;
    local_20 = CreateWindowExW(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12);
    local_8 = (undefined *)0xfffffffe;
    FUN_10014926();
  }
  return local_20;
}



/* ===== 10014926  FUN_10014926  size=53 ===== */

void FUN_10014926(void)

{
  uint uVar1;
  DWORD dwErrCode;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (uVar1 != unaff_EBX) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 1001495b  AfxCtxMessageBoxW  size=96 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    int __cdecl AfxCtxMessageBoxW(struct HWND__ *,wchar_t const *,wchar_t const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxCtxMessageBoxW(HWND__ *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  int local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_100459a8;
  uStack_c = 0x10014967;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = (undefined *)0x0;
    local_20 = MessageBoxW(param_1,param_2,param_3,param_4);
    local_8 = (undefined *)0xfffffffe;
    FUN_100149bd();
  }
  return local_20;
}



/* ===== 100149bd  FUN_100149bd  size=53 ===== */

void FUN_100149bd(void)

{
  uint uVar1;
  DWORD dwErrCode;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (uVar1 != unaff_EBX) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 100149f2  AfxCtxLoadLibraryA  size=87 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    struct HINSTANCE__ * __cdecl AfxCtxLoadLibraryA(char const *)
   
   Library: Visual Studio 2008 Release */

HINSTANCE__ * __cdecl AfxCtxLoadLibraryA(char *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  HMODULE local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_100459c8;
  uStack_c = 0x100149fe;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = (HMODULE)0x0;
  if (eVar2 == 0) {
    local_20 = (HINSTANCE__ *)0x0;
  }
  else {
    local_8 = (undefined *)0x0;
    local_20 = LoadLibraryA(param_1);
    local_8 = (undefined *)0xfffffffe;
    FUN_10014a4b();
  }
  return local_20;
}



/* ===== 10014a4b  FUN_10014a4b  size=53 ===== */

void FUN_10014a4b(void)

{
  uint uVar1;
  DWORD dwErrCode;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (uVar1 != unaff_EBX) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 10014a80  GetMenuItemID  size=21 ===== */

/* Library Function - Single Match
    public: unsigned int __thiscall CMenu::GetMenuItemID(int)const 
   
   Library: Visual Studio 2008 Release */

uint __thiscall CMenu::GetMenuItemID(CMenu *this,int param_1)

{
  UINT UVar1;
  
  UVar1 = ::GetMenuItemID(*(HMENU *)(this + 4),param_1);
  return UVar1;
}



/* ===== 10014a95  GetSubMenu  size=27 ===== */

/* Library Function - Single Match
    public: class CMenu * __thiscall CMenu::GetSubMenu(int)const 
   
   Library: Visual Studio 2008 Release */

CMenu * __thiscall CMenu::GetSubMenu(CMenu *this,int param_1)

{
  HMENU pHVar1;
  CMenu *pCVar2;
  
  pHVar1 = ::GetSubMenu(*(HMENU *)(this + 4),param_1);
  pCVar2 = FromHandle(pHVar1);
  return pCVar2;
}



/* ===== 10014ab0  FUN_10014ab0  size=21 ===== */

void __thiscall FUN_10014ab0(void *this,LPRECT param_1)

{
  GetWindowRect(*(HWND *)((int)this + 0x20),param_1);
  return;
}



/* ===== 10014ac5  CWaitCursor  size=22 ===== */

/* Library Function - Single Match
    public: __thiscall CWaitCursor::CWaitCursor(void)
   
   Library: Visual Studio 2008 Release */

CWaitCursor * __thiscall CWaitCursor::CWaitCursor(CWaitCursor *this)

{
  AfxGetModuleState();
  FUN_10019494();
  return this;
}



/* ===== 10014adb  FUN_10014adb  size=32 ===== */

int __cdecl FUN_10014adb(PCNZWCH param_1,PCNZWCH param_2)

{
  int iVar1;
  
  iVar1 = CompareStringW(0x409,1,param_1,-1,param_2,-1);
  return iVar1 + -2;
}



/* ===== 10014afb  Lock  size=52 ===== */

/* Library Function - Single Match
    public: void __thiscall CInternalGlobalLock::Lock(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CInternalGlobalLock::Lock(CInternalGlobalLock *this,int param_1)

{
  if (param_1 != 0x7fffffff) {
    if ((*(int *)this != 0x7fffffff) && (*(int *)this != param_1)) goto LAB_10014b17;
    *(int *)this = param_1;
  }
  if (*(int *)this != 0x7fffffff) {
    AfxLockGlobals(*(int *)this);
    return;
  }
LAB_10014b17:
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 10014b2f  Unlock  size=28 ===== */

/* Library Function - Single Match
    public: void __thiscall CInternalGlobalLock::Unlock(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CInternalGlobalLock::Unlock(CInternalGlobalLock *this)

{
  if (*(int *)this != 0x7fffffff) {
    AfxUnlockGlobals(*(int *)this);
    *(undefined4 *)this = 0x7fffffff;
  }
  return;
}



/* ===== 10014b4b  CWnd  size=69 ===== */

/* Library Function - Single Match
    public: __thiscall CWnd::CWnd(void)
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::CWnd(CWnd *this)

{
  CCmdTarget::CCmdTarget((CCmdTarget *)this);
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x30) = XAccessible::vftable;
  *(undefined ***)(this + 0x34) = XAccessibleServer::vftable;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (CWnd)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return this;
}



/* ===== 10014b90  FUN_10014b90  size=33 ===== */

void FUN_10014b90(CWnd *param_1,LPRECT param_2,ulong *param_3)

{
  ulong uVar1;
  
  FUN_10014ab0(param_1,param_2);
  uVar1 = CWnd::GetExStyle(param_1);
  *param_3 = uVar1;
  return;
}



/* ===== 10014bb1  FUN_10014bb1  size=29 ===== */

void __thiscall FUN_10014bb1(void *this,int param_1)

{
  HMENU hMenu;
  
  hMenu = (HMENU)0x0;
  if (param_1 != 0) {
    hMenu = *(HMENU *)(param_1 + 4);
  }
  SetMenu(*(HWND *)((int)this + 0x20),hMenu);
  return;
}



/* ===== 10014bce  CreateEx  size=75 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CWnd::CreateEx(unsigned long,char const *,char const *,unsigned
   long,struct tagRECT const &,class CWnd *,unsigned int,void *)
    public: virtual int __thiscall CWnd::CreateEx(unsigned long,wchar_t const *,wchar_t const
   *,unsigned long,struct tagRECT const &,class CWnd *,unsigned int,void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
CreateEx(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
        int *param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (param_6 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_6 + 0x20);
  }
  (**(code **)(*(int *)this + 0x5c))
            (param_1,param_2,param_3,param_4,*param_5,param_5[1],param_5[2] - *param_5,
             param_5[3] - param_5[1],uVar1,param_7,param_8);
  return;
}



/* ===== 10014c19  Create  size=80 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CWnd::Create(char const *,char const *,unsigned long,struct
   tagRECT const &,class CWnd *,unsigned int,struct CCreateContext *)
    public: virtual int __thiscall CWnd::Create(wchar_t const *,wchar_t const *,unsigned long,struct
   tagRECT const &,class CWnd *,unsigned int,struct CCreateContext *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
Create(void *this,undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int param_5,
      undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  if (param_5 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_5 + 0x20);
  }
  (**(code **)(*(int *)this + 0x5c))
            (0,param_1,param_2,param_3 | 0x40000000,*param_4,param_4[1],param_4[2] - *param_4,
             param_4[3] - param_4[1],uVar1,param_6,param_7);
  return;
}



/* ===== 10014c69  CancelToolTips  size=86 ===== */

/* Library Function - Single Match
    public: static void __stdcall CWnd::CancelToolTips(int)
   
   Library: Visual Studio 2008 Release */

void CWnd::CancelToolTips(int param_1)

{
  HWND hWnd;
  int *piVar1;
  SHORT SVar2;
  AFX_MODULE_THREAD_STATE *pAVar3;
  
  pAVar3 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar3 + 0x3c) != 0) &&
     (hWnd = *(HWND *)(*(int *)(pAVar3 + 0x3c) + 0x20), hWnd != (HWND)0x0)) {
    SendMessageW(hWnd,0x401,0,0);
  }
  piVar1 = *(int **)(pAVar3 + 0x50);
  if ((param_1 != 0) && (piVar1 != (int *)0x0)) {
    SVar2 = GetKeyState(1);
    if (-1 < SVar2) {
      (**(code **)(*piVar1 + 0x178))(0xffffffff);
    }
  }
  return;
}



/* ===== 10014cbf  _AfxFindPopupMenuFromID  size=108 ===== */

/* Library Function - Single Match
    class CMenu * __stdcall _AfxFindPopupMenuFromID(class CMenu *,unsigned int)
   
   Library: Visual Studio 2008 Release */

CMenu * _AfxFindPopupMenuFromID(CMenu *param_1,uint param_2)

{
  int iVar1;
  CMenu *pCVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == (CMenu *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  iVar1 = GetMenuItemCount(*(HMENU *)(param_1 + 4));
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      pCVar2 = CMenu::GetSubMenu(param_1,iVar4);
      if (pCVar2 == (CMenu *)0x0) {
        uVar3 = CMenu::GetMenuItemID(param_1,iVar4);
        if (uVar3 == param_2) goto LAB_10014d21;
      }
      else {
        if (*(uint *)(pCVar2 + 4) == param_2) {
LAB_10014d21:
          pCVar2 = CMenu::FromHandlePermanent(*(HMENU__ **)(param_1 + 4));
          return pCVar2;
        }
        pCVar2 = _AfxFindPopupMenuFromID(pCVar2,param_2);
        if (pCVar2 != (CMenu *)0x0) {
          return pCVar2;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return (CMenu *)0x0;
}



/* ===== 10014d2b  FUN_10014d2b  size=21 ===== */

void __fastcall FUN_10014d2b(undefined4 *param_1)

{
  *param_1 = _AFX_HTMLHELP_STATE::vftable;
  if ((HMODULE)param_1[1] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)param_1[1]);
  }
  return;
}



/* ===== 10014d40  FUN_10014d40  size=32 ===== */

undefined4 * __thiscall FUN_10014d40(void *this,byte param_1)

{
  FUN_10014d2b(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ===== 10014d60  WinHelpInternal  size=86 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::WinHelpInternal(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::WinHelpInternal(CWnd *this,ulong param_1,uint param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  if (*(int *)(*(int *)(pAVar1 + 4) + 0x6c) == 1) {
    if (param_2 == 1) {
      param_2 = 0xf;
    }
    else if (param_2 == 3) {
      param_2 = 1;
    }
    else if (param_2 == 0xb) {
      param_2 = 0;
    }
    (**(code **)(*(int *)this + 0x80))(param_1,param_2);
  }
  else {
    (**(code **)(*(int *)this + 0x7c))(param_1,param_2);
  }
  return;
}



/* ===== 10014db6  OnActivateTopLevel  size=46 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnActivateTopLevel(unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long __thiscall CWnd::OnActivateTopLevel(CWnd *this,uint param_1,long param_2)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  if ((short)param_1 == 0) {
    pAVar1 = AfxGetModuleThreadState();
    if ((*(int *)(pAVar1 + 0x48) != 0) &&
       ((*(uint *)(*(int *)(pAVar1 + 0x48) + 4) & 0x40000000) == 0)) {
      CancelToolTips(1);
    }
  }
  return 0;
}



/* ===== 10014de4  AddRef  size=72 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual unsigned long __stdcall CWnd::XAccessible::AddRef(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

ulong CWnd::XAccessible::AddRef(void)

{
  ulong uVar1;
  int in_stack_00000004;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10014df0;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(in_stack_00000004 + -0x14));
  local_8 = 0;
  uVar1 = CCmdTarget::ExternalAddRef((CCmdTarget *)(in_stack_00000004 + -0x30));
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return uVar1;
}



/* ===== 10014e2c  FUN_10014e2c  size=72 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

LONG FUN_10014e2c(int param_1)

{
  LONG LVar1;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10014e38;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  LVar1 = FUN_1001f7d3((int *)(param_1 + -0x30));
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return LVar1;
}



/* ===== 10014e74  QueryInterface  size=78 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::QueryInterface(struct _GUID const &,void * *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10014e80;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1[-2].Data4 + 4));
  local_8 = 0;
  uVar1 = CCmdTarget::ExternalQueryInterface((CCmdTarget *)(param_1 + -3),param_2,in_stack_0000000c)
  ;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return uVar1;
}



/* ===== 10014ec2  Invoke  size=92 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::Invoke(long,struct _GUID const &,unsigned
   long,unsigned short,struct tagDISPPARAMS *,struct tagVARIANT *,struct tagEXCEPINFO *,unsigned int
   *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::Invoke
               (long param_1,_GUID *param_2,ulong param_3,ushort param_4,tagDISPPARAMS *param_5,
               tagVARIANT *param_6,tagEXCEPINFO *param_7,uint *param_8)

{
  long lVar1;
  undefined2 in_stack_00000012;
  uint *in_stack_00000024;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10014ece;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  lVar1 = ATL::AtlIAccessibleInvokeHelper
                    ((IAccessible *)param_1,(long)param_2,(_GUID *)param_3,_param_4,(ushort)param_5,
                     (tagDISPPARAMS *)param_6,(tagVARIANT *)param_7,(tagEXCEPINFO *)param_8,
                     in_stack_00000024);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10014f1e  get_accParent  size=78 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::get_accParent(struct IDispatch * *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::get_accParent(IDispatch **param_1)

{
  long lVar1;
  undefined4 in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10014f2a;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,(AFX_MODULE_STATE *)param_1[-5]);
  local_8 = 0;
  lVar1 = (*(code *)param_1[-0xc][0x25].lpVtbl)(in_stack_00000008);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10014f6c  get_accChildCount  size=78 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::get_accChildCount(long *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::get_accChildCount(long *param_1)

{
  long lVar1;
  undefined4 in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10014f78;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,(AFX_MODULE_STATE *)param_1[-5]);
  local_8 = 0;
  lVar1 = (**(code **)(param_1[-0xc] + 0x98))(in_stack_00000008);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10014fba  FID_conflict:get_accValue  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual long __stdcall CWnd::XAccessible::get_accChild(struct tagVARIANT,struct
   IDispatch * *)
    public: virtual long __stdcall CWnd::XAccessible::get_accValue(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4
FID_conflict_get_accValue
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10014fc6;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + -0x30) + 0x9c))(param_2,param_3,param_4,param_5,param_6);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return uVar1;
}



/* ===== 10015014  FID_conflict:get_accDescription  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual long __stdcall CWnd::XAccessible::get_accDescription(struct tagVARIANT,wchar_t *
   *)
    public: virtual long __stdcall CWnd::XAccessible::get_accName(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4
FID_conflict_get_accDescription
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015020;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + -0x30) + 0xa0))(param_2,param_3,param_4,param_5,param_6);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return uVar1;
}



/* ===== 1001506e  FID_conflict:get_accValue  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual long __stdcall CWnd::XAccessible::get_accRole(struct tagVARIANT,struct
   tagVARIANT *)
    public: virtual long __stdcall CWnd::XAccessible::get_accValue(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4
FID_conflict_get_accValue
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1001507a;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + -0x30) + 0xa4))(param_2,param_3,param_4,param_5,param_6);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return uVar1;
}



/* ===== 100150c8  get_accDescription  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual long __stdcall CWnd::XAccessible::get_accDescription(struct tagVARIANT,wchar_t *
   *)
    public: virtual long __stdcall CWnd::XAccessible::get_accState(struct tagVARIANT,struct
   tagVARIANT *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

long CWnd::XAccessible::get_accDescription(tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  undefined4 in_stack_00000018;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100150d4;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(param_1.n1._0_4_ + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1.n1._0_4_ + -0x30) + 0xa8))
                    (param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2,
                     in_stack_00000018);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10015122  FID_conflict:get_accRole  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual long __stdcall CWnd::XAccessible::get_accHelp(struct tagVARIANT,wchar_t * *)
    public: virtual long __stdcall CWnd::XAccessible::get_accRole(struct tagVARIANT,struct
   tagVARIANT *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4
FID_conflict_get_accRole
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1001512e;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + -0x30) + 0xac))(param_2,param_3,param_4,param_5,param_6);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return uVar1;
}



/* ===== 1001517c  get_accState  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::get_accState(struct tagVARIANT,struct
   tagVARIANT *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::get_accState(tagVARIANT param_1,tagVARIANT *param_2)

{
  long lVar1;
  undefined4 in_stack_00000018;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015188;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(param_1.n1._0_4_ + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1.n1._0_4_ + -0x30) + 0xb0))
                    (param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2,
                     in_stack_00000018);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 100151d6  get_accHelp  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual long __stdcall CWnd::XAccessible::get_accHelp(struct tagVARIANT,wchar_t * *)
    public: virtual long __stdcall CWnd::XAccessible::get_accKeyboardShortcut(struct
   tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

long CWnd::XAccessible::get_accHelp(tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  undefined4 in_stack_00000018;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100151e2;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(param_1.n1._0_4_ + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1.n1._0_4_ + -0x30) + 0xb4))
                    (param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2,
                     in_stack_00000018);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10015230  get_accHelpTopic  size=93 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::get_accHelpTopic(wchar_t * *,struct
   tagVARIANT,long *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::get_accHelpTopic(wchar_t **param_1,tagVARIANT param_2,long *param_3)

{
  long lVar1;
  undefined4 in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1001523c;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,(AFX_MODULE_STATE *)param_1[-5]);
  local_8 = 0;
  lVar1 = (**(code **)(param_1[-0xc] + 0x5c))
                    (in_stack_00000008,param_2.n1._0_4_,param_2.n1.decVal.Hi32,param_2.n1._8_4_,
                     param_2.n1._12_4_,param_3);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 1001528d  get_accKeyboardShortcut  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::get_accKeyboardShortcut(struct
   tagVARIANT,wchar_t * *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::get_accKeyboardShortcut(tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  undefined4 in_stack_00000018;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015299;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(param_1.n1._0_4_ + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1.n1._0_4_ + -0x30) + 0xbc))
                    (param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2,
                     in_stack_00000018);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 100152e7  get_accFocus  size=78 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::get_accFocus(struct tagVARIANT *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::get_accFocus(tagVARIANT *param_1)

{
  long lVar1;
  undefined4 in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100152f3;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)((int)&param_1[-2].n1 + 0xc));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)&param_1[-3].n1 + 0xc0))(in_stack_00000008);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10015335  get_accSelection  size=78 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::get_accSelection(struct tagVARIANT *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::get_accSelection(tagVARIANT *param_1)

{
  long lVar1;
  undefined4 in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015341;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)((int)&param_1[-2].n1 + 0xc));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)&param_1[-3].n1 + 0xc4))(in_stack_00000008);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10015383  get_accDefaultAction  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::get_accDefaultAction(struct tagVARIANT,wchar_t
   * *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::get_accDefaultAction(tagVARIANT param_1,wchar_t **param_2)

{
  long lVar1;
  undefined4 in_stack_00000018;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1001538f;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(param_1.n1._0_4_ + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1.n1._0_4_ + -0x30) + 200))
                    (param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2,
                     in_stack_00000018);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 100153dd  accSelect  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::accSelect(long,struct tagVARIANT)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::accSelect(long param_1,tagVARIANT param_2)

{
  long lVar1;
  undefined4 in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100153e9;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1 + -0x30) + 0xcc))
                    (in_stack_00000008,param_2.n1._0_4_,param_2.n1.decVal.Hi32,param_2.n1._8_4_,
                     param_2.n1._12_4_);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10015437  accLocation  size=99 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::accLocation(long *,long *,long *,long *,struct
   tagVARIANT)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::accLocation
               (long *param_1,long *param_2,long *param_3,long *param_4,tagVARIANT param_5)

{
  long lVar1;
  undefined4 in_stack_00000024;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015443;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,(AFX_MODULE_STATE *)param_1[-5]);
  local_8 = 0;
  lVar1 = (**(code **)(param_1[-0xc] + 0xd0))
                    (param_2,param_3,param_4,param_5.n1._0_4_,param_5.n1.decVal.Hi32,
                     param_5.n1._8_4_,param_5.n1._12_4_,in_stack_00000024);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 1001549a  accNavigate  size=93 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::accNavigate(long,struct tagVARIANT,struct
   tagVARIANT *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::accNavigate(long param_1,tagVARIANT param_2,tagVARIANT *param_3)

{
  long lVar1;
  undefined4 in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100154a6;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1 + -0x30) + 0xd4))
                    (in_stack_00000008,param_2.n1._0_4_,param_2.n1.decVal.Hi32,param_2.n1._8_4_,
                     param_2.n1._12_4_,param_3);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 100154f7  accHitTest  size=84 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::accHitTest(long,long,struct tagVARIANT *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::accHitTest(long param_1,long param_2,tagVARIANT *param_3)

{
  long lVar1;
  undefined4 in_stack_00000010;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015503;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1 + -0x30) + 0xd8))(param_2,param_3,in_stack_00000010);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 1001554b  accDoDefaultAction  size=87 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::accDoDefaultAction(struct tagVARIANT)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::accDoDefaultAction(tagVARIANT param_1)

{
  long lVar1;
  undefined4 in_stack_00000014;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015557;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(param_1.n1._0_4_ + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1.n1._0_4_ + -0x30) + 0xdc))
                    (param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,in_stack_00000014);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 100155a2  put_accName  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::put_accName(struct tagVARIANT,wchar_t *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::put_accName(tagVARIANT param_1,wchar_t *param_2)

{
  long lVar1;
  undefined4 in_stack_00000018;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100155ae;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(param_1.n1._0_4_ + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1.n1._0_4_ + -0x30) + 0xe0))
                    (param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2,
                     in_stack_00000018);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 100155fc  put_accValue  size=90 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::put_accValue(struct tagVARIANT,wchar_t *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessible::put_accValue(tagVARIANT param_1,wchar_t *param_2)

{
  long lVar1;
  undefined4 in_stack_00000018;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015608;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(param_1.n1._0_4_ + -0x14));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1.n1._0_4_ + -0x30) + 0xe4))
                    (param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2,
                     in_stack_00000018);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10015656  AddRef  size=72 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual unsigned long __stdcall CWnd::XAccessibleServer::AddRef(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

ulong CWnd::XAccessibleServer::AddRef(void)

{
  ulong uVar1;
  int in_stack_00000004;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015662;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            (local_18,*(AFX_MODULE_STATE **)(in_stack_00000004 + -0x18));
  local_8 = 0;
  uVar1 = CCmdTarget::ExternalAddRef((CCmdTarget *)(in_stack_00000004 + -0x34));
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return uVar1;
}



/* ===== 1001569e  FUN_1001569e  size=72 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

LONG FUN_1001569e(int param_1)

{
  LONG LVar1;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100156aa;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x18));
  local_8 = 0;
  LVar1 = FUN_1001f7d3((int *)(param_1 + -0x34));
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return LVar1;
}



/* ===== 100156e6  QueryInterface  size=78 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessibleServer::QueryInterface(struct _GUID const &,void
   * *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessibleServer::QueryInterface(_GUID *param_1,void **param_2)

{
  ulong uVar1;
  void **in_stack_0000000c;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100156f2;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)param_1[-2].Data4);
  local_8 = 0;
  uVar1 = CCmdTarget::ExternalQueryInterface
                    ((CCmdTarget *)(param_1[-4].Data4 + 4),param_2,in_stack_0000000c);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return uVar1;
}



/* ===== 10015734  SetProxy  size=78 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessibleServer::SetProxy(struct IAccessibleProxy *)
   
   Library: Visual Studio 2008 Release */

long CWnd::XAccessibleServer::SetProxy(IAccessibleProxy *param_1)

{
  long lVar1;
  undefined4 in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10015740;
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(param_1 + -0x18));
  local_8 = 0;
  lVar1 = (**(code **)(*(int *)(param_1 + -0x34) + 0xe8))(in_stack_00000008);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    FUN_1001ac0b();
  }
  return lVar1;
}



/* ===== 10015782  GetHWND  size=66 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessibleServer::GetHWND(struct HWND__ * *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

long CWnd::XAccessibleServer::GetHWND(HWND__ **param_1)

{
  long lVar1;
  undefined4 *in_stack_00000008;
  AFX_MAINTAIN_STATE2 local_c [4];
  int local_8;
  
  if (in_stack_00000008 == (undefined4 *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_c,(AFX_MODULE_STATE *)param_1[-6]);
    *in_stack_00000008 = param_1[-5];
    if (local_8 != 0) {
      FUN_1001ac0b();
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ===== 100157c4  FUN_100157c4  size=13 ===== */

void __fastcall FUN_100157c4(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ===== 100157d1  UpdateData  size=101 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall CWnd::UpdateData(int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::UpdateData(CWnd *this,int param_1)

{
  int local_30;
  CWnd *local_2c;
  undefined4 local_28;
  _AFX_THREAD_STATE *local_1c;
  undefined4 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0x100157dd;
  local_30 = param_1;
  local_28 = 0;
  local_2c = this;
  local_1c = AfxGetThreadState();
  local_18 = *(undefined4 *)(local_1c + 0x13c);
  *(undefined4 *)(local_1c + 0x13c) = *(undefined4 *)(this + 0x20);
  local_8 = 0;
  (**(code **)(*(int *)this + 0xfc))(&local_30);
  *(undefined4 *)(local_1c + 0x13c) = local_18;
  return 1;
}



/* ===== 10015836  Catch@10015836  size=6 ===== */

undefined * Catch_10015836(void)

{
  return &DAT_1001583c;
}



/* ===== 1001583e  Catch@1001583e  size=30 ===== */

undefined4 Catch_1001583e(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x1c);
  (**(code **)(*piVar1 + 0x14))(0x30,0xf108);
  FUN_10019dcd(piVar1);
  return 0x1001581f;
}



/* ===== 1001585c  CenterWindow  size=448 ===== */

/* Library Function - Single Match
    public: void __thiscall CWnd::CenterWindow(class CWnd *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::CenterWindow(CWnd *this,CWnd *param_1)

{
  uint uVar1;
  CWnd *pCVar2;
  int iVar3;
  HWND pHVar4;
  int iVar5;
  HWND pHVar6;
  uint *puVar7;
  uint local_64 [5];
  RECT local_50;
  tagRECT local_3c;
  tagRECT local_2c;
  tagRECT local_1c;
  CWnd *local_c;
  ulong local_8;
  
  local_c = this;
  local_8 = GetExStyle(this);
  if (param_1 == (CWnd *)0x0) {
    if ((local_8 & 0x40000000) == 0) {
      pHVar6 = ::GetWindow(*(HWND *)(this + 0x20),4);
    }
    else {
      pHVar6 = GetParent(*(HWND *)(this + 0x20));
    }
    if (pHVar6 != (HWND)0x0) {
      pHVar4 = (HWND)SendMessageW(pHVar6,0x36b,0,0);
      if (pHVar4 != (HWND)0x0) {
        pHVar6 = pHVar4;
      }
    }
  }
  else {
    pHVar6 = *(HWND *)(param_1 + 0x20);
  }
  GetWindowRect(*(HWND *)(this + 0x20),&local_3c);
  if ((local_8 & 0x40000000) == 0) {
    if (pHVar6 != (HWND)0x0) {
      uVar1 = GetWindowLongW(pHVar6,-0x10);
      if (((uVar1 & 0x10000000) == 0) || ((uVar1 & 0x20000000) != 0)) {
        pHVar6 = (HWND)0x0;
      }
    }
    local_64[0] = 0x28;
    if (pHVar6 == (HWND)0x0) {
      pCVar2 = AfxGetMainWnd();
      pHVar6 = (HWND)0x0;
      if (pCVar2 != (CWnd *)0x0) {
        pHVar6 = *(HWND *)(pCVar2 + 0x20);
      }
      puVar7 = local_64;
      iVar3 = xMonitorFromWindow(pHVar6,1);
      xGetMonitorInfo(iVar3,puVar7);
      CopyRect(&local_2c,&local_50);
      CopyRect(&local_1c,&local_50);
    }
    else {
      GetWindowRect(pHVar6,&local_2c);
      puVar7 = local_64;
      iVar3 = xMonitorFromWindow(pHVar6,2);
      xGetMonitorInfo(iVar3,puVar7);
      CopyRect(&local_1c,&local_50);
    }
  }
  else {
    pHVar4 = GetParent(*(HWND *)(this + 0x20));
    GetClientRect(pHVar4,&local_1c);
    GetClientRect(pHVar6,&local_2c);
    MapWindowPoints(pHVar6,pHVar4,(LPPOINT)&local_2c,2);
  }
  iVar3 = (local_2c.left + local_2c.right) / 2 - (local_3c.right - local_3c.left) / 2;
  iVar5 = (local_2c.top + local_2c.bottom) / 2 - (local_3c.bottom - local_3c.top) / 2;
  if (local_1c.right < (local_3c.right - local_3c.left) + iVar3) {
    iVar3 = (local_3c.left - local_3c.right) + local_1c.right;
  }
  if (iVar3 < local_1c.left) {
    iVar3 = local_1c.left;
  }
  if (local_1c.bottom < (local_3c.bottom - local_3c.top) + iVar5) {
    iVar5 = (local_3c.top - local_3c.bottom) + local_1c.bottom;
  }
  if (iVar5 < local_1c.top) {
    iVar5 = local_1c.top;
  }
  SetWindowPos(local_c,(CWnd *)0x0,iVar3,iVar5,-1,-1,0x15);
  return;
}



/* ===== 10015a1c  RunModalLoop  size=324 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::RunModalLoop(unsigned long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::RunModalLoop(CWnd *this,ulong param_1)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  HWND hWnd;
  LPMSG lpMsg;
  LRESULT LVar4;
  int iVar5;
  BOOL BVar6;
  int local_c;
  
  bVar2 = true;
  local_c = 0;
  if ((param_1 & 4) != 0) {
    uVar3 = GetExStyle(this);
    bVar1 = true;
    if ((uVar3 & 0x10000000) == 0) goto LAB_10015a4c;
  }
  bVar1 = false;
LAB_10015a4c:
  hWnd = GetParent(*(HWND *)(this + 0x20));
  *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) | 0x18;
  lpMsg = (LPMSG)FUN_1001c21a();
LAB_10015ad7:
  while ((!bVar2 || (BVar6 = PeekMessageW(lpMsg,(HWND)0x0,0,0,0), BVar6 != 0))) {
    do {
      iVar5 = AfxPumpMessage();
      if (iVar5 == 0) {
        AfxPostQuitMessage(0);
        return -1;
      }
      if ((bVar1) && ((lpMsg->message == 0x118 || (lpMsg->message == 0x104)))) {
        ShowWindow(this,1);
        UpdateWindow(*(HWND *)(this + 0x20));
        bVar1 = false;
      }
      iVar5 = (**(code **)(*(int *)this + 0x88))();
      if (iVar5 == 0) {
        *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) & 0xffffffe7;
        return *(int *)(this + 0x44);
      }
      iVar5 = AfxIsIdleMessage(lpMsg);
      if (iVar5 != 0) {
        bVar2 = true;
        local_c = 0;
      }
      BVar6 = PeekMessageW(lpMsg,(HWND)0x0,0,0,0);
    } while (BVar6 != 0);
  }
  if (bVar1) {
    ShowWindow(this,1);
    UpdateWindow(*(HWND *)(this + 0x20));
    bVar1 = false;
  }
  if ((((param_1 & 1) == 0) && (hWnd != (HWND)0x0)) && (local_c == 0)) {
    SendMessageW(hWnd,0x121,0,*(LPARAM *)(this + 0x20));
  }
  if ((param_1 & 2) == 0) goto code_r0x10015abb;
  goto LAB_10015ad4;
code_r0x10015abb:
  LVar4 = SendMessageW(*(HWND *)(this + 0x20),0x36a,0,local_c);
  local_c = local_c + 1;
  if (LVar4 == 0) {
LAB_10015ad4:
    bVar2 = false;
  }
  goto LAB_10015ad7;
}



/* ===== 10015b60  EndModalLoop  size=42 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::EndModalLoop(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::EndModalLoop(CWnd *this,int param_1)

{
  *(int *)(this + 0x44) = param_1;
  if ((*(uint *)(this + 0x3c) & 0x10) != 0) {
    *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) & 0xffffffef;
    PostMessageW(*(HWND *)(this + 0x20),0,0,0);
  }
  return;
}



/* ===== 10015bde  GetProcAddress_InitCommonControls  size=47 ===== */

/* Library Function - Single Match
    public: struct CComCtlWrapper::InitCommonControls_Type __thiscall
   CComCtlWrapper::GetProcAddress_InitCommonControls(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComCtlWrapper::GetProcAddress_InitCommonControls(CComCtlWrapper *this)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined4 *in_stack_00000004;
  char *lpProcName;
  
  if (*(int *)(this + 0x10) == 0) {
    lpProcName = "InitCommonControls";
    hModule = FID_conflict_GetModuleHandleA("InitCommonControls");
    pFVar1 = GetProcAddress(hModule,lpProcName);
    *(FARPROC *)(this + 0x10) = pFVar1;
  }
  *in_stack_00000004 = *(undefined4 *)(this + 0x10);
  return;
}



/* ===== 10015c0d  _InitCommonControls  size=99 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: void __thiscall CComCtlWrapper::_InitCommonControls(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComCtlWrapper::_InitCommonControls(CComCtlWrapper *this)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10045ad0;
  uStack_c = 0x10015c19;
  local_20[0] = 0;
  puVar3 = local_20;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  if (eVar2 != 0) {
    local_8 = (undefined *)0x0;
    GetProcAddress_InitCommonControls(this);
    if (*(code **)(this + 0x10) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    (**(code **)(this + 0x10))();
    local_8 = (undefined *)0xfffffffe;
    FUN_10015c70();
  }
  return;
}



/* ===== 10015c70  FUN_10015c70  size=17 ===== */

void FUN_10015c70(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) != 2) {
    FUN_1001ac0b();
  }
  return;
}



/* ===== 10015c81  GetProcAddress_InitCommonControlsEx  size=47 ===== */

/* Library Function - Single Match
    public: struct CComCtlWrapper::InitCommonControlsEx_Type __thiscall
   CComCtlWrapper::GetProcAddress_InitCommonControlsEx(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComCtlWrapper::GetProcAddress_InitCommonControlsEx(CComCtlWrapper *this)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined4 *in_stack_00000004;
  char *lpProcName;
  
  if (*(int *)(this + 0x14) == 0) {
    lpProcName = "InitCommonControlsEx";
    hModule = FID_conflict_GetModuleHandleA("InitCommonControlsEx");
    pFVar1 = GetProcAddress(hModule,lpProcName);
    *(FARPROC *)(this + 0x14) = pFVar1;
  }
  *in_stack_00000004 = *(undefined4 *)(this + 0x14);
  return;
}



/* ===== 10015cb0  _InitCommonControlsEx  size=117 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall CComCtlWrapper::_InitCommonControlsEx(struct tagINITCOMMONCONTROLSEX *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CComCtlWrapper::_InitCommonControlsEx(CComCtlWrapper *this,tagINITCOMMONCONTROLSEX *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  int local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10045af0;
  uStack_c = 0x10015cbc;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = (undefined *)0x0;
    GetProcAddress_InitCommonControlsEx(this);
    if (*(code **)(this + 0x14) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    local_20 = (**(code **)(this + 0x14))(param_1);
    local_8 = (undefined *)0xfffffffe;
    FUN_10015d25();
  }
  return local_20;
}



/* ===== 10015d25  FUN_10015d25  size=54 ===== */

void FUN_10015d25(void)

{
  DWORD dwErrCode;
  int unaff_EBP;
  bool bVar1;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    bVar1 = *(int *)(unaff_EBP + -0x1c) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 10015d5b  GetProcAddress_InitNetworkAddressControl  size=47 ===== */

/* Library Function - Single Match
    public: struct CShellWrapper::InitNetworkAddressControl_Type __thiscall
   CShellWrapper::GetProcAddress_InitNetworkAddressControl(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CShellWrapper::GetProcAddress_InitNetworkAddressControl(CShellWrapper *this)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined4 *in_stack_00000004;
  char *lpProcName;
  
  if (*(int *)(this + 0x10) == 0) {
    lpProcName = "InitNetworkAddressControl";
    hModule = FID_conflict_GetModuleHandleA("InitNetworkAddressControl");
    pFVar1 = GetProcAddress(hModule,lpProcName);
    *(FARPROC *)(this + 0x10) = pFVar1;
  }
  *in_stack_00000004 = *(undefined4 *)(this + 0x10);
  return;
}



/* ===== 10015d8a  _InitNetworkAddressControl  size=112 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall CShellWrapper::_InitNetworkAddressControl(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CShellWrapper::_InitNetworkAddressControl(CShellWrapper *this)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  int local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10045b10;
  uStack_c = 0x10015d96;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = (undefined *)0x0;
    GetProcAddress_InitNetworkAddressControl(this);
    if (*(code **)(this + 0x10) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    local_20 = (**(code **)(this + 0x10))();
    local_8 = (undefined *)0xfffffffe;
    FUN_10015dfa();
  }
  return local_20;
}



/* ===== 10015dfa  FUN_10015dfa  size=54 ===== */

void FUN_10015dfa(void)

{
  DWORD dwErrCode;
  int unaff_EBP;
  bool bVar1;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    bVar1 = *(int *)(unaff_EBP + -0x1c) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    FUN_1001ac0b();
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}



/* ===== 10015e30  AfxInitCommonControlsEx  size=27 ===== */

/* Library Function - Single Match
    int __stdcall AfxInitCommonControlsEx(struct tagINITCOMMONCONTROLSEX *)
   
   Library: Visual Studio 2008 Release */

int AfxInitCommonControlsEx(tagINITCOMMONCONTROLSEX *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleState();
  iVar2 = CComCtlWrapper::_InitCommonControlsEx
                    ((CComCtlWrapper *)**(undefined4 **)(pAVar1 + 0x78),param_1);
  return iVar2;
}



/* ===== 10015e4b  Unlock  size=5 ===== */

void __thiscall CInternalGlobalLock::Unlock(CInternalGlobalLock *this)

{
  if (*(int *)this != 0x7fffffff) {
    AfxUnlockGlobals(*(int *)this);
    *(undefined4 *)this = 0x7fffffff;
  }
  return;
}



/* ===== 10015e50  GetCurrentMessage  size=62 ===== */

/* Library Function - Single Match
    protected: static struct tagMSG const * __stdcall CWnd::GetCurrentMessage(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

tagMSG * CWnd::GetCurrentMessage(void)

{
  CNoTrackObject *pCVar1;
  LONG LVar2;
  DWORD DVar3;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  LVar2 = GetMessageTime();
  *(LONG *)(pCVar1 + 0x68) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(pCVar1 + 0x70) = (int)(short)(DVar3 >> 0x10);
  *(int *)(pCVar1 + 0x6c) = (int)(short)DVar3;
  return (tagMSG *)(pCVar1 + 0x58);
}



/* ===== 10015e8e  Default  size=50 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::Default(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::Default(CWnd *this)

{
  CNoTrackObject *pCVar1;
  long lVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  lVar2 = (**(code **)(*(int *)this + 0x118))
                    (*(undefined4 *)(pCVar1 + 0x5c),*(undefined4 *)(pCVar1 + 0x60),
                     *(undefined4 *)(pCVar1 + 100));
  return lVar2;
}



/* ===== 10015ec0  afxMapHWND  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHWND(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHWND(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x14) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_1001ecc4);
    this = FUN_10012606(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)&PTR_DAT_1003bc20,
                         (_func_void_CObject_ptr *)&LAB_10015bb7,FUN_1001f51b,0x20,1);
    }
    *(undefined4 *)(pAVar1 + 0x14) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x14);
}



/* ===== 10015f34  FromHandle  size=44 ===== */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CHandleMap *this;
  CObject *this_00;
  
  this = afxMapHWND(1);
  this_00 = CHandleMap::FromHandle(this,param_1);
  AttachControlSite((CWnd *)this_00,this);
  return (CWnd *)this_00;
}



/* ===== 10015f60  FromHandlePermanent  size=33 ===== */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandlePermanent(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

CWnd * CWnd::FromHandlePermanent(HWND__ *param_1)

{
  CHandleMap *pCVar1;
  CWnd *pCVar2;
  
  pCVar1 = afxMapHWND(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    return pCVar2;
  }
  return (CWnd *)0x0;
}



/* ===== 10015f81  Attach  size=60 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::Attach(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::Attach(CWnd *this,HWND__ *param_1)

{
  CHandleMap *this_00;
  
  if (param_1 != (HWND__ *)0x0) {
    this_00 = afxMapHWND(1);
    *(HWND__ **)(this + 0x20) = param_1;
    CHandleMap::SetPermanent(this_00,param_1,(CObject *)this);
    AttachControlSite(this,this_00);
  }
  return (uint)(param_1 != (HWND__ *)0x0);
}



/* ===== 10015fbd  Detach  size=48 ===== */

/* Library Function - Single Match
    public: struct HWND__ * __thiscall CWnd::Detach(void)
   
   Library: Visual Studio 2008 Release */

HWND__ * __thiscall CWnd::Detach(CWnd *this)

{
  HWND__ *pHVar1;
  CHandleMap *pCVar2;
  
  pHVar1 = *(HWND__ **)(this + 0x20);
  if (pHVar1 != (HWND__ *)0x0) {
    pCVar2 = afxMapHWND(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(this + 0x20));
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x50) = 0;
  return pHVar1;
}



/* ===== 10015fed  AfxUnhookWindowCreate  size=77 ===== */

/* Library Function - Single Match
    int __stdcall AfxUnhookWindowCreate(void)
   
   Library: Visual Studio 2008 Release */

int AfxUnhookWindowCreate(void)

{
  CNoTrackObject *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  pAVar2 = AfxGetModuleState();
  if ((pAVar2[0x14] != (AFX_MODULE_STATE)0x0) && (*(HHOOK *)(pCVar1 + 0x28) != (HHOOK)0x0)) {
    UnhookWindowsHookEx(*(HHOOK *)(pCVar1 + 0x28));
    *(undefined4 *)(pCVar1 + 0x28) = 0;
  }
  if (*(int *)(pCVar1 + 0x14) != 0) {
    *(undefined4 *)(pCVar1 + 0x14) = 0;
    return 0;
  }
  return 1;
}



/* ===== 10016077  OnNcDestroy  size=275 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnNcDestroy(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::OnNcDestroy(CWnd *this)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  AFX_MODULE_THREAD_STATE *pAVar4;
  LONG LVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar1 = FUN_1001c211();
  if (iVar1 == 0) goto LAB_100160c4;
  if (*(CWnd **)(iVar1 + 0x20) == this) {
    pAVar2 = AfxGetModuleState();
    if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
      pAVar2 = AfxGetModuleState();
      if (iVar1 == *(int *)(pAVar2 + 4)) {
        iVar3 = AfxOleCanExitApp();
        if (iVar3 == 0) goto LAB_100160b9;
      }
      AfxPostQuitMessage(0);
    }
LAB_100160b9:
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  if (*(CWnd **)(iVar1 + 0x24) == this) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
LAB_100160c4:
  if (*(int **)(this + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x48) + 0x50))();
    *(undefined4 *)(this + 0x48) = 0;
  }
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 4))(1);
  }
  *(undefined4 *)(this + 0x4c) = 0;
  if (((byte)this[0x3c] & 1) != 0) {
    pAVar4 = AfxGetModuleThreadState();
    iVar1 = *(int *)(pAVar4 + 0x3c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
      _memset(&local_34,0,0x30);
      local_2c = *(undefined4 *)(this + 0x20);
      local_34 = 0x2c;
      local_30 = 1;
      local_28 = local_2c;
      SendMessageW(*(HWND *)(iVar1 + 0x20),0x433,0,(LPARAM)&local_34);
    }
  }
  LVar5 = GetWindowLongW(*(HWND *)(this + 0x20),-4);
  Default(this);
  LVar6 = GetWindowLongW(*(HWND *)(this + 0x20),-4);
  if (LVar6 == LVar5) {
    piVar7 = (int *)(**(code **)(*(int *)this + 0xf8))();
    if (*piVar7 != 0) {
      SetWindowLongW(*(HWND *)(this + 0x20),-4,*piVar7);
    }
  }
  Detach(this);
  (**(code **)(*(int *)this + 0x11c))();
  return;
}



/* ===== 1001618a  DestroyWindow  size=95 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::DestroyWindow(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::DestroyWindow(CWnd *this)

{
  CHandleMap *pCVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(this + 0x20) == 0) {
    if (*(int *)(this + 0x50) == 0) {
      return 0;
    }
  }
  else {
    pCVar1 = afxMapHWND(0);
    if (pCVar1 == (CHandleMap *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),*(void **)(this + 0x20));
  }
  if ((*(HWND *)(this + 0x20) != (HWND)0x0) || (*(int *)(this + 0x50) != 0)) {
    if (*(int *)(this + 0x50) == 0) {
      iVar2 = ::DestroyWindow(*(HWND *)(this + 0x20));
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x50) + 0x58))();
    }
  }
  return iVar2;
}



/* ===== 100161e9  OnNTCtlColor  size=81 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnNTCtlColor(unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::OnNTCtlColor(CWnd *this,uint param_1,long param_2)

{
  CNoTrackObject *pCVar1;
  long lVar2;
  long local_10;
  uint local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  local_8 = *(int *)(pCVar1 + 0x5c) + -0x132;
  lVar2 = (**(code **)(*(int *)this + 0x110))(0x19,0,&local_10);
  return lVar2;
}



/* ===== 1001623a  GetDescendantWindow  size=121 ===== */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CWnd * CWnd::GetDescendantWindow(HWND__ *param_1,int param_2,int param_3)

{
  HWND hWnd;
  HWND pHVar1;
  CWnd *pCVar2;
  HWND__ *hWnd_00;
  
  hWnd = ::GetDlgItem(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetTopWindow(hWnd);
    if ((pHVar1 != (HWND)0x0) &&
       (pCVar2 = GetDescendantWindow(hWnd,param_2,param_3), pCVar2 != (CWnd *)0x0)) {
      return pCVar2;
    }
    if (param_3 == 0) {
      pCVar2 = FromHandle(hWnd);
      return pCVar2;
    }
    pCVar2 = FromHandlePermanent(hWnd);
    if (pCVar2 != (CWnd *)0x0) {
      return pCVar2;
    }
  }
  hWnd_00 = GetTopWindow(param_1);
  while( true ) {
    if (hWnd_00 == (HWND__ *)0x0) {
      return (CWnd *)0x0;
    }
    pCVar2 = GetDescendantWindow(hWnd_00,param_2,param_3);
    if (pCVar2 != (CWnd *)0x0) break;
    hWnd_00 = ::GetWindow(hWnd_00,2);
  }
  return pCVar2;
}



/* ===== 100162b3  WalkPreTranslateTree  size=70 ===== */

/* Library Function - Single Match
    public: static int __stdcall CWnd::WalkPreTranslateTree(struct HWND__ *,struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int CWnd::WalkPreTranslateTree(HWND__ *param_1,tagMSG *param_2)

{
  CWnd *pCVar1;
  int iVar2;
  HWND__ *hWnd;
  
  hWnd = param_2->hwnd;
  while( true ) {
    if (hWnd == (HWND__ *)0x0) {
      return 0;
    }
    pCVar1 = FromHandlePermanent(hWnd);
    if ((pCVar1 != (CWnd *)0x0) &&
       (iVar2 = (**(code **)(*(int *)pCVar1 + 0x108))(param_2), iVar2 != 0)) break;
    if (hWnd == param_1) {
      return 0;
    }
    hWnd = GetParent(hWnd);
  }
  return 1;
}



/* ===== 100162f9  SendChildNotifyLastMsg  size=59 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::SendChildNotifyLastMsg(long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::SendChildNotifyLastMsg(CWnd *this,long *param_1)

{
  CNoTrackObject *pCVar1;
  int iVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  iVar2 = (**(code **)(*(int *)this + 0x120))
                    (*(undefined4 *)(pCVar1 + 0x5c),*(undefined4 *)(pCVar1 + 0x60),
                     *(undefined4 *)(pCVar1 + 100),param_1);
  return iVar2;
}



/* ===== 100163c5  OnGetObject  size=62 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnGetObject(unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long __thiscall CWnd::OnGetObject(CWnd *this,uint param_1,long param_2)

{
  long lVar1;
  int iVar2;
  CWnd *local_8;
  
  local_8 = this;
  if (this[0x24] != (CWnd)0x0) {
    local_8 = (CWnd *)0x0;
    iVar2 = (**(code **)(*(int *)this + 0xec))(param_1,param_2,&local_8);
    if (-1 < iVar2) {
      return (long)local_8;
    }
  }
  lVar1 = Default(this);
  return lVar1;
}



/* ===== 10016403  FID_conflict:OnHScroll  size=38 ===== */

/* Library Function - Multiple Matches With Different Base Names
    protected: void __thiscall CWnd::OnHScroll(unsigned int,unsigned int,class CScrollBar *)
    protected: void __thiscall CWnd::OnVScroll(unsigned int,unsigned int,class CScrollBar *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
FID_conflict_OnHScroll(void *this,undefined4 param_1,undefined4 param_2,CWnd *param_3)

{
  int iVar1;
  
  if ((param_3 != (CWnd *)0x0) &&
     (iVar1 = CWnd::SendChildNotifyLastMsg(param_3,(long *)0x0), iVar1 != 0)) {
    return;
  }
  CWnd::Default(this);
  return;
}



/* ===== 10016429  OnEnterIdle  size=66 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::OnEnterIdle(CWnd *this,uint param_1,CWnd *param_2)

{
  BOOL BVar1;
  MSG local_20;
  
  while( true ) {
    BVar1 = PeekMessageW(&local_20,(HWND)0x0,0x121,0x121,1);
    if (BVar1 == 0) break;
    DispatchMessageW(&local_20);
  }
  Default(this);
  return;
}



/* ===== 1001646b  OnCtlColor  size=41 ===== */

/* Library Function - Single Match
    protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HBRUSH__ * __thiscall CWnd::OnCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = SendChildNotifyLastMsg(param_2,(long *)&param_2);
  if (iVar1 == 0) {
    param_2 = (CWnd *)Default(this);
  }
  return (HBRUSH__ *)param_2;
}



/* ===== 10016494  _AfxInitCommonControls  size=89 ===== */

/* Library Function - Single Match
    long __stdcall _AfxInitCommonControls(struct tagINITCOMMONCONTROLSEX *,long)
   
   Library: Visual Studio 2008 Release */

long _AfxInitCommonControls(tagINITCOMMONCONTROLSEX *param_1,long param_2)

{
  AFX_MODULE_STATE *pAVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  pAVar1 = AfxGetModuleState();
  piVar2 = (int *)CComCtlWrapper::GetProcAddress_InitCommonControlsEx
                            ((CComCtlWrapper *)**(undefined4 **)(pAVar1 + 0x78));
  if (*piVar2 == 0) {
    if ((param_2 & 0x3fc0U) == param_2) {
      pAVar1 = AfxGetModuleState();
      CComCtlWrapper::_InitCommonControls((CComCtlWrapper *)**(undefined4 **)(pAVar1 + 0x78));
      lVar4 = 0x3fc0;
    }
  }
  else {
    iVar3 = AfxInitCommonControlsEx(param_1);
    if (iVar3 != 0) {
      lVar4 = param_2;
    }
  }
  return lVar4;
}



/* ===== 100164ed  AfxInitNetworkAddressControl  size=156 ===== */

/* Library Function - Single Match
    int __stdcall AfxInitNetworkAddressControl(void)
   
   Library: Visual Studio 2008 Release */

int AfxInitNetworkAddressControl(void)

{
  AFX_MODULE_STATE *pAVar1;
  BOOL BVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  _OSVERSIONINFOW local_11c;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  pAVar1 = AfxGetModuleState();
  if (pAVar1 == (AFX_MODULE_STATE *)0x0) {
LAB_1001650e:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*(int *)(pAVar1 + 0x88) == 0) {
    _memset(&local_11c,0,0x114);
    local_11c.dwOSVersionInfoSize = 0x114;
    BVar2 = GetVersionExW(&local_11c);
    if (BVar2 == 0) goto LAB_1001650e;
    if (5 < local_11c.dwMajorVersion) {
      pAVar3 = AfxGetModuleState();
      iVar4 = CShellWrapper::_InitNetworkAddressControl
                        (*(CShellWrapper **)(*(int *)(pAVar3 + 0x78) + 8));
      *(int *)(pAVar1 + 0x84) = iVar4;
    }
    *(undefined4 *)(pAVar1 + 0x88) = 1;
  }
  iVar4 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar4;
}



/* ===== 1001659e  GetWindow  size=27 ===== */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetWindow(unsigned int)const 
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::GetWindow(CWnd *this,uint param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
  pHVar1 = ::GetWindow(*(HWND *)(this + 0x20),param_1);
  pCVar2 = FromHandle(pHVar1);
  return pCVar2;
}



/* ===== 100165b9  _AfxPostInitDialog  size=118 ===== */

/* Library Function - Single Match
    void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)
   
   Library: Visual Studio 2008 Release */

void _AfxPostInitDialog(CWnd *param_1,tagRECT *param_2,ulong param_3)

{
  ulong uVar1;
  CWnd *this;
  int iVar2;
  tagRECT local_14;
  
  if ((((((param_3 & 0x10000000) == 0) &&
        (uVar1 = CWnd::GetExStyle(param_1), (uVar1 & 0x50000000) == 0)) &&
       (GetWindowRect(*(HWND *)(param_1 + 0x20),&local_14), param_2->left == local_14.left)) &&
      ((param_2->top == local_14.top &&
       ((this = CWnd::GetWindow(param_1,4), this == (CWnd *)0x0 ||
        (iVar2 = CWnd::IsWindowEnabled(this), iVar2 == 0)))))) &&
     (iVar2 = (**(code **)(*(int *)param_1 + 0x124))(), iVar2 != 0)) {
    CWnd::CenterWindow(param_1,(CWnd *)0x0);
  }
  return;
}



/* ===== 1001662f  FUN_1001662f  size=180 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4
FUN_1001662f(CWnd *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  CWnd *pCVar1;
  CNoTrackObject *pCVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  CNoTrackObject *pCVar6;
  undefined4 *puVar7;
  undefined4 local_48 [7];
  tagRECT local_2c;
  CNoTrackObject *local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0x1001663b;
  pCVar2 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  iVar5 = param_3;
  pCVar1 = param_1;
  local_1c = pCVar2;
  if (pCVar2 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  pCVar6 = pCVar2 + 0x58;
  puVar7 = local_48;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *(undefined4 *)pCVar6;
    pCVar6 = pCVar6 + 4;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(pCVar2 + 0x58) = param_2;
  *(undefined4 *)(pCVar2 + 0x60) = param_4;
  *(int *)(pCVar2 + 0x5c) = param_3;
  *(undefined4 *)(pCVar2 + 100) = param_5;
  local_8 = 0;
  if ((param_3 == 2) && (*(int *)(param_1 + 0x4c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x60))(0);
  }
  param_1 = (CWnd *)0x0;
  if (iVar5 == 0x110) {
    FUN_10014b90(pCVar1,&local_2c,(ulong *)&param_1);
  }
  param_5 = (**(code **)(*(int *)pCVar1 + 0x110))(iVar5,param_4,param_5);
  if (iVar5 == 0x110) {
    _AfxPostInitDialog(pCVar1,&local_2c,(ulong)param_1);
    uVar3 = FUN_1001670c();
    return uVar3;
  }
  puVar7 = local_48;
  pCVar2 = pCVar2 + 0x58;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pCVar2 = *puVar7;
    puVar7 = puVar7 + 1;
    pCVar2 = pCVar2 + 4;
  }
  return param_5;
}



/* ===== 100166e3  Catch@100166e3  size=38 ===== */

undefined * Catch_100166e3(void)

{
  long lVar1;
  int unaff_EBP;
  
  lVar1 = AfxProcessWndProcException
                    (*(CException **)(unaff_EBP + -0x14),
                     (tagMSG *)(*(int *)(unaff_EBP + -0x18) + 0x58));
  *(long *)(unaff_EBP + 0x18) = lVar1;
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    FUN_10019dcd(*(int **)(unaff_EBP + -0x14));
  }
  return &DAT_10016709;
}



/* ===== 1001670c  FUN_1001670c  size=22 ===== */

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 FUN_1001670c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x18);
  puVar3 = (undefined4 *)(unaff_EBP + -0x44);
  puVar4 = (undefined4 *)(unaff_EBX + 0x58);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return uVar1;
}



/* ===== 10016722  AfxWndProc  size=77 ===== */

/* Library Function - Single Match
    long __stdcall AfxWndProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long AfxWndProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  CWnd *pCVar2;
  
  if (param_2 == 0x360) {
    lVar1 = 1;
  }
  else {
    pCVar2 = CWnd::FromHandlePermanent(param_1);
    if ((pCVar2 == (CWnd *)0x0) || (*(HWND__ **)(pCVar2 + 0x20) != param_1)) {
      lVar1 = DefWindowProcW(param_1,param_2,param_3,param_4);
    }
    else {
      lVar1 = FUN_1001662f(pCVar2,param_1,param_2,param_3,param_4);
    }
  }
  return lVar1;
}



/* ===== 1001676f  ~CWnd  size=117 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int iVar1;
  
  *(undefined ***)this = vftable;
  if ((((*(int *)(this + 0x20) != 0) && (this != (CWnd *)&DAT_10069f08)) &&
      (this != (CWnd *)&DAT_10069f60)) &&
     ((this != (CWnd *)&DAT_10069fb8 && (this != (CWnd *)&DAT_1006a010)))) {
    DestroyWindow(this);
  }
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 4))(1);
  }
  iVar1 = *(int *)(this + 0x50);
  if ((iVar1 != 0) && (*(CWnd **)(iVar1 + 0x28) == this)) {
    *(undefined4 *)(iVar1 + 0x28) = 0;
  }
  CCmdTarget::~CCmdTarget((CCmdTarget *)this);
  return;
}



/* ===== 100167e4  FID_conflict:OnCharToItem  size=45 ===== */

/* Library Function - Multiple Matches With Different Base Names
    protected: int __thiscall CWnd::OnCharToItem(unsigned int,class CListBox *,unsigned int)
    protected: int __thiscall CWnd::OnVKeyToItem(unsigned int,class CListBox *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CWnd * __thiscall FID_conflict_OnCharToItem(void *this,undefined4 param_1,CWnd *param_2)

{
  int iVar1;
  
  if ((param_2 == (CWnd *)0x0) ||
     (iVar1 = CWnd::SendChildNotifyLastMsg(param_2,(long *)&param_2), iVar1 == 0)) {
    param_2 = (CWnd *)CWnd::Default(this);
  }
  return param_2;
}



/* ===== 10016811  OnMeasureItem  size=137 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnMeasureItem(int,struct tagMEASUREITEMSTRUCT *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::OnMeasureItem(CWnd *this,int param_1,tagMEASUREITEMSTRUCT *param_2)

{
  CNoTrackObject *pCVar1;
  CMenu *pCVar2;
  CWnd *this_00;
  int iVar3;
  
  if (*(int *)param_2 != 1) {
    this_00 = GetDescendantWindow(*(HWND__ **)(this + 0x20),*(int *)(param_2 + 4),1);
    if ((this_00 != (CWnd *)0x0) &&
       (iVar3 = SendChildNotifyLastMsg(this_00,(long *)0x0), iVar3 != 0)) {
      return;
    }
LAB_1001688d:
    Default(this);
    return;
  }
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 != (CNoTrackObject *)0x0) {
    if (*(int *)(pCVar1 + 0x74) == *(int *)(this + 0x20)) {
      pCVar2 = CMenu::FromHandle(*(HMENU__ **)(pCVar1 + 0x78));
    }
    else {
      pCVar2 = (CMenu *)(**(code **)(*(int *)this + 0x6c))();
    }
    if (pCVar2 != (CMenu *)0x0) {
      pCVar2 = _AfxFindPopupMenuFromID(pCVar2,*(uint *)(param_2 + 8));
      if (pCVar2 != (CMenu *)0x0) {
        (**(code **)(*(int *)pCVar2 + 0x10))(param_2);
      }
      goto LAB_1001688d;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 1001689a  GetParentFrame  size=63 ===== */

/* Library Function - Single Match
    public: class CFrameWnd * __thiscall CWnd::GetParentFrame(void)const 
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

CFrameWnd * __thiscall CWnd::GetParentFrame(CWnd *this)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  if ((this != (CWnd *)0x0) && (pHVar2 = *(HWND *)(this + 0x20), pHVar2 != (HWND)0x0)) {
    while( true ) {
      pHVar2 = GetParent(pHVar2);
      pCVar3 = FromHandle(pHVar2);
      if ((pCVar3 == (CWnd *)0x0) || (iVar1 = (**(code **)(*(int *)pCVar3 + 0x128))(), iVar1 != 0))
      break;
      pHVar2 = *(HWND *)(pCVar3 + 0x20);
    }
    return (CFrameWnd *)pCVar3;
  }
  return (CFrameWnd *)0x0;
}



/* ===== 100168d9  GetTopLevelFrame  size=65 ===== */

/* Library Function - Single Match
    public: class CFrameWnd * __thiscall CWnd::GetTopLevelFrame(void)const 
   
   Library: Visual Studio 2008 Release */

CFrameWnd * __thiscall CWnd::GetTopLevelFrame(CWnd *this)

{
  CWnd *this_00;
  int iVar1;
  CFrameWnd *pCVar2;
  
  if ((this != (CWnd *)0x0) && (*(int *)(this + 0x20) != 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x128))();
    pCVar2 = (CFrameWnd *)this;
    if (iVar1 == 0) {
      this = (CWnd *)GetParentFrame(this);
      pCVar2 = (CFrameWnd *)this;
    }
    while (this_00 = (CWnd *)pCVar2, this_00 != (CWnd *)0x0) {
      pCVar2 = GetParentFrame(this_00);
      this = this_00;
    }
    return (CFrameWnd *)this;
  }
  return (CFrameWnd *)0x0;
}



/* ===== 1001691a  SendMessageToDescendants  size=127 ===== */

/* Library Function - Single Match
    public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned
   int,unsigned int,long,int,int)
   
   Library: Visual Studio 2008 Release */

void CWnd::SendMessageToDescendants
               (HWND__ *param_1,uint param_2,uint param_3,long param_4,int param_5,int param_6)

{
  HWND__ *hWnd;
  CWnd *pCVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND__ *)0x0; hWnd = ::GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageW(hWnd,param_2,param_3,param_4);
    }
    else {
      pCVar1 = FromHandlePermanent(hWnd);
      if (pCVar1 != (CWnd *)0x0) {
        FUN_1001662f(pCVar1,*(undefined4 *)(pCVar1 + 0x20),param_2,param_3,param_4);
      }
    }
    if (param_5 != 0) {
      pHVar2 = GetTopWindow(hWnd);
      if (pHVar2 != (HWND)0x0) {
        SendMessageToDescendants(hWnd,param_2,param_3,param_4,param_5,param_6);
      }
    }
  }
  return;
}



/* ===== 10016999  ReflectLastMsg  size=160 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    protected: static int __stdcall CWnd::ReflectLastMsg(struct HWND__ *,long *)
   
   Library: Visual Studio 2008 Release */

int CWnd::ReflectLastMsg(HWND__ *param_1,long *param_2)

{
  CHandleMap *pCVar1;
  CWnd *this;
  HWND pHVar2;
  void *pvVar3;
  int iVar4;
  CWnd local_64 [32];
  undefined4 local_44;
  void *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_8 = 0x100169a5;
  pCVar1 = afxMapHWND(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    this = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    if (this != (CWnd *)0x0) {
      iVar4 = SendChildNotifyLastMsg(this,param_2);
      return iVar4;
    }
    pHVar2 = GetParent(param_1);
    pvVar3 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),pHVar2);
    if (((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + 0x4c) != 0)) &&
       (local_14 = CMapPtrToPtr::GetValueAt
                             ((CMapPtrToPtr *)(*(int *)((int)pvVar3 + 0x4c) + 0x24),param_1),
       local_14 != (void *)0x0)) {
      CWnd(local_64,param_1);
      local_8 = 0;
      iVar4 = SendChildNotifyLastMsg(local_64,param_2);
      local_44 = 0;
      local_8 = 0xffffffff;
      ~CWnd(local_64);
      return (uint)(iVar4 != 0);
    }
  }
  return 0;
}



/* ===== 10016a39  OnParentNotify  size=48 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnParentNotify(unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::OnParentNotify(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  
  if ((((short)param_1 == 1) || ((short)param_1 == 2)) &&
     (iVar1 = ReflectLastMsg((HWND__ *)param_2,(long *)0x0), iVar1 != 0)) {
    return;
  }
  Default(this);
  return;
}



/* ===== 10016a69  OnDragList  size=44 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDragList(unsigned int,long)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::OnDragList(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  
  iVar1 = ReflectLastMsg(*(HWND__ **)(param_2 + 4),&param_2);
  if (iVar1 == 0) {
    param_2 = Default(this);
  }
  return param_2;
}



/* ===== 10016a95  SubclassWindow  size=70 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::SubclassWindow(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::SubclassWindow(CWnd *this,HWND__ *param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int iVar4;
  
  iVar1 = Attach(this,param_1);
  iVar4 = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x50))();
    piVar2 = (int *)(**(code **)(*(int *)this + 0xf8))();
    LVar3 = SetWindowLongW(param_1,-4,0x10016722);
    if (*piVar2 == 0) {
      *piVar2 = LVar3;
    }
    iVar4 = 1;
  }
  return iVar4;
}



/* ===== 10016adb  get_accParent  size=50 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accParent(struct IDispatch * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accParent(IDispatch **param_1)

{
  long lVar1;
  void **unaff_EBP;
  IID *in_stack_00000008;
  
  if (param_1[2] == (IDispatch *)0x0) {
    lVar1 = -0x7ffefef8;
  }
  else if (in_stack_00000008 == (IID *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = (*param_1[2]->lpVtbl[1].QueryInterface)(param_1[2],in_stack_00000008,unaff_EBP);
  }
  return lVar1;
}



/* ===== 10016b0d  get_accChildCount  size=50 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accChildCount(long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accChildCount(long *param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  if (param_1[2] == 0) {
    lVar1 = -0x7ffefef8;
  }
  else if (in_stack_00000008 == 0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = (**(code **)(*(int *)param_1[2] + 0x20))((int *)param_1[2]);
  }
  return lVar1;
}



/* ===== 10016b3f  get_accChild  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accChild(struct tagVARIANT,struct IDispatch * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accChild
               (tagVARIANT param_1,IDispatch **param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x24))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016b7f  get_accName  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accName(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accName
               (tagVARIANT param_1,wchar_t **param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x28))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016bbf  get_accValue  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accValue(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accValue
               (tagVARIANT param_1,wchar_t **param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016bff  get_accDescription  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accDescription(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accDescription
               (tagVARIANT param_1,wchar_t **param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x30))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016c3f  get_accRole  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accRole(struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accRole
               (tagVARIANT param_1,tagVARIANT *param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x34))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016c7f  get_accState  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accState(struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accState
               (tagVARIANT param_1,tagVARIANT *param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x38))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016cbf  get_accHelp  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accHelp(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accHelp
               (tagVARIANT param_1,wchar_t **param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x3c))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016cff  get_accHelpTopic  size=73 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accHelpTopic(wchar_t * *,struct tagVARIANT,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accHelpTopic
               (wchar_t **param_1,tagVARIANT param_2,long *param_3)

{
  wchar_t *pwVar1;
  long lVar2;
  int in_stack_00000008;
  
  pwVar1 = param_1[2];
  if (pwVar1 == (wchar_t *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if ((in_stack_00000008 == 0) || (param_3 == (long *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*(int *)pwVar1 + 0x40))(pwVar1);
  }
  return lVar2;
}



/* ===== 10016d48  get_accKeyboardShortcut  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accKeyboardShortcut(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accKeyboardShortcut
               (tagVARIANT param_1,wchar_t **param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x44))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016d88  get_accFocus  size=50 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accFocus(struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accFocus(tagVARIANT *param_1)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000008;
  
  if (*(int *)((int)&param_1->n1 + 8) == 0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000008 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    piVar1 = *(int **)((int)&param_1->n1 + 8);
    lVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
  }
  return lVar2;
}



/* ===== 10016dba  get_accSelection  size=50 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accSelection(struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accSelection(tagVARIANT *param_1)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000008;
  
  if (*(int *)((int)&param_1->n1 + 8) == 0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000008 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    piVar1 = *(int **)((int)&param_1->n1 + 8);
    lVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1);
  }
  return lVar2;
}



/* ===== 10016dec  get_accDefaultAction  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accDefaultAction(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accDefaultAction
               (tagVARIANT param_1,wchar_t **param_2)

{
  int *piVar1;
  long lVar2;
  int in_stack_00000018;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (in_stack_00000018 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x50))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_,param_2);
  }
  return lVar2;
}



/* ===== 10016e2c  accSelect  size=51 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accSelect(long,struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accSelect(long param_1,tagVARIANT param_2)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x54))(piVar1);
  }
  return lVar2;
}



/* ===== 10016e5f  accLocation  size=89 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accLocation(long *,long *,long *,long *,struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accLocation
               (long *param_1,long *param_2,long *param_3,long *param_4,tagVARIANT param_5)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if ((((param_2 == (long *)0x0) || (param_3 == (long *)0x0)) || (param_4 == (long *)0x0)) ||
          (param_5.n1._0_4_ == 0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x58))
                      (piVar1,param_2,param_3,param_4,param_5.n1._0_4_,param_5.n1.decVal.Hi32,
                       param_5.n1._8_4_,param_5.n1._12_4_);
  }
  return lVar2;
}



/* ===== 10016eb8  accNavigate  size=67 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accNavigate(long,struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accNavigate
               (long param_1,tagVARIANT param_2,tagVARIANT *param_3)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_3 == (tagVARIANT *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1);
  }
  return lVar2;
}



/* ===== 10016efb  accHitTest  size=56 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accHitTest(long,long,struct tagVARIANT *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accHitTest
               (long param_1,long param_2,tagVARIANT *param_3)

{
  long lVar1;
  int in_stack_00000010;
  
  if (*(int *)(param_1 + 8) == 0) {
    lVar1 = -0x7ffefef8;
  }
  else if (in_stack_00000010 == 0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x60))(*(int **)(param_1 + 8),param_2,param_3);
  }
  return lVar1;
}



/* ===== 10016f33  accDoDefaultAction  size=48 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accDoDefaultAction(struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accDoDefaultAction(tagVARIANT param_1)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1.n1._0_4_ + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 100))
                      (piVar1,param_1.n1.decVal.Hi32,param_1.n1._8_4_,param_1.n1._12_4_);
  }
  return lVar2;
}



/* ===== 10016f63  FUN_10016f63  size=29 ===== */

int FUN_10016f63(int param_1)

{
  return (-(uint)(*(int *)(param_1 + 8) != 0) & 0xffff3ef9) + 0x80010108;
}



/* ===== 10016f80  FUN_10016f80  size=26 ===== */

undefined4 FUN_10016f80(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return 0;
}



/* ===== 10016f9a  Invoke  size=58 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::Invoke(long,struct _GUID const &,unsigned long,unsigned short,struct
   tagDISPPARAMS *,struct tagVARIANT *,struct tagEXCEPINFO *,unsigned int *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::Invoke
               (long param_1,_GUID *param_2,ulong param_3,ushort param_4,tagDISPPARAMS *param_5,
               tagVARIANT *param_6,tagEXCEPINFO *param_7,uint *param_8)

{
  long lVar1;
  undefined2 in_stack_00000012;
  
  if (*(int *)(param_1 + 8) == 0) {
    lVar1 = -0x7ffefef8;
  }
  else {
    lVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x18))
                      (*(int **)(param_1 + 8),param_2,param_3,_param_4,param_5,param_6,param_7,
                       param_8);
  }
  return lVar1;
}



/* ===== 10016fd4  GetIDsOfNames  size=49 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::GetIDsOfNames(struct _GUID const &,wchar_t * *,unsigned int,unsigned
   long,long *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::GetIDsOfNames
               (_GUID *param_1,wchar_t **param_2,uint param_3,ulong param_4,long *param_5)

{
  long lVar1;
  
  if (*(int *)param_1->Data4 == 0) {
    lVar1 = -0x7ffefef8;
  }
  else {
    lVar1 = (**(code **)(**(int **)param_1->Data4 + 0x14))
                      (*(int **)param_1->Data4,param_2,param_3,param_4,param_5);
  }
  return lVar1;
}



/* ===== 10017005  GetTypeInfoCount  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::GetTypeInfoCount(unsigned int *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::GetTypeInfoCount(uint *param_1)

{
  long lVar1;
  
  if (param_1[2] == 0) {
    lVar1 = -0x7ffefef8;
  }
  else {
    lVar1 = (**(code **)(*(int *)param_1[2] + 0xc))((int *)param_1[2]);
  }
  return lVar1;
}



/* ===== 1001702a  FUN_1001702a  size=43 ===== */

undefined4 FUN_1001702a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0x80010108;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                      (*(int **)(param_1 + 8),param_2,param_3,param_4);
  }
  return uVar1;
}



/* ===== 10017055  GetOwner  size=23 ===== */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetOwner(void)const 
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::GetOwner(CWnd *this)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  
  pHVar1 = *(HWND__ **)(this + 0x38);
  if (pHVar1 == (HWND__ *)0x0) {
    pHVar1 = GetParent(*(HWND *)(this + 0x20));
  }
  pCVar2 = FromHandle(pHVar1);
  return pCVar2;
}



/* ===== 1001706c  AppendChar  size=47 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleStringT<wchar_t,0>::AppendChar(wchar_t)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
ATL::CSimpleStringT<wchar_t,0>::AppendChar(CSimpleStringT<wchar_t,0> *this,wchar_t param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)this + -0xc);
  iVar1 = iVar2 + 1;
  iVar3 = FID_conflict_PrepareWrite(this,iVar1);
  *(wchar_t *)(iVar3 + iVar2 * 2) = param_1;
  FUN_10001f40(this,iVar1);
  return;
}



/* ===== 1001709b  FID_conflict:`scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CReflectorWnd::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall CSocketWnd::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  CWnd::~CWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 100170bc  FID_conflict:GetWindowTextA  size=74 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: void __thiscall CWnd::GetWindowTextA(class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)const 
    public: void __thiscall CWnd::GetWindowTextW(class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)const 
   
   Library: Visual Studio 2008 Release */

int FID_conflict_GetWindowTextA(HWND hWnd,LPSTR lpString,int nMaxCount)

{
  int iVar1;
  LPWSTR lpString_00;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x50) == 0) {
    iVar1 = GetWindowTextLengthW(*(HWND *)(in_ECX + 0x20));
    iVar2 = iVar1 + 1;
    lpString_00 = (LPWSTR)GetBufferSetLength(hWnd,iVar1);
    GetWindowTextW(*(HWND *)(in_ECX + 0x20),lpString_00,iVar2);
    iVar2 = FUN_10004220(hWnd,0xffffffff);
    return iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x10017100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x50) + 0x8c))();
  return iVar2;
}



/* ===== 10017148  OnCompareItem  size=44 ===== */

/* Library Function - Single Match
    protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::OnCompareItem(CWnd *this,int param_1,tagCOMPAREITEMSTRUCT *param_2)

{
  int iVar1;
  
  iVar1 = ReflectLastMsg(*(HWND__ **)(param_2 + 8),(long *)&param_2);
  if (iVar1 == 0) {
    param_2 = (tagCOMPAREITEMSTRUCT *)Default(this);
  }
  return (int)param_2;
}



/* ===== 10017174  OnDeleteItem  size=37 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDeleteItem(int,struct tagDELETEITEMSTRUCT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::OnDeleteItem(CWnd *this,int param_1,tagDELETEITEMSTRUCT *param_2)

{
  int iVar1;
  
  iVar1 = ReflectLastMsg(*(HWND__ **)(param_2 + 0xc),(long *)0x0);
  if (iVar1 == 0) {
    Default(this);
  }
  return;
}



/* ===== 10017199  AfxHtmlHelp  size=128 ===== */

/* Library Function - Multiple Matches With Same Base Name
    struct HWND__ * __stdcall AfxHtmlHelp(struct HWND__ *,char const *,unsigned int,unsigned long)
    struct HWND__ * __stdcall AfxHtmlHelp(struct HWND__ *,wchar_t const *,unsigned int,unsigned
   long)
   
   Library: Visual Studio 2008 Release */

undefined4 AfxHtmlHelp(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CNoTrackObject *pCVar1;
  HINSTANCE__ *hModule;
  undefined4 uVar2;
  FARPROC pFVar3;
  
  AfxLockGlobals(0xc);
  pCVar1 = CProcessLocalObject::GetData
                     ((CProcessLocalObject *)&DAT_1006a068,(_func_CNoTrackObject_ptr *)&LAB_10016589
                     );
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*(int *)(pCVar1 + 8) == 0) {
    hModule = AfxCtxLoadLibraryA("hhctrl.ocx");
    *(HINSTANCE__ **)(pCVar1 + 4) = hModule;
    if (hModule != (HINSTANCE__ *)0x0) {
      pFVar3 = GetProcAddress(hModule,"HtmlHelpW");
      *(FARPROC *)(pCVar1 + 8) = pFVar3;
      if (pFVar3 != (FARPROC)0x0) goto LAB_100171fe;
      FreeLibrary(*(HMODULE *)(pCVar1 + 4));
      *(undefined4 *)(pCVar1 + 4) = 0;
    }
    uVar2 = 0;
  }
  else {
LAB_100171fe:
    AfxUnlockGlobals(0xc);
    uVar2 = (**(code **)(pCVar1 + 8))(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}



/* ===== 10017219  OnCommand  size=153 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CWnd::OnCommand(unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::OnCommand(CWnd *this,uint param_1,long param_2)

{
  CNoTrackObject *pCVar1;
  int iVar2;
  uint uVar3;
  CTestCmdUI local_30 [4];
  uint local_2c;
  int local_8;
  
  uVar3 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_2 == 0) {
    if (uVar3 == 0) {
      return 0;
    }
    CTestCmdUI::CTestCmdUI(local_30);
    local_2c = uVar3;
    (**(code **)(*(int *)this + 0xc))(uVar3,0xffffffff,local_30,0);
    if (local_8 != 0) {
      param_1 = 0;
LAB_1001729e:
      iVar2 = (**(code **)(*(int *)this + 0xc))(uVar3,param_1,0,0);
      return iVar2;
    }
  }
  else {
    pCVar1 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)&DAT_1006a0a4,
                        (_func_CNoTrackObject_ptr *)&LAB_100146aa);
    if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    if ((*(int *)(pCVar1 + 0x13c) != *(int *)(this + 0x20)) &&
       (iVar2 = ReflectLastMsg((HWND__ *)param_2,(long *)0x0), iVar2 == 0)) {
      if (uVar3 == 0) {
        return 0;
      }
      goto LAB_1001729e;
    }
  }
  return 1;
}



/* ===== 100172b2  OnNotify  size=130 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CWnd::OnNotify(unsigned int,long,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::OnNotify(CWnd *this,uint param_1,long param_2,long *param_3)

{
  HWND hWnd;
  uint uVar1;
  CNoTrackObject *pCVar2;
  int iVar3;
  long *local_10;
  long local_c;
  int local_8;
  
  hWnd = *(HWND *)param_2;
  local_8 = GetDlgCtrlID(hWnd);
  uVar1 = *(uint *)(param_2 + 8);
  pCVar2 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar2 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if ((*(int *)(pCVar2 + 0x13c) != *(int *)(this + 0x20)) &&
     (iVar3 = ReflectLastMsg(hWnd,param_3), iVar3 == 0)) {
    local_10 = param_3;
    local_c = param_2;
    iVar3 = (**(code **)(*(int *)this + 0xc))(local_8,uVar1 & 0xffff | 0x4e0000,&local_10,0);
    return iVar3;
  }
  return 1;
}



/* ===== 10017334  AfxGetParentOwner  size=74 ===== */

/* Library Function - Single Match
    struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HWND__ * AfxGetParentOwner(HWND__ *param_1)

{
  CWnd *pCVar1;
  uint uVar2;
  HWND__ *pHVar3;
  
  pCVar1 = CWnd::FromHandlePermanent(param_1);
  if (pCVar1 == (CWnd *)0x0) {
    uVar2 = GetWindowLongW(param_1,-0x10);
    if ((uVar2 & 0x40000000) == 0) {
      pHVar3 = GetWindow(param_1,4);
    }
    else {
      pHVar3 = GetParent(param_1);
    }
  }
  else {
    pCVar1 = CWnd::GetOwner(pCVar1);
    pHVar3 = (HWND__ *)0x0;
    if (pCVar1 != (CWnd *)0x0) {
      pHVar3 = *(HWND__ **)(pCVar1 + 0x20);
    }
  }
  return pHVar3;
}



/* ===== 1001737e  GetTopLevelParent  size=40 ===== */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const 
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::GetTopLevelParent(CWnd *this)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  
  if ((this != (CWnd *)0x0) &&
     (pHVar1 = *(HWND__ **)(this + 0x20), *(HWND__ **)(this + 0x20) != (HWND__ *)0x0)) {
    do {
      pHVar3 = pHVar1;
      pHVar1 = AfxGetParentOwner(pHVar3);
    } while (pHVar1 != (HWND__ *)0x0);
    pCVar2 = FromHandle(pHVar3);
    return pCVar2;
  }
  return (CWnd *)0x0;
}



/* ===== 100173ee  OnDevModeChange  size=80 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDevModeChange(wchar_t *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::OnDevModeChange(CWnd *this,wchar_t *param_1)

{
  CWinApp *this_00;
  AFX_MODULE_STATE *pAVar1;
  ulong uVar2;
  tagMSG *ptVar3;
  
  pAVar1 = AfxGetModuleState();
  this_00 = *(CWinApp **)(pAVar1 + 4);
  if ((this_00 != (CWinApp *)0x0) && (*(CWnd **)(this_00 + 0x20) == this)) {
    CWinApp::DevModeChange(this_00,param_1);
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    ptVar3 = GetCurrentMessage();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x20),ptVar3->message,ptVar3->wParam,ptVar3->lParam,1,1);
  }
  return;
}



/* ===== 10017489  operator+=  size=29 ===== */

/* Library Function - Single Match
    public: class ATL::CSimpleStringT<wchar_t,0> & __thiscall
   ATL::CSimpleStringT<wchar_t,0>::operator+=(char)
   
   Library: Visual Studio 2008 Release */

CSimpleStringT<wchar_t,0> * __thiscall
ATL::CSimpleStringT<wchar_t,0>::operator+=(CSimpleStringT<wchar_t,0> *this,char param_1)

{
  AppendChar(this,(short)param_1);
  return this;
}



/* ===== 100174a6  CMFCComObject<ATL::CAccessibleProxy>  size=45 ===== */

/* Library Function - Single Match
    public: __thiscall CMFCComObject<class ATL::CAccessibleProxy>::CMFCComObject<class
   ATL::CAccessibleProxy>(void *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

CMFCComObject<ATL::CAccessibleProxy> * __thiscall
CMFCComObject<ATL::CAccessibleProxy>::CMFCComObject<ATL::CAccessibleProxy>
          (CMFCComObject<ATL::CAccessibleProxy> *this,void *param_1)

{
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 4) = vftable;
  *(undefined ***)(this + 0x10) = vftable;
  AfxOleLockApp();
  return this;
}



/* ===== 100174d3  _InlineIsEqualGUID  size=50 ===== */

/* Library Function - Single Match
    _InlineIsEqualGUID
   
   Library: Visual Studio 2008 Release */

undefined4 __cdecl _InlineIsEqualGUID(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}



/* ===== 10017505  FUN_10017505  size=5 ===== */

undefined4 FUN_10017505(void)

{
  return 0;
}



/* ===== 1001750a  FUN_1001750a  size=8 ===== */

undefined4 FUN_1001750a(void)

{
  return 0x80004001;
}



/* ===== 10017512  FUN_10017512  size=21 ===== */

undefined4 __fastcall FUN_10017512(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),0);
  return uVar1;
}



/* ===== 10017527  InlineIsEqualUnknown  size=48 ===== */

/* Library Function - Single Match
    int __stdcall ATL::InlineIsEqualUnknown(struct _GUID const &)
   
   Library: Visual Studio 2008 Release */

int ATL::InlineIsEqualUnknown(_GUID *param_1)

{
  int iVar1;
  
  if ((((param_1->Data1 == 0) &&
       (iVar1._0_2_ = param_1->Data2, iVar1._2_2_ = param_1->Data3, iVar1 == 0)) &&
      (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 10017557  AtlInternalQueryInterface  size=163 ===== */

/* Library Function - Single Match
    long __stdcall ATL::AtlInternalQueryInterface(void *,struct ATL::_ATL_INTMAP_ENTRY const
   *,struct _GUID const &,void * *)
   
   Library: Visual Studio 2008 Release */

long ATL::AtlInternalQueryInterface
               (void *param_1,_ATL_INTMAP_ENTRY *param_2,_GUID *param_3,void **param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_1 == (void *)0x0) || (param_2 == (_ATL_INTMAP_ENTRY *)0x0)) {
    lVar2 = -0x7ff8ffa9;
  }
  else if (param_4 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_4 = (void *)0x0;
    iVar3 = InlineIsEqualUnknown(param_3);
    if (iVar3 == 0) {
      for (; pcVar1 = *(code **)(param_2 + 8), pcVar1 != (code *)0x0; param_2 = param_2 + 0xc) {
        piVar4 = *(int **)param_2;
        if ((piVar4 == (int *)0x0) ||
           (iVar3 = _InlineIsEqualGUID(piVar4,(int *)param_3), iVar3 != 0)) {
          if (pcVar1 == (code *)0x1) goto LAB_1001758d;
          iVar3 = (*pcVar1)(param_1,param_3,param_4,*(undefined4 *)(param_2 + 4));
          if (iVar3 == 0) {
            return 0;
          }
          if ((piVar4 != (int *)0x0) && (iVar3 < 0)) {
            return iVar3;
          }
        }
      }
      lVar2 = -0x7fffbffe;
    }
    else {
LAB_1001758d:
      piVar4 = (int *)(*(int *)(param_2 + 4) + (int)param_1);
      (**(code **)(*piVar4 + 4))(piVar4);
      *param_4 = piVar4;
      lVar2 = 0;
    }
  }
  return lVar2;
}



/* ===== 100175fa  _InternalQueryInterface  size=26 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CAccessibleProxy::_InternalQueryInterface(struct _GUID const &,void
   * *)
   
   Library: Visual Studio 2008 Release */

long __thiscall
ATL::CAccessibleProxy::_InternalQueryInterface(CAccessibleProxy *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface(this,(_ATL_INTMAP_ENTRY *)&PTR_DAT_1003c1d0,param_1,param_2);
  return lVar1;
}



/* ===== 10017614  FUN_10017614  size=37 ===== */

void __fastcall FUN_10017614(undefined4 *param_1)

{
  *param_1 = CMFCComObject<ATL::CAccessibleProxy>::vftable;
  param_1[1] = CMFCComObject<ATL::CAccessibleProxy>::vftable;
  param_1[4] = CMFCComObject<ATL::CAccessibleProxy>::vftable;
  param_1[5] = 0xc0000001;
  FUN_10017512((int)param_1);
  FUN_1001f8d7();
  return;
}



/* ===== 10017639  FUN_10017639  size=18 ===== */

undefined4 FUN_10017639(int param_1)

{
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return *(undefined4 *)(param_1 + 0x14);
}



/* ===== 1001764b  Release  size=35 ===== */

/* Library Function - Single Match
    public: virtual unsigned long __stdcall CMFCComObject<class
   ATL::CAccessibleProxy>::Release(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong CMFCComObject<ATL::CAccessibleProxy>::Release(void)

{
  int *piVar1;
  ulong uVar2;
  int *in_stack_00000004;
  
  piVar1 = in_stack_00000004 + 5;
  *piVar1 = *piVar1 + -1;
  uVar2 = in_stack_00000004[5];
  if ((*piVar1 == 0) && (in_stack_00000004 != (int *)0x0)) {
    (**(code **)(*in_stack_00000004 + 0x70))(1);
  }
  return uVar2;
}



/* ===== 1001766e  QueryInterface  size=23 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface(struct
   _GUID const &,void * *)
   
   Library: Visual Studio 2008 Release */

long CMFCComObject<ATL::CAccessibleProxy>::QueryInterface(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = ATL::CAccessibleProxy::_InternalQueryInterface
                    ((CAccessibleProxy *)param_1,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}



/* ===== 10017685  FUN_10017685  size=33 ===== */

undefined4 * __thiscall FUN_10017685(void *this,byte param_1)

{
  FUN_10017614(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 100176a6  FUN_100176a6  size=10 ===== */

void FUN_100176a6(void)

{
  CMFCComObject<ATL::CAccessibleProxy>::Release();
  return;
}



/* ===== 100176b0  FUN_100176b0  size=10 ===== */

void FUN_100176b0(int param_1,void **param_2)

{
  CMFCComObject<ATL::CAccessibleProxy>::QueryInterface((_GUID *)(param_1 + -4),param_2);
  return;
}



/* ===== 100176ba  FUN_100176ba  size=10 ===== */

void FUN_100176ba(int param_1)

{
  FUN_10017639(param_1 + -0x10);
  return;
}



/* ===== 100176c4  FUN_100176c4  size=10 ===== */

void FUN_100176c4(int param_1,void **param_2)

{
  CMFCComObject<ATL::CAccessibleProxy>::QueryInterface((_GUID *)(param_1 + -0x10),param_2);
  return;
}



/* ===== 100176ce  FUN_100176ce  size=10 ===== */

void FUN_100176ce(void)

{
  CMFCComObject<ATL::CAccessibleProxy>::Release();
  return;
}



/* ===== 100176d8  FUN_100176d8  size=10 ===== */

void FUN_100176d8(int param_1)

{
  FUN_10017639(param_1 + -4);
  return;
}



/* ===== 100176e2  _AfxHandleActivate  size=120 ===== */

/* Library Function - Single Match
    void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)
   
   Library: Visual Studio 2008 Release */

void _AfxHandleActivate(CWnd *param_1,uint param_2,CWnd *param_3)

{
  ulong uVar1;
  CWnd *pCVar2;
  BOOL BVar3;
  CWnd *pCVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = CWnd::GetExStyle(param_1);
  if ((((uVar1 & 0x40000000) == 0) &&
      (pCVar2 = CWnd::GetTopLevelParent(param_1), pCVar2 != (CWnd *)0x0)) &&
     ((param_3 == (CWnd *)0x0 ||
      ((BVar3 = IsWindow(*(HWND *)(param_3 + 0x20)), BVar3 == 0 ||
       (pCVar4 = CWnd::GetTopLevelParent(param_3), pCVar2 != pCVar4)))))) {
    local_c = *(undefined4 *)(param_1 + 0x20);
    if (param_3 == (CWnd *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = *(undefined4 *)(param_3 + 0x20);
    }
    SendMessageW(*(HWND *)(pCVar2 + 0x20),0x36e,param_2,(LPARAM)&local_c);
  }
  return;
}



/* ===== 1001775a  _AfxHandleSetCursor  size=120 ===== */

/* Library Function - Single Match
    int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int _AfxHandleSetCursor(CWnd *param_1,uint param_2,uint param_3)

{
  CWnd *pCVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  int iVar4;
  
  if (((param_2 == 0xfffffffe) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))
      ) && (pCVar1 = CWnd::GetTopLevelParent(param_1), pCVar1 != (CWnd *)0x0)) {
    pHVar2 = GetLastActivePopup(*(HWND *)(pCVar1 + 0x20));
    pCVar1 = CWnd::FromHandle(pHVar2);
    if (pCVar1 != (CWnd *)0x0) {
      pHVar2 = GetForegroundWindow();
      pCVar3 = CWnd::FromHandle(pHVar2);
      if ((pCVar1 != pCVar3) && (iVar4 = CWnd::IsWindowEnabled(pCVar1), iVar4 != 0)) {
        SetForegroundWindow(*(HWND *)(pCVar1 + 0x20));
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 100178e4  Catch@100178e4  size=59 ===== */

undefined1 * Catch_100178e4(void)

{
  long lVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + 0x14);
  lVar1 = AfxProcessWndProcException
                    (*(CException **)(unaff_EBP + -0x1c),(tagMSG *)(unaff_EBP + -0x4c));
  *(long *)(unaff_EBP + -0x14) = lVar1;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_10019dcd(*(int **)(unaff_EBP + -0x1c));
  }
  return &LAB_10017858;
}



/* ===== 10017b3f  AfxHookWindowCreate  size=90 ===== */

/* Library Function - Single Match
    void __stdcall AfxHookWindowCreate(class CWnd *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxHookWindowCreate(CWnd *param_1)

{
  CNoTrackObject *pCVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*(CWnd **)(pCVar1 + 0x14) != param_1) {
    if (*(int *)(pCVar1 + 0x28) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExW(5,(HOOKPROC)&LAB_1001791f,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(pCVar1 + 0x28) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_10019e9d();
      }
    }
    *(CWnd **)(pCVar1 + 0x14) = param_1;
  }
  return;
}



/* ===== 10017b99  CreateEx  size=223 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::CreateEx(unsigned long,wchar_t const *,wchar_t const
   *,unsigned long,int,int,int,int,struct HWND__ *,struct HMENU__ *,void *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CWnd::CreateEx(CWnd *this,ulong param_1,wchar_t *param_2,wchar_t *param_3,ulong param_4,int param_5,
              int param_6,int param_7,int param_8,HWND__ *param_9,HMENU__ *param_10,void *param_11)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  uint uVar3;
  HWND pHVar4;
  void *local_34;
  HINSTANCE local_30;
  HMENU__ *local_2c;
  HWND__ *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  ulong local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  ulong local_8;
  
  if (param_3 != (wchar_t *)0x0) {
    iVar1 = AfxIsValidString(param_3,-1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
  }
  local_8 = param_1;
  local_c = param_2;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_10 = param_3;
  local_2c = param_10;
  pAVar2 = AfxGetModuleState();
  local_30 = *(HINSTANCE *)(pAVar2 + 8);
  local_34 = param_11;
  iVar1 = (**(code **)(*(int *)this + 100))(&local_34);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x11c))();
    uVar3 = 0;
  }
  else {
    AfxHookWindowCreate(this);
    pHVar4 = FID_conflict_AfxCtxCreateWindowExW
                       (local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                        local_28,local_2c,local_30,local_34);
    iVar1 = AfxUnhookWindowCreate();
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 0x11c))();
    }
    uVar3 = (uint)(pHVar4 != (HWND)0x0);
  }
  return uVar3;
}



/* ===== 10017c78  PrepareForHelp  size=126 ===== */

/* Library Function - Single Match
    public: void __thiscall CWnd::PrepareForHelp(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::PrepareForHelp(CWnd *this)

{
  int iVar1;
  CWnd *pCVar2;
  HWND hWnd;
  
  iVar1 = (**(code **)(*(int *)this + 0x128))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x188))();
  }
  SendMessageW(*(HWND *)(this + 0x20),0x1f,0,0);
  SendMessageToDescendants(*(HWND__ **)(this + 0x20),0x1f,0,0,1,1);
  pCVar2 = GetTopLevelParent(this);
  if (pCVar2 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  SendMessageW(*(HWND *)(pCVar2 + 0x20),0x1f,0,0);
  SendMessageToDescendants(*(HWND__ **)(pCVar2 + 0x20),0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageW(hWnd,0x1f,0,0);
  }
  return;
}



/* ===== 10017cf6  OnWndMsg  size=1474 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    protected: virtual int __thiscall CWnd::OnWndMsg(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::OnWndMsg(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  undefined4 uVar1;
  int iVar2;
  CWnd *pCVar3;
  int *piVar4;
  void *pvVar5;
  CWnd *pCVar6;
  uint uVar7;
  uint uVar8;
  CWnd *pCVar9;
  uint uVar10;
  CMenu *pCVar11;
  AFX_MSGMAP_ENTRY *pAVar12;
  code *pcVar13;
  short sVar14;
  short sVar15;
  CWnd local_80 [32];
  HWND__ *local_60;
  void *local_30;
  CDC local_2c [4];
  undefined4 local_28;
  uint *local_1c;
  undefined4 local_18;
  int local_14 [3];
  uint local_8;
  undefined4 uStack_4;
  
  pCVar6 = (CWnd *)param_3;
  uStack_4 = 0x70;
  local_14[0] = 0;
  local_18 = 0x7fffffff;
  local_8 = 0;
  if (param_1 == 0x111) {
    iVar2 = (**(code **)(*(int *)this + 0xf0))(param_2,param_3);
    if (iVar2 == 0) goto LAB_10017f06;
    goto LAB_10017d34;
  }
  if (param_1 == 0x4e) {
    if (*(int *)param_3 == 0) goto LAB_10017f06;
    iVar2 = (**(code **)(*(int *)this + 0xf4))(param_2,param_3,local_14);
LAB_10017d62:
    if (iVar2 == 0) {
LAB_10017f06:
      local_8 = 0xffffffff;
      CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
      return 0;
    }
    goto switchD_10017ea9_caseD_39;
  }
  if (param_1 == 6) {
    pCVar3 = FromHandle((HWND__ *)param_3);
    _AfxHandleActivate(this,param_2,pCVar3);
  }
  sVar14 = (short)param_3;
  if ((param_1 == 0x20) &&
     (iVar2 = _AfxHandleSetCursor(this,(int)sVar14,(uint)param_3 >> 0x10), iVar2 != 0))
  goto LAB_10017d34;
  if ((((*(int *)(this + 0x4c) != 0) && (0 < *(int *)(*(int *)(this + 0x4c) + 0x74))) &&
      ((((0x1ff < param_1 && (param_1 < 0x20a)) || ((0xff < param_1 && (param_1 < 0x110)))) ||
       (param_1 - 0x281 < 0x11)))) &&
     (iVar2 = (**(code **)(**(int **)(this + 0x4c) + 0x94))(param_1,param_2,param_3,local_14),
     iVar2 != 0)) goto switchD_10017ea9_caseD_39;
  piVar4 = (int *)(**(code **)(*(int *)this + 0x28))();
  CInternalGlobalLock::Lock((CInternalGlobalLock *)&local_18,7);
  iVar2 = (((uint)piVar4 ^ param_1) & 0x1ff) * 0xc;
  local_1c = (uint *)(&DAT_100686d8 + iVar2);
  if ((param_1 != *local_1c) || (piVar4 != *(int **)(&DAT_100686e0 + iVar2))) {
    *local_1c = param_1;
    *(int **)(&DAT_100686e0 + iVar2) = piVar4;
    for (; *piVar4 != 0; piVar4 = (int *)(*(code *)*piVar4)()) {
      if (param_1 < 0xc000) {
        param_3 = (long)AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)piVar4[1],param_1,0,0);
        if ((AFX_MSGMAP_ENTRY *)param_3 != (AFX_MSGMAP_ENTRY *)0x0) {
          local_1c[1] = param_3;
          CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
          goto LAB_10017e94;
        }
      }
      else {
        pAVar12 = (AFX_MSGMAP_ENTRY *)piVar4[1];
        while (param_3 = (long)AfxFindMessageEntry(pAVar12,0xc000,0,0),
              (AFX_MSGMAP_ENTRY *)param_3 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(uint **)(param_3 + 0x10) == param_1) {
            local_1c[1] = param_3;
            CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
            goto LAB_1001828a;
          }
          pAVar12 = (AFX_MSGMAP_ENTRY *)(param_3 + 0x18);
        }
      }
    }
    local_1c[1] = 0;
    CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
    goto LAB_10017f06;
  }
  param_3 = *(long *)(&DAT_100686dc + iVar2);
  CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
  if ((AFX_MSGMAP_ENTRY *)param_3 == (AFX_MSGMAP_ENTRY *)0x0) goto LAB_10017f06;
  if (0xbfff < param_1) {
LAB_1001828a:
    pcVar13 = *(code **)(param_3 + 0x14);
switchD_10017ea9_caseD_e:
    goto LAB_10018291;
  }
LAB_10017e94:
  pcVar13 = *(code **)(param_3 + 0x14);
  sVar15 = (short)((uint)pCVar6 >> 0x10);
  pCVar3 = pCVar6;
  switch(*(int *)(param_3 + 0x10)) {
  case 1:
    param_2 = ::FromHandle((void *)param_2);
    goto LAB_10017f35;
  case 2:
  case 3:
  case 4:
  case 0x1b:
  case 0x1c:
    goto LAB_10017f35;
  case 5:
  case 0xc:
    pCVar11 = (CMenu *)((uint)pCVar6 >> 0x10);
    pCVar6 = (CWnd *)((uint)pCVar6 & 0xffff);
    pCVar3 = FromHandle((HWND__ *)param_2);
    goto LAB_10017f6a;
  case 6:
  case 0x47:
    param_2 = (uint)FromHandle((HWND__ *)param_2);
    goto LAB_10018291;
  case 7:
  case 0xd:
  case 0x4a:
    param_2 = (uint)pCVar6;
LAB_10017f35:
    local_14[0] = (*pcVar13)(param_2);
    break;
  case 8:
    FUN_1001e541((undefined4 *)local_2c);
    local_28 = *(undefined4 *)((int)pCVar6 + 4);
    local_8._0_1_ = 1;
    CWnd(local_80);
    local_60 = *(HWND__ **)pCVar6;
    uVar1 = *(undefined4 *)((int)pCVar6 + 8);
    local_8 = CONCAT31(local_8._1_3_,2);
    pCVar6 = FromHandlePermanent(local_60);
    if (pCVar6 == (CWnd *)0x0) {
      if ((*(int *)(this + 0x4c) != 0) &&
         (pvVar5 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(*(int *)(this + 0x4c) + 0x24),local_60)
         , pvVar5 != (void *)0x0)) {
        local_30 = pvVar5;
      }
      pCVar6 = local_80;
    }
    local_14[0] = (*pcVar13)(local_2c,pCVar6,uVar1);
    local_28 = 0;
    local_60 = (HWND__ *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    ~CWnd(local_80);
    goto LAB_10017fef;
  case 9:
    FUN_1001e541((undefined4 *)local_2c);
    local_28 = *(undefined4 *)((int)pCVar6 + 4);
    local_8 = CONCAT31(local_8._1_3_,3);
    local_14[0] = (*pcVar13)(local_2c,*(undefined4 *)((int)pCVar6 + 8));
    local_28 = 0;
LAB_10017fef:
    local_8 = local_8 & 0xffffff00;
    CDC::~CDC(local_2c);
    break;
  case 10:
    pCVar11 = (CMenu *)(param_2 >> 0x10);
    pCVar6 = FromHandle((HWND__ *)pCVar6);
    goto LAB_10018033;
  case 0xb:
    pCVar6 = (CWnd *)(param_2 >> 0x10);
    param_2 = param_2 & 0xffff;
    goto LAB_10018291;
  case 0xe:
  case 0x2f:
  case 0x4f:
    goto switchD_10017ea9_caseD_e;
  case 0xf:
    pCVar11 = CMenu::FromHandle((HMENU__ *)pCVar6);
    pCVar6 = (CWnd *)(param_2 >> 0x10);
LAB_10018033:
    pCVar3 = (CWnd *)(param_2 & 0xffff);
LAB_10017f6a:
    local_14[0] = (*pcVar13)(pCVar3,pCVar6,pCVar11);
    break;
  case 0x10:
  case 0x12:
  case 0x15:
  case 0x1e:
  case 0x2d:
  case 0x32:
  case 0x4c:
  case 0x53:
    goto LAB_10018276;
  case 0x11:
  case 0x14:
  case 0x54:
    pCVar6 = (CWnd *)param_2;
    goto LAB_1001805f;
  case 0x13:
    (*pcVar13)();
    break;
  case 0x16:
    pCVar3 = (CWnd *)(param_2 >> 0x10);
    param_2 = param_2 & 0xffff;
    goto LAB_10018276;
  case 0x17:
    param_2 = (uint)sVar14;
    pCVar3 = (CWnd *)(int)sVar15;
    goto LAB_10018276;
  case 0x18:
  case 0x19:
    pCVar9 = (CWnd *)((uint)pCVar6 >> 0x10);
    pCVar3 = (CWnd *)((uint)pCVar6 & 0xffff);
    goto LAB_1001809b;
  case 0x1a:
    pCVar3 = FromHandle((HWND__ *)pCVar6);
    goto LAB_10018276;
  case 0x1d:
  case 0x28:
  case 0x31:
    local_14[0] = (*pcVar13)();
    break;
  case 0x1f:
    pCVar9 = FromHandle((HWND__ *)param_2);
    pCVar3 = FromHandle((HWND__ *)pCVar6);
    param_2 = (uint)((CWnd *)*(int *)(this + 0x20) == pCVar6);
    goto LAB_1001809b;
  case 0x20:
    pCVar6 = (CWnd *)::FromHandle((void *)param_2);
    goto LAB_1001805f;
  case 0x21:
    pCVar6 = (CWnd *)CMenu::FromHandle((HMENU__ *)param_2);
    goto LAB_1001805f;
  case 0x22:
    pCVar9 = (CWnd *)(int)sVar15;
    pCVar3 = (CWnd *)(int)sVar14;
    param_2 = (uint)CMenu::FromHandle((HMENU__ *)param_2);
    goto LAB_1001809b;
  case 0x23:
    goto LAB_100180ec;
  case 0x24:
    param_2 = (uint)pCVar6;
LAB_100180ec:
    pCVar6 = FromHandle((HWND__ *)param_2);
    goto LAB_1001805f;
  case 0x25:
    pCVar9 = (CWnd *)((uint)pCVar6 >> 0x10);
    pCVar3 = (CWnd *)((uint)pCVar6 & 0xffff);
    goto LAB_100180ff;
  case 0x26:
    pCVar3 = (CWnd *)(int)sVar14;
    pCVar9 = (CWnd *)(int)sVar15;
LAB_100180ff:
    param_2 = (uint)FromHandle((HWND__ *)param_2);
    goto LAB_1001809b;
  case 0x27:
    param_2 = (uint)FromHandle((HWND__ *)param_2);
    pCVar3 = pCVar6;
    goto LAB_10018276;
  case 0x29:
    pCVar9 = (CWnd *)(param_2 >> 0x10);
    pCVar3 = FromHandle((HWND__ *)pCVar6);
    goto LAB_10018131;
  case 0x2a:
  case 0x2b:
    pCVar11 = (CMenu *)(int)(short)param_2;
    pCVar3 = (CWnd *)(int)(short)(param_2 >> 0x10);
    param_2 = (uint)pCVar11;
    if (*(int *)(param_3 + 0x10) == 0x2a) {
      pCVar9 = FromHandle((HWND__ *)pCVar6);
      goto LAB_1001809b;
    }
    goto LAB_10018276;
  case 0x2c:
  case 0x33:
LAB_1001805f:
    (*pcVar13)(pCVar6);
    break;
  case 0x2e:
  case 0x36:
  case 0x52:
    (*pcVar13)(param_2,pCVar6);
    goto LAB_10017d34;
  case 0x30:
  case 0x46:
    param_2 = (uint)sVar14;
    pCVar6 = (CWnd *)(int)sVar15;
    goto LAB_10018291;
  case 0x34:
    pCVar3 = (CWnd *)(param_2 >> 0x10);
    pCVar9 = pCVar6;
LAB_10018131:
    param_2 = param_2 & 0xffff;
    goto LAB_1001809b;
  case 0x35:
    pCVar3 = (CWnd *)(int)sVar14;
    pCVar9 = (CWnd *)(int)sVar15;
LAB_1001809b:
    (*pcVar13)(param_2,pCVar3,pCVar9);
    break;
  case 0x37:
    iVar2 = (*pcVar13)(param_2 & 0xffff,param_2 >> 0x10,(int)sVar14,(int)sVar15);
    local_14[0] = iVar2;
    goto LAB_10017d62;
  case 0x38:
    (*pcVar13)(param_2 & 0xffff,param_2 >> 0x10,(int)sVar14,(int)sVar15);
    break;
  case 0x45:
    local_14[0] = (*pcVar13)();
    if (local_14[0] != 0) goto LAB_10017f06;
    break;
  case 0x48:
    pCVar3 = (CWnd *)CMenu::FromHandle((HMENU__ *)pCVar6);
    goto LAB_10018276;
  case 0x49:
    pCVar6 = (CWnd *)CMenu::FromHandle((HMENU__ *)pCVar6);
LAB_10018291:
    local_14[0] = (*pcVar13)(param_2,pCVar6);
    break;
  case 0x4b:
    param_2 = (uint)CMenu::FromHandle((HMENU__ *)param_2);
    pCVar3 = pCVar6;
    goto LAB_10018276;
  case 0x4d:
    uVar10 = (uint)pCVar6 & 0xffff;
    uVar7 = (uint)pCVar6 >> 0x10 & 0xf000;
    uVar8 = (uint)pCVar6 >> 0x10 & 0xfff;
    param_2 = (uint)FromHandle((HWND__ *)param_2);
    goto LAB_10018230;
  case 0x4e:
    param_2 = param_2 & 0xff;
LAB_10018276:
    (*pcVar13)(param_2,pCVar3);
    break;
  case 0x50:
    uVar7 = (uint)sVar14;
    uVar10 = (uint)sVar15;
    uVar8 = param_2 >> 0x10;
    param_2 = param_2 & 0xffff;
    goto LAB_10018230;
  case 0x51:
    uVar7 = (uint)sVar14;
    uVar10 = (uint)sVar15;
    uVar8 = param_2 >> 0x10;
LAB_10018230:
    (*pcVar13)(param_2,uVar8,uVar7,uVar10);
LAB_10017d34:
    local_14[0] = 1;
  }
switchD_10017ea9_caseD_39:
  if (param_4 != (long *)0x0) {
    *param_4 = local_14[0];
  }
  local_8 = 0xffffffff;
  CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
  return 1;
}



/* ===== 1001840a  ReflectChildNotify  size=231 ===== */

/* Library Function - Single Match
    protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CWnd::ReflectChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined1 local_10 [4];
  long *local_c;
  long local_8;
  
  if (param_1 < 0x112) {
    if (param_1 == 0x111) {
      iVar1 = CCmdTarget::OnCmdMsg
                        ((CCmdTarget *)this,0,param_2 >> 0x10 | 0xbd110000,(void *)0x0,
                         (AFX_CMDHANDLERINFO *)0x0);
      if (iVar1 == 0) {
        return 0;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = 1;
        return 1;
      }
      return 1;
    }
    if (0x2a < param_1) {
      if ((param_1 < 0x30) || (param_1 == 0x39)) goto LAB_100184a0;
      if (param_1 == 0x4e) {
        local_c = param_4;
        local_8 = param_3;
        iVar1 = CCmdTarget::OnCmdMsg
                          ((CCmdTarget *)this,0,*(uint *)(param_3 + 8) & 0xffff | 0xbc4e0000,
                           &local_c,(AFX_CMDHANDLERINFO *)0x0);
        return iVar1;
      }
    }
  }
  else if ((0x113 < param_1) && ((param_1 < 0x116 || (param_1 == 0x210)))) {
LAB_100184a0:
    iVar1 = OnWndMsg(this,param_1 + 0xbc00,param_2,param_3,param_4);
    return iVar1;
  }
  if (param_1 - 0x132 < 7) {
    local_8 = param_1 - 0x132;
    local_c = (long *)param_2;
    iVar1 = OnWndMsg(this,0xbc19,0,(long)local_10,param_4);
    if (*param_4 != 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ===== 1001851d  FUN_1001851d  size=73 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 FUN_1001851d(undefined4 *param_1)

{
  CMFCComObject<ATL::CAccessibleProxy> *this;
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x80004003;
  }
  *param_1 = 0;
  this = FUN_10012606(0x18);
  if (this != (CMFCComObject<ATL::CAccessibleProxy> *)0x0) {
    CMFCComObject<ATL::CAccessibleProxy>::CMFCComObject<ATL::CAccessibleProxy>(this,(void *)0x0);
    uVar1 = FUN_1001857b();
    return uVar1;
  }
  uVar1 = FUN_1001857b();
  return uVar1;
}



/* ===== 10018566  Catch@10018566  size=14 ===== */

undefined * Catch_10018566(void)

{
  int unaff_EBP;
  
  FUN_10019dcd(*(int **)(unaff_EBP + -0x20));
  return &DAT_10018574;
}



/* ===== 1001857b  FUN_1001857b  size=20 ===== */

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 FUN_1001857b(void)

{
  int in_EAX;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (in_EAX != unaff_EDI) {
    *(int *)(unaff_EBP + -0x14) = unaff_EDI;
  }
  *unaff_ESI = in_EAX;
  return *(undefined4 *)(unaff_EBP + -0x14);
}



/* ===== 1001858f  ~CWaitCursor  size=38 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: __thiscall CWaitCursor::~CWaitCursor(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWaitCursor::~CWaitCursor(CWaitCursor *this)

{
  AfxGetModuleState();
  FUN_100194a9();
  FUN_100243db();
  return;
}



/* ===== 100185b5  Catch@100185b5  size=167 ===== */

undefined4 Catch_100185b5(void)

{
  int *piVar1;
  wchar_t *pwVar2;
  int iVar3;
  int unaff_EBP;
  
  FUN_10004270((int *)(unaff_EBP + -0x418));
  piVar1 = *(int **)(unaff_EBP + -0x41c);
  iVar3 = *piVar1;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iVar3 = (**(code **)(iVar3 + 0xc))(unaff_EBP + -0x414,0x200,0);
  if (iVar3 == 0) {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)");
  }
  else {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)\n%s");
  }
  pwVar2 = *(wchar_t **)(unaff_EBP + -0x418);
  AfxMessageBox(pwVar2,0,0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002080((undefined4 *)(pwVar2 + -8));
  (**(code **)(*piVar1 + 4))(1);
  return 0x100185af;
}



/* ===== 1001865c  FID_conflict:WinHelpW  size=112 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual void __thiscall CWnd::WinHelpA(unsigned long,unsigned int)
    public: virtual void __thiscall CWnd::WinHelpW(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict_WinHelpW(HWND hWndMain,LPCWSTR lpszHelp,UINT uCommand,ULONG_PTR dwData)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  CWnd *pCVar3;
  BOOL BVar4;
  BOOL extraout_EAX;
  CWnd *in_ECX;
  undefined4 *puVar5;
  undefined4 uStackY_34;
  
  pAVar2 = AfxGetModuleState();
  iVar1 = *(int *)(pAVar2 + 4);
  CWaitCursor::CWaitCursor((CWaitCursor *)((int)&hWndMain + 3));
  CWnd::PrepareForHelp(in_ECX);
  pCVar3 = CWnd::GetTopLevelParent(in_ECX);
  if (pCVar3 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  puVar5 = &uStackY_34;
  uStackY_34 = 0x100186a7;
  BVar4 = WinHelpW(*(HWND *)(pCVar3 + 0x20),*(LPCWSTR *)(iVar1 + 100),(UINT)lpszHelp,
                   (ULONG_PTR)hWndMain);
  if (BVar4 == 0) {
    puVar5[-1] = 0xffffffff;
    puVar5[-2] = 0;
    puVar5[-3] = 0xf107;
    puVar5[-4] = 0x100186b8;
    AfxMessageBox(puVar5[-3],puVar5[-2],puVar5[-1]);
  }
  puVar5[-1] = 0x100186c4;
  CWaitCursor::~CWaitCursor((CWaitCursor *)((int)&hWndMain + 3));
  puVar5[-1] = 0x100186c9;
  return extraout_EAX;
}



/* ===== 100186cc  FID_conflict:HtmlHelpA  size=111 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual void __thiscall CWnd::HtmlHelpA(unsigned long,unsigned int)
    public: virtual void __thiscall CWnd::HtmlHelpW(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall FID_conflict_HtmlHelpA(void *this,undefined4 param_1,undefined4 param_2)

{
  AFX_MODULE_STATE *pAVar1;
  CWnd *pCVar2;
  int iVar3;
  
  pAVar1 = AfxGetModuleState();
  iVar3 = *(int *)(pAVar1 + 4);
  CWaitCursor::CWaitCursor((CWaitCursor *)((int)&param_1 + 3));
  CWnd::PrepareForHelp(this);
  pCVar2 = CWnd::GetTopLevelParent(this);
  if (pCVar2 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  iVar3 = AfxHtmlHelp(*(undefined4 *)(pCVar2 + 0x20),*(undefined4 *)(iVar3 + 100),param_2,param_1);
  if (iVar3 == 0) {
    AfxMessageBox(0xf107,0,0xffffffff);
  }
  CWaitCursor::~CWaitCursor((CWaitCursor *)((int)&param_1 + 3));
  return;
}



/* ===== 1001873b  FUN_1001873b  size=6 ===== */

undefined * FUN_1001873b(void)

{
  return &DAT_1003c2ac;
}



/* ===== 10018741  OnChildNotify  size=73 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CWnd::OnChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::OnChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  
  if (*(int *)(this + 0x50) != 0) {
    lVar1 = SendMessageA(this,param_1 + 0x2000,param_2,param_3);
    if ((6 < param_1 - 0x132) || (iVar2 = 0, lVar1 != 0)) {
      if (param_4 != (long *)0x0) {
        *param_4 = lVar1;
      }
      iVar2 = 1;
    }
    return iVar2;
  }
  iVar2 = ReflectChildNotify(this,param_1,param_2,param_3,param_4);
  return iVar2;
}



/* ===== 1001878a  CreateAccessibleProxy  size=186 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x1001881d) */
/* Library Function - Single Match
    public: virtual long __thiscall CWnd::CreateAccessibleProxy(unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

long __thiscall CWnd::CreateAccessibleProxy(CWnd *this,uint param_1,long param_2,long *param_3)

{
  long lVar1;
  LRESULT LVar2;
  int iVar3;
  IAccessibleProxy **local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10018796;
  iVar3 = -0x7fffbffb;
  if ((param_2 == -4) && (iVar3 = (**(code **)(*(int *)this + 0x90))(), -1 < iVar3)) {
    if (*(LPUNKNOWN *)(this + 0x2c) == (LPUNKNOWN)0x0) {
      iVar3 = FUN_1001851d(local_14);
      if (-1 < iVar3) {
        local_8 = 0;
        lVar1 = CMFCComObject<ATL::CAccessibleProxy>::QueryInterface<IAccessibleProxy>(local_14[0]);
        if (-1 < lVar1) {
          *(undefined4 *)(this + 0x2c) = 0;
          (**(code **)(iRam00000000 + 0xc))(0,this + 0x30,this + 0x34);
          LVar2 = LresultFromObject((IID *)&DAT_1003c0a4,param_1,*(LPUNKNOWN *)(this + 0x2c));
          *param_3 = LVar2;
        }
        iVar3 = 0;
      }
    }
    else {
      LVar2 = LresultFromObject((IID *)&DAT_1003c0a4,param_1,*(LPUNKNOWN *)(this + 0x2c));
      *param_3 = LVar2;
      iVar3 = 0;
    }
  }
  return iVar3;
}



/* ===== 10018844  AfxRegisterClass  size=124 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    int __stdcall AfxRegisterClass(struct tagWNDCLASSA *)
   
   Library: Visual Studio 2008 Release */

int AfxRegisterClass(tagWNDCLASSA *param_1)

{
  BOOL BVar1;
  uint uVar2;
  AFX_MODULE_STATE *pAVar3;
  tagWNDCLASSW local_3c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x10018850;
  BVar1 = FID_conflict_AfxCtxGetClassInfoW
                    (*(HINSTANCE *)(param_1 + 0x10),*(LPCWSTR *)(param_1 + 0x24),&local_3c);
  if (BVar1 == 0) {
    uVar2 = FID_conflict_AfxCtxRegisterClassA((WNDCLASSW *)param_1);
    if ((short)uVar2 == 0) {
      return 0;
    }
    pAVar3 = AfxGetModuleState();
    if (pAVar3[0x14] != (AFX_MODULE_STATE)0x0) {
      AfxLockGlobals(1);
      local_8 = 0;
      pAVar3 = AfxGetModuleState();
      FID_conflict_operator__
                ((CSimpleStringT<wchar_t,0> *)(pAVar3 + 0x34),*(short **)(param_1 + 0x24));
      ATL::CSimpleStringT<wchar_t,0>::operator+=((CSimpleStringT<wchar_t,0> *)(pAVar3 + 0x34),'\n');
      local_8 = 0xffffffff;
      AfxUnlockGlobals(1);
    }
  }
  return 1;
}



/* ===== 100188c0  Catch@100188c0  size=16 ===== */

void Catch_100188c0(void)

{
  AfxUnlockGlobals(1);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}



/* ===== 100188d1  ExecuteDlgInit  size=301 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::ExecuteDlgInit(void *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::ExecuteDlgInit(CWnd *this,void *param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  UINT Msg;
  LRESULT LVar4;
  int iVar5;
  ushort *puVar6;
  void **ppvVar7;
  undefined4 local_34;
  void *local_30 [8];
  int local_10;
  CWnd *local_c;
  int local_8;
  
  local_8 = 1;
  puVar6 = param_1;
  local_c = this;
  if (param_1 != (void *)0x0) {
    do {
      uVar1 = *puVar6;
      if (uVar1 == 0) break;
      uVar2 = puVar6[1];
      Msg = (UINT)uVar2;
      local_10 = *(int *)(puVar6 + 2);
      puVar6 = puVar6 + 4;
      if (uVar2 == 0x1234) {
LAB_10018948:
        ppvVar7 = local_30;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *ppvVar7 = (void *)0x0;
          ppvVar7 = ppvVar7 + 1;
        }
        local_30[0] = (void *)0xffffffff;
        local_34 = 1;
        FUN_10001c80(&param_1,(short *)puVar6);
        local_30[1] = param_1;
        LVar4 = SendDlgItemMessageW(*(HWND *)(local_c + 0x20),(uint)uVar1,0x40b,0,(LPARAM)&local_34)
        ;
        if (LVar4 == -1) {
          local_8 = 0;
        }
        FUN_10002080((undefined4 *)((int)param_1 + -0x10));
      }
      else if (uVar2 == 0x401) {
        Msg = 0x180;
LAB_100189b1:
        LVar4 = SendDlgItemMessageA(*(HWND *)(local_c + 0x20),(uint)uVar1,Msg,0,(LPARAM)puVar6);
        if (LVar4 == -1) {
          local_8 = 0;
        }
      }
      else {
        if (uVar2 == 0x403) {
          Msg = 0x143;
        }
        sVar3 = (short)Msg;
        if (sVar3 == 0x40b) goto LAB_10018948;
        if ((sVar3 == 0x180) || (sVar3 == 0x143)) goto LAB_100189b1;
      }
      puVar6 = (ushort *)((int)puVar6 + local_10);
    } while (local_8 != 0);
    if (local_8 == 0) {
      return 0;
    }
  }
  SendMessageToDescendants(*(HWND__ **)(local_c + 0x20),0x364,0,0,0,0);
  return local_8;
}



/* ===== 100189fe  _AfxRegisterWithIcon  size=68 ===== */

/* Library Function - Single Match
    int __stdcall _AfxRegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int _AfxRegisterWithIcon(tagWNDCLASSA *param_1,char *param_2,uint param_3)

{
  AFX_MODULE_STATE *pAVar1;
  HICON pHVar2;
  int iVar3;
  
  *(char **)(param_1 + 0x24) = param_2;
  pAVar1 = AfxGetModuleState();
  pHVar2 = LoadIconW(*(HINSTANCE *)(pAVar1 + 0xc),(LPCWSTR)(param_3 & 0xffff));
  *(HICON *)(param_1 + 0x14) = pHVar2;
  if (pHVar2 == (HICON)0x0) {
    pHVar2 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f00);
    *(HICON *)(param_1 + 0x14) = pHVar2;
  }
  iVar3 = AfxRegisterClass(param_1);
  return iVar3;
}



/* ===== 10018a42  AfxEndDeferRegisterClass  size=754 ===== */

/* Library Function - Single Match
    int __stdcall AfxEndDeferRegisterClass(long)
   
   Library: Visual Studio 2008 Release */

int AfxEndDeferRegisterClass(long param_1)

{
  uint uVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  uint uVar4;
  uint local_38;
  code *local_34;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  wchar_t *local_14;
  undefined4 local_10;
  undefined4 local_c;
  AFX_MODULE_STATE *local_8;
  
  local_8 = AfxGetModuleState();
  param_1 = param_1 & ~*(uint *)(local_8 + 0x18);
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    _memset(&local_38,0,0x28);
    local_34 = DefWindowProcW_exref;
    pAVar2 = AfxGetModuleState();
    local_28 = *(undefined4 *)(pAVar2 + 8);
    local_20 = DAT_1006a578;
    local_10 = 8;
    if ((param_1 & 1U) != 0) {
      local_38 = 0xb;
      local_14 = L"AfxWnd90su";
      iVar3 = AfxRegisterClass((tagWNDCLASSA *)&local_38);
      if (iVar3 != 0) {
        uVar1 = 1;
      }
    }
    if ((param_1 & 0x20U) != 0) {
      local_38 = local_38 | 0x8b;
      local_14 = L"AfxOleControl90su";
      iVar3 = AfxRegisterClass((tagWNDCLASSA *)&local_38);
      if (iVar3 != 0) {
        uVar1 = uVar1 | 0x20;
      }
    }
    if ((param_1 & 2U) != 0) {
      local_38 = 0;
      local_14 = L"AfxControlBar90su";
      local_1c = 0x10;
      iVar3 = AfxRegisterClass((tagWNDCLASSA *)&local_38);
      if (iVar3 != 0) {
        uVar1 = uVar1 | 2;
      }
    }
    if ((param_1 & 4U) != 0) {
      local_38 = 8;
      local_1c = 0;
      iVar3 = _AfxRegisterWithIcon((tagWNDCLASSA *)&local_38,(char *)L"AfxMDIFrame90su",0x7a01);
      if (iVar3 != 0) {
        uVar1 = uVar1 | 4;
      }
    }
    if ((param_1 & 8U) != 0) {
      local_38 = 0xb;
      local_1c = 6;
      iVar3 = _AfxRegisterWithIcon((tagWNDCLASSA *)&local_38,(char *)L"AfxFrameOrView90su",0x7a02);
      if (iVar3 != 0) {
        uVar1 = uVar1 | 8;
      }
    }
    if ((param_1 & 0x10U) != 0) {
      local_c = 0xff;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x3fc0);
      uVar1 = uVar1 | uVar4;
      param_1 = param_1 & 0xffffc03f;
    }
    if ((param_1 & 0x40U) != 0) {
      local_c = 0x10;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x40);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x80U) != 0) {
      local_c = 2;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x80);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x100U) != 0) {
      local_c = 8;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x100);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x200U) != 0) {
      local_c = 0x20;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x200);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x400U) != 0) {
      local_c = 1;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x400);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x800U) != 0) {
      local_c = 0x40;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x800);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x1000U) != 0) {
      local_c = 4;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x1000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x2000U) != 0) {
      local_c = 0x80;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x2000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x4000U) != 0) {
      local_c = 0x800;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x4000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x8000U) != 0) {
      local_c = 0x400;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x8000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x10000U) != 0) {
      local_c = 0x200;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x10000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x20000U) != 0) {
      local_c = 0x100;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x20000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x40000U) != 0) {
      local_c = 0x8000;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x40000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x80000U) != 0) {
      local_c = 0x1000;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x80000);
      uVar1 = uVar1 | uVar4;
    }
    *(uint *)(local_8 + 0x18) = *(uint *)(local_8 + 0x18) | uVar1;
    if ((*(uint *)(local_8 + 0x18) & 0x3fc0) == 0x3fc0) {
      *(uint *)(local_8 + 0x18) = *(uint *)(local_8 + 0x18) | 0x10;
      uVar1 = uVar1 | 0x10;
    }
    uVar1 = (uint)((uVar1 & param_1) == param_1);
  }
  return uVar1;
}



/* ===== 10018d34  PreCreateWindow  size=37 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CWnd::PreCreateWindow(struct tagCREATESTRUCTA &)
    public: virtual int __thiscall CWnd::PreCreateWindow(struct tagCREATESTRUCTW &)
   
   Library: Visual Studio 2008 Release */

undefined4 PreCreateWindow(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    AfxEndDeferRegisterClass(1);
    *(wchar_t **)(param_1 + 0x28) = L"AfxWnd90su";
  }
  return 1;
}



/* ===== 10018d59  ExecuteDlgInit  size=106 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::ExecuteDlgInit(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::ExecuteDlgInit(CWnd *this,wchar_t *param_1)

{
  HMODULE hModule;
  AFX_MODULE_STATE *pAVar1;
  HRSRC hResInfo;
  int iVar2;
  HGLOBAL hResData;
  LPVOID pvVar3;
  
  hResData = (HGLOBAL)0x0;
  pvVar3 = (void *)0x0;
  if (param_1 != (wchar_t *)0x0) {
    pAVar1 = AfxGetModuleState();
    hModule = *(HMODULE *)(pAVar1 + 0xc);
    hResInfo = FindResourceW(hModule,param_1,(LPCWSTR)0xf0);
    if (hResInfo != (HRSRC)0x0) {
      hResData = LoadResource(hModule,hResInfo);
      if (hResData == (HGLOBAL)0x0) {
        return 0;
      }
      pvVar3 = LockResource(hResData);
    }
  }
  iVar2 = ExecuteDlgInit(this,pvVar3);
  if ((pvVar3 != (void *)0x0) && (hResData != (HGLOBAL)0x0)) {
    FreeResource(hResData);
  }
  return iVar2;
}



/* ===== 10018dc3  tcsncpy_s  size=33 ===== */

/* Library Function - Single Match
    int __cdecl ATL::Checked::tcsncpy_s(wchar_t *,unsigned int,wchar_t const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl ATL::Checked::tcsncpy_s(wchar_t *param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  errno_t eVar1;
  int iVar2;
  
  eVar1 = _wcsncpy_s(param_1,param_2,param_3,param_4);
  iVar2 = FUN_10001ab0(eVar1);
  return iVar2;
}



/* ===== 10018de4  FUN_10018de4  size=14 ===== */

void __fastcall FUN_10018de4(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10018def. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x58))();
  return;
}



/* ===== 10018df2  GetControlUnknown  size=12 ===== */

/* Library Function - Single Match
    public: struct IUnknown * __thiscall CWnd::GetControlUnknown(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

IUnknown * __thiscall CWnd::GetControlUnknown(CWnd *this)

{
  if (*(int *)(this + 0x50) == 0) {
    return (IUnknown *)0x0;
  }
  return *(IUnknown **)(*(int *)(this + 0x50) + 0x50);
}



/* ===== 10018dfe  FUN_10018dfe  size=29 ===== */

undefined4 __fastcall FUN_10018dfe(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x10018e0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x98))();
    return uVar1;
  }
  return 0;
}



/* ===== 10018e1b  GetOleControlSite  size=26 ===== */

/* Library Function - Single Match
    public: class COleControlSite * __thiscall CWnd::GetOleControlSite(unsigned int)const 
   
   Library: Visual Studio 2008 Release */

COleControlSite * __thiscall CWnd::GetOleControlSite(CWnd *this,uint param_1)

{
  COleControlSite *pCVar1;
  
  if (*(int *)(this + 0x4c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x10018e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pCVar1 = (COleControlSite *)(**(code **)(**(int **)(this + 0x4c) + 0x54))();
    return pCVar1;
  }
  return (COleControlSite *)0x0;
}



/* ===== 10018e35  GetDlgItem  size=42 ===== */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetDlgItem(int)const 
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::GetDlgItem(CWnd *this,int param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
  if (*(int *)(this + 0x4c) == 0) {
    pHVar1 = ::GetDlgItem(*(HWND *)(this + 0x20),param_1);
    pCVar2 = FromHandle(pHVar1);
    return pCVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x10018e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar2 = (CWnd *)(**(code **)(**(int **)(this + 0x4c) + 0x74))();
  return pCVar2;
}



/* ===== 10018e5f  GetDlgItem  size=41 ===== */

/* Library Function - Single Match
    public: void __thiscall CWnd::GetDlgItem(int,struct HWND__ * *)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::GetDlgItem(CWnd *this,int param_1,HWND__ **param_2)

{
  HWND pHVar1;
  
  if (*(int *)(this + 0x4c) == 0) {
    pHVar1 = ::GetDlgItem(*(HWND *)(this + 0x20),param_1);
    *param_2 = pHVar1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10018e85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x4c) + 0x70))();
  return;
}



/* ===== 10018e88  FID_conflict:IsDialogMessageW  size=55 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CWnd::IsDialogMessageA(struct tagMSG *)
    public: int __thiscall CWnd::IsDialogMessageW(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict_IsDialogMessageW(HWND hDlg,LPMSG lpMsg)

{
  AFX_MODULE_STATE *pAVar1;
  BOOL BVar2;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x3c) & 0x100) == 0) {
    BVar2 = IsDialogMessageW(*(HWND *)(in_ECX + 0x20),(LPMSG)hDlg);
  }
  else {
    pAVar1 = AfxGetModuleState();
    BVar2 = (**(code **)(**(int **)(pAVar1 + 0x3c) + 0x28))();
  }
  return BVar2;
}



/* ===== 10018ebf  GetExStyle  size=26 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    uVar1 = GetWindowLongW(*(HWND *)(this + 0x20),-0x10);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10018ed6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x50) + 0x78))();
  return uVar1;
}



/* ===== 10018ed9  GetExStyle  size=26 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 2008 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    uVar1 = GetWindowLongW(*(HWND *)(this + 0x20),-0x14);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10018ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x50) + 0x7c))();
  return uVar1;
}



/* ===== 10018ef3  ModifyStyleEx  size=44 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::ModifyStyleEx(unsigned long,unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::ModifyStyleEx(CWnd *this,ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    iVar1 = FID_conflict_ModifyStyleEx(*(HWND__ **)(this + 0x20),param_1,param_2,param_3);
    return iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10018f19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(**(int **)(this + 0x50) + 0x84))();
  return iVar1;
}



/* ===== 10018f1f  FUN_10018f1f  size=71 ===== */

void __thiscall FUN_10018f1f(void *this,LPCWSTR param_1)

{
  BOOL BVar1;
  
  if (this == (void *)0x0) {
LAB_10018f2b:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  BVar1 = IsWindow(*(HWND *)((int)this + 0x20));
  if (BVar1 == 0) {
    if (*(int *)((int)this + 0x50) == 0) goto LAB_10018f2b;
  }
  else if (*(int *)((int)this + 0x50) == 0) {
    SetWindowTextW(*(HWND *)((int)this + 0x20),param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10018f49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)((int)this + 0x50) + 0x88))();
  return;
}



/* ===== 10018f66  ShowWindow  size=39 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::ShowWindow(int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::ShowWindow(CWnd *this,int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int *)(this + 0x50) == 0) {
    BVar1 = ::ShowWindow(*(HWND *)(this + 0x20),param_1);
    return BVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10018f87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x50) + 0xa0))();
  return iVar2;
}



/* ===== 10018f8d  IsWindowEnabled  size=27 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::IsWindowEnabled(void)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::IsWindowEnabled(CWnd *this)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int *)(this + 0x50) == 0) {
    BVar1 = ::IsWindowEnabled(*(HWND *)(this + 0x20));
    return BVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10018fa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x50) + 0xa4))();
  return iVar2;
}



/* ===== 10018fa8  EnableWindow  size=39 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::EnableWindow(int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::EnableWindow(CWnd *this,int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int *)(this + 0x50) == 0) {
    BVar1 = ::EnableWindow(*(HWND *)(this + 0x20),param_1);
    return BVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10018fc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x50) + 0xa8))();
  return iVar2;
}



/* ===== 10018ff0  AttachControlSite  size=41 ===== */

/* Library Function - Single Match
    public: void __thiscall CWnd::AttachControlSite(class CWnd *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::AttachControlSite(CWnd *this,CWnd *param_1,uint param_2)

{
  if ((*(int *)(this + 0x50) == 0) && (*(int *)(param_1 + 0x4c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x9c))(this,param_2);
  }
  return;
}



/* ===== 10019019  SetWindowPos  size=62 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CWnd::SetWindowPos(CWnd *this,CWnd *param_1,int param_2,int param_3,int param_4,int param_5,
                  uint param_6)

{
  HWND hWndInsertAfter;
  BOOL BVar1;
  int iVar2;
  
  if (*(int *)(this + 0x50) == 0) {
    hWndInsertAfter = (HWND)0x0;
    if (param_1 != (CWnd *)0x0) {
      hWndInsertAfter = *(HWND *)(param_1 + 0x20);
    }
    BVar1 = ::SetWindowPos(*(HWND *)(this + 0x20),hWndInsertAfter,param_2,param_3,param_4,param_5,
                           param_6);
    return BVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10019051. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x50) + 0x9c))();
  return iVar2;
}



/* ===== 10019057  AttachControlSite  size=68 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::AttachControlSite(class CHandleMap *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::AttachControlSite(CWnd *this,CHandleMap *param_1)

{
  HWND pHVar1;
  void *pvVar2;
  
  if ((this != (CWnd *)0x0) && (*(int *)(this + 0x50) == 0)) {
    pHVar1 = GetParent(*(HWND *)(this + 0x20));
    pvVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(param_1 + 0x1c),pHVar1);
    if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + 0x4c) != 0)) {
      (**(code **)(**(int **)((int)pvVar2 + 0x4c) + 0x9c))(this,0);
    }
  }
  return;
}



/* ===== 1001909b  FID_conflict:GetWindowTextW  size=115 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CWnd::GetWindowTextA(char *,int)const 
    public: int __thiscall CWnd::GetWindowTextW(wchar_t *,int)const 
   
   Library: Visual Studio 2008 Release */

int FID_conflict_GetWindowTextW(HWND hWnd,LPWSTR lpString,int nMaxCount)

{
  int iVar1;
  int in_ECX;
  wchar_t *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x100190a7;
  if (*(int *)(in_ECX + 0x50) == 0) {
    iVar1 = GetWindowTextW(*(HWND *)(in_ECX + 0x20),(LPWSTR)hWnd,(int)lpString);
  }
  else {
    FUN_10004270((int *)local_14);
    local_8 = 0;
    (**(code **)(**(int **)(in_ECX + 0x50) + 0x8c))(local_14);
    ATL::Checked::tcsncpy_s((wchar_t *)hWnd,(uint)lpString,local_14[0],0xffffffff);
    iVar1 = lstrlenW((LPCWSTR)hWnd);
    FUN_10002080((undefined4 *)(local_14[0] + -8));
  }
  return iVar1;
}



/* ===== 1001910e  _IsEqualGUID  size=28 ===== */

/* Library Function - Single Match
    _IsEqualGUID
   
   Library: Visual Studio 2008 Release */

bool __cdecl _IsEqualGUID(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = _memcmp(param_1,param_2,0x10);
  return (bool)('\x01' - (iVar1 != 0));
}



/* ===== 1001912a  _AfxDispatchCmdMsg  size=263 ===== */

/* Library Function - Single Match
    int __stdcall _AfxDispatchCmdMsg(class CCmdTarget *,unsigned int,int,void (__thiscall
   CCmdTarget::*)(void),void *,unsigned int,struct AFX_CMDHANDLERINFO *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int _AfxDispatchCmdMsg(CCmdTarget *param_1,uint param_2,int param_3,_func_void *param_4,
                      void *param_5,uint param_6,AFX_CMDHANDLERINFO *param_7)

{
  uint uVar1;
  
  if (param_1 == (CCmdTarget *)0x0) {
LAB_10019136:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  uVar1 = 1;
  if (param_7 != (AFX_CMDHANDLERINFO *)0x0) {
    *(CCmdTarget **)param_7 = param_1;
    *(_func_void **)(param_7 + 4) = param_4;
    return 1;
  }
  switch(param_6) {
  case 0x39:
    (*param_4)();
    break;
  case 0x3a:
    uVar1 = (*param_4)();
    break;
  case 0x3b:
    param_5 = (void *)param_2;
    goto LAB_1001917f;
  case 0x3c:
    param_5 = (void *)param_2;
    goto LAB_10019220;
  case 0x3d:
    if (param_5 == (void *)0x0) goto LAB_10019136;
    (*param_4)(*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x3e:
    if (param_5 == (void *)0x0) goto LAB_10019136;
    uVar1 = (*param_4)(*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x3f:
    if (param_5 == (void *)0x0) goto LAB_10019136;
    (*param_4)(param_2,*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x40:
    if (param_5 == (void *)0x0) goto LAB_10019136;
    uVar1 = (*param_4)(param_2,*(undefined4 *)((int)param_5 + 4),*(undefined4 *)param_5);
    break;
  case 0x41:
    if (param_5 == (void *)0x0) goto LAB_10019136;
    (*param_4)(param_5);
    goto LAB_100191f3;
  case 0x42:
    if (param_5 == (void *)0x0) goto LAB_10019136;
    (*param_4)(param_5,param_2);
LAB_100191f3:
    uVar1 = (uint)(*(int *)((int)param_5 + 0x1c) == 0);
    *(undefined4 *)((int)param_5 + 0x1c) = 0;
    break;
  case 0x43:
LAB_1001917f:
    (*param_4)(param_5);
    break;
  case 0x44:
LAB_10019220:
    uVar1 = (*param_4)(param_5);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 10019262  OnCmdMsg  size=286 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CCmdTarget::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall
CCmdTarget::OnCmdMsg
          (CCmdTarget *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  void *pvVar1;
  bool bVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined3 extraout_var;
  uint uVar6;
  int *piVar7;
  AFX_MSGMAP_ENTRY *pAVar8;
  uint uVar9;
  
  if (param_2 == -2) {
    pAVar3 = AfxGetModuleState();
    if (*(int *)(pAVar3 + 0x3c) != 0) {
      pAVar3 = AfxGetModuleState();
      iVar4 = (**(code **)(**(int **)(pAVar3 + 0x3c) + 4))(this,param_1,param_3,param_4);
      return iVar4;
    }
LAB_1001927d:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (param_2 == -3) {
    param_2 = 0;
    if (param_3 != (void *)0x0) {
      pvVar1 = *(void **)((int)param_3 + 0x30);
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))();
      do {
        if (puVar5 == (undefined4 *)0x0) {
          return param_2;
        }
        if (param_2 != 0) {
          return param_2;
        }
        piVar7 = (int *)puVar5[1];
        while (((piVar7[1] != 0 && (piVar7[2] != 0)) && (param_2 == 0))) {
          if (param_1 == piVar7[1]) {
            if (pvVar1 == (void *)0x0) {
              if (*piVar7 == 0) {
LAB_100192ff:
                *(int *)((int)param_3 + 4) = piVar7[2];
                param_2 = 1;
              }
            }
            else if (((void *)*piVar7 != (void *)0x0) &&
                    (bVar2 = _IsEqualGUID(pvVar1,(void *)*piVar7), CONCAT31(extraout_var,bVar2) != 0
                    )) goto LAB_100192ff;
          }
          piVar7 = piVar7 + 3;
        }
        puVar5 = (undefined4 *)*puVar5;
      } while( true );
    }
    goto LAB_1001927d;
  }
  if (param_2 != -1) {
    uVar6 = param_2 & 0xffff;
    uVar9 = (uint)param_2 >> 0x10;
    param_2 = uVar6;
    if (uVar9 != 0) goto LAB_1001933a;
  }
  uVar9 = 0x111;
LAB_1001933a:
  piVar7 = (int *)(**(code **)(*(int *)this + 0x28))();
  while( true ) {
    if (*piVar7 == 0) {
      return 0;
    }
    pAVar8 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)piVar7[1],uVar9,param_2,param_1);
    if (pAVar8 != (AFX_MSGMAP_ENTRY *)0x0) break;
    piVar7 = (int *)(*(code *)*piVar7)();
  }
  iVar4 = _AfxDispatchCmdMsg(this,param_1,param_2,*(_func_void **)(pAVar8 + 0x14),param_3,
                             *(uint *)(pAVar8 + 0x10),param_4);
  return iVar4;
}



/* ===== 10019380  FUN_10019380  size=6 ===== */

undefined4 FUN_10019380(void)

{
  return 1;
}



/* ===== 10019386  FUN_10019386  size=8 ===== */

undefined4 FUN_10019386(void)

{
  return 0x80029c4a;
}



/* ===== 1001938e  FUN_1001938e  size=6 ===== */

undefined * FUN_1001938e(void)

{
  return &DAT_1003c5e0;
}



/* ===== 10019394  FUN_10019394  size=6 ===== */

undefined * FUN_10019394(void)

{
  return &DAT_1003c618;
}



/* ===== 1001939a  FUN_1001939a  size=6 ===== */

undefined * FUN_1001939a(void)

{
  return &DAT_1003c634;
}



/* ===== 100193a0  OnFinalRelease  size=48 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdTarget::OnFinalRelease(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CCmdTarget::OnFinalRelease(CCmdTarget *this)

{
  CTypeLibCache *this_00;
  
  AfxLockGlobals(0xd);
  this_00 = (CTypeLibCache *)(**(code **)(*(int *)this + 0x20))();
  if (this_00 != (CTypeLibCache *)0x0) {
    CTypeLibCache::Unlock(this_00);
  }
  AfxUnlockGlobals(0xd);
  (**(code **)(*(int *)this + 4))(1);
  return;
}



/* ===== 100193d0  FUN_100193d0  size=6 ===== */

undefined * FUN_100193d0(void)

{
  return &DAT_1003c644;
}



/* ===== 100193d6  FUN_100193d6  size=5 ===== */

undefined4 FUN_100193d6(void)

{
  return 0;
}



/* ===== 100193db  FUN_100193db  size=6 ===== */

undefined * FUN_100193db(void)

{
  return &DAT_1003c658;
}



/* ===== 100193e1  CCmdUI  size=38 ===== */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



/* ===== 10019407  CheckMenuItem  size=24 ===== */

/* Library Function - Single Match
    public: unsigned int __thiscall CMenu::CheckMenuItem(unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __thiscall CMenu::CheckMenuItem(CMenu *this,uint param_1,uint param_2)

{
  DWORD DVar1;
  
  DVar1 = ::CheckMenuItem(*(HMENU *)(this + 4),param_1,param_2);
  return DVar1;
}



/* ===== 1001941f  EnableMenuItem  size=24 ===== */

/* Library Function - Single Match
    public: unsigned int __thiscall CMenu::EnableMenuItem(unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __thiscall CMenu::EnableMenuItem(CMenu *this,uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = ::EnableMenuItem(*(HMENU *)(this + 4),param_1,param_2);
  return uVar1;
}



/* ===== 10019437  FID_conflict:ModifyMenuW  size=30 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CMenu::ModifyMenuA(unsigned int,unsigned int,unsigned int,char const *)
    public: int __thiscall CMenu::ModifyMenuW(unsigned int,unsigned int,unsigned int,wchar_t const
   *)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict_ModifyMenuW
               (HMENU hMnu,UINT uPosition,UINT uFlags,UINT_PTR uIDNewItem,LPCWSTR lpNewItem)

{
  BOOL BVar1;
  int in_ECX;
  
  BVar1 = ModifyMenuW(*(HMENU *)(in_ECX + 4),(UINT)hMnu,uPosition,uFlags,(LPCWSTR)uIDNewItem);
  return BVar1;
}



/* ===== 10019455  CCmdTarget  size=40 ===== */

/* Library Function - Single Match
    public: __thiscall CCmdTarget::CCmdTarget(void)
   
   Library: Visual Studio 2008 Release */

CCmdTarget * __thiscall CCmdTarget::CCmdTarget(CCmdTarget *this)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(AFX_MODULE_STATE **)(this + 0x1c) = pAVar1;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x14) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}



/* ===== 1001947d  ~CCmdTarget  size=23 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CCmdTarget::~CCmdTarget(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall CCmdTarget::~CCmdTarget(CCmdTarget *this)

{
  if (*(int *)(this + 0x10) != 0) {
    (**(code **)(*(int *)(this + 0x10) + 0x1c))();
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* ===== 10019494  FUN_10019494  size=21 ===== */

void FUN_10019494(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  (**(code **)(**(int **)(pAVar1 + 4) + 0x9c))(1);
  return;
}



/* ===== 100194a9  FUN_100194a9  size=21 ===== */

void FUN_100194a9(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  (**(code **)(**(int **)(pAVar1 + 4) + 0x9c))(0xffffffff);
  return;
}



/* ===== 100194be  FUN_100194be  size=6 ===== */

undefined * FUN_100194be(void)

{
  return &DAT_1003c684;
}



/* ===== 100194c4  Enable  size=142 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::Enable(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CCmdUI::Enable(CCmdUI *this,int param_1)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  if (*(CMenu **)(this + 0xc) == (CMenu *)0x0) {
    if (*(int *)(this + 0x14) == 0) goto LAB_100194e3;
    if (param_1 == 0) {
      iVar1 = *(int *)(this + 0x14);
      pHVar2 = GetFocus();
      if (pHVar2 == *(HWND *)(iVar1 + 0x20)) {
        pHVar2 = GetParent(*(HWND *)(iVar1 + 0x20));
        pCVar3 = CWnd::FromHandle(pHVar2);
        SendMessageW(*(HWND *)(pCVar3 + 0x20),0x28,0,0);
      }
    }
    CWnd::EnableWindow(*(CWnd **)(this + 0x14),param_1);
  }
  else {
    if (*(int *)(this + 0x10) != 0) {
      return;
    }
    if (*(uint *)(this + 0x20) <= *(uint *)(this + 8)) {
LAB_100194e3:
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    CMenu::EnableMenuItem
              (*(CMenu **)(this + 0xc),*(uint *)(this + 8),
               (-(uint)(param_1 != 0) & 0xfffffffd) + 3 | 0x400);
  }
  *(undefined4 *)(this + 0x18) = 1;
  return;
}



/* ===== 10019552  SetCheck  size=118 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetCheck(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CCmdUI::SetCheck(CCmdUI *this,int param_1)

{
  uint uVar1;
  
  if (*(CMenu **)(this + 0xc) == (CMenu *)0x0) {
    if (*(int *)(this + 0x14) == 0) {
LAB_1001956f:
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    uVar1 = SendMessageW(*(HWND *)(*(int *)(this + 0x14) + 0x20),0x87,0,0);
    if ((uVar1 & 0x2000) != 0) {
      SendMessageW(*(HWND *)(*(int *)(this + 0x14) + 0x20),0xf1,param_1,0);
    }
  }
  else if (*(int *)(this + 0x10) == 0) {
    if (*(uint *)(this + 0x20) <= *(uint *)(this + 8)) goto LAB_1001956f;
    CMenu::CheckMenuItem
              (*(CMenu **)(this + 0xc),*(uint *)(this + 8),-(uint)(param_1 != 0) & 8 | 0x400);
  }
  return;
}



/* ===== 100195c8  SetText  size=109 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetText(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CCmdUI::SetText(CCmdUI *this,wchar_t *param_1)

{
  UINT UVar1;
  LPCWSTR unaff_EDI;
  
  if (param_1 == (wchar_t *)0x0) {
LAB_100195d6:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*(int *)(this + 0xc) == 0) {
    if (*(int *)(this + 0x14) == 0) goto LAB_100195d6;
    AfxSetWindowText(*(HWND__ **)(*(int *)(this + 0x14) + 0x20),param_1);
  }
  else if (*(int *)(this + 0x10) == 0) {
    UVar1 = GetMenuState(*(HMENU *)(*(int *)(this + 0xc) + 4),*(UINT *)(this + 8),0x400);
    if (*(HMENU *)(this + 0x20) <= *(HMENU *)(this + 8)) goto LAB_100195d6;
    FID_conflict_ModifyMenuW
              (*(HMENU *)(this + 8),UVar1 & 0xfffff6fb | 0x400,*(UINT *)(this + 4),(UINT_PTR)param_1
               ,unaff_EDI);
  }
  return;
}



/* ===== 10019635  _AfxLoadDotBitmap  size=290 ===== */

/* Library Function - Single Match
    void __stdcall _AfxLoadDotBitmap(void)
   
   Library: Visual Studio 2008 Release */

void _AfxLoadDotBitmap(void)

{
  byte bVar1;
  LONG LVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  LVar2 = GetMenuCheckMarkDimensions();
  local_90 = (int)(short)LVar2;
  local_8c = (int)(short)((uint)LVar2 >> 0x10);
  if ((4 < local_90) && (5 < local_8c)) {
    if (0x20 < local_90) {
      local_90 = 0x20;
    }
    iVar6 = local_90 + 0xf >> 4;
    iVar7 = ((local_90 + -4) / 2 + iVar6 * 0x10) - local_90;
    if (0xc < iVar7) {
      iVar7 = 0xc;
    }
    if (0x20 < local_8c) {
      local_8c = 0x20;
    }
    _memset(local_88,0xff,0x80);
    puVar3 = local_88 + (local_8c + -6 >> 1) * iVar6 * 2;
    pbVar4 = &DAT_1003c660;
    local_94 = 5;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      uVar5 = ~((ushort)bVar1 << ((byte)iVar7 & 0x1f));
      *puVar3 = (char)(uVar5 >> 8);
      puVar3[1] = (char)uVar5;
      puVar3 = puVar3 + iVar6 * 2;
      local_94 = local_94 + -1;
    } while (local_94 != 0);
    DAT_1006a588 = CreateBitmap(local_90,local_8c,1,1,local_88);
    if (DAT_1006a588 == (HBITMAP)0x0) {
      DAT_1006a588 = LoadBitmapW((HINSTANCE)0x0,(LPCWSTR)0x7fe3);
    }
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 10019757  SetRadio  size=104 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetRadio(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CCmdUI::SetRadio(CCmdUI *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)(this + 0xc) != 0) && (*(int *)(this + 0x10) == 0)) {
    if (*(uint *)(this + 0x20) <= *(uint *)(this + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    if ((DAT_1006a588 == (HBITMAP)0x0) && (_AfxLoadDotBitmap(), DAT_1006a588 == (HBITMAP)0x0)) {
      return;
    }
    SetMenuItemBitmaps(*(HMENU *)(*(int *)(this + 0xc) + 4),*(UINT *)(this + 8),0x400,(HBITMAP)0x0,
                       DAT_1006a588);
  }
  return;
}



/* ===== 100197bf  PrepareCtrl  size=65 ===== */

/* Library Function - Single Match
    public: struct HWND__ * __thiscall CDataExchange::PrepareCtrl(int)
   
   Library: Visual Studio 2008 Release */

HWND__ * __thiscall CDataExchange::PrepareCtrl(CDataExchange *this,int param_1)

{
  int iVar1;
  COleControlSite *pCVar2;
  
  iVar1 = param_1;
  CWnd::GetDlgItem(*(CWnd **)(this + 4),param_1,(HWND__ **)&param_1);
  if (param_1 == 0) {
    pCVar2 = CWnd::GetOleControlSite(*(CWnd **)(this + 4),iVar1);
    if (pCVar2 == (COleControlSite *)0x0) {
      FUN_10019eb9();
    }
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 8) = iVar1;
  return (HWND__ *)param_1;
}



/* ===== 10019800  Fail  size=81 ===== */

/* Library Function - Single Match
    public: void __thiscall CDataExchange::Fail(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDataExchange::Fail(CDataExchange *this)

{
  CDataExchange *local_8;
  
  local_8 = this;
  if ((*(int *)this != 0) && (*(int *)(this + 8) != 0)) {
    CWnd::GetDlgItem(*(CWnd **)(this + 4),*(int *)(this + 8),(HWND__ **)&local_8);
    if (local_8 != (CDataExchange *)0x0) {
      SetFocus((HWND)local_8);
      if (*(int *)(this + 0xc) != 0) {
        SendMessageW((HWND)local_8,0xb1,0,-1);
      }
    }
  }
  FUN_1001e525();
  return;
}



/* ===== 10019851  DDX_Check  size=101 ===== */

/* Library Function - Single Match
    void __stdcall DDX_Check(class CDataExchange *,int,int &)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void DDX_Check(CDataExchange *param_1,int param_2,int *param_3)

{
  CDataExchange *pCVar1;
  LRESULT LVar2;
  
  pCVar1 = param_1;
  CDataExchange::PrepareCtrl(param_1,param_2);
  CWnd::GetDlgItem(*(CWnd **)(pCVar1 + 4),param_2,(HWND__ **)&param_1);
  if (*(int *)pCVar1 == 0) {
    if ((*param_3 < 0) || (2 < *param_3)) {
      *param_3 = 0;
    }
    SendMessageW((HWND)param_1,0xf1,*param_3,0);
  }
  else {
    LVar2 = SendMessageW((HWND)param_1,0xf0,0,0);
    *param_3 = LVar2;
  }
  return;
}



/* ===== 100198b6  DDX_Control  size=139 ===== */

/* Library Function - Single Match
    void __stdcall DDX_Control(class CDataExchange *,int,class CWnd &)
   
   Library: Visual Studio 2008 Release */

void DDX_Control(CDataExchange *param_1,int param_2,CWnd *param_3)

{
  CWnd *this;
  IUnknown *pIVar1;
  int iVar2;
  COleControlSite *pCVar3;
  HWND pHVar4;
  CWnd *pCVar5;
  
  this = param_3;
  if (*(int *)(param_3 + 0x20) != 0) {
    return;
  }
  pIVar1 = CWnd::GetControlUnknown(param_3);
  if (pIVar1 != (IUnknown *)0x0) {
    return;
  }
  CDataExchange::PrepareCtrl(param_1,param_2);
  CWnd::GetDlgItem(*(CWnd **)(param_1 + 4),param_2,(HWND__ **)&param_3);
  if (param_3 != (CWnd *)0x0) {
    iVar2 = CWnd::SubclassWindow(this,(HWND__ *)param_3);
    if (iVar2 == 0) {
      FUN_10019eb9();
    }
    if (param_3 != (CWnd *)0x0) {
      pCVar5 = *(CWnd **)(param_1 + 4);
      pHVar4 = GetParent(*(HWND *)(this + 0x20));
      if (*(HWND *)(pCVar5 + 0x20) == pHVar4) {
        return;
      }
      param_2 = 0;
      goto LAB_10019933;
    }
  }
  pCVar3 = CWnd::GetOleControlSite(*(CWnd **)(param_1 + 4),param_2);
  if (pCVar3 == (COleControlSite *)0x0) {
    return;
  }
  pCVar5 = *(CWnd **)(param_1 + 4);
LAB_10019933:
  CWnd::AttachControlSite(this,pCVar5,param_2);
  return;
}



/* ===== 10019941  PrepareEditCtrl  size=28 ===== */

/* Library Function - Single Match
    public: struct HWND__ * __thiscall CDataExchange::PrepareEditCtrl(int)
   
   Library: Visual Studio 2008 Release */

HWND__ * __thiscall CDataExchange::PrepareEditCtrl(CDataExchange *this,int param_1)

{
  HWND__ *pHVar1;
  
  pHVar1 = PrepareCtrl(this,param_1);
  *(undefined4 *)(this + 0xc) = 1;
  return pHVar1;
}



/* ===== 1001995d  _Afx_DDX_TextWithFormat  size=218 ===== */

/* Library Function - Single Match
    void __cdecl _Afx_DDX_TextWithFormat(class CDataExchange *,int,wchar_t const *,unsigned int,...)
   
   Library: Visual Studio 2008 Release */

void __cdecl
_Afx_DDX_TextWithFormat(CDataExchange *param_1,int param_2,wchar_t *param_3,uint param_4,...)

{
  undefined4 uVar1;
  HWND__ *hWnd;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_00000014;
  WCHAR local_88 [64];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  hWnd = CDataExchange::PrepareEditCtrl(param_1,param_2);
  uVar1 = in_stack_00000014;
  if (*(int *)param_1 == 0) {
    piVar3 = __errno();
    iVar2 = *piVar3;
    piVar3 = __errno();
    *piVar3 = 0;
    __vsnwprintf_s(local_88,0x40,0x3f,param_3,(va_list)&stack0x00000014);
    piVar3 = __errno();
    if (*piVar3 == 0) {
      piVar3 = __errno();
      *piVar3 = iVar2;
    }
    else {
      piVar3 = __errno();
      ATL::AtlCrtErrorCheck(*piVar3);
    }
    AfxSetWindowText(hWnd,local_88);
  }
  else {
    GetWindowTextW(hWnd,local_88,0x40);
    iVar2 = __snwscanf_s(local_88,0x40,param_3,uVar1);
    if (iVar2 != 1) {
      AfxMessageBox(param_4,0,0xffffffff);
      CDataExchange::Fail(param_1);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 10019a37  DDX_Text  size=49 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __stdcall DDX_Text(class CDataExchange *,int,unsigned int &)
    void __stdcall DDX_Text(class CDataExchange *,int,unsigned long &)
   
   Library: Visual Studio 2008 Release */

void DDX_Text(CDataExchange *param_1,int param_2,undefined4 *param_3)

{
  if (*(int *)param_1 == 0) {
    param_3 = (undefined4 *)*param_3;
  }
  _Afx_DDX_TextWithFormat(param_1,param_2,L"%u",0xf117,param_3);
  return;
}



/* ===== 10019a68  DDX_Text  size=49 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __stdcall DDX_Text(class CDataExchange *,int,unsigned int &)
    void __stdcall DDX_Text(class CDataExchange *,int,unsigned long &)
   
   Library: Visual Studio 2008 Release */

void DDX_Text(CDataExchange *param_1,int param_2,undefined4 *param_3)

{
  if (*(int *)param_1 == 0) {
    param_3 = (undefined4 *)*param_3;
  }
  _Afx_DDX_TextWithFormat(param_1,param_2,L"%lu",0xf117,param_3);
  return;
}



/* ===== 10019a99  _AfxFailMinMaxWithFormat  size=282 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    void __stdcall _AfxFailMinMaxWithFormat(class CDataExchange *,__int64,__int64,wchar_t const
   *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void _AfxFailMinMaxWithFormat
               (CDataExchange *param_1,__int64 param_2,__int64 param_3,wchar_t *param_4,uint param_5
               )

{
  int iVar1;
  int *piVar2;
  undefined4 in_stack_00000008;
  wchar_t *local_118;
  wchar_t local_114 [64];
  wchar_t local_94 [70];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10c;
  local_8 = 0x10019aa8;
  if (*(int *)param_1 != 0) {
    piVar2 = __errno();
    iVar1 = *piVar2;
    piVar2 = __errno();
    *piVar2 = 0;
    __snwprintf_s(local_114,0x40,0x3f,param_3._4_4_,in_stack_00000008,(undefined4)param_2);
    piVar2 = __errno();
    if (*piVar2 == 0) {
      piVar2 = __errno();
      *piVar2 = iVar1;
    }
    else {
      piVar2 = __errno();
      ATL::AtlCrtErrorCheck(*piVar2);
    }
    piVar2 = __errno();
    iVar1 = *piVar2;
    piVar2 = __errno();
    *piVar2 = 0;
    __snwprintf_s(local_94,0x40,0x3f,param_3._4_4_,param_2._4_4_,(undefined4)param_3);
    piVar2 = __errno();
    if (*piVar2 == 0) {
      piVar2 = __errno();
      *piVar2 = iVar1;
    }
    else {
      piVar2 = __errno();
      ATL::AtlCrtErrorCheck(*piVar2);
    }
    FUN_10004270((int *)&local_118);
    local_8 = 0;
    AfxFormatString2((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                     &local_118,(uint)param_4,local_114,local_94);
    AfxMessageBox(local_118,0x30,(uint)param_4);
    ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_118);
    CDataExchange::Fail(param_1);
    FUN_10002080((undefined4 *)(local_118 + -8));
  }
  FUN_100243cc();
  return;
}



/* ===== 10019bb3  FID_conflict:DDV_MinMaxDWord  size=50 ===== */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall DDV_MinMaxDWord(class CDataExchange *,unsigned long,unsigned long,unsigned long)
    void __stdcall DDV_MinMaxUInt(class CDataExchange *,unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

void FID_conflict_DDV_MinMaxDWord(CDataExchange *param_1,uint param_2,uint param_3,uint param_4)

{
  uint unaff_EBP;
  
  if ((param_2 < param_3) || (param_4 < param_2)) {
    _AfxFailMinMaxWithFormat
              (param_1,(ulonglong)param_4 << 0x20,0x1003c6b000000000,(wchar_t *)0xf112,unaff_EBP);
  }
  return;
}



/* ===== 10019be5  DDX_Text  size=84 ===== */

/* Library Function - Single Match
    void __stdcall DDX_Text(class CDataExchange *,int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)
   
   Library: Visual Studio 2008 Release */

void DDX_Text(CDataExchange *param_1,int param_2,
             CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_3)

{
  HWND__ *hWnd;
  int iVar1;
  LPWSTR lpString;
  int nMaxCount;
  
  hWnd = CDataExchange::PrepareEditCtrl(param_1,param_2);
  if (*(int *)param_1 == 0) {
    AfxSetWindowText(hWnd,*(wchar_t **)param_3);
  }
  else {
    iVar1 = GetWindowTextLengthW(hWnd);
    nMaxCount = iVar1 + 1;
    lpString = (LPWSTR)GetBufferSetLength(param_3,iVar1);
    GetWindowTextW(hWnd,lpString,nMaxCount);
    FUN_10004220(param_3,0xffffffff);
  }
  return;
}



/* ===== 10019c39  DDX_CBString  size=148 ===== */

/* Library Function - Single Match
    void __stdcall DDX_CBString(class CDataExchange *,int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)
   
   Library: Visual Studio 2008 Release */

void DDX_CBString(CDataExchange *param_1,int param_2,
                 CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_3)

{
  CDataExchange *pCVar1;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  int iVar3;
  LPWSTR lpString;
  LRESULT LVar4;
  int nMaxCount;
  
  pCVar1 = param_1;
  CDataExchange::PrepareCtrl(param_1,param_2);
  CWnd::GetDlgItem(*(CWnd **)(pCVar1 + 4),param_2,(HWND__ **)&param_1);
  pCVar2 = param_3;
  if (*(int *)pCVar1 == 0) {
    LVar4 = SendMessageW((HWND)param_1,0x14d,0xffffffff,*(LPARAM *)param_3);
    if (LVar4 == -1) {
      AfxSetWindowText((HWND__ *)param_1,*(wchar_t **)pCVar2);
    }
  }
  else {
    iVar3 = GetWindowTextLengthW((HWND)param_1);
    if (iVar3 < 1) {
      lpString = (LPWSTR)FID_conflict_PrepareWrite(param_3,0xff);
      nMaxCount = 0x100;
    }
    else {
      nMaxCount = iVar3 + 1;
      lpString = (LPWSTR)GetBufferSetLength(param_3,iVar3);
    }
    GetWindowTextW((HWND)param_1,lpString,nMaxCount);
    FUN_10004220(param_3,0xffffffff);
  }
  return;
}



/* ===== 10019ccd  FUN_10019ccd  size=6 ===== */

undefined ** FUN_10019ccd(void)

{
  return &PTR_s_COleException_1003c6cc;
}



/* ===== 10019cd3  AtlMultiply<>  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    long __cdecl ATL::AtlMultiply<unsigned int>(unsigned int *,unsigned int,unsigned int)
    long __cdecl ATL::AtlMultiply<unsigned long>(unsigned long *,unsigned long,unsigned long)
   
   Library: Visual Studio 2008 Release */

undefined4 __cdecl AtlMultiply<>(undefined4 *param_1,uint param_2,uint param_3)

{
  if ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) != 0) {
    return 0x80070057;
  }
  *param_1 = (int)((ulonglong)param_2 * (ulonglong)param_3);
  return 0;
}



/* ===== 10019cf7  FUN_10019cf7  size=24 ===== */

undefined4 * __fastcall FUN_10019cf7(undefined4 *param_1)

{
  FUN_10019ef1((int)param_1);
  param_1[2] = 0;
  *param_1 = COleException::vftable;
  return param_1;
}



/* ===== 10019d0f  FUN_10019d0f  size=66 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_10019d0f(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_10012606(0xc);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = FUN_10019cf7(puVar1);
  }
  puVar2[2] = param_1;
  param_1 = puVar2;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_10045e14);
}



/* ===== 10019d52  GetErrorMessage  size=89 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall COleException::GetErrorMessage(wchar_t *,unsigned int,unsigned
   int *)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall
COleException::GetErrorMessage(COleException *this,wchar_t *param_1,uint param_2,uint *param_3)

{
  DWORD DVar1;
  
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  DVar1 = FormatMessageW(0x1100,(LPCVOID)0x0,*(DWORD *)(this + 8),0x800,(LPWSTR)&param_3,0,
                         (va_list *)0x0);
  if (DVar1 != 0) {
    ATL::Checked::tcsncpy_s(param_1,param_2,(wchar_t *)param_3,0xffffffff);
    LocalFree(param_3);
  }
  else {
    *param_1 = L'\0';
  }
  return (uint)(DVar1 != 0);
}



/* ===== 10019dab  FUN_10019dab  size=34 ===== */

undefined4 * __thiscall FUN_10019dab(void *this,byte param_1)

{
  *(undefined ***)this = COleException::vftable;
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10019dcd  FUN_10019dcd  size=14 ===== */

void __fastcall FUN_10019dcd(int *param_1)

{
  if (0 < param_1[1]) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ===== 10019ddb  FUN_10019ddb  size=11 ===== */

void __fastcall FUN_10019ddb(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10019de3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* ===== 10019de6  ReportError  size=116 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CException::ReportError(unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CException::ReportError(CException *this,uint param_1,uint param_2)

{
  int iVar1;
  uint local_40c;
  wchar_t local_408 [512];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  iVar1 = (**(code **)(*(int *)this + 0xc))(local_408,0x200,&local_40c);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      param_2 = 0xf020;
    }
    AfxMessageBox(param_2,param_1,local_40c);
  }
  else {
    AfxMessageBox(local_408,param_1,local_40c);
  }
  iVar1 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar1;
}



/* ===== 10019e5a  FUN_10019e5a  size=6 ===== */

undefined ** FUN_10019e5a(void)

{
  return &PTR_s_CSimpleException_1003c784;
}



/* ===== 10019e60  FUN_10019e60  size=6 ===== */

undefined ** FUN_10019e60(void)

{
  return &PTR_s_CMemoryException_1003c7a0;
}



/* ===== 10019e66  FUN_10019e66  size=6 ===== */

undefined ** FUN_10019e66(void)

{
  return &PTR_s_CNotSupportedException_1003c7bc;
}



/* ===== 10019e6c  FUN_10019e6c  size=6 ===== */

undefined ** FUN_10019e6c(void)

{
  return &PTR_s_CInvalidArgException_1003c7d8;
}



/* ===== 10019e72  InitString  size=43 ===== */

/* Library Function - Single Match
    public: void __thiscall CSimpleException::InitString(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CSimpleException::InitString(CSimpleException *this)

{
  uint uVar1;
  
  *(undefined4 *)(this + 0xc) = 1;
  uVar1 = FUN_10019f85(*(uint *)(this + 0x114),(undefined2 *)(this + 0x14),0x80);
  *(uint *)(this + 0x10) = (uint)(uVar1 != 0);
  return;
}



/* ===== 10019e9d  FUN_10019e9d  size=27 ===== */

void FUN_10019e9d(void)

{
  undefined **local_8;
  
  local_8 = &PTR_vftable_1004b510;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,&DAT_10045ea8);
}



/* ===== 10019eb9  FUN_10019eb9  size=27 ===== */

void FUN_10019eb9(void)

{
  undefined **local_8;
  
  local_8 = &PTR_vftable_1004b628;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,&DAT_10045f08);
}



/* ===== 10019ed5  FUN_10019ed5  size=27 ===== */

void FUN_10019ed5(void)

{
  undefined **local_8;
  
  local_8 = &PTR_vftable_1004b740;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,&DAT_10045f4c);
}



/* ===== 10019ef1  FUN_10019ef1  size=10 ===== */

void __fastcall FUN_10019ef1(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}



/* ===== 10019efb  FUN_10019efb  size=17 ===== */

void __thiscall FUN_10019efb(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ===== 10019f0c  GetErrorMessage  size=87 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CSimpleException::GetErrorMessage(wchar_t *,unsigned int,unsigned
   int *)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall
CSimpleException::GetErrorMessage
          (CSimpleException *this,wchar_t *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  
  if ((param_1 == (wchar_t *)0x0) || (param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    if (param_3 != (uint *)0x0) {
      *param_3 = 0;
    }
    if (*(int *)(this + 0xc) == 0) {
      InitString(this);
    }
    if (*(int *)(this + 0x10) == 0) {
      *param_1 = L'\0';
    }
    else {
      ATL::Checked::tcsncpy_s(param_1,param_2,(wchar_t *)(this + 0x14),0xffffffff);
    }
    iVar1 = *(int *)(this + 0x10);
  }
  return iVar1;
}



/* ===== 10019f63  FUN_10019f63  size=34 ===== */

undefined4 * __thiscall FUN_10019f63(void *this,byte param_1)

{
  *(undefined ***)this = CSimpleException::vftable;
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10019f85  FUN_10019f85  size=103 ===== */

uint FUN_10019f85(uint param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  AFX_MODULE_STATE *pAVar2;
  ushort *puVar3;
  uint uVar4;
  
  if ((param_2 != (undefined2 *)0x0) && (param_3 != 0)) {
    pAVar2 = AfxGetModuleState();
    puVar3 = (ushort *)FUN_10001a70(*(HMODULE *)(pAVar2 + 0xc),param_1);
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
      FUN_10007850(param_2,uVar1 * 2,puVar3 + 1,uVar4 * 2);
      param_2[uVar4] = 0;
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 10019fed  FUN_10019fed  size=11 ===== */

undefined4 FUN_10019fed(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  return *(undefined4 *)(pAVar1 + 0xc);
}



/* ===== 10019ff8  FUN_10019ff8  size=6 ===== */

undefined * FUN_10019ff8(void)

{
  return &DAT_1006a06c;
}



/* ===== 10019ffe  Allocate  size=63 ===== */

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall CAfxStringMgr::Allocate(int,int)
   
   Library: Visual Studio 2008 Release */

CStringData * __thiscall CAfxStringMgr::Allocate(CAfxStringMgr *this,int param_1,int param_2)

{
  CStringData *pCVar1;
  
  if ((-1 < param_1) &&
     (pCVar1 = _malloc((param_1 + 1) * param_2 + 0x10), pCVar1 != (CStringData *)0x0)) {
    *(undefined4 *)(pCVar1 + 4) = 0;
    *(CAfxStringMgr **)pCVar1 = this;
    *(undefined4 *)(pCVar1 + 0xc) = 1;
    *(int *)(pCVar1 + 8) = param_1;
    return pCVar1;
  }
  return (CStringData *)0x0;
}



/* ===== 1001a03d  FUN_1001a03d  size=18 ===== */

void FUN_1001a03d(void *param_1)

{
  _free(param_1);
  return;
}



/* ===== 1001a04f  Reallocate  size=50 ===== */

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall CAfxStringMgr::Reallocate(struct
   ATL::CStringData *,int,int)
   
   Library: Visual Studio 2008 Release */

CStringData * __thiscall
CAfxStringMgr::Reallocate(CAfxStringMgr *this,CStringData *param_1,int param_2,int param_3)

{
  CStringData *pCVar1;
  
  if ((-1 < param_2) &&
     (pCVar1 = _realloc(param_1,(param_2 + 1) * param_3 + 0x10), pCVar1 != (CStringData *)0x0)) {
    *(int *)(pCVar1 + 8) = param_2;
    return pCVar1;
  }
  return (CStringData *)0x0;
}



/* ===== 1001a081  FUN_1001a081  size=3 ===== */

undefined4 __fastcall FUN_1001a081(undefined4 param_1)

{
  return param_1;
}



/* ===== 1001a084  GetBaseTypeLength  size=26 ===== */

/* Library Function - Single Match
    public: static int __cdecl ATL::ChTraitsCRT<wchar_t>::GetBaseTypeLength(char const *,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl ATL::ChTraitsCRT<wchar_t>::GetBaseTypeLength(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(3,0,param_1,param_2,(LPWSTR)0x0,0);
  return iVar1;
}



/* ===== 1001a09e  AtlMultiplyThrow<unsigned_int>  size=39 ===== */

/* Library Function - Single Match
    unsigned int __cdecl ATL::AtlMultiplyThrow<unsigned int>(unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __cdecl ATL::AtlMultiplyThrow<unsigned_int>(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  uint local_8;
  
  puVar1 = (undefined4 *)AtlMultiply<>(&local_8,param_1,param_2);
  if ((int)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20(puVar1);
  }
  return local_8;
}



/* ===== 1001a0e8  FUN_1001a0e8  size=14 ===== */

undefined8 __fastcall FUN_1001a0e8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x10);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return CONCAT44(iVar2,param_1 + 4);
}



/* ===== 1001a0f6  FreeHeap  size=9 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>::FreeHeap(void)
   
   Library: Visual Studio 2008 Release */

void __fastcall FreeHeap(undefined4 *param_1)

{
  _free((void *)*param_1);
  return;
}



/* ===== 1001a0ff  AllocateHeap  size=38 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall AllocateHeap(void *this,size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = _malloc(param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10001f20((undefined4 *)0x8007000e);
  }
  *(void **)this = pvVar1;
  return;
}



/* ===== 1001a125  operator<<<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=49 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > const &)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CArchive * __thiscall
CArchive::operator<<<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
          (CArchive *this,
          CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_1)

{
  AfxWriteStringLength(this,*(uint *)(*(int *)param_1 + -0xc),1);
  Write(this,*(void **)param_1,*(int *)((int)*(void **)param_1 + -0xc) * 2);
  return this;
}



/* ===== 1001a156  FUN_1001a156  size=13 ===== */

void __fastcall FUN_1001a156(int *param_1)

{
  if ((int *)*param_1 != param_1 + 1) {
    FreeHeap(param_1);
    return;
  }
  return;
}



/* ===== 1001a163  AllocateBytes  size=39 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::AllocateBytes(unsigned int)
    public: unsigned char * __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::AllocateBytes(unsigned int)
    public: wchar_t * __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::AllocateBytes(unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall AllocateBytes(void *this,uint param_1)

{
  if (param_1 < 0x81) {
    *(int *)this = (int)this + 4;
  }
  else {
    AllocateHeap(this,param_1);
  }
  return *(int *)this;
}



/* ===== 1001a18a  CStringT<>  size=31 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > >(char const *,int)
    public: __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(wchar_t const *,int)
   
   Library: Visual Studio 2008 Release */

CSimpleStringT<wchar_t,0> * __thiscall CStringT<>(void *this,wchar_t *param_1,int param_2)

{
  ATL::CSimpleStringT<wchar_t,0>::CSimpleStringT<wchar_t,0>
            (this,param_1,param_2,(IAtlStringMgr *)&DAT_1006a06c);
  return this;
}



/* ===== 1001a1a9  Allocate  size=33 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::Allocate(unsigned
   int)
    public: unsigned char * __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::Allocate(unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall Allocate(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = ATL::AtlMultiplyThrow<unsigned_int>(param_1,1);
  AllocateBytes(this,uVar1);
  return;
}



/* ===== 1001a1ca  Allocate  size=33 ===== */

/* Library Function - Single Match
    public: wchar_t * __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::Allocate(unsigned int)
   
   Library: Visual Studio 2008 Release */

wchar_t * __thiscall
ATL::CTempBuffer<wchar_t,128,ATL::CCRTAllocator>::Allocate
          (CTempBuffer<wchar_t,128,ATL::CCRTAllocator> *this,uint param_1)

{
  uint uVar1;
  wchar_t *pwVar2;
  
  uVar1 = AtlMultiplyThrow<unsigned_int>(param_1,2);
  pwVar2 = (wchar_t *)AllocateBytes(this,uVar1);
  return pwVar2;
}



/* ===== 1001a1eb  CTempBuffer<>  size=26 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::CTempBuffer<char,128,class ATL::CCRTAllocator>(unsigned int)
    public: __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(unsigned int)
   
   Library: Visual Studio 2008 Release */

undefined4 * __thiscall CTempBuffer<>(void *this,uint param_1)

{
  *(undefined4 *)this = 0;
  Allocate(this,param_1);
  return this;
}



/* ===== 1001a205  CTempBuffer<>  size=26 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::CTempBuffer<char,128,class ATL::CCRTAllocator>(unsigned int)
    public: __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(unsigned int)
   
   Library: Visual Studio 2008 Release */

CTempBuffer<wchar_t,128,ATL::CCRTAllocator> * __thiscall CTempBuffer<>(void *this,uint param_1)

{
  *(undefined4 *)this = 0;
  ATL::CTempBuffer<wchar_t,128,ATL::CCRTAllocator>::Allocate(this,param_1);
  return this;
}



/* ===== 1001a21f  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=109 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(char const *,int)
   
   Library: Visual Studio 2008 Release */

CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::
CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this,char *param_1,
          int param_2)

{
  int iVar1;
  LPWSTR pWVar2;
  
  FUN_100019d0(this,(int *)&DAT_1006a06c);
  if (0 < param_2) {
    if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10001f20((undefined4 *)0x80070057);
    }
    iVar1 = ChTraitsCRT<wchar_t>::GetBaseTypeLength(param_1,param_2);
    pWVar2 = (LPWSTR)FID_conflict_PrepareWrite(this,iVar1);
    FUN_10003c90(pWVar2,iVar1,param_1,param_2);
    FUN_10001f40(this,iVar1);
  }
  return this;
}



/* ===== 1001a28c  operator>><>  size=292 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: class CArchive & __thiscall CArchive::operator>><char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > >(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > &)
    public: class CArchive & __thiscall CArchive::operator>><wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &)
   
   Library: Visual Studio 2008 Release */

void __thiscall operator>><>(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  CSimpleStringT<wchar_t,0> *pCVar4;
  int local_128;
  CArchive *local_124;
  int local_120;
  char *local_11c;
  char local_118 [128];
  wchar_t *local_98;
  wchar_t local_94 [70];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x118;
  local_8 = 0x1001a29b;
  local_124 = this;
  puVar1 = FUN_100201b5(this,&local_128);
  if (local_128 == 1) {
    CTempBuffer<>(&local_11c,(uint)puVar1);
    local_8 = 0;
    puVar2 = (undefined4 *)CArchive::Read(local_124,local_11c,(uint)puVar1);
    if (puVar2 == puVar1) {
      puVar1 = (undefined4 *)
               ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::
               CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
                         ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                          &local_120,local_11c,(int)puVar1);
      local_8 = CONCAT31(local_8._1_3_,1);
      FID_conflict_operator_(param_1,puVar1);
      FUN_10002080((undefined4 *)(local_120 + -0x10));
      if (local_11c != local_118) {
        FreeHeap(&local_11c);
      }
LAB_1001a3a2:
      FUN_100243cc();
      return;
    }
  }
  else {
    CTempBuffer<>(&local_98,(uint)puVar1);
    local_8 = 2;
    uVar3 = CArchive::Read(local_124,local_98,(int)puVar1 * 2);
    if (uVar3 == (int)puVar1 * 2) {
      pCVar4 = CStringT<>(&local_120,local_98,(int)puVar1);
      local_8 = CONCAT31(local_8._1_3_,3);
      FID_conflict_operator_(param_1,(undefined4 *)pCVar4);
      FUN_10002080((undefined4 *)(local_120 + -0x10));
      if (local_98 != local_94) {
        FreeHeap(&local_98);
      }
      goto LAB_1001a3a2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_10020644(3,(short *)0x0);
}



/* ===== 1001a3b0  Create  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CButton::Create(char const *,unsigned long,struct tagRECT const
   &,class CWnd *,unsigned int)
    public: virtual int __thiscall CButton::Create(wchar_t const *,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
    public: virtual int __thiscall CStatic::Create(char const *,unsigned long,struct tagRECT const
   &,class CWnd *,unsigned int)
    public: virtual int __thiscall CStatic::Create(wchar_t const *,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
   
   Library: Visual Studio */

void __thiscall
Create(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
      undefined4 param_5)

{
  (**(code **)(*(int *)this + 0x54))(L"BUTTON",param_1,param_2,param_3,param_4,param_5,0);
  return;
}



/* ===== 1001a3d4  ~CComboBox  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CComboBox::~CComboBox(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComboBox::~CComboBox(CComboBox *this)

{
  *(undefined ***)this = CButton::vftable;
  CWnd::DestroyWindow((CWnd *)this);
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 1001a405  OnChildNotify  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual int __thiscall CButton::OnChildNotify(unsigned int,unsigned int,long,long *)
    protected: virtual int __thiscall CHeaderCtrl::OnChildNotify(unsigned int,unsigned int,long,long
   *)
    protected: virtual int __thiscall CListCtrl::OnChildNotify(unsigned int,unsigned int,long,long
   *)
    protected: virtual int __thiscall CListView::OnChildNotify(unsigned int,unsigned int,long,long
   *)
     8 names - too many to list
   
   Library: Visual Studio 2008 Release */

int __thiscall OnChildNotify(void *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  
  if (param_1 != 0x2b) {
    iVar1 = CWnd::OnChildNotify(this,param_1,param_2,param_3,param_4);
    return iVar1;
  }
  (**(code **)(*(int *)this + 0x140))(param_3);
  return 1;
}



/* ===== 1001a428  Create  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CComboBox::Create(unsigned long,struct tagRECT const &,class CWnd
   *,unsigned int)
    public: int __thiscall CEdit::Create(unsigned long,struct tagRECT const &,class CWnd *,unsigned
   int)
    public: virtual int __thiscall CListBox::Create(unsigned long,struct tagRECT const &,class CWnd
   *,unsigned int)
    public: virtual int __thiscall CScrollBar::Create(unsigned long,struct tagRECT const &,class
   CWnd *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall
Create(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)this + 0x54))(L"LISTBOX",0,param_1,param_2,param_3,param_4,0);
  return;
}



/* ===== 1001a44b  ~CComboBox  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CComboBox::~CComboBox(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComboBox::~CComboBox(CComboBox *this)

{
  *(undefined ***)this = CListBox::vftable;
  CWnd::DestroyWindow((CWnd *)this);
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 1001a47c  FUN_1001a47c  size=8 ===== */

void __fastcall FUN_1001a47c(CWnd *param_1)

{
  CWnd::Default(param_1);
  return;
}



/* ===== 1001a484  OnChildNotify  size=142 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CListBox::OnChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CListBox::OnChildNotify(CListBox *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0x140))(param_3);
  }
  else if (param_1 == 0x2c) {
    (**(code **)(*(int *)this + 0x144))(param_3);
  }
  else if (param_1 == 0x2d) {
    (**(code **)(*(int *)this + 0x14c))(param_3);
  }
  else {
    if (param_1 == 0x2e) {
      lVar2 = (**(code **)(*(int *)this + 0x150))(param_2 & 0xffff,param_2 >> 0x10);
    }
    else if (param_1 == 0x2f) {
      lVar2 = (**(code **)(*(int *)this + 0x154))(param_2 & 0xffff,param_2 >> 0x10);
    }
    else {
      if (param_1 != 0x39) {
        iVar1 = CWnd::OnChildNotify((CWnd *)this,param_1,param_2,param_3,param_4);
        return iVar1;
      }
      lVar2 = (**(code **)(*(int *)this + 0x148))(param_3);
    }
    *param_4 = lVar2;
  }
  return 1;
}



/* ===== 1001a512  Create  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CComboBox::Create(unsigned long,struct tagRECT const &,class CWnd
   *,unsigned int)
    public: int __thiscall CEdit::Create(unsigned long,struct tagRECT const &,class CWnd *,unsigned
   int)
    public: virtual int __thiscall CListBox::Create(unsigned long,struct tagRECT const &,class CWnd
   *,unsigned int)
    public: virtual int __thiscall CScrollBar::Create(unsigned long,struct tagRECT const &,class
   CWnd *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall
Create(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)this + 0x54))(L"COMBOBOX",0,param_1,param_2,param_3,param_4,0);
  return;
}



/* ===== 1001a535  ~CComboBox  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CComboBox::~CComboBox(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComboBox::~CComboBox(CComboBox *this)

{
  *(undefined ***)this = vftable;
  CWnd::DestroyWindow((CWnd *)this);
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 1001a566  OnChildNotify  size=92 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CComboBox::OnChildNotify(unsigned int,unsigned int,long,long
   *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CComboBox::OnChildNotify(CComboBox *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0x140))(param_3);
  }
  else if (param_1 == 0x2c) {
    (**(code **)(*(int *)this + 0x144))(param_3);
  }
  else if (param_1 == 0x2d) {
    (**(code **)(*(int *)this + 0x14c))(param_3);
  }
  else {
    if (param_1 != 0x39) {
      iVar1 = CWnd::OnChildNotify((CWnd *)this,param_1,param_2,param_3,param_4);
      return iVar1;
    }
    lVar2 = (**(code **)(*(int *)this + 0x148))(param_3);
    *param_4 = lVar2;
  }
  return 1;
}



/* ===== 1001a5c2  FUN_1001a5c2  size=6 ===== */

undefined ** FUN_1001a5c2(void)

{
  return &PTR_s_CButton_1003c89c;
}



/* ===== 1001a5c8  FUN_1001a5c8  size=6 ===== */

undefined ** FUN_1001a5c8(void)

{
  return &PTR_s_CListBox_1003c8b8;
}



/* ===== 1001a5ce  FUN_1001a5ce  size=6 ===== */

undefined ** FUN_1001a5ce(void)

{
  return &PTR_s_CComboBox_1003c8d4;
}



/* ===== 1001a5d4  GetText  size=29 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CListBox::GetText(int,char *)const 
    public: int __thiscall CListBox::GetText(int,wchar_t *)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall GetText(void *this,WPARAM param_1,LPARAM param_2)

{
  SendMessageW(*(HWND *)((int)this + 0x20),0x189,param_1,param_2);
  return;
}



/* ===== 1001a5f1  GetTextLen  size=28 ===== */

/* Library Function - Single Match
    public: int __thiscall CListBox::GetTextLen(int)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CListBox::GetTextLen(CListBox *this,int param_1)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageW(*(HWND *)(this + 0x20),0x18a,param_1,0);
  return LVar1;
}



/* ===== 1001a60d  `scalar_deleting_destructor'  size=39 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CMenu::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CMenu::_scalar_deleting_destructor_(CMenu *this,uint param_1)

{
  *(undefined ***)this = vftable;
  DestroyMenu(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001a634  FID_conflict:GetLBText  size=51 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: void __thiscall CComboBox::GetLBText(int,class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)const 
    public: void __thiscall CComboBox::GetLBText(int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)const 
    public: void __thiscall CListBox::GetText(int,class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)const 
    public: void __thiscall CListBox::GetText(int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall FID_conflict_GetLBText(void *this,WPARAM param_1,void *param_2)

{
  int iVar1;
  LPARAM LVar2;
  
  iVar1 = CListBox::GetTextLen(this,param_1);
  LVar2 = GetBufferSetLength(param_2,iVar1);
  GetText(this,param_1,LVar2);
  FUN_10004220(param_2,0xffffffff);
  return;
}



/* ===== 1001a667  FUN_1001a667  size=6 ===== */

undefined ** FUN_1001a667(void)

{
  return &PTR_s_CStringArray_1004b8a8;
}



/* ===== 1001a66d  FUN_1001a66d  size=23 ===== */

void __fastcall FUN_1001a66d(undefined4 *param_1)

{
  *param_1 = CStringArray::vftable;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 1001a69a  FUN_1001a69a  size=38 ===== */

int * __thiscall FUN_1001a69a(void *this,byte param_1)

{
  FUN_10002080((undefined4 *)(*(int *)this + -0x10));
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001a6c0  _ConstructElements  size=41 ===== */

/* Library Function - Single Match
    void __cdecl _ConstructElements(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > *,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __cdecl
_ConstructElements(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    param_2 = param_2 + -1;
    if (param_1 == (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)0x0) break;
    FUN_10004270((int *)param_1);
    param_1 = param_1 + 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 1001a6e9  _DestructElements  size=43 ===== */

/* Library Function - Single Match
    void __cdecl _DestructElements(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > *,int)
   
   Library: Visual Studio 2008 Release */

void __cdecl
_DestructElements(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    param_2 = param_2 + -1;
    if (param_1 == (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)0x0) break;
    FUN_1001a69a(param_1,0);
    param_1 = param_1 + 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 1001a714  SetSize  size=310 ===== */

/* Library Function - Single Match
    public: void __thiscall CStringArray::SetSize(int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CStringArray::SetSize(CStringArray *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *pCVar4;
  int iVar5;
  void *pvVar6;
  
  iVar2 = param_1;
  pvVar6 = (void *)0x0;
  if (param_1 < 0) goto LAB_1001a727;
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    _DestructElements(*(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> **)(this + 4),
                      *(int *)(this + 8));
    FUN_10012635(*(void **)(this + 4));
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
LAB_1001a840:
    *(void **)(this + 4) = pvVar6;
  }
  else {
    iVar5 = *(int *)(this + 4);
    if (iVar5 == 0) {
      pCVar4 = FUN_10012606(param_1 << 2);
      *(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> **)(this + 4) = pCVar4;
      _ConstructElements(pCVar4,param_1);
      *(int *)(this + 0xc) = param_1;
    }
    else {
      iVar1 = *(int *)(this + 0xc);
      if (iVar1 < param_1) {
        iVar5 = *(int *)(this + 0x10);
        if (iVar5 == 0) {
          iVar5 = (int)(*(int *)(this + 8) + (*(int *)(this + 8) >> 0x1f & 7U)) >> 3;
          if (iVar5 < 4) {
LAB_1001a7df:
            iVar5 = 4;
          }
          else if (iVar5 < 0x401) {
            if (iVar5 < 4) goto LAB_1001a7df;
          }
          else {
            iVar5 = 0x400;
          }
        }
        iVar3 = iVar5 + iVar1;
        if (iVar5 + iVar1 <= param_1) {
          iVar3 = param_1;
        }
        param_1 = iVar3;
        if (param_1 < iVar1) {
LAB_1001a727:
                    /* WARNING: Subroutine does not return */
          FUN_10019ed5();
        }
        pvVar6 = FUN_10012606(param_1 << 2);
        FUN_10007850(pvVar6,param_1 << 2,*(void **)(this + 4),*(int *)(this + 8) << 2);
        _ConstructElements((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                           ((int)pvVar6 + *(int *)(this + 8) * 4),iVar2 - *(int *)(this + 8));
        FUN_10012635(*(void **)(this + 4));
        *(int *)(this + 8) = iVar2;
        *(int *)(this + 0xc) = param_1;
        goto LAB_1001a840;
      }
      iVar2 = *(int *)(this + 8);
      if (iVar2 < param_1) {
        _ConstructElements((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                           (iVar5 + iVar2 * 4),param_1 - iVar2);
      }
      else if (param_1 < iVar2) {
        _DestructElements((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                          (iVar5 + param_1 * 4),iVar2 - param_1);
      }
    }
    *(int *)(this + 8) = param_1;
  }
  return;
}



/* ===== 1001a84a  ~CStringArray  size=55 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: virtual __thiscall CStringArray::~CStringArray(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CStringArray::~CStringArray(CStringArray *this)

{
  *(undefined ***)this = vftable;
  _DestructElements(*(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> **)(this + 4),
                    *(int *)(this + 8));
  FUN_10012635(*(void **)(this + 4));
  FUN_100243db();
  return;
}



/* ===== 1001a881  Catch@1001a881  size=161 ===== */

undefined4 Catch_1001a881(void)

{
  int *piVar1;
  wchar_t *pwVar2;
  int iVar3;
  int unaff_EBP;
  
  FUN_10004270((int *)(unaff_EBP + -0x418));
  piVar1 = *(int **)(unaff_EBP + -0x41c);
  iVar3 = *piVar1;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iVar3 = (**(code **)(iVar3 + 0xc))(unaff_EBP + -0x414,0x200,0);
  if (iVar3 == 0) {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)");
  }
  else {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)\n%s");
  }
  pwVar2 = *(wchar_t **)(unaff_EBP + -0x418);
  AfxMessageBox(pwVar2,0,0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002080((undefined4 *)(pwVar2 + -8));
  (**(code **)(*piVar1 + 4))(1);
  return 0x1001a87b;
}



/* ===== 1001a922  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CStringArray::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2008 Release */

void * __thiscall CStringArray::_scalar_deleting_destructor_(CStringArray *this,uint param_1)

{
  ~CStringArray(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001a943  SetAtGrow  size=82 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CStringArray::SetAtGrow(int,class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > const &)
    public: void __thiscall CStringArray::SetAtGrow(int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall SetAtGrow(void *this,int param_1,undefined4 *param_2)

{
  if (param_1 < 0) {
LAB_1001a953:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*(int *)((int)this + 8) <= param_1) {
    if (((*(int *)((int)this + 0xc) <= param_1) && (*(undefined4 **)((int)this + 4) <= param_2)) &&
       (param_2 < *(undefined4 **)((int)this + 4) + *(int *)((int)this + 0xc))) goto LAB_1001a953;
    CStringArray::SetSize(this,param_1 + 1,-1);
  }
  FID_conflict_operator_((void *)(*(int *)((int)this + 4) + param_1 * 4),param_2);
  return;
}



/* ===== 1001a995  Serialize  size=110 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CStringArray::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall CStringArray::Serialize(CStringArray *this,CArchive *param_1)

{
  ulong uVar1;
  int iVar2;
  
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_1);
    SetSize(this,uVar1,-1);
    iVar2 = 0;
    if (0 < *(int *)(this + 8)) {
      do {
        operator>><>(param_1,(void *)(*(int *)(this + 4) + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 8));
    }
  }
  else {
    CArchive::WriteCount(param_1,*(ulong *)(this + 8));
    iVar2 = 0;
    if (0 < *(int *)(this + 8)) {
      do {
        CArchive::operator<<<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
                  (param_1,(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                           (*(int *)(this + 4) + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 8));
    }
  }
  return;
}



/* ===== 1001aa03  FUN_1001aa03  size=6 ===== */

undefined ** FUN_1001aa03(void)

{
  return &PTR_s_CDWordArray_1004b8e0;
}



/* ===== 1001aa09  EnsureRead  size=34 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::EnsureRead(void *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::EnsureRead(CArchive *this,void *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = Read(this,param_1,param_2);
  if (uVar1 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_10020644(3,(short *)0x0);
  }
  return;
}



/* ===== 1001aa2b  FUN_1001aa2b  size=23 ===== */

void __fastcall FUN_1001aa2b(undefined4 *param_1)

{
  *param_1 = CDWordArray::vftable;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 1001aa42  FUN_1001aa42  size=16 ===== */

void __fastcall FUN_1001aa42(undefined4 *param_1)

{
  *param_1 = CDWordArray::vftable;
  FUN_10012635((void *)param_1[1]);
  return;
}



/* ===== 1001aa52  SetAtGrow  size=52 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CDWordArray::SetAtGrow(int,unsigned long)
    public: void __thiscall CObArray::SetAtGrow(int,class CObject *)
    public: void __thiscall CPtrArray::SetAtGrow(int,void *)
    public: void __thiscall CUIntArray::SetAtGrow(int,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall SetAtGrow(void *this,int param_1,undefined4 param_2)

{
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*(int *)((int)this + 8) <= param_1) {
    CPtrArray::SetSize(this,param_1 + 1,-1);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4) = param_2;
  return;
}



/* ===== 1001aa86  Serialize  size=151 ===== */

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



/* ===== 1001ab33  FUN_1001ab33  size=33 ===== */

undefined4 * __thiscall FUN_1001ab33(void *this,byte param_1)

{
  FUN_1001aa42(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001ab54  ~CThreadLocalObject  size=5 ===== */

void __thiscall CThreadLocalObject::~CThreadLocalObject(CThreadLocalObject *this)

{
  if ((*(int *)this != 0) && (DAT_1006a0c8 != (CThreadSlotData *)0x0)) {
    CThreadSlotData::FreeSlot(DAT_1006a0c8,*(int *)this);
  }
  *(undefined4 *)this = 0;
  return;
}



/* ===== 1001ab59  _AfxInitContextAPI  size=110 ===== */

/* Library Function - Single Match
    void __stdcall _AfxInitContextAPI(void)
   
   Library: Visual Studio 2008 Release */

void _AfxInitContextAPI(void)

{
  if (DAT_1006a09c == (HMODULE)0x0) {
    DAT_1006a09c = GetModuleHandleW(L"KERNEL32");
    if (DAT_1006a09c == (HMODULE)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    DAT_1006a088 = GetProcAddress(DAT_1006a09c,"CreateActCtxW");
    DAT_1006a08c = GetProcAddress(DAT_1006a09c,"ReleaseActCtx");
    DAT_1006a090 = GetProcAddress(DAT_1006a09c,"ActivateActCtx");
    DAT_1006a094 = GetProcAddress(DAT_1006a09c,"DeactivateActCtx");
  }
  return;
}



/* ===== 1001abc7  AfxCreateActCtxW  size=24 ===== */

/* Library Function - Single Match
    void * __stdcall AfxCreateActCtxW(struct tagACTCTXW const *)
   
   Library: Visual Studio 2008 Release */

void * AfxCreateActCtxW(tagACTCTXW *param_1)

{
  void *pvVar1;
  
  if (DAT_1006a088 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001abd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (void *)(*DAT_1006a088)();
    return pvVar1;
  }
  return (void *)0xffffffff;
}



/* ===== 1001abdf  AfxReleaseActCtx  size=21 ===== */

/* Library Function - Single Match
    void __stdcall AfxReleaseActCtx(void *)
   
   Library: Visual Studio 2008 Release */

void AfxReleaseActCtx(void *param_1)

{
  if (DAT_1006a08c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001abee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1006a08c)();
    return;
  }
  return;
}



/* ===== 1001abf4  AfxActivateActCtx  size=23 ===== */

/* Library Function - Single Match
    int __stdcall AfxActivateActCtx(void *,unsigned long *)
   
   Library: Visual Studio 2008 Release */

int AfxActivateActCtx(void *param_1,ulong *param_2)

{
  int iVar1;
  
  if (DAT_1006a090 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001ac03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_1006a090)();
    return iVar1;
  }
  return 0;
}



/* ===== 1001ac0b  FUN_1001ac0b  size=23 ===== */

undefined4 FUN_1001ac0b(void)

{
  undefined4 uVar1;
  
  if (DAT_1006a094 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001ac1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_1006a094)();
    return uVar1;
  }
  return 0;
}



/* ===== 1001ac22  AfxActivateActCtxWrapper  size=51 ===== */

/* Library Function - Single Match
    enum eActCtxResult __stdcall AfxActivateActCtxWrapper(void *,unsigned long *)
   
   Library: Visual Studio 2008 Release */

eActCtxResult AfxActivateActCtxWrapper(void *param_1,ulong *param_2)

{
  int iVar1;
  eActCtxResult eVar2;
  
  if (param_2 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (DAT_1006a090 == 0) {
    eVar2 = 2;
  }
  else {
    iVar1 = AfxActivateActCtx(param_1,param_2);
    eVar2 = (eActCtxResult)(iVar1 != 0);
  }
  return eVar2;
}



/* ===== 1001ac55  CreateActivationContext  size=252 ===== */

/* Library Function - Single Match
    public: void __thiscall AFX_MODULE_STATE::CreateActivationContext(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall AFX_MODULE_STATE::CreateActivationContext(AFX_MODULE_STATE *this)

{
  HMODULE hModule;
  DWORD DVar1;
  void *pvVar2;
  undefined4 local_234;
  undefined4 local_230;
  WCHAR *local_22c;
  undefined4 local_220;
  HMODULE local_218;
  WCHAR local_214 [260];
  short local_c;
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _AfxInitContextAPI();
  hModule = *(HMODULE *)(this + 8);
  local_a = 0;
  local_c = 0;
  DVar1 = GetModuleFileNameW(hModule,local_214,0x105);
  if (DVar1 != 0) {
    if (local_c == 0) {
      local_22c = local_214;
      local_234 = 0x20;
      local_230 = 0x88;
      local_220 = 2;
      local_218 = hModule;
      pvVar2 = AfxCreateActCtxW((tagACTCTXW *)&local_234);
      *(void **)(this + 0x80) = pvVar2;
      if (pvVar2 == (void *)0xffffffff) {
        local_220 = 3;
        pvVar2 = AfxCreateActCtxW((tagACTCTXW *)&local_234);
        *(void **)(this + 0x80) = pvVar2;
      }
      if (*(int *)(this + 0x80) == -1) {
        local_220 = 1;
        pvVar2 = AfxCreateActCtxW((tagACTCTXW *)&local_234);
        *(void **)(this + 0x80) = pvVar2;
        if (pvVar2 == (void *)0xffffffff) {
          *(undefined4 *)(this + 0x80) = 0;
        }
      }
    }
    else {
      SetLastError(0x6f);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1001ad51  Unlock  size=55 ===== */

/* Library Function - Single Match
    public: void __thiscall CTypeLibCache::Unlock(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __thiscall CTypeLibCache::Unlock(CTypeLibCache *this)

{
  int *piVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement((LONG *)(this + 0x20));
  if (LVar2 == 0) {
    piVar1 = *(int **)(this + 0x1c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(this + 0x1c) = 0;
    }
    piVar1 = *(int **)(this + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(this + 8) = 0;
    }
  }
  return;
}



/* ===== 1001ad88  FUN_1001ad88  size=6 ===== */

undefined4 FUN_1001ad88(void)

{
  return DAT_1006a098;
}



/* ===== 1001ad8e  FUN_1001ad8e  size=25 ===== */

void __fastcall FUN_1001ad8e(undefined4 *param_1)

{
  *param_1 = _AFX_THREAD_STATE::vftable;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return;
}



/* ===== 1001ada7  ~_AFX_THREAD_STATE  size=55 ===== */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  *(undefined ***)this = vftable;
  if (*(HHOOK *)(this + 0x2c) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)(this + 0x2c));
  }
  if (*(HHOOK *)(this + 0x28) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)(this + 0x28));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    _free(*(void **)(this + 0xc));
  }
  return;
}



/* ===== 1001adde  ~AFX_MODULE_THREAD_STATE  size=174 ===== */

/* Library Function - Single Match
    public: virtual __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE *this)

{
  void *pvVar1;
  int iVar2;
  
  *(undefined ***)this = vftable;
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 0x144))();
  }
  FUN_10012635(*(void **)(this + 0x48));
  if (*(undefined4 **)(this + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x14))(1);
  }
  if (*(undefined4 **)(this + 0x18) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x18))(1);
  }
  if (*(undefined4 **)(this + 0x1c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x1c))(1);
  }
  if (*(undefined4 **)(this + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x20))(1);
  }
  if (*(undefined4 **)(this + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x24))(1);
  }
  iVar2 = *(int *)(this + 0x38);
  if (iVar2 != 0) {
    while (*(int *)(iVar2 + 0xc) != 0) {
      pvVar1 = CPtrList::RemoveHead(*(CPtrList **)(this + 0x38));
      FUN_10012635(pvVar1);
      iVar2 = *(int *)(this + 0x38);
    }
  }
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 4))(1);
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))(1);
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))(1);
  }
  return;
}



/* ===== 1001ae8c  `scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall
_AFX_THREAD_STATE::_scalar_deleting_destructor_(_AFX_THREAD_STATE *this,uint param_1)

{
  ~_AFX_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ===== 1001aed6  `scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall AFX_MODULE_THREAD_STATE::`scalar deleting destructor'(unsigned
   int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall
AFX_MODULE_THREAD_STATE::_scalar_deleting_destructor_(AFX_MODULE_THREAD_STATE *this,uint param_1)

{
  ~AFX_MODULE_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ===== 1001af0b  AfxGetThreadState  size=25 ===== */

/* Library Function - Single Match
    class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
   
   Library: Visual Studio 2008 Release */

_AFX_THREAD_STATE * AfxGetThreadState(void)

{
  CNoTrackObject *pCVar1;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  return (_AFX_THREAD_STATE *)pCVar1;
}



/* ===== 1001af24  ~AFX_MODULE_STATE  size=163 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(AFX_MODULE_STATE *this)

{
  void *pvVar1;
  
  *(undefined ***)this = vftable;
  if (*(undefined4 **)(this + 0x48) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x48))(1);
  }
  if (*(int **)(this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x70) + 0xc))(this + 0x4c);
    if (*(int **)(this + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x70) + 4))(1);
    }
  }
  if ((undefined4 *)**(int **)(this + 0x78) != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)**(int **)(this + 0x78))(1);
  }
  if (*(undefined4 **)(*(int *)(this + 0x78) + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(*(int *)(this + 0x78) + 4))(1);
  }
  FUN_10012635(*(void **)(this + 0x78));
  pvVar1 = *(void **)(this + 0x80);
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0xffffffff)) {
    AfxReleaseActCtx(pvVar1);
    *(undefined4 *)(this + 0x80) = 0xffffffff;
  }
  CThreadLocalObject::~CThreadLocalObject((CThreadLocalObject *)(this + 0x74));
  FUN_10002080((undefined4 *)(*(int *)(this + 0x34) + -0x10));
  return;
}



/* ===== 1001afc7  GetData  size=20 ===== */

/* Library Function - Single Match
    public: class AFX_MODULE_THREAD_STATE * __thiscall CThreadLocal<class
   AFX_MODULE_THREAD_STATE>::GetData(void)
   
   Library: Visual Studio 2008 Release */

AFX_MODULE_THREAD_STATE * __thiscall
CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData(CThreadLocal<AFX_MODULE_THREAD_STATE> *this)

{
  CNoTrackObject *pCVar1;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)this,(_func_CNoTrackObject_ptr *)&LAB_1001aef6);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  return (AFX_MODULE_THREAD_STATE *)pCVar1;
}



/* ===== 1001afdb  CDllIsolationWrapperBase  size=40 ===== */

/* Library Function - Single Match
    public: __thiscall CDllIsolationWrapperBase::CDllIsolationWrapperBase(class
   ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > const &)
   
   Library: Visual Studio 2008 Release */

CDllIsolationWrapperBase * __thiscall
CDllIsolationWrapperBase::CDllIsolationWrapperBase
          (CDllIsolationWrapperBase *this,
          CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *param_1)

{
  *(undefined ***)this = vftable;
  FUN_10004000(this + 0xc,(int *)param_1);
  *(undefined4 *)(this + 4) = 0;
  this[8] = (CDllIsolationWrapperBase)0x0;
  return this;
}



/* ===== 1001b003  ~CDllIsolationWrapperBase  size=38 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CDllIsolationWrapperBase::~CDllIsolationWrapperBase(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CDllIsolationWrapperBase::~CDllIsolationWrapperBase(CDllIsolationWrapperBase *this)

{
  *(undefined ***)this = vftable;
  if (this[8] != (CDllIsolationWrapperBase)0x0) {
    FreeLibrary(*(HMODULE *)(this + 4));
  }
  FUN_10002080((undefined4 *)(*(int *)(this + 0xc) + -0x10));
  return;
}



/* ===== 1001b029  FID_conflict:`scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall AFX_MODULE_STATE::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall _AFX_BASE_MODULE_STATE::`scalar deleting destructor'(unsigned
   int)
    public: virtual void * __thiscall _AFX_DLL_MODULE_STATE::`scalar deleting destructor'(unsigned
   int)
   
   Library: Visual Studio 2008 Release */

AFX_MODULE_STATE * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  AFX_MODULE_STATE::~AFX_MODULE_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ===== 1001b049  CComCtlWrapper  size=548 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall CComCtlWrapper::CComCtlWrapper(void)
   
   Library: Visual Studio 2008 Release */

CComCtlWrapper * __thiscall CComCtlWrapper::CComCtlWrapper(CComCtlWrapper *this)

{
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1001b055;
  FUN_10001c80(local_14,L"comctl32.dll");
  local_8 = 0;
  CDllIsolationWrapperBase::CDllIsolationWrapperBase
            ((CDllIsolationWrapperBase *)this,
             (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)local_14);
  FUN_10002080((undefined4 *)(local_14[0] + -0x10));
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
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
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  return this;
}



/* ===== 1001b26d  CCommDlgWrapper  size=131 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall CCommDlgWrapper::CCommDlgWrapper(void)
   
   Library: Visual Studio 2008 Release */

CCommDlgWrapper * __thiscall CCommDlgWrapper::CCommDlgWrapper(CCommDlgWrapper *this)

{
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1001b279;
  FUN_10001c80(local_14,L"comdlg32.dll");
  local_8 = 0;
  CDllIsolationWrapperBase::CDllIsolationWrapperBase
            ((CDllIsolationWrapperBase *)this,
             (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)local_14);
  FUN_10002080((undefined4 *)(local_14[0] + -0x10));
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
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
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  return this;
}



/* ===== 1001b2f0  FID_conflict:`scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CComCtlWrapper::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall CCommDlgWrapper::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall CDllIsolationWrapperBase::`scalar deleting
   destructor'(unsigned int)
    public: virtual void * __thiscall CShellWrapper::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CDllIsolationWrapperBase * __thiscall
FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  CDllIsolationWrapperBase::~CDllIsolationWrapperBase(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ===== 1001b310  CShellWrapper  size=71 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall CShellWrapper::CShellWrapper(void)
   
   Library: Visual Studio 2008 Release */

CShellWrapper * __thiscall CShellWrapper::CShellWrapper(CShellWrapper *this)

{
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1001b31c;
  FUN_10001c80(local_14,L"shell32.dll");
  local_8 = 0;
  CDllIsolationWrapperBase::CDllIsolationWrapperBase
            ((CDllIsolationWrapperBase *)this,
             (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)local_14);
  FUN_10002080((undefined4 *)(local_14[0] + -0x10));
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}



/* ===== 1001b357  AFX_MODULE_STATE  size=282 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall AFX_MODULE_STATE::AFX_MODULE_STATE(int)
   
   Library: Visual Studio 2008 Release */

AFX_MODULE_STATE * __thiscall AFX_MODULE_STATE::AFX_MODULE_STATE(AFX_MODULE_STATE *this,int param_1)

{
  void *pvVar1;
  CComCtlWrapper *this_00;
  undefined4 uVar2;
  CCommDlgWrapper *this_01;
  CShellWrapper *this_02;
  
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  FUN_10004270((int *)(this + 0x34));
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x28) = 0x20;
  *(undefined4 *)(this + 0x20) = 0x14;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x14] = param_1._0_1_;
  FID_conflict_PrepareWrite(this + 0x34,0x1000);
  *(undefined4 *)(this + 0x30) = 1;
  *(undefined4 *)(this + 0x44) = 0x18;
  pvVar1 = FUN_10012606(0xc);
  *(void **)(this + 0x78) = pvVar1;
  this_00 = CNoTrackObject::operator_new(0x188);
  if (this_00 == (CComCtlWrapper *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CComCtlWrapper::CComCtlWrapper(this_00);
  }
  **(undefined4 **)(this + 0x78) = uVar2;
  this_01 = CNoTrackObject::operator_new(100);
  if (this_01 == (CCommDlgWrapper *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CCommDlgWrapper::CCommDlgWrapper(this_01);
  }
  *(undefined4 *)(*(int *)(this + 0x78) + 4) = uVar2;
  this_02 = CNoTrackObject::operator_new(0x14);
  if (this_02 == (CShellWrapper *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CShellWrapper::CShellWrapper(this_02);
  }
  *(undefined4 *)(*(int *)(this + 0x78) + 8) = uVar2;
  *(undefined4 *)(this + 0x7c) = 1;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  return this;
}



/* ===== 1001b3cb  Catch@1001b3cb  size=25 ===== */

undefined1 * Catch_1001b3cb(void)

{
  int unaff_EBP;
  
  if (*(int **)(unaff_EBP + -0x18) != (int *)0x0) {
    FUN_10019dcd(*(int **)(unaff_EBP + -0x18));
  }
  *(undefined4 *)(unaff_EBP + -4) = 1;
  return &LAB_1001b3e4;
}



/* ===== 1001b492  _AFX_BASE_MODULE_STATE  size=22 ===== */

/* Library Function - Single Match
    public: __thiscall _AFX_BASE_MODULE_STATE::_AFX_BASE_MODULE_STATE(void)
   
   Library: Visual Studio 2008 Release */

_AFX_BASE_MODULE_STATE * __thiscall
_AFX_BASE_MODULE_STATE::_AFX_BASE_MODULE_STATE(_AFX_BASE_MODULE_STATE *this)

{
  AFX_MODULE_STATE::AFX_MODULE_STATE((AFX_MODULE_STATE *)this,1);
  *(undefined ***)this = vftable;
  return this;
}



/* ===== 1001b4d7  AfxGetModuleState  size=51 ===== */

/* Library Function - Single Match
    class AFX_MODULE_STATE * __stdcall AfxGetModuleState(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

AFX_MODULE_STATE * AfxGetModuleState(void)

{
  CNoTrackObject *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar1 == (CNoTrackObject *)0x0) {
LAB_1001b4ea:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  pAVar2 = *(AFX_MODULE_STATE **)(pCVar1 + 4);
  if (pAVar2 == (AFX_MODULE_STATE *)0x0) {
    pAVar2 = (AFX_MODULE_STATE *)
             CProcessLocalObject::GetData
                       ((CProcessLocalObject *)&DAT_1006a0a0,
                        (_func_CNoTrackObject_ptr *)&LAB_1001b4a8);
    if (pAVar2 == (AFX_MODULE_STATE *)0x0) goto LAB_1001b4ea;
  }
  return pAVar2;
}



/* ===== 1001b50a  AfxGetModuleThreadState  size=25 ===== */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 2008 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  AFX_MODULE_STATE *pAVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  pAVar1 = AfxGetModuleState();
  pAVar2 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                     ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar1 + 0x74));
  if (pAVar2 == (AFX_MODULE_THREAD_STATE *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  return pAVar2;
}



/* ===== 1001b523  AFX_MAINTAIN_STATE2  size=56 ===== */

/* Library Function - Single Match
    public: __thiscall AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(class AFX_MODULE_STATE *)
   
   Library: Visual Studio 2008 Release */

AFX_MAINTAIN_STATE2 * __thiscall
AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(AFX_MAINTAIN_STATE2 *this,AFX_MODULE_STATE *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleState();
  if ((*(int *)(pAVar1 + 0x7c) == 0) || (*(void **)(param_1 + 0x80) == (void *)0xffffffff)) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    iVar2 = AfxActivateActCtx(*(void **)(param_1 + 0x80),(ulong *)this);
    *(int *)(this + 4) = iVar2;
  }
  return this;
}



/* ===== 1001b55b  FUN_1001b55b  size=26 ===== */

bool FUN_1001b55b(void)

{
  undefined2 in_stack_00000010;
  undefined2 *in_stack_00000014;
  
  if (in_stack_00000014 != (undefined2 *)0x0) {
    *in_stack_00000014 = in_stack_00000010;
  }
  return in_stack_00000014 != (undefined2 *)0x0;
}



/* ===== 1001b575  CActivationContext  size=183 ===== */

/* Library Function - Single Match
    public: __thiscall CActivationContext::CActivationContext(void *)
   
   Library: Visual Studio 2008 Release */

CActivationContext * __thiscall
CActivationContext::CActivationContext(CActivationContext *this,void *param_1)

{
  HMODULE hModule;
  
  *(void **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (DAT_1006a0c0 == '\0') {
    hModule = GetModuleHandleW(L"KERNEL32");
    if (hModule == (HMODULE)0x0) {
LAB_1001b5aa:
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    DAT_1006a0b0 = GetProcAddress(hModule,"CreateActCtxW");
    DAT_1006a0b4 = GetProcAddress(hModule,"ReleaseActCtx");
    DAT_1006a0b8 = GetProcAddress(hModule,"ActivateActCtx");
    DAT_1006a0bc = GetProcAddress(hModule,"DeactivateActCtx");
    if (DAT_1006a0b0 == (FARPROC)0x0) {
      if (((DAT_1006a0b4 != (FARPROC)0x0) || (DAT_1006a0b8 != (FARPROC)0x0)) ||
         (DAT_1006a0bc != (FARPROC)0x0)) goto LAB_1001b5aa;
    }
    else if (((DAT_1006a0b4 == (FARPROC)0x0) || (DAT_1006a0b8 == (FARPROC)0x0)) ||
            (DAT_1006a0bc == (FARPROC)0x0)) goto LAB_1001b5aa;
    DAT_1006a0c0 = '\x01';
  }
  return this;
}



/* ===== 1001b62c  Create  size=58 ===== */

/* Library Function - Single Match
    public: bool __thiscall CActivationContext::Create(struct tagACTCTXW const *)
   
   Library: Visual Studio 2008 Release */

bool __thiscall CActivationContext::Create(CActivationContext *this,tagACTCTXW *param_1)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_1006a0b0 == (code *)0x0) {
    bVar2 = true;
  }
  else if ((param_1 == (tagACTCTXW *)0x0) || (*(int *)this != -1)) {
    bVar2 = false;
  }
  else {
    iVar1 = (*DAT_1006a0b0)(param_1);
    bVar2 = iVar1 != -1;
    *(int *)this = iVar1;
  }
  return bVar2;
}



/* ===== 1001b666  Activate  size=45 ===== */

/* Library Function - Single Match
    public: bool __thiscall CActivationContext::Activate(void)
   
   Library: Visual Studio 2008 Release */

bool __thiscall CActivationContext::Activate(CActivationContext *this)

{
  int iVar1;
  
  if (DAT_1006a0b8 == (code *)0x0) {
    return true;
  }
  if ((*(int *)this != -1) && (*(int *)(this + 4) == 0)) {
    iVar1 = (*DAT_1006a0b8)(*(int *)this,this + 4);
    return (bool)('\x01' - (iVar1 != 1));
  }
  return false;
}



/* ===== 1001b693  Deactivate  size=38 ===== */

/* Library Function - Single Match
    public: bool __thiscall CActivationContext::Deactivate(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

bool __thiscall CActivationContext::Deactivate(CActivationContext *this)

{
  int iVar1;
  
  if ((DAT_1006a0bc != (code *)0x0) && (iVar1 = *(int *)(this + 4), iVar1 != 0)) {
    *(undefined4 *)(this + 4) = 0;
    iVar1 = (*DAT_1006a0bc)(0,iVar1);
    return (bool)('\x01' - (iVar1 != 1));
  }
  return true;
}



/* ===== 1001b6b9  _LoadSysPolicies  size=197 ===== */

/* Library Function - Single Match
    protected: int __thiscall CWinApp::_LoadSysPolicies(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::_LoadSysPolicies(CWinApp *this)

{
  undefined *puVar1;
  LSTATUS LVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  DWORD local_18;
  CWinApp *local_14;
  DWORD local_10;
  int local_c;
  HKEY local_8;
  
  *(undefined4 *)(this + 0xa0) = 0;
  local_8 = (HKEY)0x0;
  local_c = 0;
  local_18 = 4;
  local_10 = 0;
  ppuVar3 = &PTR_u_Software_Microsoft_Windows_Curre_1004ba30;
  local_14 = this;
  puVar1 = PTR_u_Software_Microsoft_Windows_Curre_1004ba30;
  while (puVar1 != (undefined *)0x0) {
    LVar2 = RegOpenKeyExW((HKEY)0x80000001,(LPCWSTR)*ppuVar3,0,1,&local_8);
    if (LVar2 == 0) {
      for (puVar4 = (undefined4 *)ppuVar3[1]; (LPCWSTR)*puVar4 != (LPCWSTR)0x0; puVar4 = puVar4 + 2)
      {
        LVar2 = RegQueryValueExW(local_8,(LPCWSTR)*puVar4,(LPDWORD)0x0,&local_10,(LPBYTE)&local_c,
                                 &local_18);
        if ((LVar2 == 0) && (local_10 == 4)) {
          if (local_c == 0) {
            *(uint *)(local_14 + 0xa0) = *(uint *)(local_14 + 0xa0) & ~puVar4[1];
          }
          else {
            *(uint *)(local_14 + 0xa0) = *(uint *)(local_14 + 0xa0) | puVar4[1];
          }
        }
        local_c = 0;
        local_18 = 4;
        local_10 = 0;
      }
      RegCloseKey(local_8);
      local_8 = (HKEY)0x0;
    }
    ppuVar3 = ppuVar3 + 2;
    puVar1 = *ppuVar3;
  }
  return 1;
}



/* ===== 1001b77e  InitApplication  size=64 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::InitApplication(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::InitApplication(CWinApp *this)

{
  if (DAT_1006a0a8 != 0) {
    if (*(int *)(this + 0x58) == 0) {
      *(int *)(this + 0x58) = DAT_1006a0a8;
    }
    DAT_1006a0a8 = 0;
  }
  if (*(int **)(this + 0x58) == (int *)0x0) {
    _DAT_1004ba2c = 0;
  }
  else {
    (**(code **)(**(int **)(this + 0x58) + 0xc))(0);
  }
  (**(code **)(*(int *)this + 0xb4))();
  return 1;
}



/* ===== 1001b7be  SaveStdProfileSettings  size=55 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWinApp::SaveStdProfileSettings(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall CWinApp::SaveStdProfileSettings(CWinApp *this)

{
  if (*(int *)(this + 0x88) != 0) {
    (**(code **)(**(int **)(this + 0x88) + 0x14))();
  }
  if (*(int *)(this + 0x94) != 0) {
    WriteProfileInt(this,L"Settings",L"PreviewPages",*(int *)(this + 0x94));
  }
  return;
}



/* ===== 1001b7f5  ExitInstance  size=99 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::ExitInstance(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::ExitInstance(CWinApp *this)

{
  AFX_MODULE_STATE *pAVar1;
  _AFX_THREAD_STATE *p_Var2;
  int iVar3;
  
  if ((*(int *)(this + 0x8c) == 0) ||
     ((iVar3 = *(int *)(*(int *)(this + 0x8c) + 0x14), iVar3 != 6 && (iVar3 != 5)))) {
    pAVar1 = AfxGetModuleState();
    if (pAVar1[0x14] == (AFX_MODULE_STATE)0x0) {
      SaveStdProfileSettings(this);
    }
  }
  if (*(code **)(this + 0x9c) != (code *)0x0) {
    (**(code **)(this + 0x9c))();
  }
  if (*(HMODULE *)(this + 0x7c) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(this + 0x7c));
    *(undefined4 *)(this + 0x7c) = 0;
  }
  iVar3 = 0;
  p_Var2 = FUN_1001c21a();
  if (p_Var2 != (_AFX_THREAD_STATE *)0x0) {
    p_Var2 = FUN_1001c21a();
    iVar3 = *(int *)(p_Var2 + 8);
  }
  return iVar3;
}



/* ===== 1001b858  AfxPostQuitMessage  size=34 ===== */

/* Library Function - Single Match
    void __stdcall AfxPostQuitMessage(int)
   
   Library: Visual Studio 2008 Release */

void AfxPostQuitMessage(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1001c211();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x3c) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x3c))(1,1);
  }
                    /* WARNING: Could not recover jumptable at 0x1001b874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage();
  return;
}



/* ===== 1001b87a  ProcessWndProcException  size=131 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWinApp::ProcessWndProcException(class CException *,struct
   tagMSG const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWinApp::ProcessWndProcException(CWinApp *this,CException *param_1,tagMSG *param_2)

{
  UINT UVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  lVar3 = 0;
  if ((param_1 != (CException *)0x0) && (param_2 != (tagMSG *)0x0)) {
    UVar1 = param_2->message;
    if ((UVar1 == 1) || (UVar1 == 0xf)) {
      lVar3 = FUN_1001c4b3(param_1,param_2);
    }
    else {
      uVar4 = 0xf108;
      if (UVar1 == 0x111) {
        if (param_2->lParam == 0) {
          uVar4 = 0xf109;
        }
        lVar3 = 1;
      }
      iVar2 = CObject::IsKindOf((CObject *)param_1,(CRuntimeClass *)&PTR_s_CMemoryException_1003c7a0
                               );
      if (iVar2 == 0) {
        iVar2 = CObject::IsKindOf((CObject *)param_1,(CRuntimeClass *)&PTR_s_CUserException_1003d5b8
                                 );
        if (iVar2 != 0) {
          return lVar3;
        }
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x1030;
      }
      (**(code **)(*(int *)param_1 + 0x14))(uVar5,uVar4);
    }
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 1001b8fd  OnIdle  size=102 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::OnIdle(long)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::OnIdle(CWinApp *this,long param_1)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = param_1;
  if (param_1 < 1) {
    CWinThread::OnIdle((CWinThread *)this,param_1);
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
    CWinThread::OnIdle((CWinThread *)this,1);
  }
  return (uint)(lVar1 < 1);
}



/* ===== 1001b963  DevModeChange  size=161 ===== */

/* Library Function - Single Match
    public: void __thiscall CWinApp::DevModeChange(wchar_t *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::DevModeChange(CWinApp *this,wchar_t *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  BOOL BVar3;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  PDEVMODEW pDevModeOutput;
  LONG LVar4;
  CWinApp *local_8;
  
  if (*(HGLOBAL *)(this + 0x74) != (HGLOBAL)0x0) {
    local_8 = this;
    pvVar1 = GlobalLock(*(HGLOBAL *)(this + 0x74));
    iVar2 = lstrcmpW((LPCWSTR)((int)pvVar1 + (uint)*(ushort *)((int)pvVar1 + 2) * 2),param_1);
    if ((iVar2 == 0) &&
       (BVar3 = OpenPrinterW(param_1,&local_8,(LPPRINTER_DEFAULTSW)0x0), BVar3 != 0)) {
      if (*(void **)(this + 0x70) != (void *)0x0) {
        AfxGlobalFree(*(void **)(this + 0x70));
      }
      dwBytes = DocumentPropertiesW((HWND)0x0,local_8,param_1,(PDEVMODEW)0x0,(PDEVMODEW)0x0,0);
      hMem = GlobalAlloc(0x42,dwBytes);
      *(HGLOBAL *)(this + 0x70) = hMem;
      pDevModeOutput = GlobalLock(hMem);
      LVar4 = DocumentPropertiesW((HWND)0x0,local_8,param_1,pDevModeOutput,(PDEVMODEW)0x0,2);
      if (LVar4 != 1) {
        AfxGlobalFree(*(void **)(this + 0x70));
        *(undefined4 *)(this + 0x70) = 0;
      }
      ClosePrinter(local_8);
    }
  }
  return;
}



/* ===== 1001ba04  FUN_1001ba04  size=6 ===== */

undefined ** FUN_1001ba04(void)

{
  return &PTR_s_CWinApp_1003cf00;
}



/* ===== 1001ba0a  tcscpy_s  size=30 ===== */

/* Library Function - Single Match
    void __cdecl ATL::Checked::tcscpy_s(wchar_t *,unsigned int,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __cdecl ATL::Checked::tcscpy_s(wchar_t *param_1,uint param_2,wchar_t *param_3)

{
  errno_t eVar1;
  
  eVar1 = _wcscpy_s(param_1,param_2,param_3);
  FUN_10001ab0(eVar1);
  return;
}



/* ===== 1001ba28  AfxSetResourceHandle  size=20 ===== */

/* Library Function - Single Match
    void __stdcall AfxSetResourceHandle(struct HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

void AfxSetResourceHandle(HINSTANCE__ *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(HINSTANCE__ **)(pAVar1 + 0xc) = param_1;
  return;
}



/* ===== 1001ba3c  FUN_1001ba3c  size=6 ===== */

undefined ** FUN_1001ba3c(void)

{
  return &PTR_FUN_1003cf1c;
}



/* ===== 1001ba42  _AfxLoadLangDLL  size=204 ===== */

/* Library Function - Single Match
    struct HINSTANCE__ * __cdecl _AfxLoadLangDLL(wchar_t const *,wchar_t const *,unsigned long)
   
   Library: Visual Studio 2008 Release */

HINSTANCE__ * __cdecl _AfxLoadLangDLL(wchar_t *param_1,wchar_t *param_2,ulong param_3)

{
  errno_t eVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  HINSTANCE__ *pHVar5;
  wchar_t *in_ECX;
  wchar_t local_234 [274];
  wchar_t local_10 [4];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (param_1 == (wchar_t *)0x800) {
    eVar1 = _wcscpy_s(local_10,4,L"LOC");
    FUN_10001ab0(eVar1);
  }
  else {
    iVar2 = GetLocaleInfoW((LCID)param_1,3,local_10,4);
    if (iVar2 == 0) goto LAB_1001bb00;
  }
  piVar3 = __errno();
  iVar2 = *piVar3;
  piVar3 = __errno();
  *piVar3 = 0;
  uVar4 = __snwprintf_s(local_234,0x112,0x111,in_ECX);
  piVar3 = __errno();
  if (*piVar3 == 0) {
    piVar3 = __errno();
    *piVar3 = iVar2;
  }
  else {
    piVar3 = __errno();
    ATL::AtlCrtErrorCheck(*piVar3);
  }
  if ((uVar4 != 0xffffffff) && (uVar4 < 0x112)) {
    LoadLibraryW(local_234);
  }
LAB_1001bb00:
  pHVar5 = (HINSTANCE__ *)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return pHVar5;
}



/* ===== 1001bb0e  Release  size=32 ===== */

/* Library Function - Single Match
    public: void __thiscall CActivationContext::Release(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CActivationContext::Release(CActivationContext *this)

{
  if ((DAT_1006a0b4 != (code *)0x0) && (*(int *)this != -1)) {
    Deactivate(this);
    (*DAT_1006a0b4)(*(undefined4 *)this);
  }
  return;
}



/* ===== 1001bb2e  _LoadSysPolicies  size=5 ===== */

int __thiscall CWinApp::_LoadSysPolicies(CWinApp *this)

{
  undefined *puVar1;
  LSTATUS LVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  DWORD DStack_18;
  CWinApp *pCStack_14;
  DWORD DStack_10;
  int iStack_c;
  HKEY pHStack_8;
  
  *(undefined4 *)(this + 0xa0) = 0;
  pHStack_8 = (HKEY)0x0;
  iStack_c = 0;
  DStack_18 = 4;
  DStack_10 = 0;
  ppuVar3 = &PTR_u_Software_Microsoft_Windows_Curre_1004ba30;
  pCStack_14 = this;
  puVar1 = PTR_u_Software_Microsoft_Windows_Curre_1004ba30;
  while (puVar1 != (undefined *)0x0) {
    LVar2 = RegOpenKeyExW((HKEY)0x80000001,(LPCWSTR)*ppuVar3,0,1,&pHStack_8);
    if (LVar2 == 0) {
      for (puVar4 = (undefined4 *)ppuVar3[1]; (LPCWSTR)*puVar4 != (LPCWSTR)0x0; puVar4 = puVar4 + 2)
      {
        LVar2 = RegQueryValueExW(pHStack_8,(LPCWSTR)*puVar4,(LPDWORD)0x0,&DStack_10,
                                 (LPBYTE)&iStack_c,&DStack_18);
        if ((LVar2 == 0) && (DStack_10 == 4)) {
          if (iStack_c == 0) {
            *(uint *)(pCStack_14 + 0xa0) = *(uint *)(pCStack_14 + 0xa0) & ~puVar4[1];
          }
          else {
            *(uint *)(pCStack_14 + 0xa0) = *(uint *)(pCStack_14 + 0xa0) | puVar4[1];
          }
        }
        iStack_c = 0;
        DStack_18 = 4;
        DStack_10 = 0;
      }
      RegCloseKey(pHStack_8);
      pHStack_8 = (HKEY)0x0;
    }
    ppuVar3 = ppuVar3 + 2;
    puVar1 = *ppuVar3;
  }
  return 1;
}



/* ===== 1001bb33  InitInstance  size=52 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::InitInstance(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::InitInstance(CWinApp *this)

{
  HINSTANCE__ *pHVar1;
  
  (**(code **)(*(int *)this + 0x7c))();
  pHVar1 = (HINSTANCE__ *)(**(code **)(*(int *)this + 0xb0))();
  *(HINSTANCE__ **)(this + 0x7c) = pHVar1;
  if (pHVar1 != (HINSTANCE__ *)0x0) {
    AfxSetResourceHandle(pHVar1);
    InterlockedExchange((LONG *)&DAT_1006b07c,*(LONG *)(this + 0x7c));
  }
  return 1;
}



/* ===== 1001bb67  Run  size=35 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::Run(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinApp::Run(CWinApp *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x20) == 0) {
    iVar1 = FUN_1001f882();
    if (iVar1 != 0) {
      AfxPostQuitMessage(0);
    }
  }
  iVar1 = CWinThread::Run((CWinThread *)this);
  return iVar1;
}



/* ===== 1001bb8a  FID_conflict:WinHelpW  size=65 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void __thiscall CWinApp::WinHelpA(unsigned long,unsigned int)
    public: virtual void __thiscall CWinApp::WinHelpW(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict_WinHelpW(HWND hWndMain,LPCWSTR lpszHelp,UINT uCommand,ULONG_PTR dwData)

{
  CWnd *pCVar1;
  BOOL BVar2;
  int in_ECX;
  
  pCVar1 = AfxGetMainWnd();
  if (pCVar1 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  PostMessageW(*(HWND *)(pCVar1 + 0x20),0x36a,0,0);
  BVar2 = (**(code **)(*(int *)pCVar1 + 0x7c))(hWndMain,lpszHelp);
  return BVar2;
}



/* ===== 1001bbcb  FID_conflict:HtmlHelpW  size=68 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void __thiscall CWinApp::HtmlHelpA(unsigned long,unsigned int)
    public: virtual void __thiscall CWinApp::HtmlHelpW(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall FID_conflict_HtmlHelpW(void *this,undefined4 param_1,undefined4 param_2)

{
  CWnd *pCVar1;
  
  pCVar1 = AfxGetMainWnd();
  if (pCVar1 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  *(undefined4 *)((int)this + 0x5c) = 0;
  PostMessageW(*(HWND *)(pCVar1 + 0x20),0x36a,0,0);
  (**(code **)(*(int *)pCVar1 + 0x80))(param_1,param_2);
  return;
}



/* ===== 1001bc0f  WinHelpInternal  size=68 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CWinApp::WinHelpInternal(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::WinHelpInternal(CWinApp *this,ulong param_1,uint param_2)

{
  CWnd *pCVar1;
  
  pCVar1 = AfxGetMainWnd();
  if (pCVar1 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  *(undefined4 *)(this + 0x5c) = 0;
  PostMessageW(*(HWND *)(pCVar1 + 0x20),0x36a,0,0);
  (**(code **)(*(int *)pCVar1 + 0x84))(param_1,param_2);
  return;
}



/* ===== 1001bc53  FUN_1001bc53  size=5 ===== */

void __fastcall FUN_1001bc53(CActivationContext *param_1)

{
  if ((DAT_1006a0b4 != (code *)0x0) && (*(int *)param_1 != -1)) {
    CActivationContext::Deactivate(param_1);
    (*DAT_1006a0b4)(*(undefined4 *)param_1);
  }
  return;
}



/* ===== 1001bc58  AfxLoadLangResourceDLL  size=625 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    struct HINSTANCE__ * __stdcall AfxLoadLangResourceDLL(wchar_t const *,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

HINSTANCE__ * AfxLoadLangResourceDLL(wchar_t *param_1,wchar_t *param_2)

{
  LCID *pLVar1;
  bool bVar2;
  FARPROC pFVar3;
  uint uVar4;
  HMODULE hModule;
  DWORD DVar5;
  HINSTANCE__ *pHVar6;
  int iVar7;
  wchar_t *in_stack_fffffd80;
  ulong in_stack_fffffd84;
  undefined4 local_270;
  undefined4 local_26c;
  WCHAR *local_268;
  undefined4 local_25c;
  undefined4 local_254;
  LCID local_250 [5];
  HMODULE local_23c;
  wchar_t *local_238;
  CActivationContext local_234 [8];
  wchar_t *local_22c;
  uint local_228;
  LCID local_224;
  WCHAR local_220 [260];
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x260;
  local_8 = 0x1001bc67;
  local_22c = param_1;
  local_238 = param_2;
  local_228 = 0;
  local_224 = 0;
  local_23c = GetModuleHandleW(L"kernel32.dll");
  pFVar3 = GetProcAddress(local_23c,"GetUserDefaultUILanguage");
  if (pFVar3 == (FARPROC)0x0) {
    hModule = GetModuleHandleW(L"ntdll.dll");
    if (hModule != (HMODULE)0x0) {
      local_228 = 0;
      EnumResourceLanguagesW(hModule,(LPCWSTR)0x10,(LPCWSTR)0x1,FUN_1001b55b,(LONG_PTR)&local_228);
      if ((ushort)local_228 != 0) {
        uVar4 = local_228 & 0x3ff;
        local_250[0] = ConvertDefaultLocale((uint)((ushort)local_228 >> 10) << 10 | uVar4);
        local_250[1] = ConvertDefaultLocale(uVar4);
        local_224 = 2;
      }
    }
  }
  else {
    uVar4 = (*pFVar3)();
    local_228 = uVar4 & 0xffff;
    local_224 = uVar4 & 0x3ff;
    local_250[0] = ConvertDefaultLocale(uVar4 & 0xffff);
    local_250[1] = ConvertDefaultLocale(local_224);
    local_224 = 2;
    pFVar3 = GetProcAddress(local_23c,"GetSystemDefaultUILanguage");
    if (pFVar3 != (FARPROC)0x0) {
      uVar4 = (*pFVar3)();
      local_228 = uVar4 & 0xffff;
      local_250[2] = ConvertDefaultLocale(uVar4 & 0xffff);
      local_250[3] = ConvertDefaultLocale(uVar4 & 0x3ff);
      local_224 = 4;
    }
  }
  pLVar1 = local_250 + local_224;
  local_224 = local_224 + 1;
  *pLVar1 = 0x800;
  local_16 = 0;
  local_18 = 0;
  DVar5 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_10000000,local_220,0x105);
  if (DVar5 != 0) {
    _memset(&local_270,0,0x20);
    local_268 = local_220;
    local_270 = 0x20;
    local_25c = 1000;
    local_254 = 0x10000000;
    local_26c = 0x88;
    CActivationContext::CActivationContext(local_234,(void *)0xffffffff);
    local_8 = 0;
    bVar2 = CActivationContext::Create(local_234,(tagACTCTXW *)&local_270);
    if (bVar2) {
      CActivationContext::Activate(local_234);
    }
    iVar7 = 0;
    if (0 < (int)local_224) {
      do {
        pHVar6 = _AfxLoadLangDLL((wchar_t *)local_250[iVar7],in_stack_fffffd80,in_stack_fffffd84);
        if (pHVar6 != (HINSTANCE__ *)0x0) break;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)local_224);
    }
    local_8 = 0xffffffff;
    CActivationContext::Release(local_234);
  }
  pHVar6 = (HINSTANCE__ *)FUN_100243cc();
  return pHVar6;
}



/* ===== 1001bec9  LoadAppLangResourceDLL  size=121 ===== */

/* Library Function - Single Match
    public: virtual struct HINSTANCE__ * __thiscall CWinApp::LoadAppLangResourceDLL(void)
   
   Library: Visual Studio 2008 Release */

HINSTANCE__ * __thiscall CWinApp::LoadAppLangResourceDLL(CWinApp *this)

{
  DWORD DVar1;
  LPWSTR pWVar2;
  HINSTANCE__ *pHVar3;
  WCHAR local_224 [260];
  wchar_t local_1c [10];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  DVar1 = GetModuleFileNameW(*(HMODULE *)(this + 0x44),local_224,0x104);
  if ((DVar1 != 0) && (DVar1 != 0x104)) {
    pWVar2 = PathFindExtensionW(local_224);
    *pWVar2 = L'\0';
    builtin_wcsncpy(local_1c,L"%s%s.dll",9);
    AfxLoadLangResourceDLL(local_1c,local_224);
  }
  pHVar3 = (HINSTANCE__ *)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return pHVar3;
}



/* ===== 1001bf42  CWinApp  size=215 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall CWinApp::CWinApp(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

CWinApp * __thiscall CWinApp::CWinApp(CWinApp *this,wchar_t *param_1)

{
  wchar_t *pwVar1;
  AFX_MODULE_STATE *pAVar2;
  AFX_MODULE_THREAD_STATE *pAVar3;
  HANDLE pvVar4;
  DWORD DVar5;
  
  CWinThread::CWinThread((CWinThread *)this);
  *(undefined ***)this = vftable;
  if (param_1 == (wchar_t *)0x0) {
    *(undefined4 *)(this + 0x50) = 0;
  }
  else {
    pwVar1 = __wcsdup(param_1);
    *(wchar_t **)(this + 0x50) = pwVar1;
  }
  pAVar2 = AfxGetModuleState();
  if (pAVar2 != (AFX_MODULE_STATE *)0x0) {
    pAVar3 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar2 + 0x74));
    if (pAVar3 != (AFX_MODULE_THREAD_STATE *)0x0) {
      *(CWinApp **)(pAVar3 + 4) = this;
      pvVar4 = GetCurrentThread();
      *(HANDLE *)(this + 0x2c) = pvVar4;
      DVar5 = GetCurrentThreadId();
      *(DWORD *)(this + 0x30) = DVar5;
      *(CWinApp **)(pAVar2 + 4) = this;
      *(undefined2 *)(this + 0x92) = 0;
      *(undefined2 *)(this + 0x90) = 0;
      *(undefined4 *)(this + 0x44) = 0;
      *(undefined4 *)(this + 0x7c) = 0;
      *(undefined4 *)(this + 100) = 0;
      *(undefined4 *)(this + 0x68) = 0;
      *(undefined4 *)(this + 0x54) = 0;
      *(undefined4 *)(this + 0x60) = 0;
      *(undefined4 *)(this + 0x88) = 0;
      *(undefined4 *)(this + 0x58) = 0;
      *(undefined4 *)(this + 0x48) = 0;
      *(undefined4 *)(this + 0x8c) = 0;
      *(undefined4 *)(this + 0x80) = 0;
      *(undefined4 *)(this + 0x84) = 0;
      *(undefined4 *)(this + 0x70) = 0;
      *(undefined4 *)(this + 0x74) = 0;
      *(undefined4 *)(this + 0x94) = 0;
      *(undefined4 *)(this + 0x9c) = 0;
      *(undefined4 *)(this + 0x5c) = 0;
      *(undefined4 *)(this + 0x6c) = 0;
      *(undefined4 *)(this + 0x98) = 0x200;
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 1001c019  FUN_1001c019  size=281 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */

void __fastcall FUN_1001c019(undefined4 *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  *param_1 = CWinApp::vftable;
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))(1);
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 0x18))(1);
  }
  pAVar1 = AfxGetModuleState();
  if (pAVar1[0x14] == (AFX_MODULE_STATE)0x0) {
    if (DAT_1006a0ac != (int *)0x0) {
      (**(code **)(*DAT_1006a0ac + 4))(1);
      DAT_1006a0ac = (int *)0x0;
    }
    if (DAT_1006a0a8 != (int *)0x0) {
      (**(code **)(*DAT_1006a0a8 + 4))(1);
      DAT_1006a0a8 = (int *)0x0;
    }
  }
  if ((void *)param_1[0x1c] != (void *)0x0) {
    AfxGlobalFree((void *)param_1[0x1c]);
  }
  if ((void *)param_1[0x1d] != (void *)0x0) {
    AfxGlobalFree((void *)param_1[0x1d]);
  }
  if (*(ATOM *)(param_1 + 0x24) != 0) {
    GlobalDeleteAtom(*(ATOM *)(param_1 + 0x24));
  }
  if (*(ATOM *)((int)param_1 + 0x92) != 0) {
    GlobalDeleteAtom(*(ATOM *)((int)param_1 + 0x92));
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))(1);
  }
  pAVar1 = AfxGetModuleState();
  if (*(int *)(pAVar1 + 0x10) == param_1[0x14]) {
    *(undefined4 *)(pAVar1 + 0x10) = 0;
  }
  if (*(undefined4 **)(pAVar1 + 4) == param_1) {
    *(undefined4 *)(pAVar1 + 4) = 0;
  }
  _free((void *)param_1[0x14]);
  _free((void *)param_1[0x15]);
  _free((void *)param_1[0x18]);
  _free((void *)param_1[0x19]);
  _free((void *)param_1[0x1a]);
  param_1[0xb] = 0;
  FUN_1001c1df();
  return;
}



/* ===== 1001c132  Catch@1001c132  size=167 ===== */

undefined * Catch_1001c132(void)

{
  int *piVar1;
  wchar_t *pwVar2;
  int iVar3;
  int unaff_EBP;
  
  FUN_10004270((int *)(unaff_EBP + -0x418));
  piVar1 = *(int **)(unaff_EBP + -0x420);
  iVar3 = *piVar1;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  iVar3 = (**(code **)(iVar3 + 0xc))(unaff_EBP + -0x414,0x200,0);
  if (iVar3 == 0) {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)");
  }
  else {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)\n%s");
  }
  pwVar2 = *(wchar_t **)(unaff_EBP + -0x418);
  AfxMessageBox(pwVar2,0,0);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10002080((undefined4 *)(pwVar2 + -8));
  (**(code **)(*piVar1 + 4))(1);
  return &DAT_1001c1d9;
}



/* ===== 1001c1df  FUN_1001c1df  size=17 ===== */

void FUN_1001c1df(void)

{
  int unaff_EBP;
  CWinThread *unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWinThread::~CWinThread(unaff_ESI);
  FUN_100243db();
  return;
}



/* ===== 1001c1f0  FUN_1001c1f0  size=33 ===== */

undefined4 * __thiscall FUN_1001c1f0(void *this,byte param_1)

{
  FUN_1001c019(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001c211  FUN_1001c211  size=9 ===== */

undefined4 FUN_1001c211(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  return *(undefined4 *)(pAVar1 + 4);
}



/* ===== 1001c21a  FUN_1001c21a  size=9 ===== */

_AFX_THREAD_STATE * FUN_1001c21a(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  return p_Var1 + 0x30;
}



/* ===== 1001c223  AfxInternalProcessWndProcException  size=42 ===== */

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
      ValidateRect(param_2->hwnd,(RECT *)0x0);
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ===== 1001c24d  AfxProcessWndProcException  size=29 ===== */

/* Library Function - Single Match
    long __stdcall AfxProcessWndProcException(class CException *,struct tagMSG const *)
   
   Library: Visual Studio 2008 Release */

long AfxProcessWndProcException(CException *param_1,tagMSG *param_2)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  long lVar2;
  
  pAVar1 = AfxGetModuleThreadState();
  if (*(int **)(pAVar1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001c261. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x6c))();
    return lVar2;
  }
  lVar2 = AfxInternalProcessWndProcException(param_1,param_2);
  return lVar2;
}



/* ===== 1001c26a  AfxTermThread  size=117 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall AfxTermThread(struct HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

void AfxTermThread(HINSTANCE__ *param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  FUN_1001dc29();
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
  if (DAT_1006a0c8 != (CThreadSlotData *)0x0) {
    CThreadSlotData::DeleteValues(DAT_1006a0c8,param_1,0);
  }
  return;
}



/* ===== 1001c2df  Catch@1001c2df  size=14 ===== */

undefined4 Catch_1001c2df(void)

{
  int unaff_EBP;
  
  FUN_10019dcd(*(int **)(unaff_EBP + -0x14));
  return 0x1001c286;
}



/* ===== 1001c2ed  Catch@1001c2ed  size=14 ===== */

undefined4 Catch_1001c2ed(void)

{
  int unaff_EBP;
  
  FUN_10019dcd(*(int **)(unaff_EBP + -0x18));
  return 0x1001c2bc;
}



/* ===== 1001c2fb  Catch@1001c2fb  size=14 ===== */

undefined4 Catch_1001c2fb(void)

{
  int unaff_EBP;
  
  FUN_10019dcd(*(int **)(unaff_EBP + -0x1c));
  return 0x1001c2d7;
}



/* ===== 1001c309  CommonConstruct  size=57 ===== */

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
  GetCursorPos((LPPOINT)(p_Var1 + 0x4c));
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x28) = 1;
  return;
}



/* ===== 1001c342  ~CWinThread  size=72 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CWinThread::~CWinThread(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinThread::~CWinThread(CWinThread *this)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  *(undefined ***)this = vftable;
  if (*(HANDLE *)(this + 0x2c) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(this + 0x2c));
  }
  pAVar1 = AfxGetModuleThreadState();
  if (*(CWinThread **)(pAVar1 + 4) == this) {
    *(undefined4 *)(pAVar1 + 4) = 0;
  }
  CCmdTarget::~CCmdTarget((CCmdTarget *)this);
  return;
}



/* ===== 1001c38a  FUN_1001c38a  size=14 ===== */

void __fastcall FUN_1001c38a(int *param_1)

{
  if (param_1[10] != 0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ===== 1001c398  Run  size=148 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::Run(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinThread::Run(CWinThread *this)

{
  bool bVar1;
  _AFX_THREAD_STATE *p_Var2;
  BOOL BVar3;
  int iVar4;
  int local_c;
  
  p_Var2 = AfxGetThreadState();
  bVar1 = true;
  local_c = 0;
  do {
    if (bVar1) {
      do {
        BVar3 = PeekMessageW((LPMSG)(p_Var2 + 0x30),(HWND)0x0,0,0,0);
        if (BVar3 != 0) break;
        iVar4 = (**(code **)(*(int *)this + 0x60))(local_c);
        local_c = local_c + 1;
        if (iVar4 == 0) {
          bVar1 = false;
        }
      } while (bVar1);
    }
    do {
      iVar4 = (**(code **)(*(int *)this + 0x5c))();
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*(int *)this + 0x68))();
        return iVar4;
      }
      iVar4 = (**(code **)(*(int *)this + 100))((LPMSG)(p_Var2 + 0x30));
      if (iVar4 != 0) {
        bVar1 = true;
        local_c = 0;
      }
      BVar3 = PeekMessageW((LPMSG)(p_Var2 + 0x30),(HWND)0x0,0,0,0);
    } while (BVar3 != 0);
  } while( true );
}



/* ===== 1001c42c  FUN_1001c42c  size=9 ===== */

undefined4 FUN_1001c42c(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  return *(undefined4 *)(p_Var1 + 0x38);
}



/* ===== 1001c435  DispatchThreadMessageEx  size=126 ===== */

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
LAB_1001c46f:
        (**(code **)(pAVar3 + 0x14))(param_1->wParam,param_1->lParam);
        return 1;
      }
    }
    else {
      pAVar3 = (AFX_MSGMAP_ENTRY *)piVar2[1];
      while (pAVar3 = AfxFindMessageEntry(pAVar3,0xc000,0,0), pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        if (**(UINT **)(pAVar3 + 0x10) == param_1->message) goto LAB_1001c46f;
        pAVar3 = pAVar3 + 0x18;
      }
    }
    piVar2 = (int *)(*(code *)*piVar2)();
    iVar1 = *piVar2;
  } while( true );
}



/* ===== 1001c4b3  FUN_1001c4b3  size=11 ===== */

void FUN_1001c4b3(CException *param_1,tagMSG *param_2)

{
  AfxInternalProcessWndProcException(param_1,param_2);
  return;
}



/* ===== 1001c4be  IsEnterKey  size=32 ===== */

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



/* ===== 1001c4de  FUN_1001c4de  size=6 ===== */

undefined ** FUN_1001c4de(void)

{
  return &PTR_s_CWinThread_1003d398;
}



/* ===== 1001c4e4  operator==  size=31 ===== */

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



/* ===== 1001c503  AfxInternalPreTranslateMessage  size=115 ===== */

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



/* ===== 1001c576  AfxPreTranslateMessage  size=33 ===== */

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



/* ===== 1001c597  AfxInternalIsIdleMessage  size=113 ===== */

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



/* ===== 1001c608  AfxIsIdleMessage  size=33 ===== */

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



/* ===== 1001c629  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CWinThread::_scalar_deleting_destructor_(CWinThread *this,uint param_1)

{
  ~CWinThread(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001c64a  CWinThread  size=54 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall CWinThread::CWinThread(void)
   
   Library: Visual Studio 2008 Release */

CWinThread * __thiscall CWinThread::CWinThread(CWinThread *this)

{
  CCmdTarget::CCmdTarget((CCmdTarget *)this);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  CommonConstruct(this);
  return this;
}



/* ===== 1001c680  IsIdleMessage  size=18 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::IsIdleMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinThread::IsIdleMessage(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = AfxInternalIsIdleMessage(param_1);
  return iVar1;
}



/* ===== 1001c692  PreTranslateMessage  size=18 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::PreTranslateMessage(struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinThread::PreTranslateMessage(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = AfxInternalPreTranslateMessage(param_1);
  return iVar1;
}



/* ===== 1001c6a4  FUN_1001c6a4  size=27 ===== */

void __fastcall FUN_1001c6a4(int param_1)

{
  HWND pHVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x20) == 0)) {
    pHVar1 = GetActiveWindow();
    CWnd::FromHandle(pHVar1);
  }
  return;
}



/* ===== 1001c6bf  AfxInternalPumpMessage  size=70 ===== */

/* Library Function - Single Match
    int __stdcall AfxInternalPumpMessage(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int AfxInternalPumpMessage(void)

{
  LPMSG lpMsg;
  _AFX_THREAD_STATE *p_Var1;
  BOOL BVar2;
  int iVar3;
  
  p_Var1 = AfxGetThreadState();
  lpMsg = (LPMSG)(p_Var1 + 0x30);
  BVar2 = GetMessageW(lpMsg,(HWND)0x0,0,0);
  iVar3 = 0;
  if (BVar2 != 0) {
    if (*(int *)(p_Var1 + 0x34) != 0x36a) {
      iVar3 = AfxPreTranslateMessage(lpMsg);
      if (iVar3 == 0) {
        TranslateMessage(lpMsg);
        DispatchMessageW(lpMsg);
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}



/* ===== 1001c705  AfxPumpMessage  size=22 ===== */

/* Library Function - Single Match
    int __stdcall AfxPumpMessage(void)
   
   Library: Visual Studio 2008 Release */

int AfxPumpMessage(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleThreadState();
  if (*(int **)(pAVar1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001c713. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x5c))();
    return iVar2;
  }
  iVar2 = AfxInternalPumpMessage();
  return iVar2;
}



/* ===== 1001c71b  _AfxMsgFilterHook  size=100 ===== */

/* Library Function - Single Match
    long __stdcall _AfxMsgFilterHook(int,unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long _AfxMsgFilterHook(int param_1,uint param_2,long param_3)

{
  AFX_MODULE_STATE *pAVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  long lVar3;
  CNoTrackObject *pCVar4;
  LRESULT LVar5;
  
  pAVar1 = AfxGetModuleState();
  if ((pAVar1[0x14] == (AFX_MODULE_STATE)0x0) && ((-1 < param_1 || (param_1 == 0x8001)))) {
    pAVar2 = AfxGetModuleThreadState();
    if (*(int **)(pAVar2 + 4) != (int *)0x0) {
      lVar3 = (**(code **)(**(int **)(pAVar2 + 4) + 0x70))(param_1,param_3);
      return lVar3;
    }
  }
  pCVar4 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_1006a0a4,(_func_CNoTrackObject_ptr *)&LAB_100146aa)
  ;
  if (pCVar4 != (CNoTrackObject *)0x0) {
    LVar5 = CallNextHookEx(*(HHOOK *)(pCVar4 + 0x2c),param_1,param_2,param_3);
    return LVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 1001c77f  ProcessMessageFilter  size=303 ===== */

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
      SendMessageW(*(HWND *)(pCVar2 + 0x20),0x111,0xe146,0);
      return 1;
    }
  }
  AfxGetMainWnd();
  if (((param_1 == 0) && (*(int *)(local_8 + 0x24) != 0)) &&
     ((0xff < param_2->message && (param_2->message < 0x10a)))) {
    pCVar4 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)&DAT_1006a0a4,
                        (_func_CNoTrackObject_ptr *)&LAB_100146aa);
    if (pCVar4 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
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



/* ===== 1001c8ae  AfxInternalPumpMessage  size=5 ===== */

int AfxInternalPumpMessage(void)

{
  LPMSG lpMsg;
  _AFX_THREAD_STATE *p_Var1;
  BOOL BVar2;
  int iVar3;
  
  p_Var1 = AfxGetThreadState();
  lpMsg = (LPMSG)(p_Var1 + 0x30);
  BVar2 = GetMessageW(lpMsg,(HWND)0x0,0,0);
  iVar3 = 0;
  if (BVar2 != 0) {
    if (*(int *)(p_Var1 + 0x34) != 0x36a) {
      iVar3 = AfxPreTranslateMessage(lpMsg);
      if (iVar3 == 0) {
        TranslateMessage(lpMsg);
        DispatchMessageW(lpMsg);
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}



/* ===== 1001c8b3  AfxInitThread  size=46 ===== */

/* Library Function - Single Match
    void __stdcall AfxInitThread(void)
   
   Library: Visual Studio 2008 Release */

void AfxInitThread(void)

{
  AFX_MODULE_STATE *pAVar1;
  _AFX_THREAD_STATE *p_Var2;
  DWORD dwThreadId;
  HHOOK pHVar3;
  
  pAVar1 = AfxGetModuleState();
  if (pAVar1[0x14] == (AFX_MODULE_STATE)0x0) {
    p_Var2 = AfxGetThreadState();
    dwThreadId = GetCurrentThreadId();
    pHVar3 = SetWindowsHookExW(-1,_AfxMsgFilterHook,(HINSTANCE)0x0,dwThreadId);
    *(HHOOK *)(p_Var2 + 0x2c) = pHVar3;
  }
  return;
}



/* ===== 1001c8e1  OnIdle  size=258 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::OnIdle(long)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinThread::OnIdle(CWinThread *this,long param_1)

{
  CWnd *pCVar1;
  BOOL BVar2;
  AFX_MODULE_STATE *pAVar3;
  AFX_MODULE_THREAD_STATE *pAVar4;
  CWnd *this_00;
  
  if (param_1 < 1) {
    pCVar1 = *(CWnd **)(this + 0x20);
    if (((pCVar1 != (CWnd *)0x0) && (*(HWND *)(pCVar1 + 0x20) != (HWND)0x0)) &&
       (BVar2 = IsWindowVisible(*(HWND *)(pCVar1 + 0x20)), BVar2 != 0)) {
      FUN_1001662f(pCVar1,*(undefined4 *)(pCVar1 + 0x20),0x363,1,0);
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
        BVar2 = IsWindowVisible(*(HWND *)(this_00 + 0x20));
        if ((BVar2 != 0) || (-1 < *(int *)(this_00 + 0xa0))) {
          FUN_1001662f(this_00,*(undefined4 *)(this_00 + 0x20),0x363,1,0);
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
      FUN_1001dc29();
      AfxUnlockTempMaps(1);
    }
  }
  return (uint)(param_1 < 1);
}



/* ===== 1001c9e3  GetFirstDocTemplatePosition  size=17 ===== */

/* Library Function - Single Match
    public: struct __POSITION * __thiscall CWinApp::GetFirstDocTemplatePosition(void)const 
   
   Library: Visual Studio 2008 Release */

__POSITION * __thiscall CWinApp::GetFirstDocTemplatePosition(CWinApp *this)

{
  __POSITION *p_Var1;
  
  if (*(int *)(this + 0x58) == 0) {
    return (__POSITION *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x1001c9f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (__POSITION *)(**(code **)(**(int **)(this + 0x58) + 0x10))();
  return p_Var1;
}



/* ===== 1001c9f4  GetNextDocTemplate  size=25 ===== */

/* Library Function - Single Match
    public: class CDocTemplate * __thiscall CWinApp::GetNextDocTemplate(struct __POSITION * &)const 
   
   Library: Visual Studio 2008 Release */

CDocTemplate * __thiscall CWinApp::GetNextDocTemplate(CWinApp *this,__POSITION **param_1)

{
  CDocTemplate *pCVar1;
  
  if (*(int *)(this + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
                    /* WARNING: Could not recover jumptable at 0x1001ca0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = (CDocTemplate *)(**(code **)(**(int **)(this + 0x58) + 0x14))();
  return pCVar1;
}



/* ===== 1001ca0d  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=23 ===== */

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
  FUN_100019d0(this,(int *)param_1);
  return this;
}



/* ===== 1001ca24  Concatenate  size=74 ===== */

/* Library Function - Single Match
    protected: static void __cdecl ATL::CSimpleStringT<wchar_t,0>::Concatenate(class
   ATL::CSimpleStringT<wchar_t,0> &,wchar_t const *,int,wchar_t const *,int)
   
   Library: Visual Studio 2008 Release */

void __cdecl
ATL::CSimpleStringT<wchar_t,0>::Concatenate
          (CSimpleStringT<wchar_t,0> *param_1,wchar_t *param_2,int param_3,wchar_t *param_4,
          int param_5)

{
  void *pvVar1;
  
  pvVar1 = (void *)FID_conflict_PrepareWrite(param_1,param_3 + param_5);
  FUN_10001f00(pvVar1,param_3,param_2,param_3);
  FUN_10001f00((void *)((int)pvVar1 + param_3 * 2),param_5,param_4,param_5);
  FUN_10001f40(param_1,param_3 + param_5);
  return;
}



/* ===== 1001ca6e  operator+  size=85 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > >
   __cdecl ATL::operator+(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > const &,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

CStringT<wchar_t,class_StrTraitMFC<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __cdecl
ATL::operator+(CStringT<wchar_t,class_StrTraitMFC<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
               *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  IAtlStringMgr *pIVar3;
  int iVar4;
  wchar_t *in_stack_0000000c;
  
  pIVar3 = CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::GetManager
                     ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)param_2);
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)param_1,pIVar3);
  pwVar1 = *(wchar_t **)param_2;
  iVar2 = *(int *)(pwVar1 + -6);
  iVar4 = CSimpleStringT<wchar_t,0>::StringLength(in_stack_0000000c);
  CSimpleStringT<wchar_t,0>::Concatenate
            ((CSimpleStringT<wchar_t,0> *)param_1,pwVar1,iVar2,in_stack_0000000c,iVar4);
  return param_1;
}



/* ===== 1001cac3  operator+  size=85 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > >
   __cdecl ATL::operator+(wchar_t const *,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > const &)
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl
ATL::operator+(wchar_t *param_1,
              CStringT<wchar_t,class_StrTraitMFC<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              *param_2)

{
  IAtlStringMgr *pIVar1;
  int iVar2;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *in_stack_0000000c;
  wchar_t *pwVar3;
  int iVar4;
  
  pIVar1 = CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::GetManager
                     (in_stack_0000000c);
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)param_1,pIVar1);
  pwVar3 = *(wchar_t **)in_stack_0000000c;
  iVar4 = *(int *)(pwVar3 + -6);
  iVar2 = CSimpleStringT<wchar_t,0>::StringLength((wchar_t *)param_2);
  CSimpleStringT<wchar_t,0>::Concatenate
            ((CSimpleStringT<wchar_t,0> *)param_1,(wchar_t *)param_2,iVar2,pwVar3,iVar4);
  return param_1;
}



/* ===== 1001cb18  AfxDelRegTreeHelper  size=349 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    long __stdcall AfxDelRegTreeHelper(struct HKEY__ *,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > const &)
   
   Library: Visual Studio 2008 Release */

long AfxDelRegTreeHelper(HKEY__ *param_1,
                        CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  LSTATUS LVar3;
  long lVar4;
  HKEY local_234;
  HKEY local_230;
  LPCWSTR local_22c;
  int local_228;
  WCHAR local_224 [270];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x228;
  local_8 = 0x1001cb27;
  local_234 = param_1;
  FUN_10003fe0(&local_22c,(int *)param_2);
  local_8 = 0;
  if (param_1 == (HKEY__ *)0x80000000) {
    iVar1 = FUN_1001ad88();
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)
               ATL::operator+((wchar_t *)&local_228,
                              (CStringT<wchar_t,class_StrTraitMFC<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                               *)L"Software\\Classes\\");
      local_8._0_1_ = 1;
      FID_conflict_operator_(&local_22c,puVar2);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10002080((undefined4 *)(local_228 + -0x10));
      local_234 = (HKEY)0x80000001;
    }
  }
  LVar3 = RegOpenKeyW(local_234,local_22c,&local_230);
  if (LVar3 == 0) {
    while( true ) {
      LVar3 = RegEnumKeyW(local_230,0,local_224,0x104);
      if (LVar3 != 0) break;
      local_8._0_1_ = 2;
      FUN_10001c80(&local_228,local_224);
      local_8._0_1_ = 3;
      LVar3 = AfxDelRegTreeHelper(local_230,
                                  (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
                                   *)&local_228);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_10002080((undefined4 *)(local_228 + -0x10));
      if (LVar3 != 0) break;
      local_8 = 0;
    }
    if ((LVar3 == 0x103) || (LVar3 == 0x3f2)) {
      RegDeleteKeyW(local_234,local_22c);
    }
    RegCloseKey(local_230);
  }
  FUN_10002080((undefined4 *)(local_22c + -8));
  lVar4 = FUN_100243db();
  return lVar4;
}



/* ===== 1001cc2d  Catch@1001cc2d  size=27 ===== */

undefined * Catch_1001cc2d(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x224) = 8;
  FUN_10019dcd(*(int **)(unaff_EBP + -0x234));
  return &DAT_1001cc48;
}



/* ===== 1001cc96  Unregister  size=371 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::Unregister(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::Unregister(CWinApp *this)

{
  CDocTemplate *pCVar1;
  wchar_t *pwVar2;
  LSTATUS LVar3;
  int iVar4;
  int local_238;
  LONG local_234;
  __POSITION *local_230;
  LPCWSTR local_22c;
  HKEY local_228;
  LPCWSTR local_224;
  WCHAR local_220 [268];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x228;
  local_8 = 0x1001cca5;
  local_228 = (HKEY)0x0;
  local_234 = 0;
  local_230 = GetFirstDocTemplatePosition(this);
  while (local_230 != (__POSITION *)0x0) {
    pCVar1 = GetNextDocTemplate(this,&local_230);
    if (pCVar1 != (CDocTemplate *)0x0) {
      (**(code **)(*(int *)pCVar1 + 0xc))(0,0xfffffffc,0,0);
    }
  }
  if (*(int *)(this + 0x54) != 0) {
    if (*(int *)(this + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019ed5();
    }
    FUN_10001c80(&local_224,L"Software\\");
    local_8 = 0;
    FUN_100018d0(&local_224,*(short **)(this + 0x54));
    pwVar2 = (wchar_t *)
             ATL::operator+((CStringT<wchar_t,class_StrTraitMFC<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                             *)&local_238,(wchar_t *)&local_224);
    local_8._0_1_ = 1;
    ATL::operator+((CStringT<wchar_t,class_StrTraitMFC<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
                   )&local_22c,pwVar2);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_10002080((undefined4 *)(local_238 + -0x10));
    AfxDelRegTreeHelper((HKEY__ *)0x80000001,
                        (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                        &local_22c);
    LVar3 = RegOpenKeyW((HKEY)0x80000001,local_224,&local_228);
    if (LVar3 == 0) {
      LVar3 = RegEnumKeyW(local_228,0,local_220,0x104);
      if (LVar3 == 0x103) {
        AfxDelRegTreeHelper((HKEY__ *)0x80000001,
                            (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                            &local_224);
      }
      RegCloseKey(local_228);
    }
    RegQueryValueW((HKEY)0x80000001,local_22c,local_220,&local_234);
    FUN_10002080((undefined4 *)(local_22c + -8));
    FUN_10002080((undefined4 *)(local_224 + -8));
  }
  iVar4 = FUN_100243cc();
  return iVar4;
}



/* ===== 1001ce09  DoWaitCursor  size=127 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CWinApp::DoWaitCursor(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::DoWaitCursor(CWinApp *this,int param_1)

{
  HCURSOR pHVar1;
  
  if ((((param_1 == 0) || (param_1 == 1)) || (param_1 == -1)) && (DAT_1006a574 != (HCURSOR)0x0)) {
    AfxLockGlobals(2);
    *(int *)(this + 0x80) = *(int *)(this + 0x80) + param_1;
    if (*(int *)(this + 0x80) < 1) {
      *(undefined4 *)(this + 0x80) = 0;
      SetCursor(*(HCURSOR *)(this + 0x84));
    }
    else {
      pHVar1 = SetCursor(DAT_1006a574);
      if ((0 < param_1) && (*(int *)(this + 0x80) == 1)) {
        *(HCURSOR *)(this + 0x84) = pHVar1;
      }
    }
    AfxUnlockGlobals(2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 1001ce88  FUN_1001ce88  size=18 ===== */

undefined4 __fastcall FUN_1001ce88(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1001ce93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x20))();
    return uVar1;
  }
  return 1;
}



/* ===== 1001ce9a  AddToRecentFileList  size=41 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual void __thiscall CWinApp::AddToRecentFileList(char const *)
    public: virtual void __thiscall CWinApp::AddToRecentFileList(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall AddToRecentFileList(void *this,int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*(int *)((int)this + 0x88) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1001cebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)((int)this + 0x88) + 4))();
    return;
  }
  return;
}



/* ===== 1001cec3  FUN_1001cec3  size=25 ===== */

void __fastcall FUN_1001cec3(int param_1)

{
  if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
                    /* WARNING: Could not recover jumptable at 0x1001ced9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))();
  return;
}



/* ===== 1001cf0f  FUN_1001cf0f  size=26 ===== */

undefined4 __fastcall FUN_1001cf0f(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1001cf20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x30))();
    return uVar1;
  }
  return 0;
}



/* ===== 1001cf29  operator[]  size=32 ===== */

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
  FUN_10019ed5();
}



/* ===== 1001cf5c  OnOpenRecentFile  size=94 ===== */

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
  FUN_10019ed5();
}



/* ===== 1001cfba  FUN_1001cfba  size=12 ===== */

undefined4 FUN_1001cfba(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  return *(undefined4 *)(p_Var1 + 0x14c);
}



/* ===== 1001cfc6  DoEnableModeless  size=57 ===== */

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



/* ===== 1001cfff  GetSafeOwner_  size=160 ===== */

/* Library Function - Single Match
    public: static struct HWND__ * __stdcall CWnd::GetSafeOwner_(struct HWND__ *,struct HWND__ * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HWND__ * CWnd::GetSafeOwner_(HWND__ *param_1,HWND__ **param_2)

{
  HWND hWnd;
  CWnd *pCVar1;
  uint uVar2;
  HWND pHVar3;
  HWND hWnd_00;
  BOOL BVar4;
  HWND hWnd_01;
  
  hWnd_01 = param_1;
  if (param_1 != (HWND__ *)0x0) goto LAB_1001d02f;
  pCVar1 = (CWnd *)FUN_1001cfba();
  if ((pCVar1 == (CWnd *)0x0) && (pCVar1 = AfxGetMainWnd(), pCVar1 == (CWnd *)0x0)) {
    hWnd_01 = (HWND)0x0;
    pHVar3 = hWnd_01;
    hWnd_00 = hWnd_01;
  }
  else {
    for (hWnd_01 = *(HWND *)(pCVar1 + 0x20); pHVar3 = hWnd_01, hWnd_00 = hWnd_01,
        hWnd_01 != (HWND)0x0; hWnd_01 = GetParent(hWnd_01)) {
LAB_1001d02f:
      uVar2 = GetWindowLongW(hWnd_01,-0x10);
      pHVar3 = hWnd_01;
      hWnd_00 = hWnd_01;
      if ((uVar2 & 0x40000000) == 0) break;
    }
  }
  while (hWnd = pHVar3, hWnd != (HWND)0x0) {
    pHVar3 = GetParent(hWnd);
    hWnd_01 = hWnd;
  }
  if ((param_1 == (HWND__ *)0x0) && (hWnd_00 != (HWND)0x0)) {
    hWnd_00 = GetLastActivePopup(hWnd_00);
  }
  if (param_2 != (HWND__ **)0x0) {
    if (((hWnd_01 == (HWND)0x0) || (BVar4 = ::IsWindowEnabled(hWnd_01), BVar4 == 0)) ||
       (hWnd_01 == hWnd_00)) {
      *param_2 = (HWND__ *)0x0;
    }
    else {
      *param_2 = hWnd_01;
      ::EnableWindow(hWnd_01,0);
    }
  }
  return hWnd_00;
}



/* ===== 1001d09f  EnableModeless  size=18 ===== */

/* Library Function - Single Match
    public: void __thiscall CWinApp::EnableModeless(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::EnableModeless(CWinApp *this,int param_1)

{
  DoEnableModeless(param_1);
  return;
}



/* ===== 1001d0b1  ShowAppMessageBox  size=357 ===== */

/* Library Function - Single Match
    public: static int __cdecl CWinApp::ShowAppMessageBox(class CWinApp *,wchar_t const *,unsigned
   int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl CWinApp::ShowAppMessageBox(CWinApp *param_1,wchar_t *param_2,uint param_3,uint param_4)

{
  HWND__ *hWnd;
  DWORD DVar1;
  CWinApp *pCVar2;
  int iVar3;
  LPWSTR lpFilename;
  DWORD local_21c;
  int local_218;
  HWND__ *local_214;
  WCHAR local_210 [259];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  DoEnableModeless(0);
  hWnd = CWnd::GetSafeOwner_((HWND__ *)0x0,&local_214);
  if (hWnd != local_214) {
    EnableWindow(hWnd,1);
  }
  local_21c = 0;
  GetWindowThreadProcessId(hWnd,&local_21c);
  if ((((hWnd == (HWND__ *)0x0) || (DVar1 = GetCurrentProcessId(), local_21c != DVar1)) ||
      (pCVar2 = (CWinApp *)SendMessageW(hWnd,0x376,0,0), pCVar2 == (CWinApp *)0x0)) &&
     (pCVar2 = (CWinApp *)0x0, param_1 != (CWinApp *)0x0)) {
    pCVar2 = param_1 + 0x78;
  }
  local_218 = 0;
  if ((pCVar2 != (CWinApp *)0x0) && (local_218 = *(int *)pCVar2, param_4 != 0)) {
    *(uint *)pCVar2 = param_4 + 0x30000;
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
    lpFilename = local_210;
    DVar1 = GetModuleFileNameW((HMODULE)0x0,lpFilename,0x104);
    if (DVar1 == 0x104) {
      local_a = 0;
    }
  }
  else {
    lpFilename = *(LPWSTR *)(param_1 + 0x50);
  }
  AfxCtxMessageBoxW(hWnd,param_2,lpFilename,param_3);
  if (pCVar2 != (CWinApp *)0x0) {
    *(int *)pCVar2 = local_218;
  }
  if (local_214 != (HWND)0x0) {
    EnableWindow(local_214,1);
  }
  DoEnableModeless(1);
  iVar3 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



/* ===== 1001d216  AfxMessageBox  size=51 ===== */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(wchar_t const *,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int AfxMessageBox(wchar_t *param_1,uint param_2,uint param_3)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleState();
  if (*(int **)(pAVar1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001d22c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x98))();
    return iVar2;
  }
  iVar2 = CWinApp::ShowAppMessageBox((CWinApp *)0x0,param_1,param_2,param_3);
  return iVar2;
}



/* ===== 1001d249  DoMessageBox  size=27 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::DoMessageBox(wchar_t const *,unsigned int,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinApp::DoMessageBox(CWinApp *this,wchar_t *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = ShowAppMessageBox(this,param_1,param_2,param_3);
  return iVar1;
}



/* ===== 1001d264  AfxMessageBox  size=79 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int AfxMessageBox(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  wchar_t *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1001d270;
  FUN_10004270((int *)local_14);
  local_8 = 0;
  FUN_10001c10(local_14,param_1);
  if (param_3 == 0xffffffff) {
    param_3 = param_1;
  }
  iVar1 = AfxMessageBox(local_14[0],param_2,param_3);
  FUN_10002080((undefined4 *)(local_14[0] + -8));
  return iVar1;
}



/* ===== 1001d2b3  FUN_1001d2b3  size=6 ===== */

undefined ** FUN_1001d2b3(void)

{
  return &PTR_s_CObject_1003d4e0;
}



/* ===== 1001d2b9  CreateObject  size=60 ===== */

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
    FUN_10019ed5();
  }
  if (*(int *)(this + 0xc) == 0) {
    pCVar1 = (CObject *)0x0;
  }
  else {
    pCVar1 = (CObject *)(**(code **)(this + 0xc))();
  }
  return pCVar1;
}



/* ===== 1001d2f5  Catch@1001d2f5  size=14 ===== */

undefined4 Catch_1001d2f5(void)

{
  int unaff_EBP;
  
  FUN_10019dcd(*(int **)(unaff_EBP + -0x18));
  return 0x1001d2ec;
}



/* ===== 1001d303  IsDerivedFrom  size=43 ===== */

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
  FUN_10019ed5();
}



/* ===== 1001d32e  IsKindOf  size=30 ===== */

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
  FUN_10019ed5();
}



/* ===== 1001d34c  AfxDynamicDownCast  size=35 ===== */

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



/* ===== 1001d36f  AfxClassInit  size=43 ===== */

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



/* ===== 1001d39a  operator_new  size=29 ===== */

/* Library Function - Single Match
    public: static void * __stdcall CNoTrackObject::operator new(unsigned int)
   
   Library: Visual Studio 2008 Release */

void * CNoTrackObject::operator_new(uint param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019e9d();
  }
  return pvVar1;
}



/* ===== 1001d3b7  operator_delete  size=22 ===== */

/* Library Function - Single Match
    public: static void __stdcall CNoTrackObject::operator delete(void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void CNoTrackObject::operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001d3c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LocalFree(param_1);
    return;
  }
  return;
}



/* ===== 1001d3cd  GetThreadValue  size=82 ===== */

/* Library Function - Single Match
    public: void * __thiscall CThreadSlotData::GetThreadValue(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CThreadSlotData::GetThreadValue(CThreadSlotData *this,int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *pvVar1;
  LPVOID pvVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x1c);
  EnterCriticalSection(lpCriticalSection);
  if ((((0 < param_1) && (param_1 < *(int *)(this + 0xc))) &&
      (pvVar2 = TlsGetValue(*(DWORD *)this), pvVar2 != (LPVOID)0x0)) &&
     (param_1 < *(int *)((int)pvVar2 + 8))) {
    pvVar1 = *(void **)(*(int *)((int)pvVar2 + 0xc) + param_1 * 4);
    LeaveCriticalSection(lpCriticalSection);
    return pvVar1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return (void *)0x0;
}



/* ===== 1001d41f  AssignInstance  size=69 ===== */

/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::AssignInstance(struct HINSTANCE__ *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CThreadSlotData::AssignInstance(CThreadSlotData *this,HINSTANCE__ *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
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
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  return;
}



/* ===== 1001d464  GetDataNA  size=26 ===== */

/* Library Function - Single Match
    public: class CNoTrackObject * __thiscall CThreadLocalObject::GetDataNA(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CNoTrackObject * __thiscall CThreadLocalObject::GetDataNA(CThreadLocalObject *this)

{
  CNoTrackObject *pCVar1;
  
  if ((*(int *)this != 0) && (DAT_1006a0c8 != (CThreadSlotData *)0x0)) {
    pCVar1 = CThreadSlotData::GetThreadValue(DAT_1006a0c8,*(int *)this);
    return pCVar1;
  }
  return (CNoTrackObject *)0x0;
}



/* ===== 1001d47e  GetData  size=63 ===== */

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



/* ===== 1001d4bd  Catch@1001d4bd  size=16 ===== */

void Catch_1001d4bd(void)

{
  AfxUnlockGlobals(0x10);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}



/* ===== 1001d4ce  ~CProcessLocalObject  size=41 ===== */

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



/* ===== 1001d4f7  AfxInitLocalData  size=25 ===== */

/* Library Function - Single Match
    void __stdcall AfxInitLocalData(struct HINSTANCE__ *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxInitLocalData(HINSTANCE__ *param_1)

{
  if (DAT_1006a0c8 != (CThreadSlotData *)0x0) {
    CThreadSlotData::AssignInstance(DAT_1006a0c8,param_1);
    return;
  }
  return;
}



/* ===== 1001d510  FUN_1001d510  size=7 ===== */

void FUN_1001d510(void)

{
  DAT_1006a100 = DAT_1006a100 + 1;
  return;
}



/* ===== 1001d517  GetNextPtr  size=26 ===== */

/* Library Function - Single Match
    public: void * * __thiscall CSimpleList::GetNextPtr(void *)const 
   
   Library: Visual Studio 2008 Release */

void ** __thiscall CSimpleList::GetNextPtr(CSimpleList *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  return (void **)(*(int *)(this + 4) + (int)param_1);
}



/* ===== 1001d531  AddHead  size=30 ===== */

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



/* ===== 1001d54f  Remove  size=113 ===== */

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



/* ===== 1001d5c0  AllocSlot  size=280 ===== */

/* Library Function - Single Match
    public: int __thiscall CThreadSlotData::AllocSlot(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CThreadSlotData::AllocSlot(CThreadSlotData *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HGLOBAL pvVar5;
  LPVOID pvVar6;
  uint uVar7;
  int iVar8;
  UINT uFlags;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x1c);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = *(int *)(this + 4);
  iVar8 = *(int *)(this + 8);
  if ((iVar2 <= iVar8) || ((*(byte *)(*(int *)(this + 0x10) + iVar8 * 8) & 1) != 0)) {
    iVar8 = 1;
    if (1 < iVar2) {
      pbVar3 = *(byte **)(this + 0x10);
      do {
        pbVar3 = pbVar3 + 8;
        if ((*pbVar3 & 1) == 0) break;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
      if (iVar8 < iVar2) goto LAB_1001d6ae;
    }
    uVar7 = iVar2 + 0x20;
    if (*(LPCVOID *)(this + 0x10) == (LPCVOID)0x0) {
      uVar4 = ATL::AtlMultiplyThrow<unsigned_int>(uVar7,8);
      pvVar5 = GlobalAlloc(2,uVar4);
    }
    else {
      pvVar5 = GlobalHandle(*(LPCVOID *)(this + 0x10));
      GlobalUnlock(pvVar5);
      uFlags = 0x2002;
      uVar4 = ATL::AtlMultiplyThrow<unsigned_int>(uVar7,8);
      pvVar5 = GlobalReAlloc(pvVar5,uVar4,uFlags);
    }
    if (pvVar5 == (HGLOBAL)0x0) {
      if (*(LPCVOID *)(this + 0x10) != (LPCVOID)0x0) {
        pvVar5 = GlobalHandle(*(LPCVOID *)(this + 0x10));
        GlobalLock(pvVar5);
      }
      LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Subroutine does not return */
      FUN_10019e9d();
    }
    pvVar6 = GlobalLock(pvVar5);
    _memset((void *)((int)pvVar6 + *(int *)(this + 4) * 8),0,(uVar7 - *(int *)(this + 4)) * 8);
    *(uint *)(this + 4) = uVar7;
    *(LPVOID *)(this + 0x10) = pvVar6;
  }
LAB_1001d6ae:
  if (*(int *)(this + 0xc) <= iVar8) {
    *(int *)(this + 0xc) = iVar8 + 1;
  }
  puVar1 = (uint *)(*(int *)(this + 0x10) + iVar8 * 8);
  *puVar1 = *puVar1 | 1;
  *(int *)(this + 8) = iVar8 + 1;
  LeaveCriticalSection(lpCriticalSection);
  return iVar8;
}



/* ===== 1001d6d8  CThreadSlotData  size=63 ===== */

/* Library Function - Single Match
    public: __thiscall CThreadSlotData::CThreadSlotData(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CThreadSlotData * __thiscall CThreadSlotData::CThreadSlotData(CThreadSlotData *this)

{
  DWORD DVar1;
  
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  DVar1 = TlsAlloc();
  *(DWORD *)this = DVar1;
  if (DVar1 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_10019e9d();
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  return this;
}



/* ===== 1001d717  FreeSlot  size=104 ===== */

/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::FreeSlot(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CThreadSlotData::FreeSlot(CThreadSlotData *this,int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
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
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  return;
}



/* ===== 1001d77f  SetValue  size=287 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::SetValue(int,void *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CThreadSlotData::SetValue(CThreadSlotData *this,int param_1,void *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *lpTlsValue;
  uint uVar1;
  HLOCAL pvVar2;
  UINT uFlags;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x1c);
  EnterCriticalSection(lpCriticalSection);
  if ((param_1 < 1) || (*(int *)(this + 0xc) <= param_1)) goto LAB_1001d8a6;
  lpTlsValue = TlsGetValue(*(DWORD *)this);
  if (lpTlsValue == (undefined4 *)0x0) {
    lpTlsValue = CNoTrackObject::operator_new(0x10);
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = (undefined4 *)0x0;
    }
    else {
      *lpTlsValue = CThreadData::vftable;
    }
    lpTlsValue[2] = 0;
    lpTlsValue[3] = 0;
    CSimpleList::AddHead((CSimpleList *)(this + 0x14),lpTlsValue);
LAB_1001d7d6:
    if (lpTlsValue[3] == 0) {
      uVar1 = ATL::AtlMultiplyThrow<unsigned_int>(*(uint *)(this + 0xc),4);
      pvVar2 = LocalAlloc(0,uVar1);
    }
    else {
      uFlags = 2;
      uVar1 = ATL::AtlMultiplyThrow<unsigned_int>(*(uint *)(this + 0xc),4);
      pvVar2 = LocalReAlloc((HLOCAL)lpTlsValue[3],uVar1,uFlags);
    }
    if (pvVar2 == (HLOCAL)0x0) {
      LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Subroutine does not return */
      FUN_10019e9d();
    }
    lpTlsValue[3] = pvVar2;
    _memset((void *)((int)pvVar2 + lpTlsValue[2] * 4),0,(*(int *)(this + 0xc) - lpTlsValue[2]) * 4);
    lpTlsValue[2] = *(undefined4 *)(this + 0xc);
    TlsSetValue(*(DWORD *)this,lpTlsValue);
  }
  else if (((int)lpTlsValue[2] <= param_1) && (param_2 != (void *)0x0)) goto LAB_1001d7d6;
  if ((lpTlsValue[3] != 0) && (param_1 < (int)lpTlsValue[2])) {
    *(void **)(lpTlsValue[3] + param_1 * 4) = param_2;
  }
LAB_1001d8a6:
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ===== 1001d820  Catch@1001d820  size=22 ===== */

void Catch_1001d820(void)

{
  int unaff_EBP;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(unaff_EBP + -0x18) + 0x1c));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}



/* ===== 1001d8b4  FUN_1001d8b4  size=27 ===== */

void * __thiscall FUN_1001d8b4(void *this,byte param_1)

{
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ===== 1001d8cf  DeleteValues  size=151 ===== */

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
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  CSimpleList::Remove((CSimpleList *)(this + 0x14),param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  LocalFree(*(HLOCAL *)(param_1 + 0xc));
  (*(code *)**(undefined4 **)param_1)(1);
  TlsSetValue(*(DWORD *)this,(LPVOID)0x0);
  return;
}



/* ===== 1001d966  DeleteValues  size=92 ===== */

/* Library Function - Single Match
    public: void __thiscall CThreadSlotData::DeleteValues(struct HINSTANCE__ *,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
CThreadSlotData::DeleteValues(CThreadSlotData *this,HINSTANCE__ *param_1,int param_2)

{
  CThreadData *pCVar1;
  CThreadData *pCVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  if (param_2 == 0) {
    pCVar2 = TlsGetValue(*(DWORD *)this);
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
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  return;
}



/* ===== 1001d9c2  GetData  size=138 ===== */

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
LAB_1001d9dc:
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*(int *)this == 0) {
    if (DAT_1006a0c8 == (CThreadSlotData *)0x0) {
      DAT_1006a0c8 = (CThreadSlotData *)
                     CThreadSlotData::CThreadSlotData((CThreadSlotData *)&DAT_1006a0cc);
      if (DAT_1006a0c8 == (CThreadSlotData *)0x0) goto LAB_1001d9dc;
    }
    iVar1 = CThreadSlotData::AllocSlot(DAT_1006a0c8);
    *(int *)this = iVar1;
    if (iVar1 == 0) goto LAB_1001d9dc;
  }
  pCVar2 = CThreadSlotData::GetThreadValue(DAT_1006a0c8,*(int *)this);
  if (pCVar2 == (CNoTrackObject *)0x0) {
    pCVar2 = (*param_1)();
    CThreadSlotData::SetValue(DAT_1006a0c8,*(int *)this,pCVar2);
  }
  return pCVar2;
}



/* ===== 1001da4c  ~CThreadLocalObject  size=32 ===== */

/* Library Function - Single Match
    public: __thiscall CThreadLocalObject::~CThreadLocalObject(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CThreadLocalObject::~CThreadLocalObject(CThreadLocalObject *this)

{
  if ((*(int *)this != 0) && (DAT_1006a0c8 != (CThreadSlotData *)0x0)) {
    CThreadSlotData::FreeSlot(DAT_1006a0c8,*(int *)this);
  }
  *(undefined4 *)this = 0;
  return;
}



/* ===== 1001da6c  AfxTermLocalData  size=25 ===== */

/* Library Function - Single Match
    void __stdcall AfxTermLocalData(struct HINSTANCE__ *,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxTermLocalData(HINSTANCE__ *param_1,int param_2)

{
  if (DAT_1006a0c8 != (CThreadSlotData *)0x0) {
    CThreadSlotData::DeleteValues(DAT_1006a0c8,param_1,param_2);
    return;
  }
  return;
}



/* ===== 1001da85  ~CThreadSlotData  size=89 ===== */

/* Library Function - Single Match
    public: __thiscall CThreadSlotData::~CThreadSlotData(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CThreadSlotData::~CThreadSlotData(CThreadSlotData *this)

{
  CThreadData *pCVar1;
  CThreadData *pCVar2;
  HGLOBAL hMem;
  
  pCVar2 = *(CThreadData **)(this + 0x14);
  while (pCVar2 != (CThreadData *)0x0) {
    pCVar1 = *(CThreadData **)(pCVar2 + 4);
    DeleteValues(this,pCVar2,(HINSTANCE__ *)0x0);
    pCVar2 = pCVar1;
  }
  if (*(DWORD *)this != 0xffffffff) {
    TlsFree(*(DWORD *)this);
  }
  if (*(LPCVOID *)(this + 0x10) != (LPCVOID)0x0) {
    hMem = GlobalHandle(*(LPCVOID *)(this + 0x10));
    GlobalUnlock(hMem);
    GlobalFree(hMem);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  return;
}



/* ===== 1001dade  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: void * __thiscall CThreadSlotData::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall CThreadSlotData::_scalar_deleting_destructor_(CThreadSlotData *this,uint param_1)

{
  ~CThreadSlotData(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001daff  FUN_1001daff  size=42 ===== */

void FUN_1001daff(void)

{
  if (((DAT_1006a100 == 0) || (DAT_1006a100 = DAT_1006a100 + -1, DAT_1006a100 == 0)) &&
     (DAT_1006a0c8 != (CThreadSlotData *)0x0)) {
    CThreadSlotData::_scalar_deleting_destructor_(DAT_1006a0c8,0);
    DAT_1006a0c8 = (CThreadSlotData *)0x0;
  }
  return;
}



/* ===== 1001db29  AfxCriticalInit  size=36 ===== */

/* Library Function - Single Match
    int __stdcall AfxCriticalInit(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int AfxCriticalInit(void)

{
  if (DAT_1006a104 == 0) {
    DAT_1006a104 = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1006a2a0);
  }
  return DAT_1006a104;
}



/* ===== 1001db4d  FUN_1001db4d  size=69 ===== */

void FUN_1001db4d(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  
  if (DAT_1006a104 != 0) {
    DAT_1006a104 = DAT_1006a104 + -1;
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1006a2a0);
    piVar1 = &DAT_1006a2b8;
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_1006a108;
    do {
      if (*piVar1 != 0) {
        DeleteCriticalSection(lpCriticalSection);
        *piVar1 = *piVar1 + -1;
      }
      lpCriticalSection = lpCriticalSection + 1;
      piVar1 = piVar1 + 1;
    } while ((int)lpCriticalSection < 0x1006a2a0);
  }
  return;
}



/* ===== 1001db92  AfxLockGlobals  size=114 ===== */

/* Library Function - Single Match
    void __stdcall AfxLockGlobals(int)
   
   Library: Visual Studio 2008 Release */

void AfxLockGlobals(int param_1)

{
  int *piVar1;
  
  if (0x10 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (DAT_1006a104 == 0) {
    AfxCriticalInit();
  }
  piVar1 = &DAT_1006a2b8 + param_1;
  if (*piVar1 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1006a2a0);
    if (*piVar1 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_1006a108 + param_1 * 0x18));
      *piVar1 = *piVar1 + 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1006a2a0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_1006a108 + param_1 * 0x18));
  return;
}



/* ===== 1001dc04  AfxUnlockGlobals  size=37 ===== */

/* Library Function - Single Match
    void __stdcall AfxUnlockGlobals(int)
   
   Library: Visual Studio 2008 Release */

void AfxUnlockGlobals(int param_1)

{
  if (0x10 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1006a108 + param_1 * 0x18));
  return;
}



/* ===== 1001dc29  FUN_1001dc29  size=9 ===== */

void FUN_1001dc29(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  *(int *)(pAVar1 + 0x10) = *(int *)(pAVar1 + 0x10) + 1;
  return;
}



/* ===== 1001dc32  CHandleMap  size=137 ===== */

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
  *(undefined ***)this = vftable;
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
  FUN_10019ed5();
}



/* ===== 1001dcbb  FromHandle  size=161 ===== */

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
        p_Var3 = AfxSetNewHandler(FUN_1001ecc4);
        pCVar2 = CFixedAllocNoSync::Alloc((CFixedAllocNoSync *)(this + 4));
        if (pCVar2 == (CObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_10019e9d();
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



/* ===== 1001dd5c  Catch@1001dd5c  size=17 ===== */

void Catch_1001dd5c(void)

{
  int unaff_EBP;
  
  AfxSetNewHandler(*(_func_int_uint **)(unaff_EBP + 8));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}



/* ===== 1001dd6e  DeleteTemp  size=101 ===== */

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



/* ===== 1001ddd3  ~CHandleMap  size=77 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CHandleMap::~CHandleMap(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CHandleMap::~CHandleMap(CHandleMap *this)

{
  *(undefined ***)this = vftable;
  DeleteTemp(this);
  FUN_1001f43c((CMapPtrToPtr *)(this + 0x38));
  FUN_1001f43c((CMapPtrToPtr *)(this + 0x1c));
  FUN_10021224((int)(this + 4));
  return;
}



/* ===== 1001de20  FUN_1001de20  size=33 ===== */

CHandleMap * __thiscall FUN_1001de20(void *this,byte param_1)

{
  CHandleMap::~CHandleMap(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001de41  AfxUnlockTempMaps  size=251 ===== */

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
      if (((param_1 != -1) && (iVar2 = FUN_1001c211(), iVar2 != 0)) &&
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
    pCVar4 = CThreadLocalObject::GetDataNA((CThreadLocalObject *)&DAT_1006a0a4);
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



/* ===== 1001df3c  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=63 ===== */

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
  undefined4 uVar1;
  
  FUN_100019d0(this,(int *)param_2);
  uVar1 = FUN_10001c40(this,(uint)param_1);
  if ((char)uVar1 == '\0') {
    FID_conflict_operator_(this,param_1);
  }
  return this;
}



/* ===== 1001df7b  Tokenize  size=181 ===== */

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
    FUN_10001f20((undefined4 *)0x80070057);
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
        FUN_1000fb10(this,param_1,iVar2 + sVar4,sVar5);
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



/* ===== 1001e030  AfxUnregisterWndClasses  size=159 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall AfxUnregisterWndClasses(void)
   
   Library: Visual Studio 2008 Release */

void AfxUnregisterWndClasses(void)

{
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this;
  AFX_MODULE_STATE *pAVar1;
  undefined4 *puVar2;
  int local_1c [2];
  LPCWSTR local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1001e03c;
  pAVar1 = AfxGetModuleState();
  AfxLockGlobals(1);
  this = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)(pAVar1 + 0x34);
  local_1c[1] = 0;
  ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::Tokenize
            (this,(wchar_t *)local_14,(int *)&DAT_1003d50c);
  local_8 = 0;
  while (*(int *)(local_14[0] + -6) != 0) {
    pAVar1 = AfxGetModuleState();
    UnregisterClassW(local_14[0],*(HINSTANCE *)(pAVar1 + 8));
    puVar2 = (undefined4 *)
             ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::Tokenize
                       (this,(wchar_t *)local_1c,(int *)&DAT_1003d50c);
    local_8._0_1_ = 1;
    FID_conflict_operator_(local_14,puVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10002080((undefined4 *)(local_1c[0] + -0x10));
  }
  ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)this);
  AfxUnlockGlobals(1);
  FUN_10002080((undefined4 *)(local_14[0] + -8));
  return;
}



/* ===== 1001e0cf  AfxWinTerm  size=118 ===== */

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
  if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
    if (*(HHOOK *)(p_Var5 + 0x2c) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(p_Var5 + 0x2c));
      *(undefined4 *)(p_Var5 + 0x2c) = 0;
    }
    if (*(HHOOK *)(p_Var5 + 0x28) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(p_Var5 + 0x28));
      *(undefined4 *)(p_Var5 + 0x28) = 0;
    }
  }
  return;
}



/* ===== 1001e145  AfxGetFileName  size=64 ===== */

/* Library Function - Single Match
    unsigned int __stdcall AfxGetFileName(wchar_t const *,wchar_t *,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint AfxGetFileName(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  LPWSTR lpString;
  int iVar1;
  uint uVar2;
  
  if (param_1 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  lpString = PathFindFileNameW(param_1);
  if (param_2 == (wchar_t *)0x0) {
    iVar1 = lstrlenW(lpString);
    uVar2 = iVar1 + 1;
  }
  else {
    ATL::Checked::tcsncpy_s(param_2,param_3,lpString,0xffffffff);
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1001e185  SetCurrentHandles  size=405 ===== */

/* Library Function - Single Match
    public: void __thiscall CWinApp::SetCurrentHandles(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::SetCurrentHandles(CWinApp *this)

{
  AFX_MODULE_STATE *pAVar1;
  DWORD DVar2;
  LPWSTR pWVar3;
  uint uVar4;
  wchar_t *pwVar5;
  errno_t eVar6;
  wchar_t local_618 [256];
  wchar_t local_418 [260];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  pAVar1 = AfxGetModuleState();
  *(undefined4 *)(pAVar1 + 8) = *(undefined4 *)(this + 0x44);
  *(undefined4 *)(pAVar1 + 0xc) = *(undefined4 *)(this + 0x44);
  DVar2 = GetModuleFileNameW(*(HMODULE *)(this + 0x44),local_210,0x104);
  if ((DVar2 == 0) || (DVar2 == 0x104)) {
    FUN_1001e525();
  }
  pWVar3 = PathFindExtensionW(local_210);
  if (pWVar3 == (LPWSTR)0x0) {
    FUN_1001e525();
  }
  *pWVar3 = L'\0';
  uVar4 = AfxGetFileName(local_210,local_418,0x104);
  if (uVar4 != 0) {
    FUN_1001e525();
  }
  if (*(int *)(this + 0x60) == 0) {
    pwVar5 = __wcsdup(local_418);
    *(wchar_t **)(this + 0x60) = pwVar5;
    if (pwVar5 == (wchar_t *)0x0) goto LAB_1001e233;
  }
  pwVar5 = *(wchar_t **)(this + 0x50);
  if (pwVar5 == (wchar_t *)0x0) {
    uVar4 = FUN_10019f85(0xe000,local_618,0x100);
    if (uVar4 == 0) {
      pwVar5 = *(wchar_t **)(this + 0x60);
    }
    else {
      pwVar5 = local_618;
    }
    pwVar5 = __wcsdup(pwVar5);
    *(wchar_t **)(this + 0x50) = pwVar5;
    if (pwVar5 == (wchar_t *)0x0) goto LAB_1001e233;
  }
  *(wchar_t **)(pAVar1 + 0x10) = pwVar5;
  if (*(int *)(this + 100) == 0) {
    if (*(int *)(this + 0x6c) == 1) {
      pwVar5 = L".CHM";
    }
    else {
      pwVar5 = L".HLP";
    }
    ATL::Checked::tcscpy_s(pWVar3,0x104 - ((int)pWVar3 - (int)local_210 >> 1),pwVar5);
    pwVar5 = __wcsdup(local_210);
    *(wchar_t **)(this + 100) = pwVar5;
    if (pwVar5 == (wchar_t *)0x0) goto LAB_1001e233;
    *pWVar3 = L'\0';
  }
  if (*(int *)(this + 0x68) == 0) {
    eVar6 = _wcscat_s(local_418,0x104,L".INI");
    FUN_10001ab0(eVar6);
    pwVar5 = __wcsdup(local_418);
    *(wchar_t **)(this + 0x68) = pwVar5;
    if (pwVar5 == (wchar_t *)0x0) {
LAB_1001e233:
                    /* WARNING: Subroutine does not return */
      FUN_10019e9d();
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1001e31a  AfxWinInit  size=135 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall AfxWinInit(struct HINSTANCE__ *,struct HINSTANCE__ *,wchar_t *,int)
   
   Library: Visual Studio 2008 Release */

int AfxWinInit(HINSTANCE__ *param_1,HINSTANCE__ *param_2,wchar_t *param_3,int param_4)

{
  CWinApp *this;
  UINT UVar1;
  AFX_MODULE_STATE *pAVar2;
  HMODULE hModule;
  
  UVar1 = SetErrorMode(0);
  SetErrorMode(UVar1 | 0x8001);
  pAVar2 = AfxGetModuleState();
  *(HINSTANCE__ **)(pAVar2 + 8) = param_1;
  *(HINSTANCE__ **)(pAVar2 + 0xc) = param_1;
  AFX_MODULE_STATE::CreateActivationContext(pAVar2);
  pAVar2 = AfxGetModuleState();
  this = *(CWinApp **)(pAVar2 + 4);
  if (this != (CWinApp *)0x0) {
    *(wchar_t **)(this + 0x48) = param_3;
    *(int *)(this + 0x4c) = param_4;
    *(HINSTANCE__ **)(this + 0x44) = param_1;
    CWinApp::SetCurrentHandles(this);
  }
  pAVar2 = AfxGetModuleState();
  if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
    AfxInitThread();
  }
  hModule = GetModuleHandleW(L"user32.dll");
  if (hModule != (HMODULE)0x0) {
    _DAT_10069efc = GetProcAddress(hModule,"NotifyWinEvent");
  }
  return 1;
}



/* ===== 1001e3a1  FUN_1001e3a1  size=15 ===== */

void __thiscall FUN_1001e3a1(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}



/* ===== 1001e3b0  FUN_1001e3b0  size=15 ===== */

void __thiscall FUN_1001e3b0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ===== 1001e3bf  FUN_1001e3bf  size=5 ===== */

void __fastcall FUN_1001e3bf(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ===== 1001e3c4  FUN_1001e3c4  size=5 ===== */

void __fastcall FUN_1001e3c4(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ===== 1001e3c9  SaveDC  size=51 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDC::SaveDC(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CDC::SaveDC(CDC *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    iVar2 = ::SaveDC(*(HDC *)(this + 8));
  }
  if (*(HDC *)(this + 4) != *(HDC *)(this + 8)) {
    iVar1 = ::SaveDC(*(HDC *)(this + 4));
    if (iVar1 != 0) {
      iVar2 = -1;
    }
  }
  return iVar2;
}



/* ===== 1001e3fc  RestoreDC  size=66 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDC::RestoreDC(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CDC::RestoreDC(CDC *this,int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = 1;
  if (*(HDC *)(this + 4) != *(HDC *)(this + 8)) {
    iVar1 = ::RestoreDC(*(HDC *)(this + 4),param_1);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    if ((iVar1 != 0) && (BVar2 = ::RestoreDC(*(HDC *)(this + 8),param_1), BVar2 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 1001e43e  FUN_1001e43e  size=51 ===== */

COLORREF __thiscall FUN_1001e43e(void *this,COLORREF param_1)

{
  COLORREF CVar1;
  
  CVar1 = 0xffffffff;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    CVar1 = SetBkColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    CVar1 = SetBkColor(*(HDC *)((int)this + 8),param_1);
  }
  return CVar1;
}



/* ===== 1001e471  FUN_1001e471  size=51 ===== */

COLORREF __thiscall FUN_1001e471(void *this,COLORREF param_1)

{
  COLORREF CVar1;
  
  CVar1 = 0xffffffff;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    CVar1 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    CVar1 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return CVar1;
}



/* ===== 1001e4a4  FUN_1001e4a4  size=50 ===== */

int __thiscall FUN_1001e4a4(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    iVar1 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    iVar1 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return iVar1;
}



/* ===== 1001e4d6  FUN_1001e4d6  size=21 ===== */

void __thiscall FUN_1001e4d6(void *this,LPRECT param_1)

{
  GetClipBox(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ===== 1001e4eb  FUN_1001e4eb  size=6 ===== */

undefined ** FUN_1001e4eb(void)

{
  return &PTR_s_CResourceException_1003d59c;
}



/* ===== 1001e4f1  FUN_1001e4f1  size=6 ===== */

undefined ** FUN_1001e4f1(void)

{
  return &PTR_s_CUserException_1003d5b8;
}



/* ===== 1001e4f7  FUN_1001e4f7  size=6 ===== */

undefined ** FUN_1001e4f7(void)

{
  return &PTR_DAT_1003d5d4;
}



/* ===== 1001e4fd  FUN_1001e4fd  size=6 ===== */

undefined ** FUN_1001e4fd(void)

{
  return &PTR_s_CPaintDC_1003d5f0;
}



/* ===== 1001e503  FUN_1001e503  size=6 ===== */

undefined ** FUN_1001e503(void)

{
  return &PTR_s_CGdiObject_1003d60c;
}



/* ===== 1001e509  FUN_1001e509  size=27 ===== */

void FUN_1001e509(void)

{
  undefined *local_8;
  
  local_8 = &DAT_1006a300;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,&DAT_10046620);
}



/* ===== 1001e525  FUN_1001e525  size=27 ===== */

void FUN_1001e525(void)

{
  undefined *local_8;
  
  local_8 = &DAT_1006a418;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,&DAT_10046664);
}



/* ===== 1001e541  FUN_1001e541  size=20 ===== */

void __fastcall FUN_1001e541(undefined4 *param_1)

{
  *param_1 = CDC::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* ===== 1001e555  FUN_1001e555  size=24 ===== */

void __thiscall FUN_1001e555(void *this,int param_1,int param_2)

{
  PtVisible(*(HDC *)((int)this + 4),param_1,param_2);
  return;
}



/* ===== 1001e56d  FUN_1001e56d  size=21 ===== */

void __thiscall FUN_1001e56d(void *this,RECT *param_1)

{
  RectVisible(*(HDC *)((int)this + 4),param_1);
  return;
}



/* ===== 1001e582  FUN_1001e582  size=30 ===== */

void __thiscall FUN_1001e582(void *this,int param_1,int param_2,LPCWSTR param_3,int param_4)

{
  TextOutW(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1001e5a0  FUN_1001e5a0  size=39 ===== */

void __thiscall
FUN_1001e5a0(void *this,int param_1,int param_2,UINT param_3,RECT *param_4,LPCWSTR param_5,
            UINT param_6,INT *param_7)

{
  ExtTextOutW(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* ===== 1001e5c7  FUN_1001e5c7  size=56 ===== */

int * __thiscall
FUN_1001e5c7(void *this,int *param_1,int param_2,int param_3,LPCWSTR param_4,int param_5,int param_6
            ,INT *param_7,int param_8)

{
  LONG LVar1;
  
  LVar1 = TabbedTextOutW(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,param_6,param_7,
                         param_8);
  param_1[1] = (int)(short)((uint)LVar1 >> 0x10);
  *param_1 = (int)(short)LVar1;
  return param_1;
}



/* ===== 1001e5ff  FUN_1001e5ff  size=30 ===== */

void __thiscall FUN_1001e5ff(void *this,LPCWSTR param_1,int param_2,LPRECT param_3,UINT param_4)

{
  DrawTextW(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1001e61d  FUN_1001e61d  size=33 ===== */

void __thiscall
FUN_1001e61d(void *this,LPWSTR param_1,int param_2,LPRECT param_3,UINT param_4,
            LPDRAWTEXTPARAMS param_5)

{
  DrawTextExW(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 1001e63e  FUN_1001e63e  size=50 ===== */

void __thiscall
FUN_1001e63e(void *this,int param_1,GRAYSTRINGPROC param_2,LPARAM param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  HBRUSH hBrush;
  
  hBrush = (HBRUSH)0x0;
  if (param_1 != 0) {
    hBrush = *(HBRUSH *)(param_1 + 4);
  }
  GrayStringW(*(HDC *)((int)this + 4),hBrush,param_2,param_3,param_4,param_5,param_6,param_7,param_8
             );
  return;
}



/* ===== 1001e670  FUN_1001e670  size=30 ===== */

void __thiscall FUN_1001e670(void *this,int param_1,int param_2,LPCSTR param_3,LPVOID param_4)

{
  Escape(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1001e68e  FID_conflict:OffsetWindowOrg  size=63 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 2008 Release */

LPPOINT __thiscall FID_conflict_OffsetWindowOrg(void *this,LPPOINT param_1,int param_2,int param_3)

{
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,param_1);
  }
  return param_1;
}



/* ===== 1001e6cd  FID_conflict:OffsetWindowOrg  size=63 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 2008 Release */

LPPOINT __thiscall FID_conflict_OffsetWindowOrg(void *this,LPPOINT param_1,int param_2,int param_3)

{
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,param_1);
  }
  return param_1;
}



/* ===== 1001e70c  FID_conflict:OffsetWindowOrg  size=63 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 2008 Release */

LPSIZE __thiscall FID_conflict_OffsetWindowOrg(void *this,LPSIZE param_1,int param_2,int param_3)

{
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SetViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_1);
  }
  return param_1;
}



/* ===== 1001e74b  FID_conflict:ScaleWindowExt  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 2008 Release */

LPSIZE __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LPSIZE param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    ScaleViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,param_1);
  }
  return param_1;
}



/* ===== 1001e796  FID_conflict:OffsetWindowOrg  size=63 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CDC::MoveTo(int,int)
    public: virtual class CPoint __thiscall CDC::OffsetViewportOrg(int,int)
    public: class CPoint __thiscall CDC::OffsetWindowOrg(int,int)
    public: virtual class CSize __thiscall CDC::SetViewportExt(int,int)
     7 names - too many to list
   
   Library: Visual Studio 2008 Release */

LPSIZE __thiscall FID_conflict_OffsetWindowOrg(void *this,LPSIZE param_1,int param_2,int param_3)

{
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SetWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_1);
  }
  return param_1;
}



/* ===== 1001e7d5  FID_conflict:ScaleWindowExt  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CSize __thiscall CDC::ScaleViewportExt(int,int,int,int)
    public: virtual class CSize __thiscall CDC::ScaleWindowExt(int,int,int,int)
   
   Library: Visual Studio 2008 Release */

LPSIZE __thiscall
FID_conflict_ScaleWindowExt
          (void *this,LPSIZE param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    ScaleWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,param_1);
  }
  return param_1;
}



/* ===== 1001e85b  Construct  size=33 ===== */

/* Library Function - Single Match
    public: static void __stdcall ConstructDestruct<class CDC>::Construct(class CObject *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void ConstructDestruct<CDC>::Construct(CObject *param_1)

{
  if (param_1 != (CObject *)0x0) {
    *(undefined ***)param_1 = CDC::vftable;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



/* ===== 1001e87c  FUN_1001e87c  size=26 ===== */

void FUN_1001e87c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    *param_1 = CGdiObject::vftable;
  }
  return;
}



/* ===== 1001e896  afxMapHDC  size=116 ===== */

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
    p_Var2 = AfxSetNewHandler(FUN_1001ecc4);
    this = FUN_10012606(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)&PTR_DAT_1003d5d4,ConstructDestruct<CDC>::Construct,
                         FUN_1001f51b,4,2);
    }
    *(undefined4 *)(pAVar1 + 0x1c) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x1c);
}



/* ===== 1001e90a  FromHandle  size=20 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 2008 Release */

void FromHandle(void *param_1)

{
  CHandleMap *this;
  
  this = afxMapHDC(1);
  CHandleMap::FromHandle(this,param_1);
  return;
}



/* ===== 1001e91e  Attach  size=54 ===== */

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



/* ===== 1001e954  Detach  size=51 ===== */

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



/* ===== 1001e987  ~CDC  size=25 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CDC::~CDC(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDC::~CDC(CDC *this)

{
  HDC__ *hdc;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 4) != 0) {
    hdc = Detach(this);
    DeleteDC(hdc);
  }
  return;
}



/* ===== 1001e9f4  ~CPaintDC  size=64 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CPaintDC::~CPaintDC(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CPaintDC::~CPaintDC(CPaintDC *this)

{
  *(undefined ***)this = vftable;
  EndPaint(*(HWND *)(this + 0x10),(PAINTSTRUCT *)(this + 0x14));
  CDC::Detach((CDC *)this);
  CDC::~CDC((CDC *)this);
  return;
}



/* ===== 1001ea34  afxMapHGDIOBJ  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHGDIOBJ(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHGDIOBJ(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_1001ecc4);
    this = FUN_10012606(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)&PTR_s_CGdiObject_1003d60c,FUN_1001e87c,FUN_1001f51b,
                         4,1);
    }
    *(undefined4 *)(pAVar1 + 0x20) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x20);
}



/* ===== 1001eaa8  FromHandle  size=20 ===== */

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



/* ===== 1001eabc  Detach  size=44 ===== */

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
    pCVar2 = afxMapHGDIOBJ(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ===== 1001eae8  DeleteObject  size=22 ===== */

/* Library Function - Single Match
    public: int __thiscall CGdiObject::DeleteObject(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int __thiscall CGdiObject::DeleteObject(CGdiObject *this)

{
  HGDIOBJ ho;
  BOOL BVar1;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  ho = (HGDIOBJ)Detach((int)this);
  BVar1 = ::DeleteObject(ho);
  return BVar1;
}



/* ===== 1001eafe  FUN_1001eafe  size=33 ===== */

CDC * __thiscall FUN_1001eafe(void *this,byte param_1)

{
  CDC::~CDC(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001eb1f  SelectStockObject  size=65 ===== */

/* Library Function - Single Match
    public: virtual class CGdiObject * __thiscall CDC::SelectStockObject(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CGdiObject * __thiscall CDC::SelectStockObject(CDC *this,int param_1)

{
  HGDIOBJ h;
  void *pvVar1;
  CGdiObject *pCVar2;
  
  h = GetStockObject(param_1);
  pvVar1 = (HGDIOBJ)0x0;
  if (*(HDC *)(this + 4) != *(HDC *)(this + 8)) {
    pvVar1 = SelectObject(*(HDC *)(this + 4),h);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    pvVar1 = SelectObject(*(HDC *)(this + 8),h);
  }
  pCVar2 = CGdiObject::FromHandle(pvVar1);
  return pCVar2;
}



/* ===== 1001eb60  SelectObject  size=75 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)
    public: class CPen * __thiscall CDC::SelectObject(class CPen *)
    public: virtual class CFont * __thiscall CDC::SelectObject(class CFont *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HGDIOBJ SelectObject(HDC hdc,HGDIOBJ h)

{
  HGDIOBJ pvVar1;
  CGdiObject *pCVar2;
  int in_ECX;
  
  pvVar1 = (HGDIOBJ)0x0;
  if (*(HDC *)(in_ECX + 4) != *(HDC *)(in_ECX + 8)) {
    if (hdc != (HDC)0x0) {
      pvVar1 = (HGDIOBJ)hdc[1].unused;
    }
    pvVar1 = SelectObject(*(HDC *)(in_ECX + 4),pvVar1);
  }
  if (*(HDC *)(in_ECX + 8) != (HDC)0x0) {
    if (hdc == (HDC)0x0) {
      pvVar1 = (HGDIOBJ)0x0;
    }
    else {
      pvVar1 = (HGDIOBJ)hdc[1].unused;
    }
    pvVar1 = SelectObject(*(HDC *)(in_ECX + 8),pvVar1);
  }
  pCVar2 = CGdiObject::FromHandle(pvVar1);
  return pCVar2;
}



/* ===== 1001ebab  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CPaintDC::_scalar_deleting_destructor_(CPaintDC *this,uint param_1)

{
  ~CPaintDC(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001ebcc  AfxSetWindowText  size=153 ===== */

/* Library Function - Single Match
    void __stdcall AfxSetWindowText(struct HWND__ *,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void AfxSetWindowText(HWND__ *param_1,wchar_t *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  WCHAR local_208;
  undefined1 local_206 [510];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if ((param_1 == (HWND__ *)0x0) || (param_2 == (wchar_t *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  uVar1 = lstrlenW(param_2);
  local_208 = L'\0';
  _memset(local_206,0,0x1fe);
  if (uVar1 < 0x101) {
    uVar2 = GetWindowTextW(param_1,&local_208,0x100);
    if (uVar2 == uVar1) {
      iVar3 = lstrcmpW(&local_208,param_2);
      if (iVar3 == 0) goto LAB_1001ec54;
    }
  }
  SetWindowTextW(param_1,param_2);
LAB_1001ec54:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1001ec65  AfxDeleteObject  size=39 ===== */

/* Library Function - Single Match
    void __stdcall AfxDeleteObject(void * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void AfxDeleteObject(void **param_1)

{
  if (param_1 == (void **)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  if (*param_1 != (HGDIOBJ)0x0) {
    DeleteObject(*param_1);
    *param_1 = (void *)0x0;
  }
  return;
}



/* ===== 1001ec8c  AfxGlobalFree  size=56 ===== */

/* Library Function - Single Match
    void __stdcall AfxGlobalFree(void *)
   
   Library: Visual Studio 2008 Release */

void AfxGlobalFree(void *param_1)

{
  UINT UVar1;
  uint uVar2;
  
  if (param_1 != (void *)0x0) {
    UVar1 = GlobalFlags(param_1);
    for (uVar2 = UVar1 & 0xff; uVar2 != 0; uVar2 = uVar2 - 1) {
      GlobalUnlock(param_1);
    }
    GlobalFree(param_1);
  }
  return;
}



/* ===== 1001ecc4  FUN_1001ecc4  size=82 ===== */

undefined4 __cdecl FUN_1001ecc4(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  size_t sVar2;
  
  p_Var1 = AfxGetThreadState();
  if ((p_Var1 != (_AFX_THREAD_STATE *)0x0) && (*(void **)(p_Var1 + 0xc) != (void *)0x0)) {
    sVar2 = __msize(*(void **)(p_Var1 + 0xc));
    if (param_1 + 4U < sVar2) {
      __expand(*(void **)(p_Var1 + 0xc),(sVar2 - param_1) - 4);
    }
    else {
      _free(*(void **)(p_Var1 + 0xc));
      *(undefined4 *)(p_Var1 + 0xc) = 0;
    }
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019e9d();
}



/* ===== 1001ed17  _AfxCompareClassName  size=70 ===== */

/* Library Function - Single Match
    int __stdcall _AfxCompareClassName(struct HWND__ *,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

int _AfxCompareClassName(HWND__ *param_1,wchar_t *param_2)

{
  int iVar1;
  WCHAR local_48 [32];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  GetClassNameW(param_1,local_48,0x20);
  FUN_10014adb(local_48,param_2);
  iVar1 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar1;
}



/* ===== 1001ed5d  _AfxChildWindowFromPoint  size=118 ===== */

/* Library Function - Single Match
    struct HWND__ * __stdcall _AfxChildWindowFromPoint(struct HWND__ *,struct tagPOINT)
   
   Library: Visual Studio 2008 Release */

HWND__ * _AfxChildWindowFromPoint(HWND__ *param_1,tagPOINT param_2)

{
  POINT pt;
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  UINT uCmd;
  tagRECT local_14;
  
  ClientToScreen(param_1,&param_2);
  uCmd = 5;
  do {
    param_1 = GetWindow(param_1,uCmd);
    if (param_1 == (HWND)0x0) {
      return (HWND__ *)0x0;
    }
    iVar1 = GetDlgCtrlID(param_1);
    if ((iVar1 != 0xffff) && (uVar2 = GetWindowLongW(param_1,-0x10), (uVar2 & 0x10000000) != 0)) {
      GetWindowRect(param_1,&local_14);
      pt.y = param_2.y;
      pt.x = param_2.x;
      BVar3 = PtInRect(&local_14,pt);
      if (BVar3 != 0) {
        return param_1;
      }
    }
    uCmd = 2;
  } while( true );
}



/* ===== 1001edd3  HasFont  size=31 ===== */

/* Library Function - Single Match
    int __cdecl HasFont(struct DLGTEMPLATE const *)
   
   Library: Visual Studio 2008 Release */

int __cdecl HasFont(DLGTEMPLATE *param_1)

{
  uint uVar1;
  
  if (*(short *)((int)&param_1->style + 2) == -1) {
    uVar1._0_2_ = param_1->y;
    uVar1._2_2_ = param_1->cx;
  }
  else {
    uVar1 = param_1->style;
  }
  return uVar1 & 0x40;
}



/* ===== 1001edf2  FUN_1001edf2  size=14 ===== */

void __fastcall FUN_1001edf2(undefined4 *param_1)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  return;
}



/* ===== 1001ee00  FUN_1001ee00  size=6 ===== */

undefined4 __fastcall FUN_1001ee00(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ===== 1001ee06  _SkipString  size=20 ===== */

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



/* ===== 1001ee1a  GetFontSizeField  size=81 ===== */

/* Library Function - Single Match
    protected: static unsigned char * __cdecl CDialogTemplate::GetFontSizeField(struct DLGTEMPLATE
   const *)
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl CDialogTemplate::GetFontSizeField(DLGTEMPLATE *param_1)

{
  DWORD *pDVar1;
  DLGTEMPLATE *pDVar2;
  
  if (*(short *)((int)&param_1->style + 2) == -1) {
    pDVar2 = (DLGTEMPLATE *)&param_1[1].cdit;
  }
  else {
    pDVar2 = param_1 + 1;
  }
  if ((WORD)pDVar2->style == 0xffff) {
    pDVar2 = (DLGTEMPLATE *)&pDVar2->dwExtendedStyle;
  }
  else {
    do {
      pDVar1 = &pDVar2->style;
      pDVar2 = (DLGTEMPLATE *)((int)&pDVar2->style + 2);
    } while ((WORD)*pDVar1 != 0);
  }
  if ((WORD)pDVar2->style == 0xffff) {
    pDVar2 = (DLGTEMPLATE *)&pDVar2->dwExtendedStyle;
  }
  else {
    do {
      pDVar1 = &pDVar2->style;
      pDVar2 = (DLGTEMPLATE *)((int)&pDVar2->style + 2);
    } while ((WORD)*pDVar1 != 0);
  }
  do {
    pDVar1 = &pDVar2->style;
    pDVar2 = (DLGTEMPLATE *)((int)&pDVar2->style + 2);
  } while ((WORD)*pDVar1 != 0);
  return (uchar *)pDVar2;
}



/* ===== 1001ee6b  GetTemplateSize  size=210 ===== */

/* Library Function - Single Match
    protected: static unsigned int __cdecl CDialogTemplate::GetTemplateSize(struct DLGTEMPLATE const
   *)
   
   Library: Visual Studio 2008 Release */

uint __cdecl CDialogTemplate::GetTemplateSize(DLGTEMPLATE *param_1)

{
  WORD WVar1;
  short *psVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t wVar5;
  bool bVar6;
  
  bVar6 = *(short *)((int)&param_1->style + 2) == -1;
  psVar2 = (short *)GetFontSizeField(param_1);
  iVar3 = HasFont(param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_100243ea(psVar2 + (uint)bVar6 * 2 + 1);
    psVar2 = psVar2 + (uint)bVar6 * 2 + 1 + iVar3 + 1;
  }
  if (bVar6) {
    WVar1 = param_1->cy;
  }
  else {
    WVar1 = param_1->cdit;
  }
  if (WVar1 != 0) {
    do {
      pwVar4 = (wchar_t *)(((int)psVar2 + 3U & 0xfffffffc) + (-(uint)bVar6 & 6) + 0x12);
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
      WVar1 = WVar1 - 1;
      psVar2 = (short *)((int)pwVar4 + (ushort)wVar5 + 2);
    } while (WVar1 != 0);
  }
  return (int)psVar2 - (int)param_1;
}



/* ===== 1001ef3d  SetTemplate  size=98 ===== */

/* Library Function - Single Match
    protected: int __thiscall CDialogTemplate::SetTemplate(struct DLGTEMPLATE const *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CDialogTemplate::SetTemplate(CDialogTemplate *this,DLGTEMPLATE *param_1,uint param_2)

{
  HGLOBAL hMem;
  DLGTEMPLATE *pDVar1;
  int iVar2;
  
  *(uint *)(this + 4) = param_2;
  if (param_2 <= param_2 + 0x40) {
    hMem = GlobalAlloc(0x40,param_2 + 0x40);
    *(HGLOBAL *)this = hMem;
    if (hMem != (HGLOBAL)0x0) {
      pDVar1 = GlobalLock(hMem);
      FUN_10007850(pDVar1,*(rsize_t *)(this + 4),param_1,*(rsize_t *)(this + 4));
      iVar2 = HasFont(pDVar1);
      *(uint *)(this + 8) = (uint)(iVar2 == 0);
      GlobalUnlock(*(HGLOBAL *)this);
      return 1;
    }
  }
  return 0;
}



/* ===== 1001ef9f  SetFont  size=293 ===== */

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
  void *pvVar6;
  int iVar7;
  rsize_t rVar8;
  int iVar9;
  uint uVar10;
  WORD WVar11;
  void *pvVar12;
  bool bVar13;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  pDVar2 = GlobalLock(*(HGLOBAL *)this);
  bVar13 = *(short *)((int)&pDVar2->style + 2) == -1;
  iVar3 = HasFont(pDVar2);
  iVar7 = (uint)bVar13 * 2 + 1;
  iVar1 = iVar7 * 2;
  if (bVar13) {
    uVar10._0_2_ = pDVar2->y;
    uVar10._2_2_ = pDVar2->cx;
    pDVar2->y = (short)(uVar10 | 0x40);
    pDVar2->cx = (short)((uVar10 | 0x40) >> 0x10);
  }
  else {
    pDVar2->style = pDVar2->style | 0x40;
  }
  iVar4 = lstrlenW(param_1);
  if ((iVar4 < 0x20) && (iVar4 = iVar1 + 2 + iVar4 * 2, iVar1 <= iVar4)) {
    puVar5 = (ushort *)GetFontSizeField(pDVar2);
    iVar9 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_100243ea((short *)(puVar5 + iVar7));
      iVar9 = iVar1 + 2 + iVar3 * 2;
    }
    pvVar6 = (void *)((uint)(iVar9 + 3 + (int)puVar5) & 0xfffffffc);
    pvVar12 = (void *)((uint)((int)puVar5 + iVar4 + 3) & 0xfffffffc);
    if (bVar13) {
      WVar11 = pDVar2->cy;
    }
    else {
      WVar11 = pDVar2->cdit;
    }
    if ((iVar4 != iVar9) && (WVar11 != 0)) {
      uVar10 = (*(uint *)(this + 4) - (int)pvVar6) + (int)pDVar2;
      if (*(uint *)(this + 4) < uVar10) goto LAB_1001f079;
      FUN_10007880(pvVar12,uVar10,pvVar6,uVar10);
    }
    *puVar5 = param_2;
    rVar8 = iVar4 + iVar7 * -2;
    FUN_10007880(puVar5 + iVar7,rVar8,param_1,rVar8);
    *(int *)(this + 4) = (int)pvVar12 + (*(int *)(this + 4) - (int)pvVar6);
    GlobalUnlock(*(HGLOBAL *)this);
    *(undefined4 *)(this + 8) = 0;
    iVar7 = 1;
  }
  else {
LAB_1001f079:
    iVar7 = 0;
  }
  return iVar7;
}



/* ===== 1001f0c4  SetSystemFont  size=164 ===== */

/* Library Function - Single Match
    public: int __thiscall CDialogTemplate::SetSystemFont(unsigned short)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialogTemplate::SetSystemFont(CDialogTemplate *this,ushort param_1)

{
  HANDLE h;
  int iVar1;
  HDC hdc;
  wchar_t *pwVar2;
  ushort uVar3;
  int local_64 [7];
  wchar_t local_48 [32];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  uVar3 = 10;
  pwVar2 = L"System";
  h = GetStockObject(0x11);
  if (h == (HGDIOBJ)0x0) {
    h = GetStockObject(0xd);
    if (h == (HGDIOBJ)0x0) goto LAB_1001f142;
  }
  iVar1 = GetObjectW(h,0x5c,local_64);
  if (iVar1 != 0) {
    pwVar2 = local_48;
    hdc = GetDC((HWND)0x0);
    if (local_64[0] < 0) {
      local_64[0] = -local_64[0];
    }
    iVar1 = GetDeviceCaps(hdc,0x5a);
    iVar1 = MulDiv(local_64[0],0x48,iVar1);
    uVar3 = (ushort)iVar1;
    ReleaseDC((HWND)0x0,hdc);
  }
LAB_1001f142:
  if (param_1 == 0) {
    param_1 = uVar3;
  }
  SetFont(this,pwVar2,param_1);
  iVar1 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar1;
}



/* ===== 1001f168  FUN_1001f168  size=59 ===== */

CDialogTemplate * __thiscall FUN_1001f168(void *this,DLGTEMPLATE *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (DLGTEMPLATE *)0x0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
  }
  else {
    uVar1 = CDialogTemplate::GetTemplateSize(param_1);
    iVar2 = CDialogTemplate::SetTemplate(this,param_1,uVar1);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_10019e9d();
    }
  }
  return this;
}



/* ===== 1001f1a4  GetFont  size=72 ===== */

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
    FID_conflict_operator_
              (param_2,(short *)(puVar2 + (uint)(*(short *)((int)&param_1->style + 2) == -1) * 2 + 1
                                ));
  }
  return (uint)(iVar1 != 0);
}



/* ===== 1001f1ec  InitHashTable  size=94 ===== */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::InitHashTable(unsigned int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMapPtrToPtr::InitHashTable(CMapPtrToPtr *this,uint param_1,int param_2)

{
  void *_Dst;
  
  if (param_1 == 0) {
    param_1 = 0x11;
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    FUN_10012635(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if (param_2 != 0) {
    _Dst = FUN_10012606(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_1 * 4));
    *(void **)(this + 4) = _Dst;
    _memset(_Dst,0,param_1 << 2);
  }
  *(uint *)(this + 8) = param_1;
  return;
}



/* ===== 1001f24a  RemoveAll  size=45 ===== */

/* Library Function - Single Match
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMapPtrToPtr::RemoveAll(CMapPtrToPtr *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    FUN_10012635(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  CPlex::FreeDataChain(*(CPlex **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  return;
}



/* ===== 1001f277  FreeAssoc  size=30 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CMapPtrToPtr::FreeAssoc(struct CMapPtrToPtr::CAssoc *)
    protected: void __thiscall CMapPtrToWord::FreeAssoc(struct CMapPtrToWord::CAssoc *)
   
   Library: Visual Studio 2008 Release */

void __thiscall FreeAssoc(void *this,undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x10);
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = *piVar1 + -1;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (*piVar1 == 0) {
    CMapPtrToPtr::RemoveAll(this);
  }
  return;
}



/* ===== 1001f295  GetAssocAt  size=59 ===== */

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



/* ===== 1001f2d0  GetValueAt  size=69 ===== */

/* Library Function - Single Match
    public: void * __thiscall CMapPtrToPtr::GetValueAt(void *)const 
   
   Library: Visual Studio 2008 Release */

void * __thiscall CMapPtrToPtr::GetValueAt(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  
  if (this == (CMapPtrToPtr *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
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



/* ===== 1001f315  Lookup  size=41 ===== */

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



/* ===== 1001f33e  RemoveKey  size=72 ===== */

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
        FreeAssoc(this,puVar2);
        return 1;
      }
      puVar3 = puVar2;
      puVar1 = (undefined4 *)*puVar2;
    }
  }
  return 0;
}



/* ===== 1001f386  GetNextAssoc  size=125 ===== */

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
            FUN_10019ed5();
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



/* ===== 1001f403  FUN_1001f403  size=6 ===== */

undefined ** FUN_1001f403(void)

{
  return &PTR_s_CMapPtrToPtr_1003d77c;
}



/* ===== 1001f409  CMapPtrToPtr  size=51 ===== */

/* Library Function - Single Match
    public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this,int param_1)

{
  *(undefined ***)this = vftable;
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



/* ===== 1001f43c  FUN_1001f43c  size=11 ===== */

void __fastcall FUN_1001f43c(CMapPtrToPtr *param_1)

{
  *(undefined ***)param_1 = CMapPtrToPtr::vftable;
  CMapPtrToPtr::RemoveAll(param_1);
  return;
}



/* ===== 1001f447  NewAssoc  size=80 ===== */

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
    iVar4 = FUN_1002126b((undefined4 *)(this + 0x14),*(int *)(this + 0x18),0xc);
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



/* ===== 1001f497  operator[]  size=87 ===== */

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



/* ===== 1001f4ee  FUN_1001f4ee  size=39 ===== */

CMapPtrToPtr * __thiscall FUN_1001f4ee(void *this,byte param_1)

{
  *(undefined ***)this = CMapPtrToPtr::vftable;
  CMapPtrToPtr::RemoveAll(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 1001f515  FUN_1001f515  size=6 ===== */

undefined ** FUN_1001f515(void)

{
  return &PTR_s_CMenu_1003d7b0;
}



/* ===== 1001f51b  FUN_1001f51b  size=19 ===== */

void FUN_1001f51b(int *param_1)

{
  (**(code **)(*param_1 + 4))(0);
  return;
}



/* ===== 1001f548  FUN_1001f548  size=26 ===== */

void FUN_1001f548(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    *param_1 = CMenu::vftable;
  }
  return;
}



/* ===== 1001f562  afxMapHMENU  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHMENU(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHMENU(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x18) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_1001ecc4);
    this = FUN_10012606(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)&PTR_s_CMenu_1003d7b0,FUN_1001f548,FUN_1001f51b,4,1);
    }
    *(undefined4 *)(pAVar1 + 0x18) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x18);
}



/* ===== 1001f5d6  FromHandle  size=20 ===== */

/* Library Function - Single Match
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 2008 Release */

CMenu * CMenu::FromHandle(HMENU__ *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHMENU(1);
  pCVar1 = CHandleMap::FromHandle(this,param_1);
  return (CMenu *)pCVar1;
}



/* ===== 1001f5ea  FromHandlePermanent  size=33 ===== */

/* Library Function - Single Match
    public: static class CMenu * __stdcall CMenu::FromHandlePermanent(struct HMENU__ *)
   
   Library: Visual Studio 2008 Release */

CMenu * CMenu::FromHandlePermanent(HMENU__ *param_1)

{
  CHandleMap *pCVar1;
  CMenu *pCVar2;
  
  pCVar1 = afxMapHMENU(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    return pCVar2;
  }
  return (CMenu *)0x0;
}



/* ===== 1001f60b  Detach  size=44 ===== */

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
    pCVar2 = afxMapHMENU(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ===== 1001f637  DestroyMenu  size=22 ===== */

/* Library Function - Single Match
    public: int __thiscall CMenu::DestroyMenu(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int __thiscall CMenu::DestroyMenu(CMenu *this)

{
  HMENU hMenu;
  BOOL BVar1;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  hMenu = (HMENU)Detach((int)this);
  BVar1 = ::DestroyMenu(hMenu);
  return BVar1;
}



/* ===== 1001f64d  GetInterface  size=179 ===== */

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
    if ((((*(int *)param_1 == 0) && (*(int *)((int)param_1 + 4) == 0)) &&
        (*(int *)((int)param_1 + 8) == 0xc0)) && (*(int *)((int)param_1 + 0xc) == 0x46000000)) {
      do {
        for (piVar3 = (int *)piVar2[1]; *piVar3 != 0; piVar3 = piVar3 + 2) {
          if (*(IUnknownVtbl **)(this + piVar3[1]) != (IUnknownVtbl *)0x0) {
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
              ((piVar3[3] == *(int *)((int)param_1 + 0xc) &&
               (*(IUnknownVtbl **)(this + puVar4[1]) != (IUnknownVtbl *)0x0)))))) {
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



/* ===== 1001f700  QueryAggregates  size=98 ===== */

/* Library Function - Single Match
    public: struct IUnknown * __thiscall CCmdTarget::QueryAggregates(void const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

IUnknown * __thiscall CCmdTarget::QueryAggregates(CCmdTarget *this,void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  CCmdTarget *local_8;
  
  local_8 = this;
  piVar2 = (int *)(**(code **)(*(int *)this + 0x38))();
  do {
    for (piVar3 = (int *)piVar2[1]; *piVar3 != 0; piVar3 = piVar3 + 2) {
    }
    for (piVar3 = piVar3 + 1; *piVar3 != -1; piVar3 = piVar3 + 2) {
      puVar1 = *(undefined4 **)(this + *piVar3);
      if (puVar1 != (undefined4 *)0x0) {
        local_8 = (CCmdTarget *)0x0;
        iVar4 = (**(code **)*puVar1)(puVar1,param_1,&local_8);
        if ((iVar4 == 0) && (local_8 != (CCmdTarget *)0x0)) {
          return (IUnknown *)local_8;
        }
      }
    }
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      return (IUnknown *)0x0;
    }
  } while( true );
}



/* ===== 1001f762  ExternalAddRef  size=27 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CCmdTarget::ExternalAddRef(void)
   
   Library: Visual Studio 2008 Release */

ulong __thiscall CCmdTarget::ExternalAddRef(CCmdTarget *this)

{
  ulong uVar1;
  
  if (*(int *)(this + 8) != 0) {
    uVar1 = (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8));
    return uVar1;
  }
  uVar1 = InterlockedIncrement((LONG *)(this + 4));
  return uVar1;
}



/* ===== 1001f7d3  FUN_1001f7d3  size=107 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

LONG __fastcall FUN_1001f7d3(int *param_1)

{
  LONG LVar1;
  AFX_MAINTAIN_STATE2 local_18 [4];
  int local_14;
  undefined4 local_8;
  int *piStack_4;
  
  if (param_1[2] == 0) {
    piStack_4 = (int *)0x8;
    local_8 = 0x1001f789;
    if (param_1[1] == 0) {
      LVar1 = 0;
    }
    else {
      LVar1 = InterlockedDecrement(param_1 + 1);
      if (LVar1 == 0) {
        AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(local_18,(AFX_MODULE_STATE *)param_1[7]);
        local_8 = 0;
        (**(code **)(*param_1 + 0x10))();
        local_8 = 0xffffffff;
        if (local_14 != 0) {
          FUN_1001ac0b();
        }
      }
    }
    return LVar1;
  }
  piStack_4 = (int *)param_1[2];
  local_8 = 0x1001f7e2;
  LVar1 = (**(code **)(*piStack_4 + 8))();
  return LVar1;
}



/* ===== 1001f7e8  InternalQueryInterface  size=67 ===== */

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



/* ===== 1001f82b  ExternalQueryInterface  size=35 ===== */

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



/* ===== 1001f84e  AfxOleCanExitApp  size=16 ===== */

/* Library Function - Single Match
    int __stdcall AfxOleCanExitApp(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

int AfxOleCanExitApp(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  return (uint)(*(int *)(pAVar1 + 0x2c) == 0);
}



/* ===== 1001f85e  AfxOleLockApp  size=16 ===== */

/* Library Function - Single Match
    void __stdcall AfxOleLockApp(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void AfxOleLockApp(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  InterlockedIncrement((LONG *)(pAVar1 + 0x2c));
  return;
}



/* ===== 1001f86e  FUN_1001f86e  size=20 ===== */

void FUN_1001f86e(undefined4 param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(undefined4 *)(pAVar1 + 0x30) = param_1;
  return;
}



/* ===== 1001f882  FUN_1001f882  size=9 ===== */

undefined4 FUN_1001f882(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  return *(undefined4 *)(pAVar1 + 0x30);
}



/* ===== 1001f88b  FUN_1001f88b  size=76 ===== */

void FUN_1001f88b(void)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  
  pAVar2 = AfxGetModuleState();
  if (*(int *)(pAVar2 + 0x30) == 0) {
    FUN_1001f86e(1);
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
                    /* WARNING: Could not recover jumptable at 0x1001f8c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(iVar1 + 0x20) + 0x60))();
        return;
      }
    }
  }
  return;
}



/* ===== 1001f8d7  FUN_1001f8d7  size=25 ===== */

void FUN_1001f8d7(void)

{
  AFX_MODULE_STATE *pAVar1;
  LONG LVar2;
  
  pAVar1 = AfxGetModuleState();
  LVar2 = InterlockedDecrement((LONG *)(pAVar1 + 0x2c));
  if (LVar2 == 0) {
    FUN_1001f88b();
    return;
  }
  return;
}



/* ===== 1001f8f0  FUN_1001f8f0  size=70 ===== */

void __fastcall FUN_1001f8f0(int param_1)

{
  DWORD DVar1;
  HBRUSH pHVar2;
  
  DVar1 = GetSysColor(0xf);
  *(DWORD *)(param_1 + 0x28) = DVar1;
  DVar1 = GetSysColor(0x10);
  *(DWORD *)(param_1 + 0x2c) = DVar1;
  DVar1 = GetSysColor(0x14);
  *(DWORD *)(param_1 + 0x30) = DVar1;
  DVar1 = GetSysColor(0x12);
  *(DWORD *)(param_1 + 0x34) = DVar1;
  DVar1 = GetSysColor(6);
  *(DWORD *)(param_1 + 0x38) = DVar1;
  pHVar2 = GetSysColorBrush(0xf);
  *(HBRUSH *)(param_1 + 0x24) = pHVar2;
  pHVar2 = GetSysColorBrush(6);
  *(HBRUSH *)(param_1 + 0x20) = pHVar2;
  return;
}



/* ===== 1001f936  FUN_1001f936  size=92 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1001f936(int param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = GetSystemMetrics(0xb);
  *(int *)(param_1 + 8) = iVar1;
  iVar1 = GetSystemMetrics(0xc);
  *(int *)(param_1 + 0xc) = iVar1;
  _DAT_1006a538 = GetSystemMetrics(2);
  _DAT_1006a538 = _DAT_1006a538 + 1;
  _DAT_1006a53c = GetSystemMetrics(3);
  _DAT_1006a53c = _DAT_1006a53c + 1;
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x1c) = iVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}



/* ===== 1001f992  FUN_1001f992  size=73 ===== */

int __fastcall FUN_1001f992(int param_1)

{
  HCURSOR pHVar1;
  
  FUN_1001f936(param_1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_1001f8f0(param_1);
  pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f02);
  *(HCURSOR *)(param_1 + 0x3c) = pHVar1;
  pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f00);
  *(HCURSOR *)(param_1 + 0x40) = pHVar1;
  *(undefined4 *)(param_1 + 0x10) = 2;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return param_1;
}



/* ===== 1001f9db  FUN_1001f9db  size=36 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */

void __fastcall FUN_1001f9db(int param_1)

{
  AfxDeleteObject((void **)(param_1 + 0x50));
  FUN_100243db();
  return;
}



/* ===== 1001f9ff  Catch@1001f9ff  size=161 ===== */

undefined4 Catch_1001f9ff(void)

{
  int *piVar1;
  wchar_t *pwVar2;
  int iVar3;
  int unaff_EBP;
  
  FUN_10004270((int *)(unaff_EBP + -0x418));
  piVar1 = *(int **)(unaff_EBP + -0x41c);
  iVar3 = *piVar1;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iVar3 = (**(code **)(iVar3 + 0xc))(unaff_EBP + -0x414,0x200,0);
  if (iVar3 == 0) {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)");
  }
  else {
    Format((void *)(unaff_EBP + -0x418),L"%s (%s:%d)\n%s");
  }
  pwVar2 = *(wchar_t **)(unaff_EBP + -0x418);
  AfxMessageBox(pwVar2,0,0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002080((undefined4 *)(pwVar2 + -8));
  (**(code **)(*piVar1 + 4))(1);
  return 0x1001f9f9;
}



/* ===== 1001faa0  AfxIsValidString  size=17 ===== */

/* Library Function - Single Match
    int __stdcall AfxIsValidString(wchar_t const *,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int AfxIsValidString(wchar_t *param_1,int param_2)

{
  return (uint)(param_1 != (wchar_t *)0x0);
}



/* ===== 1001fab1  RemoveAll  size=34 ===== */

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



/* ===== 1001fad3  FreeNode  size=39 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CObList::FreeNode(struct CObList::CNode *)
    protected: void __thiscall CPtrList::FreeNode(struct CPtrList::CNode *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall FreeNode(void *this,undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  *param_1 = *(undefined4 *)((int)this + 0x10);
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = *piVar1 + -1;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (*piVar1 == 0) {
    RemoveAll((int)this);
  }
  return;
}



/* ===== 1001fafa  RemoveHead  size=49 ===== */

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
    FreeNode(this,piVar1);
    return pvVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10019ed5();
}



/* ===== 1001fb2b  AfxFormatStrings  size=323 ===== */

/* Library Function - Single Match
    void __stdcall AfxFormatStrings(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &,wchar_t const *,wchar_t const * const *,int)
   
   Library: Visual Studio 2008 Release */

void AfxFormatStrings(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_1,
                     wchar_t *param_2,wchar_t **param_3,int param_4)

{
  wchar_t wVar1;
  LPCWSTR lpString;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  
  pwVar5 = param_2;
  if ((param_2 == (wchar_t *)0x0) || (param_3 == (wchar_t **)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_10019ed5();
  }
  param_2 = (wchar_t *)0x0;
  wVar1 = *pwVar5;
  pwVar3 = pwVar5;
  while (wVar1 != L'\0') {
    if (*pwVar3 == L'%') {
      wVar1 = pwVar3[1];
      if (((ushort)wVar1 < 0x31) || (0x39 < (ushort)wVar1)) {
        if (((ushort)wVar1 < 0x41) || (0x5a < (ushort)wVar1)) goto LAB_1001fba4;
        if ((ushort)wVar1 < 0x3a) goto LAB_1001fb83;
        iVar2 = (ushort)wVar1 - 0x38;
      }
      else {
LAB_1001fb83:
        iVar2 = (ushort)wVar1 - 0x31;
      }
      pwVar3 = pwVar3 + 2;
      if (param_4 <= iVar2) goto LAB_1001fba6;
      if (param_3[iVar2] != (LPCWSTR)0x0) {
        iVar2 = lstrlenW(param_3[iVar2]);
        param_2 = (wchar_t *)((int)param_2 + iVar2);
      }
    }
    else {
LAB_1001fba4:
      pwVar3 = pwVar3 + 1;
LAB_1001fba6:
      param_2 = (wchar_t *)((int)param_2 + 1);
    }
    wVar1 = *pwVar3;
  }
  pwVar3 = (wchar_t *)FID_conflict_PrepareWrite(param_1,(int)param_2);
  wVar1 = *pwVar5;
  do {
    if (wVar1 == L'\0') {
      FUN_10004220(param_1,(int)pwVar3 - *(int *)param_1 >> 1);
      return;
    }
    if (*pwVar5 == L'%') {
      wVar1 = pwVar5[1];
      if (((ushort)wVar1 < 0x31) || (0x39 < (ushort)wVar1)) {
        if (((ushort)wVar1 < 0x41) || (0x5a < (ushort)wVar1)) goto LAB_1001fc46;
        if ((ushort)wVar1 < 0x3a) goto LAB_1001fbfb;
        iVar2 = (ushort)wVar1 - 0x38;
      }
      else {
LAB_1001fbfb:
        iVar2 = (ushort)wVar1 - 0x31;
      }
      pwVar5 = pwVar5 + 2;
      if (param_4 <= iVar2) {
        *pwVar3 = L'?';
        goto LAB_1001fc4d;
      }
      lpString = param_3[iVar2];
      if (lpString != (LPCWSTR)0x0) {
        iVar4 = lstrlenW(lpString);
        ATL::Checked::tcscpy_s(pwVar3,(int)param_2 + 1,param_3[iVar2]);
        param_2 = (wchar_t *)((int)param_2 - iVar4);
        pwVar3 = pwVar3 + iVar4;
      }
    }
    else {
LAB_1001fc46:
      *pwVar3 = *pwVar5;
      pwVar5 = pwVar5 + 1;
LAB_1001fc4d:
      pwVar3 = pwVar3 + 1;
      param_2 = (wchar_t *)((int)param_2 + -1);
    }
    wVar1 = *pwVar5;
  } while( true );
}



/* ===== 1001fc6e  AfxFormatStrings  size=81 ===== */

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
  wchar_t *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1001fc7a;
  FUN_10004270((int *)local_14);
  local_8 = 0;
  iVar1 = FUN_10001c10(local_14,param_2);
  if (iVar1 != 0) {
    AfxFormatStrings(param_1,local_14[0],param_3,param_4);
  }
  FUN_10002080((undefined4 *)(local_14[0] + -8));
  return;
}



/* ===== 1001fcbf  AfxFormatString1  size=26 ===== */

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



/* ===== 1001fcd9  AfxFormatString2  size=40 ===== */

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



/* ===== 1001fd01  Read  size=305 ===== */

/* Library Function - Single Match
    public: unsigned int __thiscall CArchive::Read(void *,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __thiscall CArchive::Read(CArchive *this,void *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int local_c;
  uint local_8;
  
  if ((param_2 == 0) || (param_1 == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    if (((byte)this[0x18] & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_10020644(4,*(short **)(this + 0x14));
    }
    uVar1 = *(int *)(this + 0x2c) - (int)*(void **)(this + 0x28);
    if (param_2 < uVar1) {
      uVar1 = param_2;
    }
    FUN_10007850(param_1,param_2,*(void **)(this + 0x28),uVar1);
    *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar1;
    param_1 = (void *)((int)param_1 + uVar1);
    uVar1 = param_2 - uVar1;
    if (uVar1 != 0) {
      iVar4 = uVar1 - uVar1 % *(uint *)(this + 0x20);
      local_c = 0;
      local_8 = iVar4;
      do {
        iVar2 = (**(code **)(**(int **)(this + 0x24) + 0x34))(param_1,local_8);
        param_1 = (void *)((int)param_1 + iVar2);
        local_c = local_c + iVar2;
        local_8 = local_8 - iVar2;
        if (iVar2 == 0) break;
      } while (local_8 != 0);
      uVar1 = uVar1 - local_c;
      if ((uVar1 != 0) && (local_c == iVar4)) {
        uVar5 = 0;
        if (*(int *)(this + 8) == 0) {
          if ((*(int *)(this + 0xc) != 0) ||
             (local_8 = *(uint *)(this + 0x20), *(uint *)(this + 0x20) < uVar1)) {
            local_8 = uVar1;
          }
          local_c = *(int *)(this + 0x30);
          do {
            iVar4 = (**(code **)(**(int **)(this + 0x24) + 0x34))(local_c,local_8);
            local_c = local_c + iVar4;
            local_8 = local_8 - iVar4;
            uVar5 = uVar5 + iVar4;
            if ((iVar4 == 0) || (local_8 == 0)) break;
          } while (uVar5 < uVar1);
          pvVar3 = *(void **)(this + 0x30);
          *(uint *)(this + 0x2c) = (int)pvVar3 + uVar5;
        }
        else {
          (**(code **)(**(int **)(this + 0x24) + 0x50))
                    (0,*(undefined4 *)(this + 0x20),this + 0x30,this + 0x2c);
          pvVar3 = *(void **)(this + 0x30);
        }
        *(void **)(this + 0x28) = pvVar3;
        uVar5 = *(int *)(this + 0x2c) - (int)pvVar3;
        if (uVar1 < (uint)(*(int *)(this + 0x2c) - (int)pvVar3)) {
          uVar5 = uVar1;
        }
        FUN_10007850(param_1,uVar1,pvVar3,uVar5);
        *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar5;
        uVar1 = uVar1 - uVar5;
      }
    }
    uVar1 = param_2 - uVar1;
  }
  return uVar1;
}



/* ===== 1001fe32  Flush  size=120 ===== */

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



/* ===== 1001feaa  FillBuffer  size=239 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::FillBuffer(unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::FillBuffer(CArchive *this,uint param_1)

{
  CArchive *pCVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  short *unaff_EBX;
  undefined4 unaff_ESI;
  int iVar6;
  uint local_8;
  
  if (((byte)this[0x18] & 1) != 0) {
    pvVar2 = *(void **)(this + 0x28);
    pCVar1 = this + 0x2c;
    local_8 = *(int *)pCVar1 - (int)pvVar2;
    uVar3 = param_1 + local_8;
    if (*(int *)(this + 8) == 0) {
      pvVar4 = *(void **)(this + 0x30);
      if (pvVar4 < pvVar2) {
        if (0 < (int)local_8) {
          FUN_10007880(pvVar4,*(int *)pCVar1 - (int)pvVar4,pvVar2,local_8);
          pvVar4 = *(void **)(this + 0x30);
          *(void **)(this + 0x28) = pvVar4;
          *(uint *)pCVar1 = (int)pvVar4 + local_8;
        }
        if (*(int *)(this + 0xc) == 0) {
          param_1 = *(uint *)(this + 0x20);
        }
        param_1 = param_1 - local_8;
        iVar6 = local_8 + (int)pvVar4;
        do {
          iVar5 = (**(code **)(**(int **)(this + 0x24) + 0x34))(iVar6,param_1);
          local_8 = local_8 + iVar5;
          param_1 = param_1 - iVar5;
          iVar6 = iVar6 + iVar5;
          if ((iVar5 == 0) || (param_1 == 0)) break;
        } while (local_8 < uVar3);
        *(int *)(this + 0x28) = *(int *)(this + 0x30);
        *(uint *)pCVar1 = *(int *)(this + 0x30) + local_8;
      }
    }
    else {
      if (local_8 != 0) {
        (**(code **)(**(int **)(this + 0x24) + 0x28))(-local_8,(int)-local_8 >> 0x1f,1);
      }
      (**(code **)(**(int **)(this + 0x24) + 0x50))
                (0,*(undefined4 *)(this + 0x20),this + 0x30,pCVar1);
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x30);
    }
    if (uVar3 <= (uint)(*(int *)pCVar1 - *(int *)(this + 0x28))) {
      return;
    }
    unaff_EBX = (short *)0x0;
    unaff_ESI = 3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10020644(unaff_ESI,unaff_EBX);
}



/* ===== 1001ff99  operator<<  size=59 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<(unsigned char)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CArchive * __thiscall CArchive::operator<<(CArchive *this,uchar param_1)

{
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10020644(2,*(short **)(this + 0x14));
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 1U) {
    Flush(this);
  }
  **(uchar **)(this + 0x28) = param_1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  return this;
}



/* ===== 1001ffd4  operator<<  size=68 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<(unsigned __int64)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CArchive * __thiscall CArchive::operator<<(CArchive *this,__uint64 param_1)

{
  if ((~*(uint *)(this + 0x18) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10020644(2,*(short **)(this + 0x14));
  }
  if (*(uint *)(this + 0x2c) < *(int *)(this + 0x28) + 8U) {
    Flush(this);
  }
  **(__uint64 **)(this + 0x28) = param_1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 8;
  return this;
}



