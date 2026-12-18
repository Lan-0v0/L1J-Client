/* ===== 480080  FUN_00480080  size=84 ===== */

void FUN_00480080(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb849;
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



/* ===== 480100  FUN_00480100  size=182 ===== */

undefined4 * __fastcall FUN_00480100(undefined4 *param_1)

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
  puStack_c = &LAB_006eb889;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00484ea0(&stack0x00000004);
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



/* ===== 4801c0  FUN_004801c0  size=16 ===== */

undefined4 __fastcall FUN_004801c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4801d0  FUN_004801d0  size=25 ===== */

void FUN_004801d0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4801f0  FUN_004801f0  size=27 ===== */

void __thiscall FUN_004801f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00484eb0(param_2,0,param_1);
  return;
}



/* ===== 480210  FUN_00480210  size=35 ===== */

undefined4 __thiscall FUN_00480210(int param_1,undefined4 param_2)

{
  FUN_00482cb0(param_2,param_1 + 8);
  return param_2;
}



/* ===== 480240  FUN_00480240  size=17 ===== */

undefined4 __fastcall FUN_00480240(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



/* ===== 480260  FUN_00480260  size=67 ===== */

float10 FUN_00480260(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00481a90();
  uVar2 = FUN_00480240();
  return (float10)(float)((float10)uVar1 / (float10)uVar2);
}



/* ===== 4802b0  FUN_004802b0  size=17 ===== */

float10 __fastcall FUN_004802b0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x44);
}



/* ===== 4802d0  FUN_004802d0  size=72 ===== */

uint __thiscall FUN_004802d0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = FUN_00481ac0(param_2);
  local_8 = local_8 & *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) <= local_8) {
    local_8 = local_8 - ((*(uint *)(param_1 + 0x3c) >> 1) + 1);
  }
  return local_8;
}



/* ===== 480320  FUN_00480320  size=120 ===== */

void __fastcall FUN_00480320(undefined4 param_1)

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
  
  FUN_00481080(param_1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_0047ec70(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_00480840(0);
    uVar3 = FUN_00480210(local_1c,uVar3);
    cVar1 = FUN_0047def0(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = local_c;
    uVar5 = local_8;
    uVar4 = FUN_0047de90(local_c,local_8);
    FUN_0047e910(local_28,uVar4,uVar3,uVar5);
  }
  return;
}



/* ===== 4803a0  FUN_004803a0  size=93 ===== */

int __thiscall FUN_004803a0(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb8b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  *(undefined2 *)(param_1 + 4) = *param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 480400  FUN_00480400  size=8 ===== */

undefined4 FUN_00480400(undefined4 param_1)

{
  return param_1;
}



/* ===== 480410  FUN_00480410  size=42 ===== */

bool FUN_00480410(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00481ae0(param_1,param_2);
  return cVar1 == '\0';
}



/* ===== 480440  FUN_00480440  size=8 ===== */

undefined4 FUN_00480440(undefined4 param_1)

{
  return param_1;
}



/* ===== 480450  FUN_00480450  size=11 ===== */

int FUN_00480450(int param_1)

{
  return param_1 + 4;
}



/* ===== 480460  FUN_00480460  size=11 ===== */

int FUN_00480460(int param_1)

{
  return param_1 + 8;
}



/* ===== 480470  FUN_00480470  size=121 ===== */

int FUN_00480470(undefined4 param_1)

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
  puStack_c = &LAB_006eb8e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00481ab0(param_1);
  FUN_00481e30();
  local_8 = 0;
  uStack_20 = 0x4804be;
  uVar1 = FUN_00481d30();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4804f0  FUN_004804f0  size=63 ===== */

undefined4 FUN_004804f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_00481b20(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_00482890(extraout_var);
  FUN_00481b00(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 480530  FUN_00480530  size=208 ===== */

undefined4 __thiscall
FUN_00480530(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_00482850(local_10,0);
  local_8 = (_Container_proxy *)FUN_00482900();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_00480440(local_8);
    puVar2 = (undefined4 *)FUN_00480450(local_8);
    puVar2 = (undefined4 *)FUN_00480440(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_00480450(local_8);
    puVar2 = (undefined4 *)FUN_00480440(local_8);
    puVar2 = (undefined4 *)FUN_00480450(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_00480770(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_00481b00(param_2,param_3,param_4);
  return param_2;
}



/* ===== 480600  FUN_00480600  size=149 ===== */

void __thiscall
FUN_00480600(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_0047eca0(local_14);
  cVar1 = FUN_0047def0(uVar2);
  if (cVar1 == '\0') {
    return;
  }
  local_c = param_5;
  local_8 = param_6;
  FUN_0047f3e0();
  if (param_1 == param_4) {
    cVar1 = FUN_0047def0(&param_5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_0047def0(&local_c);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_00481ba0(param_2,param_3,param_4,param_5,param_6,local_c,local_8,1,0);
  return;
}



/* ===== 4806a0  FUN_004806a0  size=103 ===== */

void __fastcall FUN_004806a0(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_0047ecd0();
  p_Var1 = (_Container_proxy *)FUN_00480440(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_00480450(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_00480770(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 480710  FUN_00480710  size=94 ===== */

void __fastcall FUN_00480710(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eb918;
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



/* ===== 480770  FUN_00480770  size=25 ===== */

void FUN_00480770(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 480790  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00484f10(param_1,this);
  return;
}



/* ===== 4807b0  FUN_004807b0  size=107 ===== */

undefined4 FUN_004807b0(undefined4 param_1)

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
  puStack_c = &LAB_006eb948;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004820a0(param_1);
  FUN_00482030();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00481f80();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 480820  FUN_00480820  size=22 ===== */

void __fastcall FUN_00480820(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 480840  FUN_00480840  size=48 ===== */

int __thiscall FUN_00480840(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00481ec0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 480870  FUN_00480870  size=29 ===== */

void FUN_00480870(undefined4 param_1,undefined4 param_2)

{
  FUN_00481ee0(param_1,param_2);
  return;
}



/* ===== 480890  FUN_00480890  size=106 ===== */

void __fastcall FUN_00480890(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00482000(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004820b0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 480900  FUN_00480900  size=94 ===== */

void __fastcall FUN_00480900(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eb978;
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



/* ===== 480960  FUN_00480960  size=35 ===== */

undefined4 __thiscall FUN_00480960(int param_1,undefined4 param_2)

{
  FUN_00482d30(param_2,param_1 + 8);
  return param_2;
}



/* ===== 480990  FUN_00480990  size=17 ===== */

undefined4 __fastcall FUN_00480990(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



/* ===== 4809b0  FUN_004809b0  size=67 ===== */

float10 FUN_004809b0(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00482100();
  uVar2 = FUN_00480990();
  return (float10)(float)((float10)uVar1 / (float10)uVar2);
}



/* ===== 480a00  FUN_00480a00  size=17 ===== */

float10 __fastcall FUN_00480a00(int param_1)

{
  return (float10)*(float *)(param_1 + 0x44);
}



/* ===== 480a20  FUN_00480a20  size=72 ===== */

uint __thiscall FUN_00480a20(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = FUN_00481ac0(param_2);
  local_8 = local_8 & *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) <= local_8) {
    local_8 = local_8 - ((*(uint *)(param_1 + 0x3c) >> 1) + 1);
  }
  return local_8;
}



/* ===== 480a70  FUN_00480a70  size=85 ===== */

void __thiscall FUN_00480a70(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_0047dde0(local_14);
  FUN_004819c0(*puVar1,puVar1[1]);
  FUN_00482640(param_2 + 1,local_c);
  *(int *)(param_1 + 0x3c) = param_2 + -1;
  *(int *)(param_1 + 0x40) = param_2;
  return;
}



/* ===== 480ad0  FUN_00480ad0  size=120 ===== */

void __fastcall FUN_00480ad0(undefined4 param_1)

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
  
  FUN_00481110(param_1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_00482150(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_00480f50(0);
    uVar3 = FUN_00480960(local_1c,uVar3);
    cVar1 = FUN_0047df50(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = local_c;
    uVar5 = local_8;
    uVar4 = FUN_00481150(local_c,local_8);
    FUN_0047ef90(local_28,uVar4,uVar3,uVar5);
  }
  return;
}



/* ===== 480b50  FUN_00480b50  size=93 ===== */

int __thiscall FUN_00480b50(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb9a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  *(undefined2 *)(param_1 + 4) = *param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 480bb0  FUN_00480bb0  size=8 ===== */

undefined4 FUN_00480bb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 480bc0  FUN_00480bc0  size=121 ===== */

int FUN_00480bc0(undefined4 param_1)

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
  puStack_c = &LAB_006eb9d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00482120(param_1);
  FUN_00482550();
  local_8 = 0;
  uStack_20 = 0x480c0e;
  uVar1 = FUN_00482450();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 480c40  FUN_00480c40  size=63 ===== */

undefined4 FUN_00480c40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_004821a0(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_00482ab0(extraout_var);
  FUN_00482180(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 480c80  FUN_00480c80  size=208 ===== */

undefined4 __thiscall
FUN_00480c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_00482a70(local_10,0);
  local_8 = (_Container_proxy *)FUN_00482b20();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_00482130(local_8);
    puVar2 = (undefined4 *)FUN_00482140(local_8);
    puVar2 = (undefined4 *)FUN_00482130(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_00482140(local_8);
    puVar2 = (undefined4 *)FUN_00482130(local_8);
    puVar2 = (undefined4 *)FUN_00482140(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_004825c0(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_00482180(param_2,param_3,param_4);
  return param_2;
}



/* ===== 480d50  FUN_00480d50  size=149 ===== */

void __thiscall
FUN_00480d50(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_0047f2e0(local_14);
  cVar1 = FUN_0047df50(uVar2);
  if (cVar1 == '\0') {
    return;
  }
  local_c = param_5;
  local_8 = param_6;
  FUN_00482a00();
  if (param_1 == param_4) {
    cVar1 = FUN_0047df50(&param_5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_0047df50(&local_c);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_004822c0(param_2,param_3,param_4,param_5,param_6,local_c,local_8,1,0);
  return;
}



/* ===== 480df0  FUN_00480df0  size=103 ===== */

void __fastcall FUN_00480df0(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_00482220();
  p_Var1 = (_Container_proxy *)FUN_00482130(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_00482140(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_004825c0(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 480e60  FUN_00480e60  size=94 ===== */

void __fastcall FUN_00480e60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eba08;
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



/* ===== 480ec0  FUN_00480ec0  size=107 ===== */

undefined4 FUN_00480ec0(undefined4 param_1)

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
  puStack_c = &LAB_006eba38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00482780(param_1);
  FUN_00482710();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00482660();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 480f30  FUN_00480f30  size=22 ===== */

void __fastcall FUN_00480f30(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 480f50  FUN_00480f50  size=48 ===== */

int __thiscall FUN_00480f50(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00482620();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 480f80  FUN_00480f80  size=106 ===== */

void __fastcall FUN_00480f80(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004826e0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00482790(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 480ff0  FUN_00480ff0  size=94 ===== */

void __fastcall FUN_00480ff0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eba68;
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



/* ===== 481050  FUN_00481050  size=43 ===== */

undefined4 * __thiscall FUN_00481050(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 481080  FUN_00481080  size=22 ===== */

undefined4 __fastcall FUN_00481080(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 4810a0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00482800(param_2,param_3);
  return param_1;
}



/* ===== 4810c0  FUN_004810c0  size=22 ===== */

undefined4 __fastcall FUN_004810c0(undefined4 param_1)

{
  FUN_00482890();
  return param_1;
}



/* ===== 4810e0  FUN_004810e0  size=43 ===== */

undefined4 * __thiscall FUN_004810e0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 481110  FUN_00481110  size=22 ===== */

undefined4 __fastcall FUN_00481110(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 481130  _Vector_iterator<>  size=32 ===== */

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
  FUN_00482940(param_2,param_3);
  return param_1;
}



/* ===== 481150  FUN_00481150  size=19 ===== */

void __fastcall FUN_00481150(undefined4 param_1)

{
  FUN_00482990(param_1);
  return;
}



/* ===== 481170  FUN_00481170  size=22 ===== */

undefined4 __fastcall FUN_00481170(undefined4 param_1)

{
  FUN_00482a00();
  return param_1;
}



/* ===== 481190  FUN_00481190  size=22 ===== */

undefined4 __fastcall FUN_00481190(undefined4 param_1)

{
  FUN_00482ab0();
  return param_1;
}



/* ===== 4811b0  FUN_004811b0  size=32 ===== */

undefined4 __thiscall
FUN_004811b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4811d0  FUN_004811d0  size=22 ===== */

void __fastcall FUN_004811d0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4811f0  FUN_004811f0  size=36 ===== */

void __thiscall FUN_004811f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00484f20(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 481220  FUN_00481220  size=768 ===== */

void __thiscall
FUN_00481220(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006eba90;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0047f510();
  if (param_4 != 0) {
    iVar1 = FUN_004811d0();
    iVar2 = FUN_0047f550();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004815d0();
    }
    else {
      iVar1 = FUN_0047f550();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_004811d0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0047f550();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0047f550();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00481740(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0047f780(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0047f550();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004811f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00481720(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0047f780(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00484f90(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00484fc0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00484f90(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4815d0  FUN_004815d0  size=84 ===== */

void FUN_004815d0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ebab9;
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



/* ===== 481650  FUN_00481650  size=182 ===== */

undefined4 * __fastcall FUN_00481650(undefined4 *param_1)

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
  puStack_c = &LAB_006ebaf9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00485030(&stack0x00000004);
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



/* ===== 481710  FUN_00481710  size=16 ===== */

undefined4 __fastcall FUN_00481710(undefined4 param_1)

{
  return param_1;
}



/* ===== 481720  FUN_00481720  size=25 ===== */

void FUN_00481720(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 481740  FUN_00481740  size=27 ===== */

void __thiscall FUN_00481740(undefined4 param_1,undefined4 param_2)

{
  FUN_00485040(param_2,0,param_1);
  return;
}



/* ===== 481760  FUN_00481760  size=57 ===== */

undefined4 * FUN_00481760(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00482b70(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4817a0  FUN_004817a0  size=83 ===== */

int __thiscall FUN_004817a0(int param_1,uint param_2,int param_3)

{
  FUN_00481a20();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 481800  FUN_00481800  size=72 ===== */

int __thiscall FUN_00481800(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 481850  FUN_00481850  size=35 ===== */

bool FUN_00481850(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00482b90(param_1);
  return cVar1 == '\0';
}



/* ===== 481880  _Vector_iterator<>  size=32 ===== */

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
  FUN_00482c00(param_2,param_3);
  return param_1;
}



/* ===== 4818a0  FUN_004818a0  size=57 ===== */

undefined4 * FUN_004818a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00482be0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4818e0  FUN_004818e0  size=77 ===== */

int __thiscall FUN_004818e0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x8004;
}



/* ===== 481930  FUN_00481930  size=35 ===== */

bool FUN_00481930(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00482c60(param_1);
  return cVar1 == '\0';
}



/* ===== 481960  FUN_00481960  size=42 ===== */

undefined4 __fastcall FUN_00481960(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00417d10();
  uVar2 = FUN_00482900(uVar1);
  FUN_00482d10(uVar2,uVar1);
  return param_1;
}



/* ===== 481990  FUN_00481990  size=35 ===== */

bool FUN_00481990(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00482ce0(param_1);
  return cVar1 == '\0';
}



/* ===== 4819c0  FUN_004819c0  size=42 ===== */

undefined4 __fastcall FUN_004819c0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00417d10();
  uVar2 = FUN_00482b20(uVar1);
  FUN_00482d90(uVar2,uVar1);
  return param_1;
}



/* ===== 4819f0  FUN_004819f0  size=35 ===== */

bool FUN_004819f0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00482d60(param_1);
  return cVar1 == '\0';
}



/* ===== 481a20  FUN_00481a20  size=22 ===== */

undefined4 __fastcall FUN_00481a20(undefined4 param_1)

{
  FUN_00481a40();
  return param_1;
}



/* ===== 481a40  FUN_00481a40  size=22 ===== */

undefined4 __fastcall FUN_00481a40(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 481a60  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00481a7e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fff0;
}



/* ===== 481a90  FUN_00481a90  size=22 ===== */

void __fastcall FUN_00481a90(undefined4 param_1)

{
  FUN_00482ed0(param_1);
  return;
}



/* ===== 481ab0  FUN_00481ab0  size=16 ===== */

undefined4 __fastcall FUN_00481ab0(undefined4 param_1)

{
  return param_1;
}



/* ===== 481ac0  FUN_00481ac0  size=25 ===== */

void FUN_00481ac0(undefined4 param_1)

{
  FUN_00482e70(param_1);
  return;
}



/* ===== 481ae0  FUN_00481ae0  size=28 ===== */

bool FUN_00481ae0(int *param_1,int *param_2)

{
  return *param_1 == *param_2;
}



/* ===== 481b00  FUN_00481b00  size=32 ===== */

undefined4 __thiscall
FUN_00481b00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 481b20  FUN_00481b20  size=115 ===== */

void __thiscall
FUN_00481b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00482900(param_1);
  puVar2 = (undefined4 *)FUN_00480450(uVar1,param_4);
  uVar3 = FUN_00482fa0(uVar1,*puVar2,param_4);
  FUN_004830e0(1);
  puVar2 = (undefined4 *)FUN_00480450(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_00480450(uVar3);
  puVar2 = (undefined4 *)FUN_00480440(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 481ba0  FUN_00481ba0  size=391 ===== */

void __thiscall
FUN_00481ba0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_00485090(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_004850a0(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_00482ef0(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_004830e0(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_00482900();
    uVar3 = FUN_00482900();
    puVar4 = (undefined4 *)FUN_00480450(uVar3);
    puVar4 = (undefined4 *)FUN_00480440(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00482900();
    uVar3 = FUN_00482900();
    puVar4 = (undefined4 *)FUN_00480450(uVar3);
    puVar4 = (undefined4 *)FUN_00480440(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00482900();
    uVar3 = FUN_00482900();
    puVar4 = (undefined4 *)FUN_00480450(uVar3);
    puVar4 = (undefined4 *)FUN_00480440(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00482900();
    puVar4 = (undefined4 *)FUN_00480450(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_00482900();
    puVar4 = (undefined4 *)FUN_00480450(uVar2);
    uVar2 = FUN_00482900();
    puVar5 = (undefined4 *)FUN_00480450(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_00482900();
    puVar4 = (undefined4 *)FUN_00480450(uVar2);
    uVar2 = FUN_00482900();
    puVar5 = (undefined4 *)FUN_00480450(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_00482900();
    puVar4 = (undefined4 *)FUN_00480450(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 481d30  FUN_00481d30  size=172 ===== */

undefined4 FUN_00481d30(void)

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
  puStack_c = &LAB_006ebb20;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_004831f0(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_00480440(local_1c,puVar2);
  FUN_00483210(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_00480450(local_1c,puVar2);
  FUN_00483210(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 481e30  FUN_00481e30  size=112 ===== */

undefined4 FUN_00481e30(void)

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
  puStack_c = &LAB_006ebb48;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00481ab0(&stack0x00000004);
  FUN_00483180();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00481ab0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 481ea0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004850f0(param_1,this);
  return;
}



/* ===== 481ec0  FUN_00481ec0  size=26 ===== */

int __fastcall FUN_00481ec0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 481ee0  FUN_00481ee0  size=150 ===== */

void FUN_00481ee0(undefined4 param_1,undefined4 *param_2)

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
  puVar1 = (undefined4 *)FUN_00483260(local_1c);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00483230(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_004832c0(local_34,local_24,local_20,local_14,local_10);
  puVar1 = (undefined4 *)FUN_00483230(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_00483290(local_3c,local_38,param_1,&local_c);
  return;
}



/* ===== 481f80  FUN_00481f80  size=126 ===== */

undefined4 __thiscall FUN_00481f80(int param_1,uint param_2)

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
    uVar1 = FUN_00480820();
    if (uVar1 < param_2) {
      FUN_00483360();
    }
    else {
      uVar2 = FUN_004834a0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 482000  FUN_00482000  size=36 ===== */

void __thiscall FUN_00482000(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00485100(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 482030  FUN_00482030  size=112 ===== */

undefined4 FUN_00482030(void)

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
  puStack_c = &LAB_006ebb78;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004820a0(&stack0x00000004);
  FUN_004833e0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004820a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4820a0  FUN_004820a0  size=16 ===== */

undefined4 __fastcall FUN_004820a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4820b0  FUN_004820b0  size=25 ===== */

void FUN_004820b0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4820d0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004820ee) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 482100  FUN_00482100  size=22 ===== */

void __fastcall FUN_00482100(undefined4 param_1)

{
  FUN_004834d0(param_1);
  return;
}



/* ===== 482120  FUN_00482120  size=16 ===== */

undefined4 __fastcall FUN_00482120(undefined4 param_1)

{
  return param_1;
}



/* ===== 482130  FUN_00482130  size=8 ===== */

undefined4 FUN_00482130(undefined4 param_1)

{
  return param_1;
}



/* ===== 482140  FUN_00482140  size=11 ===== */

int FUN_00482140(int param_1)

{
  return param_1 + 4;
}



/* ===== 482150  FUN_00482150  size=46 ===== */

undefined4 __thiscall FUN_00482150(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00482130(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 482180  FUN_00482180  size=32 ===== */

undefined4 __thiscall
FUN_00482180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4821a0  FUN_004821a0  size=115 ===== */

void __thiscall
FUN_004821a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00482b20(param_1);
  puVar2 = (undefined4 *)FUN_00482140(uVar1,param_4);
  uVar3 = FUN_004835a0(uVar1,*puVar2,param_4);
  FUN_004836e0(1);
  puVar2 = (undefined4 *)FUN_00482140(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_00482140(uVar3);
  puVar2 = (undefined4 *)FUN_00482130(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 482220  FUN_00482220  size=159 ===== */

void __fastcall FUN_00482220(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_00482130(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_00482130(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_00482140(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_00482130(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_004825c0(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 4822c0  FUN_004822c0  size=391 ===== */

void __thiscall
FUN_004822c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_00485140(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_00485150(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_004834f0(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_004836e0(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_00482b20();
    uVar3 = FUN_00482b20();
    puVar4 = (undefined4 *)FUN_00482140(uVar3);
    puVar4 = (undefined4 *)FUN_00482130(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00482b20();
    uVar3 = FUN_00482b20();
    puVar4 = (undefined4 *)FUN_00482140(uVar3);
    puVar4 = (undefined4 *)FUN_00482130(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00482b20();
    uVar3 = FUN_00482b20();
    puVar4 = (undefined4 *)FUN_00482140(uVar3);
    puVar4 = (undefined4 *)FUN_00482130(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00482b20();
    puVar4 = (undefined4 *)FUN_00482140(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_00482b20();
    puVar4 = (undefined4 *)FUN_00482140(uVar2);
    uVar2 = FUN_00482b20();
    puVar5 = (undefined4 *)FUN_00482140(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_00482b20();
    puVar4 = (undefined4 *)FUN_00482140(uVar2);
    uVar2 = FUN_00482b20();
    puVar5 = (undefined4 *)FUN_00482140(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_00482b20();
    puVar4 = (undefined4 *)FUN_00482140(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 482450  FUN_00482450  size=172 ===== */

undefined4 FUN_00482450(void)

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
  puStack_c = &LAB_006ebba0;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_004837f0(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_00482130(local_1c,puVar2);
  FUN_00483810(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_00482140(local_1c,puVar2);
  FUN_00483810(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 482550  FUN_00482550  size=112 ===== */

undefined4 FUN_00482550(void)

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
  puStack_c = &LAB_006ebbc8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00482120(&stack0x00000004);
  FUN_00483780();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00482120();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4825c0  FUN_004825c0  size=25 ===== */

void FUN_004825c0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4825e0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004851a0(param_1,this);
  return;
}



/* ===== 482600  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004851b0(param_1,this);
  return;
}



/* ===== 482620  FUN_00482620  size=26 ===== */

int __fastcall FUN_00482620(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 482640  FUN_00482640  size=29 ===== */

void FUN_00482640(undefined4 param_1,undefined4 param_2)

{
  FUN_00483830(param_1,param_2);
  return;
}



/* ===== 482660  FUN_00482660  size=126 ===== */

undefined4 __thiscall FUN_00482660(int param_1,uint param_2)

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
    uVar1 = FUN_00480f30();
    if (uVar1 < param_2) {
      FUN_004838d0();
    }
    else {
      uVar2 = FUN_00483a10(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4826e0  FUN_004826e0  size=36 ===== */

void __thiscall FUN_004826e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004851c0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 482710  FUN_00482710  size=112 ===== */

undefined4 FUN_00482710(void)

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
  puStack_c = &LAB_006ebbf8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00482780(&stack0x00000004);
  FUN_00483950();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00482780();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 482780  FUN_00482780  size=16 ===== */

undefined4 __fastcall FUN_00482780(undefined4 param_1)

{
  return param_1;
}



/* ===== 482790  FUN_00482790  size=25 ===== */

void FUN_00482790(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4827b0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004827ce) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 4827e0  _String_const_iterator<>  size=32 ===== */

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
  FUN_00482db0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 482800  FUN_00482800  size=70 ===== */

int __thiscall FUN_00482800(int param_1,undefined4 param_2,int param_3)

{
  FUN_00482db0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 482850  FUN_00482850  size=54 ===== */

undefined4 * __thiscall FUN_00482850(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_0047f3e0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 482890  FUN_00482890  size=109 ===== */

int __fastcall FUN_00482890(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_00480450(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 482900  FUN_00482900  size=17 ===== */

undefined4 __fastcall FUN_00482900(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 482920  _String_const_iterator<>  size=32 ===== */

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
  FUN_00482dd0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 482940  FUN_00482940  size=70 ===== */

int __thiscall FUN_00482940(int param_1,undefined4 param_2,int param_3)

{
  FUN_00482dd0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 482990  FUN_00482990  size=98 ===== */

void __fastcall FUN_00482990(int param_1)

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
  FUN_004834c0(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 482a00  FUN_00482a00  size=109 ===== */

int __fastcall FUN_00482a00(int param_1)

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
  puVar3 = (undefined4 *)FUN_00482130(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 482a70  FUN_00482a70  size=54 ===== */

undefined4 * __thiscall FUN_00482a70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00482a00();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 482ab0  FUN_00482ab0  size=109 ===== */

int __fastcall FUN_00482ab0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_00482140(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 482b20  FUN_00482b20  size=17 ===== */

undefined4 __fastcall FUN_00482b20(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 482b40  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00482b5e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 482b70  FUN_00482b70  size=28 ===== */

undefined4 __thiscall FUN_00482b70(undefined4 param_1,undefined4 param_2)

{
  FUN_00483a30(param_2);
  return param_1;
}



/* ===== 482b90  FUN_00482b90  size=76 ===== */

undefined4 __thiscall FUN_00482b90(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 482be0  FUN_00482be0  size=28 ===== */

undefined4 __thiscall FUN_00482be0(undefined4 param_1,undefined4 param_2)

{
  FUN_00483ab0(param_2);
  return param_1;
}



/* ===== 482c00  FUN_00482c00  size=83 ===== */

int __thiscall FUN_00482c00(int param_1,uint param_2,int param_3)

{
  FUN_00482df0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 482c60  FUN_00482c60  size=76 ===== */

undefined4 __thiscall FUN_00482c60(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 482cb0  FUN_00482cb0  size=37 ===== */

undefined4 __thiscall FUN_00482cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00483b90(param_3,param_1);
  _Vector_iterator<>(uVar1,param_3);
  return param_2;
}



/* ===== 482ce0  FUN_00482ce0  size=42 ===== */

bool FUN_00482ce0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00483b90();
  iVar2 = FUN_00482900();
  return iVar1 == iVar2;
}



/* ===== 482d10  FUN_00482d10  size=32 ===== */

undefined4 __thiscall FUN_00482d10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00483b40(param_2,param_3);
  return param_1;
}



/* ===== 482d30  FUN_00482d30  size=37 ===== */

undefined4 __thiscall FUN_00482d30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00483c00(param_3,param_1);
  _Vector_iterator<>(uVar1,param_3);
  return param_2;
}



/* ===== 482d60  FUN_00482d60  size=42 ===== */

bool FUN_00482d60(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00483c00();
  iVar2 = FUN_00482b20();
  return iVar1 == iVar2;
}



/* ===== 482d90  FUN_00482d90  size=32 ===== */

undefined4 __thiscall FUN_00482d90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00483bb0(param_2,param_3);
  return param_1;
}



/* ===== 482db0  FUN_00482db0  size=22 ===== */

undefined4 __fastcall FUN_00482db0(undefined4 param_1)

{
  FUN_00482e10();
  return param_1;
}



/* ===== 482dd0  FUN_00482dd0  size=22 ===== */

undefined4 __fastcall FUN_00482dd0(undefined4 param_1)

{
  FUN_00482e30();
  return param_1;
}



/* ===== 482df0  FUN_00482df0  size=22 ===== */

undefined4 __fastcall FUN_00482df0(undefined4 param_1)

{
  FUN_00482e50();
  return param_1;
}



/* ===== 482e10  FUN_00482e10  size=22 ===== */

undefined4 __fastcall FUN_00482e10(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 482e30  FUN_00482e30  size=22 ===== */

undefined4 __fastcall FUN_00482e30(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 482e50  FUN_00482e50  size=22 ===== */

undefined4 __fastcall FUN_00482e50(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 482e70  FUN_00482e70  size=92 ===== */

int FUN_00482e70(long *param_1)

{
  ldiv_t lVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  lVar1 = ldiv(*param_1,0x1f31d);
  local_14 = lVar1.quot;
  local_10 = lVar1.rem;
  local_8 = local_10 * 0x41a7 + local_14 * -0xb14;
  if (local_8 < 0) {
    local_8 = local_8 + 0x7fffffff;
  }
  return local_8;
}



/* ===== 482ed0  FUN_00482ed0  size=17 ===== */

undefined4 __fastcall FUN_00482ed0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 482ef0  FUN_00482ef0  size=171 ===== */

undefined4
FUN_00482ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar2 = FUN_0047ec70(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_0047f450(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0047eca0(local_14);
    cVar1 = FUN_0047f450(uVar2);
    if (cVar1 != '\0') {
      FUN_0047ecd0(uVar4);
      FUN_0047eca0(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_0047def0(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_00480530(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_00481b00(param_1,param_4,param_5);
  return param_1;
}



/* ===== 482fa0  FUN_00482fa0  size=211 ===== */

undefined4 FUN_00482fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_006ebc20;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_004831f0(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_00480440(uVar1,puVar4);
  FUN_00483210(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_00480450(uVar1,puVar4);
  FUN_00483210(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_00480460(uVar1,param_3);
  FUN_00483c20(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 4830e0  FUN_004830e0  size=138 ===== */

void __thiscall FUN_004830e0(int param_1,uint param_2)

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
  puStack_c = &LAB_006ebc49;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00483c40(uVar1);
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



/* ===== 483180  FUN_00483180  size=112 ===== */

undefined4 FUN_00483180(void)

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
  puStack_c = &LAB_006ebc78;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00481ab0(&stack0x00000004);
  FUN_00483c60();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00485200();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4831f0  FUN_004831f0  size=27 ===== */

void __thiscall FUN_004831f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00485210(param_2,0,param_1);
  return;
}



/* ===== 483210  FUN_00483210  size=29 ===== */

void __thiscall FUN_00483210(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00485260(param_2,param_3,param_1);
  return;
}



/* ===== 483230  FUN_00483230  size=35 ===== */

undefined4 __thiscall FUN_00483230(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 483260  FUN_00483260  size=35 ===== */

undefined4 __thiscall FUN_00483260(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 483290  FUN_00483290  size=37 ===== */

void FUN_00483290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00483cf0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4832c0  FUN_004832c0  size=145 ===== */

undefined4 * __thiscall
FUN_004832c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00483cd0(&local_c,param_3,param_4);
  FUN_00483cd0(local_14,param_5,param_6);
  cVar1 = FUN_004842a0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004852a0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00482000(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 483360  FUN_00483360  size=84 ===== */

void FUN_00483360(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ebca9;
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



/* ===== 4833e0  FUN_004833e0  size=182 ===== */

undefined4 * __fastcall FUN_004833e0(undefined4 *param_1)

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
  puStack_c = &LAB_006ebce9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00485310(&stack0x00000004);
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



/* ===== 4834a0  FUN_004834a0  size=27 ===== */

void __thiscall FUN_004834a0(undefined4 param_1,undefined4 param_2)

{
  FUN_00485320(param_2,0,param_1);
  return;
}



/* ===== 4834c0  FUN_004834c0  size=11 ===== */

int FUN_004834c0(int param_1)

{
  return param_1 + 8;
}



/* ===== 4834d0  FUN_004834d0  size=17 ===== */

undefined4 __fastcall FUN_004834d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 4834f0  FUN_004834f0  size=171 ===== */

undefined4
FUN_004834f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar2 = FUN_00482150(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_0047f4b0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0047f2e0(local_14);
    cVar1 = FUN_0047f4b0(uVar2);
    if (cVar1 != '\0') {
      FUN_00482220(uVar4);
      FUN_0047f2e0(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_0047df50(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_00480c80(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_00482180(param_1,param_4,param_5);
  return param_1;
}



/* ===== 4835a0  FUN_004835a0  size=211 ===== */

undefined4 FUN_004835a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_006ebd10;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_004837f0(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_00482130(uVar1,puVar4);
  FUN_00483810(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_00482140(uVar1,puVar4);
  FUN_00483810(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_004834c0(uVar1,param_3);
  FUN_004840a0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 4836e0  FUN_004836e0  size=138 ===== */

void __thiscall FUN_004836e0(int param_1,uint param_2)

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
  puStack_c = &LAB_006ebd39;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_004840c0(uVar1);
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



/* ===== 483780  FUN_00483780  size=112 ===== */

undefined4 FUN_00483780(void)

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
  puStack_c = &LAB_006ebd68;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00482120(&stack0x00000004);
  FUN_004840e0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00485370();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4837f0  FUN_004837f0  size=27 ===== */

void __thiscall FUN_004837f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00485380(param_2,0,param_1);
  return;
}



/* ===== 483810  FUN_00483810  size=29 ===== */

void __thiscall FUN_00483810(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004853d0(param_2,param_3,param_1);
  return;
}



/* ===== 483830  FUN_00483830  size=150 ===== */

void FUN_00483830(undefined4 param_1,undefined4 *param_2)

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
  puVar1 = (undefined4 *)FUN_00484180(local_1c);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00484150(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_004841e0(local_34,local_24,local_20,local_14,local_10);
  puVar1 = (undefined4 *)FUN_00484150(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_004841b0(local_3c,local_38,param_1,&local_c);
  return;
}



/* ===== 4838d0  FUN_004838d0  size=84 ===== */

void FUN_004838d0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ebd99;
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



/* ===== 483950  FUN_00483950  size=182 ===== */

undefined4 * __fastcall FUN_00483950(undefined4 *param_1)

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
  puStack_c = &LAB_006ebdd9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00485410(&stack0x00000004);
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



/* ===== 483a10  FUN_00483a10  size=27 ===== */

void __thiscall FUN_00483a10(undefined4 param_1,undefined4 param_2)

{
  FUN_00485420(param_2,0,param_1);
  return;
}



/* ===== 483a30  FUN_00483a30  size=121 ===== */

int __thiscall FUN_00483a30(int param_1,int param_2)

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



/* ===== 483ab0  FUN_00483ab0  size=130 ===== */

int __thiscall FUN_00483ab0(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x8004 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x8004 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x8004 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 483b40  FUN_00483b40  size=65 ===== */

/* WARNING: Removing unreachable block (ram,0x00483b5c) */
/* WARNING: Removing unreachable block (ram,0x00483b62) */
/* WARNING: Removing unreachable block (ram,0x00483b68) */

int __thiscall FUN_00483b40(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00482db0();
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 483b90  FUN_00483b90  size=17 ===== */

undefined4 __fastcall FUN_00483b90(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 483bb0  FUN_00483bb0  size=65 ===== */

/* WARNING: Removing unreachable block (ram,0x00483bcc) */
/* WARNING: Removing unreachable block (ram,0x00483bd3) */
/* WARNING: Removing unreachable block (ram,0x00483bd8) */

int __thiscall FUN_00483bb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00482dd0();
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 483c00  FUN_00483c00  size=17 ===== */

undefined4 __fastcall FUN_00483c00(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 483c20  FUN_00483c20  size=29 ===== */

void __thiscall FUN_00483c20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00485470(param_2,param_3,param_1);
  return;
}



/* ===== 483c40  FUN_00483c40  size=22 ===== */

void __fastcall FUN_00483c40(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 483c60  FUN_00483c60  size=112 ===== */

undefined4 FUN_00483c60(void)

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
  puStack_c = &LAB_006ebe08;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00481ab0(&stack0x00000004);
  FUN_00484300();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004854c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 483cd0  FUN_00483cd0  size=32 ===== */

undefined4 __thiscall
FUN_00483cd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 483cf0  FUN_00483cf0  size=780 ===== */

void __thiscall
FUN_00483cf0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006ebe30;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_004843c0();
  if (param_4 != 0) {
    iVar1 = FUN_00480820();
    iVar2 = FUN_00481ec0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00483360();
    }
    else {
      iVar1 = FUN_00481ec0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00480820();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_00481ec0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00481ec0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004834a0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_00484400(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_00481ec0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00482000(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004820b0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00484400(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_00485500(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00485530(param_3,local_30 + param_4 * -8,local_30);
        FUN_00485500(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4840a0  FUN_004840a0  size=29 ===== */

void __thiscall FUN_004840a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004855a0(param_2,param_3,param_1);
  return;
}



/* ===== 4840c0  FUN_004840c0  size=22 ===== */

void __fastcall FUN_004840c0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4840e0  FUN_004840e0  size=112 ===== */

undefined4 FUN_004840e0(void)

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
  puStack_c = &LAB_006ebe58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00482120(&stack0x00000004);
  FUN_00484470();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004855f0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 484150  FUN_00484150  size=35 ===== */

undefined4 __thiscall FUN_00484150(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 484180  FUN_00484180  size=35 ===== */

undefined4 __thiscall FUN_00484180(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4841b0  FUN_004841b0  size=37 ===== */

void FUN_004841b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00484550(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4841e0  FUN_004841e0  size=145 ===== */

undefined4 * __thiscall
FUN_004841e0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00484530(&local_c,param_3,param_4);
  FUN_00484530(local_14,param_5,param_6);
  cVar1 = FUN_004849d0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00485600(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004826e0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 484280  _Vector_iterator<>  size=32 ===== */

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
  FUN_00484900(param_2,param_3);
  return param_1;
}



/* ===== 4842a0  FUN_004842a0  size=35 ===== */

bool FUN_004842a0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00484960(param_1);
  return cVar1 == '\0';
}



/* ===== 4842d0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004842ee) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 484300  FUN_00484300  size=182 ===== */

undefined4 * __fastcall FUN_00484300(undefined4 *param_1)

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
  puStack_c = &LAB_006ebe99;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00485670(&stack0x00000004);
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



/* ===== 4843c0  FUN_004843c0  size=52 ===== */

int __fastcall FUN_004843c0(int param_1)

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



/* ===== 484400  FUN_00484400  size=49 ===== */

int __thiscall FUN_00484400(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00485680(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 484440  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0048445e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 484470  FUN_00484470  size=182 ===== */

undefined4 * __fastcall FUN_00484470(undefined4 *param_1)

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
  puStack_c = &LAB_006ebed9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004856d0(&stack0x00000004);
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



/* ===== 484530  FUN_00484530  size=32 ===== */

undefined4 __thiscall
FUN_00484530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 484550  FUN_00484550  size=780 ===== */

void __thiscall
FUN_00484550(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006ebf00;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00484a40();
  if (param_4 != 0) {
    iVar1 = FUN_00480f30();
    iVar2 = FUN_00482620();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004838d0();
    }
    else {
      iVar1 = FUN_00482620();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00480f30();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_00482620();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00482620();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00483a10(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_00484a80(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_00482620();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004826e0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00482790(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00484a80(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_00485710(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00485740(param_3,local_30 + param_4 * -8,local_30);
        FUN_00485710(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 484900  FUN_00484900  size=83 ===== */

int __thiscall FUN_00484900(int param_1,uint param_2,int param_3)

{
  FUN_00484a00();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 484960  FUN_00484960  size=76 ===== */

undefined4 __thiscall FUN_00484960(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4849b0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00484ac0(param_2,param_3);
  return param_1;
}



/* ===== 4849d0  FUN_004849d0  size=35 ===== */

bool FUN_004849d0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00484b20(param_1);
  return cVar1 == '\0';
}



/* ===== 484a00  FUN_00484a00  size=22 ===== */

undefined4 __fastcall FUN_00484a00(undefined4 param_1)

{
  FUN_00484a20();
  return param_1;
}



/* ===== 484a20  FUN_00484a20  size=22 ===== */

undefined4 __fastcall FUN_00484a20(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 484a40  FUN_00484a40  size=52 ===== */

int __fastcall FUN_00484a40(int param_1)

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



/* ===== 484a80  FUN_00484a80  size=49 ===== */

int __thiscall FUN_00484a80(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004857b0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 484ac0  FUN_00484ac0  size=83 ===== */

int __thiscall FUN_00484ac0(int param_1,uint param_2,int param_3)

{
  FUN_00484b70();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 484b20  FUN_00484b20  size=76 ===== */

undefined4 __thiscall FUN_00484b20(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 484b70  FUN_00484b70  size=22 ===== */

undefined4 __fastcall FUN_00484b70(undefined4 param_1)

{
  FUN_00484b90();
  return param_1;
}



/* ===== 484b90  FUN_00484b90  size=22 ===== */

undefined4 __fastcall FUN_00484b90(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 484bb0  FUN_00484bb0  size=56 ===== */

void FUN_00484bb0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  
  uVar2 = in_stack_00000014;
  uVar1 = FUN_00485800(&stack0x00000004);
  uVar2 = FUN_00485820(&stack0x0000000c,uVar1,uVar2);
  uVar2 = FUN_00485820(&stack0x00000004,uVar2);
  FUN_00485840(uVar2);
  return;
}



/* ===== 484bf0  FUN_00484bf0  size=104 ===== */

void __thiscall FUN_00484bf0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00485970(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00485960(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00485940(&param_3,param_4,*puVar2);
  uVar3 = FUN_00485940(&param_2,uVar3);
  FUN_00485980(uVar3);
  return;
}



/* ===== 484c60  FUN_00484c60  size=66 ===== */

void __thiscall
FUN_00484c60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00485970(&param_2,&param_2,uVar2);
  FUN_004859e0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 484cb0  FUN_00484cb0  size=16 ===== */

undefined4 __fastcall FUN_00484cb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 484cc0  FUN_00484cc0  size=16 ===== */

undefined4 __fastcall FUN_00484cc0(undefined4 param_1)

{
  return param_1;
}



/* ===== 484cd0  FUN_00484cd0  size=104 ===== */

void __thiscall FUN_00484cd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00485ad0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00485ac0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00485aa0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00485aa0(&param_2,uVar3);
  FUN_00485ae0(uVar3);
  return;
}



/* ===== 484d40  FUN_00484d40  size=66 ===== */

void __thiscall
FUN_00484d40(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00485ad0(&param_2,&param_2,uVar2);
  FUN_00485b30(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 484d90  FUN_00484d90  size=52 ===== */

void __thiscall
FUN_00484d90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00485970(&param_2,&param_3,param_1);
  FUN_00485b50(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 484dd0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00485b80(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 484e00  FUN_00484e00  size=43 ===== */

void FUN_00484e00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00485940(&param_2,param_3);
  uVar1 = FUN_00485940(&param_1,uVar1);
  FUN_00485bd0(uVar1);
  return;
}



/* ===== 484e30  FUN_00484e30  size=100 ===== */

void __thiscall FUN_00484e30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00485c10(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00485960(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00485940(&param_3,param_4,*puVar2);
  uVar3 = FUN_00485940(&param_2,uVar3);
  FUN_00485c20(uVar3);
  return;
}



/* ===== 484ea0  FUN_00484ea0  size=16 ===== */

undefined4 __fastcall FUN_00484ea0(undefined4 param_1)

{
  return param_1;
}



/* ===== 484eb0  FUN_00484eb0  size=82 ===== */

void FUN_00484eb0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x8004) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x8004);
  return;
}



/* ===== 484f10  FUN_00484f10  size=5 ===== */

void FUN_00484f10(void)

{
  return;
}



/* ===== 484f20  FUN_00484f20  size=52 ===== */

void __thiscall
FUN_00484f20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00485ad0(&param_2,&param_3,param_1);
  FUN_00485c70(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 484f60  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00485c80(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 484f90  FUN_00484f90  size=43 ===== */

void FUN_00484f90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00485aa0(&param_2,param_3);
  uVar1 = FUN_00485aa0(&param_1,uVar1);
  FUN_00485cd0(uVar1);
  return;
}



/* ===== 484fc0  FUN_00484fc0  size=100 ===== */

void __thiscall FUN_00484fc0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00485d00(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00485ac0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00485aa0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00485aa0(&param_2,uVar3);
  FUN_00485d10(uVar3);
  return;
}



/* ===== 485030  FUN_00485030  size=16 ===== */

undefined4 __fastcall FUN_00485030(undefined4 param_1)

{
  return param_1;
}



/* ===== 485040  FUN_00485040  size=77 ===== */

void FUN_00485040(uint param_1)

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



/* ===== 485090  FUN_00485090  size=7 ===== */

undefined1 FUN_00485090(void)

{
  return 1;
}



/* ===== 4850a0  FUN_004850a0  size=68 ===== */

void __thiscall
FUN_004850a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_00485d60(&local_5,&param_4,param_1);
  FUN_00485d70(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 4850f0  FUN_004850f0  size=5 ===== */

void FUN_004850f0(void)

{
  return;
}



/* ===== 485100  FUN_00485100  size=52 ===== */

void __thiscall
FUN_00485100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00485e70(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 485140  FUN_00485140  size=7 ===== */

undefined1 FUN_00485140(void)

{
  return 1;
}



/* ===== 485150  FUN_00485150  size=68 ===== */

void __thiscall
FUN_00485150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_00485eb0(&local_5,&param_4,param_1);
  FUN_00485ec0(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 4851a0  FUN_004851a0  size=5 ===== */

void FUN_004851a0(void)

{
  return;
}



/* ===== 4851b0  FUN_004851b0  size=5 ===== */

void FUN_004851b0(void)

{
  return;
}



/* ===== 4851c0  FUN_004851c0  size=52 ===== */

void __thiscall
FUN_004851c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00485fc0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 485200  FUN_00485200  size=16 ===== */

undefined4 __fastcall FUN_00485200(undefined4 param_1)

{
  return param_1;
}



/* ===== 485210  FUN_00485210  size=77 ===== */

void FUN_00485210(uint param_1)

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



/* ===== 485260  FUN_00485260  size=64 ===== */

void FUN_00485260(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 4852a0  FUN_004852a0  size=104 ===== */

void __thiscall FUN_004852a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00485e70(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00486020(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00486000(&param_3,param_4,*puVar2);
  uVar3 = FUN_00486000(&param_2,uVar3);
  FUN_00486030(uVar3);
  return;
}



/* ===== 485310  FUN_00485310  size=16 ===== */

undefined4 __fastcall FUN_00485310(undefined4 param_1)

{
  return param_1;
}



/* ===== 485320  FUN_00485320  size=77 ===== */

void FUN_00485320(uint param_1)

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



/* ===== 485370  FUN_00485370  size=16 ===== */

undefined4 __fastcall FUN_00485370(undefined4 param_1)

{
  return param_1;
}



/* ===== 485380  FUN_00485380  size=77 ===== */

void FUN_00485380(uint param_1)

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



/* ===== 4853d0  FUN_004853d0  size=64 ===== */

void FUN_004853d0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 485410  FUN_00485410  size=16 ===== */

undefined4 __fastcall FUN_00485410(undefined4 param_1)

{
  return param_1;
}



/* ===== 485420  FUN_00485420  size=77 ===== */

void FUN_00485420(uint param_1)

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



/* ===== 485470  FUN_00485470  size=70 ===== */

void FUN_00485470(undefined4 param_1,undefined4 *param_2)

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



/* ===== 4854c0  FUN_004854c0  size=16 ===== */

undefined4 __fastcall FUN_004854c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4854d0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00486090(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 485500  FUN_00485500  size=43 ===== */

void FUN_00485500(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00486000(&param_2,param_3);
  uVar1 = FUN_00486000(&param_1,uVar1);
  FUN_004860e0(uVar1);
  return;
}



/* ===== 485530  FUN_00485530  size=100 ===== */

void __thiscall FUN_00485530(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00486110(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00486020(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00486000(&param_3,param_4,*puVar2);
  uVar3 = FUN_00486000(&param_2,uVar3);
  FUN_00486120(uVar3);
  return;
}



/* ===== 4855a0  FUN_004855a0  size=70 ===== */

void FUN_004855a0(undefined4 param_1,undefined4 *param_2)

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



/* ===== 4855f0  FUN_004855f0  size=16 ===== */

undefined4 __fastcall FUN_004855f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 485600  FUN_00485600  size=104 ===== */

void __thiscall FUN_00485600(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00485fc0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00486190(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00486170(&param_3,param_4,*puVar2);
  uVar3 = FUN_00486170(&param_2,uVar3);
  FUN_004861a0(uVar3);
  return;
}



/* ===== 485670  FUN_00485670  size=16 ===== */

undefined4 __fastcall FUN_00485670(undefined4 param_1)

{
  return param_1;
}



/* ===== 485680  FUN_00485680  size=66 ===== */

void __thiscall
FUN_00485680(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00485e70(&param_2,&param_2,uVar2);
  FUN_00486200(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4856d0  FUN_004856d0  size=16 ===== */

undefined4 __fastcall FUN_004856d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4856e0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004862c0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 485710  FUN_00485710  size=43 ===== */

void FUN_00485710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00486170(&param_2,param_3);
  uVar1 = FUN_00486170(&param_1,uVar1);
  FUN_00486310(uVar1);
  return;
}



/* ===== 485740  FUN_00485740  size=100 ===== */

void __thiscall FUN_00485740(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00486340(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00486190(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00486170(&param_3,param_4,*puVar2);
  uVar3 = FUN_00486170(&param_2,uVar3);
  FUN_00486350(uVar3);
  return;
}



/* ===== 4857b0  FUN_004857b0  size=66 ===== */

void __thiscall
FUN_004857b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00485fc0(&param_2,&param_2,uVar2);
  FUN_004863a0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 485800  FUN_00485800  size=25 ===== */

void FUN_00485800(undefined4 param_1)

{
  FUN_00481800(param_1);
  return;
}



/* ===== 485820  FUN_00485820  size=25 ===== */

void __thiscall FUN_00485820(uint param_1,undefined4 param_2)

{
  FUN_00486520(param_2,param_1 >> 0x18);
  return;
}



/* ===== 485840  FUN_00485840  size=254 ===== */

void FUN_00485840(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  while ((local_8 = param_2 - param_1 >> 2, 0x20 < local_8 && (0 < param_3))) {
    FUN_00486530(&local_10,param_1,param_2,param_4);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    if (local_10 - param_1 >> 2 < param_2 - local_c >> 2) {
      FUN_00485840(param_1,local_10,param_3,param_4);
      param_1 = local_c;
    }
    else {
      FUN_00485840(local_c,param_2,param_3,param_4);
      param_2 = local_10;
    }
  }
  if (local_8 < 0x21) {
    if (1 < local_8) {
      FUN_00486880(param_1,param_2,param_4);
    }
  }
  else {
    FUN_004867f0(param_1,param_2,param_4);
    FUN_00486850(param_1,param_2,param_4);
  }
  return;
}



/* ===== 485940  FUN_00485940  size=25 ===== */

void __thiscall FUN_00485940(uint param_1,undefined4 param_2)

{
  FUN_004868b0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 485960  FUN_00485960  size=11 ===== */

undefined4 FUN_00485960(undefined4 param_1)

{
  return param_1;
}



/* ===== 485970  FUN_00485970  size=11 ===== */

undefined1 __fastcall FUN_00485970(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 485980  FUN_00485980  size=93 ===== */

int FUN_00485980(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x8004) * 0x8004 + param_3;
  uVar2 = FUN_00485940(&param_3,local_b,0,0);
  FUN_004868c0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 4859e0  FUN_004859e0  size=129 ===== */

void FUN_004859e0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ebf20;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00486460(param_1,param_3);
    param_1 = param_1 + 0x8004;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 485aa0  FUN_00485aa0  size=25 ===== */

void __thiscall FUN_00485aa0(uint param_1,undefined4 param_2)

{
  FUN_00486900(param_2,param_1 >> 0x18);
  return;
}



/* ===== 485ac0  FUN_00485ac0  size=11 ===== */

undefined4 FUN_00485ac0(undefined4 param_1)

{
  return param_1;
}



/* ===== 485ad0  FUN_00485ad0  size=11 ===== */

undefined1 __fastcall FUN_00485ad0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 485ae0  FUN_00485ae0  size=74 ===== */

void * FUN_00485ae0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 485b30  FUN_00485b30  size=25 ===== */

void FUN_00485b30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00486910(param_1,param_2,param_3);
  return;
}



/* ===== 485b50  FUN_00485b50  size=40 ===== */

void FUN_00485b50(_Container_proxy *param_1,_Container_proxy *param_2,
                 allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x8004) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 485b80  FUN_00485b80  size=80 ===== */

void __thiscall
FUN_00485b80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00485c10(&param_4,uVar3);
  uVar2 = FUN_00485940(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00485940(&param_2,uVar2);
  FUN_00486950(uVar2);
  return;
}



/* ===== 485bd0  FUN_00485bd0  size=49 ===== */

void FUN_00485bd0(void *param_1,void *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x8004)) {
    memcpy(param_1,param_3,0x8004);
  }
  return;
}



/* ===== 485c10  FUN_00485c10  size=11 ===== */

undefined1 __fastcall FUN_00485c10(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 485c20  FUN_00485c20  size=67 ===== */

void __thiscall
FUN_00485c20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00485970(&param_2,&param_4,uVar2);
  FUN_00486970(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 485c70  FUN_00485c70  size=5 ===== */

void FUN_00485c70(void)

{
  return;
}



/* ===== 485c80  FUN_00485c80  size=80 ===== */

void __thiscall
FUN_00485c80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00485d00(&param_4,uVar3);
  uVar2 = FUN_00485aa0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00485aa0(&param_2,uVar2);
  FUN_004869d0(uVar2);
  return;
}



/* ===== 485cd0  FUN_00485cd0  size=36 ===== */

void FUN_00485cd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 485d00  FUN_00485d00  size=11 ===== */

undefined1 __fastcall FUN_00485d00(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 485d10  FUN_00485d10  size=67 ===== */

void __thiscall
FUN_00485d10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00485ad0(&param_2,&param_4,uVar2);
  FUN_004869f0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 485d60  FUN_00485d60  size=11 ===== */

undefined4 FUN_00485d60(undefined4 param_1)

{
  return param_1;
}



/* ===== 485d70  FUN_00485d70  size=151 ===== */

void FUN_00485d70(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ebf40;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_0047def0(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_0047f370();
    FUN_00481b20(param_1,param_2,uVar2);
    FUN_0047f3e0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 485e70  FUN_00485e70  size=11 ===== */

undefined1 __fastcall FUN_00485e70(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 485e80  _Destroy_range<>  size=38 ===== */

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



/* ===== 485eb0  FUN_00485eb0  size=11 ===== */

undefined4 FUN_00485eb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 485ec0  FUN_00485ec0  size=151 ===== */

void FUN_00485ec0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ebf60;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_0047df50(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_00482990();
    FUN_004821a0(param_1,param_2,uVar2);
    FUN_00482a00();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 485fc0  FUN_00485fc0  size=11 ===== */

undefined1 __fastcall FUN_00485fc0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 485fd0  _Destroy_range<>  size=38 ===== */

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



/* ===== 486000  FUN_00486000  size=25 ===== */

void __thiscall FUN_00486000(uint param_1,undefined4 param_2)

{
  FUN_00486a40(param_2,param_1 >> 0x18);
  return;
}



/* ===== 486020  FUN_00486020  size=11 ===== */

undefined4 FUN_00486020(undefined4 param_1)

{
  return param_1;
}



/* ===== 486030  FUN_00486030  size=85 ===== */

int FUN_00486030(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_00486000(&param_3,local_b,0,0);
  FUN_00486a50(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 486090  FUN_00486090  size=80 ===== */

void __thiscall
FUN_00486090(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00486110(&param_4,uVar3);
  uVar2 = FUN_00486000(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00486000(&param_2,uVar2);
  FUN_00486a90(uVar2);
  return;
}



/* ===== 4860e0  FUN_004860e0  size=42 ===== */

void FUN_004860e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 486110  FUN_00486110  size=11 ===== */

undefined1 __fastcall FUN_00486110(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 486120  FUN_00486120  size=67 ===== */

void __thiscall
FUN_00486120(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00485e70(&param_2,&param_4,uVar2);
  FUN_00486ab0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 486170  FUN_00486170  size=25 ===== */

void __thiscall FUN_00486170(uint param_1,undefined4 param_2)

{
  FUN_00486b10(param_2,param_1 >> 0x18);
  return;
}



/* ===== 486190  FUN_00486190  size=11 ===== */

undefined4 FUN_00486190(undefined4 param_1)

{
  return param_1;
}



/* ===== 4861a0  FUN_004861a0  size=85 ===== */

int FUN_004861a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_00486170(&param_3,local_b,0,0);
  FUN_00486b20(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 486200  FUN_00486200  size=126 ===== */

void FUN_00486200(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ebf80;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004864a0(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4862c0  FUN_004862c0  size=80 ===== */

void __thiscall
FUN_004862c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00486340(&param_4,uVar3);
  uVar2 = FUN_00486170(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00486170(&param_2,uVar2);
  FUN_00486b60(uVar2);
  return;
}



/* ===== 486310  FUN_00486310  size=42 ===== */

void FUN_00486310(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 486340  FUN_00486340  size=11 ===== */

undefined1 __fastcall FUN_00486340(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 486350  FUN_00486350  size=67 ===== */

void __thiscall
FUN_00486350(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00485fc0(&param_2,&param_4,uVar2);
  FUN_00486b80(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4863a0  FUN_004863a0  size=126 ===== */

void FUN_004863a0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ebfa0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004864e0(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 486460  FUN_00486460  size=29 ===== */

void __thiscall FUN_00486460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00486be0(param_2,param_3,param_1);
  return;
}



/* ===== 486480  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00486c30(param_1,this);
  return;
}



/* ===== 4864a0  FUN_004864a0  size=29 ===== */

void __thiscall FUN_004864a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00486c40(param_2,param_3,param_1);
  return;
}



/* ===== 4864c0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00486c90(param_1,this);
  return;
}



/* ===== 4864e0  FUN_004864e0  size=29 ===== */

void __thiscall FUN_004864e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00486ca0(param_2,param_3,param_1);
  return;
}



/* ===== 486500  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00486cf0(param_1,this);
  return;
}



/* ===== 486520  FUN_00486520  size=13 ===== */

void FUN_00486520(void)

{
  FUN_00486d00();
  return;
}



/* ===== 486530  FUN_00486530  size=689 ===== */

undefined4 FUN_00486530(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                      1);
  FUN_00486d50(param_2,local_8,param_3 + -1,param_4);
  local_10 = local_8;
  local_18 = local_8 + 1;
  while (((param_2 < local_10 && (cVar3 = (*param_4)(local_10[-1],*local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*local_10,local_10[-1]), cVar3 == '\0'))) {
    local_10 = local_10 + -1;
  }
  while (((local_18 < param_3 && (cVar3 = (*param_4)(*local_18,*local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*local_10,*local_18), cVar3 == '\0'))) {
    local_18 = local_18 + 1;
  }
  local_c = local_18;
  local_14 = local_10;
  do {
    while (param_3 <= local_c) {
LAB_00486686:
      for (; param_2 < local_14; local_14 = local_14 + -1) {
        cVar3 = (*param_4)(local_14[-1],*local_10);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*local_10,local_14[-1]);
          if (cVar3 != '\0') break;
          local_10 = local_10 + -1;
          FUN_00486e40(local_10,local_14 + -1);
        }
      }
      if ((local_14 == param_2) && (local_c == param_3)) {
        FUN_00486d20(&local_10,&local_18);
        return param_1;
      }
      if (local_14 == param_2) {
        if (local_18 != local_c) {
          FUN_00486e40(local_10,local_18);
        }
        puVar2 = local_c;
        puVar1 = local_10;
        local_18 = local_18 + 1;
        local_10 = local_10 + 1;
        local_c = local_c + 1;
        FUN_00486e40(puVar1,puVar2);
      }
      else if (local_c == param_3) {
        local_14 = local_14 + -1;
        local_10 = local_10 + -1;
        if (local_14 != local_10) {
          FUN_00486e40(local_14,local_10);
        }
        local_18 = local_18 + -1;
        FUN_00486e40(local_10,local_18);
      }
      else {
        local_14 = local_14 + -1;
        FUN_00486e40(local_c,local_14);
        local_c = local_c + 1;
      }
    }
    cVar3 = (*param_4)(*local_10,*local_c);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(*local_c,*local_10);
      puVar1 = local_18;
      if (cVar3 != '\0') goto LAB_00486686;
      local_18 = local_18 + 1;
      FUN_00486e40(puVar1,local_c);
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 4867f0  FUN_004867f0  size=83 ===== */

void FUN_004867f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < param_2 - param_1 >> 2) {
    uVar1 = FUN_00486e70(param_1);
    uVar1 = FUN_00486e60(param_1,uVar1);
    uVar1 = FUN_00485aa0(&param_2,param_3,uVar1);
    uVar1 = FUN_00485aa0(&param_1,uVar1);
    FUN_00486e80(uVar1);
  }
  return;
}



/* ===== 486850  FUN_00486850  size=43 ===== */

void FUN_00486850(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00485aa0(&param_2,param_3);
  uVar1 = FUN_00485aa0(&param_1,uVar1);
  FUN_00486ee0(uVar1);
  return;
}



/* ===== 486880  FUN_00486880  size=38 ===== */

void FUN_00486880(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00486e70(param_1);
  FUN_00486f20(param_1,param_2,param_3,uVar1);
  return;
}



/* ===== 4868b0  FUN_004868b0  size=10 ===== */

undefined4 FUN_004868b0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4868c0  FUN_004868c0  size=64 ===== */

void * FUN_004868c0(void *param_1,void *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x8004)) {
    memcpy(param_3,param_1,0x8004);
    param_3 = (void *)((int)param_3 + 0x8004);
  }
  return param_3;
}



/* ===== 486900  FUN_00486900  size=10 ===== */

undefined4 FUN_00486900(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 486910  FUN_00486910  size=58 ===== */

void __thiscall FUN_00486910(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00486ff0((int)&uStack_8 + 2,&param_2,0);
  FUN_00487000(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 486950  FUN_00486950  size=29 ===== */

void FUN_00486950(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00487040(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 486970  FUN_00486970  size=95 ===== */

int FUN_00486970(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x8004) * -0x8004;
  uVar1 = FUN_00485940(&param_3,local_b,0,0);
  FUN_004870a0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4869d0  FUN_004869d0  size=29 ===== */

void FUN_004869d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004870e0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4869f0  FUN_004869f0  size=76 ===== */

void * FUN_004869f0(void *param_1,int param_2,int param_3)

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



/* ===== 486a40  FUN_00486a40  size=10 ===== */

undefined4 FUN_00486a40(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 486a50  FUN_00486a50  size=54 ===== */

undefined4 * FUN_00486a50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 486a90  FUN_00486a90  size=29 ===== */

void FUN_00486a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00487140(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 486ab0  FUN_00486ab0  size=87 ===== */

int FUN_00486ab0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_00486000(&param_3,local_b,0,0);
  FUN_004871a0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 486b10  FUN_00486b10  size=10 ===== */

undefined4 FUN_00486b10(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 486b20  FUN_00486b20  size=54 ===== */

undefined4 * FUN_00486b20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 486b60  FUN_00486b60  size=29 ===== */

void FUN_00486b60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004871e0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 486b80  FUN_00486b80  size=87 ===== */

int FUN_00486b80(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_00486170(&param_3,local_b,0,0);
  FUN_00487240(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 486be0  FUN_00486be0  size=78 ===== */

void FUN_00486be0(undefined4 param_1,void *param_2)

{
  void *_Dst;
  
  _Dst = (void *)FUN_00434860(0x8004,param_1);
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,param_2,0x8004);
  }
  return;
}



/* ===== 486c30  FUN_00486c30  size=5 ===== */

void FUN_00486c30(void)

{
  return;
}



/* ===== 486c40  FUN_00486c40  size=70 ===== */

void FUN_00486c40(undefined4 param_1,undefined4 *param_2)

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



/* ===== 486c90  FUN_00486c90  size=5 ===== */

void FUN_00486c90(void)

{
  return;
}



/* ===== 486ca0  FUN_00486ca0  size=70 ===== */

void FUN_00486ca0(undefined4 param_1,undefined4 *param_2)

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



/* ===== 486cf0  FUN_00486cf0  size=5 ===== */

void FUN_00486cf0(void)

{
  return;
}



/* ===== 486d00  FUN_00486d00  size=17 ===== */

undefined4 __fastcall FUN_00486d00(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 486d20  FUN_00486d20  size=37 ===== */

undefined4 * __thiscall FUN_00486d20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 486d50  FUN_00486d50  size=232 ===== */

void __thiscall
FUN_00486d50(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  if (param_4 - param_2 >> 2 < 0x29) {
    FUN_00487280(param_2,param_3,param_4,param_5,param_1);
  }
  else {
    iVar1 = (param_4 - param_2 >> 2) + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_00487280(param_2,param_2 + iVar1 * 4,param_2 + iVar1 * 8,param_5);
    FUN_00487280(param_3 + iVar1 * -4,param_3,param_3 + iVar1 * 4,param_5);
    FUN_00487280(param_4 + iVar1 * -8,param_4 + iVar1 * -4,param_4,param_5);
    FUN_00487280(param_2 + iVar1 * 4,param_3,param_4 + iVar1 * -4,param_5);
  }
  return;
}



/* ===== 486e40  FUN_00486e40  size=21 ===== */

void FUN_00486e40(undefined4 param_1,undefined4 param_2)

{
  FUN_00487300(param_1,param_2);
  return;
}



/* ===== 486e60  FUN_00486e60  size=7 ===== */

undefined4 FUN_00486e60(void)

{
  return 0;
}



/* ===== 486e70  FUN_00486e70  size=7 ===== */

undefined4 FUN_00486e70(void)

{
  return 0;
}



/* ===== 486e80  FUN_00486e80  size=84 ===== */

void FUN_00486e80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = param_2 - param_1 >> 2;
  local_c = iVar1 / 2;
  while (0 < local_c) {
    local_c = local_c + -1;
    FUN_00487330(param_1,local_c,iVar1,*(undefined4 *)(param_1 + local_c * 4),param_3);
  }
  return;
}



/* ===== 486ee0  FUN_00486ee0  size=52 ===== */

void FUN_00486ee0(int param_1,int param_2,undefined4 param_3)

{
  for (; 1 < param_2 - param_1 >> 2; param_2 = param_2 + -4) {
    FUN_004873f0(param_1,param_2,param_3);
  }
  return;
}



/* ===== 486f20  FUN_00486f20  size=196 ===== */

void FUN_00486f20(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_14;
  undefined4 *local_8;
  
  if (param_1 != param_2) {
    local_8 = param_1;
    while (puVar4 = local_8 + 1, puVar4 != param_2) {
      uVar1 = *puVar4;
      cVar2 = (*param_3)(uVar1,*param_1);
      local_14 = puVar4;
      if (cVar2 == '\0') {
        while( true ) {
          puVar3 = local_14 + -1;
          cVar2 = (*param_3)(uVar1,*puVar3);
          if (cVar2 == '\0') break;
          *local_14 = *puVar3;
          local_14 = puVar3;
        }
        *local_14 = uVar1;
        local_8 = puVar4;
      }
      else {
        FUN_00487440(param_1,puVar4,local_8 + 2);
        *param_1 = uVar1;
        local_8 = puVar4;
      }
    }
  }
  return;
}



/* ===== 486ff0  FUN_00486ff0  size=11 ===== */

undefined4 FUN_00486ff0(undefined4 param_1)

{
  return param_1;
}



/* ===== 487000  FUN_00487000  size=61 ===== */

void FUN_00487000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00485aa0(&param_1,param_2,param_3,0);
  FUN_004874b0(uVar1);
  return;
}



/* ===== 487040  FUN_00487040  size=84 ===== */

void __thiscall
FUN_00487040(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00485970(&param_2,&param_4,uVar3);
  uVar2 = FUN_00485940(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00485940(&param_2,uVar2);
  FUN_004874e0(uVar2);
  return;
}



/* ===== 4870a0  FUN_004870a0  size=63 ===== */

void * FUN_004870a0(void *param_1,void *param_2,void *param_3)

{
  while (param_1 != param_2) {
    param_2 = (void *)((int)param_2 + -0x8004);
    param_3 = (void *)((int)param_3 + -0x8004);
    memcpy(param_3,param_2,0x8004);
  }
  return param_3;
}



/* ===== 4870e0  FUN_004870e0  size=84 ===== */

void __thiscall
FUN_004870e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00485ad0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00485aa0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00485aa0(&param_2,uVar2);
  FUN_004875b0(uVar2);
  return;
}



/* ===== 487140  FUN_00487140  size=84 ===== */

void __thiscall
FUN_00487140(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00485e70(&param_2,&param_4,uVar3);
  uVar2 = FUN_00486000(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00486000(&param_2,uVar2);
  FUN_00487600(uVar2);
  return;
}



/* ===== 4871a0  FUN_004871a0  size=52 ===== */

undefined4 * FUN_004871a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 4871e0  FUN_004871e0  size=84 ===== */

void __thiscall
FUN_004871e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00485fc0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00486170(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00486170(&param_2,uVar2);
  FUN_004876c0(uVar2);
  return;
}



/* ===== 487240  FUN_00487240  size=52 ===== */

undefined4 * FUN_00487240(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 487280  FUN_00487280  size=128 ===== */

void FUN_00487280(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(*param_2,*param_1);
  if (cVar1 != '\0') {
    FUN_00486e40(param_2,param_1);
  }
  cVar1 = (*param_4)(*param_3,*param_2);
  if (cVar1 != '\0') {
    FUN_00486e40(param_3,param_2);
  }
  cVar1 = (*param_4)(*param_2,*param_1);
  if (cVar1 != '\0') {
    FUN_00486e40(param_2,param_1);
  }
  return;
}



/* ===== 487300  FUN_00487300  size=42 ===== */

void FUN_00487300(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 487330  FUN_00487330  size=181 ===== */

void FUN_00487330(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  char cVar2;
  int local_c;
  
  iVar1 = param_2;
  while (local_c = param_2 * 2 + 2, local_c < param_3) {
    cVar2 = (*param_5)(*(undefined4 *)(param_1 + local_c * 4),
                       *(undefined4 *)(param_1 + -4 + local_c * 4));
    if (cVar2 != '\0') {
      local_c = param_2 * 2 + 1;
    }
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + local_c * 4);
    param_2 = local_c;
  }
  if (local_c == param_3) {
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    param_2 = param_3 + -1;
  }
  FUN_00487780(param_1,param_2,iVar1,param_4,param_5);
  return;
}



/* ===== 4873f0  FUN_004873f0  size=70 ===== */

void FUN_004873f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < param_2 - param_1 >> 2) {
    uVar1 = FUN_00486e70(param_1);
    uVar1 = FUN_00485aa0(&param_2,param_3,uVar1);
    uVar1 = FUN_00485aa0(&param_1,uVar1);
    FUN_00487800(uVar1);
  }
  return;
}



/* ===== 487440  FUN_00487440  size=104 ===== */

void __thiscall FUN_00487440(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00485ad0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00485ac0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00485aa0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00485aa0(&param_2,uVar3);
  FUN_004869f0(uVar3);
  return;
}



/* ===== 4874b0  FUN_004874b0  size=43 ===== */

void FUN_004874b0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 4874e0  FUN_004874e0  size=137 ===== */

int FUN_004874e0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ebfc0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x8004) {
    FUN_00486460(param_3,param_1);
    param_3 = param_3 + 0x8004;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 4875b0  FUN_004875b0  size=74 ===== */

void * FUN_004875b0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 487600  FUN_00487600  size=131 ===== */

int FUN_00487600(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ebfe0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_004864a0(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 4876c0  FUN_004876c0  size=131 ===== */

int FUN_004876c0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ec000;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_004864e0(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 487780  FUN_00487780  size=113 ===== */

void FUN_00487780(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int local_8;
  
  while (local_8 = (param_2 + -1) / 2, param_3 < param_2) {
    cVar1 = (*param_5)(*(undefined4 *)(param_1 + local_8 * 4),param_4);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_2 = local_8;
  }
  *(undefined4 *)(param_1 + param_2 * 4) = param_4;
  return;
}



/* ===== 487800  FUN_00487800  size=55 ===== */

void FUN_00487800(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00486e60(param_1);
  FUN_00487840(param_1,param_2 + -4,param_2 + -4,*(undefined4 *)(param_2 + -4),param_3,uVar1);
  return;
}



/* ===== 487840  FUN_00487840  size=47 ===== */

void FUN_00487840(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_3 = *param_1;
  FUN_00487330(param_1,0,param_2 - (int)param_1 >> 2,param_4,param_5);
  return;
}



/* ===== 487870  FUN_00487870  size=315 ===== */

void FUN_00487870(byte param_1,byte param_2,undefined1 *param_3)

{
  uint uVar1;
  int local_8;
  
  uVar1 = (param_1 - 0xb0) * 0x5e + -0xa1 + (uint)param_2;
  if (((int)uVar1 < 0) || (0x92d < uVar1)) {
    for (local_8 = 0; local_8 < 0x28; local_8 = local_8 + 1) {
      if (*(short *)(&DAT_00764ec0 + local_8 * 8) == CONCAT11(param_1,param_2)) {
        *param_3 = (&DAT_00764ec2)[local_8 * 8];
        param_3[1] = (&DAT_00764ec4)[local_8 * 8];
        param_3[2] = (&DAT_00764ec6)[local_8 * 8];
        return;
      }
    }
    *param_3 = 0xff;
    param_3[1] = param_1;
    param_3[2] = param_2;
  }
  else {
    *param_3 = (&DAT_00763330)[uVar1 * 3];
    param_3[1] = (&DAT_00763331)[uVar1 * 3];
    param_3[2] = (&DAT_00763332)[uVar1 * 3];
  }
  return;
}



/* ===== 4879b0  FUN_004879b0  size=610 ===== */

undefined4 FUN_004879b0(uint param_1,uint param_2,uint param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_1c;
  int local_14;
  char local_10;
  char local_f;
  char local_e;
  int local_c;
  int local_8;
  
  local_1c = 0;
  if (param_1 == 0xff) {
    *param_4 = (char)param_2;
    param_4[1] = (char)param_3;
    uVar1 = 2;
  }
  else {
    local_10 = (char)param_1;
    local_f = (char)param_2;
    local_e = (char)param_3;
    local_c = 0;
    local_14 = 0x92d;
    local_8 = 0;
    iVar3 = local_c;
    while (local_c = iVar3, local_c + 1 < local_14) {
      local_1c = (local_c + local_14) / 2;
      iVar2 = strncmp(&DAT_00763330 + local_1c * 3,&local_10,3);
      if (iVar2 == 0) {
        local_8 = 1;
        break;
      }
      iVar3 = local_1c;
      if (0 < iVar2) {
        local_14 = local_1c;
        iVar3 = local_c;
      }
    }
    if (local_8 == 0) {
      iVar3 = strncmp(&DAT_00763330 + local_c * 3,&local_10,3);
      if (iVar3 == 0) {
        local_8 = 1;
        local_1c = local_c;
      }
      iVar3 = strncmp(&DAT_00763330 + local_14 * 3,&local_10,3);
      if (iVar3 == 0) {
        local_8 = 1;
        local_1c = local_14;
      }
    }
    if (local_8 == 0) {
      for (local_1c = 0; local_1c < 0x28; local_1c = local_1c + 1) {
        if (((*(ushort *)(&DAT_00764ec2 + local_1c * 8) == param_1) &&
            (*(ushort *)(&DAT_00764ec4 + local_1c * 8) == param_2)) &&
           (*(ushort *)(&DAT_00764ec6 + local_1c * 8) == param_3)) {
          *param_4 = (char)((ushort)*(undefined2 *)(&DAT_00764ec0 + local_1c * 8) >> 8);
          param_4[1] = (&DAT_00764ec0)[local_1c * 8];
          return 2;
        }
      }
      *param_4 = -0x5c;
      param_4[1] = -0x2c;
      param_4[2] = -0x5c;
      param_4[3] = (&DAT_00765000)[param_1];
      param_4[4] = -0x5c;
      param_4[5] = (&DAT_00765018)[param_2];
      param_4[6] = -0x5c;
      param_4[7] = (&DAT_00765038)[param_3];
      uVar1 = 8;
    }
    else {
      *param_4 = (char)(local_1c / 0x5e) + -0x50;
      param_4[1] = (char)(local_1c % 0x5e) + -0x5f;
      uVar1 = 2;
    }
  }
  return uVar1;
}



/* ===== 487c20  FUN_00487c20  size=294 ===== */

uint FUN_00487c20(int param_1,int param_2,int param_3,short *param_4)

{
  uint local_8;
  
  if (param_1 == 0xff) {
    *param_4 = 0x1f6;
    local_8 = 1;
  }
  else if ((((param_1 < 1) || (0x14 < param_1)) || (param_2 < 2)) ||
          (((0x1d < param_2 || (param_3 < 1)) || (0x1d < param_3)))) {
    *param_4 = 0;
    local_8 = 1;
  }
  else {
    if (param_1 != 1) {
      *param_4 = *(short *)((int)&PTR_PTR_00765118 +
                           (char)(&DAT_007650f8)[param_3] * 2 + (char)(&DAT_007650d8)[param_2] * 6)
                 + (short)(char)(&DAT_00765058)[param_1];
    }
    local_8 = (uint)(param_1 != 1);
    if (param_2 != 2) {
      param_4[local_8] =
           *(short *)(&DAT_00765148 +
                     (char)(&DAT_007650f8)[param_3] * 2 + (char)(&DAT_007650b8)[param_1] * 6) +
           (short)(char)(&DAT_00765078)[param_2];
      local_8 = local_8 + 1;
    }
    if (param_3 != 1) {
      param_4[local_8] =
           *(short *)(&DAT_00765160 + param_2 * 2) + (short)(char)(&DAT_00765098)[param_3];
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 487d50  FUN_00487d50  size=116 ===== */

int FUN_00487d50(undefined2 *param_1,int param_2,int param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = param_2;
  for (; 0 < param_3; param_3 = param_3 + -1) {
    FUN_00487e50(*param_1,&local_10,&local_18,&local_14);
    local_8 = FUN_00487c20(local_10,local_18,local_14,param_2);
    param_1 = param_1 + 1;
    param_2 = param_2 + local_8 * 2;
  }
  return param_2 - local_c >> 1;
}



/* ===== 487dd0  FUN_00487dd0  size=119 ===== */

int FUN_00487dd0(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  int local_c;
  int local_8;
  
  local_c = param_2;
  for (; 0 < param_3; param_3 = param_3 + -2) {
    FUN_00487870(*param_1,param_1[1],&local_10);
    local_8 = FUN_00487c20(local_10,local_f,local_e,param_2);
    param_1 = param_1 + 2;
    param_2 = param_2 + local_8 * 2;
  }
  return param_2 - local_c >> 1;
}



/* ===== 487e50  FUN_00487e50  size=47 ===== */

void FUN_00487e50(ushort param_1,uint *param_2,uint *param_3,uint *param_4)

{
  *param_2 = (int)(uint)param_1 >> 10 & 0x1f;
  *param_3 = (int)(uint)param_1 >> 5 & 0x1f;
  *param_4 = param_1 & 0x1f;
  return;
}



/* ===== 487e80  FUN_00487e80  size=151 ===== */

undefined * FUN_00487e80(byte *param_1)

{
  uint local_8;
  
  if ((*param_1 & 0x80) == 0) {
    DAT_007a8ba8 = *param_1;
    DAT_007a8ba9 = 0;
  }
  else {
    FUN_00487870(*param_1,param_1[1],&local_8);
    if ((byte)local_8 < 0x81) {
      FUN_004879b0(0x80,local_8 >> 8 & 0xff,0x80,&DAT_007a8ba8);
    }
    else {
      FUN_004879b0(local_8 & 0xff,0x80,0x80,&DAT_007a8ba8);
    }
    DAT_007a8baa = 0;
  }
  return &DAT_007a8ba8;
}



/* ===== 487f20  FUN_00487f20  size=33 ===== */

undefined * FUN_00487f20(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_00487f50(param_1);
  if (iVar1 == 0) {
    puVar2 = &DAT_00714340;
  }
  else {
    puVar2 = &DAT_0071433c;
  }
  return puVar2;
}



/* ===== 487f50  FUN_00487f50  size=211 ===== */

int FUN_00487f50(char *param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int local_10;
  undefined1 local_c [2];
  byte local_a;
  int local_8;
  
  sVar1 = strlen(param_1);
  local_8 = sVar1 - 2;
  if (((local_8 < 0) || (((int)param_1[local_8] & 0x80U) == 0)) ||
     (((int)param_1[sVar1 - 1] & 0x80U) == 0)) {
    if (local_8 < 0) {
      iVar2 = tolower((int)param_1[sVar1 - 1]);
      local_10 = (int)(char)(&DAT_0076513f)[iVar2];
    }
    else {
      iVar2 = tolower((int)param_1[local_8]);
      iVar3 = tolower((int)param_1[local_8 + 1]);
      local_10 = (int)(char)(&DAT_0076513f)[iVar3 + (iVar2 + -0x60) * 0x1a];
    }
  }
  else {
    FUN_00487870(param_1[local_8],param_1[sVar1 - 1],local_c);
    local_10 = local_a - 1;
  }
  return local_10;
}



/* ===== 488030  FUN_00488030  size=33 ===== */

undefined * FUN_00488030(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_00487f50(param_1);
  if (iVar1 == 0) {
    puVar2 = &DAT_00714348;
  }
  else {
    puVar2 = &DAT_00714344;
  }
  return puVar2;
}



/* ===== 488060  FUN_00488060  size=33 ===== */

undefined * FUN_00488060(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_00487f50(param_1);
  if (iVar1 == 0) {
    puVar2 = &DAT_00714350;
  }
  else {
    puVar2 = &DAT_0071434c;
  }
  return puVar2;
}



/* ===== 488090  FUN_00488090  size=131 ===== */

int FUN_00488090(byte *param_1,ushort *param_2)

{
  ushort *puVar1;
  
  puVar1 = param_2;
  while (*param_1 != 0) {
    if ((*param_1 & 0x80) == 0) {
      *param_2 = (ushort)*param_1;
      param_1 = param_1 + 1;
    }
    else {
      *param_2 = CONCAT11(*param_1,param_1[1]);
      param_1 = param_1 + 2;
    }
    param_2 = param_2 + 1;
  }
  *param_2 = 0;
  return (int)param_2 - (int)puVar1 >> 1;
}



/* ===== 488120  FUN_00488120  size=22 ===== */

void FUN_00488120(undefined4 param_1)

{
  FUN_00488160(param_1);
  return;
}



/* ===== 488140  FUN_00488140  size=22 ===== */

void FUN_00488140(undefined4 param_1)

{
  FUN_004884d0(param_1);
  return;
}



/* ===== 488160  FUN_00488160  size=865 ===== */

void __fastcall FUN_00488160(short *param_1)

{
  short *psVar1;
  bool bVar2;
  int local_14;
  int local_8;
  
  bVar2 = false;
  FUN_0057e6b0(FUN_00488120,param_1);
  local_8 = 0;
  do {
    if (param_1[2] <= local_8) {
      if (bVar2) {
        FUN_0057e4c0(0x32,FUN_00488120,param_1);
      }
      return;
    }
    if (((int)(((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
               (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) < 0x8304) &&
       (psVar1 = *(short **)
                  (DAT_008bf380 + 0xc +
                  (((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
                   (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) * 0x14),
       psVar1 != (short *)0x0)) {
      *(undefined1 *)
       (DAT_008bf380 + 8 +
       (((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
        (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) * 0x14) = 0;
      for (local_14 = 0; local_14 < *psVar1; local_14 = local_14 + 1) {
        if (*(int *)(psVar1 + local_14 * 8 + 4) == *(int *)(param_1 + local_8 * 6 + 6)) {
          if ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x400) != 0) {
            if (((psVar1[local_14 * 8 + 9] & 2U) == 0) || ((char)psVar1[local_14 * 8 + 8] < '\x01'))
            {
              if (((psVar1[local_14 * 8 + 9] & 1U) == 0) ||
                 ((char)psVar1[local_14 * 8 + 8] < '\x10')) {
                *(undefined1 *)(psVar1 + local_14 * 8 + 8) = 0;
                *(uint *)(psVar1 + local_14 * 8 + 6) =
                     *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffffbfc;
                *(uint *)(psVar1 + local_14 * 8 + 6) =
                     (uint)(ushort)psVar1[local_14 * 8 + 9] | *(uint *)(psVar1 + local_14 * 8 + 6);
              }
              else {
                *(char *)(psVar1 + local_14 * 8 + 8) = (char)psVar1[local_14 * 8 + 8] + -4;
                if ((char)psVar1[local_14 * 8 + 8] < '\x11') {
                  *(undefined1 *)(psVar1 + local_14 * 8 + 8) = 0;
                  *(uint *)(psVar1 + local_14 * 8 + 6) =
                       *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffffbfc;
                  *(uint *)(psVar1 + local_14 * 8 + 6) =
                       (uint)(ushort)psVar1[local_14 * 8 + 9] | *(uint *)(psVar1 + local_14 * 8 + 6)
                  ;
                }
                else {
                  bVar2 = true;
                }
              }
            }
            else {
              *(char *)(psVar1 + local_14 * 8 + 8) = (char)psVar1[local_14 * 8 + 8] + -4;
              if ((char)psVar1[local_14 * 8 + 8] < '\0') {
                *(undefined1 *)(psVar1 + local_14 * 8 + 8) = 0;
                *(uint *)(psVar1 + local_14 * 8 + 6) =
                     *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffffbfc;
                *(uint *)(psVar1 + local_14 * 8 + 6) =
                     (uint)(ushort)psVar1[local_14 * 8 + 9] | *(uint *)(psVar1 + local_14 * 8 + 6);
              }
              else {
                bVar2 = true;
              }
            }
          }
          break;
        }
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4884d0  FUN_004884d0  size=707 ===== */

void __fastcall FUN_004884d0(short *param_1)

{
  short *psVar1;
  bool bVar2;
  int local_14;
  int local_8;
  
  bVar2 = false;
  FUN_0057e6b0(FUN_00488140,param_1);
  local_8 = 0;
  do {
    if (param_1[2] <= local_8) {
      if (bVar2) {
        FUN_0057e4c0(0x32,FUN_00488140,param_1);
      }
      return;
    }
    if (((int)(((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
               (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) < 0x8304) &&
       (psVar1 = *(short **)
                  (DAT_008bf380 + 0xc +
                  (((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
                   (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) * 0x14),
       psVar1 != (short *)0x0)) {
      *(undefined1 *)
       (DAT_008bf380 + 8 +
       (((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
        (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) * 0x14) = 0;
      for (local_14 = 0; local_14 < *psVar1; local_14 = local_14 + 1) {
        if (*(int *)(psVar1 + local_14 * 8 + 4) == *(int *)(param_1 + local_8 * 6 + 6)) {
          if ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x800) != 0) {
            if (((psVar1[local_14 * 8 + 9] & 1U) == 0) &&
               ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x100) == 0)) {
              *(char *)(psVar1 + local_14 * 8 + 8) = (char)psVar1[local_14 * 8 + 8] + '\x04';
              if ((char)psVar1[local_14 * 8 + 8] < ' ') {
                bVar2 = true;
              }
              else {
                psVar1[local_14 * 8 + 9] = 0;
                *(undefined1 *)(psVar1 + local_14 * 8 + 8) = 0;
                *(uint *)(psVar1 + local_14 * 8 + 6) =
                     *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffff7fc;
              }
            }
            else {
              *(char *)(psVar1 + local_14 * 8 + 8) = (char)psVar1[local_14 * 8 + 8] + '\x04';
              if ((char)psVar1[local_14 * 8 + 8] < '\x11') {
                bVar2 = true;
              }
              else {
                psVar1[local_14 * 8 + 9] = 0;
                *(undefined1 *)(psVar1 + local_14 * 8 + 8) = 0;
                *(uint *)(psVar1 + local_14 * 8 + 6) =
                     *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffff7fd;
                *(uint *)(psVar1 + local_14 * 8 + 6) = *(uint *)(psVar1 + local_14 * 8 + 6) | 1;
              }
            }
          }
          break;
        }
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4887a0  FUN_004887a0  size=1229 ===== */

void __thiscall FUN_004887a0(short *param_1,uint param_2)

{
  short *psVar1;
  bool bVar2;
  bool bVar3;
  int local_10;
  int local_8;
  
  bVar2 = false;
  bVar3 = false;
  *(undefined1 *)(param_1 + 3) = 0;
  local_8 = 0;
  do {
    if (param_1[2] <= local_8) {
      if (bVar2) {
        FUN_0057e6b0(FUN_00488140,param_1);
        FUN_0057e4c0(0x32,FUN_00488120,param_1);
      }
      else if (bVar3) {
        FUN_0057e6b0(FUN_00488140,param_1);
        FUN_0057e6b0(FUN_00488120,param_1);
        FUN_0057e4c0(0x32,FUN_00488140,param_1);
      }
      return;
    }
    if (((int)(((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
               (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) < 0x8304) &&
       (psVar1 = *(short **)
                  (DAT_008bf380 + 0xc +
                  (((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
                   (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) * 0x14),
       psVar1 != (short *)0x0)) {
      for (local_10 = 0; local_10 < *psVar1; local_10 = local_10 + 1) {
        if (*(int *)(psVar1 + local_10 * 8 + 4) == *(int *)(param_1 + local_8 * 6 + 6)) {
          if (((param_2 & 2) == 0) || ((*(uint *)(psVar1 + local_10 * 8 + 6) & 0x402) != 0)) {
            if (((param_2 & 1) == 0) || ((*(uint *)(psVar1 + local_10 * 8 + 6) & 0x403) != 0)) {
              if ((*(uint *)(psVar1 + local_10 * 8 + 6) & 0x800) == 0) {
                if ((*(uint *)(psVar1 + local_10 * 8 + 6) & 0x400) == 0) {
                  if (((param_2 & 1) == 0) || ((*(uint *)(psVar1 + local_10 * 8 + 6) & 2) == 0)) {
                    *(undefined1 *)(psVar1 + local_10 * 8 + 8) = 0;
                    *(uint *)(psVar1 + local_10 * 8 + 6) =
                         *(uint *)(psVar1 + local_10 * 8 + 6) & 0xfffff3fc;
                    *(uint *)(psVar1 + local_10 * 8 + 6) =
                         *(uint *)(psVar1 + local_10 * 8 + 6) | param_2;
                    *(undefined1 *)(param_1 + 3) = 1;
                  }
                  else {
                    *(uint *)(psVar1 + local_10 * 8 + 6) =
                         *(uint *)(psVar1 + local_10 * 8 + 6) & 0xfffffbff;
                    psVar1[local_10 * 8 + 9] = (short)param_2;
                    *(uint *)(psVar1 + local_10 * 8 + 6) =
                         *(uint *)(psVar1 + local_10 * 8 + 6) | 0x800;
                    *(undefined1 *)(param_1 + 3) = 1;
                    bVar3 = true;
                  }
                }
                else {
                  *(uint *)(psVar1 + local_10 * 8 + 6) =
                       *(uint *)(psVar1 + local_10 * 8 + 6) & 0xfffff7ff;
                  psVar1[local_10 * 8 + 9] = (short)param_2;
                  *(undefined1 *)(param_1 + 3) = 1;
                  bVar2 = true;
                }
              }
              else {
                *(uint *)(psVar1 + local_10 * 8 + 6) =
                     *(uint *)(psVar1 + local_10 * 8 + 6) & 0xfffff7ff;
                psVar1[local_10 * 8 + 9] = (short)param_2;
                *(uint *)(psVar1 + local_10 * 8 + 6) = *(uint *)(psVar1 + local_10 * 8 + 6) | 0x400;
                *(undefined1 *)(param_1 + 3) = 1;
                bVar2 = true;
              }
            }
            else {
              if ((*(uint *)(psVar1 + local_10 * 8 + 6) & 0x800) == 0) {
                if ((*(uint *)(psVar1 + local_10 * 8 + 6) & 0x100) == 0) {
                  *(undefined1 *)(psVar1 + local_10 * 8 + 8) = 0x1f;
                }
                else {
                  *(undefined1 *)(psVar1 + local_10 * 8 + 8) = 0x10;
                }
              }
              *(uint *)(psVar1 + local_10 * 8 + 6) =
                   *(uint *)(psVar1 + local_10 * 8 + 6) & 0xfffff7ff;
              psVar1[local_10 * 8 + 9] = 1;
              *(uint *)(psVar1 + local_10 * 8 + 6) = *(uint *)(psVar1 + local_10 * 8 + 6) | 0x400;
              *(undefined1 *)(param_1 + 3) = 1;
              bVar2 = true;
            }
          }
          else {
            if ((*(uint *)(psVar1 + local_10 * 8 + 6) & 0x800) == 0) {
              if (((*(uint *)(psVar1 + local_10 * 8 + 6) & 1) == 0) &&
                 ((*(uint *)(psVar1 + local_10 * 8 + 6) & 0x100) == 0)) {
                *(undefined1 *)(psVar1 + local_10 * 8 + 8) = 0x1f;
              }
              else {
                *(undefined1 *)(psVar1 + local_10 * 8 + 8) = 0x10;
              }
            }
            *(uint *)(psVar1 + local_10 * 8 + 6) = *(uint *)(psVar1 + local_10 * 8 + 6) & 0xfffff7ff
            ;
            psVar1[local_10 * 8 + 9] = 2;
            *(uint *)(psVar1 + local_10 * 8 + 6) = *(uint *)(psVar1 + local_10 * 8 + 6) | 0x400;
            *(undefined1 *)(param_1 + 3) = 1;
            bVar2 = true;
          }
          break;
        }
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 488c70  FUN_00488c70  size=849 ===== */

void __fastcall FUN_00488c70(short *param_1)

{
  short *psVar1;
  bool bVar2;
  int local_14;
  int local_8;
  
  bVar2 = false;
  local_8 = 0;
  do {
    if (param_1[2] <= local_8) {
      if (bVar2) {
        FUN_0057e6b0(FUN_00488120,param_1);
        FUN_0057e4c0(0x32,FUN_00488140,param_1);
      }
      return;
    }
    if (((int)(((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
               (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) < 0x8304) &&
       (psVar1 = *(short **)
                  (DAT_008bf380 + 0xc +
                  (((int)param_1[1] + (uint)*(byte *)((int)param_1 + local_8 * 0xc + 9)) * 0x100 +
                   (int)*param_1 + (uint)*(byte *)(param_1 + local_8 * 6 + 4)) * 0x14),
       psVar1 != (short *)0x0)) {
      for (local_14 = 0; local_14 < *psVar1; local_14 = local_14 + 1) {
        if (*(int *)(psVar1 + local_14 * 8 + 4) == *(int *)(param_1 + local_8 * 6 + 6)) {
          if (((*(uint *)(psVar1 + local_14 * 8 + 6) & 2) == 0) ||
             ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x800) != 0)) {
            if (((*(uint *)(psVar1 + local_14 * 8 + 6) & 1) == 0) ||
               ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x800) != 0)) {
              if ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x400) == 0) {
                if ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x800) == 0) {
                  *(uint *)(psVar1 + local_14 * 8 + 6) =
                       *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffffbfc;
                  psVar1[local_14 * 8 + 9] = 0;
                  *(undefined1 *)(psVar1 + local_14 * 8 + 8) = 0;
                }
                else {
                  psVar1[local_14 * 8 + 9] = 0;
                }
              }
              else {
                psVar1[local_14 * 8 + 9] = 0;
                *(uint *)(psVar1 + local_14 * 8 + 6) =
                     *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffffbff;
                *(uint *)(psVar1 + local_14 * 8 + 6) = *(uint *)(psVar1 + local_14 * 8 + 6) | 0x800;
                bVar2 = true;
              }
            }
            else {
              if ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x400) == 0) {
                *(undefined1 *)(psVar1 + local_14 * 8 + 8) = 0x11;
              }
              psVar1[local_14 * 8 + 9] = 0;
              *(uint *)(psVar1 + local_14 * 8 + 6) =
                   *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffffbff;
              *(uint *)(psVar1 + local_14 * 8 + 6) = *(uint *)(psVar1 + local_14 * 8 + 6) | 0x800;
              bVar2 = true;
            }
          }
          else {
            if ((*(uint *)(psVar1 + local_14 * 8 + 6) & 0x400) == 0) {
              *(undefined1 *)(psVar1 + local_14 * 8 + 8) = 1;
            }
            psVar1[local_14 * 8 + 9] = 0;
            *(uint *)(psVar1 + local_14 * 8 + 6) = *(uint *)(psVar1 + local_14 * 8 + 6) & 0xfffffbff
            ;
            *(uint *)(psVar1 + local_14 * 8 + 6) = *(uint *)(psVar1 + local_14 * 8 + 6) | 0x800;
            bVar2 = true;
          }
          break;
        }
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 488fd0  FUN_00488fd0  size=105 ===== */

void __thiscall FUN_00488fd0(int *param_1,short param_2,short param_3)

{
  int local_8;
  
  for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
    *(short *)param_1[local_8 + 3] = *(short *)param_1[local_8 + 3] + param_2;
    *(short *)(param_1[local_8 + 3] + 2) = *(short *)(param_1[local_8 + 3] + 2) + param_3;
  }
  return;
}



/* ===== 489040  FUN_00489040  size=65 ===== */

undefined4 FUN_00489040(void)

{
  undefined4 uVar1;
  
  if ((((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x3a4)) || (DAT_0076ba30 == 0x3b6)) ||
     (DAT_0076ba30 == 0x3a8)) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0xd;
  }
  return uVar1;
}



/* ===== 489090  FUN_00489090  size=44 ===== */

undefined4 * __thiscall FUN_00489090(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = param_2;
  return param_1;
}



/* ===== 4890c0  FUN_004890c0  size=35 ===== */

undefined4 * __thiscall FUN_004890c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_2;
  return param_1;
}



/* ===== 4890f0  FUN_004890f0  size=61 ===== */

undefined1 * __thiscall FUN_004890f0(undefined1 *param_1,int param_2)

{
  *param_1 = *(undefined1 *)(param_2 + 0x17);
  param_1[1] = *(undefined1 *)(param_2 + 0x1b);
  strcpy(param_1 + 2,(char *)(param_2 + 0x1c));
  return param_1;
}



/* ===== 489130  FUN_00489130  size=231 ===== */

void __thiscall
FUN_00489130(undefined1 *param_1,int *param_2,int param_3,char param_4,char param_5,int param_6)

{
  tagTEXTMETRICA local_40;
  HDC local_8;
  
  memset(param_2,0,0x3c);
  if (param_3 == 0) {
    if (DAT_007a8d08 == 0) {
      local_8 = (HDC)func_0x02df09bd(0);
      GetTextMetricsA(local_8,&local_40);
      func_0x02df0695(0,local_8);
      DAT_007a8d08 = local_40.tmHeight;
    }
    *param_2 = DAT_007a8d08;
  }
  else {
    *param_2 = param_3;
  }
  param_2[1] = param_6;
  param_2[4] = (-(uint)(param_4 != '\0') & 300) + 400;
  *(bool *)(param_2 + 5) = param_5 != '\0';
  *(undefined1 *)((int)param_2 + 0x17) = *param_1;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined1 *)((int)param_2 + 0x19) = 0;
  *(undefined1 *)((int)param_2 + 0x1a) = 0;
  *(undefined1 *)((int)param_2 + 0x1b) = param_1[1];
  memcpy(param_2 + 7,param_1 + 2,0x20);
  return;
}



/* ===== 489220  FUN_00489220  size=37 ===== */

void FUN_00489220(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00489300(param_1,param_1 + 0x9c,param_3,param_2);
  return;
}



/* ===== 489250  FUN_00489250  size=94 ===== */

undefined4 __fastcall FUN_00489250(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec028;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004892b0(uVar1);
  local_8 = 0;
  FUN_004890c0(&DAT_007656a8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4892b0  FUN_004892b0  size=78 ===== */

undefined4 __fastcall FUN_004892b0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec058;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00498b50(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 489300  FUN_00489300  size=140 ===== */

undefined4 FUN_00489300(undefined4 param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec08b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x22);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_004890f0(param_1);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_00498b10(1);
  *puVar2 = local_20;
  *unaff_FS_OFFSET = local_10;
  return 1;
}



/* ===== 489390  FUN_00489390  size=69 ===== */

void __fastcall FUN_00489390(LPARAM param_1)

{
  HDC hdc;
  
  hdc = (HDC)func_0x02df09bd(0);
  DAT_007a8d23 = 1;
  EnumFontFamiliesExA(hdc,(LPLOGFONTA)&DAT_007a8d0c,FUN_00489220,param_1,0);
  func_0x02df0695(0,hdc);
  return;
}



/* ===== 4893e0  FUN_004893e0  size=110 ===== */

int __thiscall FUN_004893e0(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  int *local_c;
  
  iVar1 = FUN_00498bb0(param_1);
  local_c = (int *)FUN_00498bd0(0);
  local_10 = 0;
  while( true ) {
    if (iVar1 <= local_10) {
      return -1;
    }
    iVar2 = _stricmp((char *)(*local_c + 2),param_2);
    if (iVar2 == 0) break;
    local_c = local_c + 1;
    local_10 = local_10 + 1;
  }
  return local_10;
}



/* ===== 489450  FUN_00489450  size=77 ===== */

int __thiscall FUN_00489450(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0xc6c) = param_2;
  *(undefined4 *)(param_1 + 0xc70) = param_3;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 10;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return param_1;
}



/* ===== 4894a0  FUN_004894a0  size=11 ===== */

void FUN_004894a0(void)

{
  return;
}



/* ===== 4894b0  FUN_004894b0  size=73 ===== */

undefined1 __thiscall FUN_004894b0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0xc6c) == param_2) && (cVar1 = FUN_00489f20(param_3), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



/* ===== 489500  FUN_00489500  size=409 ===== */

void __fastcall FUN_00489500(LPTEXTMETRICA param_1)

{
  HGDIOBJ h;
  HGDIOBJ local_c;
  HDC local_8;
  
  local_8 = (HDC)func_0x02df09bd(0);
  FUN_004897d0(&local_c,*(undefined4 *)(*(int *)&param_1[0x38].tmItalic + 8),0);
  h = SelectObject(local_8,local_c);
  GetTextMetricsA(local_8,param_1);
  memset(&param_1[1].tmCharSet,0,0x180);
  FUN_004896a0(local_8,0x20,0xff,&param_1[8].tmFirstChar);
  param_1[1].tmAscent = *(LONG *)&param_1[8].tmFirstChar;
  param_1[1].tmDescent = *(LONG *)&param_1[8].tmItalic;
  param_1[1].tmInternalLeading = *(LONG *)&param_1[8].tmCharSet;
  param_1[1].tmExternalLeading = param_1[0xb].tmOverhang;
  param_1[1].tmAveCharWidth = param_1[0xb].tmDigitizedAspectX;
  param_1[1].tmMaxCharWidth = param_1[0xb].tmDigitizedAspectY;
  param_1[1].tmWeight = param_1[0x24].tmMaxCharWidth;
  param_1[1].tmOverhang = param_1[0x24].tmWeight;
  param_1[1].tmDigitizedAspectX = param_1[0x24].tmOverhang;
  if (((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) || (DAT_0076ba30 == 0x3a4)) {
    param_1[1].tmWeight = 0;
    param_1[1].tmOverhang = 0xc;
    param_1[1].tmDigitizedAspectX = 0;
    param_1[1].tmDigitizedAspectY = 0;
    param_1[1].tmFirstChar = '\n';
    param_1[1].tmLastChar = '\0';
    param_1[1].tmDefaultChar = '\0';
    param_1[1].tmBreakChar = '\0';
    param_1[1].tmItalic = '\0';
    param_1[1].tmUnderlined = '\0';
    param_1[1].tmStruckOut = '\0';
    param_1[1].tmPitchAndFamily = '\0';
  }
  else if ((uint)param_1[1].tmOverhang < 10) {
    param_1[1].tmWeight = param_1[1].tmWeight << 1;
    param_1[1].tmOverhang = param_1[1].tmOverhang << 1;
    param_1[1].tmDigitizedAspectX = param_1[1].tmDigitizedAspectX << 1;
  }
  SelectObject(local_8,h);
  DeleteObject(local_c);
  func_0x02df0695(0,local_8);
  return;
}



/* ===== 4896a0  FUN_004896a0  size=291 ===== */

void FUN_004896a0(HDC param_1,UINT param_2,uint param_3,LPABC param_4)

{
  BOOL BVar1;
  UINT local_c;
  LPABC local_8;
  
  if (param_2 == 0) {
    param_4->abcA = DAT_007a8d48;
    param_4->abcB = DAT_007a8d4c;
    param_4->abcC = DAT_007a8d50;
    param_4 = param_4 + 1;
    param_2 = 1;
  }
  local_c = param_2;
  local_8 = param_4;
  BVar1 = GetCharABCWidthsA(param_1,param_2,param_3,param_4);
  if (BVar1 == 0) {
    memset(param_4,0,(param_3 - param_2) * 0xc + 1);
    for (; param_2 <= param_3; param_2 = param_2 + 1) {
      BVar1 = GetCharABCWidthsA(param_1,param_2,param_2,param_4);
      if (BVar1 == 0) {
        BVar1 = GetCharWidth32A(param_1,param_2,param_2,(LPINT)&param_4->abcB);
        if (BVar1 == 0) {
          GetCharWidthA(param_1,param_2,param_2,(LPINT)&param_4->abcB);
        }
      }
      param_4 = param_4 + 1;
    }
  }
  for (; local_c <= param_3; local_c = local_c + 1) {
    local_8->abcB = local_8->abcA + local_8->abcC + local_8->abcB;
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 4897d0  FUN_004897d0  size=195 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_004897d0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  HFONT pHVar2;
  
  _DAT_007a8d54 = param_3;
  _DAT_007a8d58 = param_4;
  _DAT_007a8d64 = (-(uint)(*(char *)(*(int *)(param_1 + 0xc70) + 0x14) != '\0') & 300) + 400;
  DAT_007a8d68 = *(char *)(*(int *)(param_1 + 0xc70) + 0x15) != '\0';
  puVar1 = *(undefined1 **)(param_1 + 0xc6c);
  DAT_007a8d6b = *puVar1;
  DAT_007a8d6c = 0;
  DAT_007a8d6d = 0;
  DAT_007a8d6e = 0;
  DAT_007a8d6f = puVar1[1];
  memcpy(&DAT_007a8d70,puVar1 + 2,0x20);
  pHVar2 = CreateFontIndirectA((LOGFONTA *)&DAT_007a8d54);
  *param_2 = (int)pHVar2;
  return *param_2 != 0;
}



/* ===== 4898a0  FUN_004898a0  size=90 ===== */

undefined4 * __fastcall FUN_004898a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec0bb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489930(uVar1);
  *param_1 = &PTR_FUN_007145f0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 489900  FUN_00489900  size=44 ===== */

void * __thiscall FUN_00489900(void *param_1,uint param_2)

{
  FUN_00489980();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 489930  FUN_00489930  size=78 ===== */

undefined4 __fastcall FUN_00489930(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec0e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00498cf0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 489980  FUN_00489980  size=87 ===== */

void __fastcall FUN_00489980(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ec11b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007145f0;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4899e0  FUN_004899e0  size=401 ===== */

undefined4 FUN_004899e0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_38;
  undefined4 local_20;
  int local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec14b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_00498d50(uVar2);
  for (local_18 = 0; local_18 < iVar3; local_18 = local_18 + 1) {
    puVar4 = (undefined4 *)FUN_00498d90(local_18);
    local_20 = *puVar4;
    cVar1 = FUN_004894b0(param_1,param_2);
    if (cVar1 != '\0') goto LAB_00489b14;
  }
  pvVar5 = operator_new(0xc74);
  local_8 = 0;
  if (pvVar5 == (void *)0x0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_00489450(param_1,param_2);
  }
  local_8 = 0xffffffff;
  local_20 = local_38;
  if (iVar3 < 100) {
    puVar4 = (undefined4 *)FUN_00498cb0(1);
    *puVar4 = local_38;
  }
  else {
    local_18 = local_18 + -1;
    iVar3 = FUN_00498d70(local_18);
    if (iVar3 != 0) {
      FUN_00489b80(1);
    }
  }
  FUN_00489500();
LAB_00489b14:
  if (local_18 != 0) {
    do {
      uVar6 = FUN_00498d70(local_18 + -1);
      puVar4 = (undefined4 *)FUN_00498d90(local_18);
      *puVar4 = uVar6;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    puVar4 = (undefined4 *)FUN_00498d90(0);
    *puVar4 = local_20;
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ===== 489b80  FUN_00489b80  size=44 ===== */

void * __thiscall FUN_00489b80(void *param_1,uint param_2)

{
  FUN_004894a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 489bb0  FUN_00489bb0  size=166 ===== */

undefined4 * __fastcall FUN_00489bb0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec178;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007145f8;
  param_1[1] = 0xffffffff;
  uVar2 = FUN_00489040();
  param_1[2] = uVar2;
  param_1[3] = &DAT_00eeedee;
  param_1[4] = 0xffffffff;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[6] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 489c60  FUN_00489c60  size=23 ===== */

undefined4 * __fastcall FUN_00489c60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00714600;
  return param_1;
}



/* ===== 489c80  FUN_00489c80  size=20 ===== */

void __fastcall FUN_00489c80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00714600;
  return;
}



/* ===== 489ca0  FUN_00489ca0  size=44 ===== */

void * __thiscall FUN_00489ca0(void *param_1,uint param_2)

{
  FUN_00489c80();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 489cd0  FUN_00489cd0  size=44 ===== */

void * __thiscall FUN_00489cd0(void *param_1,uint param_2)

{
  FUN_00489d00();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 489d00  FUN_00489d00  size=84 ===== */

void __fastcall FUN_00489d00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ec1a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007145f8;
  local_8 = 0xffffffff;
  FUN_00489c80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 489d60  FUN_00489d60  size=162 ===== */

undefined1 __thiscall FUN_00489d60(int param_1,int param_2)

{
  undefined1 local_c;
  
  if (((((*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) &&
        (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
       (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) &&
      ((*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10) &&
       (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))))) &&
     ((*(char *)(param_1 + 0x15) == *(char *)(param_2 + 0x15) &&
      ((*(char *)(param_1 + 0x16) == *(char *)(param_2 + 0x16) &&
       (*(char *)(param_1 + 0x17) == *(char *)(param_2 + 0x17))))))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 489e10  FUN_00489e10  size=211 ===== */

uint __thiscall FUN_00489e10(int param_1,int param_2)

{
  undefined4 local_8;
  
  if (param_2 == 0) {
    local_8 = 0xf;
  }
  else if (param_1 == param_2) {
    local_8 = 0;
  }
  else {
    local_8 = 0;
    if ((((*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) ||
         (*(int *)(param_1 + 8) != *(int *)(param_2 + 8))) ||
        (*(int *)(param_1 + 0xc) != *(int *)(param_2 + 0xc))) ||
       ((*(char *)(param_1 + 0x14) != *(char *)(param_2 + 0x14) ||
        (*(char *)(param_1 + 0x15) != *(char *)(param_2 + 0x15))))) {
      local_8 = 4;
    }
    if (*(char *)(param_1 + 0x16) != *(char *)(param_2 + 0x16)) {
      local_8 = local_8 | 2;
    }
    if ((*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) ||
       (*(char *)(param_1 + 0x17) != *(char *)(param_2 + 0x17))) {
      local_8 = local_8 | 8;
    }
  }
  return local_8;
}



/* ===== 489ef0  FUN_00489ef0  size=46 ===== */

undefined4 * __fastcall FUN_00489ef0(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 4) == -1) {
    puVar1 = &DAT_007a8cd0;
  }
  else {
    puVar1 = (undefined4 *)FUN_00498bf0(*(undefined4 *)(param_1 + 4));
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



/* ===== 489f20  FUN_00489f20  size=69 ===== */

undefined4 __thiscall FUN_00489f20(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14)) &&
      (*(char *)(param_1 + 0x15) == *(char *)(param_2 + 0x15))) &&
     (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 489f70  FUN_00489f70  size=52 ===== */

undefined1 __fastcall FUN_00489f70(int param_1)

{
  undefined1 local_c;
  
  if ((*(int *)(param_1 + 0x10) == -1) && (*(char *)(param_1 + 0x17) == '\0')) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}



/* ===== 489fb0  FUN_00489fb0  size=59 ===== */

void __thiscall FUN_00489fb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  HBRUSH ho;
  
  ho = CreateSolidBrush(*(COLORREF *)(param_1 + 0x10));
  func_0x02e507f5(param_2,param_3,ho);
  DeleteObject(ho);
  return;
}



/* ===== 489ff0  FUN_00489ff0  size=121 ===== */

undefined4 * __fastcall FUN_00489ff0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec1d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  *param_1 = &PTR_FUN_00714608;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48a070  FUN_0048a070  size=44 ===== */

void * __thiscall FUN_0048a070(void *param_1,uint param_2)

{
  FID_conflict__CListBox();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 48a0a0  FID_conflict:~CListBox  size=92 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CButton::~CButton(void)
    public: virtual __thiscall CComboBox::~CComboBox(void)
    public: virtual __thiscall CListBox::~CListBox(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

void __fastcall FID_conflict__CListBox(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ec208;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714608;
  local_8 = 0;
  FUN_0048a100(uVar1);
  local_8 = 0xffffffff;
  FUN_00489c80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48a100  FUN_0048a100  size=53 ===== */

void __fastcall FUN_0048a100(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    free(*(void **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



/* ===== 48a140  FUN_0048a140  size=46 ===== */

undefined4 __fastcall FUN_0048a140(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = FUN_0048b780(*(undefined4 *)(param_1 + 8));
  }
  return uVar1;
}



/* ===== 48a170  FUN_0048a170  size=230 ===== */

undefined4 * __fastcall FUN_0048a170(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec238;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489ff0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00714610;
  FUN_0048a260(0,0);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 2;
  param_1[10] = 3;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  func_0x02e208d8(param_1 + 0xd,0,0,0,0);
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48a260  FUN_0048a260  size=33 ===== */

undefined4 * __thiscall FUN_0048a260(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_1;
}



/* ===== 48a290  FUN_0048a290  size=44 ===== */

void * __thiscall FUN_0048a290(void *param_1,uint param_2)

{
  FID_conflict__CSplitButton();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 48a2c0  FID_conflict:~CSplitButton  size=92 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CComboBoxEx::~CComboBoxEx(void)
    public: virtual __thiscall CDragListBox::~CDragListBox(void)
    public: virtual __thiscall CSplitButton::~CSplitButton(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __fastcall FID_conflict__CSplitButton(CProperty *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ec268;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)param_1 = &PTR_FUN_00714610;
  local_8 = 0;
  CProperty::FreeValue(param_1);
  local_8 = 0xffffffff;
  FID_conflict__CListBox(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48a320  FreeValue  size=46 ===== */

/* Library Function - Single Match
    private: void __thiscall CProperty::FreeValue(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __thiscall CProperty::FreeValue(CProperty *this)

{
  if (*(int *)(this + 0x1c) != 0) {
    free(*(void **)(this + 0x1c));
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return;
}



/* ===== 48a350  FUN_0048a350  size=72 ===== */

undefined1 __fastcall FUN_0048a350(int param_1)

{
  undefined1 local_c;
  
  if ((*(int *)(param_1 + 0x3c) < 1) || (*(int *)(param_1 + 0x40) < 1)) {
    local_c = 1;
  }
  else if ((*(int *)(param_1 + 0x24) == 1) || (*(int *)(param_1 + 0x24) == 3)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}



/* ===== 48a3a0  FUN_0048a3a0  size=589 ===== */

void FUN_0048a3a0(int param_1,char param_2,undefined4 param_3,int *param_4,int *param_5,int param_6)

{
  undefined4 uVar1;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  int local_40;
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x20) != 0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 100))(&local_18);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x68))(&local_10);
      uVar1 = FUN_004141e0(local_18,local_14,local_18 + local_10,local_14 + local_c);
      FUN_00429320(local_80,uVar1);
      *param_4 = local_18;
      *param_5 = local_14;
    }
  }
  else if (param_2 == '\0') {
    local_8 = *(int *)(param_1 + 0x14);
    if (*(int *)(local_8 + 0x2a8) == 0) {
      local_88 = local_8 + 4;
    }
    else {
      local_88 = FUN_004295a0(local_2c,*(int *)(local_8 + 0x2a8) + 0x14);
    }
    local_1c = local_88;
    FUN_00429320(local_3c,local_88);
    if (*(int *)(local_8 + 0x2a8) == 0) {
      local_8c = 0;
    }
    else {
      local_8c = *(int *)(*(int *)(local_8 + 0x2a8) + 0x14);
    }
    *param_4 = local_8c;
    if (*(int *)(local_8 + 0x2a8) == 0) {
      local_90 = 0;
    }
    else {
      local_90 = *(int *)(*(int *)(local_8 + 0x2a8) + 0x18);
    }
    *param_5 = local_90;
  }
  else {
    if (*(int *)(DAT_009e2424 + 0x2ac) == 0) {
      local_94 = DAT_009e2424 + 4;
    }
    else {
      local_94 = FUN_004295a0(local_50,*(int *)(DAT_009e2424 + 0x2ac) + 0x14);
    }
    local_40 = local_94;
    FUN_00429320(local_60,local_94);
    if (*(int *)(DAT_009e2424 + 0x2ac) == 0) {
      local_98 = 0;
    }
    else {
      local_98 = *(int *)(*(int *)(DAT_009e2424 + 0x2ac) + 0x14);
    }
    *param_4 = local_98;
    if (*(int *)(DAT_009e2424 + 0x2ac) == 0) {
      local_9c = 0;
    }
    else {
      local_9c = *(int *)(*(int *)(DAT_009e2424 + 0x2ac) + 0x18);
    }
    *param_5 = local_9c;
  }
  *param_4 = *param_4 + param_6;
  return;
}



/* ===== 48a5f0  FUN_0048a5f0  size=210 ===== */

void __thiscall FUN_0048a5f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_c;
  int local_8;
  
  FUN_004292f0();
  FUN_0048a3a0(param_2,0,local_18,&local_1c,&local_8,0xb);
  if ((*(int *)(param_1 + 0x20) != -1) &&
     (local_14 < (*(int *)(param_1 + 0x38) - *(int *)(param_2 + 0x80)) + local_8)) {
    iVar2 = *(int *)(param_1 + 0x38);
    iVar3 = *(int *)(param_2 + 0x80);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    iVar1 = FUN_004249a0();
    if (iVar1 + (iVar2 - iVar3) + local_8 < local_c) {
      iVar3 = (*(int *)(param_1 + 0x38) - *(int *)(param_2 + 0x80)) + DAT_008bf90c + local_8;
      iVar2 = *(int *)(param_1 + 0x34) + DAT_008bf908 + local_1c;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
      FUN_0041c370(uVar4,iVar2,iVar3);
    }
  }
  return;
}



/* ===== 48a6d0  FUN_0048a6d0  size=212 ===== */

void __thiscall FUN_0048a6d0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_c;
  int local_8;
  
  FUN_004292f0();
  FUN_0048a3a0(param_2,param_3,local_18,&local_1c,&local_8,0xb);
  if ((*(int *)(param_1 + 0x20) != -1) &&
     (local_14 < (*(int *)(param_1 + 0x38) - *(int *)(param_2 + 0x80)) + local_8)) {
    iVar2 = *(int *)(param_1 + 0x38);
    iVar3 = *(int *)(param_2 + 0x80);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    iVar1 = FUN_004249a0();
    if (iVar1 + (iVar2 - iVar3) + local_8 < local_c) {
      iVar2 = (*(int *)(param_1 + 0x38) - *(int *)(param_2 + 0x80)) + DAT_008bf90c + local_8;
      iVar3 = *(int *)(param_1 + 0x34) + DAT_008bf908 + local_1c;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
      FUN_0041c370(uVar4,iVar3,iVar2);
    }
  }
  return;
}



/* ===== 48a7b0  FUN_0048a7b0  size=351 ===== */

void __thiscall FUN_0048a7b0(int param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((-1 < *(int *)(param_1 + 0x20)) && (*(int *)(param_1 + 0x20) < 0x1755)) {
    FUN_004292f0();
    FUN_0048a3a0(param_2,param_3,local_30,&local_44,&local_20,0xb);
    FUN_00414220(*(int *)(param_1 + 0x34) + 1 + local_44,
                 (*(int *)(param_1 + 0x38) - *(int *)(param_2 + 0x80)) + local_20);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    iVar2 = FUN_004249a0();
    iVar2 = iVar2 + local_8;
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    iVar3 = FUN_00424970(iVar2);
    FUN_004141e0(local_c,local_8,iVar3 + local_c,iVar2);
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    cVar1 = FUN_0048a910(local_30);
    if (cVar1 != '\0') {
      func_0x02e208d8(&local_40,local_1c - local_c,local_18 - local_8,local_14 - local_c,
                      local_10 - local_8);
      uVar9 = 0x8003;
      iVar2 = local_18 + DAT_008bf90c;
      iVar3 = local_1c + DAT_008bf908;
      uVar4 = DAT_007a83f0;
      uVar5 = local_40;
      uVar6 = local_3c;
      uVar7 = local_38;
      uVar8 = local_34;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
      FUN_00579300(uVar4,iVar3,iVar2,uVar5,uVar6,uVar7,uVar8,uVar9);
    }
  }
  return;
}



/* ===== 48a910  FUN_0048a910  size=191 ===== */

undefined4 __thiscall FUN_0048a910(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 < param_2[2]) {
    if (param_1[1] < param_2[3]) {
      if (*param_2 < param_1[2]) {
        if (param_2[1] < param_1[3]) {
          if (*param_1 < *param_2) {
            *param_1 = *param_2;
          }
          if (param_1[1] < param_2[1]) {
            param_1[1] = param_2[1];
          }
          if (param_2[2] < param_1[2]) {
            param_1[2] = param_2[2];
          }
          if (param_2[3] < param_1[3]) {
            param_1[3] = param_2[3];
          }
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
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



/* ===== 48a9d0  FUN_0048a9d0  size=15 ===== */

undefined1 FUN_0048a9d0(void)

{
  return 0;
}



/* ===== 48a9e0  FUN_0048a9e0  size=15 ===== */

undefined1 FUN_0048a9e0(void)

{
  return 0;
}



/* ===== 48a9f0  FUN_0048a9f0  size=1063 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048a9f0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int local_5f8;
  int local_5f0;
  int local_5ec;
  undefined4 local_5e8;
  int local_5e4;
  int local_5e0;
  int aiStack_5dc [10];
  int local_5b4;
  int local_5b0;
  int local_5ac;
  int local_5a8;
  int local_5a4;
  int local_5a0;
  char local_59c [132];
  int local_518;
  int local_514;
  int local_510;
  char acStack_50c [1284];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((*(char *)(param_1 + 0xcc) != '\0') && (*(char *)(param_1 + 0x4c) != '\0')) {
    FUN_004292f0();
    FUN_0048a3a0(param_2,param_3,&local_5b4,&local_5e0,&local_5a0,0xd);
    local_514 = 0;
    strcpy(local_59c,(char *)(param_1 + 0x4c));
    do {
      FUN_005764d0(0x5e,local_59c,acStack_50c + local_514 * 0x80,0x80,local_59c,0x80);
      sVar2 = strlen(acStack_50c + local_514 * 0x80);
      aiStack_5dc[local_514] = sVar2 * 6;
      local_514 = local_514 + 1;
      iVar3 = strcmp(local_59c,&DAT_00714359);
    } while (iVar3 != 0);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    local_5a4 = FUN_00424970();
    iVar3 = *(int *)(param_1 + 0x38);
    iVar1 = *(int *)(param_2 + 0x80);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    local_518 = FUN_004249a0();
    local_518 = (iVar3 - iVar1) + local_5a0 + 0xc + local_518;
    if (local_518 < local_5b0) {
      local_518 = local_5b0;
    }
    if (local_5a8 < local_518) {
      local_518 = local_5a8 + -0xc;
    }
    for (local_5e4 = 0; local_5e4 < local_514; local_5e4 = local_5e4 + 1) {
      if (local_5e4 == 0) {
        local_5e8 = _DAT_00762b2c;
      }
      else {
        local_5e8 = DAT_00762b30;
      }
      if (aiStack_5dc[local_5e4] < local_5a4) {
        local_5f8 = *(int *)(param_1 + 0x34) + local_5e0 + (local_5a4 - aiStack_5dc[local_5e4] >> 1)
        ;
      }
      else {
        local_5f8 = (*(int *)(param_1 + 0x34) + local_5e0) -
                    (aiStack_5dc[local_5e4] - local_5a4 >> 1);
      }
      local_510 = local_5f8;
      if (local_5f8 < local_5b4) {
        local_510 = local_5b4;
      }
      if (local_5ac + 0xd < local_510 + aiStack_5dc[local_5e4]) {
        local_510 = (local_5ac + 0xd) - aiStack_5dc[local_5e4];
      }
      for (local_5ec = -1; local_5ec < 2; local_5ec = local_5ec + 2) {
        FUN_0046b980(DAT_007a83f0,acStack_50c + local_5e4 * 0x80,
                     local_510 + DAT_008bf908 + local_5ec,local_518 + -0xc + DAT_008bf90c,local_5e8,
                     1);
      }
      for (local_5f0 = -1; local_5f0 < 2; local_5f0 = local_5f0 + 2) {
        FUN_0046b980(DAT_007a83f0,acStack_50c + local_5e4 * 0x80,local_510 + DAT_008bf908,
                     local_518 + DAT_008bf90c + -0xc + local_5f0,local_5e8,1);
      }
      FUN_0046b980(DAT_007a83f0,acStack_50c + local_5e4 * 0x80,local_510 + DAT_008bf908,
                   local_518 + -0xc + DAT_008bf90c,DAT_00762a98,1);
      local_518 = local_518 + 0xc;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 48ae20  FUN_0048ae20  size=123 ===== */

undefined4 * __fastcall FUN_0048ae20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec298;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048a170(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00714624;
  FUN_004292f0();
  FUN_004292f0();
  FUN_0048af40();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48aea0  FUN_0048aea0  size=44 ===== */

void * __thiscall FUN_0048aea0(void *param_1,uint param_2)

{
  FUN_0048aed0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 48aed0  FUN_0048aed0  size=105 ===== */

void __fastcall FUN_0048aed0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ec2c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714624;
  if (DAT_007a8bb4 == param_1) {
    DAT_007a8bb4 = (undefined4 *)0x0;
  }
  local_8 = 0xffffffff;
  FID_conflict__CSplitButton(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48af40  FUN_0048af40  size=305 ===== */

void __fastcall FUN_0048af40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_4c [8];
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  FUN_0041c3b0(0x13d1);
  uVar2 = FUN_004249a0();
  FUN_0041c3b0(0x13d1);
  uVar3 = FUN_00424970(uVar2);
  uVar2 = FUN_004141e0(0,0,uVar3,uVar2);
  FUN_00429320(local_24,uVar2);
  FUN_0041c3b0(0x13d1);
  uVar2 = FUN_004249a0();
  iVar1 = *(int *)(param_1 + 0xf8);
  FUN_0041c3b0(0x13d1);
  iVar4 = FUN_00424970(uVar2);
  uVar2 = FUN_004141e0(*(int *)(param_1 + 0xf8) + 0x10,0,iVar1 + 0x10 + iVar4,uVar2);
  FUN_00429320(local_44,uVar2);
  puVar5 = (undefined4 *)FUN_0048b7e0(local_4c);
  *(undefined4 *)(param_1 + 0x3c) = *puVar5;
  *(undefined4 *)(param_1 + 0x40) = 0xc;
  *(undefined4 *)(param_1 + 0xd0) = 1;
  *(undefined4 *)(param_1 + 0xd4) = 1;
  *(undefined4 *)(param_1 + 0xdc) = 1;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0x100) = 0;
  *(undefined1 *)(param_1 + 0x101) = 0;
  *(undefined1 *)(param_1 + 0xcd) = 1;
  return;
}



/* ===== 48b080  FUN_0048b080  size=41 ===== */

void __thiscall FUN_0048b080(int param_1,char *param_2)

{
  int iVar1;
  
  if (param_2 != (char *)0x0) {
    iVar1 = atoi(param_2);
    *(int *)(param_1 + 0xd4) = iVar1;
  }
  return;
}



/* ===== 48b0b0  FUN_0048b0b0  size=637 ===== */

uint __thiscall FUN_0048b0b0(uint param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint in_stack_00000014;
  undefined1 in_stack_00000018;
  undefined1 local_4c [24];
  int local_34;
  int local_30;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  int local_c;
  int local_8;
  
  FUN_004292f0();
  FUN_0048a3a0(in_stack_00000014,in_stack_00000018,local_18,local_1c,&local_8,0xb);
  uVar2 = in_stack_00000014;
  if (((*(int *)(param_1 + 0x38) - *(int *)(in_stack_00000014 + 0x80)) + local_8 <= local_14) ||
     (iVar3 = *(int *)(param_1 + 0x38), iVar4 = *(int *)(in_stack_00000014 + 0x80),
     uVar2 = FUN_0048b7e0(local_4c), local_c <= (iVar3 - iVar4) + *(int *)(uVar2 + 4) + local_8))
  goto LAB_0048b324;
  FUN_00414220(*(int *)(param_1 + 0x34) + -9,
               (*(int *)(param_1 + 0x38) - *(int *)(in_stack_00000014 + 0x80)) + -1);
  FUN_0041c3b0(0x13d1);
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + local_30;
  FUN_0041c3b0(0x13d1);
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(local_34,local_30,iVar4 + local_34,iVar3);
  uVar2 = FUN_004141e0(local_34 + *(int *)(param_1 + 0xe0),local_30 + *(int *)(param_1 + 0xe4),
                       local_34 + *(int *)(param_1 + 0xe8),local_30 + *(int *)(param_1 + 0xec));
  if (param_2 != 0x201) {
    if (param_2 == 0x202) {
      cVar1 = FUN_0041c7f0(&stack0x0000000c);
      if ((cVar1 == '\0') || (*(char *)(param_1 + 0x101) == '\0')) {
        cVar1 = FUN_0041c7f0(&stack0x0000000c);
        if ((cVar1 != '\0') && (*(char *)(param_1 + 0x100) != '\0')) {
          if (*(int *)(param_1 + 0xdc) < *(int *)(param_1 + 0xd4)) {
            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
          }
          else {
            *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd0);
          }
        }
      }
      else if (*(int *)(param_1 + 0xd0) < *(int *)(param_1 + 0xdc)) {
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
      }
      else {
        *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd4);
      }
      *(undefined1 *)(param_1 + 0x101) = 0;
      *(undefined1 *)(param_1 + 0x100) = 0;
      uVar2 = param_1;
      goto LAB_0048b324;
    }
    if (param_2 != 0x203) goto LAB_0048b324;
  }
  if (DAT_007a8bb4 != param_1) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  DAT_007a8bb4 = param_1;
  uVar2 = FUN_0041c7f0(&stack0x0000000c);
  if ((uVar2 & 0xff) == 0) {
    uVar2 = FUN_0041c7f0(&stack0x0000000c);
    if ((uVar2 & 0xff) != 0) {
      *(undefined1 *)(param_1 + 0x100) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x101) = 1;
  }
LAB_0048b324:
  return uVar2 & 0xffffff00;
}



/* ===== 48b330  FUN_0048b330  size=475 ===== */

undefined4 __thiscall FUN_0048b330(int param_1,int param_2)

{
  if (param_2 < 0x3a) {
    if (0x2f < param_2) {
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) * 10 + -0x30 + param_2;
      if (*(int *)(param_1 + 0xd8) < *(int *)(param_1 + 0xd0)) {
        *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xd0);
      }
      if (*(int *)(param_1 + 0xd4) < *(int *)(param_1 + 0xd8)) {
        *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xd4);
      }
      *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd8);
      return 1;
    }
    if (param_2 == 8) {
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) / 10;
      *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd8);
      if (*(int *)(param_1 + 0xdc) < *(int *)(param_1 + 0xd0)) {
        *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd0);
      }
      return 1;
    }
    if (param_2 == 0xd) {
      return 1;
    }
  }
  else {
    if (param_2 == 0x106b) {
      if (*(int *)(param_1 + 0xdc) < *(int *)(param_1 + 0xd4)) {
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
      }
      else {
        *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd0);
      }
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xdc);
      return 1;
    }
    if (param_2 == 0x106d) {
      if (*(int *)(param_1 + 0xd0) < *(int *)(param_1 + 0xdc)) {
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
      }
      else {
        *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd4);
      }
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xdc);
      return 1;
    }
  }
  return 0;
}



/* ===== 48b510  FUN_0048b510  size=440 ===== */

void __thiscall FUN_0048b510(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char local_34 [32];
  uint local_14;
  char local_d;
  int local_c;
  char local_5;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007a8bb4 == param_1) {
    local_5 = '\x02' - (*(char *)(param_1 + 0x101) != '\0');
    local_d = '\x02' - (*(char *)(param_1 + 0x100) != '\0');
  }
  else {
    local_5 = '\0';
    local_d = '\0';
  }
  local_c = param_2;
  uVar2 = DAT_007a83f0;
  uVar3 = param_3;
  FUN_0041c3b0(local_5 + 0x13d1);
  FUN_0041c370(uVar2,param_2,uVar3);
  FUN_0041c3b0(0x13d1);
  iVar1 = FUN_00424970();
  local_c = local_c + 2 + iVar1;
  if (*(int *)(param_1 + 0xdc) < 10) {
    sprintf_s(local_34,0x20,&DAT_00714498,*(undefined4 *)(param_1 + 0xdc));
  }
  else {
    _itoa_s(*(int *)(param_1 + 0xdc),local_34,0x20,10);
  }
  FUN_0046b980(DAT_007a83f0,local_34,local_c,param_3,DAT_00762a7c,1);
  iVar1 = local_c + 0xe;
  uVar2 = DAT_007a83f0;
  uVar3 = param_3;
  local_c = iVar1;
  FUN_0041c3b0(local_d + 0x13d4);
  FUN_0041c370(uVar2,iVar1,uVar3);
  FUN_0041c3b0(0x13d4);
  iVar1 = FUN_00424970();
  local_c = local_c + 2 + iVar1;
  sprintf_s(local_34,0x20,s___d__d__0071449c,*(undefined4 *)(param_1 + 0xd0),
            *(undefined4 *)(param_1 + 0xd4));
  FUN_0046b980(DAT_007a83f0,local_34,local_c,param_3,DAT_00762a7c,1);
  FUN_006ccf30();
  return;
}



/* ===== 48b6d0  FUN_0048b6d0  size=170 ===== */

void __thiscall FUN_0048b6d0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_24 [8];
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_c;
  int local_8;
  
  FUN_004292f0();
  FUN_0048a3a0(param_2,param_3,local_18,&local_1c,&local_8,0xb);
  if (local_14 < (*(int *)(param_1 + 0x38) - *(int *)(param_2 + 0x80)) + local_8) {
    iVar1 = *(int *)(param_1 + 0x38);
    iVar2 = *(int *)(param_2 + 0x80);
    iVar3 = FUN_0048b7e0(local_24);
    if ((iVar1 - iVar2) + *(int *)(iVar3 + 4) + local_8 < local_c) {
      FUN_0048b510(*(int *)(param_1 + 0x34) + DAT_008bf908 + local_1c,
                   (*(int *)(param_1 + 0x38) - *(int *)(param_2 + 0x80)) + DAT_008bf90c + -1 +
                   local_8);
    }
  }
  return;
}



/* ===== 48b780  FUN_0048b780  size=82 ===== */

int __thiscall FUN_0048b780(int param_1,char *param_2)

{
  strcpy_s((char *)(param_1 + 0x102),0x80,param_2);
  *(char *)(param_1 + 0x102) = *(char *)(param_1 + 0x102) + -1 + *(char *)(param_1 + 0xdc);
  return param_1 + 0x102;
}



/* ===== 48b7e0  FUN_0048b7e0  size=53 ===== */

undefined4 FUN_0048b7e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  
  uVar2 = 0xc;
  FUN_0041c3b0(0x13d1);
  iVar1 = FUN_00424970(uVar2,extraout_var);
  FUN_00414220(iVar1 * 2 + 0x38,uVar2);
  return param_1;
}



/* ===== 48b820  FUN_0048b820  size=244 ===== */

undefined4 * __fastcall FUN_0048b820(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec303;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00714638;
  FUN_00498db0();
  if (((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x3b6)) || (DAT_0076ba30 == 0x3a8)) {
    param_1[1] = 3;
    param_1[2] = 2;
    param_1[3] = 4;
  }
  else if (DAT_0076ba30 == 0x3a4) {
    param_1[1] = 0;
    param_1[2] = 2;
    param_1[3] = 4;
  }
  else {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48b920  FUN_0048b920  size=44 ===== */

void * __thiscall FUN_0048b920(void *param_1,uint param_2)

{
  FUN_0048b950();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 48b950  FUN_0048b950  size=99 ===== */

void __fastcall FUN_0048b950(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ec333;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714638;
  local_8 = 0;
  FUN_00498df0(uVar1);
  local_8 = 0xffffffff;
  FUN_00489c80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48b9c0  FUN_0048b9c0  size=332 ===== */

void FUN_0048b9c0(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  undefined4 local_38;
  undefined4 local_34;
  int local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec366;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*param_4 != '\0') {
    iVar3 = FUN_00499130(uVar2);
    if (iVar3 == 0) {
      local_1c = 0;
      local_14 = -1;
    }
    else {
      local_1c = FUN_00499150(iVar3 + -1);
      local_14 = *(int *)(local_1c + 4);
    }
    if ((local_14 < param_1) && (param_1 < param_2)) {
      if (local_1c != 0) {
        cVar1 = FUN_00489d60(param_3);
        if (cVar1 != '\0') goto LAB_0048bafb;
      }
      *param_4 = '\0';
      pvVar4 = operator_new(0xc);
      local_8 = 0;
      if (pvVar4 == (void *)0x0) {
        local_38 = 0;
      }
      else {
        pvVar4 = operator_new(0x1c);
        local_8._0_1_ = 1;
        if (pvVar4 == (void *)0x0) {
          local_34 = 0;
        }
        else {
          local_34 = FUN_0048bb10(param_3);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        local_38 = FUN_0048bc20(param_1,local_34);
      }
      local_8 = 0xffffffff;
      puVar5 = (undefined4 *)FUN_00499090(1);
      *puVar5 = local_38;
    }
  }
LAB_0048bafb:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48bb10  FUN_0048bb10  size=101 ===== */

undefined4 * __thiscall FUN_0048bb10(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec398;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007145f8;
  FUN_0048bb80(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48bb80  FUN_0048bb80  size=136 ===== */

int __thiscall FUN_0048bb80(int param_1,int param_2)

{
  FUN_0048bc10(param_2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_2 + 0x16);
  *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x17);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  return param_1;
}



/* ===== 48bc10  FUN_0048bc10  size=16 ===== */

undefined4 __fastcall FUN_0048bc10(undefined4 param_1)

{
  return param_1;
}



/* ===== 48bc20  FUN_0048bc20  size=107 ===== */

undefined4 * __thiscall FUN_0048bc20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec3c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048bd20(uVar1);
  *param_1 = &PTR_FUN_00714640;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48bc90  FUN_0048bc90  size=44 ===== */

void * __thiscall FUN_0048bc90(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 48bcc0  FID_conflict:~ctype<char>  size=92 ===== */

/* Library Function - Multiple Matches With Different Base Names
    protected: virtual __thiscall std::_Mpunct<char>::~_Mpunct<char>(void)
    protected: virtual __thiscall std::_Mpunct<unsigned short>::~_Mpunct<unsigned short>(void)
    protected: virtual __thiscall std::_Mpunct<wchar_t>::~_Mpunct<wchar_t>(void)
    protected: virtual __thiscall std::ctype<char>::~ctype<char>(void)
     33 names - too many to list
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __fastcall FID_conflict__ctype<char>(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ec3f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714640;
  local_8 = 0;
  FUN_00498ef0(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48bd20  FUN_0048bd20  size=87 ===== */

undefined4 * __fastcall FUN_0048bd20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec428;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  *param_1 = &PTR_FUN_00714648;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48bd80  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec458;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00489c80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48bdd0  FUN_0048bdd0  size=44 ===== */

void * __thiscall FUN_0048bdd0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 48be00  FUN_0048be00  size=128 ===== */

undefined4 __thiscall FUN_0048be00(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*param_2 == -1) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_00499290(param_1);
    iVar3 = FUN_004992b0(iVar2 + -1);
    iVar2 = *param_4;
    iVar1 = *param_2;
    if (iVar2 - iVar1 < 1) {
      *(undefined2 *)*param_3 = 0x3f;
      *param_3 = *param_3 + 2;
      *param_4 = *param_4 + 1;
    }
    *(int *)(iVar3 + 0xc) = iVar2 - iVar1;
    *param_2 = -1;
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 48be80  FUN_0048be80  size=105 ===== */

undefined4 * __thiscall FUN_0048be80(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec488;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048c7b0(param_2);
  *param_1 = &PTR_FUN_00714650;
  param_1[0x23] = param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48bef0  FUN_0048bef0  size=44 ===== */

void * __thiscall FUN_0048bef0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 48bf20  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec4b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0048cf60(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48bf70  FUN_0048bf70  size=106 ===== */

undefined4 * __thiscall FUN_0048bf70(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec4e8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048ce70(param_2);
  *param_1 = &PTR_FUN_00714650;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48bfe0  FUN_0048bfe0  size=953 ===== */

void __thiscall FUN_0048bfe0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_a4;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined1 local_8c [8];
  int local_84;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 local_68 [16];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 local_40;
  undefined1 local_39;
  int local_38;
  int local_34;
  HRGN local_30;
  undefined4 local_28;
  undefined1 local_24 [8];
  HDC local_1c;
  int local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec523;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = (HDC)0x0;
  local_34 = (**(code **)(*DAT_007a83f0 + 0x44))(DAT_007a83f0,&local_1c,uVar2);
  if (local_34 == 0) {
    local_30 = CreateRectRgn(param_2 + -3,param_3 + -3,param_4 + 9,param_5 + 3);
    SelectClipRgn(local_1c,local_30);
    DeleteObject(local_30);
    FUN_0048a260(param_1,0);
    FUN_0048a260(param_1,*(undefined4 *)(param_1 + 0x2c));
    local_18 = 0;
    while (iVar3 = FUN_0048c3a0(local_24), iVar3 < 0) {
      local_39 = 0;
      local_38 = FUN_00499510(local_18);
      local_40 = *(undefined4 *)(local_38 + 8);
      local_44 = 0;
      while (iVar3 = FUN_00498e10(), local_44 < iVar3) {
        local_48 = (undefined4 *)FUN_00498e30(local_44);
        local_50 = *local_48;
        local_4c = local_48[1];
        local_6c = local_48[2];
        FUN_0048c3c0();
        local_8 = 0;
        local_54 = local_28;
        FUN_004955d0(param_1);
        local_8._0_1_ = 1;
        FUN_00496480(&local_50,param_1,local_18,local_44,local_28,local_48[5],local_68,0);
        local_58 = local_48[4];
        local_9c = param_2;
        local_98 = local_6c + param_3;
        local_94 = param_4;
        local_90 = local_6c + local_58 + param_3;
        func_0x02e6020b(&local_9c,0,-0x2b - *(int *)(param_1 + 0x80));
        local_7c = param_2;
        local_78 = local_6c + param_3;
        local_74 = param_4;
        local_70 = local_6c + local_58 + param_3;
        func_0x02e6020b(&local_7c,0,-0x2b - *(int *)(param_1 + 0x80));
        func_0x02e60000(local_8c,&param_2,&local_9c);
        local_84 = local_84 + 6;
        FUN_00495bc0(local_1c,local_8c,&local_7c,local_58,*(undefined4 *)(param_1 + 0x88));
        local_28 = local_a4;
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00495610();
        local_8 = 0xffffffff;
        FID_conflict__bad_alloc();
        local_44 = local_44 + 1;
      }
      local_18 = local_18 + 1;
      local_44 = 0;
    }
    (**(code **)(*DAT_007a83f0 + 0x68))(DAT_007a83f0,local_1c);
    for (local_14 = *(int **)(param_1 + 0x78); local_14 != (int *)0x0; local_14 = (int *)local_14[6]
        ) {
      if (*(char *)((int)local_14 + 0xcd) == '\0') {
        (**(code **)(*local_14 + 4))(param_1,*(undefined1 *)(param_1 + 0x1c));
      }
      else {
        FUN_0048b6d0(param_1,*(undefined1 *)(param_1 + 0x1c));
      }
    }
    local_14 = *(int **)(param_1 + 0x78);
    while ((local_14 != (int *)0x0 &&
           (cVar1 = FUN_0048a9f0(param_1,*(undefined1 *)(param_1 + 0x1c)), cVar1 == '\0'))) {
      local_14 = *(int **)((int)local_14 + 0x18);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48c3a0  FUN_0048c3a0  size=25 ===== */

int __thiscall FUN_0048c3a0(int param_1,int param_2)

{
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4);
}



/* ===== 48c3c0  FUN_0048c3c0  size=78 ===== */

undefined4 __fastcall FUN_0048c3c0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec558;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00499530(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48c410  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec588;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00499570(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48c460  FUN_0048c460  size=836 ===== */

void __thiscall FUN_0048c460(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_a0;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  int local_8c;
  undefined1 local_88 [8];
  int local_80;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined1 local_64 [16];
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 local_35;
  int local_34;
  int local_30;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  int local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec5c3;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = 0;
  local_30 = (**(code **)(*DAT_007a83f0 + 0x44))(DAT_007a83f0,&local_1c,uVar2);
  if (local_30 == 0) {
    FUN_0048a260(param_1,0);
    FUN_0048a260(param_1,*(undefined4 *)(param_1 + 0x2c));
    local_18 = 0;
    while (iVar3 = FUN_0048c3a0(local_24), iVar3 < 0) {
      local_35 = 0;
      local_34 = FUN_00499510(local_18);
      local_3c = *(undefined4 *)(local_34 + 8);
      local_40 = 0;
      while (iVar3 = FUN_00498e10(), local_40 < iVar3) {
        local_44 = (undefined4 *)FUN_00498e30(local_40);
        local_4c = *local_44;
        local_48 = local_44[1];
        local_68 = local_44[2];
        FUN_0048c3c0();
        local_8 = 0;
        local_50 = local_28;
        FUN_004955d0(param_1);
        local_8._0_1_ = 1;
        FUN_00496480(&local_4c,param_1,local_18,local_40,local_28,local_44[5],local_64,0);
        local_54 = local_44[4];
        local_98 = param_2;
        local_94 = local_68 + param_3;
        local_90 = param_4;
        local_8c = local_68 + local_54 + param_3;
        func_0x02e6020b(&local_98,0,-*(int *)(param_1 + 0x80));
        local_78 = param_2;
        local_74 = local_68 + param_3;
        local_70 = param_4;
        local_6c = local_68 + local_54 + param_3;
        func_0x02e6020b(&local_78,0,-*(int *)(param_1 + 0x80));
        func_0x02e60000(local_88,&param_2,&local_98);
        local_80 = local_80 + 0x10e;
        FUN_00495bc0(local_1c,local_88,&local_78,local_54,*(undefined4 *)(param_1 + 0x88));
        local_28 = local_a0;
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00495610();
        local_8 = 0xffffffff;
        FID_conflict__bad_alloc();
        local_40 = local_40 + 1;
      }
      local_18 = local_18 + 1;
      local_40 = 0;
    }
    (**(code **)(*DAT_007a83f0 + 0x68))(DAT_007a83f0,local_1c);
    for (local_14 = *(int **)(param_1 + 0x78); local_14 != (int *)0x0; local_14 = (int *)local_14[6]
        ) {
      (**(code **)(*local_14 + 4))(param_1,*(undefined1 *)(param_1 + 0x1c));
    }
    local_14 = *(int **)(param_1 + 0x78);
    while ((local_14 != (int *)0x0 &&
           (cVar1 = FUN_0048a9f0(param_1,*(undefined1 *)(param_1 + 0x1c)), cVar1 == '\0'))) {
      local_14 = *(int **)((int)local_14 + 0x18);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48c7b0  FUN_0048c7b0  size=236 ===== */

undefined4 * __thiscall FUN_0048c7b0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec61c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048c8d0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00714658;
  FUN_0048c970();
  local_8._0_1_ = 1;
  FUN_0048ca10();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0048cab0();
  param_1[5] = param_2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[6] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0xffffffff;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48c8a0  FUN_0048c8a0  size=44 ===== */

void * __thiscall FUN_0048c8a0(void *param_1,uint param_2)

{
  FUN_0048cf60();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 48c8d0  FUN_0048c8d0  size=78 ===== */

undefined4 __fastcall FUN_0048c8d0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec648;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048cb50(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48c920  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec678;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48c970  FUN_0048c970  size=78 ===== */

undefined4 __fastcall FUN_0048c970(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec6a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048cba0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48c9c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec6d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48ca10  FUN_0048ca10  size=78 ===== */

undefined4 __fastcall FUN_0048ca10(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec708;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048cc40(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48ca60  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec738;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48cab0  FUN_0048cab0  size=78 ===== */

undefined4 __fastcall FUN_0048cab0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec768;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048cce0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48cb00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec798;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48cb50  FUN_0048cb50  size=78 ===== */

undefined4 __fastcall FUN_0048cb50(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec7c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00499490(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48cba0  FUN_0048cba0  size=78 ===== */

undefined4 __fastcall FUN_0048cba0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec7f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048cd80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48cbf0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec828;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48cc40  FUN_0048cc40  size=78 ===== */

undefined4 __fastcall FUN_0048cc40(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec858;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048cdd0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48cc90  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec888;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48cce0  FUN_0048cce0  size=78 ===== */

undefined4 __fastcall FUN_0048cce0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec8b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048ce20(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48cd30  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ec8e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48cd80  FUN_0048cd80  size=78 ===== */

undefined4 __fastcall FUN_0048cd80(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec918;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004990d0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48cdd0  FUN_0048cdd0  size=78 ===== */

undefined4 __fastcall FUN_0048cdd0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec948;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00499230(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48ce20  FUN_0048ce20  size=78 ===== */

undefined4 __fastcall FUN_0048ce20(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec978;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00499370(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48ce70  FUN_0048ce70  size=236 ===== */

undefined4 * __thiscall FUN_0048ce70(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ec9cc;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0048c8d0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00714658;
  FUN_0048c970();
  local_8._0_1_ = 1;
  FUN_0048ca10();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0048cab0();
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[6] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0xffffffff;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = param_2;
  param_1[9] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 48cf60  FUN_0048cf60  size=177 ===== */

void __fastcall FUN_0048cf60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006eca1c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714658;
  local_8 = 3;
  if (param_1[10] != 0) {
    free((void *)param_1[10]);
    param_1[10] = 0;
  }
  param_1[0xb] = 0;
  local_8._0_1_ = 2;
  FID_conflict__bad_alloc(uVar1);
  local_8._0_1_ = 1;
  FID_conflict__bad_alloc();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 48d020  FUN_0048d020  size=1417 ===== */

void __thiscall
FUN_0048d020(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_164 [16];
  undefined1 local_154 [16];
  undefined1 local_144 [16];
  int *local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  char local_124;
  undefined1 local_123 [255];
  uint local_24;
  char *local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [8];
  int *local_c;
  uint local_8;
  
  local_24 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(param_1 + 0x80);
  FUN_0048a260(param_1,0);
  local_8 = FUN_0048d5e0(param_4,param_5 + iVar2,local_14,&local_c);
  switch(param_2) {
  case 0x200:
    switch(local_8) {
    case 3:
    case 10:
      FUN_004f3770(3);
      break;
    default:
      FUN_004f3770(1);
      break;
    case 5:
    case 0xc:
      FUN_004f3770(3);
      break;
    case 0x10:
      FUN_004f3770(3);
    }
    break;
  case 0x201:
    DAT_007a8bb4 = 0;
    if ((local_8 & 0x16) != 0) {
      if ((local_8 & 4) == 0) {
        if ((local_8 & 2) == 0) {
          if ((local_8 & 0x10) != 0) {
            local_12c = local_c;
            uVar5 = 0;
            uVar3 = FUN_00414220(0,*(undefined4 *)(param_1 + 0x80));
            puVar4 = (undefined4 *)FUN_00428930(local_144,uVar3);
            (**(code **)(*local_12c + 0xc))(param_2,param_3,*puVar4,puVar4[1],param_1,uVar5);
          }
        }
        else {
          if ((local_8 & 1) == 0) {
            local_20 = *(char **)(local_c[2] + 8);
          }
          else {
            local_20 = (char *)local_c[2];
          }
          if ((DAT_009e24dc == '\0') && (iVar2 = strcmp(local_20,s_option2_007144c0), iVar2 == 0)) {
            local_20 = _strdup(s_option2p_007144c8);
          }
          else {
            local_20 = _strdup(local_20);
          }
          iVar2 = strcmp(local_20,s_optionpl_007144d4);
          if ((iVar2 == 0) &&
             ((*(char *)(DAT_009dfec8 + 0xcd) == '\x06' || (*(char *)(DAT_009dfec8 + 0xcd) == '\t'))
             )) {
            strcpy(local_20,s_optionpvl_007144e0);
          }
          if (local_20 != (char *)0x0) {
            strcpy(&DAT_007a8c38,local_20);
            if (*local_20 == '_') {
              local_124 = '\0';
              memset(local_123,0,0xff);
              *local_20 = ' ';
              strcpy(&local_124,local_20);
              FUN_00576a90(&local_124);
              cVar1 = FUN_005a9600(DAT_009e2420);
              if (cVar1 == '\0') {
                FUN_005a9c50(DAT_009e2420);
              }
              strcpy((char *)(DAT_009e2424 + 0x18a),&local_124);
              FUN_005dbc60(&local_124,1);
            }
            else {
              local_128 = *(int **)(param_1 + 0x14);
              (**(code **)(*local_128 + 0x58))(local_20,1,1);
            }
            free(local_20);
          }
        }
      }
      else if ((local_8 & 1) == 0) {
        iVar2 = strcmp(*(char **)(local_c[2] + 8),&DAT_007144ac);
        if (iVar2 == 0) {
          FUN_00415f60(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x4c));
        }
        else {
          iVar2 = strcmp(*(char **)(local_c[2] + 8),(char *)&PTR_DAT_007144b4);
          if (iVar2 == 0) {
            FUN_00416020(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x4c));
          }
          else {
            iVar2 = strcmp(*(char **)(local_c[2] + 8),s_clear_007144b8);
            if (iVar2 == 0) {
              FUN_00416100(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x4c));
            }
            else {
              uVar3 = FUN_0048a140();
              FUN_00411070(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x4c),uVar3);
            }
          }
        }
      }
      else {
        if ((char)local_c[3] != '\0') {
          FUN_004989b0(local_c[8]);
        }
        iVar2 = strncmp((char *)local_c[2],s_mon_fav_007144a4,7);
        if (iVar2 == 0) {
          local_18 = local_c[2] + 7;
          local_1c = FUN_004a1a20(&local_18);
          local_1c = local_1c + -1;
          uVar3 = FUN_00498820(local_1c);
          FUN_00411070(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x4c),uVar3);
        }
        else {
          FUN_00411070(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x4c),local_c[2]);
        }
      }
    }
    break;
  case 0x202:
    if ((local_8 & 0x10) != 0) {
      local_134 = local_c;
      uVar5 = 0;
      uVar3 = FUN_00414220(0,*(undefined4 *)(param_1 + 0x80));
      puVar4 = (undefined4 *)FUN_00428930(local_164,uVar3);
      (**(code **)(*local_134 + 0xc))(param_2,param_3,*puVar4,puVar4[1],param_1,uVar5);
    }
    break;
  case 0x203:
    if ((local_8 & 0x10) != 0) {
      local_130 = local_c;
      uVar5 = 0;
      uVar3 = FUN_00414220(0,*(undefined4 *)(param_1 + 0x80));
      puVar4 = (undefined4 *)FUN_00428930(local_154,uVar3);
      (**(code **)(*local_130 + 0xc))(param_2,param_3,*puVar4,puVar4[1],param_1,uVar5);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 48d5e0  FUN_0048d5e0  size=824 ===== */

undefined4 __thiscall
FUN_0048d5e0(int param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_5c;
  int local_30;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eca48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00414220(param_2 - *(int *)(param_1 + 0x60),param_3 - *(int *)(param_1 + 100));
  local_14 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  do {
    if (local_14 == 0) {
      local_20 = 0;
      while( true ) {
        iVar3 = FUN_004994f0(uVar1);
        if (iVar3 <= local_20) break;
        iVar3 = FUN_00499510(local_20);
        local_30 = 0;
        while( true ) {
          iVar4 = FUN_00498e10();
          if (iVar4 <= local_30) break;
          piVar5 = (int *)FUN_00498e30(local_30);
          if ((((*piVar5 <= local_1c) && (local_1c < piVar5[1])) && (piVar5[2] <= local_18)) &&
             (local_18 < piVar5[2] + piVar5[4])) {
            if (local_30 < 1) {
              local_5c = *(undefined4 *)(iVar3 + 4);
            }
            else {
              iVar3 = FUN_00498e30(local_30 + -1);
              local_5c = *(undefined4 *)(iVar3 + 0x14);
            }
            FUN_004955d0(param_1);
            local_8 = 0;
            FUN_00496480(piVar5,param_1,local_20,local_30,local_5c,piVar5[5],0,0);
            uVar2 = FUN_00495a90(local_5c,local_1c);
            param_4[1] = uVar2;
            iVar3 = FUN_0049a7b0(param_4[1],0);
            if (iVar3 == -1) {
              *param_5 = 0;
              local_8 = 0xffffffff;
              FUN_00495610();
              uVar2 = 8;
            }
            else {
              iVar6 = FUN_004992b0(iVar3);
              iVar4 = *(int *)(iVar6 + 8);
              *param_5 = iVar6;
              *(int *)(param_1 + 0x88) = iVar3;
              if (*(char *)(iVar4 + 4) == '\0') {
                local_8 = 0xffffffff;
                FUN_00495610();
                uVar2 = 10;
              }
              else {
                local_8 = 0xffffffff;
                FUN_00495610();
                uVar2 = 0xc;
              }
            }
            goto LAB_0048d90f;
          }
          local_30 = local_30 + 1;
        }
        local_20 = local_20 + 1;
      }
      *param_5 = 0;
      uVar2 = 0;
LAB_0048d90f:
      *unaff_FS_OFFSET = local_10;
      return uVar2;
    }
    if (((*(int *)(local_14 + 0x34) <= local_1c) && (*(int *)(local_14 + 0x38) <= local_18)) &&
       ((local_1c < *(int *)(local_14 + 0x34) + *(int *)(local_14 + 0x3c) &&
        (local_18 < *(int *)(local_14 + 0x38) + *(int *)(local_14 + 0x40))))) {
      uVar2 = *(undefined4 *)(local_14 + 0x48);
      *param_4 = *(undefined4 *)(local_14 + 0x44);
      param_4[1] = uVar2;
      *(undefined1 *)(local_14 + 0xcc) = 1;
      *param_5 = local_14;
      if (*(char *)(local_14 + 0xcd) == '\x01') {
        uVar2 = 0x10;
      }
      else if (*(int *)(local_14 + 8) == 0) {
        uVar2 = 1;
      }
      else if (*(char *)(local_14 + 4) == '\0') {
        uVar2 = 3;
      }
      else {
        uVar2 = 5;
      }
      goto LAB_0048d90f;
    }
    *(undefined1 *)(local_14 + 0xcc) = 0;
    local_14 = *(int *)(local_14 + 0x18);
  } while( true );
}



/* ===== 48d920  FUN_0048d920  size=387 ===== */

undefined4 __thiscall FUN_0048d920(int param_1,int *param_2,char *param_3,int param_4)

{
  undefined1 uVar1;
  char *_Str2;
  char cVar2;
  int iVar3;
  undefined4 *local_18;
  int local_14;
  int local_10;
  
  FUN_0048db00(param_2);
  cVar2 = *(char *)*param_2;
  if ((cVar2 == '\0') || (cVar2 == '>')) {
    *param_2 = *param_2;
    return 0x27;
  }
  if (param_4 != 0) {
    if (cVar2 == '/') {
      *param_2 = *param_2 + 1;
      *param_3 = '\x01';
      FUN_0048db00(param_2);
    }
    else {
      *param_3 = '\0';
    }
  }
  _Str2 = (char *)*param_2;
  while (cVar2 = FUN_0048dab0(*(undefined1 *)*param_2), cVar2 != '\0') {
    *param_2 = *param_2 + 1;
  }
  uVar1 = *(undefined1 *)*param_2;
  *(undefined1 *)*param_2 = 0;
  if (param_4 == 0) {
    local_18 = &DAT_00765550;
    local_14 = 0x17;
  }
  else {
    local_18 = &DAT_00765460;
    local_14 = 0x14;
  }
  local_10 = 0;
  while ((local_10 < local_14 && (iVar3 = _stricmp((char *)local_18[1],_Str2), iVar3 != 0))) {
    local_18 = local_18 + 3;
    local_10 = local_10 + 1;
  }
  *(undefined1 *)*param_2 = uVar1;
  if (local_10 < local_14) {
    if (param_4 == 0) {
      return *local_18;
    }
    if (((*param_3 == '\0') || (*(char *)(local_18 + 2) != '\0')) &&
       ((0 < *(int *)(param_1 + 0x18) || (*(char *)((int)local_18 + 9) != '\0')))) {
      return *local_18;
    }
  }
  return 0x26;
}



/* ===== 48dab0  FUN_0048dab0  size=80 ===== */

int FUN_0048dab0(char param_1)

{
  int iVar1;
  
  if ((param_1 < 'A') || ('Z' < param_1)) {
    if (('`' < param_1) && (param_1 < '{')) {
      return (int)param_1;
    }
    if ((param_1 < '0') || ('9' < param_1)) {
      iVar1 = (uint)(uint3)(param_1 >> 7) << 8;
    }
    else {
      iVar1 = (int)param_1;
    }
  }
  else {
    iVar1 = param_1 + -0x41;
  }
  return iVar1;
}



/* ===== 48db00  FUN_0048db00  size=51 ===== */

void FUN_0048db00(int *param_1)

{
  while ((*(char *)*param_1 == ' ' || (*(char *)*param_1 == '\t'))) {
    *param_1 = *param_1 + 1;
  }
  return;
}



/* ===== 48db40  FUN_0048db40  size=301 ===== */

void __thiscall FUN_0048db40(int param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  char local_314 [516];
  undefined1 local_110 [4];
  char local_10c [256];
  uint local_c;
  void *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00659400(&DAT_0071435a,1);
  }
  local_8 = (void *)0x0;
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_0071435b;
  }
  if (*param_2 != '?') {
    cVar1 = FUN_00577670();
    sprintf(local_10c,s__s__c_html_007144ec,param_2,(int)cVar1);
    local_8 = (void *)FUN_004684a0(local_10c,local_110,1);
    if (local_8 == (void *)0x0) {
      sprintf(local_314,s__s_file_not_found_00714504,local_10c);
      FUN_00436e60(local_314,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    else {
      FUN_0048dc70(local_8,param_3);
      if (local_8 != (void *)0x0) {
        operator_delete(local_8);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 48dc70  FUN_0048dc70  size=19611 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048dc70(int param_1,char *param_2,CProperty param_3)

{
  char cVar1;
  uint uVar2;
  size_t sVar3;
  void *pvVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  int *unaff_FS_OFFSET;
  float10 fVar9;
  longlong lVar10;
  undefined4 local_2944;
  undefined4 local_2940;
  undefined4 local_2938;
  undefined4 local_2910;
  CProperty *local_2908;
  undefined4 local_2900;
  CProperty *local_28f0;
  undefined4 local_28e0;
  int local_28dc;
  int local_28d4;
  undefined4 local_28d0;
  char *local_2864;
  int local_2860;
  char *local_285c;
  int local_2858;
  uint local_2854;
  char local_2850 [2052];
  int local_204c;
  char local_2048 [6656];
  int local_648;
  char *local_644;
  char *local_640;
  char *local_63c;
  char *local_638;
  char *local_634;
  char *local_630;
  char *local_62c;
  char *local_628;
  char *local_624;
  char *local_620;
  char *local_61c;
  char *local_618;
  char *local_614;
  char *local_610;
  char *local_60c;
  char *local_608;
  char *local_604;
  char *local_600;
  char *local_5fc;
  char *local_5f8;
  char *local_5f4;
  char *local_5f0;
  char *local_5ec;
  char local_5e8 [4];
  int local_5e4;
  char *local_5e0;
  char *local_5dc;
  char *local_5d8;
  char *local_5d4;
  char *local_5d0;
  float local_5cc;
  char local_5c8 [16];
  char *local_5b8;
  char local_5b4 [4];
  int local_5b0;
  char *local_5ac;
  char *local_5a8;
  char *local_5a4;
  int local_5a0;
  char *local_59c;
  char *local_598;
  char *local_594;
  char *local_590;
  char *local_58c;
  char *local_588;
  char *local_584;
  char *local_580;
  char *local_57c;
  char *local_578;
  char *local_574;
  char *local_570;
  char *local_56c;
  char *local_568;
  char *local_564;
  char *local_560;
  char *local_55c;
  char *local_558;
  char *local_554;
  char *local_550;
  char *local_54c;
  char *local_548;
  char *local_544;
  char *local_540;
  char *local_53c;
  char *local_538;
  char *local_534;
  char *local_530;
  char *local_52c;
  char *local_528;
  char *local_524;
  char *local_520;
  char *local_51c;
  char *local_518;
  char *local_514;
  char *local_510;
  char *local_50c;
  char *local_508;
  char *local_504;
  char *local_500;
  char *local_4fc;
  char *local_4f8;
  char *local_4f4;
  char *local_4f0;
  char *local_4ec;
  char *local_4e8;
  char *local_4e4;
  char *local_4e0;
  char *local_4dc;
  char *local_4d8;
  char *local_4d4;
  char *local_4d0;
  char *local_4cc;
  char *local_4c8;
  char *local_4c4;
  char *local_4c0;
  char *local_4bc;
  char *local_4b8;
  char *local_4b4;
  char *local_4b0;
  char *local_4ac;
  char *local_4a8;
  char *local_4a4;
  char *local_4a0;
  char *local_49c;
  char *local_498;
  char *local_494;
  char *local_490;
  char *local_48c;
  char *local_488;
  char *local_484;
  char *local_480;
  char *local_47c;
  char *local_478;
  char *local_474;
  char *local_470;
  char *local_46c;
  char local_468 [260];
  undefined4 local_364;
  int local_360;
  undefined *local_35c;
  uint local_358;
  int local_354;
  uint local_350;
  char *local_34c;
  char local_348 [256];
  tm *local_248;
  char *local_244;
  char local_240 [256];
  uint local_140;
  undefined4 local_13c;
  char *local_138;
  char *local_134;
  int local_130;
  int *local_12c;
  int local_128;
  int local_124;
  int *local_120;
  int local_11c;
  int local_118;
  undefined *local_114;
  uint local_110;
  int *local_10c;
  int local_108;
  int local_104;
  int local_100;
  char local_f9;
  int local_f8;
  char *local_f4;
  char local_ed;
  undefined *local_ec;
  char *local_e8;
  uint local_e4;
  char local_df;
  undefined1 local_de;
  char local_dd;
  int local_dc;
  int local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  undefined1 local_94 [8];
  undefined *local_8c;
  undefined *local_88;
  undefined4 local_74;
  int local_70;
  int local_6c;
  char local_35;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined1 local_20;
  undefined1 local_1f;
  int local_1c;
  char *local_18;
  CProperty *local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecb30;
  local_10 = *unaff_FS_OFFSET;
  local_14 = (CProperty *)0x48dc8b;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_a8 = 0;
  local_140 = uVar2;
  sVar3 = strlen(param_2);
  pvVar4 = malloc(sVar3 * 2 + 0xa002);
  *(void **)(param_1 + 0x28) = pvVar4;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  local_98 = 0;
  local_a4 = 0xffffffff;
  local_18 = param_2;
  local_70 = 0;
  FUN_00489bb0(uVar2);
  local_8 = 0;
  FUN_0048b820();
  local_8._0_1_ = 1;
  local_dc = 0;
  FUN_00499740();
  local_8._0_1_ = 2;
  FUN_004997d0();
  local_8._0_1_ = 3;
  local_de = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_a0 = 0;
  local_74 = 0;
  local_35 = '\x01';
  local_dd = '\0';
  do {
    while (local_df = *local_18, local_df != '<') {
      cVar1 = FUN_004934b0(&local_18,&local_98,local_94,local_34,local_de);
      if (cVar1 == '\0') {
LAB_00492710:
        *(undefined4 *)(param_1 + 0x18) = 1;
        FUN_0048be00(&local_a4,param_1 + 0x28,param_1 + 0x2c);
        local_ac = *(int *)(param_1 + 0x2c);
        if ((*(int *)(param_1 + 0x2c) == 0) || (*(short *)(*(int *)(param_1 + 0x28) + -2) != 10)) {
          FUN_004937b0();
        }
        FUN_00493800(&local_98,local_94,0);
        if (local_ac < *(int *)(param_1 + 0x2c)) {
          FUN_0048b9c0(local_ac,*(undefined4 *)(param_1 + 0x2c),local_34,&local_de);
        }
        iVar7 = FUN_00499130();
        if (iVar7 == 0) {
          pvVar4 = operator_new(0xc);
          local_8._0_1_ = 0xd;
          if (pvVar4 == (void *)0x0) {
            local_2944 = 0;
          }
          else {
            pvVar4 = operator_new(0x1c);
            local_8._0_1_ = 0xe;
            if (pvVar4 == (void *)0x0) {
              local_2940 = 0;
            }
            else {
              local_2940 = FUN_0048bb10();
            }
            local_8._0_1_ = 0xd;
            local_2944 = FUN_0048bc20(0,local_2940);
          }
          local_8._0_1_ = 3;
          puVar8 = (undefined4 *)FUN_00499090();
          *puVar8 = local_2944;
        }
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * -2;
        local_8._0_1_ = 2;
        ~_ExceptionPtr_static<>();
        local_8._0_1_ = 1;
        ~_ExceptionPtr_static<>();
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_0048b950();
        local_8 = 0xffffffff;
        FUN_00489d00();
        *unaff_FS_OFFSET = local_10;
        FUN_006ccf30();
        return;
      }
    }
    local_18 = local_18 + 1;
    cVar1 = FUN_00492ee0(local_18);
    if (cVar1 == '\0') {
      FUN_00493470(local_18 + -1,&local_98,local_94,local_34,local_de);
      goto LAB_00492710;
    }
    local_f4 = local_18;
    local_f8 = FUN_0048d920(&local_18,&local_f9,1);
    switch(local_f8) {
    case 0:
      if (local_f9 == '\0') {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      }
      else {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      }
      break;
    case 1:
      local_ed = FUN_0048be00(&local_a4,param_1 + 0x28,param_1 + 0x2c);
      if (local_ed != '\0') {
        local_1c = -1;
        FUN_0049acd0();
        local_de = 1;
        if (local_dc != 0) {
          FUN_004948f0();
          pvVar4 = operator_new(0xc);
          local_8._0_1_ = 4;
          if (pvVar4 == (void *)0x0) {
            local_28d0 = 0;
          }
          else {
            local_28d0 = FUN_00492d00(*(undefined4 *)(param_1 + 0x2c),local_dc);
          }
          local_8._0_1_ = 3;
          puVar8 = (undefined4 *)FUN_00499330();
          *puVar8 = local_28d0;
          FUN_004937b0();
          FUN_00493800(&local_98,local_94,0);
          FUN_0048b9c0(*(int *)(param_1 + 0x2c) + -1,*(undefined4 *)(param_1 + 0x2c),local_34,
                       &local_de);
          local_dc = 0;
        }
      }
      if (local_f9 == '\0') {
        pvVar4 = operator_new(0x14);
        local_8._0_1_ = 5;
        if (pvVar4 == (void *)0x0) {
          local_28d4 = 0;
        }
        else {
          local_28d4 = FUN_00489ff0();
        }
        local_8._0_1_ = 3;
        local_100 = local_28d4;
        while (local_f8 = FUN_0048d920(&local_18,&local_f9,0), local_f8 != 0x27) {
          if (local_f8 < 0x1b) {
LAB_0048e160:
            FUN_00493370();
          }
          else if (local_f8 < 0x1d) {
            cVar1 = FUN_00493160();
            if (cVar1 != '\0') {
              FUN_0048a100();
              *(bool *)(local_100 + 4) = local_f8 == 0x1c;
              *(char **)(local_100 + 8) = local_e8;
            }
          }
          else {
            if (local_f8 != 0x25) goto LAB_0048e160;
            cVar1 = FUN_00493160();
            if (cVar1 != '\0') {
              pvVar4 = operator_new(0x184);
              local_8._0_1_ = 6;
              if (pvVar4 == (void *)0x0) {
                local_28dc = 0;
              }
              else {
                local_28dc = FUN_0048ae20();
              }
              local_8._0_1_ = 3;
              local_dc = local_28dc;
              FUN_0048b080();
              *(int *)(local_100 + 0x10) = local_dc;
              free(local_e8);
            }
          }
        }
        FUN_0049aca0();
        if (local_ed == '\0') {
          local_1c = local_70;
          local_70 = local_70 + 1;
        }
        local_28 = &DAT_00b0ffff;
        local_de = 1;
        pvVar4 = operator_new(0x10);
        local_8._0_1_ = 7;
        if (pvVar4 == (void *)0x0) {
          local_28e0 = 0;
        }
        else {
          local_28e0 = FUN_00492a40(*(undefined4 *)(param_1 + 0x2c),local_100);
        }
        local_8._0_1_ = 3;
        puVar8 = (undefined4 *)FUN_004991f0();
        *puVar8 = local_28e0;
        local_a4 = *(undefined4 *)(param_1 + 0x2c);
      }
      break;
    case 2:
      if (local_f9 == '\0') {
        FUN_0049aca0();
        local_20 = 1;
      }
      else {
        FUN_0049acd0();
      }
      local_de = 1;
      break;
    case 3:
      if (local_f9 == '\0') {
        FUN_0049aca0();
        local_1f = 1;
      }
      else {
        FUN_0049acd0();
      }
      local_de = 1;
      break;
    case 4:
      FUN_00493800(&local_98,local_94,1);
      if (local_f9 == '\0') {
        FUN_0049ad30();
        while (local_f8 = FUN_0048d920(&local_18,&local_f9,0), local_f8 != 0x27) {
          if (local_f8 == 0x14) {
            cVar1 = FUN_00493160();
            if (cVar1 != '\0') {
              local_108 = 0x17;
              local_10c = &DAT_00765550;
              for (local_104 = 0; local_104 < local_108; local_104 = local_104 + 1) {
                iVar7 = _stricmp((char *)local_10c[1],local_e8);
                if (iVar7 == 0) {
                  if ((4 < *local_10c) && (*local_10c < 10)) {
                    FUN_00494830(local_94,*local_10c);
                  }
                  break;
                }
                local_10c = local_10c + 3;
              }
              free(local_e8);
            }
          }
          else if (local_f8 == 0x20) {
            cVar1 = FUN_00493110(&local_18);
            if (cVar1 != '\0') {
              if ((undefined *)0x64 < local_ec) {
                local_ec = (undefined *)0x64;
              }
              local_8c = local_ec;
            }
          }
          else if (local_f8 == 0x21) {
            cVar1 = FUN_00493110(&local_18);
            if (cVar1 != '\0') {
              if ((undefined *)0x64 < local_ec) {
                local_ec = (undefined *)0x64;
              }
              local_88 = local_ec;
            }
          }
          else {
            FUN_00493370();
          }
        }
      }
      else {
        FUN_0049ad60();
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      FUN_00493800(&local_98,local_94,1);
      if (local_f9 == '\0') {
        FUN_0049ad30();
        FUN_00494830(local_94,local_f8);
      }
      else {
        FUN_0049ad60();
      }
      break;
    case 10:
      if (local_f9 == '\0') {
        FUN_004937b0();
        FUN_00493800(&local_98,local_94,0);
        FUN_0048b9c0(*(int *)(param_1 + 0x2c) + -1,*(undefined4 *)(param_1 + 0x2c),local_34,
                     &local_de);
      }
      break;
    case 0xb:
      if (local_f9 == '\0') {
        FUN_0049aca0();
        while (local_f8 = FUN_0048d920(&local_18,&local_f9,0), local_f8 != 0x27) {
          switch(local_f8) {
          case 0x16:
            cVar1 = FUN_00493160();
            if (cVar1 != '\0') {
              local_30 = FUN_004893e0();
              free(local_e8);
              local_de = 1;
            }
            break;
          case 0x17:
            cVar1 = FUN_00493110(&local_18);
            if (cVar1 != '\0') {
              local_2c = local_ec;
              local_de = 1;
            }
            break;
          case 0x18:
            cVar1 = FUN_00493110(&local_18);
            if (cVar1 != '\0') {
              local_28 = local_ec;
              local_de = 1;
            }
            break;
          case 0x19:
            cVar1 = FUN_00493110(&local_18);
            if (cVar1 != '\0') {
              local_24 = local_ec;
              local_de = 1;
            }
            break;
          default:
            FUN_00493370();
          }
        }
      }
      else {
        FUN_0049acd0();
        local_de = 1;
      }
      break;
    case 0xc:
      pvVar4 = operator_new(0xd0);
      local_8._0_1_ = 8;
      if (pvVar4 == (void *)0x0) {
        local_28f0 = (CProperty *)0x0;
      }
      else {
        local_28f0 = (CProperty *)FUN_0048a170();
      }
      local_8 = CONCAT31(local_8._1_3_,3);
      local_14 = local_28f0;
LAB_0048e75f:
      local_f8 = FUN_0048d920(&local_18,&local_f9,0);
      if (local_f8 != 0x27) {
        switch(local_f8) {
        case 0x14:
          cVar1 = FUN_00493160();
          if (cVar1 != '\0') {
            local_11c = 0x17;
            local_120 = &DAT_00765550;
            for (local_118 = 0; local_118 < local_11c; local_118 = local_118 + 1) {
              iVar7 = _stricmp((char *)local_120[1],local_e8);
              if (iVar7 == 0) {
                if (*local_120 == 5) {
                  *(undefined4 *)(local_14 + 0x24) = 1;
                }
                else if (*local_120 == 7) {
                  *(undefined4 *)(local_14 + 0x24) = 3;
                }
                break;
              }
              local_120 = local_120 + 3;
            }
            free(local_e8);
          }
          break;
        case 0x15:
          cVar1 = FUN_00493160();
          if (cVar1 != '\0') {
            local_128 = 0x17;
            local_12c = &DAT_00765550;
            for (local_124 = 0; local_124 < local_128; local_124 = local_124 + 1) {
              iVar7 = _stricmp((char *)local_12c[1],local_e8);
              if (iVar7 == 0) {
                iVar7 = *local_12c;
                if (iVar7 == 0x1d) {
                  *(undefined4 *)(local_14 + 0x28) = 1;
                }
                else if (iVar7 == 0x1e) {
                  *(undefined4 *)(local_14 + 0x28) = 2;
                }
                else if (iVar7 == 0x1f) {
                  *(undefined4 *)(local_14 + 0x28) = 3;
                }
                break;
              }
              local_12c = local_12c + 3;
            }
          }
          break;
        default:
          FUN_00493370();
          break;
        case 0x1a:
          CProperty::FreeValue(local_14);
          cVar1 = FUN_00493160();
          if (cVar1 != '\0') {
            *(char **)(local_14 + 0x1c) = local_e8;
            if ((((*local_e8 == '#') && (cVar1 = FUN_00492fe0(local_e8 + 1), cVar1 != '\0')) &&
                (local_110 < 0x1754)) && (iVar7 = FUN_0041c3b0(), iVar7 != 0)) {
              if (local_110 == 0x138) {
                *(undefined4 *)(local_14 + 0x20) = 0x455;
              }
              else if (local_110 == 0x13a) {
                *(undefined4 *)(local_14 + 0x20) = 0x453;
              }
              else if (local_110 == 0x14b) {
                *(undefined4 *)(local_14 + 0x20) = 0x259;
              }
              else {
                *(uint *)(local_14 + 0x20) = local_110;
              }
            }
            else {
              *(undefined4 *)(local_14 + 0x20) = 0xffffffff;
            }
          }
          break;
        case 0x1b:
        case 0x1c:
          FUN_0048a100();
          cVar1 = FUN_00493160();
          if (cVar1 != '\0') {
            local_14[4] = (CProperty)(local_f8 == 0x1c);
            *(char **)(local_14 + 8) = local_e8;
          }
          local_14[0xc] = param_3;
          break;
        case 0x24:
          cVar1 = FUN_00493160();
          if (cVar1 != '\0') {
            if ((*local_e8 == '#') && (cVar1 = FUN_00492fe0(local_e8 + 1,&local_ec), cVar1 != '\0'))
            {
              local_114 = local_ec;
            }
            else {
              strcpy((char *)(local_14 + 0x4c),local_e8);
            }
            free(local_e8);
          }
        }
        goto LAB_0048e75f;
      }
      if (*(int *)(local_14 + 0x20) != -1) {
        FUN_0041c3b0();
        uVar5 = FUN_00424970();
        *(undefined4 *)(local_14 + 0x3c) = uVar5;
        FUN_0041c3b0();
        uVar5 = FUN_004249a0();
        *(undefined4 *)(local_14 + 0x40) = uVar5;
      }
      FUN_004948f0();
      pvVar4 = operator_new(0xc);
      local_8._0_1_ = 9;
      if (pvVar4 == (void *)0x0) {
        local_2900 = 0;
      }
      else {
        local_2900 = FUN_00492d00(*(undefined4 *)(param_1 + 0x2c),local_14);
      }
      local_8._0_1_ = 3;
      puVar8 = (undefined4 *)FUN_00499330();
      *puVar8 = local_2900;
      FUN_004937b0();
      FUN_00493800(&local_98,local_94,0);
      FUN_0048b9c0(*(int *)(param_1 + 0x2c) + -1,*(undefined4 *)(param_1 + 0x2c),local_34,&local_de)
      ;
      break;
    case 0xd:
      local_e4 = 0xffffffff;
      local_a8 = 0;
      local_9c = 0;
      while (local_f8 = FUN_0048d920(&local_18,&local_f9,0), local_f8 != 0x27) {
        if (local_f8 == 0x1a) {
          cVar1 = FUN_00493160();
          if (cVar1 != '\0') {
            if ((*local_e8 == '#') && (cVar1 = FUN_00492fe0(local_e8 + 1,&local_350), cVar1 != '\0')
               ) {
              local_e4 = local_350;
            }
            func_0x65583b4e();
          }
        }
        else if (local_f8 == 0x22) {
          cVar1 = FUN_00493160();
          if (cVar1 != '\0') {
            cVar1 = FUN_00492fe0(local_e8,&local_354);
            if (cVar1 != '\0') {
              local_a8 = local_354;
            }
            free(local_e8);
          }
        }
        else if (local_f8 == 0x23) {
          local_9c = 1;
          pvVar4 = operator_new(0xd0);
          local_8._0_1_ = 10;
          if (pvVar4 == (void *)0x0) {
            local_2908 = (CProperty *)0x0;
          }
          else {
            local_2908 = (CProperty *)FUN_0048a170();
          }
          local_8._0_1_ = 3;
          local_14 = local_2908;
          while (local_f8 = FUN_0048d920(&local_18,&local_f9,0), local_f8 != 0x27) {
            switch(local_f8) {
            case 0x1a:
              cVar1 = FUN_00493160();
              if (cVar1 != '\0') {
                if ((*local_e8 == '#') &&
                   (cVar1 = FUN_00492fe0(local_e8 + 1,&local_358), cVar1 != '\0')) {
                  local_e4 = local_358;
                }
                free(local_e8);
              }
              break;
            case 0x1b:
            case 0x1c:
              FUN_0048a100();
              cVar1 = FUN_00493160();
              if (cVar1 != '\0') {
                local_14[4] = (CProperty)(local_f8 == 0x1c);
                *(char **)(local_14 + 8) = local_e8;
              }
              break;
            case 0x24:
              cVar1 = FUN_00493160();
              if (cVar1 != '\0') {
                if ((*local_e8 == '#') &&
                   (cVar1 = FUN_00492fe0(local_e8 + 1,&local_ec), cVar1 != '\0')) {
                  local_35c = local_ec;
                  if (((0x7e4 < (int)local_ec) && ((int)local_ec < 0x7e8)) &&
                     (iVar7 = FUN_00498770(), (int)(local_e4 - 0x7e5) < iVar7)) {
                    pcVar6 = (char *)FUN_00498850();
                    strcpy((char *)(local_14 + 0x4c),pcVar6);
                  }
                }
                else {
                  strcpy((char *)(local_14 + 0x4c),local_e8);
                }
                free(local_e8);
              }
            }
          }
          local_f8 = 0x27;
        }
        else {
          FUN_00493370();
        }
      }
      if ((int)local_e4 < 900) {
        if (-1 < (int)local_e4) {
          uVar2 = FUN_00417940();
          if (local_e4 < uVar2) {
            local_648 = 0x1a00;
            memset(local_2048,0,0x1a00);
            lVar10 = (ulonglong)(local_648 - 1) << 0x20;
            pcVar6 = local_2048;
            puVar8 = (undefined4 *)FUN_00417960(local_e4);
            FUN_005779c0(*puVar8,pcVar6,lVar10);
            local_204c = FUN_00576e50(local_2048,&DAT_00714548);
            if (local_204c != 0) {
              FUN_00515c10();
            }
            if (local_a8 != 0) {
              local_2850[0] = '\0';
              local_2854 = 0;
              while (sVar3 = strlen(local_2048), local_2854 < local_a8 - sVar3) {
                strcat(local_2850,s__nbsp__0071454c);
                local_2854 = local_2854 + 1;
              }
              strcat(local_2850,local_2048);
              strcpy(local_2048,local_2850);
            }
            if (local_9c == 0) {
              local_285c = local_2048;
              while (*local_285c != '\0') {
                if ((*(char *)(DAT_007a8d94 + 0x181) == '\0') || (*local_285c != ' ')) {
                  FUN_004934b0(&local_285c,&local_98,local_94,local_34,local_de);
                }
                else {
                  local_285c = local_285c + 1;
                  FUN_004937b0();
                  FUN_00493800(&local_98,local_94,0);
                  FUN_0048b9c0(*(int *)(param_1 + 0x2c) + -1,*(undefined4 *)(param_1 + 0x2c),
                               local_34,&local_de);
                }
              }
            }
            else {
              local_2858 = atoi(local_2048);
              CProperty::FreeValue(local_14);
              if ((local_2858 < 0x1754) && (iVar7 = FUN_0041c3b0(), iVar7 != 0)) {
                *(int *)(local_14 + 0x20) = local_2858;
              }
              else {
                *(undefined4 *)(local_14 + 0x20) = 0xffffffff;
              }
              if (*(int *)(local_14 + 0x20) != -1) {
                FUN_0041c3b0();
                uVar5 = FUN_00424970();
                *(undefined4 *)(local_14 + 0x3c) = uVar5;
                FUN_0041c3b0();
                uVar5 = FUN_004249a0();
                *(undefined4 *)(local_14 + 0x40) = uVar5;
              }
              FUN_004948f0();
              pvVar4 = operator_new(0xc);
              local_8._0_1_ = 0xc;
              if (pvVar4 == (void *)0x0) {
                local_2938 = 0;
              }
              else {
                local_2938 = FUN_00492d00(*(undefined4 *)(param_1 + 0x2c),local_14);
              }
              local_8._0_1_ = 3;
              puVar8 = (undefined4 *)FUN_00499330();
              *puVar8 = local_2938;
              FUN_004937b0();
              FUN_00493800(&local_98,local_94,0);
              FUN_0048b9c0(*(int *)(param_1 + 0x2c) + -1,*(undefined4 *)(param_1 + 0x2c),local_34,
                           &local_de);
            }
          }
          else if (((local_e4 == 0) && (local_2860 = FUN_0059b260(), local_2860 != 0)) &&
                  (*(int *)(local_2860 + 0x60) != 0)) {
            local_2864 = *(char **)(local_2860 + 0x60);
            while (*local_2864 != '\0') {
              FUN_004934b0(&local_2864,&local_98,local_94,local_34,local_de);
            }
          }
        }
      }
      else if (local_9c == 0) {
        if (local_e4 == 999) {
          local_364 = FUN_0057e820();
          sprintf(local_468,s__2d__2d_00714538);
          local_46c = local_468;
          while (*local_46c != '\0') {
            FUN_004934b0(&local_46c,&local_98,local_94,local_34,local_de);
          }
        }
        else if (local_e4 == 0x3e6) {
          if ((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0x60) != 0)) {
            local_470 = *(char **)(DAT_009dfec8 + 0x60);
            while (*local_470 != '\0') {
              FUN_004934b0(&local_470,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3ea) {
          if (DAT_00762000 == '\0') {
            local_478 = (char *)FUN_004021a0();
            while (*local_478 != '\0') {
              FUN_004934b0(&local_478,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_474 = (char *)FUN_004021a0();
            while (*local_474 != '\0') {
              FUN_004934b0(&local_474,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3eb) {
          if (DAT_00780884 == '\0') {
            local_480 = (char *)FUN_004021a0();
            while (*local_480 != '\0') {
              FUN_004934b0(&local_480,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_47c = (char *)FUN_004021a0();
            while (*local_47c != '\0') {
              FUN_004934b0(&local_47c,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3ec) {
          if (DAT_00762002 == '\0') {
            local_488 = (char *)FUN_004021a0();
            while (*local_488 != '\0') {
              FUN_004934b0(&local_488,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_484 = (char *)FUN_004021a0();
            while (*local_484 != '\0') {
              FUN_004934b0(&local_484,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3ed) {
          if (DAT_00762004 == '\0') {
            local_490 = (char *)FUN_004021a0();
            while (*local_490 != '\0') {
              FUN_004934b0(&local_490,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_48c = (char *)FUN_004021a0();
            while (*local_48c != '\0') {
              FUN_004934b0(&local_48c,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3ee) {
          if (DAT_00762005 == '\0') {
            local_498 = (char *)FUN_004021a0();
            while (*local_498 != '\0') {
              FUN_004934b0(&local_498,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_494 = (char *)FUN_004021a0();
            while (*local_494 != '\0') {
              FUN_004934b0(&local_494,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3ef) {
          switch(DAT_007ab4e4) {
          case 0:
            local_49c = (char *)FUN_004021a0();
            while (*local_49c != '\0') {
              FUN_004934b0(&local_49c,&local_98,local_94,local_34,local_de);
            }
            break;
          case 1:
            local_4a0 = (char *)FUN_004021a0();
            while (*local_4a0 != '\0') {
              FUN_004934b0(&local_4a0,&local_98,local_94,local_34,local_de);
            }
            break;
          case 2:
            local_4a4 = (char *)FUN_004021a0();
            while (*local_4a4 != '\0') {
              FUN_004934b0(&local_4a4,&local_98,local_94,local_34,local_de);
            }
            break;
          case 3:
            local_4a8 = (char *)FUN_004021a0();
            while (*local_4a8 != '\0') {
              FUN_004934b0(&local_4a8,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f0) {
          if (DAT_0076ba30 == 0x3b5) {
            if (DAT_00780850 == 1) {
              local_4ac = (char *)FUN_004021a0();
              while (*local_4ac != '\0') {
                FUN_004934b0(&local_4ac,&local_98,local_94,local_34,local_de);
              }
            }
            else if (DAT_00780850 == 0) {
              local_4b0 = (char *)FUN_004021a0();
              while (*local_4b0 != '\0') {
                FUN_004934b0(&local_4b0,&local_98,local_94,local_34,local_de);
              }
            }
          }
        }
        else if (local_e4 == 0x3f1) {
          if (DAT_00762001 == '\0') {
            local_4b8 = (char *)FUN_004021a0();
            while (*local_4b8 != '\0') {
              FUN_004934b0(&local_4b8,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4b4 = (char *)FUN_004021a0();
            while (*local_4b4 != '\0') {
              FUN_004934b0(&local_4b4,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f2) {
          if (DAT_0077c8c6 == '\0') {
            local_4c0 = (char *)FUN_004021a0();
            while (*local_4c0 != '\0') {
              FUN_004934b0(&local_4c0,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4bc = (char *)FUN_004021a0();
            while (*local_4bc != '\0') {
              FUN_004934b0(&local_4bc,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f3) {
          if (DAT_00762007 == '\0') {
            local_4c8 = (char *)FUN_004021a0();
            while (*local_4c8 != '\0') {
              FUN_004934b0(&local_4c8,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4c4 = (char *)FUN_004021a0();
            while (*local_4c4 != '\0') {
              FUN_004934b0(&local_4c4,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f4) {
          if (DAT_00762be0 == '\0') {
            local_4d0 = (char *)FUN_004021a0();
            while (*local_4d0 != '\0') {
              FUN_004934b0(&local_4d0,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4cc = (char *)FUN_004021a0();
            while (*local_4cc != '\0') {
              FUN_004934b0(&local_4cc,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f5) {
          if (DAT_00762008 == '\0') {
            local_4d8 = (char *)FUN_004021a0();
            while (*local_4d8 != '\0') {
              FUN_004934b0(&local_4d8,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4d4 = (char *)FUN_004021a0();
            while (*local_4d4 != '\0') {
              FUN_004934b0(&local_4d4,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f6) {
          if (DAT_0076bb44 == '\0') {
            local_4e0 = (char *)FUN_004021a0();
            while (*local_4e0 != '\0') {
              FUN_004934b0(&local_4e0,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4dc = (char *)FUN_004021a0();
            while (*local_4dc != '\0') {
              FUN_004934b0(&local_4dc,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f7) {
          if (DAT_0077c8c7 == '\0') {
            local_4e8 = (char *)FUN_004021a0();
            while (*local_4e8 != '\0') {
              FUN_004934b0(&local_4e8,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4e4 = (char *)FUN_004021a0();
            while (*local_4e4 != '\0') {
              FUN_004934b0(&local_4e4,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f8) {
          if (DAT_0077c8c8 == '\0') {
            local_4f0 = (char *)FUN_004021a0();
            while (*local_4f0 != '\0') {
              FUN_004934b0(&local_4f0,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4ec = (char *)FUN_004021a0();
            while (*local_4ec != '\0') {
              FUN_004934b0(&local_4ec,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3f9) {
          if (DAT_0077c8c5 == '\0') {
            local_4f8 = (char *)FUN_004021a0();
            while (*local_4f8 != '\0') {
              FUN_004934b0(&local_4f8,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4f4 = (char *)FUN_004021a0();
            while (*local_4f4 != '\0') {
              FUN_004934b0(&local_4f4,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3fa) {
          if (DAT_007ab50e == '\0') {
            local_500 = (char *)FUN_004021a0();
            while (*local_500 != '\0') {
              FUN_004934b0(&local_500,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_4fc = (char *)FUN_004021a0();
            while (*local_4fc != '\0') {
              FUN_004934b0(&local_4fc,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3fb) {
          if (DAT_00766703 == '\0') {
            local_508 = (char *)FUN_004021a0();
            while (*local_508 != '\0') {
              FUN_004934b0(&local_508,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_504 = (char *)FUN_004021a0();
            while (*local_504 != '\0') {
              FUN_004934b0(&local_504,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3fc) {
          if (DAT_00762003 == '\0') {
            local_510 = (char *)FUN_004021a0();
            while (*local_510 != '\0') {
              FUN_004934b0(&local_510,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_50c = (char *)FUN_004021a0();
            while (*local_50c != '\0') {
              FUN_004934b0(&local_50c,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3fd) {
          if ((DAT_009dfec8 != 0) && (*(char *)(DAT_009dfec8 + 0xcd) != '\0')) {
            if (*(char *)(DAT_009dfec8 + 0xcd) == '\x02') {
              local_514 = (char *)FUN_004021a0();
              while (*local_514 != '\0') {
                FUN_004934b0(&local_514,&local_98,local_94,local_34,local_de);
              }
            }
            else if (*(char *)(DAT_009dfec8 + 0xcd) == '\x03') {
              local_518 = (char *)FUN_004021a0();
              while (*local_518 != '\0') {
                FUN_004934b0(&local_518,&local_98,local_94,local_34,local_de);
              }
            }
            else if (*(char *)(DAT_009dfec8 + 0xcd) == '\x04') {
              local_51c = (char *)FUN_004021a0();
              while (*local_51c != '\0') {
                FUN_004934b0(&local_51c,&local_98,local_94,local_34,local_de);
              }
            }
            else if (*(char *)(DAT_009dfec8 + 0xcd) == '\x05') {
              local_520 = (char *)FUN_004021a0();
              while (*local_520 != '\0') {
                FUN_004934b0(&local_520,&local_98,local_94,local_34,local_de);
              }
            }
            else if (*(char *)(DAT_009dfec8 + 0xcd) == '\x06') {
              local_524 = (char *)FUN_004021a0();
              while (*local_524 != '\0') {
                FUN_004934b0(&local_524,&local_98,local_94,local_34,local_de);
              }
            }
            else if (*(char *)(DAT_009dfec8 + 0xcd) == '\a') {
              local_528 = (char *)FUN_004021a0();
              while (*local_528 != '\0') {
                FUN_004934b0(&local_528,&local_98,local_94,local_34,local_de);
              }
            }
            else if (*(char *)(DAT_009dfec8 + 0xcd) == '\b') {
              local_52c = (char *)FUN_004021a0();
              while (*local_52c != '\0') {
                FUN_004934b0(&local_52c,&local_98,local_94,local_34,local_de);
              }
            }
            else if (*(char *)(DAT_009dfec8 + 0xcd) == '\t') {
              local_530 = (char *)FUN_004021a0();
              while (*local_530 != '\0') {
                FUN_004934b0(&local_530,&local_98,local_94,local_34,local_de);
              }
            }
            else if (*(char *)(DAT_009dfec8 + 0xcd) == '\n') {
              local_534 = (char *)FUN_004021a0();
              while (*local_534 != '\0') {
                FUN_004934b0(&local_534,&local_98,local_94,local_34,local_de);
              }
            }
          }
        }
        else if (local_e4 == 0x3fe) {
          if (DAT_00762006 == '\0') {
            local_53c = (char *)FUN_004021a0();
            while (*local_53c != '\0') {
              FUN_004934b0(&local_53c,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_538 = (char *)FUN_004021a0();
            while (*local_538 != '\0') {
              FUN_004934b0(&local_538,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x3ff) {
          if (DAT_007686c8 == '\0') {
            local_544 = (char *)FUN_004021a0();
            while (*local_544 != '\0') {
              FUN_004934b0(&local_544,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_540 = (char *)FUN_004021a0();
            while (*local_540 != '\0') {
              FUN_004934b0(&local_540,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x400) {
          if (DAT_007686c9 == '\0') {
            local_54c = (char *)FUN_004021a0();
            while (*local_54c != '\0') {
              FUN_004934b0(&local_54c,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_548 = (char *)FUN_004021a0();
            while (*local_548 != '\0') {
              FUN_004934b0(&local_548,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x401) {
          switch(DAT_007ab4e8) {
          case 0:
            local_550 = (char *)FUN_004021a0();
            while (*local_550 != '\0') {
              FUN_004934b0(&local_550,&local_98,local_94,local_34,local_de);
            }
            break;
          case 1:
            local_554 = (char *)FUN_004021a0();
            while (*local_554 != '\0') {
              FUN_004934b0(&local_554,&local_98,local_94,local_34,local_de);
            }
            break;
          case 2:
            local_558 = (char *)FUN_004021a0();
            while (*local_558 != '\0') {
              FUN_004934b0(&local_558,&local_98,local_94,local_34,local_de);
            }
            break;
          case 3:
            local_55c = (char *)FUN_004021a0();
            while (*local_55c != '\0') {
              FUN_004934b0(&local_55c,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x402) {
          if (DAT_007666f1 == '\0') {
            local_564 = (char *)FUN_004021a0();
            while (*local_564 != '\0') {
              FUN_004934b0(&local_564,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_560 = (char *)FUN_004021a0();
            while (*local_560 != '\0') {
              FUN_004934b0(&local_560,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x403) {
          if (DAT_007666f2 == '\0') {
            local_56c = (char *)FUN_004021a0();
            while (*local_56c != '\0') {
              FUN_004934b0(&local_56c,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_568 = (char *)FUN_004021a0();
            while (*local_568 != '\0') {
              FUN_004934b0(&local_568,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x404) {
          if (DAT_007ab4f2 == '\0') {
            local_574 = (char *)FUN_004021a0();
            while (*local_574 != '\0') {
              FUN_004934b0(&local_574,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_570 = (char *)FUN_004021a0();
            while (*local_570 != '\0') {
              FUN_004934b0(&local_570,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x405) {
          if (DAT_007ab4f4 == '\0') {
            local_57c = (char *)FUN_004021a0();
            while (*local_57c != '\0') {
              FUN_004934b0(&local_57c,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_578 = (char *)FUN_004021a0();
            while (*local_578 != '\0') {
              FUN_004934b0(&local_578,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x406) {
          if (DAT_007ab4f5 == '\0') {
            local_580 = (char *)FUN_004021a0();
            while (*local_580 != '\0') {
              FUN_004934b0(&local_580,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_584 = (char *)FUN_004021a0();
            while (*local_584 != '\0') {
              FUN_004934b0(&local_584,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x407) {
          if (DAT_007669c8 == 1) {
            local_588 = (char *)FUN_004021a0();
            while (*local_588 != '\0') {
              FUN_004934b0(&local_588,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_58c = (char *)FUN_004021a0();
            while (*local_58c != '\0') {
              FUN_004934b0(&local_58c,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x408) {
          if (DAT_009e2e4c == 0) {
            local_590 = (char *)FUN_004021a0();
            while (*local_590 != '\0') {
              FUN_004934b0(&local_590,&local_98,local_94,local_34,local_de);
            }
          }
          else if (DAT_009e2e4c == 1) {
            local_594 = (char *)FUN_004021a0();
            while (*local_594 != '\0') {
              FUN_004934b0(&local_594,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x409) {
          cVar1 = FUN_0040a260();
          if (cVar1 == '\0') {
            local_598 = (char *)FUN_004021a0();
            while (*local_598 != '\0') {
              FUN_004934b0(&local_598,&local_98,local_94,local_34,local_de);
            }
          }
          else if (cVar1 == '\x01') {
            local_59c = (char *)FUN_004021a0();
            while (*local_59c != '\0') {
              FUN_004934b0(&local_59c,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x40a) {
          local_5a0 = FUN_005f9a70();
          if (local_5a0 == 0) {
            local_5ac = (char *)FUN_004021a0();
            while (*local_5ac != '\0') {
              FUN_004934b0(&local_5ac,&local_98,local_94,local_34,local_de);
            }
          }
          else if (local_5a0 == 1) {
            local_5a4 = (char *)FUN_004021a0();
            while (*local_5a4 != '\0') {
              FUN_004934b0(&local_5a4,&local_98,local_94,local_34,local_de);
            }
          }
          else if (local_5a0 == 2) {
            local_5a8 = (char *)FUN_004021a0();
            while (*local_5a8 != '\0') {
              FUN_004934b0(&local_5a8,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x40b) {
          local_5b0 = FUN_005f9ab0();
          local_5b8 = _itoa(local_5b0,local_5b4,10);
          while (*local_5b8 != '\0') {
            FUN_004934b0(&local_5b8,&local_98,local_94,local_34,local_de);
          }
        }
        else if (local_e4 == 0x40c) {
          fVar9 = (float10)FUN_005f9b00();
          local_5cc = (float)fVar9;
          local_5c8[0] = '\0';
          local_5c8[1] = '\0';
          local_5c8[2] = '\0';
          local_5c8[3] = '\0';
          local_5c8[4] = '\0';
          local_5c8[5] = '\0';
          local_5c8[6] = '\0';
          local_5c8[7] = '\0';
          local_5c8[8] = '\0';
          local_5c8[9] = '\0';
          local_5c8[10] = '\0';
          local_5c8[0xb] = '\0';
          local_5c8[0xc] = '\0';
          local_5c8[0xd] = '\0';
          local_5c8[0xe] = '\0';
          local_5c8[0xf] = 0;
          sprintf(local_5c8,&DAT_00714540);
          local_5d0 = local_5c8;
          while (*local_5d0 != '\0') {
            FUN_004934b0(&local_5d0,&local_98,local_94,local_34,local_de);
          }
        }
        else if (local_e4 == 0x40d) {
          if (DAT_0077c8ca == '\0') {
            local_5d4 = (char *)FUN_004021a0();
            while (*local_5d4 != '\0') {
              FUN_004934b0(&local_5d4,&local_98,local_94,local_34,local_de);
            }
          }
          else if (DAT_0077c8ca == '\x01') {
            local_5d8 = (char *)FUN_004021a0();
            while (*local_5d8 != '\0') {
              FUN_004934b0(&local_5d8,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (local_e4 == 0x40e) {
          if (DAT_00762018 == '\0') {
            local_5e0 = (char *)FUN_004021a0();
            while (*local_5e0 != '\0') {
              FUN_004934b0(&local_5e0,&local_98,local_94,local_34,local_de);
            }
          }
          else {
            local_5dc = (char *)FUN_004021a0();
            while (*local_5dc != '\0') {
              FUN_004934b0(&local_5dc,&local_98,local_94,local_34,local_de);
            }
          }
        }
        else if (((int)local_e4 < 0x7d1) || (0x7e4 < (int)local_e4)) {
          if (local_e4 == 0x7ea) {
            if (DAT_007686ee == '\0') {
              local_5f4 = (char *)FUN_004021a0();
              while (*local_5f4 != '\0') {
                FUN_004934b0(&local_5f4,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_5f0 = (char *)FUN_004021a0();
              while (*local_5f0 != '\0') {
                FUN_004934b0(&local_5f0,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7eb) {
            if (DAT_007686ef == '\0') {
              local_5fc = (char *)FUN_004021a0();
              while (*local_5fc != '\0') {
                FUN_004934b0(&local_5fc,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_5f8 = (char *)FUN_004021a0();
              while (*local_5f8 != '\0') {
                FUN_004934b0(&local_5f8,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7ec) {
            switch(*(undefined4 *)(DAT_009e2dfc + 0x1ec)) {
            case 0:
              local_600 = (char *)FUN_004021a0();
              while (*local_600 != '\0') {
                FUN_004934b0(&local_600,&local_98,local_94,local_34,local_de);
              }
              break;
            case 1:
              local_604 = (char *)FUN_004021a0();
              while (*local_604 != '\0') {
                FUN_004934b0(&local_604,&local_98,local_94,local_34,local_de);
              }
              break;
            case 2:
              local_608 = (char *)FUN_004021a0();
              while (*local_608 != '\0') {
                FUN_004934b0(&local_608,&local_98,local_94,local_34,local_de);
              }
              break;
            case 3:
              local_60c = (char *)FUN_004021a0();
              while (*local_60c != '\0') {
                FUN_004934b0(&local_60c,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7f5) {
            if (DAT_007686f2 == '\0') {
              local_614 = (char *)FUN_004021a0();
              while (*local_614 != '\0') {
                FUN_004934b0(&local_614,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_610 = (char *)FUN_004021a0();
              while (*local_610 != '\0') {
                FUN_004934b0(&local_610,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7f6) {
            if (DAT_007ab549 == '\0') {
              local_61c = (char *)FUN_004021a0();
              while (*local_61c != '\0') {
                FUN_004934b0(&local_61c,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_618 = (char *)FUN_004021a0();
              while (*local_618 != '\0') {
                FUN_004934b0(&local_618,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7f7) {
            if (*(char *)(DAT_009e2de8 + 0x60) == '\0') {
              local_624 = (char *)FUN_004021a0();
              while (*local_624 != '\0') {
                FUN_004934b0(&local_624,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_620 = (char *)FUN_004021a0();
              while (*local_620 != '\0') {
                FUN_004934b0(&local_620,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7f8) {
            if (DAT_00768d48 == '\0') {
              local_62c = (char *)FUN_004021a0();
              while (*local_62c != '\0') {
                FUN_004934b0(&local_62c,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_628 = (char *)FUN_004021a0();
              while (*local_628 != '\0') {
                FUN_004934b0(&local_628,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7f9) {
            if (DAT_00762bb4 == '\0') {
              local_634 = (char *)FUN_004021a0();
              while (*local_634 != '\0') {
                FUN_004934b0(&local_634,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_630 = (char *)FUN_004021a0();
              while (*local_630 != '\0') {
                FUN_004934b0(&local_630,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7fb) {
            if (DAT_007abb50 == '\0') {
              local_63c = (char *)FUN_004021a0();
              while (*local_63c != '\0') {
                FUN_004934b0(&local_63c,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_638 = (char *)FUN_004021a0();
              while (*local_638 != '\0') {
                FUN_004934b0(&local_638,&local_98,local_94,local_34,local_de);
              }
            }
          }
          else if (local_e4 == 0x7fc) {
            iVar7 = FUN_00402830();
            if (*(char *)(iVar7 + 0x293) == '\0') {
              local_644 = (char *)FUN_004021a0();
              while (*local_644 != '\0') {
                FUN_004934b0(&local_644,&local_98,local_94,local_34,local_de);
              }
            }
            else {
              local_640 = (char *)FUN_004021a0();
              while (*local_640 != '\0') {
                FUN_004934b0(&local_640,&local_98,local_94,local_34,local_de);
              }
            }
          }
        }
        else {
          local_5e4 = 0;
          switch(local_e4) {
          case 0x7d1:
            local_5e4 = (int)DAT_009e2e00;
            break;
          case 0x7d2:
            local_5e4 = (int)DAT_009e2e01;
            break;
          case 0x7d3:
            local_5e4 = (int)DAT_009e2e02;
            break;
          case 0x7d4:
            local_5e4 = (int)DAT_009e2e03;
            break;
          case 0x7d5:
            local_5e4 = (int)DAT_009e2e04;
            break;
          case 0x7d6:
            local_5e4 = (int)DAT_009e2e05;
            break;
          case 0x7d7:
            local_5e4 = (int)_DAT_009e2e06;
            break;
          case 0x7d8:
            local_5e4 = (int)DAT_009e2e08;
            break;
          case 0x7d9:
            local_5e4 = (int)DAT_009e2e09;
            break;
          case 0x7da:
            local_5e4 = (int)DAT_009e2e0a;
            break;
          case 0x7db:
            local_5e4 = (int)DAT_009e2e0b;
            break;
          case 0x7dc:
            local_5e4 = (int)DAT_009e2e0c;
            break;
          case 0x7dd:
            local_5e4 = (int)DAT_009e2e0d;
            break;
          case 0x7de:
            local_5e4 = (int)DAT_009e2e0e;
            break;
          case 0x7df:
            local_5e4 = (int)DAT_009e2e0f;
            break;
          case 0x7e0:
            local_5e4 = (int)DAT_009e2e10;
          }
          local_5ec = _itoa(local_5e4,local_5e8,10);
          while (*local_5ec != '\0') {
            FUN_004934b0(&local_5ec,&local_98,local_94,local_34,local_de);
          }
          local_dd = local_5e4 == 0;
        }
      }
      else {
        local_360 = -1;
        if (((int)local_e4 < 0x7e5) || (0x7e7 < (int)local_e4)) {
          cVar1 = local_dd;
          if (local_e4 == 0x7ee) {
            if (DAT_007ab53d == '\0') {
              if (DAT_007ab53b == '\0') {
                local_360 = 0x5c4;
              }
              else {
                local_360 = 0x5c3;
              }
            }
            else {
              local_360 = 0xbdb;
            }
            local_dd = '\0';
            cVar1 = local_dd;
          }
        }
        else {
          iVar7 = FUN_00498770();
          cVar1 = iVar7 <= (int)(local_e4 - 0x7e5);
          if (!(bool)cVar1) {
            local_360 = FUN_004987f0();
          }
        }
        local_dd = cVar1;
        if ((local_dd == '\0') && (-1 < local_360)) {
          CProperty::FreeValue(local_14);
          if ((local_360 < 0x1754) && (iVar7 = FUN_0041c3b0(), iVar7 != 0)) {
            *(int *)(local_14 + 0x20) = local_360;
          }
          else {
            *(undefined4 *)(local_14 + 0x20) = 0xffffffff;
          }
          if (*(int *)(local_14 + 0x20) != -1) {
            FUN_0041c3b0();
            uVar5 = FUN_00424970();
            *(undefined4 *)(local_14 + 0x3c) = uVar5;
            FUN_0041c3b0();
            uVar5 = FUN_004249a0();
            *(undefined4 *)(local_14 + 0x40) = uVar5;
          }
          FUN_004948f0();
          pvVar4 = operator_new(0xc);
          local_8._0_1_ = 0xb;
          if (pvVar4 == (void *)0x0) {
            local_2910 = 0;
          }
          else {
            local_2910 = FUN_00492d00(*(undefined4 *)(param_1 + 0x2c),local_14);
          }
          local_8._0_1_ = 3;
          puVar8 = (undefined4 *)FUN_00499330();
          *puVar8 = local_2910;
          FUN_004937b0();
          FUN_00493800(&local_98,local_94,0);
          FUN_0048b9c0(*(int *)(param_1 + 0x2c) + -1,*(undefined4 *)(param_1 + 0x2c),local_34,
                       &local_de);
        }
        else if (local_14 != (CProperty *)0x0) {
          if (local_14 != (CProperty *)0x0) {
            (*(code *)**(undefined4 **)local_14)();
          }
          local_14 = (CProperty *)0x0;
        }
      }
      break;
    case 0xe:
      local_130 = FUN_0059b260();
      if ((local_130 != 0) && (*(int *)(local_130 + 0x60) != 0)) {
        local_134 = *(char **)(local_130 + 0x60);
        while (*local_134 != '\0') {
          FUN_004934b0(&local_134,&local_98,local_94,local_34,local_de);
        }
      }
      break;
    case 0xf:
      if ((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0x60) != 0)) {
        local_138 = *(char **)(DAT_009dfec8 + 0x60);
        while (*local_138 != '\0') {
          FUN_004934b0(&local_138,&local_98,local_94,local_34,local_de);
        }
      }
      break;
    case 0x10:
      local_13c = FUN_0057e820();
      sprintf(local_240,s__02d__02d_00714518);
      local_244 = local_240;
      while (*local_244 != '\0') {
        FUN_004934b0(&local_244,&local_98,local_94,local_34,local_de);
      }
      break;
    case 0x11:
      local_248 = (tm *)FUN_0057e820();
      if (DAT_0076ba30 == 0x4e4) {
        strftime(local_348,0xfe,s__b__d_00714524,local_248);
      }
      else {
        FUN_004021a0();
        uVar5 = FUN_004021a0(0x2fa);
        sprintf(local_348,s__2d_s__2d_s_0071452c,local_248->tm_mon + 1,uVar5);
      }
      local_34c = local_348;
      while (*local_34c != '\0') {
        FUN_004934b0(&local_34c,&local_98,local_94,local_34,local_de);
      }
      break;
    case 0x12:
      if (local_35 == '\x01') {
        local_a0 = *(undefined4 *)(param_1 + 0x28);
        local_74 = *(undefined4 *)(param_1 + 0x2c);
        local_35 = '\0';
      }
      else {
        if (local_dd == '\x01') {
          *(undefined4 *)(param_1 + 0x28) = local_a0;
          *(undefined4 *)(param_1 + 0x2c) = local_74;
        }
        local_35 = '\x01';
      }
      break;
    case 0x13:
      while (local_f8 = FUN_0048d920(&local_18,&local_f9,0), local_f8 != 0x27) {
        if (((local_f8 == 0x1a) && (cVar1 = FUN_00493160(), cVar1 != '\0')) &&
           (*(int *)(param_1 + 0x24) != 0)) {
          FUN_00659400(local_e8,1);
        }
      }
    }
    local_18 = local_f4 + local_6c;
  } while( true );
}



