/* ===== 450150  FUN_00450150  size=84 ===== */

void FUN_00450150(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9549;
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



/* ===== 4501d0  FUN_004501d0  size=182 ===== */

undefined4 * __fastcall FUN_004501d0(undefined4 *param_1)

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
  puStack_c = &LAB_006e9589;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00453bc0(&stack0x00000004);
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



/* ===== 450290  FUN_00450290  size=16 ===== */

undefined4 __fastcall FUN_00450290(undefined4 param_1)

{
  return param_1;
}



/* ===== 4502a0  FUN_004502a0  size=25 ===== */

void FUN_004502a0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4502c0  FUN_004502c0  size=27 ===== */

void __thiscall FUN_004502c0(undefined4 param_1,undefined4 param_2)

{
  FUN_00453bd0(param_2,0,param_1);
  return;
}



/* ===== 4502e0  FUN_004502e0  size=11 ===== */

int FUN_004502e0(int param_1)

{
  return param_1 + 0x2c;
}



/* ===== 4502f0  FUN_004502f0  size=11 ===== */

int FUN_004502f0(int param_1)

{
  return param_1 + 4;
}



/* ===== 450300  FUN_00450300  size=11 ===== */

int FUN_00450300(int param_1)

{
  return param_1 + 0xc;
}



/* ===== 450310  FUN_00450310  size=22 ===== */

void __fastcall FUN_00450310(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 450330  FUN_00450330  size=173 ===== */

undefined4 FUN_00450330(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar2 = FUN_0044c710(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_0044e590(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0044e450(local_14);
    cVar1 = FUN_0044e590(uVar2);
    if (cVar1 != '\0') {
      FUN_0044c740(uVar4);
      FUN_0044c710(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_004503e0(&stack0x00000010), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_004523a0(local_1c,0);
    FUN_00451810(local_24,*puVar3,puVar3[1]);
  }
  FUN_004517e0(param_1,param_2,param_3);
  return param_1;
}



/* ===== 4503e0  FUN_004503e0  size=35 ===== */

bool FUN_004503e0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0044e590(param_1);
  return cVar1 == '\0';
}



/* ===== 450410  FUN_00450410  size=101 ===== */

void __fastcall FUN_00450410(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_00452160();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  puVar2 = (undefined1 *)FUN_0044dd60(*(undefined4 *)(param_1 + 0x18));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_0044e360();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_0044e320();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_0044e340();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 450480  FUN_00450480  size=304 ===== */

void FUN_00450480(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0044dda0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_0044dd90(uVar1);
  puVar3 = (undefined4 *)FUN_0044dda0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_0044dd90(uVar1);
  pcVar4 = (char *)FUN_0044dd60(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_0044dd90(uVar1);
    piVar5 = (int *)FUN_004502f0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_004502f0(param_1);
  puVar3 = (undefined4 *)FUN_004502f0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_0044e360();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_0044e360();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_004502f0(param_1);
    piVar5 = (int *)FUN_0044dd90(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_004502f0(param_1);
      puVar2 = (undefined4 *)FUN_0044dd90(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_004502f0(param_1);
      puVar2 = (undefined4 *)FUN_0044dda0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_0044dd90(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_004502f0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 4505b0  FUN_004505b0  size=304 ===== */

void FUN_004505b0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0044dd90(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_0044dda0(uVar1);
  puVar3 = (undefined4 *)FUN_0044dd90(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_0044dda0(uVar1);
  pcVar4 = (char *)FUN_0044dd60(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_0044dda0(uVar1);
    piVar5 = (int *)FUN_004502f0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_004502f0(param_1);
  puVar3 = (undefined4 *)FUN_004502f0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_0044e360();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_0044e360();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_004502f0(param_1);
    piVar5 = (int *)FUN_0044dda0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_004502f0(param_1);
      puVar2 = (undefined4 *)FUN_0044dda0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_004502f0(param_1);
      puVar2 = (undefined4 *)FUN_0044dd90(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_0044dda0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_004502f0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 4506e0  FUN_004506e0  size=180 ===== */

undefined4
FUN_004506e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e95c1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_00452380(1);
  local_8 = 0;
  iVar2 = FUN_00434860(0x30,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_00452a30(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 4507c0  FUN_004507c0  size=116 ===== */

undefined4 FUN_004507c0(undefined4 param_1)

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
  puStack_c = &LAB_006e95e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00450840(&stack0x00000008);
  FUN_004522d0(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_00450840();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 450840  FUN_00450840  size=16 ===== */

undefined4 __fastcall FUN_00450840(undefined4 param_1)

{
  return param_1;
}



/* ===== 450850  FUN_00450850  size=25 ===== */

void FUN_00450850(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 450870  FUN_00450870  size=25 ===== */

void __thiscall FUN_00450870(undefined4 param_1,undefined4 param_2)

{
  FUN_00453c20(param_2,param_1);
  return;
}



/* ===== 450890  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00453c30(param_1,this);
  return;
}



/* ===== 4508b0  FUN_004508b0  size=61 ===== */

int __thiscall FUN_004508b0(int param_1,undefined4 param_2,int param_3)

{
  FUN_00451490();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 4508f0  FUN_004508f0  size=22 ===== */

undefined4 __fastcall FUN_004508f0(undefined4 param_1)

{
  FUN_004523e0();
  return param_1;
}



/* ===== 450910  FUN_00450910  size=32 ===== */

undefined4 __thiscall
FUN_00450910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 450930  FUN_00450930  size=22 ===== */

void __fastcall FUN_00450930(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 450950  FUN_00450950  size=36 ===== */

void __thiscall FUN_00450950(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453c40(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 450980  FUN_00450980  size=820 ===== */

void __thiscall
FUN_00450980(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_80;
  uint local_70;
  undefined1 local_68 [32];
  int local_48;
  undefined1 local_44 [32];
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9620;
  local_10 = *unaff_FS_OFFSET;
  uStack_80 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_80;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0044e600();
  if (param_4 != 0) {
    iVar1 = FUN_00450930();
    iVar2 = FUN_0044c8e0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00450d60();
    }
    else {
      iVar1 = FUN_0044c8e0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00450930();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_70 = 0;
        }
        else {
          local_70 = (local_18 >> 1) + local_18;
        }
        local_18 = local_70;
        iVar1 = FUN_0044c8e0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0044c8e0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00450ed0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 5;
        local_24 = 0;
        local_8 = 0;
        FUN_0044e8b0(local_1c * 0x20 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x20 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0044c8e0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00450950(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00450eb0(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x20 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x20 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 5) < param_4) {
        FUN_004514b0(param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x20 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0044e8b0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 5),local_44);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x20 + *(int *)(param_1 + 0x10);
        FUN_00453cb0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x20,local_44);
        local_8 = 0xffffffff;
        FUN_0044ba00();
      }
      else {
        FUN_004514b0(param_5);
        local_8 = 5;
        local_48 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_48 + param_4 * -0x20,local_48,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00453ce0(param_3,local_48 + param_4 * -0x20,local_48);
        FUN_00453cb0(param_3,param_4 * 0x20 + param_3,local_68);
        local_8 = 0xffffffff;
        FUN_0044ba00();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 450d60  FUN_00450d60  size=84 ===== */

void FUN_00450d60(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9649;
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



/* ===== 450de0  FUN_00450de0  size=182 ===== */

undefined4 * __fastcall FUN_00450de0(undefined4 *param_1)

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
  puStack_c = &LAB_006e9689;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00453d50(&stack0x00000004);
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



/* ===== 450ea0  FUN_00450ea0  size=16 ===== */

undefined4 __fastcall FUN_00450ea0(undefined4 param_1)

{
  return param_1;
}



/* ===== 450eb0  FUN_00450eb0  size=25 ===== */

void FUN_00450eb0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 450ed0  FUN_00450ed0  size=27 ===== */

void __thiscall FUN_00450ed0(undefined4 param_1,undefined4 param_2)

{
  FUN_00453d60(param_2,0,param_1);
  return;
}



/* ===== 450ef0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00452640(param_2,param_3);
  return param_1;
}



/* ===== 450f10  FUN_00450f10  size=57 ===== */

undefined4 * FUN_00450f10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00452620(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 450f50  FUN_00450f50  size=77 ===== */

int __thiscall FUN_00450f50(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x14;
}



/* ===== 450fa0  FUN_00450fa0  size=35 ===== */

bool FUN_00450fa0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004526a0(param_1);
  return cVar1 == '\0';
}



/* ===== 450fd0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00452710(param_2,param_3);
  return param_1;
}



/* ===== 450ff0  FUN_00450ff0  size=57 ===== */

undefined4 * FUN_00450ff0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004526f0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 451030  FUN_00451030  size=77 ===== */

int __thiscall FUN_00451030(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0xc;
}



/* ===== 451080  FUN_00451080  size=35 ===== */

bool FUN_00451080(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00452770(param_1);
  return cVar1 == '\0';
}



/* ===== 4510b0  _Vector_iterator<>  size=32 ===== */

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
  FUN_004527e0(param_2,param_3);
  return param_1;
}



/* ===== 4510d0  FUN_004510d0  size=57 ===== */

undefined4 * FUN_004510d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004527c0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 451110  FUN_00451110  size=77 ===== */

int __thiscall FUN_00451110(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x3c;
}



/* ===== 451160  FUN_00451160  size=35 ===== */

bool FUN_00451160(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00452840(param_1);
  return cVar1 == '\0';
}



/* ===== 451190  _Vector_iterator<>  size=32 ===== */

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
  FUN_004528b0(param_2,param_3);
  return param_1;
}



/* ===== 4511b0  FUN_004511b0  size=57 ===== */

undefined4 * FUN_004511b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00452890(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4511f0  FUN_004511f0  size=77 ===== */

int __thiscall FUN_004511f0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x38;
}



/* ===== 451240  FUN_00451240  size=35 ===== */

bool FUN_00451240(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00452910(param_1);
  return cVar1 == '\0';
}



/* ===== 451270  _Vector_iterator<>  size=32 ===== */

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
  FUN_00452980(param_2,param_3);
  return param_1;
}



/* ===== 451290  FUN_00451290  size=57 ===== */

undefined4 * FUN_00451290(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00452960(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4512d0  FUN_004512d0  size=72 ===== */

int __thiscall FUN_004512d0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 5;
}



/* ===== 451320  FUN_00451320  size=35 ===== */

bool FUN_00451320(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004529e0(param_1);
  return cVar1 == '\0';
}



/* ===== 451350  FUN_00451350  size=166 ===== */

undefined4 * __thiscall FUN_00451350(undefined4 *param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e96bb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  FUN_00451660(param_2 + 7);
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 451400  FUN_00451400  size=130 ===== */

int __thiscall FUN_00451400(int param_1,int param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e96f3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00451540(param_2);
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  FUN_0044bd30(param_2 + 0x20);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 451490  FUN_00451490  size=22 ===== */

undefined4 __fastcall FUN_00451490(undefined4 param_1)

{
  FUN_00451520();
  return param_1;
}



/* ===== 4514b0  FUN_004514b0  size=112 ===== */

undefined4 * __thiscall FUN_004514b0(undefined4 *param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e971b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  FUN_0044bd30(param_2 + 1);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 451520  FUN_00451520  size=22 ===== */

undefined4 __fastcall FUN_00451520(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 451540  FUN_00451540  size=206 ===== */

int __thiscall FUN_00451540(int param_1,int param_2)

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
  puStack_c = &LAB_006e9748;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_0044ef70(param_2 + 8);
  FUN_0044cfe0();
  local_8 = 0;
  iStack_40 = 0x451598;
  iStack_40 = FUN_0044bc00();
  cVar1 = FUN_0044cea0();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_00452ca0(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_00452c70(local_28);
    uVar3 = FUN_00453db0(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 451630  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0045164e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0xccccccc;
}



/* ===== 451660  FUN_00451660  size=206 ===== */

int __thiscall FUN_00451660(int param_1,int param_2)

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
  puStack_c = &LAB_006e9778;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_0044f560(param_2 + 8);
  FUN_0044d4c0();
  local_8 = 0;
  iStack_40 = 0x4516b8;
  iStack_40 = FUN_0044bf50();
  cVar1 = FUN_0044d380();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_00452d00(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_00452cd0(local_28);
    uVar3 = FUN_00453de0(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 451750  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0045176e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x15555555;
}



/* ===== 451780  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0045179e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x4444444;
}



/* ===== 4517b0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004517ce) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x4924924;
}



/* ===== 4517e0  FUN_004517e0  size=47 ===== */

undefined4 * __thiscall
FUN_004517e0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)_Vector_iterator<>(param_4,param_1);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 451810  FUN_00451810  size=1988 ===== */

undefined4 __thiscall
FUN_00451810(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  puStack_c = &LAB_006e97a9;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_0044e5e0(uVar2);
  pcVar4 = (char *)FUN_0044dd60(uVar3);
  if (*pcVar4 != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_64,s_invalid_map_set<T>_iterator_00712240);
    local_8 = 0;
    FID_conflict_bad_exception(local_64);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_0073e4a0);
  }
  local_14 = FUN_0044e5e0(uVar2);
  FUN_00452140();
  local_1c = local_14;
  puVar5 = (undefined4 *)FUN_0044dd90(local_14);
  pcVar4 = (char *)FUN_0044dd60(*puVar5);
  if (*pcVar4 == '\0') {
    puVar5 = (undefined4 *)FUN_0044dda0(local_1c);
    pcVar4 = (char *)FUN_0044dd60(*puVar5);
    if (*pcVar4 == '\0') {
      local_1c = FUN_0044e5e0();
      piVar6 = (int *)FUN_0044dda0(local_1c);
      local_18 = *piVar6;
    }
    else {
      piVar6 = (int *)FUN_0044dd90(local_1c);
      local_18 = *piVar6;
    }
  }
  else {
    piVar6 = (int *)FUN_0044dda0(local_1c);
    local_18 = *piVar6;
  }
  if (local_1c == local_14) {
    piVar6 = (int *)FUN_004502f0(local_14);
    local_20 = *piVar6;
    pcVar4 = (char *)FUN_0044dd60(local_18);
    if (*pcVar4 == '\0') {
      piVar6 = (int *)FUN_004502f0(local_18);
      *piVar6 = local_20;
    }
    piVar6 = (int *)FUN_0044e360();
    if (*piVar6 == local_14) {
      piVar6 = (int *)FUN_0044e360();
      *piVar6 = local_18;
    }
    else {
      piVar6 = (int *)FUN_0044dd90(local_20);
      if (*piVar6 == local_14) {
        piVar6 = (int *)FUN_0044dd90(local_20);
        *piVar6 = local_18;
      }
      else {
        piVar6 = (int *)FUN_0044dda0(local_20);
        *piVar6 = local_18;
      }
    }
    piVar6 = (int *)FUN_0044e320();
    if (*piVar6 == local_14) {
      pcVar4 = (char *)FUN_0044dd60(local_18);
      if (*pcVar4 == '\0') {
        local_6c = FUN_00452d70(local_18);
      }
      else {
        local_6c = local_20;
      }
      piVar6 = (int *)FUN_0044e320();
      *piVar6 = local_6c;
    }
    piVar6 = (int *)FUN_0044e340();
    if (*piVar6 == local_14) {
      pcVar4 = (char *)FUN_0044dd60(local_18);
      if (*pcVar4 == '\0') {
        local_70 = FUN_00452d30(local_18);
      }
      else {
        local_70 = local_20;
      }
      piVar6 = (int *)FUN_0044e340();
      *piVar6 = local_70;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_0044dd90(local_14);
    piVar6 = (int *)FUN_004502f0(*puVar5);
    *piVar6 = local_1c;
    puVar5 = (undefined4 *)FUN_0044dd90(local_14);
    puVar7 = (undefined4 *)FUN_0044dd90(local_1c);
    *puVar7 = *puVar5;
    piVar6 = (int *)FUN_0044dda0(local_14);
    if (local_1c == *piVar6) {
      local_20 = local_1c;
    }
    else {
      piVar6 = (int *)FUN_004502f0(local_1c);
      local_20 = *piVar6;
      pcVar4 = (char *)FUN_0044dd60(local_18);
      if (*pcVar4 == '\0') {
        piVar6 = (int *)FUN_004502f0(local_18);
        *piVar6 = local_20;
      }
      piVar6 = (int *)FUN_0044dd90(local_20);
      *piVar6 = local_18;
      puVar5 = (undefined4 *)FUN_0044dda0(local_14);
      puVar7 = (undefined4 *)FUN_0044dda0(local_1c);
      *puVar7 = *puVar5;
      puVar5 = (undefined4 *)FUN_0044dda0(local_14);
      piVar6 = (int *)FUN_004502f0(*puVar5);
      *piVar6 = local_1c;
    }
    piVar6 = (int *)FUN_0044e360();
    if (*piVar6 == local_14) {
      piVar6 = (int *)FUN_0044e360();
      *piVar6 = local_1c;
    }
    else {
      puVar5 = (undefined4 *)FUN_004502f0(local_14);
      piVar6 = (int *)FUN_0044dd90(*puVar5);
      if (*piVar6 == local_14) {
        puVar5 = (undefined4 *)FUN_004502f0(local_14);
        piVar6 = (int *)FUN_0044dd90(*puVar5);
        *piVar6 = local_1c;
      }
      else {
        puVar5 = (undefined4 *)FUN_004502f0(local_14);
        piVar6 = (int *)FUN_0044dda0(*puVar5);
        *piVar6 = local_1c;
      }
    }
    puVar5 = (undefined4 *)FUN_004502f0(local_14);
    puVar7 = (undefined4 *)FUN_004502f0(local_1c);
    *puVar7 = *puVar5;
    uVar3 = FUN_004502e0(local_14);
    uVar3 = FUN_004502e0(local_1c,uVar3);
    FUN_00453e10(uVar3);
  }
  pcVar4 = (char *)FUN_004502e0(local_14);
  if (*pcVar4 != '\x01') {
LAB_00451f83:
    FUN_00450870(local_14);
    FUN_00450850(local_14,1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    FUN_004517e0(param_2,param_3,param_4);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
LAB_00451c07:
  piVar6 = (int *)FUN_0044e360();
  if ((local_18 == *piVar6) || (pcVar4 = (char *)FUN_004502e0(local_18), *pcVar4 != '\x01'))
  goto LAB_00451f74;
  piVar6 = (int *)FUN_0044dd90(local_20);
  if (local_18 == *piVar6) {
    piVar6 = (int *)FUN_0044dda0(local_20);
    local_1c = *piVar6;
    pcVar4 = (char *)FUN_004502e0(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_004502e0(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_004502e0(local_20);
      *puVar8 = 0;
      FUN_00450480(local_20);
      piVar6 = (int *)FUN_0044dda0(local_20);
      local_1c = *piVar6;
    }
    pcVar4 = (char *)FUN_0044dd60(local_1c);
    iVar1 = local_20;
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_0044dd90(local_1c);
      pcVar4 = (char *)FUN_004502e0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_0044dda0(local_1c);
        pcVar4 = (char *)FUN_004502e0(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_004502e0(local_1c);
          *puVar8 = 0;
          iVar1 = local_20;
          goto LAB_00451bf6;
        }
      }
      puVar5 = (undefined4 *)FUN_0044dda0(local_1c);
      pcVar4 = (char *)FUN_004502e0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_0044dd90(local_1c);
        puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_004502e0(local_1c);
        *puVar8 = 0;
        FUN_004505b0(local_1c);
        piVar6 = (int *)FUN_0044dda0(local_20);
        local_1c = *piVar6;
      }
      puVar8 = (undefined1 *)FUN_004502e0(local_20);
      puVar9 = (undefined1 *)FUN_004502e0(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_004502e0(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_0044dda0(local_1c);
      puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
      *puVar8 = 1;
      FUN_00450480(local_20);
LAB_00451f74:
      puVar8 = (undefined1 *)FUN_004502e0(local_18);
      *puVar8 = 1;
      goto LAB_00451f83;
    }
  }
  else {
    piVar6 = (int *)FUN_0044dd90(local_20);
    local_1c = *piVar6;
    pcVar4 = (char *)FUN_004502e0(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_004502e0(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_004502e0(local_20);
      *puVar8 = 0;
      FUN_004505b0(local_20);
      piVar6 = (int *)FUN_0044dd90(local_20);
      local_1c = *piVar6;
    }
    pcVar4 = (char *)FUN_0044dd60(local_1c);
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_0044dda0(local_1c);
      pcVar4 = (char *)FUN_004502e0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_0044dd90(local_1c);
        pcVar4 = (char *)FUN_004502e0(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_004502e0(local_1c);
          *puVar8 = 0;
          local_18 = local_20;
          iVar1 = local_18;
          goto LAB_00451bf6;
        }
      }
      puVar5 = (undefined4 *)FUN_0044dd90(local_1c);
      pcVar4 = (char *)FUN_004502e0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_0044dda0(local_1c);
        puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_004502e0(local_1c);
        *puVar8 = 0;
        FUN_00450480(local_1c);
        piVar6 = (int *)FUN_0044dd90(local_20);
        local_1c = *piVar6;
      }
      puVar8 = (undefined1 *)FUN_004502e0(local_20);
      puVar9 = (undefined1 *)FUN_004502e0(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_004502e0(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_0044dd90(local_1c);
      puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
      *puVar8 = 1;
      FUN_004505b0(local_20);
      goto LAB_00451f74;
    }
    iVar1 = local_20;
  }
LAB_00451bf6:
  local_18 = iVar1;
  local_20 = local_18;
  piVar6 = (int *)FUN_004502f0(local_18);
  local_20 = *piVar6;
  goto LAB_00451c07;
}



/* ===== 451ff0  FID_conflict:bad_exception  size=93 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::bad_alloc::bad_alloc(class std::bad_alloc const &)
    public: __thiscall std::bad_exception::bad_exception(class std::bad_exception const &)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined4 * __thiscall FID_conflict_bad_exception(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e97d8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00433fe0(param_2);
  *param_1 = &PTR_FUN_00712260;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 452050  FUN_00452050  size=84 ===== */

void __fastcall FUN_00452050(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9808;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00712260;
  local_8 = 0xffffffff;
  FUN_00434050(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4520b0  FUN_004520b0  size=44 ===== */

void * __thiscall FUN_004520b0(void *param_1,uint param_2)

{
  FUN_00452050();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4520e0  FID_conflict:bad_exception  size=93 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::bad_alloc::bad_alloc(class std::bad_alloc const &)
    public: __thiscall std::bad_exception::bad_exception(class std::bad_exception const &)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined4 * __thiscall FID_conflict_bad_exception(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9838;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004341a0(param_2);
  *param_1 = &PTR_FUN_00712260;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 452140  FUN_00452140  size=22 ===== */

undefined4 __fastcall FUN_00452140(undefined4 param_1)

{
  FUN_00452510();
  return param_1;
}



/* ===== 452160  FUN_00452160  size=260 ===== */

undefined4 FUN_00452160(void)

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
  puStack_c = &LAB_006e9860;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_00452380(1);
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  puVar3 = &local_20;
  uVar1 = FUN_0044dd90(local_1c,puVar3);
  FUN_00452e30(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_24 = 0;
  puVar3 = &local_24;
  uVar1 = FUN_004502f0(local_1c,puVar3);
  FUN_00452e30(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_28 = 0;
  puVar3 = &local_28;
  uVar1 = FUN_0044dda0(local_1c,puVar3);
  FUN_00452e30(uVar1,puVar3);
  local_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_004502e0(local_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_0044dd60(local_1c);
  *puVar2 = 0;
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 4522d0  FUN_004522d0  size=116 ===== */

undefined4 FUN_004522d0(undefined4 param_1)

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
  puStack_c = &LAB_006e9888;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00450840(&stack0x00000008);
  FUN_00452db0(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_00453e40();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 452350  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0045236e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x7ffffff;
}



/* ===== 452380  FUN_00452380  size=27 ===== */

void __thiscall FUN_00452380(undefined4 param_1,undefined4 param_2)

{
  FUN_00453e50(param_2,0,param_1);
  return;
}



/* ===== 4523a0  FUN_004523a0  size=54 ===== */

undefined4 * __thiscall FUN_004523a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00452140();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 4523e0  FUN_004523e0  size=294 ===== */

void __fastcall FUN_004523e0(int param_1)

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
  pcVar2 = (char *)FUN_0044dd60(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_0044dd90(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_0044dd60(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_0044dd90(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_00452d30(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_004502f0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_0044dd60(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_0044dd90(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      pcVar2 = (char *)FUN_0044dd60(*(undefined4 *)(param_1 + 4));
      if (*pcVar2 == '\0') {
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      else {
        _invalid_parameter_noinfo();
      }
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0044dda0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = *puVar3;
    pcVar2 = (char *)FUN_0044dd60(*(undefined4 *)(param_1 + 4));
    if (*pcVar2 != '\0') {
      _invalid_parameter_noinfo();
    }
  }
  return;
}



/* ===== 452510  FUN_00452510  size=219 ===== */

void __fastcall FUN_00452510(int param_1)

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
  pcVar2 = (char *)FUN_0044dd60(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_0044dda0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_0044dd60(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_0044dda0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_00452d70(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_004502f0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_0044dd60(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_0044dda0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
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



/* ===== 4525f0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0045260e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x7ffffff;
}



/* ===== 452620  FUN_00452620  size=28 ===== */

undefined4 __thiscall FUN_00452620(undefined4 param_1,undefined4 param_2)

{
  FUN_00452e50(param_2);
  return param_1;
}



/* ===== 452640  FUN_00452640  size=83 ===== */

int __thiscall FUN_00452640(int param_1,uint param_2,int param_3)

{
  FUN_00452ac0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4526a0  FUN_004526a0  size=76 ===== */

undefined4 __thiscall FUN_004526a0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4526f0  FUN_004526f0  size=28 ===== */

undefined4 __thiscall FUN_004526f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00452ed0(param_2);
  return param_1;
}



/* ===== 452710  FUN_00452710  size=83 ===== */

int __thiscall FUN_00452710(int param_1,uint param_2,int param_3)

{
  FUN_00452ae0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 452770  FUN_00452770  size=76 ===== */

undefined4 __thiscall FUN_00452770(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4527c0  FUN_004527c0  size=28 ===== */

undefined4 __thiscall FUN_004527c0(undefined4 param_1,undefined4 param_2)

{
  FUN_00452f50(param_2);
  return param_1;
}



/* ===== 4527e0  FUN_004527e0  size=83 ===== */

int __thiscall FUN_004527e0(int param_1,uint param_2,int param_3)

{
  FUN_00452b00();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 452840  FUN_00452840  size=76 ===== */

undefined4 __thiscall FUN_00452840(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 452890  FUN_00452890  size=28 ===== */

undefined4 __thiscall FUN_00452890(undefined4 param_1,undefined4 param_2)

{
  FUN_00452fd0(param_2);
  return param_1;
}



/* ===== 4528b0  FUN_004528b0  size=83 ===== */

int __thiscall FUN_004528b0(int param_1,uint param_2,int param_3)

{
  FUN_00452b20();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 452910  FUN_00452910  size=76 ===== */

undefined4 __thiscall FUN_00452910(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 452960  FUN_00452960  size=28 ===== */

undefined4 __thiscall FUN_00452960(undefined4 param_1,undefined4 param_2)

{
  FUN_00453050(param_2);
  return param_1;
}



/* ===== 452980  FUN_00452980  size=83 ===== */

int __thiscall FUN_00452980(int param_1,uint param_2,int param_3)

{
  FUN_00452b40();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4529e0  FUN_004529e0  size=76 ===== */

undefined4 __thiscall FUN_004529e0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 452a30  FUN_00452a30  size=129 ===== */

undefined4 * __thiscall
FUN_00452a30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e98bb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  FUN_00452b60(param_5);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 452ac0  FUN_00452ac0  size=22 ===== */

undefined4 __fastcall FUN_00452ac0(undefined4 param_1)

{
  FUN_00452bd0();
  return param_1;
}



/* ===== 452ae0  FUN_00452ae0  size=22 ===== */

undefined4 __fastcall FUN_00452ae0(undefined4 param_1)

{
  FUN_00452bf0();
  return param_1;
}



/* ===== 452b00  FUN_00452b00  size=22 ===== */

undefined4 __fastcall FUN_00452b00(undefined4 param_1)

{
  FUN_00452c10();
  return param_1;
}



/* ===== 452b20  FUN_00452b20  size=22 ===== */

undefined4 __fastcall FUN_00452b20(undefined4 param_1)

{
  FUN_00452c30();
  return param_1;
}



/* ===== 452b40  FUN_00452b40  size=22 ===== */

undefined4 __fastcall FUN_00452b40(undefined4 param_1)

{
  FUN_00452c50();
  return param_1;
}



/* ===== 452b60  FUN_00452b60  size=100 ===== */

undefined4 * __thiscall FUN_00452b60(undefined4 *param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e98eb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  FUN_0044b990(param_2 + 1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 452bd0  FUN_00452bd0  size=22 ===== */

undefined4 __fastcall FUN_00452bd0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 452bf0  FUN_00452bf0  size=22 ===== */

undefined4 __fastcall FUN_00452bf0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 452c10  FUN_00452c10  size=22 ===== */

undefined4 __fastcall FUN_00452c10(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 452c30  FUN_00452c30  size=22 ===== */

undefined4 __fastcall FUN_00452c30(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 452c50  FUN_00452c50  size=22 ===== */

undefined4 __fastcall FUN_00452c50(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 452c70  FUN_00452c70  size=35 ===== */

undefined4 __thiscall FUN_00452c70(int param_1,undefined4 param_2)

{
  FUN_00452640(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 452ca0  FUN_00452ca0  size=35 ===== */

undefined4 __thiscall FUN_00452ca0(int param_1,undefined4 param_2)

{
  FUN_00452640(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 452cd0  FUN_00452cd0  size=35 ===== */

undefined4 __thiscall FUN_00452cd0(int param_1,undefined4 param_2)

{
  FUN_00452710(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 452d00  FUN_00452d00  size=35 ===== */

undefined4 __thiscall FUN_00452d00(int param_1,undefined4 param_2)

{
  FUN_00452710(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 452d30  FUN_00452d30  size=57 ===== */

undefined4 FUN_00452d30(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_0044dda0(param_1);
    pcVar2 = (char *)FUN_0044dd60(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_0044dda0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 452d70  FUN_00452d70  size=57 ===== */

undefined4 FUN_00452d70(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_0044dd90(param_1);
    pcVar2 = (char *)FUN_0044dd60(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_0044dd90(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 452db0  FUN_00452db0  size=119 ===== */

undefined4 FUN_00452db0(undefined1 *param_1)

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
  puStack_c = &LAB_006e9918;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00450840(&stack0x00000008);
  FUN_004530d0(*param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_00453ea0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 452e30  FUN_00452e30  size=29 ===== */

void __thiscall FUN_00452e30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453eb0(param_2,param_3,param_1);
  return;
}



/* ===== 452e50  FUN_00452e50  size=121 ===== */

int __thiscall FUN_00452e50(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x14 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x14 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x14 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 452ed0  FUN_00452ed0  size=121 ===== */

int __thiscall FUN_00452ed0(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0xc + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0xc + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0xc + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 452f50  FUN_00452f50  size=121 ===== */

int __thiscall FUN_00452f50(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x3c + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x3c + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x3c + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 452fd0  FUN_00452fd0  size=121 ===== */

int __thiscall FUN_00452fd0(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x38 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x38 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x38 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 453050  FUN_00453050  size=121 ===== */

int __thiscall FUN_00453050(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x20 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x20 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x20 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 4530d0  FUN_004530d0  size=97 ===== */

undefined4 FUN_004530d0(void)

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
  puStack_c = &LAB_006e9948;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = auStack_20;
  FUN_00450840(&stack0x00000008);
  FUN_00453140();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 453140  FUN_00453140  size=182 ===== */

undefined4 * __fastcall FUN_00453140(undefined4 *param_1)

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
  puStack_c = &LAB_006e9989;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00453ef0(&stack0x00000004);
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



/* ===== 453200  FUN_00453200  size=48 ===== */

void __thiscall
FUN_00453200(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_00453f80(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 453230  FUN_00453230  size=104 ===== */

void __thiscall FUN_00453230(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00454010(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00454000(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00453fe0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00453fe0(&param_2,uVar3);
  FUN_00454020(uVar3);
  return;
}



/* ===== 4532a0  FUN_004532a0  size=66 ===== */

void __thiscall
FUN_004532a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00454010(&param_2,&param_2,uVar2);
  FUN_00454080(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4532f0  FUN_004532f0  size=104 ===== */

void __thiscall FUN_004532f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00434fe0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004350c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00435070(&param_3,param_4,*puVar2);
  uVar3 = FUN_00435070(&param_2,uVar3);
  FUN_00454140(uVar3);
  return;
}



/* ===== 453360  FUN_00453360  size=104 ===== */

void __thiscall FUN_00453360(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004541c0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004541b0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00454190(&param_3,param_4,*puVar2);
  uVar3 = FUN_00454190(&param_2,uVar3);
  FUN_004541d0(uVar3);
  return;
}



/* ===== 4533d0  FUN_004533d0  size=66 ===== */

void __thiscall
FUN_004533d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004541c0(&param_2,&param_2,uVar2);
  FUN_00454230(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 453420  FUN_00453420  size=104 ===== */

void __thiscall FUN_00453420(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00454320(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00454310(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004542f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004542f0(&param_2,uVar3);
  FUN_00454330(uVar3);
  return;
}



/* ===== 453490  FUN_00453490  size=66 ===== */

void __thiscall
FUN_00453490(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00454320(&param_2,&param_2,uVar2);
  FUN_00454390(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4534e0  FUN_004534e0  size=104 ===== */

void __thiscall FUN_004534e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00454480(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00454470(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00454450(&param_3,param_4,*puVar2);
  uVar3 = FUN_00454450(&param_2,uVar3);
  FUN_00454490(uVar3);
  return;
}



/* ===== 453550  FUN_00453550  size=66 ===== */

void __thiscall
FUN_00453550(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00454480(&param_2,&param_2,uVar2);
  FUN_004544f0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4535a0  FUN_004535a0  size=104 ===== */

void __thiscall FUN_004535a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004545e0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004545d0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004545b0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004545b0(&param_2,uVar3);
  FUN_004545f0(uVar3);
  return;
}



/* ===== 453610  FUN_00453610  size=66 ===== */

void __thiscall
FUN_00453610(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004545e0(&param_2,&param_2,uVar2);
  FUN_00454650(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 453660  FUN_00453660  size=52 ===== */

void __thiscall
FUN_00453660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00454010(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4536a0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00454740(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4536d0  FUN_004536d0  size=43 ===== */

void FUN_004536d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00453fe0(&param_2,param_3);
  uVar1 = FUN_00453fe0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 453700  FUN_00453700  size=100 ===== */

void __thiscall FUN_00453700(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004547c0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00454000(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00453fe0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00453fe0(&param_2,uVar3);
  FUN_004547d0(uVar3);
  return;
}



/* ===== 453770  FUN_00453770  size=16 ===== */

undefined4 __fastcall FUN_00453770(undefined4 param_1)

{
  return param_1;
}



/* ===== 453780  FUN_00453780  size=77 ===== */

void FUN_00453780(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x14) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x14);
  return;
}



/* ===== 4537d0  FUN_004537d0  size=52 ===== */

void __thiscall
FUN_004537d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004541c0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 453810  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00454850(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 453840  FUN_00453840  size=43 ===== */

void FUN_00453840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00454190(&param_2,param_3);
  uVar1 = FUN_00454190(&param_1,uVar1);
  FUN_004548a0(uVar1);
  return;
}



/* ===== 453870  FUN_00453870  size=100 ===== */

void __thiscall FUN_00453870(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004548d0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004541b0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00454190(&param_3,param_4,*puVar2);
  uVar3 = FUN_00454190(&param_2,uVar3);
  FUN_004548e0(uVar3);
  return;
}



/* ===== 4538e0  FUN_004538e0  size=16 ===== */

undefined4 __fastcall FUN_004538e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4538f0  FUN_004538f0  size=77 ===== */

void FUN_004538f0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0xc) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0xc);
  return;
}



/* ===== 453940  FUN_00453940  size=52 ===== */

void __thiscall
FUN_00453940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00454320(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 453980  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00454960(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4539b0  FUN_004539b0  size=43 ===== */

void FUN_004539b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004542f0(&param_2,param_3);
  uVar1 = FUN_004542f0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 4539e0  FUN_004539e0  size=100 ===== */

void __thiscall FUN_004539e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004549e0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00454310(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004542f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004542f0(&param_2,uVar3);
  FUN_004549f0(uVar3);
  return;
}



/* ===== 453a50  FUN_00453a50  size=16 ===== */

undefined4 __fastcall FUN_00453a50(undefined4 param_1)

{
  return param_1;
}



/* ===== 453a60  FUN_00453a60  size=77 ===== */

void FUN_00453a60(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x3c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x3c);
  return;
}



/* ===== 453ab0  FUN_00453ab0  size=52 ===== */

void __thiscall
FUN_00453ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00454480(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 453af0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00454a70(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 453b20  FUN_00453b20  size=43 ===== */

void FUN_00453b20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00454450(&param_2,param_3);
  uVar1 = FUN_00454450(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 453b50  FUN_00453b50  size=100 ===== */

void __thiscall FUN_00453b50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00454af0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00454470(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00454450(&param_3,param_4,*puVar2);
  uVar3 = FUN_00454450(&param_2,uVar3);
  FUN_00454b00(uVar3);
  return;
}



/* ===== 453bc0  FUN_00453bc0  size=16 ===== */

undefined4 __fastcall FUN_00453bc0(undefined4 param_1)

{
  return param_1;
}



/* ===== 453bd0  FUN_00453bd0  size=77 ===== */

void FUN_00453bd0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x38) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x38);
  return;
}



/* ===== 453c20  FUN_00453c20  size=15 ===== */

void FUN_00453c20(void)

{
  FUN_00453f00(0);
  return;
}



/* ===== 453c30  FUN_00453c30  size=5 ===== */

void FUN_00453c30(void)

{
  return;
}



/* ===== 453c40  FUN_00453c40  size=52 ===== */

void __thiscall
FUN_00453c40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004545e0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 453c80  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00454b80(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 453cb0  FUN_00453cb0  size=43 ===== */

void FUN_00453cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004545b0(&param_2,param_3);
  uVar1 = FUN_004545b0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 453ce0  FUN_00453ce0  size=100 ===== */

void __thiscall FUN_00453ce0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00454c00(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004545d0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004545b0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004545b0(&param_2,uVar3);
  FUN_00454c10(uVar3);
  return;
}



/* ===== 453d50  FUN_00453d50  size=16 ===== */

undefined4 __fastcall FUN_00453d50(undefined4 param_1)

{
  return param_1;
}



/* ===== 453d60  FUN_00453d60  size=77 ===== */

void FUN_00453d60(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x20) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 5);
  return;
}



/* ===== 453db0  FUN_00453db0  size=48 ===== */

void __thiscall
FUN_00453db0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_00454c60(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 453de0  FUN_00453de0  size=48 ===== */

void __thiscall
FUN_00453de0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_00454cc0(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 453e10  FUN_00453e10  size=42 ===== */

void FUN_00453e10(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 453e40  FUN_00453e40  size=16 ===== */

undefined4 __fastcall FUN_00453e40(undefined4 param_1)

{
  return param_1;
}



/* ===== 453e50  FUN_00453e50  size=77 ===== */

void FUN_00453e50(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x30) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x30);
  return;
}



/* ===== 453ea0  FUN_00453ea0  size=16 ===== */

undefined4 __fastcall FUN_00453ea0(undefined4 param_1)

{
  return param_1;
}



/* ===== 453eb0  FUN_00453eb0  size=64 ===== */

void FUN_00453eb0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 453ef0  FUN_00453ef0  size=16 ===== */

undefined4 __fastcall FUN_00453ef0(undefined4 param_1)

{
  return param_1;
}



/* ===== 453f00  FUN_00453f00  size=44 ===== */

void * __thiscall FUN_00453f00(void *param_1,uint param_2)

{
  FUN_00453f30();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 453f30  FUN_00453f30  size=78 ===== */

void __fastcall FUN_00453f30(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e99bb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0044b940(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 453f80  FUN_00453f80  size=84 ===== */

void __thiscall FUN_00453f80(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00455470(&stack0x00000004,&stack0x00000014,uVar3);
  uVar2 = FUN_00455450(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00455450(&stack0x00000004,uVar2);
  FUN_00455480(uVar2);
  return;
}



/* ===== 453fe0  FUN_00453fe0  size=25 ===== */

void __thiscall FUN_00453fe0(uint param_1,undefined4 param_2)

{
  FUN_004554d0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 454000  FUN_00454000  size=11 ===== */

undefined4 FUN_00454000(undefined4 param_1)

{
  return param_1;
}



/* ===== 454010  FUN_00454010  size=11 ===== */

undefined1 __fastcall FUN_00454010(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 454020  FUN_00454020  size=90 ===== */

int FUN_00454020(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x14) * 0x14 + param_3;
  uVar2 = FUN_00453fe0(&param_3,local_b,0,0);
  FUN_004554e0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 454080  FUN_00454080  size=126 ===== */

void FUN_00454080(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e99e0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00455000(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 454140  FUN_00454140  size=74 ===== */

void * FUN_00454140(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 454190  FUN_00454190  size=25 ===== */

void __thiscall FUN_00454190(uint param_1,undefined4 param_2)

{
  FUN_00455520(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4541b0  FUN_004541b0  size=11 ===== */

undefined4 FUN_004541b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4541c0  FUN_004541c0  size=11 ===== */

undefined1 __fastcall FUN_004541c0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4541d0  FUN_004541d0  size=90 ===== */

int FUN_004541d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0xc) * 0xc + param_3;
  uVar2 = FUN_00454190(&param_3,local_b,0,0);
  FUN_00455530(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 454230  FUN_00454230  size=126 ===== */

void FUN_00454230(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9a00;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00455350(param_1,param_3);
    param_1 = param_1 + 0xc;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4542f0  FUN_004542f0  size=25 ===== */

void __thiscall FUN_004542f0(uint param_1,undefined4 param_2)

{
  FUN_00455570(param_2,param_1 >> 0x18);
  return;
}



/* ===== 454310  FUN_00454310  size=11 ===== */

undefined4 FUN_00454310(undefined4 param_1)

{
  return param_1;
}



/* ===== 454320  FUN_00454320  size=11 ===== */

undefined1 __fastcall FUN_00454320(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 454330  FUN_00454330  size=90 ===== */

int FUN_00454330(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x3c) * 0x3c + param_3;
  uVar2 = FUN_004542f0(&param_3,local_b,0,0);
  FUN_00455580(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 454390  FUN_00454390  size=126 ===== */

void FUN_00454390(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9a20;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00455390(param_1,param_3);
    param_1 = param_1 + 0x3c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 454450  FUN_00454450  size=25 ===== */

void __thiscall FUN_00454450(uint param_1,undefined4 param_2)

{
  FUN_004555c0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 454470  FUN_00454470  size=11 ===== */

undefined4 FUN_00454470(undefined4 param_1)

{
  return param_1;
}



/* ===== 454480  FUN_00454480  size=11 ===== */

undefined1 __fastcall FUN_00454480(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 454490  FUN_00454490  size=90 ===== */

int FUN_00454490(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x38) * 0x38 + param_3;
  uVar2 = FUN_00454450(&param_3,local_b,0,0);
  FUN_004555d0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 4544f0  FUN_004544f0  size=126 ===== */

void FUN_004544f0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9a40;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004553d0(param_1,param_3);
    param_1 = param_1 + 0x38;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4545b0  FUN_004545b0  size=25 ===== */

void __thiscall FUN_004545b0(uint param_1,undefined4 param_2)

{
  FUN_00455610(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4545d0  FUN_004545d0  size=11 ===== */

undefined4 FUN_004545d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4545e0  FUN_004545e0  size=11 ===== */

undefined1 __fastcall FUN_004545e0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4545f0  FUN_004545f0  size=85 ===== */

int FUN_004545f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = (param_2 - param_1 >> 5) * 0x20 + param_3;
  uVar2 = FUN_004545b0(&param_3,local_b,0,0);
  FUN_00455620(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 454650  FUN_00454650  size=126 ===== */

void FUN_00454650(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9a60;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00455410(param_1,param_3);
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 454710  _Destroy_range<>  size=38 ===== */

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

void _Destroy_range<>(_Container_proxy *param_1,_Container_proxy *param_2,
                     allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 454740  FUN_00454740  size=80 ===== */

void __thiscall
FUN_00454740(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004547c0(&param_4,uVar3);
  uVar2 = FUN_00453fe0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00453fe0(&param_2,uVar2);
  FUN_00455660(uVar2);
  return;
}



/* ===== 454790  _Destroy_range<>  size=38 ===== */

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

void _Destroy_range<>(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_00454d20(param_3);
  }
  return;
}



/* ===== 4547c0  FUN_004547c0  size=11 ===== */

undefined1 __fastcall FUN_004547c0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4547d0  FUN_004547d0  size=67 ===== */

void __thiscall
FUN_004547d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00454010(&param_2,&param_4,uVar2);
  FUN_00455680(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 454820  _Destroy_range<>  size=38 ===== */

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

void _Destroy_range<>(_Container_proxy *param_1,_Container_proxy *param_2,
                     allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 454850  FUN_00454850  size=80 ===== */

void __thiscall
FUN_00454850(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004548d0(&param_4,uVar3);
  uVar2 = FUN_00454190(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00454190(&param_2,uVar2);
  FUN_004556e0(uVar2);
  return;
}



/* ===== 4548a0  FUN_004548a0  size=48 ===== */

void FUN_004548a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



/* ===== 4548d0  FUN_004548d0  size=11 ===== */

undefined1 __fastcall FUN_004548d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4548e0  FUN_004548e0  size=67 ===== */

void __thiscall
FUN_004548e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004541c0(&param_2,&param_4,uVar2);
  FUN_00455700(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 454930  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    FUN_004553b0(param_1);
  }
  return;
}



/* ===== 454960  FUN_00454960  size=80 ===== */

void __thiscall
FUN_00454960(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004549e0(&param_4,uVar3);
  uVar2 = FUN_004542f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004542f0(&param_2,uVar2);
  FUN_00455760(uVar2);
  return;
}



/* ===== 4549b0  _Destroy_range<>  size=38 ===== */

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

void _Destroy_range<>(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    FUN_00454d60(param_3);
  }
  return;
}



/* ===== 4549e0  FUN_004549e0  size=11 ===== */

undefined1 __fastcall FUN_004549e0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4549f0  FUN_004549f0  size=67 ===== */

void __thiscall
FUN_004549f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00454320(&param_2,&param_4,uVar2);
  FUN_00455780(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 454a40  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_004553f0(param_1);
  }
  return;
}



/* ===== 454a70  FUN_00454a70  size=80 ===== */

void __thiscall
FUN_00454a70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00454af0(&param_4,uVar3);
  uVar2 = FUN_00454450(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00454450(&param_2,uVar2);
  FUN_004557e0(uVar2);
  return;
}



/* ===== 454ac0  _Destroy_range<>  size=38 ===== */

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

void _Destroy_range<>(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_00454de0(param_3);
  }
  return;
}



/* ===== 454af0  FUN_00454af0  size=11 ===== */

undefined1 __fastcall FUN_00454af0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 454b00  FUN_00454b00  size=67 ===== */

void __thiscall
FUN_00454b00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00454480(&param_2,&param_4,uVar2);
  FUN_00455800(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 454b50  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_00455430(param_1);
  }
  return;
}



/* ===== 454b80  FUN_00454b80  size=80 ===== */

void __thiscall
FUN_00454b80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00454c00(&param_4,uVar3);
  uVar2 = FUN_004545b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004545b0(&param_2,uVar2);
  FUN_00455860(uVar2);
  return;
}



/* ===== 454bd0  _Destroy_range<>  size=38 ===== */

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

void _Destroy_range<>(_CTaskDialogButton *param_1,_CTaskDialogButton *param_2,
                     _CTaskDialogButton *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    CTaskDialog::_CTaskDialogButton::operator=(param_1,param_3);
  }
  return;
}



/* ===== 454c00  FUN_00454c00  size=11 ===== */

undefined1 __fastcall FUN_00454c00(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 454c10  FUN_00454c10  size=67 ===== */

void __thiscall
FUN_00454c10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004545e0(&param_2,&param_4,uVar2);
  FUN_00455880(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 454c60  FUN_00454c60  size=84 ===== */

void __thiscall FUN_00454c60(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00455900(&stack0x00000004,&stack0x00000014,uVar3);
  uVar2 = FUN_004558e0(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004558e0(&stack0x00000004,uVar2);
  FUN_00455910(uVar2);
  return;
}



/* ===== 454cc0  FUN_00454cc0  size=84 ===== */

void __thiscall FUN_00454cc0(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004559f0(&stack0x00000004,&stack0x00000014,uVar3);
  uVar2 = FUN_004559d0(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004559d0(&stack0x00000004,uVar2);
  FUN_00455a00(uVar2);
  return;
}



/* ===== 454d20  FUN_00454d20  size=50 ===== */

undefined4 * __thiscall FUN_00454d20(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 local_14 [16];
  
  *param_1 = *param_2;
  FUN_00429320(local_14,param_2 + 1);
  return param_1;
}



/* ===== 454d60  FUN_00454d60  size=114 ===== */

int __thiscall FUN_00454d60(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x18; local_8 = local_8 + 1) {
    *(undefined1 *)(param_1 + local_8) = *(undefined1 *)(param_2 + local_8);
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  FUN_004551c0(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  return param_1;
}



/* ===== 454de0  FUN_00454de0  size=70 ===== */

int __thiscall FUN_00454de0(int param_1,int param_2)

{
  FUN_00454e70(param_2);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  FUN_00455040(param_2 + 0x20);
  return param_1;
}



/* ===== 454e30  operator=  size=56 ===== */

/* Library Function - Single Match
    public: struct CTaskDialog::_CTaskDialogButton & __thiscall
   CTaskDialog::_CTaskDialogButton::operator=(struct CTaskDialog::_CTaskDialogButton const &)
   
   Library: Visual Studio 2010 Debug */

_CTaskDialogButton * __thiscall
CTaskDialog::_CTaskDialogButton::operator=(_CTaskDialogButton *this,_CTaskDialogButton *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_00455040(param_1 + 4);
  this[0x1c] = param_1[0x1c];
  return this;
}



/* ===== 454e70  FUN_00454e70  size=392 ===== */

int __thiscall FUN_00454e70(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_0044bc00();
    if (iVar2 == 0) {
      FUN_0044bcd0();
    }
    else {
      uVar3 = FUN_0044bc00();
      uVar4 = FUN_0044bc00();
      if (uVar4 < uVar3) {
        uVar3 = FUN_0044bc00();
        uVar4 = FUN_0044cce0();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_0044ea10(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_0044ef80(*(undefined4 *)(param_1 + 0xc),
                         (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x14);
          }
          uVar5 = FUN_0044bc00();
          cVar1 = FUN_0044cea0(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_0044bc00();
          iVar2 = iVar2 * 0x14 + *(int *)(param_2 + 0xc);
          FUN_00453230(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_00453230(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_0044ea10(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_0044bc00();
        *(int *)(param_1 + 0x10) = iVar2 * 0x14 + *(int *)(param_1 + 0xc);
      }
    }
  }
  return param_1;
}



/* ===== 455000  FUN_00455000  size=29 ===== */

void __thiscall FUN_00455000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00455af0(param_2,param_3,param_1);
  return;
}



/* ===== 455020  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00455b50(param_1,this);
  return;
}



/* ===== 455040  FUN_00455040  size=384 ===== */

int __thiscall FUN_00455040(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_00433ce0();
    if (iVar2 == 0) {
      FUN_0044be20();
    }
    else {
      uVar3 = FUN_00433ce0();
      uVar4 = FUN_00433ce0();
      if (uVar4 < uVar3) {
        uVar3 = FUN_00433ce0();
        uVar4 = FUN_00433ca0();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_00433e20(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_00434300(*(undefined4 *)(param_1 + 0xc),
                         *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
          }
          uVar5 = FUN_00433ce0();
          cVar1 = FUN_00433da0(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_00433ce0();
          iVar2 = *(int *)(param_2 + 0xc) + iVar2 * 4;
          FUN_004532f0(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_004532f0(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_00433e20(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_00433ce0();
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + iVar2 * 4;
      }
    }
  }
  return param_1;
}



/* ===== 4551c0  FUN_004551c0  size=392 ===== */

int __thiscall FUN_004551c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_0044bf50();
    if (iVar2 == 0) {
      FUN_0044c020();
    }
    else {
      uVar3 = FUN_0044bf50();
      uVar4 = FUN_0044bf50();
      if (uVar4 < uVar3) {
        uVar3 = FUN_0044bf50();
        uVar4 = FUN_0044d1c0();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_0044f020(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_0044f570(*(undefined4 *)(param_1 + 0xc),
                         (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0xc);
          }
          uVar5 = FUN_0044bf50();
          cVar1 = FUN_0044d380(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_0044bf50();
          iVar2 = iVar2 * 0xc + *(int *)(param_2 + 0xc);
          FUN_00453360(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_00453360(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_0044f020(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_0044bf50();
        *(int *)(param_1 + 0x10) = iVar2 * 0xc + *(int *)(param_1 + 0xc);
      }
    }
  }
  return param_1;
}



/* ===== 455350  FUN_00455350  size=29 ===== */

void __thiscall FUN_00455350(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00455bc0(param_2,param_3,param_1);
  return;
}



/* ===== 455370  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00455c10(param_1,this);
  return;
}



/* ===== 455390  FUN_00455390  size=29 ===== */

void __thiscall FUN_00455390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00455c20(param_2,param_3,param_1);
  return;
}



/* ===== 4553b0  FUN_004553b0  size=25 ===== */

void __thiscall FUN_004553b0(undefined4 param_1,undefined4 param_2)

{
  FUN_00455ca0(param_2,param_1);
  return;
}



/* ===== 4553d0  FUN_004553d0  size=29 ===== */

void __thiscall FUN_004553d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00455cb0(param_2,param_3,param_1);
  return;
}



/* ===== 4553f0  FUN_004553f0  size=25 ===== */

void __thiscall FUN_004553f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00455d30(param_2,param_1);
  return;
}



/* ===== 455410  FUN_00455410  size=29 ===== */

void __thiscall FUN_00455410(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00455d40(param_2,param_3,param_1);
  return;
}



/* ===== 455430  FUN_00455430  size=25 ===== */

void __thiscall FUN_00455430(undefined4 param_1,undefined4 param_2)

{
  FUN_00455dc0(param_2,param_1);
  return;
}



/* ===== 455450  FUN_00455450  size=25 ===== */

void __thiscall FUN_00455450(uint param_1,undefined4 param_2)

{
  FUN_00455e60(param_2,param_1 >> 0x18);
  return;
}



/* ===== 455470  FUN_00455470  size=11 ===== */

undefined1 __fastcall FUN_00455470(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 455480  FUN_00455480  size=74 ===== */

void * FUN_00455480(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 4554d0  FUN_004554d0  size=10 ===== */

undefined4 FUN_004554d0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4554e0  FUN_004554e0  size=50 ===== */

int FUN_004554e0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_00454d20(param_1);
    param_3 = param_3 + 0x14;
  }
  return param_3;
}



/* ===== 455520  FUN_00455520  size=10 ===== */

undefined4 FUN_00455520(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 455530  FUN_00455530  size=60 ===== */

undefined4 * FUN_00455530(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3 = param_3 + 3;
  }
  return param_3;
}



/* ===== 455570  FUN_00455570  size=10 ===== */

undefined4 FUN_00455570(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 455580  FUN_00455580  size=50 ===== */

int FUN_00455580(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    FUN_00454d60(param_1);
    param_3 = param_3 + 0x3c;
  }
  return param_3;
}



/* ===== 4555c0  FUN_004555c0  size=10 ===== */

undefined4 FUN_004555c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4555d0  FUN_004555d0  size=50 ===== */

int FUN_004555d0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_00454de0(param_1);
    param_3 = param_3 + 0x38;
  }
  return param_3;
}



/* ===== 455610  FUN_00455610  size=10 ===== */

undefined4 FUN_00455610(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 455620  FUN_00455620  size=50 ===== */

_CTaskDialogButton *
FUN_00455620(_CTaskDialogButton *param_1,_CTaskDialogButton *param_2,_CTaskDialogButton *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    CTaskDialog::_CTaskDialogButton::operator=(param_3,param_1);
    param_3 = param_3 + 0x20;
  }
  return param_3;
}



/* ===== 455660  FUN_00455660  size=29 ===== */

void FUN_00455660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00455e70(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 455680  FUN_00455680  size=92 ===== */

int FUN_00455680(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x14) * -0x14;
  uVar1 = FUN_00453fe0(&param_3,local_b,0,0);
  FUN_00455ed0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4556e0  FUN_004556e0  size=29 ===== */

void FUN_004556e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00455f00(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 455700  FUN_00455700  size=92 ===== */

int FUN_00455700(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0xc) * -0xc;
  uVar1 = FUN_00454190(&param_3,local_b,0,0);
  FUN_00455f60(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 455760  FUN_00455760  size=29 ===== */

void FUN_00455760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00455fa0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 455780  FUN_00455780  size=92 ===== */

int FUN_00455780(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x3c) * -0x3c;
  uVar1 = FUN_004542f0(&param_3,local_b,0,0);
  FUN_00456000(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4557e0  FUN_004557e0  size=29 ===== */

void FUN_004557e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00456030(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 455800  FUN_00455800  size=92 ===== */

int FUN_00455800(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x38) * -0x38;
  uVar1 = FUN_00454450(&param_3,local_b,0,0);
  FUN_00456090(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 455860  FUN_00455860  size=29 ===== */

void FUN_00455860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004560c0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 455880  FUN_00455880  size=87 ===== */

int FUN_00455880(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 5) * -0x20;
  uVar1 = FUN_004545b0(&param_3,local_b,0,0);
  FUN_00456120(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4558e0  FUN_004558e0  size=25 ===== */

void __thiscall FUN_004558e0(uint param_1,undefined4 param_2)

{
  FUN_00456150(param_2,param_1 >> 0x18);
  return;
}



/* ===== 455900  FUN_00455900  size=11 ===== */

undefined1 __fastcall FUN_00455900(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 455910  FUN_00455910  size=131 ===== */

int FUN_00455910(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9a80;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_00455000(param_3,param_1);
    param_3 = param_3 + 0x14;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 4559d0  FUN_004559d0  size=25 ===== */

void __thiscall FUN_004559d0(uint param_1,undefined4 param_2)

{
  FUN_00456160(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4559f0  FUN_004559f0  size=11 ===== */

undefined1 __fastcall FUN_004559f0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 455a00  FUN_00455a00  size=131 ===== */

int FUN_00455a00(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9aa0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    FUN_00455350(param_3,param_1);
    param_3 = param_3 + 0xc;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 455ac0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00455e70(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 455af0  FUN_00455af0  size=88 ===== */

void FUN_00455af0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(0x14,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[4] = param_2[4];
  }
  return;
}



/* ===== 455b50  FUN_00455b50  size=5 ===== */

void FUN_00455b50(void)

{
  return;
}



/* ===== 455b60  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00435270(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 455b90  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00455f00(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 455bc0  FUN_00455bc0  size=76 ===== */

void FUN_00455bc0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(0xc,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  return;
}



/* ===== 455c10  FUN_00455c10  size=5 ===== */

void FUN_00455c10(void)

{
  return;
}



/* ===== 455c20  FUN_00455c20  size=125 ===== */

void FUN_00455c20(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9ad1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x3c,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_00451350(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 455ca0  FUN_00455ca0  size=15 ===== */

void FUN_00455ca0(void)

{
  FUN_00455dd0(0);
  return;
}



/* ===== 455cb0  FUN_00455cb0  size=125 ===== */

void FUN_00455cb0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9b01;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x38,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_00451400(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 455d30  FUN_00455d30  size=15 ===== */

void FUN_00455d30(void)

{
  FUN_00455e00(0);
  return;
}



/* ===== 455d40  FUN_00455d40  size=125 ===== */

void FUN_00455d40(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9b31;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x20,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_004514b0(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 455dc0  FUN_00455dc0  size=15 ===== */

void FUN_00455dc0(void)

{
  FUN_00455e30(0);
  return;
}



/* ===== 455dd0  FUN_00455dd0  size=44 ===== */

void * __thiscall FUN_00455dd0(void *param_1,uint param_2)

{
  FUN_0044b0e0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 455e00  FUN_00455e00  size=44 ===== */

void * __thiscall FUN_00455e00(void *param_1,uint param_2)

{
  ~_ExceptionPtr_static<>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 455e30  FUN_00455e30  size=44 ===== */

void * __thiscall FUN_00455e30(void *param_1,uint param_2)

{
  FUN_0044ba00();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 455e60  FUN_00455e60  size=13 ===== */

void FUN_00455e60(void)

{
  FUN_00456190();
  return;
}



/* ===== 455e70  FUN_00455e70  size=84 ===== */

void __thiscall
FUN_00455e70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00454010(&param_2,&param_4,uVar3);
  uVar2 = FUN_00453fe0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00453fe0(&param_2,uVar2);
  FUN_004561d0(uVar2);
  return;
}



/* ===== 455ed0  FUN_00455ed0  size=48 ===== */

int FUN_00455ed0(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x14;
    param_3 = param_3 + -0x14;
    FUN_00454d20(param_2);
  }
  return param_3;
}



/* ===== 455f00  FUN_00455f00  size=84 ===== */

void __thiscall
FUN_00455f00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004541c0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00454190(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00454190(&param_2,uVar2);
  FUN_00456290(uVar2);
  return;
}



/* ===== 455f60  FUN_00455f60  size=58 ===== */

undefined4 * FUN_00455f60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  while (param_1 != param_2) {
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = param_2 + -3;
    param_3 = param_3 + -3;
  }
  return param_3;
}



/* ===== 455fa0  FUN_00455fa0  size=84 ===== */

void __thiscall
FUN_00455fa0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00454320(&param_2,&param_4,uVar3);
  uVar2 = FUN_004542f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004542f0(&param_2,uVar2);
  FUN_00456350(uVar2);
  return;
}



/* ===== 456000  FUN_00456000  size=48 ===== */

int FUN_00456000(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x3c;
    param_3 = param_3 + -0x3c;
    FUN_00454d60(param_2);
  }
  return param_3;
}



/* ===== 456030  FUN_00456030  size=84 ===== */

void __thiscall
FUN_00456030(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00454480(&param_2,&param_4,uVar3);
  uVar2 = FUN_00454450(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00454450(&param_2,uVar2);
  FUN_00456410(uVar2);
  return;
}



/* ===== 456090  FUN_00456090  size=48 ===== */

int FUN_00456090(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x38;
    param_3 = param_3 + -0x38;
    FUN_00454de0(param_2);
  }
  return param_3;
}



/* ===== 4560c0  FUN_004560c0  size=84 ===== */

void __thiscall
FUN_004560c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004545e0(&param_2,&param_4,uVar3);
  uVar2 = FUN_004545b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004545b0(&param_2,uVar2);
  FUN_004564d0(uVar2);
  return;
}



/* ===== 456120  FUN_00456120  size=48 ===== */

_CTaskDialogButton *
FUN_00456120(_CTaskDialogButton *param_1,_CTaskDialogButton *param_2,_CTaskDialogButton *param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x20;
    param_3 = param_3 + -0x20;
    CTaskDialog::_CTaskDialogButton::operator=(param_3,param_2);
  }
  return param_3;
}



/* ===== 456150  FUN_00456150  size=13 ===== */

void FUN_00456150(void)

{
  FUN_00456170();
  return;
}



/* ===== 456160  FUN_00456160  size=13 ===== */

void FUN_00456160(void)

{
  FUN_004561b0();
  return;
}



/* ===== 456170  FUN_00456170  size=17 ===== */

undefined4 __fastcall FUN_00456170(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 456190  FUN_00456190  size=17 ===== */

undefined4 __fastcall FUN_00456190(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 4561b0  FUN_004561b0  size=17 ===== */

undefined4 __fastcall FUN_004561b0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 4561d0  FUN_004561d0  size=131 ===== */

int FUN_004561d0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9b50;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_00455000(param_3,param_1);
    param_3 = param_3 + 0x14;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 456290  FUN_00456290  size=131 ===== */

int FUN_00456290(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9b70;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    FUN_00455350(param_3,param_1);
    param_3 = param_3 + 0xc;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 456350  FUN_00456350  size=131 ===== */

int FUN_00456350(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9b90;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    FUN_00455390(param_3,param_1);
    param_3 = param_3 + 0x3c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 456410  FUN_00456410  size=131 ===== */

int FUN_00456410(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9bb0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_004553d0(param_3,param_1);
    param_3 = param_3 + 0x38;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 4564d0  FUN_004564d0  size=131 ===== */

int FUN_004564d0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9bd0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_00455410(param_3,param_1);
    param_3 = param_3 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 456590  FUN_00456590  size=1276 ===== */

char * FUN_00456590(int param_1)

{
  if (param_1 < -0x7789fefb) {
    if (param_1 == -0x7789fefc) {
      return s_DDERR_NOOVERLAYHW_007125b4;
    }
    if (param_1 < -0x7789fffa) {
      if (param_1 == -0x7789fffb) {
        return s_DDERR_ALREADYINITIALIZED_0071234c;
      }
      if (param_1 < -0x7ffbfe0f) {
        if (param_1 == -0x7ffbfe10) {
          return s_DDERR_NOTINITIALIZED_00712be4;
        }
        if (param_1 == -0x7fffbfff) {
          return s_DDERR_UNSUPPORTED_00712824;
        }
        if (param_1 == -0x7fffbffb) {
          return s_DDERR_GENERIC_007123c8;
        }
      }
      else {
        if (param_1 == -0x7ff8fff2) {
          return s_DDERR_OUTOFMEMORY_007126a0;
        }
        if (param_1 == -0x7ff8ffa9) {
          return s_DDERR_INVALIDPARAMS_0071245c;
        }
      }
    }
    else {
      switch(param_1) {
      case -0x7789fff6:
        return s_DDERR_CANNOTATTACHSURFACE_00712368;
      case -0x7789ffec:
        return s_DDERR_CANNOTDETACHSURFACE_00712384;
      case -0x7789ffd8:
        return s_DDERR_CURRENTLYNOTAVAIL_007123a0;
      case -0x7789ffc9:
        return s_DDERR_EXCEPTION_007123b8;
      case -0x7789ffa6:
        return s_DDERR_HEIGHTALIGN_007123d8;
      case -0x7789ffa1:
        return s_DDERR_INCOMPATIBLEPRIMARY_007123ec;
      case -0x7789ff9c:
        return s_DDERR_INVALIDCAPS_00712408;
      case -0x7789ff92:
        return s_DDERR_INVALIDCLIPLIST_0071241c;
      case -0x7789ff88:
        return s_DDERR_INVALIDMODE_00712434;
      case -0x7789ff7e:
        return s_DDERR_INVALIDOBJECT_00712448;
      case -0x7789ff6f:
        return s_DDERR_INVALIDPIXELFORMAT_00712470;
      case -0x7789ff6a:
        return s_DDERR_INVALIDRECT_0071248c;
      case -0x7789ff60:
        return s_DDERR_LOCKEDSURFACES_007124a0;
      case -0x7789ff56:
        return s_DDERR_NO3D_007124b8;
      case -0x7789ff4c:
        return s_DDERR_NOALPHAHW_007124c4;
      case -0x7789ff33:
        return s_DDERR_NOCLIPLIST_007124d4;
      case -0x7789ff2e:
        return s_DDERR_NOCOLORCONVHW_007124e8;
      case -0x7789ff2c:
        return s_DDERR_NOCOOPERATIVELEVELSET_007124fc;
      case -0x7789ff29:
        return s_DDERR_NOCOLORKEY_00712518;
      case -0x7789ff24:
        return s_DDERR_NOCOLORKEYHW_0071252c;
      case -0x7789ff22:
        return s_DDERR_NODIRECTDRAWSUPPORT_00712540;
      case -0x7789ff1f:
        return s_DDERR_NOEXCLUSIVEMODE_0071255c;
      case -0x7789ff1a:
        return s_DDERR_NOFLIPHW_00712574;
      case -0x7789ff10:
        return s_DDERR_NOGDI_00712584;
      case -0x7789ff06:
        return s_DDERR_NOMIRRORHW_00712590;
      case -0x7789ff01:
        return s_DDERR_NOTFOUND_007125a4;
      }
    }
  }
  else if (param_1 < -0x7789fde6) {
    if (param_1 == -0x7789fde7) {
      return s_DDERR_VERTICALBLANKINPROGRESS_00712868;
    }
    switch(param_1) {
    case -0x7789fee8:
      return s_DDERR_NORASTEROPHW_007125c8;
    case -0x7789fede:
      return s_DDERR_NOROTATIONHW_007125dc;
    case -0x7789feca:
      return s_DDERR_NOSTRETCHHW_007125f0;
    case -0x7789fec4:
      return s_DDERR_NOT4BITCOLOR_00712604;
    case -0x7789fec3:
      return s_DDERR_NOT4BITCOLORINDEX_00712618;
    case -0x7789fec0:
      return s_DDERR_NOT8BITCOLOR_00712630;
    case -0x7789feb6:
      return s_DDERR_NOTEXTUREHW_00712644;
    case -0x7789feb1:
      return s_DDERR_NOVSYNCHW_00712658;
    case -0x7789feac:
      return s_DDERR_NOZBUFFERHW_00712668;
    case -0x7789fea2:
      return s_DDERR_NOZOVERLAYHW_0071267c;
    case -0x7789fe98:
      return s_DDERR_OUTOFCAPS_00712690;
    case -0x7789fe84:
      return s_DDERR_OUTOFVIDEOMEMORY_007126b4;
    case -0x7789fe82:
      return s_DDERR_OVERLAYCANTCLIP_007126cc;
    case -0x7789fe80:
      return s_DDERR_OVERLAYCOLORKEYONLYONEACTI_007126e4;
    case -0x7789fe7d:
      return s_DDERR_PALETTEBUSY_00712708;
    case -0x7789fe70:
      return s_DDERR_COLORKEYNOTSET_0071271c;
    case -0x7789fe66:
      return s_DDERR_SURFACEALREADYATTACHED_00712734;
    case -0x7789fe5c:
      return s_DDERR_SURFACEALREADYDEPENDENT_00712754;
    case -0x7789fe52:
      return s_DDERR_SURFACEBUSY_00712774;
    case -0x7789fe4d:
      return s_DDERR_CANTLOCKSURFACE_00712788;
    case -0x7789fe48:
      return s_DDERR_SURFACEISOBSCURED_007127a0;
    case -0x7789fe3e:
      return s_DDERR_SURFACELOST_007127b8;
    case -0x7789fe34:
      return s_DDERR_SURFACENOTATTACHED_007127cc;
    case -0x7789fe2a:
      return s_DDERR_TOOBIGHEIGHT_007127e8;
    case -0x7789fe20:
      return s_DDERR_TOOBIGSIZE_007127fc;
    case -0x7789fe16:
      return s_DDERR_TOOBIGWIDTH_00712810;
    case -0x7789fe02:
      return s_DDERR_UNSUPPORTEDFORMAT_00712838;
    case -0x7789fdf8:
      return s_DDERR_UNSUPPORTEDMASK_00712850;
    }
  }
  else if (param_1 < 1) {
    if (param_1 == 0) {
      return s_DD_OK_00712bfc;
    }
    switch(param_1) {
    case -0x7789fde4:
      return s_DDERR_WASSTILLDRAWING_00712888;
    case -0x7789fdd0:
      return s_DDERR_XALIGN_007128a0;
    case -0x7789fdcf:
      return s_DDERR_INVALIDDIRECTDRAWGUID_007128b0;
    case -0x7789fdce:
      return s_DDERR_DIRECTDRAWALREADYCREATED_007128cc;
    case -0x7789fdcd:
      return s_DDERR_NODIRECTDRAWHW_007128ec;
    case -0x7789fdcc:
      return s_DDERR_PRIMARYSURFACEALREADYEXIST_00712904;
    case -0x7789fdcb:
      return s_DDERR_NOEMULATION_00712928;
    case -0x7789fdca:
      return s_DDERR_REGIONTOOSMALL_0071293c;
    case -0x7789fdc9:
      return s_DDERR_CLIPPERISUSINGHWND_00712954;
    case -0x7789fdc8:
      return s_DDERR_NOCLIPPERATTACHED_00712970;
    case -0x7789fdc7:
      return s_DDERR_NOHWND_00712988;
    case -0x7789fdc6:
      return s_DDERR_HWNDSUBCLASSED_00712998;
    case -0x7789fdc5:
      return s_DDERR_HWNDALREADYSET_007129b0;
    case -0x7789fdc4:
      return s_DDERR_NOPALETTEATTACHED_007129c8;
    case -0x7789fdc3:
      return s_DDERR_NOPALETTEHW_007129e0;
    case -0x7789fdc2:
      return s_DDERR_BLTFASTCANTCLIP_007129f4;
    case -0x7789fdc1:
      return s_DDERR_NOBLTHW_00712a0c;
    case -0x7789fdc0:
      return s_DDERR_NODDROPSHW_00712a1c;
    case -0x7789fdbf:
      return s_DDERR_OVERLAYNOTVISIBLE_00712a30;
    case -0x7789fdbe:
      return s_DDERR_NOOVERLAYDEST_00712a48;
    case -0x7789fdbd:
      return s_DDERR_INVALIDPOSITION_00712a5c;
    case -0x7789fdbc:
      return s_DDERR_NOTAOVERLAYSURFACE_00712a74;
    case -0x7789fdbb:
      return s_DDERR_EXCLUSIVEMODEALREADYSET_00712a90;
    case -0x7789fdba:
      return s_DDERR_NOTFLIPPABLE_00712ab0;
    case -0x7789fdb9:
      return s_DDERR_CANTDUPLICATE_00712ac4;
    case -0x7789fdb8:
      return s_DDERR_NOTLOCKED_00712ad8;
    case -0x7789fdb7:
      return s_DDERR_CANTCREATEDC_00712ae8;
    case -0x7789fdb6:
      return s_DDERR_NODC_00712afc;
    case -0x7789fdb5:
      return s_DDERR_WRONGMODE_00712b08;
    case -0x7789fdb4:
      return s_DDERR_IMPLICITLYCREATED_00712b18;
    case -0x7789fdb3:
      return s_DDERR_NOTPALETTIZED_00712b30;
    case -0x7789fdb2:
      return s_DDERR_UNSUPPORTEDMODE_00712b44;
    case -0x7789fdb1:
      return s_DDERR_NOMIPMAPHW_00712b5c;
    case -0x7789fdb0:
      return s_DDERR_INVALIDSURFACETYPE_00712b70;
    case -0x7789fd94:
      return s_DDERR_DCALREADYCREATED_00712b8c;
    case -0x7789fd80:
      return s_DDERR_CANTPAGELOCK_00712ba4;
    case -0x7789fd6c:
      return s_DDERR_CANTPAGEUNLOCK_00712bb8;
    case -0x7789fd58:
      return s_DDERR_NOTPAGELOCKED_00712bd0;
    }
  }
  return s_Unknown_Error_00712c04;
}



/* ===== 456e90  FUN_00456e90  size=114 ===== */

bool FUN_00456e90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  bVar2 = false;
  iVar1 = func_0x05ec0bee(0x80000002,s_System_CurrentControlSet_Service_00712cb8,0,1,&local_8);
  if (iVar1 == 0) {
    local_c = param_2;
    iVar1 = func_0x05ec0b1d(local_8,s_DriverDesc_00712cf0,0,local_10,param_1,&local_c);
    bVar2 = iVar1 == 0;
    func_0x05ec0cde(local_8);
  }
  return bVar2;
}



/* ===== 456f10  FUN_00456f10  size=2661 ===== */

void FUN_00456f10(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *unaff_FS_OFFSET;
  uint uStack_7b8;
  undefined4 local_7a4;
  undefined4 *local_7a0;
  char local_79c [8];
  int local_794;
  undefined *local_790;
  undefined1 local_78c;
  undefined1 local_78b [949];
  undefined1 local_3d6 [54];
  undefined4 local_3a0;
  undefined4 *local_39c;
  undefined1 *local_398;
  undefined4 *local_394;
  uint local_390;
  undefined1 *local_38c;
  int local_388;
  ushort local_384;
  ushort local_382;
  ushort local_37e;
  ushort local_37c;
  ushort local_37a;
  undefined1 local_374 [4];
  undefined4 local_370;
  undefined1 *local_358;
  char local_354 [264];
  int local_24c;
  char *local_248;
  undefined4 local_244;
  undefined *local_240;
  undefined1 local_23c [256];
  char *local_13c;
  int local_138;
  undefined4 *local_134;
  int local_130;
  undefined1 local_12c [268];
  uint local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x73ebc8;
  uStack_7b8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_7b8;
  *unaff_FS_OFFSET = (int)&local_14;
  local_20 = uStack_7b8;
  puVar1 = &uStack_7b8;
  if (DAT_007a85cc == 0) {
    DAT_007a85cc = 1;
    local_244 = DAT_007130ac;
    local_240 = PTR_LAB_007130b0;
    memset(local_23c,0,0xfc);
    iVar2 = func_0x02d400e4(0,local_354,0x104);
    if (iVar2 == 0) {
      local_354[0] = '\0';
    }
    local_13c = (char *)FUN_00458320(local_354);
    func_0x02d401b9(&local_244,local_13c);
    local_358 = (undefined1 *)FUN_004579f0(&local_244,0x2e);
    if (local_358 != (undefined1 *)0x0) {
      *local_358 = 0;
    }
    func_0x02d401b9(local_13c,&DAT_007130b4);
    _mkdir(local_354);
    func_0x02d405b9(&local_384);
    sprintf(local_13c,s_log_LinError__d__d__02d__02d__02_007130bc,PTR_PTR_00762790,(uint)local_384,
            (uint)local_382,(uint)local_37e,(uint)local_37c,(uint)local_37a);
    local_130 = func_0x02d40417(local_354,0x40000000,0,0,2,0x80000080,0);
    puVar1 = (uint *)local_1c;
    if (local_130 != -1) {
      func_0x02d4041d(local_130,0,0,2);
      FUN_00457a10(local_130,s__007130e8);
      local_134 = (undefined4 *)*param_1;
      local_24c = param_1[1];
      local_248 = s_Unknown_007130f4;
      iVar2 = func_0x02d40423(*(undefined4 *)(local_24c + 0xb8),local_374,0x1c);
      if ((iVar2 != 0) && (iVar2 = func_0x02d400e4(local_370,local_12c,0x104), iVar2 != 0)) {
        local_248 = (char *)FUN_00458320(local_12c);
      }
      FUN_00457a10(local_130,s_Client_Version____d_007130fc,PTR_PTR_00762790);
      FUN_00457a10(local_130,s_Client_Build_Code____I64d_00713114,PTR_PTR_00762798,DAT_0076279c);
      iVar2 = FUN_00402830();
      FUN_00457a10(local_130,s_Internet_Explorer_Ver_____s_00713130,iVar2 + 0x1c9);
      if (DAT_007ab4f8 != 0) {
        FUN_00457a10(local_130,s_Type___1_00713150);
      }
      uVar3 = FUN_00458140(*local_134,local_248,*(undefined4 *)(local_24c + 0xbc),
                           *(undefined4 *)(local_24c + 0xb8));
      FUN_00457a10(local_130,s__s_caused__s_in_module__s_at__04_0071315c,&local_244,uVar3);
      if (DAT_009dfec8 == 0) {
        iVar2 = FUN_00402830(DAT_007686cc,(DAT_008bf820 + -0x8000 >> 1) + 0x8000,DAT_008bf824);
        iVar2 = FUN_00402830(*(undefined4 *)(iVar2 + 0x29c));
        FUN_00457a10(local_130,s__d__u__u__d___d__d__0071319c,DAT_007669b8,
                     *(undefined4 *)(iVar2 + 0x2a0));
      }
      else {
        iVar2 = FUN_00402830(DAT_007686cc,(*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
                             *(undefined4 *)(DAT_009dfec8 + 0x38));
        iVar2 = FUN_00402830(*(undefined4 *)(iVar2 + 0x29c));
        FUN_00457a10(local_130,s__d__u__u__d__d__d_00713188,DAT_007669b8,
                     *(undefined4 *)(iVar2 + 0x2a0));
      }
      FUN_00457df0(local_130);
      FUN_00457a10(local_130,&DAT_007131b4);
      FUN_00457a10(local_130,s_Registers__007131b8);
      FUN_00457a10(local_130,s_EAX__08x_CS__04x_EIP__08x_EFLGS__007131c8,
                   *(undefined4 *)(local_24c + 0xb0),*(undefined4 *)(local_24c + 0xbc),
                   *(undefined4 *)(local_24c + 0xb8),*(undefined4 *)(local_24c + 0xc0));
      FUN_00457a10(local_130,s_EBX__08x_SS__04x_ESP__08x_EBP__0_007131f0,
                   *(undefined4 *)(local_24c + 0xa4),*(undefined4 *)(local_24c + 200),
                   *(undefined4 *)(local_24c + 0xc4),*(undefined4 *)(local_24c + 0xb4));
      FUN_00457a10(local_130,s_ECX__08x_DS__04x_ESI__08x_FS__04_00713218,
                   *(undefined4 *)(local_24c + 0xac),*(undefined4 *)(local_24c + 0x98),
                   *(undefined4 *)(local_24c + 0xa0),*(undefined4 *)(local_24c + 0x90));
      FUN_00457a10(local_130,s_EDX__08x_ES__04x_EDI__08x_GS__04_0071323c,
                   *(undefined4 *)(local_24c + 0xa8),*(undefined4 *)(local_24c + 0x94),
                   *(undefined4 *)(local_24c + 0x9c),*(undefined4 *)(local_24c + 0x8c));
      FUN_00457a10(local_130,s_Bytes_at_CS_EIP__00713260);
      local_138 = *(int *)(local_24c + 0xb8);
      for (local_388 = 0; local_388 < 0x10; local_388 = local_388 + 1) {
        local_8 = 0;
        FUN_00457a10(local_130,s__02x_00713274,*(undefined1 *)(local_138 + local_388));
        local_8 = 0xfffffffe;
      }
      FUN_00457a10(local_130,s_Stack_dump__00713280);
      local_8 = 1;
      local_39c = *(undefined4 **)(local_24c + 0xc4);
      local_394 = (undefined4 *)unaff_FS_OFFSET[1];
      if (local_39c + 0x800 < local_394) {
        local_394 = local_39c + 0x800;
      }
      local_390 = 0;
      local_78c = DAT_0071227a;
      memset(local_78b,0,999);
      local_3a0 = 0x32;
      local_398 = local_3d6;
      local_38c = &local_78c;
      while (local_39c + 1 <= local_394) {
        uVar4 = local_390 & 0x80000007;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
        }
        if (uVar4 == 0) {
          iVar2 = FUN_00b1b348(local_38c,s__08x__00713290,local_39c);
          local_38c = local_38c + iVar2;
        }
        local_790 = &DAT_00713298;
        local_390 = local_390 + 1;
        uVar4 = local_390 & 0x80000007;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
        }
        if ((uVar4 == 0) || (local_394 < local_39c + 2)) {
          local_790 = &DAT_0071329c;
        }
        iVar2 = FUN_00b1b348(local_38c,s__08x_s_007132a0,*local_39c,local_790);
        local_38c = local_38c + iVar2;
        local_39c = local_39c + 1;
        if (local_398 < local_38c) {
          FUN_00457a10(local_130,&DAT_007132a8,&local_78c);
          local_78c = 0;
          local_38c = &local_78c;
        }
      }
      FUN_00457a10(local_130,&DAT_007132ac,&local_78c);
      local_8 = 0xfffffffe;
      FUN_00457a10(local_130,s__Last_Sprite_Ref___d__d_007132dc,DAT_007a8598,DAT_007a859c);
      FUN_00457a10(local_130,s__Last_Tile_Ref___d_007132f8,DAT_007a85a0);
      FUN_00457a10(local_130,s__Last_Surf_Ref___d_00713310,DAT_007a85a4);
      FUN_00457a10(local_130,s__Last_Png_Ref___d__d_00713328,DAT_007a85a8,DAT_007a85ac);
      FUN_00457a10(local_130,s__Last_Gif_Ref___d_00713344,DAT_007a85b0);
      FUN_00457a10(local_130,s__Last_Icon_Ref___d_0071335c,DAT_007a85b4);
      FUN_00457a10(local_130,s__Last_Global_Effect_Id___d_00713374,DAT_0076309c);
      uVar3 = FUN_00456590(DAT_007a85bc);
      FUN_00457a10(local_130,s__Surf_Unlock_Error_Code___s_00713394,uVar3);
      uVar3 = FUN_00456590(DAT_007a85b8);
      FUN_00457a10(local_130,s__Surf_Lock_Error_Code___s_007133b4,uVar3);
      FUN_00457a10(local_130,s__Error_Handler_Code___d_007133d4,DAT_007a85c0);
      FUN_00457a10(local_130,s__virtSurf_Address___08x____08x_007133f0,DAT_007a85c4,DAT_007a85c8);
      FUN_00457a10(local_130,s__Outbound_Check_Failed_Function__00713414,DAT_00763098);
      for (local_794 = 0; local_794 < 0x1e; local_794 = local_794 + 1) {
        if ((&DAT_009e2e78)[local_794] == '\0') {
          strcpy(local_79c,s_Failed__00713440);
        }
        else {
          strcpy(local_79c,&DAT_0071343c);
        }
        FUN_00457a10(local_130,s___s__Loading_____s_00713448,
                     (&PTR_s_uishoplev_xml_00770bd0)[local_794],local_79c);
      }
      FUN_00457a10(local_130,&DAT_00713460);
      local_8 = 2;
      local_7a4 = *(undefined4 *)(local_24c + 0xb8);
      local_7a0 = *(undefined4 **)(local_24c + 0xb4);
      FUN_00457a10(local_130,s__start_call_stack__00713464);
      for (; local_7a0 != (undefined4 *)0x0; local_7a0 = (undefined4 *)*local_7a0) {
        FUN_00457a10(local_130,s__08x_0071347c,local_7a4);
        local_7a4 = local_7a0[1];
      }
      FUN_00457a10(local_130,s__end_call_stack__00713484);
      local_8 = 0xfffffffe;
      FUN_00457a80(local_130);
      func_0x02d404dc(local_130);
      puVar1 = (uint *)local_1c;
    }
  }
  local_1c = (undefined1 *)puVar1;
  *unaff_FS_OFFSET = local_14;
  FUN_006ccf30();
  return;
}



/* ===== 4579f0  FUN_004579f0  size=22 ===== */

void FUN_004579f0(char *param_1,int param_2)

{
  strrchr(param_1,param_2);
  return;
}



/* ===== 457a10  FUN_00457a10  size=104 ===== */

void FUN_00457a10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_7e4 [2004];
  uint local_10;
  undefined1 local_c [4];
  undefined1 *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = &stack0x0000000c;
  func_0x02e4074e(local_7e4,param_2,local_8);
  local_8 = (undefined1 *)0x0;
  uVar1 = func_0x02d4000c(local_7e4,local_c,0);
  func_0x02d400de(param_1,local_7e4,uVar1);
  FUN_006ccf30();
  return;
}



/* ===== 457a80  FUN_00457a80  size=205 ===== */

void FUN_00457a80(undefined4 param_1)

{
  int iVar1;
  undefined1 local_54 [4];
  uint local_50;
  uint local_48;
  int local_44;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  uint local_8;
  
  FUN_00457a10(param_1,s_Module_list__names__addresses__s_00712c70);
  func_0x02d40006(local_2c);
  local_34 = local_28;
  local_8 = (int)(0x40000000 / (ulonglong)local_28) << 2;
  local_30 = 0;
  local_38 = 0;
  while (local_30 < local_8) {
    iVar1 = func_0x02d40423(local_30 * local_34,local_54,0x1c);
    if (iVar1 == 0) {
      local_30 = (int)(0x10000 / (ulonglong)local_34) + local_30;
    }
    else if (local_48 == 0) {
      local_30 = (int)(0x10000 / (ulonglong)local_34) + local_30;
    }
    else {
      local_30 = local_48 / local_34 + local_30;
      if ((local_44 == 0x1000) && (local_38 < local_50)) {
        local_38 = local_50;
        FUN_00457b50(param_1,local_50);
      }
    }
  }
  return;
}



/* ===== 457b50  FUN_00457b50  size=480 ===== */

void FUN_00457b50(undefined4 param_1,short *param_2)

{
  int iVar1;
  int *unaff_FS_OFFSET;
  uint uStack_1c0;
  undefined4 local_1b0;
  undefined4 local_1ac;
  short *local_1a8;
  undefined4 local_1a4;
  int local_1a0;
  undefined1 local_19c [108];
  int *local_130;
  undefined1 local_12c [268];
  uint local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x73ec00;
  uStack_1c0 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_1c0;
  *unaff_FS_OFFSET = (int)&local_14;
  local_8 = 0;
  local_20 = uStack_1c0;
  iVar1 = func_0x02d400e4(param_2,local_12c,0x104);
  if (((iVar1 != 0) && (local_1a8 = param_2, *param_2 == 0x5a4d)) &&
     (local_130 = (int *)((int)param_2 + *(int *)(param_2 + 0x1e)), *local_130 == 0x4550)) {
    local_1a0 = func_0x02d40417(local_12c,0x80000000,1,0,3,0x80,0);
    local_19c[0] = DAT_00712277;
    memset(local_19c + 1,0,99);
    local_1a4 = 0;
    if (local_1a0 != -1) {
      local_1a4 = func_0x02d405bf(local_1a0,0);
      iVar1 = func_0x02d40000(local_1a0,0,0,&local_1b0);
      if (iVar1 != 0) {
        FUN_00b1b348(local_19c,s___file_date_is_00712c2c);
        iVar1 = func_0x02d4000c(local_19c,local_1b0,local_1ac);
        FUN_00457d40(local_19c + iVar1);
      }
      func_0x02d404dc(local_1a0);
    }
    FUN_00457a10(param_1,s__s__loaded_at_0x_08x____d_bytes___00712c40,local_12c,param_2,local_1a4,
                 local_130[2],local_19c);
  }
  local_8 = 0xfffffffe;
  *unaff_FS_OFFSET = local_14;
  uStack_1c0 = 0x457d3c;
  FUN_006ccf30();
  return;
}



/* ===== 457d40  FUN_00457d40  size=171 ===== */

void FUN_00457d40(undefined1 *param_1)

{
  int iVar1;
  ushort local_c [2];
  ushort local_8 [2];
  
  iVar1 = func_0x02d60ae6(&stack0x00000008,&stack0x00000008);
  if ((iVar1 != 0) && (iVar1 = func_0x02d60649(&stack0x00000008,local_c,local_8), iVar1 != 0)) {
    FUN_00b1b348(param_1,s__d__d__d__02d__02d__02d_00712c14,(int)(uint)local_c[0] >> 5 & 0xf,
                 local_c[0] & 0x1f,((int)(uint)local_c[0] >> 9) + 0x7bc,(int)(uint)local_8[0] >> 0xb
                 ,(int)(uint)local_8[0] >> 5 & 0x3f,(local_8[0] & 0x1f) << 1);
    return;
  }
  *param_1 = 0;
  return;
}



/* ===== 457df0  FUN_00457df0  size=848 ===== */

void FUN_00457df0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint local_484;
  undefined1 local_474 [200];
  undefined1 local_3ac [12];
  undefined1 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394 [2];
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined1 local_2bc [264];
  undefined1 local_1b4 [268];
  int local_a8;
  undefined1 local_a4 [108];
  uint local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28 [20];
  undefined4 local_14;
  int local_10;
  
  local_38 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  func_0x02da00c3(&local_39c);
  FUN_00457d40(local_a4,local_39c,local_398);
  FUN_00457a10(param_1,s_Error_occurred_at__s__00712cfc,local_a4);
  iVar1 = func_0x02d400e4(0,local_2bc,0x104);
  if (iVar1 == 0) {
    func_0x02d401b9(local_2bc,s_Unknown_00712d14);
  }
  local_34 = 200;
  iVar1 = func_0x05ed0000(local_474,&local_34);
  if (iVar1 == 0) {
    func_0x02d401b9(local_474,s_Unknown_00712d1c);
  }
  FUN_00457a10(param_1,s__s__run_by__s__00712d24,local_2bc,local_474);
  func_0x02d40006(local_28);
  FUN_00457a10(param_1,s__d_processor_s___type__d__00712d38,local_14,local_10);
  if (local_10 == 0x24a) {
    local_3a0 = 0;
    FUN_0050e153(local_3ac,&local_2c,&local_30);
    FUN_00457a10(param_1,s_Cpu_Vendor____s__Signature____x__00712d54,local_3ac,local_2c);
    FUN_00457a10(param_1,s_CPU_Features____x_00712d7c,local_30);
    if ((local_30 & 1) != 0) {
      FUN_00457a10(param_1,s_This_CPU_has_a_floating_point_un_00712d90);
    }
    if ((local_30 & 0x800000) != 0) {
      FUN_00457a10(param_1,s_This_CPU_supports_MMX_instructio_00712db8);
    }
  }
  memset(&local_354,0,0x94);
  local_354 = 0x94;
  local_a8 = func_0x02da0000(&local_354);
  if (local_a8 == 0) {
    local_484 = 0;
    uVar2 = func_0x02d90fe6();
    if (uVar2 < 0x80000000) {
      local_484 = uVar2 >> 0x10;
    }
    FUN_00457a10(param_1,s_OS_Version____d__d___d__00712dfc,uVar2 & 0xff,(uVar2 & 0xffff) >> 8,
                 local_484);
  }
  else {
    FUN_00457a10(param_1,s_OS_Version____d__d___d__00712de0,local_350,local_34c,local_348);
  }
  iVar1 = FUN_00456e90(local_1b4,0x104);
  if (iVar1 != 0) {
    FUN_00457a10(param_1,s_Video_Card____s_00712e18,local_1b4);
  }
  local_394[0] = 0x40;
  func_0x02d70a55(local_394);
  uVar3 = __aulldiv(local_38c,local_388,0x400,0);
  FUN_00457a10(param_1,s__I64d_total_KB_of_physical_memor_00712e2c,uVar3);
  uVar3 = __aulldiv(local_384,local_380,0x400,0);
  FUN_00457a10(param_1,s__I64d_free_KB_of_physical_memory_00712e54,uVar3);
  FUN_006ccf30();
  return;
}



/* ===== 458140  FUN_00458140  size=473 ===== */

/* WARNING: Type propagation algorithm not settling */

char * FUN_00458140(char *param_1)

{
  uint local_c8;
  char *local_c4 [48];
  
  local_c4[1] = s_a_Control_C_00712e7c;
  local_c4[2] = (char *)0x40010008;
  local_c4[3] = s_a_Control_Break_00712e88;
  local_c4[4] = (char *)0x80000002;
  local_c4[5] = s_a_Datatype_Misalignment_00712e98;
  local_c4[6] = (char *)0x80000003;
  local_c4[7] = s_a_Breakpoint_00712eb0;
  local_c4[8] = (char *)0xc0000005;
  local_c4[9] = s_an_Access_Violation_00712ec0;
  local_c4[10] = (char *)0xc0000006;
  local_c4[0xb] = s_an_In_Page_Error_00712ed4;
  local_c4[0xc] = (char *)0xc0000017;
  local_c4[0xd] = s_a_No_Memory_00712ee8;
  local_c4[0xe] = (char *)0xc000001d;
  local_c4[0xf] = s_an_Illegal_Instruction_00712ef4;
  local_c4[0x10] = (char *)0xc0000025;
  local_c4[0x11] = s_a_Noncontinuable_Exception_00712f0c;
  local_c4[0x12] = (char *)0xc0000026;
  local_c4[0x13] = s_an_Invalid_Disposition_00712f28;
  local_c4[0x14] = (char *)0xc000008c;
  local_c4[0x15] = s_a_Array_Bounds_Exceeded_00712f40;
  local_c4[0x16] = (char *)0xc000008d;
  local_c4[0x17] = s_a_Float_Denormal_Operand_00712f58;
  local_c4[0x18] = (char *)0xc000008e;
  local_c4[0x19] = s_a_Float_Divide_by_Zero_00712f74;
  local_c4[0x1a] = (char *)0xc000008f;
  local_c4[0x1b] = s_a_Float_Inexact_Result_00712f8c;
  local_c4[0x1c] = (char *)0xc0000090;
  local_c4[0x1d] = s_a_Float_Invalid_Operation_00712fa4;
  local_c4[0x1e] = (char *)0xc0000091;
  local_c4[0x1f] = s_a_Float_Overflow_00712fc0;
  local_c4[0x20] = (char *)0xc0000092;
  local_c4[0x21] = s_a_Float_Stack_Check_00712fd4;
  local_c4[0x22] = (char *)0xc0000093;
  local_c4[0x23] = s_a_Float_Underflow_00712fe8;
  local_c4[0x24] = (char *)0xc0000094;
  local_c4[0x25] = s_an_Integer_Divide_by_Zero_00712ffc;
  local_c4[0x26] = (char *)0xc0000095;
  local_c4[0x27] = s_an_Integer_Overflow_00713018;
  local_c4[0x28] = (char *)0xc0000096;
  local_c4[0x29] = s_a_Privileged_Instruction_0071302c;
  local_c4[0x2a] = (char *)0xc00000fd;
  local_c4[0x2b] = s_a_Stack_Overflow_00713048;
  local_c4[0x2c] = (char *)0xc0000142;
  local_c4[0x2d] = s_a_DLL_Initialization_Failed_0071305c;
  local_c4[0x2e] = (char *)0xe06d7363;
  local_c4[0x2f] = s_a_Microsoft_C___Exception_00713078;
  local_c8 = 0;
  while( true ) {
    if (0x17 < local_c8) {
      return s_Unknown_exception_type_00713094;
    }
    if (param_1 == local_c4[local_c8 * 2]) break;
    local_c8 = local_c8 + 1;
  }
  return local_c4[local_c8 * 2 + 1];
}



/* ===== 458320  FUN_00458320  size=51 ===== */

int __thiscall FUN_00458320(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004579f0(param_2,0x5c,param_1);
  if (iVar1 != 0) {
    param_2 = iVar1 + 1;
  }
  return param_2;
}



/* ===== 458360  FUN_00458360  size=23 ===== */

undefined4 * __fastcall FUN_00458360(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0071378c;
  return param_1;
}



/* ===== 458380  FUN_00458380  size=11 ===== */

void FUN_00458380(void)

{
  return;
}



/* ===== 458390  FUN_00458390  size=338 ===== */

void __thiscall
FUN_00458390(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int local_410;
  undefined1 local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined2 *)(param_1 + 1) = param_2;
  param_1[3] = 0;
  param_1[2] = 0;
  *param_1 = param_4;
  FUN_00459010(param_3);
  FUN_005128e0(local_40c,param_5,0x3ff,(int)*(short *)(param_1 + 1),param_6,0);
  for (local_410 = 0; local_410 < 0x14; local_410 = local_410 + 1) {
    param_1[local_410 + 8] = 0;
  }
  param_1[7] = 0;
  if (param_1[4] != 0) {
    uVar1 = FUN_004a6eb0(local_40c,param_1 + 8,param_1 + 7);
    param_1[4] = uVar1;
  }
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = param_6;
  param_1[6] = param_7;
  FUN_006ccf30();
  return;
}



/* ===== 4584f0  FUN_004584f0  size=271 ===== */

undefined4 * __thiscall FUN_004584f0(undefined4 *param_1,int param_2)

{
  size_t sVar1;
  void *pvVar2;
  int local_8;
  
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 0x6a);
  *param_1 = *(undefined4 *)(param_2 + 0x6c);
  param_1[0x20] = *(undefined4 *)(param_2 + 4);
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x74);
  if (*(char *)(param_1 + 0x21) == '\0') {
    *param_1 = 3;
  }
  FUN_00459010(*(undefined4 *)(param_2 + 0xc));
  sVar1 = strlen(*(char **)(param_2 + 0x78));
  pvVar2 = malloc(sVar1 + 1);
  param_1[4] = pvVar2;
  strcpy((char *)param_1[4],*(char **)(param_2 + 0x78));
  for (local_8 = 0; local_8 < 0x14; local_8 = local_8 + 1) {
    param_1[local_8 + 8] = *(undefined4 *)(param_2 + 0x18 + local_8 * 4);
  }
  param_1[7] = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(param_2 + 0x82);
  return param_1;
}



/* ===== 458600  FUN_00458600  size=747 ===== */

void __fastcall FUN_00458600(int param_1)

{
  size_t sVar1;
  int iVar2;
  void *pvVar3;
  uint local_12c;
  char local_128 [12];
  uint local_11c;
  int local_118;
  uint local_114;
  uint local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 8) != 0) {
    local_110 = 0;
    while( true ) {
      sVar1 = strlen(*(char **)(param_1 + 8));
      if (sVar1 <= local_110) break;
      if (*(char *)(*(int *)(param_1 + 8) + local_110) == '(') {
        iVar2 = FUN_004107c0(local_110 + 1 + *(int *)(param_1 + 8),&DAT_00713790);
        if (((iVar2 == 0) && ('/' < *(char *)(*(int *)(param_1 + 8) + 1 + local_110))) &&
           (*(char *)(*(int *)(param_1 + 8) + 1 + local_110) < ':')) {
          *(undefined1 *)(*(int *)(param_1 + 8) + local_110) = 0;
          break;
        }
      }
      local_110 = local_110 + 1;
    }
    if (1 < *(uint *)(param_1 + 0x78)) {
      sprintf(local_10c,s__s___d__00713794,*(undefined4 *)(param_1 + 8),
              *(undefined4 *)(param_1 + 0x78));
      free(*(void **)(param_1 + 8));
      sVar1 = strlen(local_10c);
      pvVar3 = malloc(sVar1 + 1);
      *(void **)(param_1 + 8) = pvVar3;
      strcpy(*(char **)(param_1 + 8),local_10c);
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    local_118 = -1;
    local_11c = 0;
    while( true ) {
      sVar1 = strlen(*(char **)(param_1 + 0x10));
      if (sVar1 <= local_11c) break;
      if (*(char *)(*(int *)(param_1 + 0x10) + local_11c) == '(') {
        local_118 = local_11c + 1;
      }
      else if (*(char *)(*(int *)(param_1 + 0x10) + local_11c) == ')') {
        local_114 = local_11c;
        break;
      }
      local_11c = local_11c + 1;
    }
    if (local_118 != -1) {
      sprintf(local_128,&DAT_0071379c,*(undefined4 *)(param_1 + 0x78));
      sVar1 = strlen(local_128);
      memcpy((void *)(*(int *)(param_1 + 0x10) + local_118),local_128,sVar1);
      local_12c = 0;
      while( true ) {
        iVar2 = local_114 - local_118;
        sVar1 = strlen(local_128);
        if ((iVar2 + 1) - sVar1 <= local_12c) break;
        sVar1 = strlen(local_128);
        *(undefined1 *)(sVar1 + local_118 + local_12c + *(int *)(param_1 + 0x10)) = 0x20;
        local_12c = local_12c + 1;
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4588f0  FUN_004588f0  size=61 ===== */

void __fastcall FUN_004588f0(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    free(*(void **)(param_1 + 8));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  return;
}



/* ===== 458930  FUN_00458930  size=960 ===== */

void __thiscall FUN_00458930(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_51c [1300];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00458cf0((int)(short)param_1[1]);
  if (iVar1 != 0) {
    if ((((short)param_1[1] == 0x1e7) || ((short)param_1[1] == 0x651)) && (*param_1 == 0)) {
      *(undefined2 *)(param_1 + 1) = 0x651;
      *param_1 = 1;
    }
    if (((DAT_007a912c != 0) && (*(int *)(DAT_007a912c + (short)param_1[1] * 4) != 0)) &&
       (*(int *)(*(int *)(DAT_007a912c + (short)param_1[1] * 4) + 0x1c) != 0)) {
      FUN_00547410(param_2,*(undefined4 *)(*(int *)(DAT_007a912c + (short)param_1[1] * 4) + 0x1c),
                   param_3,param_4);
    }
    if (*param_1 == 0) {
      memset(local_51c,0,0x510);
      uVar5 = 2;
      uVar4 = 0;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547640(local_51c,0x24,uVar2,uVar4,uVar5);
      uVar5 = 0;
      uVar4 = 2;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547640(local_51c,0x24,uVar2,uVar4,uVar5);
      uVar5 = 2;
      uVar4 = 4;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547640(local_51c,0x24,uVar2,uVar4,uVar5);
      uVar5 = 4;
      uVar4 = 2;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547640(local_51c,0x24,uVar2,uVar4,uVar5);
      FUN_00547940(param_2,param_3,param_4,0x20,0x20,local_51c,0x24,2,2,&DAT_009e0ab0);
      memset(local_51c,0,0x510);
      uVar5 = 2;
      uVar4 = 1;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547640(local_51c,0x24,uVar2,uVar4,uVar5);
      uVar5 = 1;
      uVar4 = 2;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547640(local_51c,0x24,uVar2,uVar4,uVar5);
      uVar5 = 2;
      uVar4 = 3;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547640(local_51c,0x24,uVar2,uVar4,uVar5);
      uVar5 = 3;
      uVar4 = 2;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547640(local_51c,0x24,uVar2,uVar4,uVar5);
      FUN_00547940(param_2,param_3,param_4,0x20,0x20,local_51c,0x24,2,2,&DAT_009e0ab0);
      puVar3 = &DAT_009e12b0;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547330(param_2,uVar2,puVar3,param_3,param_4);
    }
    else if (*param_1 == 3) {
      puVar3 = &DAT_009e12b0;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547330(param_2,uVar2,puVar3,param_3,param_4);
    }
    else if (*param_1 == 2) {
      uVar2 = DAT_00762b9c;
      uVar4 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_005474f0(param_2,uVar4,uVar2,param_3,param_4);
    }
    else {
      puVar3 = &DAT_009e0eb0 + *param_1 * 0x400;
      uVar2 = FUN_00458cf0((int)(short)param_1[1]);
      FUN_00547330(param_2,uVar2,puVar3,param_3,param_4);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 458cf0  FUN_00458cf0  size=202 ===== */

void __thiscall FUN_00458cf0(int *param_1,int param_2)

{
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 < *param_1) {
    if ((*(char *)(param_1[2] + param_2) != '\x02') && (*(char *)(param_1[2] + param_2) == '\0')) {
      FUN_00458dd0(param_2);
    }
  }
  else {
    sprintf_s(local_4c,0x40,s_Icon_Resource_Error__d___icon_nu_007137d8,param_2,*param_1);
    FUN_004f0a10(local_4c,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 458dd0  FUN_00458dd0  size=297 ===== */

void __thiscall FUN_00458dd0(int param_1,int param_2)

{
  undefined4 uVar1;
  char local_5c [64];
  int local_1c;
  char local_18 [12];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  _itoa(param_2,local_18,10);
  strcat(local_18,&DAT_00713820);
  local_1c = FUN_004a0630(local_18);
  if (*(int *)(&DAT_007a8878 + local_1c * 4) != 0) {
    uVar1 = FUN_004684a0(local_18,&local_8,0);
    *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) = uVar1;
  }
  if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) == 0) {
    uVar1 = FUN_004684a0(local_18,&local_8,0);
    *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) = uVar1;
  }
  if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) == 0) {
    sprintf_s(local_5c,0x40,s_Icon_Resource_Error__d__00713808,param_2);
    FUN_004f0a10(local_5c,1);
    *(undefined1 *)(*(int *)(param_1 + 8) + param_2) = 1;
  }
  else {
    FUN_0049c470(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4));
    *(undefined1 *)(*(int *)(param_1 + 8) + param_2) = 2;
  }
  FUN_006ccf30();
  return;
}



/* ===== 458f00  FUN_00458f00  size=268 ===== */

void __thiscall FUN_00458f00(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  int local_c;
  
  FUN_00458930(param_2,param_3,param_4);
  if (param_1[3] == 0) {
    local_c = param_4 + 10;
  }
  else {
    local_c = param_4 + 3;
  }
  if (param_1[3] == 0) {
    FUN_0046b980(param_2,param_1[2],param_3 + 0x34,local_c,(int)(short)(&DAT_009e02a8)[*param_1],1);
  }
  else {
    FUN_0046bf40(param_2,param_1[2],param_1[3],param_3 + 0x34,local_c,
                 (int)(short)(&DAT_009e02a8)[*param_1],1);
    iVar1 = (int)(short)(&DAT_009e02a8)[*param_1];
    local_c = local_c + 0xe;
    param_3 = param_3 + 0x34;
    sVar2 = strlen((char *)(param_1[2] + param_1[3]));
    FUN_0046d750(param_2,param_1[2] + param_1[3],sVar2,param_3,local_c,iVar1);
  }
  return;
}



/* ===== 459010  FUN_00459010  size=457 ===== */

void __thiscall FUN_00459010(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint local_30;
  char local_2c [20];
  uint local_18;
  int local_14;
  int local_10;
  size_t local_c;
  char local_5;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 8) != 0) {
    free(*(void **)(param_1 + 8));
  }
  local_c = strlen(param_2);
  local_5 = '\x01';
  for (local_10 = 0; local_10 < (int)local_c; local_10 = local_10 + 1) {
    if ((param_2[local_10] == '(') && (iVar1 = local_10, param_2[local_c - 1] == ')'))
    goto LAB_004590a6;
  }
  goto LAB_004591b0;
  while (('/' < param_2[local_14] && (iVar1 = local_14, param_2[local_14] < ':'))) {
LAB_004590a6:
    local_14 = iVar1 + 1;
    if ((int)(local_c - 2) <= local_14) goto LAB_004590d5;
  }
  local_5 = '\0';
LAB_004590d5:
  if (local_5 != '\0') {
    local_10 = local_10 + 1;
    for (local_30 = 0; (int)local_30 < (int)((local_c - local_10) + -1); local_30 = local_30 + 1) {
      local_2c[local_30] = param_2[local_10 + local_30];
    }
    local_2c[local_30] = '\0';
    if (*(short *)(param_1 + 4) == 5) {
      iVar1 = atoi(local_2c);
      *(int *)(param_1 + 0x70) = iVar1;
      *(int *)(param_1 + 0x74) = iVar1 >> 0x1f;
    }
    FUN_004b9b70(local_2c);
    for (local_30 = 0; sVar2 = strlen(local_2c), local_30 < sVar2; local_30 = local_30 + 1) {
      param_2[local_10 + local_30] = local_2c[local_30];
    }
    param_2[local_10 + local_30] = ')';
    param_2[local_10 + local_30 + 1] = '\0';
  }
LAB_004591b0:
  uVar3 = FUN_004a6e10(param_2,param_1 + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar3;
  FUN_006ccf30();
  return;
}



/* ===== 4591e0  FUN_004591e0  size=16 ===== */

void FUN_004591e0(void)

{
  FUN_0045c7a0();
  return;
}



/* ===== 4591f0  FUN_004591f0  size=99 ===== */

void FUN_004591f0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_007a8680 != 0)) {
    *(int *)(*(int *)(DAT_007a8680 + 0x154) + 0x14) =
         *(int *)(*(int *)(DAT_007a8680 + 0x154) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007a8680 + 0x154) + 0x18) =
         *(int *)(*(int *)(DAT_007a8680 + 0x154) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 459260  FUN_00459260  size=16 ===== */

void FUN_00459260(void)

{
  FUN_0045c770();
  return;
}



/* ===== 459270  FUN_00459270  size=41 ===== */

void FUN_00459270(int param_1)

{
  if (DAT_007a8680 != 0) {
    *(int *)(DAT_007a8680 + 0x90) = param_1 << 2;
  }
  return;
}



/* ===== 4592a0  FUN_004592a0  size=41 ===== */

void FUN_004592a0(int param_1)

{
  if (DAT_007a8680 != 0) {
    *(int *)(DAT_007a8680 + 0x94) = param_1 << 2;
  }
  return;
}



/* ===== 4592d0  FUN_004592d0  size=2800 ===== */

int __thiscall FUN_004592d0(int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9c40;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0xf;
  *(undefined4 *)(param_1 + 0xe0) = 7;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0xc0;
  *(undefined4 *)(param_1 + 0xd0) = 0x138;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  uVar2 = FUN_0041c3b0(0x168);
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  *(undefined4 *)(param_1 + 0x150) = DAT_007a83f0;
  pcVar3 = _strdup(param_2);
  *(char **)(param_1 + 0x14c) = pcVar3;
  pcVar3 = _strdup(param_3);
  *(char **)(param_1 + 0x148) = pcVar3;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 1;
  *(undefined4 *)(param_1 + 0xac) = 1;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  FUN_0045af70(uVar1);
  pvVar4 = operator_new(0x1c);
  local_8 = 0;
  if (pvVar4 == (void *)0x0) {
    local_ac = 0;
  }
  else {
    local_ac = FUN_00443980(6,0x10,0xffffffff);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x154) = local_ac;
  pvVar4 = operator_new(0x4c);
  local_8 = 1;
  if (pvVar4 == (void *)0x0) {
    local_b0 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x154);
    uVar18 = 0;
    uVar17 = 3;
    uVar15 = 0;
    pcVar14 = FUN_004591e0;
    uVar13 = 0;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)(*piVar5 + 8);
    uVar12 = 0;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar12);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar13);
    uVar13 = puVar6[1];
    uVar12 = *puVar6;
    uVar11 = 0;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar11);
    local_b0 = FUN_004fe430(*(undefined4 *)*puVar6,uVar12,uVar13,pcVar14,uVar15,uVar17,uVar18,uVar2)
    ;
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0,local_b0);
  pvVar4 = operator_new(0x4c);
  local_8 = 2;
  if (pvVar4 == (void *)0x0) {
    local_b4 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x154);
    uVar18 = 0;
    uVar17 = 3;
    uVar15 = 0;
    pcVar14 = FUN_00459260;
    uVar13 = 9;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)(*piVar5 + 8);
    uVar12 = 9;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar12);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar13);
    uVar13 = puVar6[1];
    uVar12 = *puVar6;
    uVar11 = 9;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar11);
    local_b4 = FUN_004fe430(*(undefined4 *)*puVar6,uVar12,uVar13,pcVar14,uVar15,uVar17,uVar18,uVar2)
    ;
  }
  local_8 = 0xffffffff;
  FUN_00443b00(1,local_b4);
  pvVar4 = operator_new(0x4c);
  local_8 = 3;
  if (pvVar4 == (void *)0x0) {
    local_b8 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x154);
    uVar18 = 0;
    uVar17 = 3;
    uVar15 = 0;
    pcVar14 = FUN_004591e0;
    uVar13 = 10;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)(*piVar5 + 8);
    uVar12 = 10;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar12);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar13);
    uVar13 = puVar6[1];
    uVar12 = *puVar6;
    uVar11 = 10;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar11);
    local_b8 = FUN_004fe430(*(undefined4 *)*puVar6,uVar12,uVar13,pcVar14,uVar15,uVar17,uVar18,uVar2)
    ;
  }
  local_8 = 0xffffffff;
  FUN_00443b00(2,local_b8);
  pvVar4 = operator_new(0x88);
  local_8 = 4;
  if (pvVar4 == (void *)0x0) {
    local_bc = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x154);
    piVar5 = (int *)FUN_004289c0(9);
    FUN_0041c3b0(**(undefined4 **)(*piVar5 + 0x18));
    uVar13 = FUN_004249a0(uVar2);
    piVar5 = (int *)FUN_004289c0(9);
    FUN_0041c3b0(**(undefined4 **)(*piVar5 + 0x18));
    uVar12 = FUN_00424970(uVar13);
    uVar15 = 3;
    uVar11 = 0;
    pcVar14 = FUN_004591f0;
    puVar6 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
    local_bc = FUN_004fda70(*puVar6,puVar6[1],puVar6[2],puVar6[3],pcVar14,uVar11,uVar15,uVar12,
                            uVar13,uVar2);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(3,local_bc);
  pvVar4 = operator_new(0x78);
  local_8 = 5;
  if (pvVar4 == (void *)0x0) {
    local_c0 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x154);
    uVar19 = 3;
    pcVar14 = FUN_00459270;
    uVar16 = 0;
    uVar13 = 4;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar6;
    uVar12 = 2;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)(*piVar5 + 8);
    uVar11 = 2;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar11);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar12);
    uVar12 = puVar6[1];
    uVar11 = *puVar6;
    uVar15 = 2;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)*puVar6;
    uVar17 = 3;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar17);
    uVar17 = *(undefined4 *)(*piVar5 + 8);
    uVar18 = 3;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar18);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar17);
    uVar17 = puVar6[1];
    uVar18 = *puVar6;
    uVar10 = 3;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)*puVar6;
    uVar9 = 1;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)(*piVar5 + 8);
    uVar8 = 1;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar8);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar9);
    uVar9 = puVar6[1];
    uVar8 = *puVar6;
    uVar7 = 1;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar7);
    local_c0 = FUN_005005a0(*(undefined4 *)*puVar6,uVar8,uVar9,uVar10,uVar18,uVar17,uVar15,uVar11,
                            uVar12,uVar13,uVar16,pcVar14,uVar19,uVar2);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(local_c0 + 0x50) = 0;
  *(undefined4 *)(local_c0 + 0x54) = 299;
  *(undefined4 *)(local_c0 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_c0 + 0x5c) + 0x68) = 299;
  FUN_00443b00(4,local_c0);
  pvVar4 = operator_new(0x78);
  local_8 = 6;
  if (pvVar4 == (void *)0x0) {
    local_c4 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x154);
    uVar19 = 3;
    pcVar14 = FUN_004592a0;
    uVar16 = 0;
    uVar13 = 8;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar6;
    uVar12 = 6;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)(*piVar5 + 8);
    uVar11 = 6;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar11);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar12);
    uVar12 = puVar6[1];
    uVar11 = *puVar6;
    uVar15 = 6;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)*puVar6;
    uVar17 = 7;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar17);
    uVar17 = *(undefined4 *)(*piVar5 + 8);
    uVar18 = 7;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar18);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar17);
    uVar17 = puVar6[1];
    uVar18 = *puVar6;
    uVar10 = 7;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)*puVar6;
    uVar9 = 5;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)(*piVar5 + 8);
    uVar8 = 5;
    FUN_004289c0(9);
    piVar5 = (int *)FUN_004289a0(uVar8);
    puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar5 + 4),uVar9);
    uVar9 = puVar6[1];
    uVar8 = *puVar6;
    uVar7 = 5;
    FUN_004289c0(9);
    puVar6 = (undefined4 *)FUN_004289a0(uVar7);
    local_c4 = FUN_005005a0(*(undefined4 *)*puVar6,uVar8,uVar9,uVar10,uVar18,uVar17,uVar15,uVar11,
                            uVar12,uVar13,uVar16,pcVar14,uVar19,uVar2);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(local_c4 + 0x50) = 0;
  *(undefined4 *)(local_c4 + 0x54) = 299;
  *(undefined4 *)(local_c4 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_c4 + 0x5c) + 0x68) = 299;
  FUN_00443b00(5,local_c4);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 459dc0  FUN_00459dc0  size=358 ===== */

void __fastcall FUN_00459dc0(int param_1)

{
  int iVar1;
  int local_10;
  int local_8;
  
  if (*(int *)(param_1 + 0x14c) != 0) {
    free(*(void **)(param_1 + 0x14c));
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    free(*(void **)(param_1 + 0x148));
  }
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    iVar1 = *(int *)(param_1 + 0x88 + local_8 * 4);
    if (iVar1 != 0) {
      for (local_10 = 0; local_10 < iVar1; local_10 = local_10 + 1) {
        if (*(int *)(local_8 * 0x44 + param_1 + local_10 * 4) != 0) {
          FUN_00459f30(1);
        }
      }
      *(undefined4 *)(param_1 + 0x88 + local_8 * 4) = 0;
      *(undefined4 *)(param_1 + 0x90 + local_8 * 4) = 0;
    }
  }
  for (local_8 = 0; local_8 < 0xf; local_8 = local_8 + 1) {
    *(undefined4 *)(param_1 + 0x10c + local_8 * 4) = 0;
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    if (*(int *)(param_1 + 0x154) != 0) {
      FUN_0041cbf0(1);
    }
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  return;
}



/* ===== 459f30  FUN_00459f30  size=44 ===== */

void * __thiscall FUN_00459f30(void *param_1,uint param_2)

{
  FUN_004588f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 459f60  FUN_00459f60  size=207 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00459f60(int param_1)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    *(int *)(param_1 + 0x90) =
         (((int)(*(int *)(param_1 + 0x88) + (*(int *)(param_1 + 0x88) >> 0x1f & 3U)) >> 2) *
         (*(int *)(param_1 + 0xa0) - _DAT_007630d8)) / 0x4a << 2;
    *(int *)(param_1 + 0x90) =
         ((int)(*(int *)(param_1 + 0x90) + (*(int *)(param_1 + 0x90) >> 0x1f & 3U)) >> 2) << 2;
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    *(int *)(param_1 + 0x94) =
         (((int)(*(int *)(param_1 + 0x8c) + (*(int *)(param_1 + 0x8c) >> 0x1f & 3U)) >> 2) *
         (*(int *)(param_1 + 0xa4) - _DAT_007630dc)) / 0x4a << 2;
    *(int *)(param_1 + 0x94) =
         ((int)(*(int *)(param_1 + 0x94) + (*(int *)(param_1 + 0x94) >> 0x1f & 3U)) >> 2) << 2;
  }
  return;
}



/* ===== 45a030  FUN_0045a030  size=119 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045a030(int param_1)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    *(int *)(param_1 + 0xa0) =
         (*(int *)(param_1 + 0x90) * 0x4a) / (*(int *)(param_1 + 0x88) + -1) + _DAT_007630d8;
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    *(int *)(param_1 + 0xa4) =
         (*(int *)(param_1 + 0x94) * 0x4a) / (*(int *)(param_1 + 0x8c) + -1) + _DAT_007630dc;
  }
  return;
}



/* ===== 45a0b0  FUN_0045a0b0  size=94 ===== */

void __fastcall FUN_0045a0b0(int param_1)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0xec) == 0) {
    bVar1 = false;
    switch(*(undefined4 *)(param_1 + 0x100)) {
    case 1:
      if (0 < *(int *)(param_1 + 0x90)) {
        if (*(int *)(param_1 + 0xa8) == 0) {
          *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
        }
        else {
          *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -4;
        }
        if (*(int *)(param_1 + 0x90) < 0) {
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
        if (*(int *)(param_1 + 0xa8) == 1) {
          *(int *)(param_1 + 0x90) =
               ((int)(*(int *)(param_1 + 0x90) + (*(int *)(param_1 + 0x90) >> 0x1f & 3U)) >> 2) << 2
          ;
        }
        bVar1 = true;
      }
      break;
    case 2:
      if (*(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x88) + -1) {
        if (*(int *)(param_1 + 0xa8) == 0) {
          *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
        }
        else {
          *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 4;
        }
        if (*(int *)(param_1 + 0x88) + -1 < *(int *)(param_1 + 0x90)) {
          *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x88) + -1;
        }
        if (*(int *)(param_1 + 0xa8) == 1) {
          *(int *)(param_1 + 0x90) =
               ((int)(*(int *)(param_1 + 0x90) + (*(int *)(param_1 + 0x90) >> 0x1f & 3U)) >> 2) << 2
          ;
        }
        bVar1 = true;
      }
      break;
    case 3:
      if (0 < *(int *)(param_1 + 0x94)) {
        if (*(int *)(param_1 + 0xac) == 0) {
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
        }
        else {
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -4;
        }
        if (*(int *)(param_1 + 0x94) < 0) {
          *(undefined4 *)(param_1 + 0x94) = 0;
        }
        if (*(int *)(param_1 + 0xac) == 1) {
          *(int *)(param_1 + 0x94) =
               ((int)(*(int *)(param_1 + 0x94) + (*(int *)(param_1 + 0x94) >> 0x1f & 3U)) >> 2) << 2
          ;
        }
        bVar1 = true;
      }
      break;
    case 4:
      if (*(int *)(param_1 + 0x94) < *(int *)(param_1 + 0x8c) + -1) {
        if (*(int *)(param_1 + 0xac) == 0) {
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        }
        else {
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 4;
        }
        if (*(int *)(param_1 + 0x8c) + -1 < *(int *)(param_1 + 0x94)) {
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x8c) + -1;
        }
        if (*(int *)(param_1 + 0xac) == 1) {
          *(int *)(param_1 + 0x94) =
               ((int)(*(int *)(param_1 + 0x94) + (*(int *)(param_1 + 0x94) >> 0x1f & 3U)) >> 2) << 2
          ;
        }
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_0045a030();
    }
  }
  return;
}



/* ===== 45a3c0  FUN_0045a3c0  size=48 ===== */

void __fastcall FUN_0045a3c0(int param_1)

{
  if ((*(int *)(param_1 + 0xf4) != 0) || (*(int *)(param_1 + 0xf0) != 0)) {
    *(undefined4 *)(param_1 + 0xec) = 1;
  }
  return;
}



/* ===== 45a3f0  FUN_0045a3f0  size=24 ===== */

void __fastcall FUN_0045a3f0(int param_1)

{
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}



/* ===== 45a410  FUN_0045a410  size=178 ===== */

undefined4 __thiscall FUN_0045a410(int param_1,undefined4 param_2,int param_3)

{
  undefined4 local_c;
  
  local_c = 0;
  param_3 = param_3 - *(int *)(param_1 + 0xc0);
  if (*(int *)(param_1 + 0x100) == 9) {
    if (param_3 < *(int *)(param_1 + 0xa0)) {
      local_c = 0xb;
    }
    else if (param_3 < *(int *)(param_1 + 0xa0) + 7) {
      local_c = 7;
    }
    else {
      local_c = 0xd;
    }
  }
  else if (*(int *)(param_1 + 0x100) == 10) {
    if (param_3 < *(int *)(param_1 + 0xa4)) {
      local_c = 0xc;
    }
    else if (param_3 < *(int *)(param_1 + 0xa4) + 7) {
      local_c = 8;
    }
    else {
      local_c = 0xe;
    }
  }
  return local_c;
}



/* ===== 45a4d0  FUN_0045a4d0  size=120 ===== */

undefined4 __fastcall FUN_0045a4d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00428930(&local_c,param_1 + 0xbc);
  local_10 = 0;
  while ((local_10 < 9 &&
         (iVar1 = FUN_0045a550(&DAT_007630e0 + local_10 * 0x14,local_c,local_8), iVar1 == 0))) {
    local_10 = local_10 + 1;
  }
  if (local_10 == 9) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(&DAT_007630f0 + local_10 * 0x14);
  }
  return uVar2;
}



/* ===== 45a550  FUN_0045a550  size=81 ===== */

undefined4 FUN_0045a550(int *param_1,int param_2,int param_3)

{
  undefined4 local_8;
  
  if ((((param_2 < *param_1) || (*param_1 + param_1[2] <= param_2)) || (param_3 < param_1[1])) ||
     (param_1[1] + param_1[3] <= param_3)) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  return local_8;
}



/* ===== 45a5b0  FUN_0045a5b0  size=2305 ===== */

void __thiscall
FUN_0045a5b0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_2cc [16];
  undefined1 local_2bc [16];
  char local_2ac;
  undefined1 local_2ab [255];
  char local_1ac [260];
  uint local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_38;
  int local_34;
  int local_20;
  int local_1c;
  int local_8;
  
  local_a8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_34 = 0x88;
  FUN_00428930(&local_20,*(int *)(param_1 + 0x154) + 0x14);
  iVar5 = *(int *)(param_1 + 0x154);
  piVar2 = (int *)FUN_004289c0(9);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(iVar5 + 0x18);
  iVar5 = *(int *)(param_1 + 0x154);
  piVar2 = (int *)FUN_004289c0(9);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x154) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x154) + 0x18),iVar4 + *(int *)(iVar5 + 0x14),
               iVar3);
  local_8 = 0xb0;
  local_38 = 0x30;
  FUN_004141e0(0x1b,0xb0,local_34 + 0x1b,local_34 + 0xb0);
  FUN_004141e0(0x1b,local_38,local_34 + 0x1b,local_38 + local_34);
  cVar1 = FUN_0041c7f0(&local_20);
  if ((cVar1 != '\0') || (cVar1 = FUN_0041c7f0(&local_20), cVar1 != '\0')) {
    if (param_2 == 0x201) {
      for (local_50 = 0; local_50 < *(int *)(param_1 + 0x88); local_50 = local_50 + 1) {
        FUN_0045af00();
      }
      for (local_50 = 0; local_50 < *(int *)(param_1 + 0x8c); local_50 = local_50 + 1) {
        FUN_0045af00();
      }
      local_4c = (local_20 + -0x1b) / 0x22;
      if (local_4c < 4) {
        local_54 = (local_1c - local_38) / 0x22;
        local_58 = *(int *)(param_1 + 0x90) + local_54 * 4 + local_4c;
        if (((local_58 < *(int *)(param_1 + 0x88)) && (-1 < local_58)) &&
           (*(int *)(param_1 + local_58 * 4) != 0)) {
          FUN_0045aee0();
        }
      }
      local_4c = (local_20 + -0x1b) / 0x22;
      if (local_4c < 4) {
        local_5c = (local_1c - local_8) / 0x22;
        local_60 = *(int *)(param_1 + 0x94) + local_5c * 4 + local_4c;
        if (((local_60 < *(int *)(param_1 + 0x8c)) && (-1 < local_60)) &&
           (*(int *)(param_1 + 0x44 + local_60 * 4) != 0)) {
          FUN_0045aee0();
        }
      }
    }
    else if (param_2 == 0x200) {
      iVar5 = (local_20 + -0x1b) / 0x22;
      if (iVar5 < 4) {
        local_68 = (local_1c - local_38) / 0x22;
        local_6c = *(int *)(param_1 + 0x90) + local_68 * 4 + iVar5;
        if ((local_6c < *(int *)(param_1 + 0x88)) && (-1 < local_6c)) {
          if (*(int *)(param_1 + 0xb0) != local_6c) {
            *(int *)(param_1 + 0xb0) = local_6c;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
        }
      }
      local_64 = (local_20 + -0x1b) / 0x22;
      if (local_64 < 4) {
        local_70 = (local_1c - local_8) / 0x22;
        local_74 = *(int *)(param_1 + 0x94) + local_70 * 4 + local_64;
        if ((local_74 < *(int *)(param_1 + 0x8c)) && (-1 < local_74)) {
          if (*(int *)(param_1 + 0xb4) != local_74) {
            *(int *)(param_1 + 0xb4) = local_74;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
        }
      }
    }
    else if (param_2 == 0x203) {
      local_78 = (local_20 + -0x1b) / 0x22;
      if (local_78 < 4) {
        local_80 = (local_1c - local_38) / 0x22;
        local_84 = *(int *)(param_1 + 0x90) + local_80 * 4 + local_78;
        if (((local_84 < *(int *)(param_1 + 0x88)) && (-1 < local_84)) &&
           (*(int *)(param_1 + local_84 * 4) != 0)) {
          local_7c = *(undefined4 *)(param_1 + local_84 * 4);
          pcVar6 = (char *)FUN_004021a0(0x341b);
          if (*pcVar6 != '\0') {
            uVar7 = FUN_004021a0(0x341b);
            uVar7 = FUN_0045aec0(uVar7);
            iVar5 = FUN_004107c0(uVar7);
            if (iVar5 != 0) {
              uVar7 = FUN_0045af20();
              FUN_0069ad40(1,uVar7);
              FUN_0069ac00(0);
              uVar7 = FUN_00414220(*(int *)(param_1 + 0xcc) + 10,0);
              puVar9 = local_2bc;
              uVar8 = 0;
              (**(code **)(*DAT_009e3f48 + 0x50))(0,puVar9,uVar7);
              FUN_0040cf50(uVar8,puVar9);
              (**(code **)(*DAT_009e3f48 + 0x30))(1);
            }
          }
        }
      }
      local_78 = (local_20 + -0x1b) / 0x22;
      if (local_78 < 4) {
        local_88 = (local_1c - local_8) / 0x22;
        local_8c = *(int *)(param_1 + 0x94) + local_88 * 4 + local_78;
        if (((local_8c < *(int *)(param_1 + 0x8c)) && (-1 < local_8c)) &&
           (*(int *)(param_1 + 0x44 + local_8c * 4) != 0)) {
          local_7c = *(undefined4 *)(param_1 + 0x44 + local_8c * 4);
          pcVar6 = (char *)FUN_004021a0(0x341b);
          if (*pcVar6 != '\0') {
            uVar7 = FUN_004021a0(0x341b);
            uVar7 = FUN_0045aec0(uVar7);
            iVar5 = FUN_004107c0(uVar7);
            if (iVar5 != 0) {
              uVar7 = FUN_0045af20();
              FUN_0069ad40(1,uVar7);
              FUN_0069ac00(0);
              uVar7 = FUN_00414220(*(int *)(param_1 + 0xcc) + 10,0);
              puVar9 = local_2cc;
              uVar8 = 0;
              (**(code **)(*DAT_009e3f48 + 0x50))(0,puVar9,uVar7);
              FUN_0040cf50(uVar8,puVar9);
              (**(code **)(*DAT_009e3f48 + 0x30))(1);
            }
          }
        }
      }
    }
    if ((param_2 == 0x204) && ((param_3 & 4) != 0)) {
      local_94 = 0;
      local_90 = (local_20 + -0x1b) / 0x22;
      if (local_90 < 4) {
        local_98 = (local_1c - local_38) / 0x22;
        local_9c = *(int *)(param_1 + 0x90) + local_98 * 4 + local_90;
        if (((local_9c < *(int *)(param_1 + 0x88)) && (-1 < local_9c)) &&
           (*(int *)(param_1 + local_9c * 4) != 0)) {
          local_94 = *(int *)(param_1 + local_9c * 4);
        }
      }
      if ((local_94 == 0) && (local_90 = (local_20 + -0x1b) / 0x22, local_90 < 4)) {
        local_a0 = (local_1c - local_8) / 0x22;
        local_a4 = *(int *)(param_1 + 0x94) + local_a0 * 4 + local_90;
        if ((local_a4 < *(int *)(param_1 + 0x8c)) &&
           ((-1 < local_a4 && (*(int *)(param_1 + 0x44 + local_a4 * 4) != 0)))) {
          local_94 = *(int *)(param_1 + 0x44 + local_a4 * 4);
        }
      }
      if (local_94 != 0) {
        local_2ac = '\0';
        memset(local_2ab,0,0xff);
        pcVar6 = (char *)FUN_0045aec0();
        strcpy_s(&local_2ac,0x100,pcVar6);
        FUN_004a5ea0(&local_2ac);
        FUN_004a5c90(&local_2ac);
        pcVar6 = &local_2ac;
        uVar7 = FUN_004021a0(0xaa3);
        sprintf(local_1ac,s___s__s_007137a0,uVar7,pcVar6);
        (**(code **)(*DAT_007ab200 + 0x78))(local_1ac);
        (**(code **)(*DAT_007ab200 + 0x18))();
      }
    }
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    FUN_0041c7f0(&param_4);
  }
  FUN_006ccf30();
  return;
}



/* ===== 45aec0  FUN_0045aec0  size=17 ===== */

undefined4 __fastcall FUN_0045aec0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ===== 45aee0  FUN_0045aee0  size=18 ===== */

void __fastcall FUN_0045aee0(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}



/* ===== 45af00  FUN_0045af00  size=18 ===== */

void __fastcall FUN_0045af00(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 45af20  FUN_0045af20  size=17 ===== */

undefined4 __fastcall FUN_0045af20(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 45af40  FUN_0045af40  size=39 ===== */

bool __thiscall FUN_0045af40(undefined4 param_1,int param_2)

{
  if (param_2 == 9) {
    FUN_005a9c50(DAT_007a9124,param_1);
  }
  return param_2 == 9;
}



/* ===== 45af70  FUN_0045af70  size=56 ===== */

void __fastcall FUN_0045af70(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0xf; local_8 = local_8 + 1) {
    *(undefined4 *)(param_1 + 0x10c + local_8 * 4) = 0;
  }
  return;
}



/* ===== 45afb0  FUN_0045afb0  size=29 ===== */

void __thiscall FUN_0045afb0(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10c + param_2 * 4) = param_3;
  return;
}



/* ===== 45afd0  FUN_0045afd0  size=4404 ===== */

void __thiscall FUN_0045afd0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  char *_Str;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined *puVar14;
  undefined4 uVar15;
  int local_168;
  int local_15c;
  int local_158;
  int local_138;
  undefined1 local_12c [260];
  uint local_28;
  undefined *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = *(int *)(param_1 + 0x88 + param_2 * 4);
  uVar15 = 0xb;
  FUN_004289c0(9);
  piVar4 = (int *)FUN_004289a0(uVar15);
  local_8 = *(int *)(*piVar4 + 4);
  uVar15 = 0xb;
  FUN_004289c0(9);
  piVar4 = (int *)FUN_004289a0(uVar15);
  iVar5 = *piVar4;
  uVar15 = 0xb;
  FUN_004289c0(9);
  piVar4 = (int *)FUN_004289a0(uVar15);
  local_10 = param_2 * *(int *)(*piVar4 + 0x18) + *(int *)(iVar5 + 8);
  if (local_c != 0) {
    local_18 = *(int *)(*(int *)(param_1 + 0x154) + 0x14) + DAT_008bf908 + 4 + local_8;
    local_14 = *(int *)(*(int *)(param_1 + 0x154) + 0x18) + DAT_008bf90c + local_10;
    if (local_c - *(int *)(param_1 + 0x90 + param_2 * 4) < 0xc) {
      local_168 = local_c - *(int *)(param_1 + 0x90 + param_2 * 4);
    }
    else {
      local_168 = 0xc;
    }
    local_c = local_168;
    for (local_1c = 0; local_1c < local_c; local_1c = local_1c + 1) {
      cVar2 = FUN_0045c160();
      if (cVar2 != '\0') {
        iVar5 = local_14 + -1;
        iVar10 = local_18 + -1;
        uVar15 = DAT_007a83f0;
        FUN_0041c3b0(0x2b8);
        FUN_0041c370(uVar15,iVar10,iVar5);
      }
      FUN_00458930(DAT_007a83f0,local_18,local_14);
      local_18 = local_18 + 0x22;
      uVar6 = local_1c + 1U & 0x80000003;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      if (uVar6 == 0) {
        local_18 = *(int *)(*(int *)(param_1 + 0x154) + 0x14) + DAT_008bf908 + 4 + local_8;
        local_14 = local_14 + 0x22;
      }
    }
    local_18 = *(int *)(*(int *)(param_1 + 0x154) + 0x14) + DAT_008bf908 + local_8;
    local_14 = *(int *)(*(int *)(param_1 + 0x154) + 0x18) + DAT_008bf90c + local_10;
    for (local_1c = 0; local_1c < local_c; local_1c = local_1c + 1) {
      if (((local_1c ==
            *(int *)(param_1 + 0xb0 + param_2 * 4) - *(int *)(param_1 + 0x90 + param_2 * 4)) &&
          (cVar2 = FUN_0045c160(), cVar2 != '\0')) && (sVar3 = FUN_0045c110(), sVar3 == 5)) {
        iVar5 = *(int *)(param_2 * 0x44 + param_1 + *(int *)(param_1 + 0xb0 + param_2 * 4) * 4);
        iVar10 = *(int *)(iVar5 + 0x74);
        if ((iVar10 < 0) || ((iVar10 < 1 && (*(uint *)(iVar5 + 0x70) < 10000)))) goto LAB_0045b68b;
        if (DAT_007aafe0 == 0x3b5) {
          iVar5 = *(int *)(param_2 * 0x44 + param_1 + *(int *)(param_1 + 0xb0 + param_2 * 4) * 4);
          puVar14 = *(undefined **)(iVar5 + 0x70);
          iVar5 = *(int *)(iVar5 + 0x74);
          puVar13 = local_12c;
          local_24 = puVar14;
          local_20 = iVar5;
          FUN_00402830(puVar13,puVar14,iVar5);
          FUN_0047d070(puVar13,puVar14,iVar5);
          local_138 = (int)DAT_009e02aa;
          if ((local_20 < 1) && ((local_20 < 0 || (local_24 < (undefined *)0x2710)))) {
            local_138 = (int)DAT_009e02aa;
          }
          else if ((local_20 < 0) ||
                  ((((local_20 < 1 && (local_24 < (undefined *)0x2710)) || (0 < local_20)) ||
                   ((-1 < local_20 && ((undefined *)0x1869f < local_24)))))) {
            if ((((local_20 < 0) || ((local_20 < 1 && (local_24 < (undefined *)0x186a0)))) ||
                (0 < local_20)) || ((-1 < local_20 && ((undefined *)0xf423f < local_24)))) {
              if (((local_20 < 0) ||
                  (((local_20 < 1 && (local_24 < (undefined *)0xf4240)) || (0 < local_20)))) ||
                 ((-1 < local_20 && ((undefined *)0x98967f < local_24)))) {
                if ((local_20 < 0) ||
                   (((local_20 < 1 && (local_24 < &DAT_00989680)) ||
                    ((0 < local_20 || ((-1 < local_20 && ((undefined *)0x5f5e0ff < local_24))))))))
                {
                  if ((-1 < local_20) && ((0 < local_20 || ((undefined *)0x5f5e0ff < local_24)))) {
                    local_138 = DAT_00762ae8;
                  }
                }
                else {
                  local_138 = DAT_00762a70;
                }
              }
              else {
                local_138 = DAT_00762ad4;
              }
            }
            else {
              local_138 = DAT_00762b00;
            }
          }
          else {
            local_138 = DAT_00762a8c;
          }
          iVar5 = FUN_0046d940(local_12c);
          iVar10 = iVar5 + 0xc;
          FUN_00547050(DAT_007a83f0,local_18,local_14,iVar10,0x16,DAT_00762a60);
          FUN_00547050(DAT_007a83f0,local_18,local_14,iVar5 + 0xb,1,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,local_18 + 1,local_14 + 1,iVar5 + 10,1,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,local_18,local_14 + 1,1,0x15,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,local_18 + 1,local_14 + 2,1,0x14,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,local_18 + 1,local_14 + 0x15,iVar5 + 0xb,1,DAT_00762a84);
          FUN_00547050(DAT_007a83f0,local_18 + 2,local_14 + 0x14,iVar5 + 10,1,DAT_00762a84);
          FUN_00547050(DAT_007a83f0,local_18 + -1 + iVar10,local_14,1,0x15,DAT_00762a84);
          FUN_00547050(DAT_007a83f0,local_18 + -2 + iVar10,local_14 + 1,1,0x14,DAT_00762a84);
          local_18 = local_18 + 5;
          local_14 = local_14 + 5;
          FUN_0046b980(DAT_007a83f0,local_12c,local_18,local_14,local_138,1);
        }
      }
      else {
LAB_0045b68b:
        if ((local_1c ==
             *(int *)(param_1 + 0xb0 + param_2 * 4) - *(int *)(param_1 + 0x90 + param_2 * 4)) &&
           ((*(int *)(*(int *)(param_2 * 0x44 + param_1 +
                              (*(int *)(param_1 + 0x90 + param_2 * 4) + local_1c) * 4) + 0x1c) != 0
            && (cVar2 = FUN_0045c160(), cVar2 != '\0')))) {
          iVar7 = FUN_0045c150();
          iVar8 = FUN_0045c130();
          iVar1 = local_14;
          iVar10 = local_18;
          iVar11 = local_18 + 0x1a;
          iVar12 = local_14 + -5;
          iVar5 = (-(uint)(iVar8 != 0) & 0xc) + 0x16 +
                  *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                   (*(int *)(param_1 + 0x90 + param_2 * 4) + local_1c) * 4) + 0x1c)
                  * 0xc;
          FUN_00549430(DAT_007a83f0,iVar11,iVar12,0x8e,iVar5);
          FUN_00547050(DAT_007a83f0,iVar11,iVar12,0x8d,1,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,iVar10 + 0x1b,iVar1 + -4,0x8c,1,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,iVar11,iVar1 + -4,1,iVar5 + -1,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,iVar10 + 0x1b,iVar1 + -3,1,iVar5 + -2,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,iVar10 + 0x1b,iVar1 + -6 + iVar5,0x8d,1,DAT_00762a84);
          FUN_00547050(DAT_007a83f0,iVar10 + 0x1c,iVar1 + -7 + iVar5,0x8c,1,DAT_00762a84);
          FUN_00547050(DAT_007a83f0,iVar10 + 0xa7,iVar12,1,iVar5 + -1,DAT_00762a84);
          FUN_00547050(DAT_007a83f0,iVar10 + 0xa6,iVar1 + -4,1,iVar5 + -2,DAT_00762a84);
          iVar10 = iVar10 + 0x1f;
          iVar5 = FUN_0045c180();
          if (iVar8 == 0) {
            uVar15 = FUN_0045aec0(iVar10,iVar1,(int)(short)(&DAT_009e02a8)[iVar7],1);
            FUN_0046b980(DAT_007a83f0,uVar15);
            FUN_0046bf40(DAT_007a83f0,iVar5,
                         *(undefined4 *)
                          (*(int *)(param_2 * 0x44 + param_1 +
                                   *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x20),iVar10,
                         iVar1 + 0xc,(int)(short)(&DAT_009e02a8)[iVar7],1);
            for (local_15c = 1;
                local_15c <
                *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                 *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x1c);
                local_15c = local_15c + 1) {
              if (*(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                   *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x20 +
                          local_15c * 4) != 0) {
                FUN_0046d750(DAT_007a83f0,
                             iVar5 + *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                                      *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) +
                                              0x1c + local_15c * 4),
                             *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                              *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x20 +
                                     local_15c * 4) -
                             *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                              *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x1c +
                                     local_15c * 4),iVar10,(local_15c + 1) * 0xc + iVar1,
                             (int)(short)(&DAT_009e02a8)[iVar7]);
              }
            }
          }
          else {
            uVar15 = FUN_0045aec0(iVar8,iVar10,iVar1,(int)(short)(&DAT_009e02a8)[iVar7],1);
            FUN_0046bf40(DAT_007a83f0,uVar15);
            iVar11 = FUN_0045aec0(iVar10,iVar1 + 0xc,(int)(short)(&DAT_009e02a8)[iVar7]);
            sVar9 = strlen((char *)(iVar11 + iVar8));
            iVar11 = FUN_0045aec0(sVar9);
            FUN_0046d750(DAT_007a83f0,iVar11 + iVar8);
            FUN_0046bf40(DAT_007a83f0,iVar5,
                         *(undefined4 *)
                          (*(int *)(param_2 * 0x44 + param_1 +
                                   *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x20),iVar10,
                         iVar1 + 0x18,(int)(short)(&DAT_009e02a8)[iVar7],1);
            for (local_158 = 1;
                local_158 <
                *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                 *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x1c);
                local_158 = local_158 + 1) {
              if (*(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                   *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x20 +
                          local_158 * 4) != 0) {
                FUN_0046d750(DAT_007a83f0,
                             iVar5 + *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                                      *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) +
                                              0x1c + local_158 * 4),
                             *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                              *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x20 +
                                     local_158 * 4) -
                             *(int *)(*(int *)(param_2 * 0x44 + param_1 +
                                              *(int *)(param_1 + 0xb0 + param_2 * 4) * 4) + 0x1c +
                                     local_158 * 4),iVar10,(local_158 + 2) * 0xc + iVar1,
                             (int)(short)(&DAT_009e02a8)[iVar7]);
              }
            }
          }
        }
        else if (local_1c ==
                 *(int *)(param_1 + 0xb0 + param_2 * 4) - *(int *)(param_1 + 0x90 + param_2 * 4)) {
          iVar5 = FUN_0045c130();
          if (iVar5 == 0) {
            iVar5 = FUN_0045c150(DAT_00762a60,0);
            _Str = (char *)FUN_0045aec0(local_18 + -0x14,local_14 + 0x14,
                                        (int)(short)(&DAT_009e02a8)[iVar5]);
            sVar9 = strlen(_Str);
            uVar15 = FUN_0045aec0(sVar9);
            FUN_0046c9e0(DAT_007a83f0,uVar15);
          }
          else {
            iVar10 = FUN_0045c150(DAT_00762a60,0);
            uVar15 = FUN_0045aec0(iVar5,local_18 + -0x14,local_14 + 0x14,
                                  (int)(short)(&DAT_009e02a8)[iVar10]);
            FUN_0046c9e0(DAT_007a83f0,uVar15);
            iVar10 = FUN_0045c150(DAT_00762a60,0);
            iVar10 = FUN_0045aec0(local_18 + -0x14,local_14 + 0x22,
                                  (int)(short)(&DAT_009e02a8)[iVar10]);
            sVar9 = strlen((char *)(iVar10 + iVar5));
            iVar10 = FUN_0045aec0(sVar9);
            FUN_0046c9e0(DAT_007a83f0,iVar10 + iVar5);
          }
        }
      }
      local_18 = local_18 + 0x22;
      uVar6 = local_1c + 1U & 0x80000003;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      if (uVar6 == 0) {
        local_18 = *(int *)(*(int *)(param_1 + 0x154) + 0x14) + DAT_008bf908 + local_8;
        local_14 = local_14 + 0x22;
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 45c110  FUN_0045c110  size=18 ===== */

undefined2 __fastcall FUN_0045c110(int param_1)

{
  return *(undefined2 *)(param_1 + 4);
}



/* ===== 45c130  FUN_0045c130  size=17 ===== */

undefined4 __fastcall FUN_0045c130(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 45c150  FUN_0045c150  size=16 ===== */

undefined4 __fastcall FUN_0045c150(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 45c160  FUN_0045c160  size=17 ===== */

undefined1 __fastcall FUN_0045c160(int param_1)

{
  return *(undefined1 *)(param_1 + 0x14);
}



/* ===== 45c180  FUN_0045c180  size=17 ===== */

undefined4 __fastcall FUN_0045c180(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ===== 45c1a0  FUN_0045c1a0  size=813 ===== */

void __fastcall FUN_0045c1a0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  local_8 = (int)(*(int *)(param_1 + 0x88) + (*(int *)(param_1 + 0x88) >> 0x1f & 3U)) >> 2;
  if (local_8 == 0) {
    local_8 = 1;
  }
  iVar1 = FUN_00443b20(4);
  *(int *)(iVar1 + 0x54) = local_8;
  iVar1 = FUN_00443b20(4);
  *(int *)(*(int *)(iVar1 + 0x5c) + 0x68) = local_8;
  local_8 = (int)(*(int *)(param_1 + 0x8c) + (*(int *)(param_1 + 0x8c) >> 0x1f & 3U)) >> 2;
  if (local_8 == 0) {
    local_8 = 1;
  }
  iVar1 = FUN_00443b20(5);
  *(int *)(iVar1 + 0x54) = local_8;
  iVar1 = FUN_00443b20(5);
  *(int *)(*(int *)(iVar1 + 0x5c) + 0x68) = local_8;
  if (DAT_00768d30 == 0x1f) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x154) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004289c0(9);
    iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 0x154) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004289c0(9);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar2 = (int *)FUN_004289c0(9);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00424d40(uVar5,iVar4,iVar1);
  }
  else if (DAT_00768d30 != 0) {
    uVar3 = DAT_00768d30 & 0xffff;
    iVar1 = *(int *)(*(int *)(param_1 + 0x154) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004289c0(9);
    iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 0x154) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004289c0(9);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar2 = (int *)FUN_004289c0(9);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00428750(uVar5,iVar4,iVar1,uVar3);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x154) + 0x18) + DAT_008bf90c;
  piVar2 = (int *)FUN_004289c0(9);
  iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x18) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 0x154) + 0x14) + DAT_008bf908;
  piVar2 = (int *)FUN_004289c0(9);
  iVar4 = iVar4 + *(int *)(*(int *)(*piVar2 + 0x18) + 4);
  uVar5 = DAT_007a83f0;
  piVar2 = (int *)FUN_004289c0(9);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  FUN_0041c370(uVar5,iVar4,iVar1);
  FUN_00443f40();
  FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0x14c),
               *(int *)(*(int *)(param_1 + 0x154) + 0x14) + 0x2b + DAT_008bf908,
               *(int *)(*(int *)(param_1 + 0x154) + 0x18) + 0x22 + DAT_008bf90c,DAT_00762a98,1);
  FUN_0045afd0(0);
  FUN_0045afd0(1);
  FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0x148),
               *(int *)(*(int *)(param_1 + 0x154) + 0x14) + 0x2b + DAT_008bf908,
               *(int *)(*(int *)(param_1 + 0x154) + 0x18) + 0x9e + DAT_008bf90c,DAT_00762a98,1);
  return;
}



/* ===== 45c4d0  FUN_0045c4d0  size=77 ===== */

undefined1 __fastcall FUN_0045c4d0(int param_1)

{
  undefined1 uVar1;
  undefined1 local_c [8];
  
  FUN_00428930(local_c,*(int *)(param_1 + 0x154) + 0x14);
  FUN_004141e0(0x1b,0x30,0xa3,0xb8);
  uVar1 = FUN_0041c7f0(local_c);
  return uVar1;
}



/* ===== 45c520  FUN_0045c520  size=174 ===== */

undefined1 __fastcall FUN_0045c520(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x154);
  piVar3 = (int *)FUN_004289c0(9);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
  iVar4 = FUN_004249a0();
  iVar4 = iVar4 + *(int *)(iVar1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x154);
  piVar3 = (int *)FUN_004289c0(9);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
  iVar5 = FUN_00424970(iVar4);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x154) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x154) + 0x18),iVar5 + *(int *)(iVar1 + 0x14),
               iVar4);
  uVar2 = FUN_0041c7f0(&stack0x00000004);
  return uVar2;
}



/* ===== 45c5d0  FUN_0045c5d0  size=39 ===== */

void __fastcall FUN_0045c5d0(int param_1)

{
  FUN_0045c1a0(*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0));
  return;
}



/* ===== 45c600  FUN_0045c600  size=122 ===== */

bool __thiscall FUN_0045c600(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  bVar1 = 0xf < *(int *)(param_1 + 0x108);
  if (bVar1) {
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    uVar3 = DAT_00762ac0;
    uVar4 = DAT_00762a98;
    uVar2 = FUN_004021a0(0xff);
    FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  else {
    FUN_00566ee0(&DAT_007137a8,0xf1,param_2,param_3);
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
  }
  return !bVar1;
}



/* ===== 45c680  FUN_0045c680  size=230 ===== */

undefined4 __thiscall
FUN_0045c680(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x88 + param_2 * 4);
  if (iVar1 < 0x10) {
    iVar2 = FUN_0069abe0();
    FUN_0069abc0(iVar2 + 1);
    pvVar3 = operator_new(0x88);
    uVar4 = FUN_00458390(param_3,param_4,param_5,param_6,param_7,iVar2 + 1);
    *(undefined4 *)(param_2 * 0x44 + param_1 + iVar1 * 4) = uVar4;
    *(int *)(param_1 + 0x88 + param_2 * 4) = *(int *)(param_1 + 0x88 + param_2 * 4) + 1;
    if (1 < *(int *)(param_1 + 0x88 + param_2 * 4)) {
      *(undefined4 *)(param_1 + 0x98 + param_2 * 4) = 1;
      FUN_0045a030(param_1,pvVar3);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 45c770  FUN_0045c770  size=45 ===== */

void __fastcall FUN_0045c770(undefined4 param_1)

{
  if (DAT_0077c838 < 0x75aa) {
    FUN_00566ee0(&DAT_007137ac,0x6e,param_1);
  }
  else {
    FUN_004163a0();
  }
  return;
}



/* ===== 45c7a0  FUN_0045c7a0  size=166 ===== */

void FUN_0045c7a0(void)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  
  FUN_00566ee0(&DAT_007137b0,0xa7);
  uVar2 = extraout_var;
  if ((DAT_007ab200 != (int *)0x0) && (DAT_007ab200[0xab] == -1)) {
    (**(code **)(*DAT_007ab200 + 0x80))(1,&DAT_00713792);
    (**(code **)(*DAT_007ab200 + 0x1c))();
  }
  if (DAT_007a8680 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004164b0(1);
  }
  DAT_007a8680 = 0;
  FUN_0069acb0(uVar1,uVar2);
  return;
}



/* ===== 45c850  FUN_0045c850  size=253 ===== */

void FUN_0045c850(int *param_1)

{
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  int local_14;
  undefined1 local_10 [8];
  int *local_8;
  
  if (param_1 != (int *)0x0) {
    local_8 = param_1;
    FUN_00414220(*param_1,param_1[1]);
    if (DAT_007a867c != 0) {
      *(int *)(*(int *)(DAT_007a867c + 0xc) + 0x14) =
           *(int *)(*(int *)(DAT_007a867c + 0xc) + 0x14) + *local_8;
      *(int *)(*(int *)(DAT_007a867c + 0xc) + 0x18) =
           *(int *)(*(int *)(DAT_007a867c + 0xc) + 0x18) + local_8[1];
      for (local_14 = 0; local_14 < 2; local_14 = local_14 + 1) {
        FUN_0043a410(local_24,local_10);
        FUN_0043a410(local_34,local_10);
        if ((DAT_0076ba30 != 0x3b5) && (DAT_0076ba30 != 0x4e4)) {
          FUN_0058a810(DAT_007669cc,0);
        }
      }
    }
  }
  return;
}



/* ===== 45c950  FUN_0045c950  size=1228 ===== */

void FUN_0045c950(void)

{
  char cVar1;
  undefined4 uVar2;
  char *_Format;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int local_2b4;
  int local_2b0;
  char local_2ac [132];
  uint local_228;
  undefined1 local_224;
  undefined1 local_223;
  undefined1 local_222;
  undefined1 local_221;
  undefined1 local_220;
  undefined1 local_21f;
  undefined4 local_21e [127];
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  size_t local_10;
  size_t local_c;
  undefined4 *local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(DAT_007a867c + 8) == '\0') {
    if ((DAT_007686cc == 0x12f) || (DAT_007686cc == 0x46)) {
      FUN_00436fd0(0x36c,DAT_00762ac0,DAT_00762a98);
    }
    else if (*(char *)(DAT_009dfec8 + 0x26) == '\0') {
      if (*(char *)(DAT_007a867c + 100) == '\0') {
        FUN_00436fd0(0x39f,DAT_00762ac0,DAT_00762a98);
      }
      else if (DAT_007a867c != 0) {
        local_228 = 800000000;
        lVar3 = FUN_0045ce90();
        if ((lVar3 < 0) || ((lVar3 < 0x100000000 && ((uint)lVar3 <= local_228)))) {
          cVar1 = FUN_0045d840();
          if (cVar1 != '\0') {
            memset(&DAT_007a85d8,0,0x51);
            memset(&DAT_007a8629,0,0x51);
            (**(code **)(**(int **)(DAT_007a867c + 0x5c) + 0x5c))(&DAT_007a85d8);
            (**(code **)(**(int **)(DAT_007a867c + 0x60) + 0x5c))(&DAT_007a8629);
            FUN_00512730(&DAT_007a85d8,0);
            FUN_00512730(&DAT_007a8629,0);
            local_10 = strlen(&DAT_007a85d8);
            local_c = strlen(&DAT_007a8629);
            if (((int)local_10 < 0x29) && ((int)local_c < 0x29)) {
              local_18 = local_10 + local_c;
              local_1c = (*(int *)(DAT_007a867c + 0x54) + *(int *)(DAT_007a867c + 0x58)) * 0xc + 8 +
                         local_18;
              if ((local_18 != 0) && (local_10 != 0x28)) {
                local_1c = local_1c + 1;
              }
              if (local_18 < 0x50) {
                local_1c = local_1c + 1;
              }
              local_224 = (undefined1)local_1c;
              local_223 = (undefined1)((uint)local_1c >> 8);
              local_222 = 0x10;
              local_221 = 0;
              local_220 = *(undefined1 *)(DAT_007a867c + 0x54);
              local_21f = (undefined1)((uint)*(undefined4 *)(DAT_007a867c + 0x54) >> 8);
              local_14 = local_21e;
              for (local_2b0 = 0; local_2b0 < *(int *)(DAT_007a867c + 0x54);
                  local_2b0 = local_2b0 + 1) {
                *local_14 = *(undefined4 *)(*(int *)(DAT_007a867c + 0x10 + local_2b0 * 4) + 0x80);
                local_14[1] = *(undefined4 *)(*(int *)(DAT_007a867c + 0x10 + local_2b0 * 4) + 0x7c);
                local_14[2] = *(undefined4 *)(*(int *)(DAT_007a867c + 0x10 + local_2b0 * 4) + 0x78);
                local_14 = local_14 + 3;
              }
              local_8 = local_14;
              *(undefined1 *)local_14 = *(undefined1 *)(DAT_007a867c + 0x58);
              *(char *)((int)local_8 + 1) = (char)((uint)*(undefined4 *)(DAT_007a867c + 0x58) >> 8);
              local_14 = (undefined4 *)((int)local_8 + 2);
              for (local_2b4 = 0; local_2b4 < *(int *)(DAT_007a867c + 0x58);
                  local_2b4 = local_2b4 + 1) {
                *local_14 = *(undefined4 *)(*(int *)(DAT_007a867c + 0x30 + local_2b4 * 4) + 0x80);
                local_14[1] = *(undefined4 *)(*(int *)(DAT_007a867c + 0x30 + local_2b4 * 4) + 0x7c);
                local_14[2] = *(undefined4 *)(*(int *)(DAT_007a867c + 0x30 + local_2b4 * 4) + 0x78);
                local_14 = local_14 + 3;
              }
              local_8 = local_14;
              memcpy(local_14,&DAT_007a85d8,local_10);
              local_8 = (undefined4 *)((int)local_8 + local_10);
              if ((local_10 != 0) && (local_10 != 0x28)) {
                *(undefined1 *)local_8 = 0xff;
                local_8 = (undefined4 *)((int)local_8 + 1);
              }
              memcpy(local_8,&DAT_007a8629,local_c);
              local_8 = (undefined4 *)((int)local_8 + local_c);
              if (local_18 < 0x50) {
                *(undefined1 *)local_8 = 0;
              }
              FUN_00566850(&local_224,local_1c,1);
            }
          }
        }
        else {
          uVar8 = local_228;
          _Format = (char *)FUN_004021a0(0x388);
          sprintf(local_2ac,_Format,uVar8);
          cVar1 = FUN_005784f0(0x388);
          if (cVar1 == '\0') {
            FUN_00436e60(local_2ac,DAT_00762ac0,DAT_00762a98,7,0x388);
          }
        }
      }
    }
    else {
      uVar7 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar5 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x14e);
      FUN_00436e60(uVar2,uVar4,uVar5,uVar6,uVar7);
    }
  }
  else {
    *(undefined1 *)(DAT_007a867c + 9) = 0;
    FUN_005a9c50(DAT_007a867c);
    *(undefined1 *)(DAT_007a867c + 9) = 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 45ce20  FUN_0045ce20  size=42 ===== */

void FUN_0045ce20(void)

{
  if (*(char *)(DAT_007a867c + 8) != '\0') {
    *(undefined1 *)(DAT_007a867c + 9) = 1;
  }
  FUN_005a9c50(DAT_007a867c);
  return;
}



/* ===== 45ce50  FUN_0045ce50  size=54 ===== */

void FUN_0045ce50(void)

{
  if (*(char *)(DAT_007a867c + 8) == '\0') {
    *(undefined1 *)(DAT_007a867c + 9) = 1;
  }
  else {
    *(undefined1 *)(DAT_007a867c + 9) = 0;
  }
  FUN_005a9c50(DAT_007a867c);
  return;
}



/* ===== 45ce90  FUN_0045ce90  size=107 ===== */

undefined8 __fastcall FUN_0045ce90(int param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  for (local_10 = 0; local_10 < *(int *)(param_1 + 0x54); local_10 = local_10 + 1) {
    uVar1 = *(int *)(*(int *)(param_1 + 0x10 + local_10 * 4) + 0x78) *
            *(int *)(*(int *)(param_1 + 0x10 + local_10 * 4) + 0x7c);
    bVar2 = CARRY4(uVar1,local_c);
    local_c = uVar1 + local_c;
    local_8 = local_8 + (uint)bVar2;
  }
  return CONCAT44(local_8,local_c);
}



/* ===== 45cf00  FUN_0045cf00  size=1385 ===== */

undefined4 * __thiscall FUN_0045cf00(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9c9f;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071382c;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[1] = param_2;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_00443980(6,0xc,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[3] = local_6c;
  pvVar2 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    uVar6 = param_1[3];
    uVar13 = 0;
    uVar12 = 3;
    pcVar11 = FUN_0045ce50;
    uVar10 = 0;
    puVar5 = param_1;
    FUN_004289c0(6);
    piVar3 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar3 + 8);
    uVar9 = 0;
    FUN_004289c0(6);
    piVar3 = (int *)FUN_004289a0(uVar9);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar10);
    uVar10 = puVar4[1];
    uVar9 = *puVar4;
    uVar8 = 0;
    FUN_004289c0(6);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    local_70 = FUN_004fe430(*(undefined4 *)*puVar4,uVar9,uVar10,pcVar11,puVar5,uVar12,uVar13,uVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_70);
  pvVar2 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (pvVar2 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    uVar6 = param_1[3];
    piVar3 = (int *)FUN_004289c0(6);
    FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
    uVar10 = FUN_004249a0(uVar6);
    piVar3 = (int *)FUN_004289c0(6);
    FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
    uVar9 = FUN_00424970(uVar10);
    uVar12 = 3;
    uVar8 = 0;
    pcVar11 = FUN_0045c850;
    puVar5 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
    local_74 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar11,uVar8,uVar12,uVar9,uVar10,
                            uVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_74);
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 4;
  if (pvVar2 == (void *)0x0) {
    local_78 = 0;
  }
  else {
    uVar6 = param_1[3];
    uVar14 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_0045c950;
    uVar10 = 2;
    FUN_004289c0(6);
    piVar3 = (int *)FUN_004289a0(uVar10);
    iVar7 = DAT_008bf90c + *(int *)(*piVar3 + 8);
    uVar10 = 2;
    FUN_004289c0(6);
    piVar3 = (int *)FUN_004289a0(uVar10);
    puVar5 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar3 + 4),iVar7);
    uVar10 = puVar5[1];
    uVar9 = *puVar5;
    uVar8 = 2;
    FUN_004289c0(6);
    puVar5 = (undefined4 *)FUN_004289a0(uVar8);
    iVar7 = *(int *)*puVar5 + 2;
    uVar8 = 2;
    FUN_004289c0(6);
    puVar5 = (undefined4 *)FUN_004289a0(uVar8);
    local_78 = FUN_004fea20(*(undefined4 *)*puVar5,iVar7,uVar9,uVar10,pcVar11,uVar12,uVar13,uVar14,
                            uVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_78);
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 5;
  if (pvVar2 == (void *)0x0) {
    local_7c = 0;
  }
  else {
    uVar6 = param_1[3];
    uVar13 = 0;
    uVar12 = 3;
    pcVar11 = FUN_0045ce20;
    uVar10 = 3;
    puVar5 = param_1;
    FUN_004289c0(6);
    piVar3 = (int *)FUN_004289a0(uVar10);
    iVar7 = DAT_008bf90c + *(int *)(*piVar3 + 8);
    uVar10 = 3;
    FUN_004289c0(6);
    piVar3 = (int *)FUN_004289a0(uVar10);
    puVar4 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar3 + 4),iVar7);
    uVar10 = puVar4[1];
    uVar9 = *puVar4;
    uVar8 = 3;
    FUN_004289c0(6);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    iVar7 = *(int *)*puVar4 + 2;
    uVar8 = 3;
    FUN_004289c0(6);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    local_7c = FUN_004fea20(*(undefined4 *)*puVar4,iVar7,uVar9,uVar10,pcVar11,puVar5,uVar12,uVar13,
                            uVar6);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(3,local_7c);
  for (local_14 = 0; local_14 < 2; local_14 = local_14 + 1) {
    uVar6 = FUN_00589980(0x18,local_14 * 0x11 + 0xd9,0x96,0xc,DAT_0076ba30,0);
    param_1[local_14 + 0x17] = uVar6;
    if ((DAT_0076ba30 != 0x3b5) && (DAT_0076ba30 != 0x4e4)) {
      FUN_00589c40(param_1[local_14 + 0x17]);
    }
    FUN_0043bf40(0x28);
    FUN_00425280(0x28);
    (**(code **)(*(int *)param_1[local_14 + 0x17] + 100))(DAT_00762a98);
    FUN_00443b00(local_14 + 4,param_1[local_14 + 0x17]);
  }
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x19) = 1;
  param_1[0x1a] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 45d470  FUN_0045d470  size=44 ===== */

void * __thiscall FUN_0045d470(void *param_1,uint param_2)

{
  FUN_0045d4a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 45d4a0  FUN_0045d4a0  size=137 ===== */

void __fastcall FUN_0045d4a0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9cc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071382c;
  local_8 = 0;
  FUN_0045d770(uVar1);
  if (param_1[3] == 0) {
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



/* ===== 45d530  FUN_0045d530  size=573 ===== */

void __fastcall FUN_0045d530(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (DAT_00768d30 == 0x1f) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(6);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(6);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(6);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar7,iVar5,iVar4);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(6);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(6);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(6);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar7,iVar5,iVar4,uVar2);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
  uVar7 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(6);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar7,iVar5,iVar4);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
  uVar7 = 1;
  FUN_004289c0(6);
  piVar1 = (int *)FUN_004289a0(uVar7);
  iVar4 = iVar4 + *(int *)(*piVar1 + 8);
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
  uVar7 = 1;
  FUN_004289c0(6);
  piVar1 = (int *)FUN_004289a0(uVar7);
  iVar5 = iVar5 + *(int *)(*piVar1 + 4);
  uVar6 = 1;
  uVar7 = DAT_007a83f0;
  FUN_004289c0(6);
  puVar3 = (undefined4 *)FUN_004289a0(uVar6);
  FUN_0041c3b0(*(undefined4 *)*puVar3);
  FUN_0041c370(uVar7,iVar5,iVar4);
  FUN_00443f40();
  FUN_0045ecc0(0);
  FUN_0045ecc0(1);
  return;
}



/* ===== 45d770  FUN_0045d770  size=202 ===== */

void __fastcall FUN_0045d770(int param_1)

{
  int local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    for (local_c = 0; local_c < *(int *)(param_1 + 0x54 + local_8 * 4); local_c = local_c + 1) {
      if (*(int *)(param_1 + 0x10 + local_8 * 0x20 + local_c * 4) != 0) {
        if (*(int *)(param_1 + 0x10 + local_8 * 0x20 + local_c * 4) != 0) {
          FUN_00459f30(1);
        }
        *(undefined4 *)(param_1 + 0x10 + local_8 * 0x20 + local_c * 4) = 0;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}



/* ===== 45d840  FUN_0045d840  size=923 ===== */

undefined1 __fastcall FUN_0045d840(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Str2;
  int local_1c;
  int local_18;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_c = 0;
  do {
    if (1 < local_c) {
      return local_5;
    }
    for (local_10 = 0; local_10 < *(int *)(param_1 + 0x54 + local_c * 4); local_10 = local_10 + 1) {
      iVar1 = FUN_004a9f50(*(undefined4 *)
                            (*(int *)(param_1 + 0x10 + local_c * 0x20 + local_10 * 4) + 0x80));
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x10 + local_c * 0x20 + local_10 * 4) != 0) {
          if (*(int *)(param_1 + 0x10 + local_c * 0x20 + local_10 * 4) != 0) {
            FUN_00459f30(1);
          }
          *(undefined4 *)(param_1 + 0x10 + local_c * 0x20 + local_10 * 4) = 0;
        }
        *(int *)(param_1 + 0x54 + local_c * 4) = *(int *)(param_1 + 0x54 + local_c * 4) + -1;
        for (local_18 = local_10; local_18 < *(int *)(param_1 + 0x54 + local_c * 4);
            local_18 = local_18 + 1) {
          *(undefined4 *)(param_1 + 0x10 + local_c * 0x20 + local_18 * 4) =
               *(undefined4 *)(param_1 + local_c * 0x20 + 0x14 + local_18 * 4);
        }
        local_10 = local_10 + -1;
        local_5 = 0;
      }
      else {
        if ((local_c == 0) &&
           (*(uint *)(iVar1 + 0x70) < *(uint *)(*(int *)(param_1 + 0x10 + local_10 * 4) + 0x78))) {
          *(undefined4 *)(*(int *)(param_1 + 0x10 + local_10 * 4) + 0x78) =
               *(undefined4 *)(iVar1 + 0x70);
          FUN_00458600(0);
        }
        if (*(char *)(iVar1 + 0x68) == '\x01') {
          uVar2 = FUN_004021a0(9);
          iVar3 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar2);
          if (iVar3 != 0) {
            FUN_00436fd0(0x3a4,DAT_00762ac0,DAT_00762a98);
            local_5 = 0;
          }
        }
        if (*(char *)(iVar1 + 0x68) != '\x01') {
          uVar2 = FUN_004021a0(0x75);
          iVar3 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar2);
          if (iVar3 != 0) {
            FUN_00436fd0(0x3a4,DAT_00762ac0,DAT_00762a98);
            local_5 = 0;
          }
        }
        if (((*(int *)(iVar1 + 4) == DAT_009dff48) && (*(short *)(iVar1 + 0x6a) == DAT_009dff4c)) &&
           (DAT_008bf5ba != '\0')) {
LAB_0045daf7:
          if (*(int *)(param_1 + 0x10 + local_c * 0x20 + local_10 * 4) != 0) {
            if (*(int *)(param_1 + 0x10 + local_c * 0x20 + local_10 * 4) != 0) {
              FUN_00459f30(1);
            }
            *(undefined4 *)(param_1 + 0x10 + local_c * 0x20 + local_10 * 4) = 0;
          }
          *(int *)(param_1 + 0x54 + local_c * 4) = *(int *)(param_1 + 0x54 + local_c * 4) + -1;
          for (local_1c = local_10; local_1c < *(int *)(param_1 + 0x54 + local_c * 4);
              local_1c = local_1c + 1) {
            *(undefined4 *)(param_1 + 0x10 + local_c * 0x20 + local_1c * 4) =
                 *(undefined4 *)(param_1 + local_c * 0x20 + 0x14 + local_1c * 4);
          }
          local_10 = local_10 + -1;
          local_5 = 0;
        }
        else if ((local_c == 0) && (*(int *)(iVar1 + 0x70) == 1)) {
          _Str2 = (char *)FUN_0045aec0();
          iVar1 = strcmp(*(char **)(iVar1 + 0xc),_Str2);
          if (iVar1 != 0) goto LAB_0045daf7;
        }
      }
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 45dbe0  FUN_0045dbe0  size=274 ===== */

void __thiscall FUN_0045dbe0(int param_1,int param_2)

{
  int local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x54); local_8 = local_8 + 1) {
    if (param_2 == *(int *)(*(int *)(DAT_007a867c + 0x10 + local_8 * 4) + 0x80)) {
      *(undefined4 *)(*(int *)(DAT_007a867c + 0x10 + local_8 * 4) + 0x78) = 0;
      if (*(int *)(DAT_007a867c + 0x10 + local_8 * 4) != 0) {
        if (*(int *)(DAT_007a867c + 0x10 + local_8 * 4) != 0) {
          FUN_00459f30(1);
        }
        *(undefined4 *)(DAT_007a867c + 0x10 + local_8 * 4) = 0;
      }
      *(int *)(DAT_007a867c + 0x54) = *(int *)(DAT_007a867c + 0x54) + -1;
      for (local_c = local_8; local_c < *(int *)(DAT_007a867c + 0x54); local_c = local_c + 1) {
        *(undefined4 *)(DAT_007a867c + 0x10 + local_c * 4) =
             *(undefined4 *)(DAT_007a867c + 0x14 + local_c * 4);
      }
      local_8 = local_8 + -1;
    }
  }
  return;
}



/* ===== 45dd00  FUN_0045dd00  size=250 ===== */

void __fastcall FUN_0045dd00(undefined4 param_1)

{
  undefined4 uVar1;
  char *_Format;
  char local_124 [260];
  uint local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 local_9;
  uint local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = FUN_004b4bf0(param_1);
  local_9 = 1;
  for (local_10 = 0; local_10 < *(int *)(DAT_007a867c + 0x58); local_10 = local_10 + 1) {
    local_14 = *(int *)(*(int *)(DAT_007a867c + 0x30 + local_10 * 4) + 0x7c);
    local_18 = *(int *)(*(int *)(DAT_007a867c + 0x30 + local_10 * 4) + 0x78);
    if (local_8 <= (uint)(local_14 * local_18) && local_14 * local_18 - local_8 != 0) {
      uVar1 = FUN_0045aec0();
      local_1c = uVar1;
      _Format = (char *)FUN_004021a0(0xcb1);
      sprintf_s(local_124,0x100,_Format,uVar1);
      FUN_00436e60(local_124,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      local_9 = 0;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 45de00  FUN_0045de00  size=128 ===== */

void __thiscall FUN_0045de00(int param_1,char param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  *(char *)(param_1 + 8) = '\x01' - (param_2 != '\0');
  if (param_2 == '\0') {
    for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
      FUN_0045de80(2);
    }
  }
  else {
    for (local_c = 0; local_c < 2; local_c = local_c + 1) {
      FUN_0045de80(0);
    }
  }
  return;
}



/* ===== 45de80  FUN_0045de80  size=22 ===== */

void __thiscall FUN_0045de80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}



/* ===== 45dea0  FUN_0045dea0  size=121 ===== */

void __fastcall FUN_0045dea0(int param_1)

{
  int local_8;
  
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  FUN_00443f90();
  FUN_0045d840();
  FUN_00444090();
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(param_1 + 0x5c + local_8 * 4) + 0x60))(&DAT_007a85d8 + local_8 * 0x51);
  }
  return;
}



/* ===== 45df20  FUN_0045df20  size=214 ===== */

void __fastcall FUN_0045df20(int param_1)

{
  int local_8;
  
  if ((*(char *)(param_1 + 8) != '\0') && (*(char *)(param_1 + 9) != '\0')) {
    FUN_0055ff20(10);
    FUN_00566ee0(&DAT_007137b4,0x10,1);
    FUN_00436fd0(0x387,DAT_00762ac0,DAT_00762a98);
    *(undefined1 *)(DAT_009dfec8 + 8) = 0;
    *(undefined1 *)(param_1 + 100) = 0;
    FUN_0057e4c0(8000,FUN_005146d0,0);
  }
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(param_1 + 0x5c + local_8 * 4) + 0x5c))(&DAT_007a85d8 + local_8 * 0x51);
  }
  FUN_004440e0();
  FUN_00443fc0();
  return;
}



/* ===== 45e000  FUN_0045e000  size=1498 ===== */

void __thiscall FUN_0045e000(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  char local_22c;
  undefined1 local_22b [255];
  char local_12c [260];
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  piVar2 = (int *)FUN_004289c0(6);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0xc) + 0x18);
  piVar2 = (int *)FUN_004289c0(6);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 0xc) + 0x14),iVar3);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
  }
  else {
    cVar1 = FUN_0045e5e0(param_4,param_5);
    if (cVar1 != '\0') {
      local_1c = ((param_4 + -0x27) - *(int *)(*(int *)(param_1 + 0xc) + 0x14)) / 0x22;
      local_18 = ((param_5 + -0x33 + *(int *)(param_1 + 0x68) * -0x5e) -
                 *(int *)(*(int *)(param_1 + 0xc) + 0x18)) / 0x22;
      local_20 = local_1c + local_18 * 4;
      if ((-1 < local_20) && (local_20 < 8)) {
        if (((param_2 == 0x204) &&
            ((((param_3 & 4) != 0 &&
              (local_20 < *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0x68) * 4))) &&
             (-1 < local_20)))) &&
           (local_24 = *(int *)(param_1 + 0x10 + *(int *)(param_1 + 0x68) * 0x20 + local_20 * 4),
           local_24 != 0)) {
          local_22c = '\0';
          memset(local_22b,0,0xff);
          pcVar5 = (char *)FUN_0045aec0();
          strcpy_s(&local_22c,0x100,pcVar5);
          FUN_004a5ea0(&local_22c);
          FUN_004a5c90(&local_22c);
          pcVar5 = &local_22c;
          uVar6 = FUN_004021a0(0xaa3);
          sprintf(local_12c,s___s__s_007137b8,uVar6,pcVar5);
          (**(code **)(*DAT_007ab200 + 0x78))(local_12c);
          (**(code **)(*DAT_007ab200 + 0x18))();
        }
        if ((param_2 == 0x201) && (*(char *)(param_1 + 8) == '\0')) {
          for (local_230 = 0; local_230 < 2; local_230 = local_230 + 1) {
            for (local_234 = 0; local_234 < *(int *)(param_1 + 0x54 + local_230 * 4);
                local_234 = local_234 + 1) {
              FUN_0045af00();
            }
          }
          if ((((local_1c < 4) &&
               (local_20 < *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0x68) * 4))) &&
              (-1 < local_20)) &&
             (*(int *)(param_1 + 0x10 + *(int *)(param_1 + 0x68) * 0x20 + local_20 * 4) != 0)) {
            FUN_0045aee0();
          }
        }
        else if ((param_2 == 0x203) && (*(char *)(param_1 + 8) == '\0')) {
          for (local_238 = 0; local_238 < *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0x68) * 4);
              local_238 = local_238 + 1) {
            cVar1 = FUN_0045c160();
            if (cVar1 != '\0') {
              if (*(int *)(param_1 + 0x10 + *(int *)(param_1 + 0x68) * 0x20 + local_238 * 4) != 0) {
                FUN_00459f30(1);
              }
              *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0x68) * 4) =
                   *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0x68) * 4) + -1;
              for (local_23c = local_238;
                  local_23c < *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0x68) * 4);
                  local_23c = local_23c + 1) {
                *(undefined4 *)(param_1 + 0x10 + *(int *)(param_1 + 0x68) * 0x20 + local_23c * 4) =
                     *(undefined4 *)
                      (param_1 + *(int *)(param_1 + 0x68) * 0x20 + 0x14 + local_23c * 4);
              }
            }
          }
        }
        else if ((param_2 == 0x200) && (local_1c < 4)) {
          if ((local_20 < *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0x68) * 4)) &&
             (-1 < local_20)) {
            if (*(int *)(param_1 + 0x50) != local_20) {
              *(int *)(param_1 + 0x50) = local_20;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
          }
        }
      }
    }
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      FUN_0041c7f0(&param_4);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 45e5e0  FUN_0045e5e0  size=229 ===== */

bool __fastcall FUN_0045e5e0(int param_1)

{
  char cVar1;
  
  FUN_004141e0(*(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x27,
               *(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0x22,
               *(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0xb1,
               *(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0x77);
  FUN_004141e0(*(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x27,
               *(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0x80,
               *(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0xb1,
               *(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0xd5);
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  cVar1 = FUN_0041c7f0(&stack0x00000004);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c7f0(&stack0x00000004);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0x68) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return *(int *)(param_1 + 0x68) != -1;
}



/* ===== 45e6d0  FUN_0045e6d0  size=125 ===== */

undefined4 __thiscall FUN_0045e6d0(int param_1,int param_2,int param_3)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x54 + param_3 * 4) <= local_8) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x10 + param_3 * 0x20 + local_8 * 4) != 0) &&
       (*(int *)(*(int *)(param_1 + 0x10 + param_3 * 0x20 + local_8 * 4) + 0x80) == param_2)) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(param_1 + 0x10 + param_3 * 0x20 + local_8 * 4);
}



/* ===== 45e750  FUN_0045e750  size=1028 ===== */

void __thiscall FUN_0045e750(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  char local_28c [128];
  char local_20c [504];
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_5 == 0) || (param_5 == 1)) {
    if (*(int *)(param_1 + 0x54 + param_5 * 4) < 8) {
      local_8 = FUN_004a9f50(param_2);
      if (local_8 != 0) {
        local_c = FUN_0045e6d0(param_2,param_5);
        if (local_c == 0) {
          pcVar3 = (char *)FUN_004021a0(4);
          sVar4 = strlen(pcVar3);
          pcVar3 = (char *)FUN_004021a0(4);
          iVar5 = strncmp(*(char **)(local_8 + 0xc),pcVar3,sVar4);
          if ((iVar5 != 0) || (*(short *)(local_8 + 0x6a) != 5)) {
            pcVar3 = (char *)FUN_004021a0(0x563);
            sVar4 = strlen(pcVar3);
            pcVar3 = (char *)FUN_004021a0(0x563);
            iVar5 = strncmp(*(char **)(local_8 + 0xc),pcVar3,sVar4);
            if (iVar5 != 0) {
              uVar2 = FUN_004021a0(0x75);
              iVar5 = FUN_004107c0(*(undefined4 *)(local_8 + 0xc),uVar2);
              if (iVar5 == 0) {
                operator_new(0x88);
                uVar2 = FUN_004584f0(local_8);
                *(undefined4 *)
                 (param_1 + 0x10 + param_5 * 0x20 + *(int *)(param_1 + 0x54 + param_5 * 4) * 4) =
                     uVar2;
                *(int *)(*(int *)(param_1 + 0x10 + param_5 * 0x20 +
                                 *(int *)(param_1 + 0x54 + param_5 * 4) * 4) + 0x78) = param_3;
                *(int *)(*(int *)(param_1 + 0x10 + param_5 * 0x20 +
                                 *(int *)(param_1 + 0x54 + param_5 * 4) * 4) + 0x7c) = param_4;
                if ((1 < *(uint *)(local_8 + 0x70)) || (param_5 == 1)) {
                  FUN_00458600(param_5);
                }
                *(int *)(param_1 + 0x54 + param_5 * 4) = *(int *)(param_1 + 0x54 + param_5 * 4) + 1;
              }
            }
          }
        }
        else {
          if (*(uint *)(local_c + 0x7c) < 10000) {
            local_10 = 2000;
          }
          else {
            local_10 = 400;
          }
          if ((*(int *)(local_c + 0x7c) == param_4) &&
             ((uint)(*(int *)(local_c + 0x78) + param_3) <= *(uint *)(local_8 + 0x70))) {
            if (local_10 < (uint)(*(int *)(local_c + 0x78) + param_3)) {
              if (param_5 == 0) {
                uVar6 = local_10;
                uVar2 = FUN_004021a0(0x3a6);
                pcVar3 = (char *)FUN_004021a0(0x385);
                sprintf(local_20c,pcVar3,uVar2,uVar6);
              }
              else if (param_5 == 1) {
                uVar6 = local_10;
                uVar2 = FUN_004021a0(0x3a7);
                pcVar3 = (char *)FUN_004021a0(0x385);
                sprintf(local_20c,pcVar3,uVar2,uVar6);
              }
              FUN_00436e60(local_20c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
            }
            else {
              *(int *)(local_c + 0x78) = *(int *)(local_c + 0x78) + param_3;
              if ((1 < *(uint *)(local_8 + 0x70)) || (param_5 == 1)) {
                FUN_00458600(param_5);
              }
            }
          }
        }
      }
    }
    else {
      if (param_5 == 0) {
        uVar2 = FUN_004021a0(0x3a6);
        pcVar3 = (char *)FUN_004021a0(0x381);
        sprintf(local_28c,pcVar3,uVar2);
      }
      else {
        uVar2 = FUN_004021a0(0x3a7);
        pcVar3 = (char *)FUN_004021a0(0x381);
        sprintf(local_28c,pcVar3,uVar2);
      }
      cVar1 = FUN_005784f0(0x381);
      if (cVar1 == '\0') {
        FUN_00436e60(local_28c,DAT_00762ac0,DAT_00762a98,7,0x381);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 45eb60  FUN_0045eb60  size=349 ===== */

/* WARNING: Removing unreachable block (ram,0x0045ebb0) */
/* WARNING: Removing unreachable block (ram,0x0045ebc7) */

void FUN_0045eb60(char *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  char local_28 [32];
  uint local_8;
  
  lVar4 = CONCAT44(param_3,param_2);
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *param_1 = '\0';
  bVar1 = false;
  for (lVar3 = 1000000000; param_2 = (undefined4)lVar4, 999 < lVar3; lVar3 = __alldiv(lVar3,1000,0))
  {
    if ((lVar3 <= lVar4) || (bVar1)) {
      if (bVar1) {
        uVar2 = __alldiv(lVar4,lVar3);
        sprintf(local_28,s___03d_007137c0,uVar2);
      }
      else {
        uVar2 = __alldiv(lVar4,lVar3);
        sprintf(local_28,&DAT_007137c8,uVar2);
      }
      lVar4 = __allrem(lVar4,lVar3);
      strcat(param_1,local_28);
      bVar1 = true;
    }
  }
  if (bVar1) {
    sprintf(local_28,s___03d_007137cc,param_2);
  }
  else {
    sprintf(local_28,&DAT_007137d4,param_2);
  }
  strcat(param_1,local_28);
  FUN_006ccf30();
  return;
}



/* ===== 45ecc0  FUN_0045ecc0  size=3470 ===== */

void __thiscall FUN_0045ecc0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char local_314 [260];
  int local_210;
  undefined1 local_20c [128];
  int local_18c;
  int local_188;
  char local_184 [260];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined1 local_64 [68];
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = *(int *)(param_1 + 0x54 + param_2 * 4);
  uVar10 = 4;
  FUN_004289c0(6);
  piVar2 = (int *)FUN_004289a0(uVar10);
  local_8 = *(int *)(*piVar2 + 4);
  uVar10 = 4;
  FUN_004289c0(6);
  piVar2 = (int *)FUN_004289a0(uVar10);
  iVar6 = *piVar2;
  uVar10 = 4;
  FUN_004289c0(6);
  piVar2 = (int *)FUN_004289a0(uVar10);
  local_10 = param_2 * *(int *)(*piVar2 + 0x18) + *(int *)(iVar6 + 8);
  if (local_c != 0) {
    local_18 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908 + 4 + local_8;
    local_14 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c + local_10;
    for (local_1c = 0; local_1c < local_c; local_1c = local_1c + 1) {
      cVar1 = FUN_0045c160();
      if (cVar1 != '\0') {
        iVar6 = local_14 + -1;
        iVar7 = local_18 + -1;
        uVar10 = DAT_007a83f0;
        FUN_0041c3b0(0x2b8);
        FUN_0041c370(uVar10,iVar7,iVar6);
      }
      FUN_00458930(DAT_007a83f0,local_18,local_14);
      local_18 = local_18 + 0x22;
      uVar3 = local_1c + 1U & 0x80000003;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
      }
      if (uVar3 == 0) {
        local_18 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908 + 4 + local_8;
        local_14 = local_14 + 0x22;
      }
    }
    local_18 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908 + local_8;
    local_14 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c + local_10;
    if (param_2 == *(int *)(param_1 + 0x68)) {
      for (local_1c = 0; local_1c < local_c; local_1c = local_1c + 1) {
        if (((local_1c == *(int *)(param_1 + 0x50)) &&
            (*(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 + local_1c * 4) + 0x1c) != 0)) &&
           (cVar1 = FUN_0045c160(), cVar1 != '\0')) {
          FUN_0045eb60(local_64,*(undefined4 *)
                                 (*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                          *(int *)(param_1 + 0x50) * 4) + 0x7c),0);
          puVar9 = local_64;
          pcVar4 = (char *)FUN_004021a0(899);
          sprintf(local_184,pcVar4,puVar9);
          local_78 = FUN_0045c150();
          local_6c = FUN_0045c130();
          local_74 = local_18;
          local_68 = local_14 + -5;
          local_80 = 0x8e;
          local_7c = (-(uint)(local_6c != 0) & 0xc) + 0x16 +
                     (*(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 + local_1c * 4) + 0x1c) + 1)
                     * 0xc;
          FUN_00549430(DAT_007a83f0,local_18,local_68,0x8e,local_7c);
          FUN_00547050(DAT_007a83f0,local_74,local_68,local_80 + -1,1,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,local_74 + 1,local_68 + 1,local_80 + -2,1,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,local_74,local_68 + 1,1,local_7c + -1,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,local_74 + 1,local_68 + 2,1,local_7c + -2,DAT_00762a7c);
          FUN_00547050(DAT_007a83f0,local_74 + 1,local_68 + -1 + local_7c,local_80 + -1,1,
                       DAT_00762a84);
          FUN_00547050(DAT_007a83f0,local_74 + 2,local_68 + -2 + local_7c,local_80 + -2,1,
                       DAT_00762a84);
          FUN_00547050(DAT_007a83f0,local_74 + -1 + local_80,local_68,1,local_7c + -1,DAT_00762a84);
          FUN_00547050(DAT_007a83f0,local_74 + -2 + local_80,local_68 + 1,1,local_7c + -2,
                       DAT_00762a84);
          local_74 = local_74 + 5;
          local_68 = local_68 + 5;
          local_70 = FUN_0045c180();
          if (local_6c == 0) {
            uVar10 = FUN_0045aec0(local_74,local_68,(int)(short)(&DAT_009e02a8)[local_78],1);
            FUN_0046b980(DAT_007a83f0,uVar10);
            FUN_0046bf40(DAT_007a83f0,local_70,
                         *(undefined4 *)
                          (*(int *)(param_1 + 0x10 + param_2 * 0x20 + *(int *)(param_1 + 0x50) * 4)
                          + 0x20),local_74,local_68 + 0xc,(int)(short)(&DAT_009e02a8)[local_78],1);
            for (local_18c = 1;
                local_18c <
                *(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 + *(int *)(param_1 + 0x50) * 4) +
                        0x1c); local_18c = local_18c + 1) {
              if (*(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 + *(int *)(param_1 + 0x50) * 4)
                           + 0x20 + local_18c * 4) != 0) {
                FUN_0046d750(DAT_007a83f0,
                             local_70 +
                             *(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                              *(int *)(param_1 + 0x50) * 4) + 0x1c + local_18c * 4),
                             *(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                              *(int *)(param_1 + 0x50) * 4) + 0x20 + local_18c * 4)
                             - *(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                                *(int *)(param_1 + 0x50) * 4) + 0x1c + local_18c * 4
                                       ),local_74,(local_18c + 1) * 0xc + local_68,
                             (int)(short)(&DAT_009e02a8)[local_78]);
              }
            }
            uVar11 = 0;
            iVar7 = (int)(short)(&DAT_009e02a8)[local_78];
            iVar8 = (*(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                      *(int *)(param_1 + 0x50) * 4) + 0x1c) + 1) * 0xc + local_68;
            iVar6 = local_74;
            uVar10 = DAT_00762a60;
            sVar5 = strlen(local_184);
            FUN_0046c9e0(DAT_007a83f0,local_184,sVar5,iVar6,iVar8,iVar7,uVar10,uVar11);
          }
          else {
            uVar10 = FUN_0045aec0(local_6c,local_74,local_68,(int)(short)(&DAT_009e02a8)[local_78],1
                                 );
            FUN_0046bf40(DAT_007a83f0,uVar10);
            iVar6 = FUN_0045aec0(local_74,local_68 + 0xc,(int)(short)(&DAT_009e02a8)[local_78]);
            sVar5 = strlen((char *)(iVar6 + local_6c));
            iVar6 = FUN_0045aec0(sVar5);
            FUN_0046d750(DAT_007a83f0,iVar6 + local_6c);
            FUN_0046bf40(DAT_007a83f0,local_70,
                         *(undefined4 *)
                          (*(int *)(param_1 + 0x10 + param_2 * 0x20 + *(int *)(param_1 + 0x50) * 4)
                          + 0x20),local_74,local_68 + 0x18,(int)(short)(&DAT_009e02a8)[local_78],1);
            for (local_188 = 1;
                local_188 <
                *(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 + *(int *)(param_1 + 0x50) * 4) +
                        0x1c); local_188 = local_188 + 1) {
              if (*(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 + *(int *)(param_1 + 0x50) * 4)
                           + 0x20 + local_188 * 4) != 0) {
                FUN_0046d750(DAT_007a83f0,
                             local_70 +
                             *(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                              *(int *)(param_1 + 0x50) * 4) + 0x1c + local_188 * 4),
                             *(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                              *(int *)(param_1 + 0x50) * 4) + 0x20 + local_188 * 4)
                             - *(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                                *(int *)(param_1 + 0x50) * 4) + 0x1c + local_188 * 4
                                       ),local_74,(local_188 + 2) * 0xc + local_68,
                             (int)(short)(&DAT_009e02a8)[local_78]);
              }
            }
            uVar11 = 0;
            iVar8 = (int)(short)(&DAT_009e02a8)[local_78];
            iVar7 = (*(int *)(*(int *)(param_1 + 0x10 + param_2 * 0x20 +
                                      *(int *)(param_1 + 0x50) * 4) + 0x1c) + 2) * 0xc + local_68;
            iVar6 = local_74;
            uVar10 = DAT_00762a60;
            sVar5 = strlen(local_184);
            FUN_0046c9e0(DAT_007a83f0,local_184,sVar5,iVar6,iVar7,iVar8,uVar10,uVar11);
          }
        }
        else if (local_1c == *(int *)(param_1 + 0x50)) {
          local_210 = FUN_0045c130();
          if (DAT_007aafe0 == 0x3b5) {
            uVar10 = *(undefined4 *)
                      (*(int *)(param_1 + 0x10 + param_2 * 0x20 + *(int *)(param_1 + 0x50) * 4) +
                      0x7c);
            uVar11 = 0;
            puVar9 = local_20c;
            FUN_00402830(puVar9,uVar10,0);
            FUN_0047d070(puVar9,uVar10,uVar11);
          }
          else {
            FUN_0045eb60(local_20c,
                         *(undefined4 *)
                          (*(int *)(param_1 + 0x10 + param_2 * 0x20 + *(int *)(param_1 + 0x50) * 4)
                          + 0x7c),0);
          }
          puVar9 = local_20c;
          pcVar4 = (char *)FUN_004021a0(899);
          sprintf(local_314,pcVar4,puVar9);
          if (local_210 == 0) {
            iVar6 = FUN_0045c150(DAT_00762a60,0);
            pcVar4 = (char *)FUN_0045aec0(local_18 + -0x14,local_14 + 0x14,
                                          (int)(short)(&DAT_009e02a8)[iVar6]);
            sVar5 = strlen(pcVar4);
            uVar10 = FUN_0045aec0(sVar5);
            FUN_0046c9e0(DAT_007a83f0,uVar10);
            iVar6 = FUN_0045c150(DAT_00762a60,0);
            iVar6 = (int)(short)(&DAT_009e02a8)[iVar6];
            iVar7 = local_14 + 0x22;
            iVar8 = local_18 + -0x14;
            sVar5 = strlen(local_314);
            FUN_0046c9e0(DAT_007a83f0,local_314,sVar5,iVar8,iVar7,iVar6);
          }
          else {
            iVar6 = FUN_0045c150(DAT_00762a60,0);
            uVar10 = FUN_0045aec0(local_210,local_18 + -0x14,local_14 + 0x14,
                                  (int)(short)(&DAT_009e02a8)[iVar6]);
            FUN_0046c9e0(DAT_007a83f0,uVar10);
            iVar6 = FUN_0045c150(DAT_00762a60,0);
            iVar6 = FUN_0045aec0(local_18 + -0x14,local_14 + 0x22,(int)(short)(&DAT_009e02a8)[iVar6]
                                );
            sVar5 = strlen((char *)(iVar6 + local_210));
            iVar6 = FUN_0045aec0(sVar5);
            FUN_0046c9e0(DAT_007a83f0,iVar6 + local_210);
            iVar6 = FUN_0045c150(DAT_00762a60,0);
            iVar7 = (int)(short)(&DAT_009e02a8)[iVar6];
            iVar8 = local_14 + 0x30;
            iVar6 = local_18 + -0x14;
            sVar5 = strlen(local_314);
            FUN_0046c9e0(DAT_007a83f0,local_314,sVar5,iVar6,iVar8,iVar7);
          }
        }
        local_18 = local_18 + 0x22;
        uVar3 = local_1c + 1U & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        if (uVar3 == 0) {
          local_18 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908 + local_8;
          local_14 = local_14 + 0x22;
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 45fa50  FUN_0045fa50  size=110 ===== */

undefined4 * __thiscall FUN_0045fa50(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9cf8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071386c;
  pcVar1 = _strdup(param_2);
  param_1[3] = pcVar1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 45fac0  FUN_0045fac0  size=44 ===== */

void * __thiscall FUN_0045fac0(void *param_1,uint param_2)

{
  FUN_0045faf0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 45faf0  FUN_0045faf0  size=100 ===== */

void __fastcall FUN_0045faf0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9d28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071386c;
  local_8 = 0;
  free((void *)param_1[3]);
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 45fb60  FUN_0045fb60  size=13 ===== */

void FUN_0045fb60(void)

{
  return;
}



/* ===== 45fb70  FUN_0045fb70  size=13 ===== */

void FUN_0045fb70(void)

{
  return;
}



/* ===== 45fb80  FUN_0045fb80  size=13 ===== */

void FUN_0045fb80(void)

{
  return;
}



/* ===== 45fb90  FUN_0045fb90  size=66 ===== */

void __thiscall FUN_0045fb90(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,DAT_00762a7c,1);
  return;
}



/* ===== 45fbe0  FUN_0045fbe0  size=17 ===== */

undefined4 __fastcall FUN_0045fbe0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 45fc00  FUN_0045fc00  size=130 ===== */

undefined4 * __thiscall
FUN_0045fc00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9d58;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0xc,0xc,0);
  *param_1 = &PTR_FUN_00713894;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 45fc90  FUN_0045fc90  size=44 ===== */

void * __thiscall FUN_0045fc90(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 45fcc0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e9d88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004be3a0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 45fd10  FUN_0045fd10  size=138 ===== */

void FUN_0045fd10(undefined4 param_1)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9dbb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x68);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0045fa50(param_1);
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_24);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 45fda0  FUN_0045fda0  size=11 ===== */

void FUN_0045fda0(void)

{
  return;
}



/* ===== 45fdb0  FUN_0045fdb0  size=200 ===== */

void __fastcall FUN_0045fdb0(int param_1)

{
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0xd,0x12);
  local_10 = *(int *)(param_1 + 0x28);
  for (; (local_10 < *(int *)(param_1 + 0x2c) && (local_8 + *(int *)(param_1 + 0x24) < 0x147));
      local_8 = local_8 + *(int *)(param_1 + 0x24)) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_10 = local_10 + 1;
  }
  return;
}



/* ===== 45fe80  FUN_0045fe80  size=204 ===== */

void __fastcall FUN_0045fe80(int param_1)

{
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0x15,0x22);
  FUN_0041dea0(local_18,&stack0x00000004);
  for (local_10 = *(int *)(param_1 + 0x28);
      (local_10 < *(int *)(param_1 + 0x2c) && (local_10 < *(int *)(param_1 + 0x28) + 0x11));
      local_10 = local_10 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,0x8f,*(undefined4 *)(param_1 + 0x24),
                   &PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_8 = local_8 + *(int *)(param_1 + 0x24);
  }
  return;
}



/* ===== 45ff50  FUN_0045ff50  size=231 ===== */

void __thiscall FUN_0045ff50(int param_1,char *param_2)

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
    _Str1 = (char *)FUN_0045fbe0();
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



