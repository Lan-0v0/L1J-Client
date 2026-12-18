/* ===== 500000  FUN_00500000  size=44 ===== */

void * __thiscall FUN_00500000(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 500030  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0898;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 500080  FUN_00500080  size=122 ===== */

undefined4 * __thiscall
FUN_00500080(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f08c8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004ffb50(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_00717f34;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 500100  FUN_00500100  size=1172 ===== */

void __fastcall FUN_00500100(int *param_1)

{
  int iVar1;
  char *_Str;
  uint uVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int *local_6c;
  undefined1 local_64 [16];
  int *local_54;
  undefined1 local_50 [16];
  int *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  size_t local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    if (param_1[10] == 0) {
      local_6c = param_1 + 1;
    }
    else {
      local_6c = (int *)FUN_004295a0(local_50,param_1[10] + 0x14);
    }
    local_40 = local_6c;
    local_14 = *local_6c;
    local_10 = local_6c[1];
    local_c = local_6c[2];
    local_8 = local_6c[3];
    if (param_1[0x12] == 0x1f) {
      if ((char)param_1[0xb] == '\0') {
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          local_78 = param_1[9];
        }
        else {
          local_78 = param_1[0x16];
        }
        local_74 = local_78;
      }
      else {
        if (param_1[0x17] == -1) {
          local_70 = param_1[9] + 1;
        }
        else {
          local_70 = param_1[0x17];
        }
        local_74 = local_70;
      }
      uVar7 = 0x8003;
      iVar1 = local_10 + DAT_008bf90c;
      iVar3 = local_14 + DAT_008bf908;
      iVar6 = param_1[7];
      FUN_0041c3b0(local_74);
      FUN_00579120(iVar6,iVar3,iVar1,uVar7);
    }
    else {
      if ((char)param_1[0xb] == '\0') {
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          local_84 = param_1[9];
        }
        else {
          local_84 = param_1[0x16];
        }
        local_80 = local_84;
      }
      else {
        if (param_1[0x17] == -1) {
          local_7c = param_1[9] + 1;
        }
        else {
          local_7c = param_1[0x17];
        }
        local_80 = local_7c;
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0x12);
      iVar1 = local_10 + DAT_008bf90c;
      iVar3 = local_14 + DAT_008bf908;
      iVar6 = param_1[7];
      FUN_0041c3b0(local_80);
      FUN_00428750(iVar6,iVar3,iVar1,uVar4);
    }
    (**(code **)(*param_1 + 0x6c))();
    if ((-1 < param_1[0x13]) && (*(char *)((int)param_1 + 0x2d) != '\0')) {
      if (param_1[10] == 0) {
        local_88 = param_1 + 1;
      }
      else {
        local_88 = (int *)FUN_004295a0(local_64,param_1[10] + 0x14);
      }
      local_54 = local_88;
      local_24 = *local_88;
      local_20 = local_88[1];
      local_1c = local_88[2];
      local_18 = local_88[3];
      _Str = (char *)FUN_004021a0(param_1[0x13]);
      local_2c = strlen(_Str);
      uVar7 = FUN_004021a0(param_1[0x13]);
      local_30 = FUN_0046d940(uVar7);
      uVar4 = local_30 + 0xe;
      local_38 = 0x16;
      local_3c = local_24 + -0xf;
      local_34 = local_18 + -0x1e;
      if (799 < (int)(local_3c + uVar4)) {
        local_3c = 0x31d - uVar4;
      }
      if (local_34 < 0) {
        local_34 = 2;
      }
      local_3c = local_3c + DAT_008bf908;
      local_34 = local_34 + DAT_008bf90c;
      uVar2 = uVar4 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      local_28 = uVar4 - uVar2;
      FUN_00549430(DAT_007a83f0,local_3c,local_34,local_28,0x16);
      FUN_00547050(DAT_007a83f0,local_3c,local_34,local_28 + -1,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_3c + 1,local_34 + 1,local_28 + -2,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_3c,local_34 + 1,1,local_38 + -1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_3c + 1,local_34 + 2,1,local_38 + -2,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_3c + 1,local_34 + -1 + local_38,local_28 + -1,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_3c + 2,local_34 + -2 + local_38,local_28 + -2,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_3c + -1 + local_28,local_34,1,local_38 + -1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_3c + -2 + local_28,local_34 + 1,1,local_38 + -2,DAT_00762a84);
      uVar8 = 1;
      iVar6 = param_1[0x14];
      iVar1 = local_34 + 5;
      iVar3 = local_3c + 5;
      sVar5 = local_2c;
      uVar7 = FUN_004021a0(param_1[0x13]);
      FUN_0046bf40(DAT_007a83f0,uVar7,sVar5,iVar3,iVar1,iVar6,uVar8);
    }
  }
  return;
}



/* ===== 5005a0  FUN_005005a0  size=909 ===== */

undefined4 * __thiscall
FUN_005005a0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_64 [40];
  void *local_3c;
  undefined4 local_38;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0924;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe430(param_2,param_3,param_4,FUN_00501640,0,param_14,0,param_15);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717fac;
  FUN_004292f0(uVar1);
  param_1[0xd] = param_1;
  param_1[0x1d] = param_13;
  param_1[0x1c] = param_12;
  if (param_5 != -1) {
    local_1c = operator_new(0x4c);
    local_8._0_1_ = 1;
    if (local_1c == (void *)0x0) {
      local_6c = 0;
    }
    else {
      local_6c = FUN_004fe430(param_5,param_6,param_7,FUN_005016c0,param_1,param_14,1,param_15);
    }
    local_18 = local_6c;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fd380(local_6c);
  }
  if (param_8 != -1) {
    local_24 = operator_new(0x4c);
    local_8._0_1_ = 2;
    if (local_24 == (void *)0x0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_004fe430(param_8,param_9,param_10,FUN_00501690,param_1,param_14,1,param_15);
    }
    local_20 = local_70;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fd380(local_70);
  }
  if (param_1[0x1c] == 0) {
    FUN_0041c3b0(param_11);
    iVar2 = FUN_00424970();
    FUN_0041c3b0(param_2);
    iVar3 = FUN_00424970();
    local_14 = param_3 - (iVar2 - iVar3) / 2;
    local_2c = operator_new(0x70);
    local_8._0_1_ = 3;
    if (local_2c == (void *)0x0) {
      local_74 = 0;
    }
    else {
      uVar8 = 0;
      pcVar6 = FUN_00501650;
      puVar7 = param_1;
      FUN_0041c3b0(param_2);
      uVar4 = FUN_004249a0(param_12,pcVar6,puVar7,param_14,uVar8,param_15);
      puVar5 = (undefined4 *)FUN_00414220(local_14,param_4);
      local_74 = FUN_004fdda0(param_11,*puVar5,puVar5[1],uVar4,param_12,pcVar6,puVar7,param_14,uVar8
                              ,param_15);
    }
    local_28 = local_74;
    param_1[0x17] = local_74;
  }
  else {
    FUN_0041c3b0(param_11);
    iVar2 = FUN_004249a0();
    FUN_0041c3b0(param_2);
    iVar3 = FUN_004249a0();
    local_14 = param_4 - (iVar2 - iVar3) / 2;
    local_3c = operator_new(0x70);
    local_8._0_1_ = 4;
    if (local_3c == (void *)0x0) {
      local_78 = 0;
    }
    else {
      uVar8 = 0;
      pcVar6 = FUN_00501650;
      puVar7 = param_1;
      FUN_0041c3b0(param_2);
      uVar4 = FUN_00424970(param_12,pcVar6,puVar7,param_14,uVar8,param_15);
      puVar5 = (undefined4 *)FUN_00414220(param_3,local_14);
      local_78 = FUN_004fdda0(param_11,*puVar5,puVar5[1],uVar4,param_12,pcVar6,puVar7,param_14,uVar8
                              ,param_15);
    }
    local_38 = local_78;
    param_1[0x17] = local_78;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fd380(param_1[0x17]);
  FUN_0041c3b0(param_2);
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + param_4;
  FUN_0041c3b0(param_2);
  iVar3 = FUN_00424970(iVar2);
  uVar4 = FUN_004141e0(param_3,param_4,iVar3 + param_3,iVar2);
  FUN_00429320(local_64,uVar4);
  param_1[0x13] = 6;
  param_1[0x14] = 0;
  param_1[0x15] = 100;
  param_1[0x16] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 500930  FUN_00500930  size=44 ===== */

void * __thiscall FUN_00500930(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 500960  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0948;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5009b0  FUN_005009b0  size=861 ===== */

undefined4 * __thiscall
FUN_005009b0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,undefined4 param_11,undefined4 param_12
            ,undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_54 [32];
  void *local_34;
  undefined4 local_30;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f09a4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe430(param_2,param_3,param_4,FUN_00501640,0,param_16,0,param_17);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717fac;
  FUN_004292f0(uVar1);
  param_1[0xd] = param_1;
  param_1[0x1d] = param_15;
  param_1[0x1c] = param_14;
  if (param_5 != -1) {
    local_1c = operator_new(0x4c);
    local_8._0_1_ = 1;
    if (local_1c == (void *)0x0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_004fe430(param_5,param_6,param_7,FUN_005016c0,param_1,param_16,1,param_17);
    }
    local_18 = local_5c;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fd380(local_5c);
  }
  if (param_8 != -1) {
    local_24 = operator_new(0x4c);
    local_8._0_1_ = 2;
    if (local_24 == (void *)0x0) {
      local_60 = 0;
    }
    else {
      local_60 = FUN_004fe430(param_8,param_9,param_10,FUN_00501690,param_1,param_16,1,param_17);
    }
    local_20 = local_60;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fd380(local_60);
  }
  if (param_1[0x1c] == 0) {
    if ((param_5 == -1) && (param_8 == -1)) {
      FUN_0041c3b0(param_2);
      local_14 = FUN_004249a0();
    }
    else {
      FUN_0041c3b0(param_5);
      local_14 = FUN_004249a0();
      local_14 = (param_10 - param_7) - local_14;
    }
    local_2c = operator_new(0x70);
    local_8._0_1_ = 3;
    if (local_2c == (void *)0x0) {
      local_64 = 0;
    }
    else {
      local_64 = FUN_004fdda0(param_11,param_12,param_13,local_14,param_14,FUN_00501650,param_1,
                              param_16,0,param_17);
    }
    local_28 = local_64;
    param_1[0x17] = local_64;
  }
  else {
    if ((param_5 == -1) && (param_8 == -1)) {
      FUN_0041c3b0(param_2);
      local_14 = FUN_00424970();
    }
    else {
      FUN_0041c3b0(param_5);
      local_14 = FUN_00424970();
      local_14 = (param_9 - param_6) - local_14;
    }
    local_34 = operator_new(0x70);
    local_8._0_1_ = 4;
    if (local_34 == (void *)0x0) {
      local_68 = 0;
    }
    else {
      local_68 = FUN_004fdda0(param_11,param_12,param_13,local_14,param_14,FUN_00501650,param_1,
                              param_16,0,param_17);
    }
    local_30 = local_68;
    param_1[0x17] = local_68;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fd380(param_1[0x17]);
  FUN_0041c3b0(param_2);
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + param_4;
  FUN_0041c3b0(param_2);
  iVar3 = FUN_00424970(iVar2);
  uVar4 = FUN_004141e0(param_3,param_4,iVar3 + param_3,iVar2);
  FUN_00429320(local_54,uVar4);
  param_1[0x13] = 6;
  param_1[0x14] = 0;
  param_1[0x15] = 100;
  param_1[0x16] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 500d10  FUN_00500d10  size=819 ===== */

undefined4 * __thiscall
FUN_00500d10(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_64 [16];
  undefined1 local_54 [24];
  void *local_3c;
  undefined4 local_38;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f09f4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe4f0(param_2,FUN_00501640,0,param_8,0,param_9);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717fac;
  FUN_004292f0(uVar1);
  param_1[0xd] = param_1;
  param_1[0x1d] = param_7;
  param_1[0x1c] = param_6;
  if (param_3 != 0) {
    local_1c = operator_new(0x4c);
    local_8._0_1_ = 1;
    if (local_1c == (void *)0x0) {
      local_6c = 0;
    }
    else {
      local_6c = FUN_004fe4f0(param_3,FUN_005016c0,param_1,param_8,1,param_9);
    }
    local_18 = local_6c;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fd380(local_6c);
  }
  if (param_4 != 0) {
    local_24 = operator_new(0x4c);
    local_8._0_1_ = 2;
    if (local_24 == (void *)0x0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_004fe4f0(param_4,FUN_00501690,param_1,param_8,1,param_9);
    }
    local_20 = local_70;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fd380(local_70);
  }
  if (param_1[0x1c] == 0) {
    FUN_0041c3b0(param_5);
    iVar2 = FUN_00424970();
    FUN_004fdfe0();
    iVar3 = FUN_00424970();
    local_14 = *(int *)(param_2 + 4) - (iVar2 - iVar3) / 2;
    local_2c = operator_new(0x70);
    local_8._0_1_ = 3;
    if (local_2c == (void *)0x0) {
      local_74 = 0;
    }
    else {
      uVar8 = 0;
      pcVar6 = FUN_00501650;
      puVar7 = param_1;
      FUN_004fdfe0(param_6,FUN_00501650,param_1,param_8,0,param_9);
      uVar4 = FUN_004249a0();
      puVar5 = (undefined4 *)FUN_00414220(local_14,*(undefined4 *)(param_2 + 8));
      local_74 = FUN_004fdda0(param_5,*puVar5,puVar5[1],uVar4,param_6,pcVar6,puVar7,param_8,uVar8,
                              param_9);
    }
    local_28 = local_74;
    param_1[0x17] = local_74;
  }
  else {
    FUN_0041c3b0(param_5);
    iVar2 = FUN_004249a0();
    FUN_004fdfe0();
    iVar3 = FUN_004249a0();
    local_14 = *(int *)(param_2 + 8) - (iVar2 - iVar3) / 2;
    local_3c = operator_new(0x70);
    local_8._0_1_ = 4;
    if (local_3c == (void *)0x0) {
      local_78 = 0;
    }
    else {
      uVar8 = 0;
      pcVar6 = FUN_00501650;
      puVar7 = param_1;
      FUN_004fdfe0(param_6,FUN_00501650,param_1,param_8,0,param_9);
      uVar4 = FUN_00424970();
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(param_2 + 4),local_14);
      local_78 = FUN_004fdda0(param_5,*puVar5,puVar5[1],uVar4,param_6,pcVar6,puVar7,param_8,uVar8,
                              param_9);
    }
    local_38 = local_78;
    param_1[0x17] = local_78;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fd380(param_1[0x17]);
  uVar4 = FUN_00501050(local_54);
  FUN_00429320(local_64,uVar4);
  param_1[0x13] = 6;
  param_1[0x14] = 0;
  param_1[0x15] = 100;
  param_1[0x16] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 501050  FUN_00501050  size=98 ===== */

undefined4 __thiscall FUN_00501050(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0041c3b0(*param_1);
  iVar1 = FUN_004249a0();
  iVar1 = iVar1 + param_1[2];
  FUN_0041c3b0(*param_1);
  iVar2 = FUN_00424970(iVar1);
  FUN_004141e0(param_1[1],param_1[2],iVar2 + param_1[1],iVar1);
  return param_2;
}



/* ===== 5010c0  FUN_005010c0  size=755 ===== */

undefined4 * __thiscall
FUN_005010c0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  void *local_34;
  undefined4 local_30;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0a44;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe4f0(param_2,FUN_00501640,0,param_8,0,param_9);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717fac;
  FUN_004292f0(uVar3);
  param_1[0xd] = param_1;
  param_1[0x1d] = param_7;
  param_1[0x1c] = param_6;
  if (param_3 != 0) {
    local_1c = operator_new(0x4c);
    local_8._0_1_ = 1;
    if (local_1c == (void *)0x0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_004fe4f0(param_3,FUN_005016c0,param_1,param_8,1,param_9);
    }
    local_18 = local_5c;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fd380(local_5c);
  }
  if (param_4 != 0) {
    local_24 = operator_new(0x4c);
    local_8._0_1_ = 2;
    if (local_24 == (void *)0x0) {
      local_60 = 0;
    }
    else {
      local_60 = FUN_004fe4f0(param_4,FUN_00501690,param_1,param_8,1,param_9);
    }
    local_20 = local_60;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004fd380(local_60);
  }
  if (param_1[0x1c] == 0) {
    if ((param_3 == 0) || (param_4 == 0)) {
      FUN_004fdfe0();
      local_14 = FUN_004249a0();
    }
    else {
      iVar1 = *(int *)(param_4 + 8);
      iVar2 = *(int *)(param_3 + 8);
      FUN_004fdfe0();
      local_14 = FUN_004249a0();
      local_14 = (iVar1 - iVar2) - local_14;
    }
    local_2c = operator_new(0x70);
    local_8._0_1_ = 3;
    if (local_2c == (void *)0x0) {
      local_64 = 0;
    }
    else {
      local_64 = FUN_004fdee0(param_5,local_14,param_6,FUN_00501650,param_1,param_8,0,param_9);
    }
    local_28 = local_64;
    param_1[0x17] = local_64;
  }
  else {
    if ((param_3 == 0) || (param_4 == 0)) {
      FUN_004fdfe0();
      local_14 = FUN_00424970();
    }
    else {
      iVar1 = *(int *)(param_4 + 4);
      iVar2 = *(int *)(param_3 + 4);
      FUN_004fdfe0();
      local_14 = FUN_00424970();
      local_14 = (iVar1 - iVar2) - local_14;
    }
    local_34 = operator_new(0x70);
    local_8._0_1_ = 4;
    if (local_34 == (void *)0x0) {
      local_68 = 0;
    }
    else {
      local_68 = FUN_004fdee0(param_5,local_14,param_6,FUN_00501650,param_1,param_8,0,param_9);
    }
    local_30 = local_68;
    param_1[0x17] = local_68;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fd380(param_1[0x17]);
  uVar4 = FUN_00501050(local_44);
  FUN_00429320(local_54,uVar4);
  param_1[0x13] = 6;
  param_1[0x14] = 0;
  param_1[0x15] = 100;
  param_1[0x16] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5013c0  FUN_005013c0  size=80 ===== */

void __fastcall FUN_005013c0(int param_1)

{
  if (0 < *(int *)(param_1 + 0x58)) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    FUN_004fe000(*(undefined4 *)(param_1 + 0x58));
    if (*(int *)(param_1 + 0x74) != 0) {
      (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 0x58));
    }
  }
  return;
}



/* ===== 501410  FUN_00501410  size=85 ===== */

void __fastcall FUN_00501410(int param_1)

{
  if (*(int *)(param_1 + 0x58) < *(int *)(param_1 + 0x54)) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    FUN_004fe000(*(undefined4 *)(param_1 + 0x58));
    if (*(int *)(param_1 + 0x74) != 0) {
      (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 0x58));
    }
  }
  return;
}



/* ===== 501470  FUN_00501470  size=453 ===== */

undefined4 __thiscall
FUN_00501470(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_004fce40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_004e9b10(local_18,*(int *)(param_1 + 0x28) + 0x14);
      }
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 != '\0') {
        if (*(int *)(param_1 + 0x70) == 0) {
          local_8 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 100);
          local_c = ((param_5 - *(int *)(param_1 + 100)) *
                    (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50))) / local_8;
        }
        else {
          local_8 = *(int *)(param_1 + 0x68) - *(int *)(param_1 + 0x60);
          local_c = ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) *
                    (param_4 - *(int *)(param_1 + 0x60))) / local_8;
        }
        if (local_8 < 1) {
          return 0;
        }
        local_10 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x21;
        if ((param_2 == 0x201) || (param_2 == 0x203)) {
          if (DAT_007a22dc == param_1) {
            if (*(int *)(param_1 + 0x58) < local_c) {
              FUN_005016f0(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4);
            }
            else if (local_c < *(int *)(param_1 + 0x58)) {
              FUN_005016f0(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * -4);
            }
          }
        }
        else if (param_2 == 0x204) {
          if (local_c < *(int *)(param_1 + 0x50) + local_10) {
            local_c = *(int *)(param_1 + 0x50);
          }
          else if (*(int *)(param_1 + 0x54) - local_10 < local_c) {
            local_c = *(int *)(param_1 + 0x54);
          }
          FUN_005016f0(local_c);
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 501640  FUN_00501640  size=5 ===== */

void FUN_00501640(void)

{
  return;
}



/* ===== 501650  FUN_00501650  size=56 ===== */

void FUN_00501650(int param_1)

{
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x6c);
  if (*(int *)(param_1 + 0x74) != 0) {
    (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 0x58));
  }
  return;
}



/* ===== 501690  FUN_00501690  size=35 ===== */

void FUN_00501690(int param_1)

{
  FUN_005016f0(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c));
  return;
}



/* ===== 5016c0  FUN_005016c0  size=35 ===== */

void FUN_005016c0(int param_1)

{
  FUN_005016f0(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x4c));
  return;
}



/* ===== 5016f0  FUN_005016f0  size=132 ===== */

void __thiscall FUN_005016f0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54) < param_2) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  }
  else if (param_2 < *(int *)(param_1 + 0x50)) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    *(int *)(param_1 + 0x58) = param_2;
  }
  FUN_004fe000(*(undefined4 *)(param_1 + 0x58));
  if (*(int *)(param_1 + 0x74) != 0) {
    (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 0x58));
  }
  FUN_0056a140(0xf3,0x7f);
  return;
}



/* ===== 501780  FUN_00501780  size=68 ===== */

void __fastcall FUN_00501780(int param_1)

{
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x50);
  FUN_004fe000(*(undefined4 *)(param_1 + 0x58));
  if (*(int *)(param_1 + 0x74) != 0) {
    (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 0x58));
  }
  return;
}



/* ===== 5017d0  FUN_005017d0  size=263 ===== */

void __fastcall FUN_005017d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x2e) != '\0')) {
    if (param_1[10] == 0) {
      local_30 = param_1 + 1;
    }
    else {
      local_30 = (int *)FUN_004295a0(local_28,param_1[10] + 0x14);
    }
    local_18 = local_30;
    local_14 = *local_30;
    local_10 = local_30[1];
    local_c = local_30[2];
    local_8 = local_30[3];
    if (param_1[0x12] == 0x1f) {
      uVar5 = 0x8003;
      iVar3 = local_10 + DAT_008bf90c;
      iVar1 = local_14 + DAT_008bf908;
      iVar4 = param_1[7];
      FUN_0041c3b0(param_1[9]);
      FUN_00579120(iVar4,iVar1,iVar3,uVar5);
    }
    else {
      uVar2 = (uint)*(ushort *)(param_1 + 0x12);
      iVar1 = local_10 + DAT_008bf90c;
      iVar3 = local_14 + DAT_008bf908;
      iVar4 = param_1[7];
      FUN_0041c3b0(param_1[9]);
      FUN_00428750(iVar4,iVar3,iVar1,uVar2);
    }
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 5018e0  FUN_005018e0  size=97 ===== */

void __thiscall FUN_005018e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  FUN_004fcc20(param_2,param_3);
  if (*(int *)(param_1 + 0x38) != 0) {
    local_8 = (int *)FUN_0043db10();
    while (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x5c))(param_2,param_3);
      local_8 = (int *)FUN_0043dbb0();
    }
  }
  return;
}



/* ===== 501950  FUN_00501950  size=132 ===== */

undefined4 * __thiscall
FUN_00501950(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
            undefined4 param_9)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0a68;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fc860(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_00718024;
  param_1[0x12] = 3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5019e0  FUN_005019e0  size=44 ===== */

void * __thiscall FUN_005019e0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 501a10  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0a98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004fcd10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 501a60  FUN_00501a60  size=614 ===== */

void __thiscall FUN_00501a60(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint local_20;
  uint local_1c;
  undefined4 local_8;
  
  uVar1 = FUN_0043f550(*(undefined4 *)(param_1 + 0x1c),&local_8);
  if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
    FUN_005574f0(uVar1,param_2 + DAT_008bf908,param_3 + DAT_008bf90c,local_8,(param_4 - param_2) + 1
                 ,(undefined2)DAT_00762a60);
    FUN_00557470(uVar1,param_2 + DAT_008bf908,param_3 + DAT_008bf90c,local_8,(param_5 - param_3) + 1
                 ,(undefined2)DAT_00762a60);
    FUN_005574f0(uVar1,param_2 + DAT_008bf908,param_5 + DAT_008bf90c,local_8,(param_4 - param_2) + 1
                 ,(undefined2)DAT_00762a60);
    FUN_00557470(uVar1,param_4 + DAT_008bf908,param_3 + DAT_008bf90c,local_8,(param_5 - param_3) + 1
                 ,(undefined2)DAT_00762a60);
  }
  if ((*(uint *)(param_1 + 0x48) & 2) != 0) {
    if (*(char *)(param_1 + 0x2c) == '\0') {
      local_1c = DAT_00762a98;
    }
    else {
      local_1c = DAT_00762a84;
    }
    if (*(char *)(param_1 + 0x2c) == '\0') {
      local_20 = DAT_00762a84;
    }
    else {
      local_20 = DAT_00762a98;
    }
    FUN_005574f0(uVar1,param_2 + 1 + DAT_008bf908,param_3 + 1 + DAT_008bf90c,local_8,
                 (param_4 - param_2) + -1,local_1c & 0xffff);
    FUN_00557470(uVar1,param_2 + 1 + DAT_008bf908,param_3 + 1 + DAT_008bf90c,local_8,
                 (param_5 - param_3) + -1,local_1c & 0xffff);
    FUN_005574f0(uVar1,param_2 + 1 + DAT_008bf908,param_5 + -1 + DAT_008bf90c,local_8,
                 (param_4 - param_2) + -1,local_20 & 0xffff);
    FUN_00557470(uVar1,param_4 + -1 + DAT_008bf908,param_3 + 1 + DAT_008bf90c,local_8,
                 (param_5 - param_3) + -1,local_20 & 0xffff);
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))(*(undefined4 *)(param_1 + 0x1c),0);
  return;
}



/* ===== 501cd0  FUN_00501cd0  size=420 ===== */

void __fastcall FUN_00501cd0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *local_40;
  undefined1 local_38 [16];
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    if (param_1[10] == 0) {
      local_40 = param_1 + 1;
    }
    else {
      local_40 = (int *)FUN_004295a0(local_38,param_1[10] + 0x14);
    }
    local_28 = local_40;
    local_24 = *local_40;
    local_20 = local_40[1];
    local_1c = local_40[2];
    local_18 = local_40[3];
    local_14 = 0;
    local_10 = 0;
    FUN_0041c3b0(param_1[9]);
    local_c = FUN_00424970();
    local_c = local_c + -1;
    FUN_0041c3b0(param_1[9]);
    iVar1 = FUN_004249a0();
    iVar1 = iVar1 + -1;
    local_8 = iVar1;
    if ((char)param_1[0xb] == '\0') {
      uVar8 = 0x8003;
      iVar2 = local_20 + DAT_008bf90c;
      iVar3 = local_24 + DAT_008bf908;
      iVar4 = param_1[7];
      uVar6 = local_14;
      uVar7 = local_10;
      iVar5 = local_c;
      FUN_0041c3b0(param_1[9]);
      FUN_00579300(iVar4,iVar3,iVar2,uVar6,uVar7,iVar5,iVar1,uVar8);
    }
    else {
      uVar8 = 0x8003;
      iVar4 = local_20 + 1 + DAT_008bf90c;
      iVar5 = local_24 + 1 + DAT_008bf908;
      iVar2 = param_1[7];
      uVar6 = local_14;
      uVar7 = local_10;
      iVar3 = local_c;
      FUN_0041c3b0(param_1[9]);
      FUN_00579300(iVar2,iVar5,iVar4,uVar6,uVar7,iVar3,iVar1,uVar8);
    }
    FUN_00501a60(local_24,local_20,local_1c,local_18);
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 501e80  FUN_00501e80  size=22 ===== */

void __thiscall FUN_00501e80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}



/* ===== 501ea0  FUN_00501ea0  size=261 ===== */

undefined4 * __thiscall
FUN_00501ea0(undefined4 *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined1 param_10,
            undefined4 param_11)

{
  size_t sVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0ac8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00501950(0xffffffff,param_3,param_4,param_7,param_8,param_9,param_10,param_11);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071809c;
  param_1[0x13] = 0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pvVar2 = operator_new__(sVar1 + 1);
    param_1[0x13] = pvVar2;
    strcpy((char *)param_1[0x13],param_2);
  }
  param_1[3] = param_3 + param_5;
  param_1[4] = param_4 + param_6;
  param_1[0x15] = DAT_00762a98;
  param_1[0x14] = DAT_00762a7c;
  param_1[0x16] = 1;
  param_1[0x17] = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 501fb0  FUN_00501fb0  size=44 ===== */

void * __thiscall FUN_00501fb0(void *param_1,uint param_2)

{
  FUN_00501fe0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 501fe0  FUN_00501fe0  size=126 ===== */

void __fastcall FUN_00501fe0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f0af8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071809c;
  local_8 = 0;
  if (param_1[0x13] != 0) {
    operator_delete((void *)param_1[0x13]);
    param_1[0x13] = 0;
  }
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 502060  FUN_00502060  size=22 ===== */

void __thiscall FUN_00502060(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}



/* ===== 502080  FUN_00502080  size=22 ===== */

void __thiscall FUN_00502080(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



/* ===== 5020a0  FUN_005020a0  size=22 ===== */

void __thiscall FUN_005020a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return;
}



/* ===== 5020c0  FUN_005020c0  size=570 ===== */

void __fastcall FUN_005020c0(int *param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *local_48;
  undefined1 local_40 [16];
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    if (param_1[10] == 0) {
      local_48 = param_1 + 1;
    }
    else {
      local_48 = (int *)FUN_004295a0(local_40,param_1[10] + 0x14);
    }
    local_30 = local_48;
    local_24 = *local_48;
    local_20 = local_48[1];
    local_1c = local_48[2];
    local_18 = local_48[3];
    local_14 = local_24 + DAT_008bf908;
    local_10 = local_20 + DAT_008bf90c;
    local_c = local_1c + DAT_008bf908;
    local_8 = local_18 + DAT_008bf90c;
    if (param_1[0x17] != 0) {
      FUN_00547050(param_1[7],local_24 + DAT_008bf908,local_20 + DAT_008bf90c,local_1c - local_24,
                   local_18 - local_20,param_1[0x14]);
    }
    if (param_1[0x13] != 0) {
      iVar1 = param_1[0x16];
      if (iVar1 == 0) {
        local_28 = local_24 + 4 + DAT_008bf908;
        local_2c = (local_20 + -0xc + local_18) / 2 + DAT_008bf90c;
      }
      else if (iVar1 == 1) {
        iVar3 = local_24 + local_1c;
        iVar1 = FUN_0046d940(param_1[0x13]);
        local_28 = (iVar3 - iVar1) / 2 + DAT_008bf908;
        local_2c = (local_20 + -0xc + local_18) / 2 + DAT_008bf90c;
      }
      else if (iVar1 == 2) {
        iVar1 = FUN_0046d940(param_1[0x13]);
        local_28 = (local_1c - iVar1) + -4 + DAT_008bf908;
        local_2c = (local_20 + -0xc + local_18) / 2 + DAT_008bf90c;
      }
      if ((char)param_1[0xb] != '\0') {
        local_28 = local_28 + 1;
        local_2c = local_2c + 1;
      }
      uVar6 = 0;
      iVar1 = param_1[0x15];
      iVar3 = local_28;
      iVar4 = local_2c;
      uVar5 = DAT_00762a60;
      sVar2 = strlen((char *)param_1[0x13]);
      FUN_0046c9e0(param_1[7],param_1[0x13],sVar2,iVar3,iVar4,iVar1,uVar5,uVar6);
    }
    FUN_00501a60(local_24,local_20,local_1c,local_18);
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 502300  FUN_00502300  size=116 ===== */

void __thiscall FUN_00502300(int param_1,char *param_2)

{
  size_t sVar1;
  void *pvVar2;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    operator_delete(*(void **)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pvVar2 = operator_new__(sVar1 + 1);
    *(void **)(param_1 + 0x4c) = pvVar2;
    strcpy(*(char **)(param_1 + 0x4c),param_2);
  }
  return;
}



/* ===== 502380  FUN_00502380  size=17 ===== */

undefined4 __fastcall FUN_00502380(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



/* ===== 5023a0  FUN_005023a0  size=156 ===== */

void __fastcall FUN_005023a0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f0b28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00718110;
  local_8 = 0;
  local_14 = FUN_0043db10(uVar1);
  while (local_14 != 0) {
    if (local_14 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00502470(1);
    }
    local_14 = FUN_0043dbb0(uVar1,uVar2);
  }
  local_8 = 0xffffffff;
  FUN_0043da80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 502440  FUN_00502440  size=44 ===== */

void * __thiscall FUN_00502440(void *param_1,uint param_2)

{
  FUN_005023a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 502470  FUN_00502470  size=44 ===== */

void * __thiscall FUN_00502470(void *param_1,uint param_2)

{
  FUN_005024a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5024a0  FUN_005024a0  size=76 ===== */

void __fastcall FUN_005024a0(int *param_1)

{
  if (*param_1 != 0) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
    }
    *param_1 = 0;
  }
  return;
}



/* ===== 5024f0  FUN_005024f0  size=636 ===== */

void __thiscall
FUN_005024f0(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,undefined1 param_5
            )

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  undefined4 local_54;
  undefined4 *local_50;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0b66;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_00402830(uVar2);
  *(undefined4 *)(iVar3 + 0x14c) = param_4;
  iVar3 = FUN_00402830();
  *(undefined1 *)(iVar3 + 0x150) = param_5;
  FUN_00502790(param_4);
  pvVar4 = operator_new(0x18);
  local_8 = 0;
  if (pvVar4 == (void *)0x0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    local_50 = (undefined4 *)FUN_00502770();
  }
  local_8 = 0xffffffff;
  local_50[2] = param_2;
  uVar5 = FUN_0057e7c0();
  local_50[1] = uVar5;
  local_50[4] = param_4;
  local_50[3] = *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  *(undefined1 *)(local_50 + 5) = param_3;
  iVar3 = *(int *)(param_1 + 0x14) * -0x23;
  local_20 = iVar3 + 0x31e;
  local_1c = 5;
  if (local_20 < 0) {
    local_20 = iVar3 + 0x620;
    local_1c = 0x28;
  }
  FUN_00414220(local_20,local_1c);
  pvVar4 = operator_new(0x260);
  local_8 = 1;
  if (pvVar4 == (void *)0x0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_00504260(param_4,local_18,local_14,0x20,0x20,local_50[1],param_2,param_5,
                            0xffffffff);
  }
  local_8 = 0xffffffff;
  *local_50 = local_54;
  cVar1 = FUN_00502b30(param_4);
  if (cVar1 == '\0') {
    FUN_0043df30(local_50);
  }
  else {
    FUN_0043db10();
    FUN_0043e000(local_50);
    local_34 = (int *)FUN_0043db10();
    local_38 = 1;
    while (local_34 != (int *)0x0) {
      local_30 = local_38 * -0x23 + 0x31e;
      local_2c = 5;
      if (local_30 < 0) {
        local_30 = local_38 * -0x23 + 0x620;
        local_2c = 0x28;
      }
      local_34[3] = local_38;
      *(int *)(*local_34 + 4) = local_30;
      *(int *)(*local_34 + 8) = local_2c;
      *(int *)(*local_34 + 0xc) = local_30 + 0x20;
      *(int *)(*local_34 + 0x10) = local_2c + 0x20;
      local_34 = (int *)FUN_0043dbb0();
      local_38 = local_38 + 1;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 502770  FUN_00502770  size=23 ===== */

undefined4 * __fastcall FUN_00502770(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 502790  FUN_00502790  size=317 ===== */

void __thiscall FUN_00502790(int param_1,int param_2)

{
  bool bVar1;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)FUN_0043db10();
  bVar1 = false;
  while (local_c != (int *)0x0) {
    if (bVar1) {
      local_c[3] = local_c[3] + -1;
      *(int *)(*local_c + 4) = *(int *)(*local_c + 4) + 0x23;
      *(int *)(*local_c + 0xc) = *(int *)(*local_c + 0xc) + 0x23;
      if (799 < *(int *)(*local_c + 0xc)) {
        *(int *)(*local_c + 4) = *(int *)(*local_c + 4) + -0x302;
        *(int *)(*local_c + 0xc) = *(int *)(*local_c + 0xc) + -0x302;
        *(int *)(*local_c + 8) = *(int *)(*local_c + 8) + -0x23;
        *(int *)(*local_c + 0x10) = *(int *)(*local_c + 0x10) + -0x23;
      }
    }
    if (local_c[4] == param_2) {
      if (local_c != (int *)0x0) {
        FUN_00502470(1);
      }
      local_8 = local_c;
      bVar1 = true;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    local_c = (int *)FUN_0043dbb0();
  }
  if (local_8 != (int *)0x0) {
    FUN_0043e190(local_8);
  }
  return;
}



/* ===== 5028d0  FUN_005028d0  size=350 ===== */

int __thiscall FUN_005028d0(int param_1,int param_2)

{
  bool bVar1;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_10 = (int *)FUN_0043db10();
  bVar1 = false;
  local_c = -1;
  while (local_10 != (int *)0x0) {
    if (bVar1) {
      local_10[3] = local_10[3] + -1;
      *(int *)(*local_10 + 4) = *(int *)(*local_10 + 4) + 0x23;
      *(int *)(*local_10 + 0xc) = *(int *)(*local_10 + 0xc) + 0x23;
      if (799 < *(int *)(*local_10 + 0xc)) {
        *(int *)(*local_10 + 4) = *(int *)(*local_10 + 4) + -0x302;
        *(int *)(*local_10 + 0xc) = *(int *)(*local_10 + 0xc) + -0x302;
        *(int *)(*local_10 + 8) = *(int *)(*local_10 + 8) + -0x23;
        *(int *)(*local_10 + 0x10) = *(int *)(*local_10 + 0x10) + -0x23;
      }
    }
    local_c = local_10[4];
    if (*(int *)(DAT_008c4bb8 + 0x18 + local_c * 0x3c) == param_2) {
      if (local_10 != (int *)0x0) {
        FUN_00502470(1);
      }
      local_8 = local_10;
      bVar1 = true;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    local_10 = (int *)FUN_0043dbb0();
  }
  if (local_8 == (int *)0x0) {
    local_c = -1;
  }
  else {
    FUN_0043e190(local_8);
  }
  return local_c;
}



/* ===== 502a30  FUN_00502a30  size=61 ===== */

void __fastcall FUN_00502a30(undefined4 param_1)

{
  undefined4 local_8;
  
  local_8 = FUN_0043db10(param_1);
  while (local_8 != 0) {
    FUN_00504f80(*(undefined1 *)(local_8 + 0x14));
    local_8 = FUN_0043dbb0();
  }
  return;
}



/* ===== 502a70  FUN_00502a70  size=68 ===== */

void __thiscall FUN_00502a70(undefined4 param_1,int param_2)

{
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      return;
    }
    if (param_2 == *(int *)(local_8 + 0x10)) break;
    local_8 = FUN_0043dbb0();
  }
  FUN_004e1d20();
  return;
}



/* ===== 502ac0  FUN_00502ac0  size=105 ===== */

undefined4 __thiscall
FUN_00502ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0043db10(param_1);
  DAT_008c4bb4 = 0;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    cVar1 = (**(code **)(*(int *)*puVar2 + 0x24))(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') break;
    puVar2 = (undefined4 *)FUN_0043dbb0();
  }
  return 1;
}



/* ===== 502b30  FUN_00502b30  size=62 ===== */

undefined4 FUN_00502b30(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0 < local_8) {
      return 0;
    }
    if (param_1 == *(int *)(&DAT_00768d44 + local_8 * 4)) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 502b70  FUN_00502b70  size=63 ===== */

int __thiscall FUN_00502b70(undefined4 param_1,int param_2)

{
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      return 0;
    }
    if (param_2 == *(int *)(local_8 + 0x10)) break;
    local_8 = FUN_0043dbb0();
  }
  return local_8;
}



/* ===== 502bc0  FUN_00502bc0  size=93 ===== */

undefined4 __fastcall FUN_00502bc0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0ba3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005076c0(uVar1);
  local_8 = 0;
  FUN_005076c0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 502c20  FUN_00502c20  size=327 ===== */

void FUN_00502c20(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  int local_38;
  int local_34;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f0bd3;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 1;
  FUN_005077a0(local_18);
  while( true ) {
    uVar3 = FUN_005077d0(local_30);
    cVar1 = FUN_00507b30(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_00507a30(uVar2);
    local_38 = *piVar4;
    local_34 = local_38;
    if (local_38 != 0) {
      FUN_00502470(1);
    }
    FUN_00507a50(local_28,0);
  }
  FUN_005077a0(local_20);
  while( true ) {
    uVar3 = FUN_005077d0(local_48);
    cVar1 = FUN_00507b30(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_00507a30();
    if (*piVar4 != 0) {
      FUN_00502470(1);
    }
    FUN_00507a50(local_40,0);
  }
  FUN_00507990();
  FUN_00507990();
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 502d70  FUN_00502d70  size=112 ===== */

void __fastcall FUN_00502d70(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00507820(param_1);
  *(undefined4 *)(*(int *)*puVar1 + 0x30) = 0;
  DAT_008c4bbc = (uint)(DAT_008c4bbc == 0);
  if (DAT_008c4bbc == 0) {
    FUN_005086b0(FUN_00502df0);
  }
  else {
    FUN_005086b0(FUN_00502f10);
  }
  FUN_005034a0();
  puVar1 = (undefined4 *)FUN_00507820(param_1);
  *(code **)(*(int *)*puVar1 + 0x30) = FUN_00502de0;
  return;
}



/* ===== 502de0  FUN_00502de0  size=16 ===== */

void FUN_00502de0(void)

{
  FUN_00502d70();
  return;
}



/* ===== 502df0  FUN_00502df0  size=79 ===== */

bool FUN_00502df0(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  
  cVar1 = FUN_00502e50();
  cVar2 = FUN_00502e50();
  if ((cVar1 < 'd') || (cVar2 < 'd')) {
    bVar3 = cVar1 < cVar2;
  }
  else {
    bVar3 = *(uint *)(param_1 + 4) < *(uint *)(param_2 + 4);
  }
  return bVar3;
}



/* ===== 502e50  FUN_00502e50  size=104 ===== */

undefined1 __fastcall FUN_00502e50(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  if (*(int *)(DAT_008c4bb8 + 0x28 + *(int *)(param_1 + 0x10) * 0x3c) < 1) {
    cVar1 = FUN_00502ec0();
    if (cVar1 == '\0') {
      uVar2 = 100;
    }
    else {
      uVar2 = *(undefined1 *)(DAT_008c4bb8 + 0x1c + *(int *)(param_1 + 0x10) * 0x3c);
    }
  }
  else {
    uVar2 = *(undefined1 *)(DAT_008c4bb8 + 0x28 + *(int *)(param_1 + 0x10) * 0x3c);
  }
  return uVar2;
}



/* ===== 502ec0  FUN_00502ec0  size=67 ===== */

undefined1 __fastcall FUN_00502ec0(int param_1)

{
  undefined1 local_c;
  
  if (((*(char *)(param_1 + 0x1c) == '\0') || (*(char *)(param_1 + 0x1c) == '\x01')) ||
     (*(char *)(param_1 + 0x1c) == '\x02')) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 502f10  FUN_00502f10  size=173 ===== */

uint FUN_00502f10(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint3 uVar7;
  uint uVar6;
  
  cVar2 = FUN_00502e50();
  cVar3 = FUN_00502e50();
  if ((cVar2 < 'd') || (cVar3 < 'd')) {
    uVar5 = (uint)(cVar2 < cVar3);
  }
  else {
    uVar4 = FUN_0057e7c0();
    iVar1 = *(int *)(param_2 + 8);
    if ((*(int *)(param_1 + 8) < 0) && (iVar1 < 0)) {
      uVar5 = FUN_00502df0(param_1,param_2);
    }
    else {
      uVar7 = (uint3)((uint)iVar1 >> 8);
      if (*(int *)(param_1 + 8) < 0) {
        uVar5 = CONCAT31(uVar7,1);
      }
      else if (iVar1 < 0) {
        uVar5 = (uint)uVar7 << 8;
      }
      else {
        uVar5 = FUN_00502fd0(uVar4);
        uVar6 = FUN_00502fd0(uVar4);
        uVar5 = (uint)(uVar6 < uVar5);
      }
    }
  }
  return uVar5;
}



/* ===== 502fd0  FUN_00502fd0  size=36 ===== */

int __thiscall FUN_00502fd0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) * 1000 - (param_2 - *(int *)(param_1 + 4));
}



/* ===== 503000  FUN_00503000  size=412 ===== */

void __thiscall FUN_00503000(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_5c [8];
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char local_9;
  int *local_8;
  
  cVar1 = FUN_00507800(param_1);
  if (cVar1 == '\x01') {
    *(code **)(*param_2 + 0x30) = FUN_00502de0;
    FUN_00507840(&param_2);
  }
  else {
    puVar2 = (undefined4 *)FUN_00507820();
    local_8 = (int *)*puVar2;
    *(undefined4 *)(*local_8 + 0x30) = 0;
    local_9 = '\0';
    if (DAT_008c4bbc == 0) {
      FUN_005077a0(&local_14);
      while( true ) {
        uVar3 = FUN_005077d0(local_2c);
        cVar1 = FUN_00507b30(uVar3);
        if (cVar1 == '\0') break;
        puVar2 = (undefined4 *)FUN_00507a30();
        cVar1 = FUN_00502df0(param_2,*puVar2);
        if (cVar1 != '\0') {
          local_34 = local_14;
          local_30 = local_10;
          FUN_00507880(local_3c,local_14,local_10,&param_2);
          local_9 = '\x01';
          break;
        }
        FUN_00507a50(local_24,0);
      }
    }
    else {
      FUN_005077a0(&local_1c);
      while( true ) {
        uVar3 = FUN_005077d0(local_4c);
        cVar1 = FUN_00507b30(uVar3);
        if (cVar1 == '\0') break;
        puVar2 = (undefined4 *)FUN_00507a30();
        cVar1 = FUN_00502f10(param_2,*puVar2);
        if (cVar1 != '\0') {
          local_54 = local_1c;
          local_50 = local_18;
          FUN_00507880(local_5c,local_1c,local_18,&param_2);
          local_9 = '\x01';
          break;
        }
        FUN_00507a50(local_44,0);
      }
    }
    if (local_9 == '\0') {
      FUN_00507840(&param_2);
    }
    puVar2 = (undefined4 *)FUN_00507820();
    *(code **)(*(int *)*puVar2 + 0x30) = FUN_00502de0;
  }
  return;
}



/* ===== 5031a0  FUN_005031a0  size=216 ===== */

void __thiscall FUN_005031a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  iVar2 = FUN_00440920(param_1);
  if (iVar2 == 0) {
    FUN_00507840(&param_2);
  }
  else {
    local_5 = '\0';
    FUN_005077a0(&local_10);
    while( true ) {
      uVar3 = FUN_005077d0(local_20);
      cVar1 = FUN_00507b30(uVar3);
      if (cVar1 == '\0') break;
      puVar4 = (undefined4 *)FUN_00507a30();
      cVar1 = FUN_00502f10(param_2,*puVar4);
      if (cVar1 != '\0') {
        local_28 = local_10;
        local_24 = local_c;
        FUN_00507880(local_30,local_10,local_c,&param_2);
        local_5 = '\x01';
        break;
      }
      FUN_00507a50(local_18,0);
    }
    if (local_5 == '\0') {
      FUN_00507840(&param_2);
    }
  }
  return;
}



/* ===== 503280  FUN_00503280  size=240 ===== */

undefined4 FUN_00503280(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_005077a0(local_c);
  while( true ) {
    uVar2 = FUN_005077d0(local_1c);
    cVar1 = FUN_00507b30(uVar2);
    if (cVar1 == '\0') {
      return 0;
    }
    piVar3 = (int *)FUN_00507a30();
    if (*(int *)(*piVar3 + 0x10) == param_2) break;
    FUN_00507a50(local_14,0);
  }
  piVar3 = (int *)FUN_00507a30();
  local_24 = *piVar3;
  local_20 = local_24;
  if (local_24 != 0) {
    FUN_00502470(1);
  }
  puVar4 = (undefined4 *)FUN_00507a50(local_34,0);
  local_2c = *puVar4;
  local_28 = puVar4[1];
  FUN_005078c0(local_3c,local_2c,local_28);
  uVar2 = FUN_005077d0(local_44);
  cVar1 = FUN_00507ad0(uVar2);
  if (cVar1 != '\0') {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_00507a30();
  return *puVar4;
}



/* ===== 503380  FUN_00503380  size=280 ===== */

undefined4 FUN_00503380(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  *param_3 = 0xffffffff;
  FUN_005077a0(local_c);
  while( true ) {
    uVar2 = FUN_005077d0(local_1c);
    cVar1 = FUN_00507b30(uVar2);
    if (cVar1 == '\0') {
      return 0;
    }
    piVar3 = (int *)FUN_00507a30();
    if (*(int *)(DAT_008c4bb8 + 0x18 + *(int *)(*piVar3 + 0x10) * 0x3c) == param_2) break;
    FUN_00507a50(local_14,0);
  }
  piVar3 = (int *)FUN_00507a30();
  *param_3 = *(undefined4 *)(*piVar3 + 0x10);
  piVar3 = (int *)FUN_00507a30();
  local_24 = *piVar3;
  local_20 = local_24;
  if (local_24 != 0) {
    FUN_00502470(1);
  }
  puVar4 = (undefined4 *)FUN_00507a50(local_34,0);
  local_2c = *puVar4;
  local_28 = puVar4[1];
  FUN_005078c0(local_3c,local_2c,local_28);
  uVar2 = FUN_005077d0(local_44);
  cVar1 = FUN_00507ad0(uVar2);
  if (cVar1 != '\0') {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_00507a30();
  return *puVar4;
}



/* ===== 5034a0  FUN_005034a0  size=434 ===== */

void FUN_005034a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 extraout_var;
  undefined1 local_90 [32];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [32];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  int local_30;
  int local_2c;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  undefined1 local_18 [8];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_10 = 0x16;
  local_c = 0;
  FUN_005077a0(local_18);
  uVar5 = extraout_var;
  while( true ) {
    uVar2 = FUN_005077d0(local_40);
    cVar1 = FUN_00507b30(uVar2);
    if (cVar1 == '\0') break;
    iVar4 = (local_c % 0x16 + 1) * -0x23;
    local_20 = iVar4 + 0x31e;
    iVar3 = (local_c / 0x16) * 0x23;
    local_1c = iVar3 + 5;
    uVar2 = FUN_004141e0(local_20,local_1c,iVar4 + 0x33e,iVar3 + 0x25);
    puVar6 = local_60;
    FUN_00507a30(puVar6,uVar2);
    FUN_00429320(puVar6,uVar2);
    FUN_00507a50(local_38,0);
    local_c = local_c + 1;
  }
  iVar4 = FUN_00440920(uVar5);
  local_8 = (iVar4 + 0x15U) / 0x16;
  local_c = 0;
  FUN_005077a0(local_28);
  while( true ) {
    uVar5 = FUN_005077d0(local_70);
    cVar1 = FUN_00507b30(uVar5);
    if (cVar1 == '\0') break;
    iVar4 = (local_c % 0x16 + 1) * -0x23;
    local_30 = iVar4 + 0x31e;
    iVar3 = (local_c / 0x16 + local_8) * 0x23;
    local_2c = iVar3 + 5;
    uVar5 = FUN_004141e0(local_30,local_2c,iVar4 + 0x33e,iVar3 + 0x25);
    puVar6 = local_90;
    FUN_00507a30(puVar6,uVar5);
    FUN_00429320(puVar6,uVar5);
    FUN_00507a50(local_68,0);
    local_c = local_c + 1;
  }
  return;
}



/* ===== 503660  FUN_00503660  size=883 ===== */

void FUN_00503660(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 local_c8 [32];
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [32];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  int local_38;
  int local_34;
  undefined1 local_30 [8];
  uint local_28;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  if (param_1 == 0) {
    return;
  }
  local_c = 0x16;
  cVar1 = FUN_005039e0();
  if (cVar1 != '\0') {
    iVar5 = FUN_00440920();
    local_28 = (iVar5 + 0x15U) / 0x16;
    local_8 = 0;
    FUN_005077a0(local_30);
    while( true ) {
      uVar2 = FUN_005077d0(local_98);
      cVar1 = FUN_00507b30(uVar2);
      if (cVar1 == '\0') {
        return;
      }
      piVar3 = (int *)FUN_00507a30();
      if (param_1 == *piVar3) break;
      FUN_00507a50(local_90,0);
      local_8 = local_8 + 1;
    }
    while( true ) {
      uVar2 = FUN_005077d0(local_a8);
      cVar1 = FUN_00507b30(uVar2);
      if (cVar1 == '\0') break;
      iVar5 = ((local_8 + 1) % 0x16) * -0x23;
      local_38 = iVar5 + 0x31e;
      iVar4 = (local_8 / 0x16 + local_28) * 0x23;
      local_34 = iVar4 + 5;
      uVar2 = FUN_004141e0(local_38,local_34,iVar5 + 0x33e,iVar4 + 0x25);
      puVar7 = local_c8;
      FUN_00507a30(puVar7,uVar2);
      FUN_00429320(puVar7,uVar2);
      FUN_00507a50(local_a0,0);
      local_8 = local_8 + 1;
    }
    return;
  }
  local_8 = 0;
  FUN_005077a0(local_14);
  while( true ) {
    uVar2 = FUN_005077d0(local_48);
    cVar1 = FUN_00507b30(uVar2);
    if (cVar1 == '\0') break;
    piVar3 = (int *)FUN_00507a30();
    if (param_1 == *piVar3) goto LAB_00503712;
    FUN_00507a50(local_40,0);
    local_8 = local_8 + 1;
  }
LAB_005037a3:
  iVar5 = FUN_00440920();
  if ((iVar5 != 0) && (iVar5 = FUN_00440920(), (iVar5 - 1U) % 0x16 == 0)) {
    local_8 = 0;
    FUN_005077a0(local_24);
    while( true ) {
      uVar2 = FUN_005077d0(local_88);
      cVar1 = FUN_00507b30(uVar2);
      if (cVar1 == '\0') break;
      puVar6 = (undefined4 *)FUN_00507a30();
      *(int *)(*(int *)*puVar6 + 8) = *(int *)(*(int *)*puVar6 + 8) + 0x20;
      puVar6 = (undefined4 *)FUN_00507a30();
      *(int *)(*(int *)*puVar6 + 0x10) = *(int *)(*(int *)*puVar6 + 0x10) + 0x20;
      FUN_00507a50(local_80,0);
      local_8 = local_8 + 1;
    }
  }
  return;
LAB_00503712:
  while( true ) {
    uVar2 = FUN_005077d0(local_58);
    cVar1 = FUN_00507b30(uVar2);
    if (cVar1 == '\0') break;
    iVar5 = ((local_8 + 1) % 0x16) * -0x23;
    local_1c = iVar5 + 0x31e;
    iVar4 = (local_8 / 0x16) * 0x23;
    local_18 = iVar4 + 5;
    uVar2 = FUN_004141e0(local_1c,local_18,iVar5 + 0x33e,iVar4 + 0x25);
    puVar7 = local_78;
    FUN_00507a30(puVar7,uVar2);
    FUN_00429320(puVar7,uVar2);
    FUN_00507a50(local_50,0);
    local_8 = local_8 + 1;
  }
  goto LAB_005037a3;
}



/* ===== 5039e0  FUN_005039e0  size=31 ===== */

void __fastcall FUN_005039e0(undefined4 param_1)

{
  FUN_00502ec0(param_1);
  return;
}



/* ===== 503a00  FUN_00503a00  size=201 ===== */

void FUN_00503a00(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined4 extraout_var;
  undefined4 uVar5;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0bfb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_0057e7c0(uVar2);
  uVar5 = extraout_var;
  pvVar4 = operator_new(0x18);
  local_8 = 0;
  if (pvVar4 == (void *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00503ad0(param_3,uVar3,param_1,param_4,param_2);
  }
  local_8 = 0xffffffff;
  cVar1 = FUN_005039e0(uVar2,uVar3,uVar5,pvVar4,uVar3,uVar3);
  if (cVar1 == '\0') {
    FUN_00503000(uVar3);
  }
  else {
    FUN_005031a0(uVar3);
  }
  FUN_005034a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 503ad0  FUN_00503ad0  size=211 ===== */

undefined4 * __thiscall
FUN_00503ad0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            byte param_5,byte param_6)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_28;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0c2b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1[4] = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(byte *)(param_1 + 5) = param_6;
  pvVar1 = operator_new(0x260);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_28 = 0;
  }
  else {
    uVar4 = (uint)param_6;
    uVar2 = (uint)param_5;
    uVar6 = 0x20;
    uVar5 = 0x20;
    puVar3 = (undefined4 *)FUN_00414220(0,0);
    local_28 = FUN_00504260(param_2,*puVar3,puVar3[1],uVar5,uVar6,param_3,param_4,uVar2,uVar4);
  }
  *param_1 = local_28;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 503bb0  FUN_00503bb0  size=90 ===== */

void __thiscall FUN_00503bb0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00502ec0(param_1);
  if (cVar1 == '\0') {
    FUN_00503280(param_1,param_2);
    FUN_005034a0();
  }
  else {
    FUN_00503280(param_1 + 0x1c,param_2);
    FUN_005034a0();
  }
  return;
}



/* ===== 503c10  FUN_00503c10  size=107 ===== */

int __thiscall FUN_00503c10(int param_1,undefined4 param_2)

{
  int local_c;
  undefined4 local_8;
  
  local_c = -1;
  local_8 = FUN_00503380(param_1,param_2,&local_c);
  if (local_c < 0) {
    local_8 = FUN_00503380(param_1 + 0x1c,param_2,&local_c);
    if (-1 < local_c) {
      FUN_005034a0();
    }
  }
  else {
    FUN_005034a0();
  }
  return local_c;
}



/* ===== 503c80  FUN_00503c80  size=46 ===== */

void FUN_00503c80(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_var;
  
  iVar1 = FUN_00503f90(param_1);
  if (iVar1 != 0) {
    FUN_004e1d20(extraout_var);
  }
  return;
}



/* ===== 503cb0  FUN_00503cb0  size=173 ===== */

void FUN_00503cb0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_var;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_005077a0(local_c);
  uVar3 = extraout_var;
  while( true ) {
    uVar2 = FUN_005077d0(local_24);
    cVar1 = FUN_00507b30(uVar2);
    if (cVar1 == '\0') break;
    uVar2 = 0;
    FUN_00507a30(0,uVar3);
    FUN_00504f80(uVar2);
    FUN_00507a50(local_1c,0);
  }
  FUN_005077a0(local_14);
  while( true ) {
    uVar3 = FUN_005077d0(local_34);
    cVar1 = FUN_00507b30(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = 0;
    FUN_00507a30(0);
    FUN_00504f80(uVar3);
    FUN_00507a50(local_2c,0);
  }
  return;
}



/* ===== 503d60  FUN_00503d60  size=106 ===== */

uint FUN_00503d60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  uVar1 = FUN_00440920();
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else if (((param_1 == 0x201) || (param_1 == 0x202)) || (param_1 == 0x203)) {
    uVar3 = extraout_var;
    puVar2 = (undefined4 *)FUN_00507820();
    uVar1 = (**(code **)(**(int **)*puVar2 + 0x24))
                      (param_1,param_2,param_3,param_4,*(int **)*puVar2,uVar3);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}



/* ===== 503dd0  FUN_00503dd0  size=377 ===== */

uint FUN_00503dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [11];
  char local_1d;
  undefined4 local_c;
  int local_8;
  
  local_c = 0x16;
  uVar2 = FUN_00440920();
  uVar3 = FUN_00440920();
  local_8 = (uVar2 / 0x16 + 2 + uVar3 / 0x16) * 0x23 + 5;
  FUN_004141e0(0,0,800,local_8);
  DAT_008c4bb4 = 0;
  uVar2 = FUN_0041c7f0(&param_3);
  if ((uVar2 & 0xff) != 0) {
    FUN_005077a0(local_28);
    while( true ) {
      uVar4 = FUN_005077d0(local_40);
      cVar1 = FUN_00507b30(uVar4);
      if (cVar1 == '\0') break;
      puVar5 = (undefined4 *)FUN_00507a30();
      uVar2 = (**(code **)(**(int **)*puVar5 + 0x24))(param_1,param_2,param_3,param_4);
      local_1d = (char)uVar2;
      if (local_1d != '\0') {
        return uVar2;
      }
      FUN_00507a50(local_38,0);
    }
    FUN_005077a0(local_30);
    while( true ) {
      uVar4 = FUN_005077d0(local_50);
      uVar2 = FUN_00507b30(uVar4);
      if ((uVar2 & 0xff) == 0) break;
      puVar5 = (undefined4 *)FUN_00507a30();
      uVar2 = (**(code **)(**(int **)*puVar5 + 0x24))(param_1,param_2,param_3,param_4);
      local_1d = (char)uVar2;
      if (local_1d != '\0') {
        return uVar2;
      }
      FUN_00507a50(local_48,0);
    }
  }
  return uVar2 & 0xffffff00;
}



/* ===== 503f50  FUN_00503f50  size=62 ===== */

undefined4 FUN_00503f50(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0 < local_8) {
      return 0;
    }
    if (param_1 == *(int *)(&DAT_00768d44 + local_8 * 4)) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 503f90  FUN_00503f90  size=225 ===== */

undefined4 __thiscall FUN_00503f90(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  cVar1 = FUN_00502ec0(param_1);
  if (cVar1 == '\0') {
    FUN_005077a0(local_c);
    while( true ) {
      uVar2 = FUN_005077d0(local_24);
      cVar1 = FUN_00507b30(uVar2);
      if (cVar1 == '\0') break;
      piVar3 = (int *)FUN_00507a30();
      if (*(int *)(*piVar3 + 0x10) == param_2) {
        puVar4 = (undefined4 *)FUN_00507a30();
        return *puVar4;
      }
      FUN_00507a50(local_1c,0);
    }
  }
  else {
    FUN_005077a0(local_14);
    while( true ) {
      uVar2 = FUN_005077d0(local_34);
      cVar1 = FUN_00507b30(uVar2);
      if (cVar1 == '\0') break;
      piVar3 = (int *)FUN_00507a30();
      if (*(int *)(*piVar3 + 0x10) == param_2) {
        puVar4 = (undefined4 *)FUN_00507a30();
        return *puVar4;
      }
      FUN_00507a50(local_2c,0);
    }
  }
  return 0;
}



/* ===== 504080  FUN_00504080  size=434 ===== */

void FUN_00504080(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  DAT_00768d48 = '\x01' - (DAT_00768d48 != '\0');
  if (DAT_00768d48 == '\0') {
    FUN_005077a0(local_c);
    while( true ) {
      uVar2 = FUN_005077d0(local_28);
      cVar1 = FUN_00507b30(uVar2);
      if (cVar1 == '\0') break;
      FUN_00507a30();
      cVar1 = FUN_00504240();
      if (cVar1 != '\0') {
        piVar3 = (int *)FUN_00507a30();
        local_30 = *piVar3;
        local_2c = local_30;
        if (local_30 != 0) {
          FUN_00502470(1);
        }
        puVar4 = (undefined4 *)FUN_00507a90(local_40,0);
        local_38 = *puVar4;
        local_34 = puVar4[1];
        FUN_005078c0(local_48,local_38,local_34);
      }
      FUN_00507a50(local_20,0);
    }
    FUN_005077a0(local_14);
    while( true ) {
      uVar2 = FUN_005077d0(local_58);
      cVar1 = FUN_00507b30(uVar2);
      if (cVar1 == '\0') break;
      puVar4 = (undefined4 *)FUN_00507a30();
      local_18 = *puVar4;
      FUN_00507a30();
      cVar1 = FUN_00504240();
      if (cVar1 != '\0') {
        piVar3 = (int *)FUN_00507a30();
        local_60 = *piVar3;
        local_5c = local_60;
        if (local_60 != 0) {
          FUN_00502470(1);
        }
        puVar4 = (undefined4 *)FUN_00507a90(local_70,0);
        local_68 = *puVar4;
        local_64 = puVar4[1];
        FUN_005078c0(local_78,local_68,local_64);
      }
      FUN_00507a50(local_50,0);
    }
    FUN_005034a0();
  }
  return;
}



/* ===== 504240  FUN_00504240  size=21 ===== */

void __fastcall FUN_00504240(undefined4 param_1)

{
  FUN_00504f10(param_1);
  return;
}



/* ===== 504260  FUN_00504260  size=266 ===== */

undefined4 * __thiscall
FUN_00504260(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined1 param_9,undefined1 param_10)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0c58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fc860(0xffffffff,param_3,param_4,0,0,0xffffffff,0,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071811c;
  FUN_0040cf50(local_18,&param_3);
  param_1[3] = param_3 + param_5;
  param_1[4] = param_4 + param_6;
  param_1[8] = param_2;
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x13] = param_7;
  param_1[0x14] = param_8;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x97) = param_9;
  *(undefined1 *)((int)param_1 + 0x25d) = param_10;
  if (-1 < param_2) {
    iVar2 = FUN_004e1c10(uVar1);
    if (param_2 < iVar2) {
      FUN_00504440(param_2);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 504370  FUN_00504370  size=44 ===== */

void * __thiscall FUN_00504370(void *param_1,uint param_2)

{
  FUN_005043a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5043a0  FUN_005043a0  size=152 ===== */

void __fastcall FUN_005043a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f0c88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071811c;
  local_8 = 0;
  if (param_1[0x15] != 0) {
    if ((undefined4 *)param_1[0x15] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x15])(1,uVar1);
    }
    param_1[0x15] = 0;
  }
  local_8 = 0xffffffff;
  FUN_004fcd10();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 504440  FUN_00504440  size=504 ===== */

void __thiscall FUN_00504440(int param_1,int param_2)

{
  char *_Src;
  undefined4 uVar1;
  size_t sVar2;
  undefined4 *local_3c;
  undefined1 local_2c [16];
  undefined4 *local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  _Src = (char *)FUN_004021a0(*(undefined4 *)(DAT_008c4bb8 + 0xc + param_2 * 0x3c));
  strcpy_s((char *)(param_1 + 0x5c),0x200,_Src);
  *(int *)(param_1 + 0x58) = param_1 + 0x5c;
  if ((**(char **)(param_1 + 0x58) == '\\') && (*(char *)(*(int *)(param_1 + 0x58) + 1) == 'F')) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 3;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    local_3c = (undefined4 *)(param_1 + 4);
  }
  else {
    local_3c = (undefined4 *)FUN_004295a0(local_2c,*(int *)(param_1 + 0x28) + 0x14);
  }
  local_1c = local_3c;
  local_14 = *local_3c;
  local_10 = local_3c[1];
  local_c = local_3c[2];
  local_8 = local_3c[3];
  if (*(int *)(param_1 + 0x54) != 0) {
    if (*(undefined4 **)(param_1 + 0x54) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x54))(1);
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  uVar1 = FUN_00589980(local_14,local_10 + 0x20,0x96,0x70,0x3b5,7);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  (**(code **)(**(int **)(param_1 + 0x54) + 100))(DAT_00762a88);
  (**(code **)(**(int **)(param_1 + 0x54) + 0x4c))();
  if ((*(int *)(param_1 + 0x58) == 0) || (sVar2 = strlen(*(char **)(param_1 + 0x58)), sVar2 == 0)) {
    (**(code **)(**(int **)(param_1 + 0x54) + 0x60))(s_Error_007178c4);
  }
  else {
    if (*(char *)(param_1 + 0x25c) == '\x06') {
      local_18 = (int)*(char *)(param_1 + 0x25d);
      sprintf_s((char *)(param_1 + 0x5c),0x200,*(char **)(param_1 + 0x58),local_18);
      *(int *)(param_1 + 0x58) = param_1 + 0x5c;
    }
    (**(code **)(**(int **)(param_1 + 0x54) + 0x60))(*(undefined4 *)(param_1 + 0x58));
  }
  return;
}



/* ===== 504640  FUN_00504640  size=477 ===== */

void __thiscall FUN_00504640(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined4 *local_3c;
  undefined1 local_2c [16];
  undefined4 *local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  strcpy_s((char *)(param_1 + 0x5c),0x200,param_2);
  *(int *)(param_1 + 0x58) = param_1 + 0x5c;
  if ((**(char **)(param_1 + 0x58) == '\\') && (*(char *)(*(int *)(param_1 + 0x58) + 1) == 'F')) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 3;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    local_3c = (undefined4 *)(param_1 + 4);
  }
  else {
    local_3c = (undefined4 *)FUN_004295a0(local_2c,*(int *)(param_1 + 0x28) + 0x14);
  }
  local_1c = local_3c;
  local_14 = *local_3c;
  local_10 = local_3c[1];
  local_c = local_3c[2];
  local_8 = local_3c[3];
  if (*(int *)(param_1 + 0x54) != 0) {
    if (*(undefined4 **)(param_1 + 0x54) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x54))(1);
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  uVar1 = FUN_00589980(local_14,local_10 + 0x20,0x96,0x70,0x3b5,7);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  (**(code **)(**(int **)(param_1 + 0x54) + 100))(param_3);
  (**(code **)(**(int **)(param_1 + 0x54) + 0x4c))();
  if ((*(int *)(param_1 + 0x58) == 0) || (sVar2 = strlen(*(char **)(param_1 + 0x58)), sVar2 == 0)) {
    (**(code **)(**(int **)(param_1 + 0x54) + 0x60))(s_Error_007178cc);
  }
  else {
    if (*(char *)(param_1 + 0x25c) == '\x06') {
      local_18 = (int)*(char *)(param_1 + 0x25d);
      sprintf_s((char *)(param_1 + 0x5c),0x200,*(char **)(param_1 + 0x58),local_18);
      *(int *)(param_1 + 0x58) = param_1 + 0x5c;
    }
    (**(code **)(**(int **)(param_1 + 0x54) + 0x60))(*(undefined4 *)(param_1 + 0x58));
  }
  return;
}



/* ===== 504820  FUN_00504820  size=1735 ===== */

void __thiscall FUN_00504820(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *_Format;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  size_t sVar8;
  int iVar9;
  undefined4 uVar10;
  char *local_240;
  int local_23c;
  int local_238;
  int local_234;
  undefined4 local_228;
  char local_224 [512];
  uint local_24;
  int local_20;
  char local_19;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_24 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0057e7c0();
  local_20 = *(int *)(param_1 + 0x50) - (uint)(iVar2 - *(int *)(param_1 + 0x4c)) / 1000;
  local_19 = local_20 < 0;
  local_14 = param_2;
  local_10 = param_3 + 0x20;
  local_c = param_2 + 0x96;
  local_8 = param_3 + 0x5c;
  local_18 = (DAT_008bf908 + 800) - local_c;
  if (local_18 < 5) {
    local_14 = (param_2 - 5) + local_18;
    local_c = param_2 + 0x91 + local_18;
  }
  (*(code *)PTR_FUN_008ccd0c)(&local_14,DAT_007a83f0,DAT_00762a60,10);
  uVar3 = FUN_0043f550(DAT_007a83f0,&local_228);
  FUN_005574f0(uVar3,local_14 & 0xffff,local_10 & 0xffff,local_228,(local_c - local_14) + 1,
               (undefined2)DAT_00762a7c);
  FUN_00557470(uVar3,local_14 & 0xffff,local_10 & 0xffff,local_228,(local_8 - local_10) + 1,
               (undefined2)DAT_00762a7c);
  FUN_005574f0(uVar3,local_14 & 0xffff,local_8 & 0xffff,local_228,(local_c - local_14) + 1,
               (undefined2)DAT_00762a7c);
  FUN_00557470(uVar3,local_c & 0xffff,local_10 & 0xffff,local_228,(local_8 - local_10) + 1,
               (undefined2)DAT_00762a7c);
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  if (*(int *)(param_1 + 0x54) != 0) {
    *(uint *)(*(int *)(param_1 + 0x54) + 4) = (local_14 - DAT_008bf908) + 4;
    *(uint *)(*(int *)(param_1 + 0x54) + 8) = (local_10 - DAT_008bf90c) + 4;
    *(uint *)(*(int *)(param_1 + 0x54) + 0xc) = local_c - DAT_008bf908;
    *(uint *)(*(int *)(param_1 + 0x54) + 0x10) = local_8 - DAT_008bf90c;
    if (((DAT_007aafe0 == 0x3b5) || (DAT_007aafe0 == 0x4e4)) || (DAT_007aafe0 == 0x3a8)) {
      (**(code **)(**(int **)(param_1 + 0x54) + 0x28))();
    }
    else {
      local_23c = 0;
      local_234 = 0;
      local_238 = 0;
      local_240 = *(char **)(param_1 + 0x58);
      while (*local_240 != '\0') {
        iVar2 = func_0x02d404e8(DAT_0076ba30,*local_240);
        if (iVar2 == 0) {
          local_23c = local_23c + 1;
          local_240 = local_240 + 1;
        }
        else {
          local_23c = local_23c + 2;
          local_240 = local_240 + 2;
        }
        if (0x17 < local_23c) {
          FUN_0046d750(DAT_007a83f0,*(int *)(param_1 + 0x58) + local_234,local_23c,local_14 + 4,
                       local_10 + 5 + local_238,DAT_00762a88);
          local_234 = local_234 + local_23c;
          local_238 = local_238 + 0xc;
          local_23c = 0;
        }
      }
      FUN_0046b980(DAT_007a83f0,*(int *)(param_1 + 0x58) + local_234,local_14 + 4,
                   local_10 + 5 + local_238,DAT_00762a88,1);
    }
  }
  uVar3 = DAT_00762a88;
  switch(*(undefined1 *)(param_1 + 0x25c)) {
  case 0:
  case 6:
    cVar1 = FUN_00504f10();
    if (cVar1 == '\0') {
      if ((*(int *)(param_1 + 0x50) == -1) || (local_19 != '\0')) {
        uVar5 = FUN_004021a0(0x3a3);
        uVar10 = FUN_004021a0(0x3a2);
        sprintf(local_224,s__s______s_007178d4,uVar10,uVar5);
      }
      else {
        uVar5 = FUN_004021a0(0x3a3);
        iVar2 = local_20;
        uVar10 = FUN_004021a0(0x3a2);
        sprintf(local_224,s__s___d__s_007178e0,uVar10,iVar2,uVar5);
      }
    }
    else {
      _Format = (char *)FUN_004021a0(0xb26);
      sprintf(local_224,_Format);
    }
    break;
  case 1:
    uVar5 = *(undefined4 *)(param_1 + 0x50);
    uVar10 = FUN_004021a0(0x60f);
    sprintf(local_224,s__s___d___007178ec,uVar10,uVar5);
    break;
  case 2:
    uVar10 = FUN_004021a0(0x633);
    uVar5 = *(undefined4 *)(param_1 + 0x50);
    uVar6 = FUN_004021a0(0x3d2);
    sprintf(local_224,s__s___d_s_007178f8,uVar6,uVar5,uVar10);
    break;
  case 3:
    local_224[0] = '\0';
    break;
  case 4:
    iVar2 = local_20 / 0x3c + 1;
    uVar5 = FUN_004021a0(0x633);
    uVar10 = FUN_004021a0(0x3d2);
    sprintf(local_224,s__s___d_s_00717904,uVar10,iVar2,uVar5);
    break;
  case 7:
    iVar2 = local_20 / 0x15180;
    iVar9 = (local_20 % 0x15180) / 0xe10;
    iVar4 = (local_20 % 0x15180 + iVar9 * -0xe10) / 0x3c + 1;
    uVar5 = FUN_004021a0(0x633);
    uVar10 = FUN_004021a0(0x65e);
    uVar6 = FUN_004021a0(0x2fb);
    uVar7 = FUN_004021a0(0x3d2);
    sprintf(local_224,s__s___d_s__d_s__d_s_00717910,uVar7,iVar2,uVar6,iVar9,uVar10,iVar4,uVar5);
  }
  uVar10 = 0;
  iVar9 = local_10 + 0x2c;
  iVar2 = local_14 + 4;
  uVar5 = DAT_00762a60;
  sVar8 = strlen(local_224);
  FUN_0046c9e0(DAT_007a83f0,local_224,sVar8,iVar2,iVar9,uVar3,uVar5,uVar10);
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  FUN_006ccf30();
  return;
}



/* ===== 504f10  FUN_00504f10  size=110 ===== */

undefined1 __fastcall FUN_00504f10(int param_1)

{
  int iVar1;
  
  if ((0 < *(int *)(DAT_008c4bb8 + 0x20 + *(int *)(param_1 + 0x20) * 0x3c)) &&
     (((*(char *)(param_1 + 0x25c) == '\0' || (*(char *)(param_1 + 0x25c) == '\x06')) &&
      (iVar1 = FUN_0057e7c0(),
      (uint)(*(int *)(param_1 + 0x50) * 1000) < (uint)(iVar1 - *(int *)(param_1 + 0x4c)))))) {
    return 1;
  }
  return 0;
}



/* ===== 504f80  FUN_00504f80  size=1039 ===== */

void __fastcall FUN_00504f80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *local_564;
  undefined1 local_55c [16];
  undefined1 local_54c [16];
  undefined4 *local_53c;
  undefined4 local_538;
  undefined1 local_534 [1300];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x28) == 0) {
    local_564 = (undefined4 *)(param_1 + 4);
  }
  else {
    local_564 = (undefined4 *)FUN_004295a0(local_54c,*(int *)(param_1 + 0x28) + 0x14);
  }
  local_53c = local_564;
  local_14 = *local_564;
  local_10 = local_564[1];
  local_c = local_564[2];
  local_8 = local_564[3];
  FUN_0043a410(local_55c,&DAT_008bf908);
  iVar2 = FUN_00458cf0(*(undefined4 *)(DAT_008c4bb8 + *(int *)(param_1 + 0x20) * 0x3c));
  if ((iVar2 != 0) && (*(char *)(param_1 + 0x48) != '\0')) {
    if ((DAT_007a22d8 == param_1) && (*(int *)(param_1 + 0x30) != 0)) {
      local_538 = *(undefined4 *)(DAT_008c4bb8 + *(int *)(param_1 + 0x20) * 0x3c);
      FUN_00414220(local_14,local_10);
      memset(local_534,0,0x510);
      uVar7 = 2;
      uVar6 = 0;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547640(local_534,0x24,uVar3,uVar6,uVar7);
      uVar7 = 0;
      uVar6 = 2;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547640(local_534,0x24,uVar3,uVar6,uVar7);
      uVar7 = 2;
      uVar6 = 4;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547640(local_534,0x24,uVar3,uVar6,uVar7);
      uVar7 = 4;
      uVar6 = 2;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547640(local_534,0x24,uVar3,uVar6,uVar7);
      FUN_00547940(DAT_007a83f0,local_1c,local_18,0x20,0x20,local_534,0x24,2,2,&DAT_009e0ab0);
      memset(local_534,0,0x510);
      uVar7 = 2;
      uVar6 = 1;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547640(local_534,0x24,uVar3,uVar6,uVar7);
      uVar7 = 1;
      uVar6 = 2;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547640(local_534,0x24,uVar3,uVar6,uVar7);
      uVar7 = 2;
      uVar6 = 3;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547640(local_534,0x24,uVar3,uVar6,uVar7);
      uVar7 = 3;
      uVar6 = 2;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547640(local_534,0x24,uVar3,uVar6,uVar7);
      FUN_00547940(DAT_007a83f0,local_1c,local_18,0x20,0x20,local_534,0x24,2,2,&DAT_009e0ab0);
      puVar4 = &DAT_009e12b0;
      uVar3 = FUN_00458cf0(local_538);
      FUN_00547330(DAT_007a83f0,uVar3,puVar4,local_1c,local_18);
    }
    else {
      cVar1 = FUN_00504f10();
      if (cVar1 == '\0') {
        uVar5 = 0;
        uVar3 = local_14;
        uVar6 = local_10;
        uVar7 = FUN_00458cf0(*(undefined4 *)(DAT_008c4bb8 + *(int *)(param_1 + 0x20) * 0x3c));
        FUN_00547560(DAT_007a83f0,uVar7,uVar5,uVar3,uVar6);
      }
      else {
        uVar5 = 0x13;
        uVar3 = local_14;
        uVar6 = local_10;
        uVar7 = FUN_00458cf0(*(undefined4 *)(DAT_008c4bb8 + 0x20 + *(int *)(param_1 + 0x20) * 0x3c))
        ;
        FUN_005473a0(DAT_007a83f0,uVar7,uVar5,uVar3,uVar6);
      }
    }
  }
  if ((*(char *)(param_1 + 0x2d) != '\0') && ((DAT_008c4bb4 == 0 || (DAT_008c4bb4 == param_1)))) {
    DAT_008c4bb4 = param_1;
    FUN_00504820(local_14,local_10,local_c,local_8);
  }
  FUN_006ccf30();
  return;
}



/* ===== 505390  FUN_00505390  size=539 ===== */

undefined4 __thiscall
FUN_00505390(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *local_34;
  undefined1 local_2c [16];
  int *local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1[0xe] != 0) {
    local_18 = (int *)FUN_0043db10();
    while (local_18 != (int *)0x0) {
      cVar1 = (**(code **)(*local_18 + 0x24))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
      local_18 = (int *)FUN_0043dbb0();
    }
  }
  if (param_1[10] == 0) {
    local_34 = param_1 + 1;
  }
  else {
    local_34 = (int *)FUN_004295a0(local_2c,param_1[10] + 0x14);
  }
  local_1c = local_34;
  local_14 = *local_34;
  local_10 = local_34[1];
  local_c = local_34[2];
  local_8 = local_34[3];
  if ((char)param_1[5] != '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      if (DAT_007a22dc == param_1) {
        if (param_2 == 0x200) {
          (**(code **)(*param_1 + 0x30))();
        }
        else if (param_2 == 0x202) {
          (**(code **)(*param_1 + 0x34))(1);
          DAT_007a22dc = (int *)0x0;
        }
      }
      else if (param_2 == 0x200) {
        if ((param_3 & 1) == 0) {
          (**(code **)(*param_1 + 0x10))();
        }
      }
      else {
        if (param_2 != 0x201) {
          if (param_2 != 0x203) {
            return 1;
          }
          if (0 < param_1[6]) {
            param_1[6] = param_1[6] + 1;
            (**(code **)(*param_1 + 0x40))();
            param_1[6] = param_1[6] + -1;
            return 1;
          }
        }
        (**(code **)(*param_1 + 0x30))();
        DAT_007a22dc = param_1;
      }
      return 1;
    }
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        (**(code **)(*param_1 + 0x34))(0);
      }
      else if (param_2 == 0x202) {
        (**(code **)(*param_1 + 0x34))(0);
        DAT_007a22dc = (int *)0x0;
      }
      return 1;
    }
    (**(code **)(*param_1 + 0x14))();
  }
  return 0;
}



/* ===== 5055b0  FUN_005055b0  size=243 ===== */

undefined4 * __thiscall
FUN_005055b0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
            undefined4 param_10)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0cb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fc860(param_2,param_3,param_4,param_6,param_7,param_8,param_9,param_10);
  local_8 = 0;
  *param_1 = &PTR_FUN_00718194;
  param_1[9] = param_2;
  param_1[0x16] = param_5;
  param_1[0x17] = 0;
  param_1[0x12] = param_3;
  param_1[0x13] = param_4;
  FUN_0041c3b0(param_1[9]);
  iVar2 = FUN_00424970(uVar1);
  param_1[0x14] = iVar2 + param_3;
  FUN_0041c3b0(param_1[9]);
  iVar2 = FUN_004249a0();
  param_1[0x15] = iVar2 + param_4;
  param_1[0x18] = param_10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5056b0  FUN_005056b0  size=44 ===== */

void * __thiscall FUN_005056b0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5056e0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0ce8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004fcd10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 505730  FUN_00505730  size=1048 ===== */

undefined4 __thiscall
FUN_00505730(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [16];
  int *local_30;
  int local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1[0xe] != 0) {
    local_18 = (int *)FUN_0043db10();
    while (local_18 != (int *)0x0) {
      cVar1 = (**(code **)(*local_18 + 0x24))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
      local_18 = (int *)FUN_0043dbb0();
    }
  }
  if (param_1[10] == 0) {
    local_88 = param_1 + 1;
  }
  else {
    local_88 = (int *)FUN_004295a0(local_40,param_1[10] + 0x14);
  }
  local_30 = local_88;
  local_14 = *local_88;
  local_10 = local_88[1];
  local_c = local_88[2];
  local_8 = local_88[3];
  if ((char)param_1[5] != '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      if (DAT_007a22dc == param_1) {
        if (param_2 == 0x200) {
          (**(code **)(*param_1 + 0x30))();
        }
        else if (param_2 == 0x202) {
          (**(code **)(*param_1 + 0x34))(1);
          DAT_007a22dc = (int *)0x0;
        }
      }
      else if (param_2 == 0x200) {
        if ((param_3 & 1) == 0) {
          (**(code **)(*param_1 + 0x10))();
        }
      }
      else {
        if (param_2 != 0x201) {
          if (param_2 != 0x203) {
            return 1;
          }
          if (0 < param_1[6]) {
            param_1[6] = param_1[6] + 1;
            (**(code **)(*param_1 + 0x40))();
            param_1[6] = param_1[6] + -1;
            return 1;
          }
        }
        FUN_004292f0();
        for (local_1c = param_1[0x17]; -1 < local_1c; local_1c = local_1c + -1) {
          uVar2 = FUN_004141e0(local_14,local_1c * 0x13 + local_10,local_14 + 0x12,
                               local_10 + 0x13 + local_1c * 0x13);
          FUN_00429320(local_60,uVar2);
          cVar1 = FUN_0041c7f0(&param_4);
          if (cVar1 != '\0') {
            param_1[0x17] = local_1c;
            if (*(int *)(param_1[0x18] + 0xc) == 0x25) {
              FUN_00573fb0(param_1[0x17] << 3);
              iVar4 = param_1[0x17];
              iVar3 = FUN_00443b20(3);
              *(int *)(iVar3 + 0x58) = iVar4 << 1;
              iVar4 = param_1[0x17] << 1;
              FUN_00443b20(3);
              FUN_004fe000(iVar4);
            }
            break;
          }
        }
        if ((local_1c < 1) || (param_1[0x17] == 0)) {
          for (local_1c = param_1[0x17]; local_1c < param_1[0x16]; local_1c = local_1c + 1) {
            uVar2 = FUN_004141e0(local_14,local_10 + 7 + local_1c * 0x13,local_14 + 0x12,
                                 local_10 + 0x1a + local_1c * 0x13);
            FUN_00429320(local_80,uVar2);
            cVar1 = FUN_0041c7f0(&param_4);
            if (cVar1 != '\0') {
              param_1[0x17] = local_1c;
              if (*(int *)(param_1[0x18] + 0xc) == 0x25) {
                FUN_00573fb0(param_1[0x17] << 3);
                iVar4 = param_1[0x17];
                iVar3 = FUN_00443b20(3);
                *(int *)(iVar3 + 0x58) = iVar4 << 1;
                iVar4 = param_1[0x17] << 1;
                FUN_00443b20(3);
                FUN_004fe000(iVar4);
              }
              break;
            }
          }
        }
        FUN_0056a140(0xf2,0x7f);
      }
      return 1;
    }
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        (**(code **)(*param_1 + 0x34))(0);
      }
      else if (param_2 == 0x202) {
        (**(code **)(*param_1 + 0x34))(0);
        DAT_007a22dc = (int *)0x0;
      }
      return 1;
    }
    (**(code **)(*param_1 + 0x14))();
  }
  return 0;
}



/* ===== 505b50  FUN_00505b50  size=263 ===== */

void __fastcall FUN_00505b50(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_34;
  undefined1 local_2c [16];
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    if (param_1[10] == 0) {
      local_34 = param_1 + 1;
    }
    else {
      local_34 = (int *)FUN_004295a0(local_2c,param_1[10] + 0x14);
    }
    local_1c = local_34;
    local_18 = *local_34;
    local_14 = local_34[1];
    local_10 = local_34[2];
    local_c = local_34[3];
    local_8 = 0;
    if (*(int *)(param_1[0x18] + 0xc) == 0x25) {
      local_8 = FUN_00573fd0();
    }
    param_1[0x17] = (int)(local_8 + (local_8 >> 0x1f & 7U)) >> 3;
    if (param_1[0x16] <= param_1[0x17]) {
      param_1[0x17] = param_1[0x16] + -1;
    }
    uVar4 = 0x8003;
    iVar2 = local_14 + DAT_008bf90c;
    iVar1 = local_18 + DAT_008bf908;
    iVar3 = param_1[7];
    FUN_0041c3b0(param_1[9] + param_1[0x17]);
    FUN_00579120(iVar3,iVar1,iVar2,uVar4);
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 505c60  FUN_00505c60  size=178 ===== */

undefined4 * __thiscall
FUN_00505c60(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *unaff_FS_OFFSET;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0d18;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fc860(0xffffffff,param_3,param_4,param_7,param_8,3,0,param_9);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071820c;
  FUN_0040cf50(local_18,&param_3);
  param_1[3] = param_3 + param_5;
  param_1[4] = param_4 + param_6;
  param_1[0x12] = param_2;
  param_1[0x13] = param_5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 505d20  FUN_00505d20  size=44 ===== */

void * __thiscall FUN_00505d20(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 505d50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0d48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004fcd10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 505da0  FUN_00505da0  size=276 ===== */

void __fastcall FUN_00505da0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_44;
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x2d) != '\0') {
    if (*(int *)(param_1 + 0x28) == 0) {
      local_44 = (int *)(param_1 + 4);
    }
    else {
      local_44 = (int *)FUN_004295a0(local_2c,*(int *)(param_1 + 0x28) + 0x14);
    }
    local_1c = local_44;
    local_18 = *local_44;
    local_14 = local_44[1];
    local_10 = local_44[2];
    local_c = local_44[3];
    uVar1 = FUN_004021a0(*(undefined4 *)(param_1 + 0x48));
    local_8 = FUN_0046d940(uVar1);
    if (800 < local_18 + local_8) {
      uVar1 = FUN_004021a0(*(undefined4 *)(param_1 + 0x48));
      local_18 = FUN_0046d940(uVar1);
      local_18 = 800 - local_18;
    }
    FUN_0043a410(local_3c,&DAT_008bf908);
    uVar5 = 1;
    iVar3 = (*(int *)(param_1 + 0x4c) / 2 + local_18) - local_8 / 2;
    iVar4 = local_c;
    uVar1 = DAT_00762a98;
    uVar2 = FUN_004021a0(*(undefined4 *)(param_1 + 0x48));
    FUN_0046b980(DAT_007a83f0,uVar2,iVar3,iVar4,uVar1,uVar5);
  }
  return;
}



/* ===== 505ec0  FUN_00505ec0  size=122 ===== */

undefined4 * __thiscall
FUN_00505ec0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
            undefined4 param_9)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0d78;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fc860(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_00718284;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 505f40  FUN_00505f40  size=44 ===== */

void * __thiscall FUN_00505f40(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 505f70  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0da8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004fcd10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 505fc0  FUN_00505fc0  size=226 ===== */

void __fastcall FUN_00505fc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x2e) != '\0') {
    if (*(int *)(param_1 + 0x28) == 0) {
      local_30 = (int *)(param_1 + 4);
    }
    else {
      local_30 = (int *)FUN_004295a0(local_28,*(int *)(param_1 + 0x28) + 0x14);
    }
    local_18 = local_30;
    local_14 = *local_30;
    local_10 = local_30[1];
    local_c = local_30[2];
    local_8 = local_30[3];
    if (*(char *)(param_1 + 0x2c) == '\0') {
      iVar1 = local_10 + DAT_008bf90c;
      iVar2 = local_14 + DAT_008bf908;
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
      FUN_0042eb40(uVar3,iVar2,iVar1);
    }
    else {
      iVar1 = local_10 + DAT_008bf90c;
      iVar2 = local_14 + DAT_008bf908;
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(*(int *)(param_1 + 0x24) + 1);
      FUN_0042eb40(uVar3,iVar2,iVar1);
    }
  }
  return;
}



/* ===== 5060b0  FUN_005060b0  size=74 ===== */

void __fastcall FUN_005060b0(int param_1)

{
  if (*(char *)(param_1 + 0x2c) == '\0') {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    FUN_0042d860();
    if (*(char *)(param_1 + 0x3d) != '\0') {
      FUN_0057e4c0(0x1e,FUN_00443320,param_1);
    }
  }
  return;
}



/* ===== 506100  FUN_00506100  size=88 ===== */

void __thiscall FUN_00506100(int *param_1,char param_2)

{
  if ((char)param_1[0xb] != '\0') {
    *(undefined1 *)(param_1 + 0xb) = 0;
    FUN_0042d860();
    if (*(char *)((int)param_1 + 0x3d) != '\0') {
      FUN_0057e6b0(FUN_00443320,param_1);
    }
  }
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}



/* ===== 506160  FUN_00506160  size=1016 ===== */

undefined4 * __thiscall
FUN_00506160(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,
            undefined4 *param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [16];
  undefined1 local_7c [32];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  void *local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  void *local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  void *local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  void *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0e07;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fc860(0xffffffff,param_2,param_3,0,0,param_16,0,param_17);
  local_8 = 0;
  *param_1 = &PTR_FUN_007182fc;
  FUN_0040cf40(uVar1);
  FUN_004292f0();
  FUN_0040cf40();
  FUN_0040cf40();
  param_1[0x23] = param_15;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x12] = param_14;
  if ((param_1[0x12] & 1) != 0) {
    local_1c = operator_new(0x48);
    local_8._0_1_ = 1;
    if (local_1c == (void *)0x0) {
      local_ac = 0;
    }
    else {
      uVar6 = 1;
      pcVar4 = FUN_005067b0;
      puVar5 = param_1;
      uVar3 = param_16;
      uVar7 = param_17;
      puVar2 = (undefined4 *)FUN_004fcbf0(local_24);
      local_ac = FUN_00505ec0(*param_10,*puVar2,puVar2[1],pcVar4,puVar5,uVar3,uVar6,uVar7);
    }
    local_18 = local_ac;
    local_8._0_1_ = 0;
    param_1[0x1f] = local_ac;
    local_2c = operator_new(0x48);
    local_8._0_1_ = 2;
    if (local_2c == (void *)0x0) {
      local_b0 = 0;
    }
    else {
      uVar6 = 1;
      pcVar4 = FUN_00506800;
      puVar5 = param_1;
      uVar3 = param_16;
      uVar7 = param_17;
      puVar2 = (undefined4 *)FUN_004fcbf0(local_34);
      local_b0 = FUN_00505ec0(*param_11,*puVar2,puVar2[1],pcVar4,puVar5,uVar3,uVar6,uVar7);
    }
    local_28 = local_b0;
    local_8._0_1_ = 0;
    param_1[0x20] = local_b0;
    local_3c = operator_new(0x48);
    local_8._0_1_ = 3;
    if (local_3c == (void *)0x0) {
      local_b4 = 0;
    }
    else {
      uVar6 = 1;
      pcVar4 = FUN_00506850;
      puVar5 = param_1;
      uVar3 = param_16;
      uVar7 = param_17;
      puVar2 = (undefined4 *)FUN_004fcbf0(local_44);
      local_b4 = FUN_00505ec0(*param_12,*puVar2,puVar2[1],pcVar4,puVar5,uVar3,uVar6,uVar7);
    }
    local_38 = local_b4;
    local_8._0_1_ = 0;
    param_1[0x21] = local_b4;
    local_4c = operator_new(0x48);
    local_8._0_1_ = 4;
    if (local_4c == (void *)0x0) {
      local_b8 = 0;
    }
    else {
      uVar6 = 1;
      pcVar4 = FUN_005068a0;
      puVar5 = param_1;
      uVar3 = param_16;
      uVar7 = param_17;
      puVar2 = (undefined4 *)FUN_004fcbf0(local_54);
      local_b8 = FUN_00505ec0(*param_13,*puVar2,puVar2[1],pcVar4,puVar5,uVar3,uVar6,uVar7);
    }
    local_48 = local_b8;
    local_8 = (uint)local_8._1_3_ << 8;
    param_1[0x22] = local_b8;
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      FUN_004fd380(param_1[local_14 + 0x1f]);
    }
  }
  FUN_0040cf50(local_5c,&param_4);
  uVar3 = FUN_004141e0(param_6,param_7,param_8,param_9);
  FUN_00429320(local_7c,uVar3);
  uVar3 = FUN_00414220(param_1[0x17] - param_1[0x15],param_1[0x18] - param_1[0x16]);
  FUN_0040cf50(local_8c,uVar3);
  FUN_0040cf50(local_94,&param_2);
  uVar3 = FUN_00428720(local_9c,param_1 + 0x19);
  FUN_0040cf50(local_a4,uVar3);
  param_1[0x1d] = 10;
  param_1[0x1e] = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 506560  FUN_00506560  size=44 ===== */

void * __thiscall FUN_00506560(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 506590  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0e38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004fcd10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5065e0  FUN_005065e0  size=78 ===== */

void __thiscall FUN_005065e0(int param_1,undefined4 param_2)

{
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,param_2);
  if ((*(int *)(param_1 + 100) < *(int *)(param_1 + 0x4c)) ||
     (*(int *)(param_1 + 0x68) < *(int *)(param_1 + 0x50))) {
    *(undefined1 *)(param_1 + 0x2e) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x2e) = 0;
  }
  return;
}



/* ===== 506630  FUN_00506630  size=353 ===== */

void __thiscall FUN_00506630(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined1 local_28 [32];
  int local_8;
  
  uVar1 = FUN_004141e0(*param_2,param_2[1],*param_2 + *(int *)(param_1 + 100),
                       param_2[1] + *(int *)(param_1 + 0x68));
  FUN_00429320(local_28,uVar1);
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)(param_1 + 0x7c + local_8 * 4) + 0x2e) = 1;
  }
  if (*param_2 < 1) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 100);
    *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x2e) = 0;
  }
  if (*(int *)(param_1 + 0x58) < 1) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x68);
    *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x2e) = 0;
  }
  if (*(int *)(param_1 + 0x4c) <= *(int *)(param_1 + 0x5c)) {
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 100);
    *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x2e) = 0;
  }
  if (*(int *)(param_1 + 0x50) <= *(int *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x50);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x68);
    *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x2e) = 0;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    uVar1 = FUN_005067a0();
    (**(code **)(param_1 + 0x8c))(uVar1);
  }
  return;
}



/* ===== 5067a0  FUN_005067a0  size=14 ===== */

undefined4 __fastcall FUN_005067a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5067b0  FUN_005067b0  size=71 ===== */

void FUN_005067b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00414220(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x74),
                       *(undefined4 *)(param_1 + 0x58));
  FUN_00506630(uVar1);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x78);
  return;
}



/* ===== 506800  FUN_00506800  size=71 ===== */

void FUN_00506800(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00414220(*(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x74),
                       *(undefined4 *)(param_1 + 0x58));
  FUN_00506630(uVar1);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x78);
  return;
}



/* ===== 506850  FUN_00506850  size=71 ===== */

void FUN_00506850(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00414220(*(undefined4 *)(param_1 + 0x54),
                       *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x74));
  FUN_00506630(uVar1);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x78);
  return;
}



/* ===== 5068a0  FUN_005068a0  size=71 ===== */

void FUN_005068a0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00414220(*(undefined4 *)(param_1 + 0x54),
                       *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x74));
  FUN_00506630(uVar1);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x78);
  return;
}



/* ===== 5068f0  FUN_005068f0  size=332 ===== */

undefined4 __thiscall
FUN_005068f0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (((*(uint *)(param_1 + 0x48) & 1) != 0) &&
     (cVar1 = FUN_004fce40(param_2,param_3,param_4,param_5), cVar1 != '\0')) {
    FUN_004f3770(3);
    return 1;
  }
  *(undefined4 *)(param_1 + 0x74) = 10;
  if ((*(uint *)(param_1 + 0x48) & 2) != 0) {
    if ((param_3 & 4) != 0) {
      if (param_2 == 0x201) {
        DAT_007a22dc = param_1;
        FUN_004f3770(0x1a);
        FUN_0040cf50(local_14,&param_4);
        return 1;
      }
      if (param_2 == 0x202) {
        DAT_007a22dc = 0;
        FUN_004f3770(3);
        return 1;
      }
      if (DAT_007a22dc == param_1) {
        FUN_00428930(local_c,param_1 + 0x6c);
        uVar2 = FUN_00428930(local_1c,local_c);
        FUN_00506630(uVar2);
        FUN_0040cf50(local_24,&param_4);
        return 1;
      }
      FUN_004f3770(3);
      return 0;
    }
    if (DAT_007a22dc == param_1) {
      DAT_007a22dc = 0;
      FUN_004f3770(3);
      return 0;
    }
  }
  return 0;
}



/* ===== 506a50  FUN_00506a50  size=35 ===== */

void __fastcall FUN_00506a50(int *param_1)

{
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 506a80  FUN_00506a80  size=408 ===== */

undefined4 * __thiscall
FUN_00506a80(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_48;
  undefined1 local_38 [8];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0e73;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00718374;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  FUN_0040cf40();
  param_1[0xe] = 0;
  param_1[0xb] = param_4;
  param_1[0xc] = param_5;
  FUN_004141e0(param_2 + param_1[9],param_3 + param_1[10],param_2 + param_1[9] + param_1[0xb],
               param_3 + param_1[10] + param_1[0xc]);
  FUN_00429320(local_30,local_20);
  *(undefined1 *)(param_1 + 5) = 1;
  FUN_0040cf50(local_38,&stack0x00000014);
  pvVar2 = operator_new(0x3c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_00626610(DAT_007ab4dc,PTR_IMAGE_DOS_HEADER_007ab4c8);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0xe] = local_48;
  FUN_006289a0(param_2 + param_1[9],param_3 + param_1[10]);
  FUN_006289c0(param_4,param_5);
  FUN_00628a10(0,0);
  (**(code **)(*(int *)param_1[0xe] + 4))();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 506c20  FUN_00506c20  size=44 ===== */

void * __thiscall FUN_00506c20(void *param_1,uint param_2)

{
  FUN_00506c50();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 506c50  FUN_00506c50  size=152 ===== */

void __fastcall FUN_00506c50(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f0e98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00718374;
  local_8 = 0;
  if (param_1[0xe] != 0) {
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0xe])(1,uVar1);
    }
    param_1[0xe] = 0;
  }
  local_8 = 0xffffffff;
  FUN_004433e0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 506cf0  FUN_00506cf0  size=99 ===== */

undefined1 __thiscall FUN_00506cf0(int *param_1,int param_2)

{
  char cVar1;
  undefined1 local_5;
  
  local_5 = 0;
  cVar1 = FUN_0041c7f0(&stack0x0000000c);
  if (cVar1 != '\0') {
    if (param_2 == 0x200) {
      FUN_004f3770(1);
    }
    else if (param_2 == 0x201) {
      (**(code **)(*param_1 + 0x18))();
    }
    local_5 = 1;
  }
  return local_5;
}



/* ===== 506d60  FUN_00506d60  size=28 ===== */

undefined4 __fastcall FUN_00506d60(int param_1)

{
  DAT_007a22d4 = param_1;
  *(undefined1 *)(param_1 + 0x34) = 1;
  return 1;
}



/* ===== 506d80  FUN_00506d80  size=28 ===== */

void __fastcall FUN_00506d80(int param_1)

{
  DAT_007a22d4 = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  return;
}



/* ===== 506da0  FUN_00506da0  size=92 ===== */

void __thiscall FUN_00506da0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4) + *(int *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x30);
  FUN_00628a80(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  return;
}



/* ===== 506e00  FUN_00506e00  size=108 ===== */

void __thiscall FUN_00506e00(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4) + *(int *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x30);
  uVar1 = FUN_006cd580();
  uVar2 = FUN_006cd580(uVar1);
  FUN_00628a80(uVar2,uVar1);
  return;
}



/* ===== 506e70  FUN_00506e70  size=51 ===== */

void FUN_00506e70(undefined4 param_1,undefined4 param_2)

{
  FUN_006289c0(param_1,param_2);
  FUN_00628a30(param_1,param_2);
  return;
}



/* ===== 506eb0  FUN_00506eb0  size=17 ===== */

undefined4 __fastcall FUN_00506eb0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



/* ===== 506ed0  FUN_00506ed0  size=162 ===== */

void __fastcall FUN_00506ed0(int param_1)

{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x21) = 1;
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (DAT_007aafe0 != 0x3b5) {
      piVar1 = (int *)FUN_004289c0(0x17);
      FUN_00628330(*(undefined4 *)(*(int *)(*piVar1 + 0x20) + 0x10));
    }
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  FUN_006289a0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  FUN_006289c0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  FUN_00628a10(0,0);
  FUN_00628b10();
  return;
}



/* ===== 506f80  FUN_00506f80  size=29 ===== */

void __fastcall FUN_00506f80(int param_1)

{
  *(undefined1 *)(param_1 + 0x21) = 0;
  FUN_00628ad0();
  return;
}



/* ===== 506fa0  FUN_00506fa0  size=11 ===== */

void FUN_00506fa0(void)

{
  return;
}



/* ===== 506fb0  FUN_00506fb0  size=55 ===== */

void FUN_00506fb0(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00628330(param_1);
  }
  else {
    FUN_006284c0(param_1,param_2);
  }
  return;
}



/* ===== 506ff0  FUN_00506ff0  size=1234 ===== */

void FUN_00506ff0(short param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  if (iVar1 < 0xb83) {
    if (iVar1 == 0xb82) {
      *(undefined4 *)(DAT_008c4bb8 + 0x70c) = param_2;
      return;
    }
    if (0x80b < iVar1) {
      if (0xb7e < iVar1) {
        return;
      }
      if (iVar1 != 0xb7e) {
        switch(iVar1) {
        case 0x875:
          *(undefined4 *)(DAT_008c4bb8 + 0x2d4) = param_2;
          return;
        default:
          return;
        case 0x87a:
          *(undefined4 *)(DAT_008c4bb8 + 0xb08) = param_2;
          return;
        case 0x87d:
          *(undefined4 *)(DAT_008c4bb8 + 0xa90) = param_2;
          return;
        case 0x880:
          *(undefined4 *)(DAT_008c4bb8 + 0x310) = param_2;
          return;
        case 0x881:
          *(undefined4 *)(DAT_008c4bb8 + 0xb80) = param_2;
          return;
        case 0x884:
          *(undefined4 *)(DAT_008c4bb8 + 0x400) = param_2;
          return;
        case 0x888:
          *(undefined4 *)(DAT_008c4bb8 + 0x388) = param_2;
          return;
        case 0x88a:
          *(undefined4 *)(DAT_008c4bb8 + 0x34c) = param_2;
          return;
        case 0x8b4:
          *(undefined4 *)(DAT_008c4bb8 + 0xbf8) = param_2;
          return;
        case 0x8b6:
          *(undefined4 *)(DAT_008c4bb8 + 0xbbc) = param_2;
          return;
        case 0x8b8:
          *(undefined4 *)(DAT_008c4bb8 + 0xb44) = param_2;
          return;
        case 0x8ba:
          *(undefined4 *)(DAT_008c4bb8 + 0xa18) = param_2;
          return;
        case 0x8c3:
          *(undefined4 *)(DAT_008c4bb8 + 0xacc) = param_2;
          return;
        case 0x8e8:
          *(undefined4 *)(DAT_008c4bb8 + 0x694) = param_2;
          return;
        case 0x8ed:
          *(undefined4 *)(DAT_008c4bb8 + 0x3c4) = param_2;
          return;
        }
      }
      *(undefined4 *)(DAT_008c4bb8 + 0x6d0) = param_2;
      return;
    }
    if (iVar1 == 0x80b) {
      *(undefined4 *)(DAT_008c4bb8 + 0xacc) = param_2;
      return;
    }
    if (iVar1 != 0xbe) {
      if (iVar1 != 0xe4) {
        return;
      }
      *(undefined4 *)(DAT_008c4bb8 + 0x9a0) = param_2;
      return;
    }
    *(undefined4 *)(DAT_008c4bb8 + 0x8ec) = param_2;
    return;
  }
  if (iVar1 < 0x16c2) {
    if (iVar1 == 0x16c1) {
      *(undefined4 *)(DAT_008c4bb8 + 0xf7c) = param_2;
      return;
    }
    if (0xf5f < iVar1) {
      if (iVar1 == 0xf67) {
        *(undefined4 *)(DAT_008c4bb8 + 0x964) = param_2;
        return;
      }
      if (iVar1 != 0x1228) {
        if (iVar1 != 0x12d8) {
          return;
        }
        *(undefined4 *)(DAT_008c4bb8 + 0xf04) = param_2;
        return;
      }
      *(undefined4 *)(DAT_008c4bb8 + 0xf40) = param_2;
      return;
    }
    if (iVar1 != 0xf5f) {
      if (0xb86 < iVar1) {
        if (iVar1 != 0xf47) {
          return;
        }
        *(undefined4 *)(DAT_008c4bb8 + 0x874) = param_2;
        return;
      }
      if (iVar1 == 0xb86) {
        *(undefined4 *)(DAT_008c4bb8 + 0x784) = param_2;
        return;
      }
      if (iVar1 == 0xb84) {
        *(undefined4 *)(DAT_008c4bb8 + 0x7c0) = param_2;
        return;
      }
      if (iVar1 != 0xb85) {
        return;
      }
      *(undefined4 *)(DAT_008c4bb8 + 0x748) = param_2;
      return;
    }
  }
  else {
    if (iVar1 < 0x16c6) {
      if (iVar1 == 0x16c5) {
        *(undefined4 *)(DAT_008c4bb8 + 0xff4) = param_2;
        return;
      }
      if (iVar1 != 0x16c2) {
        return;
      }
      *(undefined4 *)(DAT_008c4bb8 + 0xfb8) = param_2;
      return;
    }
    if (iVar1 < 0x1c52) {
      if (iVar1 < 0x1c4d) {
        switch(iVar1) {
        case 0x16c6:
          *(undefined4 *)(DAT_008c4bb8 + 0x1030) = param_2;
          return;
        case 0x16c7:
          *(undefined4 *)(DAT_008c4bb8 + 0x106c) = param_2;
          return;
        case 0x16c8:
          *(undefined4 *)(DAT_008c4bb8 + 0x10a8) = param_2;
          return;
        case 0x16c9:
          *(undefined4 *)(DAT_008c4bb8 + 0x10e4) = param_2;
          return;
        default:
          return;
        }
      }
      *(undefined4 *)(DAT_008c4bb8 + 4 + (param_1 + -0x1bb3) * 0x3c) = param_2;
      return;
    }
    if (iVar1 < 0x1f64) {
      if (iVar1 != 0x1f63) {
        if (iVar1 < 0x1c52) {
          return;
        }
        if (0x1c58 < iVar1) {
          return;
        }
        *(undefined4 *)(DAT_008c4bb8 + 4 + (param_1 + -0x1bb3) * 0x3c) = param_2;
        return;
      }
    }
    else if (iVar1 != 0x2299) {
      return;
    }
  }
  *(undefined4 *)(DAT_008c4bb8 + 0xa54) = param_2;
  return;
}



/* ===== 507590  FUN_00507590  size=139 ===== */

void FUN_00507590(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *local_10;
  char *local_c;
  undefined1 local_8 [4];
  
  local_10 = (char *)FUN_004684a0(param_1,local_8,1);
  local_c = local_10;
  if (local_10 != (char *)0x0) {
    while (*local_10 != '\0') {
      uVar1 = FUN_0049c8a0(&local_10);
      uVar2 = FUN_0049c8a0(&local_10);
      uVar3 = FUN_0049c8a0(&local_10);
      if (uVar2 != 0) {
        FUN_00506ff0(uVar2 & 0xffff,uVar3,uVar3,uVar1);
      }
    }
    free(local_c);
  }
  return;
}



/* ===== 507620  FUN_00507620  size=80 ===== */

void FUN_00507620(void)

{
  int iVar1;
  int local_8;
  
  for (local_8 = 0; iVar1 = FUN_004e1c10(), local_8 < iVar1; local_8 = local_8 + 1) {
    if (*(char *)(DAT_008c4bb8 + 0x14 + local_8 * 0x3c) != '\x01') {
      FUN_004e1940(local_8);
    }
  }
  return;
}



/* ===== 507670  FUN_00507670  size=80 ===== */

void FUN_00507670(void)

{
  int iVar1;
  int local_8;
  
  for (local_8 = 0; iVar1 = FUN_004e1c10(), local_8 < iVar1; local_8 = local_8 + 1) {
    if (*(char *)(DAT_008c4bb8 + 0x15 + local_8 * 0x3c) != '\x01') {
      FUN_004e1940(local_8);
    }
  }
  return;
}



/* ===== 5076c0  FUN_005076c0  size=115 ===== */

int FUN_005076c0(void)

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
  puStack_c = &LAB_006f0ec8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00507f50();
  FUN_00507e80();
  local_8 = 0;
  uStack_20 = 0x50770a;
  uVar1 = FUN_00507d10();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 507740  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f0ef8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00507e10(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5077a0  FUN_005077a0  size=46 ===== */

undefined4 __thiscall FUN_005077a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00507c50(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 5077d0  FUN_005077d0  size=35 ===== */

undefined4 __thiscall FUN_005077d0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 507800  FUN_00507800  size=25 ===== */

bool __fastcall FUN_00507800(int param_1)

{
  return *(int *)(param_1 + 0x18) == 0;
}



/* ===== 507820  FUN_00507820  size=32 ===== */

void FUN_00507820(void)

{
  undefined4 extraout_var;
  undefined1 local_c [8];
  
  FUN_005077a0(local_c);
  FUN_00507a30(extraout_var);
  return;
}



/* ===== 507840  FUN_00507840  size=58 ===== */

void FUN_00507840(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005077d0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  FUN_00507c90(local_c,local_8,param_1);
  return;
}



/* ===== 507880  FUN_00507880  size=63 ===== */

undefined4 FUN_00507880(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_00507c90(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_005080b0(extraout_var);
  FUN_00507c70(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 5078c0  FUN_005078c0  size=208 ===== */

undefined4 __thiscall
FUN_005078c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_00508070(local_10,0);
  local_8 = (_Container_proxy *)FUN_00508120();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_00507c50(local_8);
    puVar2 = (undefined4 *)FUN_00507c60(local_8);
    puVar2 = (undefined4 *)FUN_00507c50(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_00507c60(local_8);
    puVar2 = (undefined4 *)FUN_00507c50(local_8);
    puVar2 = (undefined4 *)FUN_00507c60(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_00507f60(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_00507c70(param_2,param_3,param_4);
  return param_2;
}



/* ===== 507990  FUN_00507990  size=159 ===== */

void __fastcall FUN_00507990(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_00507c50(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_00507c50(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_00507c60(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_00507c50(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_00507f60(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 507a30  FUN_00507a30  size=19 ===== */

void __fastcall FUN_00507a30(undefined4 param_1)

{
  FUN_00508000(param_1);
  return;
}



/* ===== 507a50  FUN_00507a50  size=54 ===== */

undefined4 * __thiscall FUN_00507a50(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00507fc0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 507a90  FUN_00507a90  size=54 ===== */

undefined4 * __thiscall FUN_00507a90(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00507fe0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 507ad0  FUN_00507ad0  size=85 ===== */

bool __thiscall FUN_00507ad0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 507b30  FUN_00507b30  size=35 ===== */

bool FUN_00507b30(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00507ad0(param_1);
  return cVar1 == '\0';
}



/* ===== 507b60  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0f28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 507bb0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0f58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 507c00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0f88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00507ef0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 507c50  FUN_00507c50  size=8 ===== */

undefined4 FUN_00507c50(undefined4 param_1)

{
  return param_1;
}



/* ===== 507c60  FUN_00507c60  size=11 ===== */

int FUN_00507c60(int param_1)

{
  return param_1 + 4;
}



/* ===== 507c70  FUN_00507c70  size=32 ===== */

undefined4 __thiscall
FUN_00507c70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 507c90  FUN_00507c90  size=115 ===== */

void __thiscall
FUN_00507c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00508120(param_1);
  puVar2 = (undefined4 *)FUN_00507c60(uVar1,param_4);
  uVar3 = FUN_00508150(uVar1,*puVar2,param_4);
  FUN_00508290(1);
  puVar2 = (undefined4 *)FUN_00507c60(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_00507c60(uVar3);
  puVar2 = (undefined4 *)FUN_00507c50(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 507d10  FUN_00507d10  size=172 ===== */

undefined4 FUN_00507d10(void)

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
  puStack_c = &LAB_006f0fb0;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_005083b0(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_00507c50(local_1c,puVar2);
  FUN_005083d0(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_00507c60(local_1c,puVar2);
  FUN_005083d0(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 507e10  FUN_00507e10  size=103 ===== */

void __fastcall FUN_00507e10(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_00507990();
  p_Var1 = (_Container_proxy *)FUN_00507c50(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_00507c60(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_00507f60(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 507e80  FUN_00507e80  size=112 ===== */

undefined4 FUN_00507e80(void)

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
  puStack_c = &LAB_006f0fd8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005083a0(&stack0x00000004);
  FUN_00508330();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005083a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 507ef0  FUN_00507ef0  size=94 ===== */

void __fastcall FUN_00507ef0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1008;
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



/* ===== 507f50  FUN_00507f50  size=14 ===== */

undefined4 __fastcall FUN_00507f50(undefined4 param_1)

{
  return param_1;
}



/* ===== 507f60  FUN_00507f60  size=25 ===== */

void FUN_00507f60(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 507f80  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005089c0(param_1,this);
  return;
}



/* ===== 507fa0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00508410(param_2,param_3);
  return param_1;
}



/* ===== 507fc0  FUN_00507fc0  size=22 ===== */

undefined4 __fastcall FUN_00507fc0(undefined4 param_1)

{
  FUN_00508460();
  return param_1;
}



/* ===== 507fe0  FUN_00507fe0  size=22 ===== */

undefined4 __fastcall FUN_00507fe0(undefined4 param_1)

{
  FUN_005080b0();
  return param_1;
}



/* ===== 508000  FUN_00508000  size=98 ===== */

void __fastcall FUN_00508000(int param_1)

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
  FUN_00508140(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 508070  FUN_00508070  size=54 ===== */

undefined4 * __thiscall FUN_00508070(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00508460();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 5080b0  FUN_005080b0  size=109 ===== */

int __fastcall FUN_005080b0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_00507c60(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 508120  FUN_00508120  size=17 ===== */

undefined4 __fastcall FUN_00508120(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 508140  FUN_00508140  size=11 ===== */

int FUN_00508140(int param_1)

{
  return param_1 + 8;
}



/* ===== 508150  FUN_00508150  size=211 ===== */

undefined4 FUN_00508150(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_006f1030;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_005083b0(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_00507c50(uVar1,puVar4);
  FUN_005083d0(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_00507c60(uVar1,puVar4);
  FUN_005083d0(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_00508140(uVar1,param_3);
  FUN_005085a0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 508290  FUN_00508290  size=138 ===== */

void __thiscall FUN_00508290(int param_1,uint param_2)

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
  puStack_c = &LAB_006f1059;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00508510(uVar1);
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



/* ===== 508330  FUN_00508330  size=112 ===== */

undefined4 FUN_00508330(void)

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
  puStack_c = &LAB_006f1088;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005083a0(&stack0x00000004);
  FUN_00508530();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005089d0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5083a0  FUN_005083a0  size=16 ===== */

undefined4 __fastcall FUN_005083a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5083b0  FUN_005083b0  size=27 ===== */

void __thiscall FUN_005083b0(undefined4 param_1,undefined4 param_2)

{
  FUN_005089e0(param_2,0,param_1);
  return;
}



/* ===== 5083d0  FUN_005083d0  size=29 ===== */

void __thiscall FUN_005083d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00508a30(param_2,param_3,param_1);
  return;
}



/* ===== 5083f0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00508a70(param_1,this);
  return;
}



/* ===== 508410  FUN_00508410  size=70 ===== */

int __thiscall FUN_00508410(int param_1,undefined4 param_2,int param_3)

{
  FUN_005084d0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 508460  FUN_00508460  size=109 ===== */

int __fastcall FUN_00508460(int param_1)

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
  puVar3 = (undefined4 *)FUN_00507c50(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 5084d0  FUN_005084d0  size=22 ===== */

undefined4 __fastcall FUN_005084d0(undefined4 param_1)

{
  FUN_005084f0();
  return param_1;
}



/* ===== 5084f0  FUN_005084f0  size=22 ===== */

undefined4 __fastcall FUN_005084f0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 508510  FUN_00508510  size=22 ===== */

void __fastcall FUN_00508510(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 508530  FUN_00508530  size=112 ===== */

undefined4 FUN_00508530(void)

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
  puStack_c = &LAB_006f10b8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005083a0(&stack0x00000004);
  FUN_005085c0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00508a80();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5085a0  FUN_005085a0  size=29 ===== */

void __thiscall FUN_005085a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00508a90(param_2,param_3,param_1);
  return;
}



/* ===== 5085c0  FUN_005085c0  size=182 ===== */

undefined4 * __fastcall FUN_005085c0(undefined4 *param_1)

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
  puStack_c = &LAB_006f10f9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00508ad0(&stack0x00000004);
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



/* ===== 508680  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0050869e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 5086b0  FUN_005086b0  size=778 ===== */

void __thiscall FUN_005086b0(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined1 local_354 [8];
  undefined4 local_34c;
  undefined4 local_348;
  undefined1 local_344 [8];
  undefined4 local_33c;
  undefined4 local_338;
  undefined1 local_334 [8];
  undefined4 local_32c;
  undefined4 local_328;
  undefined1 local_324 [8];
  undefined4 local_31c;
  undefined4 local_318;
  uint local_314;
  uint local_310;
  uint local_30c;
  undefined1 local_308 [728];
  undefined1 local_30 [28];
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f113e;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (1 < *(uint *)(param_1 + 0x18)) {
    local_14 = 0x19;
    FUN_00508ae0(param_1 + 0x10);
    local_8 = 0;
    _eh_vector_constructor_iterator_(local_308,0x1c,0x1a,FUN_005076c0,FID_conflict__CAtlWinModule);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_30c = 0;
    while (cVar1 = FUN_00507800(uVar2), cVar1 == '\0') {
      FUN_005077a0(local_324);
      puVar3 = (undefined4 *)FUN_00507fc0();
      local_31c = *puVar3;
      local_318 = puVar3[1];
      puVar3 = (undefined4 *)FUN_005077a0(local_334);
      local_32c = *puVar3;
      local_328 = puVar3[1];
      puVar3 = (undefined4 *)FUN_005077a0(local_344);
      local_33c = *puVar3;
      local_338 = puVar3[1];
      FUN_00508d40(local_33c,local_338,param_1,local_32c,local_328,local_31c,local_318,1,1);
      local_310 = 0;
      while ((local_310 < local_30c && (cVar1 = FUN_00507800(), cVar1 == '\0'))) {
        FUN_00509130(local_30,param_2);
        FUN_00508b60(local_30);
        local_310 = local_310 + 1;
      }
      if (local_310 == 0x19) {
        FUN_00509130(local_30,param_2);
      }
      else {
        FUN_00508b60(local_30);
        if (local_310 == local_30c) {
          local_30c = local_30c + 1;
        }
      }
    }
    for (local_314 = 1; local_314 < local_30c; local_314 = local_314 + 1) {
      FUN_00509130(local_308 + (local_314 - 1) * 0x1c,param_2);
    }
    puVar3 = (undefined4 *)FUN_005077a0(local_354);
    local_34c = *puVar3;
    local_348 = puVar3[1];
    FUN_00508cb0(local_34c,local_348,local_308 + (local_30c - 1) * 0x1c);
    local_8 = local_8 & 0xffffff00;
    _eh_vector_destructor_iterator_(local_308,0x1c,0x1a,FID_conflict__CAtlWinModule);
    local_8 = 0xffffffff;
    FID_conflict__CAtlWinModule();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5089c0  FUN_005089c0  size=5 ===== */

void FUN_005089c0(void)

{
  return;
}



/* ===== 5089d0  FUN_005089d0  size=16 ===== */

undefined4 __fastcall FUN_005089d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5089e0  FUN_005089e0  size=77 ===== */

void FUN_005089e0(uint param_1)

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



/* ===== 508a30  FUN_00508a30  size=64 ===== */

void FUN_00508a30(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 508a70  FUN_00508a70  size=5 ===== */

void FUN_00508a70(void)

{
  return;
}



/* ===== 508a80  FUN_00508a80  size=16 ===== */

undefined4 __fastcall FUN_00508a80(undefined4 param_1)

{
  return param_1;
}



/* ===== 508a90  FUN_00508a90  size=64 ===== */

void FUN_00508a90(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 508ad0  FUN_00508ad0  size=16 ===== */

undefined4 __fastcall FUN_00508ad0(undefined4 param_1)

{
  return param_1;
}



/* ===== 508ae0  FUN_00508ae0  size=121 ===== */

int FUN_00508ae0(undefined4 param_1)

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
  puStack_c = &LAB_006f1168;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005083a0(param_1);
  FUN_00507e80();
  local_8 = 0;
  uStack_20 = 0x508b2e;
  uVar1 = FUN_00507d10();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 508b60  FUN_00508b60  size=268 ===== */

void __thiscall FUN_00508b60(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_2) {
    cVar1 = FUN_005092b0(param_1 + 0x10,param_2 + 0x10);
    if (cVar1 == '\0') {
      FUN_00508c70(param_2);
      FUN_005077a0(&local_c);
      local_14 = local_c;
      local_10 = local_8;
      FUN_00508cb0(local_c,local_8,param_2);
      puVar2 = (undefined4 *)FUN_005077d0(local_24);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      local_2c = local_c;
      local_28 = local_8;
      puVar2 = (undefined4 *)FUN_005077a0(local_3c);
      local_34 = *puVar2;
      local_30 = puVar2[1];
      FUN_00508f80(local_34,local_30,param_1,local_2c,local_28,local_1c,local_18);
    }
    else {
      FUN_00508c70(param_2);
      FUN_005092c0(param_1 + 0x14,param_2 + 0x14);
      FUN_005092f0(param_1 + 0x18,param_2 + 0x18);
    }
  }
  return;
}



/* ===== 508c70  FUN_00508c70  size=49 ===== */

void __thiscall FUN_00508c70(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00509480(param_1,param_2);
  FUN_005094b0(*param_1,*param_2);
  return;
}



/* ===== 508cb0  FUN_00508cb0  size=129 ===== */

void __thiscall FUN_00508cb0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_4) {
    cVar1 = FUN_00507800();
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_005077d0(local_14);
      local_c = *puVar2;
      local_8 = puVar2[1];
      puVar2 = (undefined4 *)FUN_005077a0(local_24);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      FUN_00508d40(param_2,param_3,param_4,local_1c,local_18,local_c,local_8,
                   *(undefined4 *)(param_4 + 0x18),0);
    }
  }
  return;
}



/* ===== 508d40  FUN_00508d40  size=391 ===== */

void __thiscall
FUN_00508d40(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_005092b0(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_00509320(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_00508ed0(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_00508290(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_00508120();
    uVar3 = FUN_00508120();
    puVar4 = (undefined4 *)FUN_00507c60(uVar3);
    puVar4 = (undefined4 *)FUN_00507c50(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00508120();
    uVar3 = FUN_00508120();
    puVar4 = (undefined4 *)FUN_00507c60(uVar3);
    puVar4 = (undefined4 *)FUN_00507c50(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00508120();
    uVar3 = FUN_00508120();
    puVar4 = (undefined4 *)FUN_00507c60(uVar3);
    puVar4 = (undefined4 *)FUN_00507c50(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00508120();
    puVar4 = (undefined4 *)FUN_00507c60(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_00508120();
    puVar4 = (undefined4 *)FUN_00507c60(uVar2);
    uVar2 = FUN_00508120();
    puVar5 = (undefined4 *)FUN_00507c60(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_00508120();
    puVar4 = (undefined4 *)FUN_00507c60(uVar2);
    uVar2 = FUN_00508120();
    puVar5 = (undefined4 *)FUN_00507c60(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_00508120();
    puVar4 = (undefined4 *)FUN_00507c60(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 508ed0  FUN_00508ed0  size=171 ===== */

undefined4
FUN_00508ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar2 = FUN_005077a0(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_00507ad0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_005077d0(local_14);
    cVar1 = FUN_00507ad0(uVar2);
    if (cVar1 != '\0') {
      FUN_00507990(uVar4);
      FUN_005077d0(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_00507b30(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_005078c0(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_00507c70(param_1,param_4,param_5);
  return param_1;
}



/* ===== 508f80  FUN_00508f80  size=401 ===== */

void __thiscall
FUN_00508f80(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_80 [28];
  undefined1 local_64 [40];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1199;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  cVar1 = FUN_00507b30(&param_7);
  if ((cVar1 == '\0') || ((param_1 == param_4 && (cVar1 = FUN_00507b30(&param_7), cVar1 == '\0'))))
  goto LAB_00509110;
  local_14 = 0;
  if (param_1 != param_4) {
    uVar2 = FUN_005077a0(local_24);
    cVar1 = FUN_00507ad0(uVar2);
    if (cVar1 != '\0') {
      uVar2 = FUN_005077d0(local_2c);
      cVar1 = FUN_00507ad0(uVar2);
      if (cVar1 != '\0') {
        local_14 = *(int *)(param_4 + 0x18);
        goto LAB_005090e6;
      }
    }
    local_1c = param_5;
    local_18 = param_6;
    while (cVar1 = FUN_00507b30(&param_7), cVar1 != '\0') {
      uVar2 = FUN_005077d0(local_34);
      cVar1 = FUN_00507ad0(uVar2);
      if (cVar1 != '\0') {
        uVar2 = FUN_005077d0(local_3c);
        cVar1 = FUN_00507ad0(uVar2);
        if (cVar1 != '\0') {
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
          basic_string<char,std::char_traits<char>,std::allocator<char>_>
                    (local_80,s_list<T>_bad_splice_007183cc);
          local_8 = 0;
          FID_conflict_bad_exception(local_80);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_64,(ThrowInfo *)&DAT_0073c774);
        }
      }
      FUN_00508460();
      local_14 = local_14 + 1;
    }
  }
LAB_005090e6:
  FUN_00508d40(param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_14,0);
LAB_00509110:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 509130  FUN_00509130  size=378 ===== */

void __thiscall FUN_00509130(int param_1,int param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != param_1) {
    FUN_005077a0(&local_24);
    FUN_005077d0(&local_1c);
    FUN_005077a0(&local_c);
    FUN_005077d0(&local_14);
    while ((cVar3 = FUN_00507b30(&local_1c), cVar3 != '\0' &&
           (cVar3 = FUN_00507b30(&local_14), cVar3 != '\0'))) {
      puVar4 = (undefined4 *)FUN_00507a30();
      puVar4 = (undefined4 *)FUN_00507a30(*puVar4);
      cVar3 = (*param_3)(*puVar4);
      uVar2 = local_8;
      uVar1 = local_c;
      if (cVar3 == '\0') {
        FUN_00507fc0();
      }
      else {
        puVar4 = (undefined4 *)FUN_00507fc0();
        FUN_00508d40(local_24,local_20,param_2,local_c,local_8,*puVar4,puVar4[1],1,0);
        local_c = uVar1;
        local_8 = uVar2;
      }
    }
    cVar3 = FUN_00507b30(&local_14);
    if (cVar3 != '\0') {
      FUN_00508d40(local_1c,local_18,param_2,local_c,local_8,local_14,local_10,
                   *(undefined4 *)(param_2 + 0x18),0);
    }
  }
  return;
}



/* ===== 5092b0  FUN_005092b0  size=7 ===== */

undefined1 FUN_005092b0(void)

{
  return 1;
}



/* ===== 5092c0  FUN_005092c0  size=42 ===== */

void FUN_005092c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 5092f0  FUN_005092f0  size=42 ===== */

void FUN_005092f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 509320  FUN_00509320  size=68 ===== */

void __thiscall
FUN_00509320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_00509370(&local_5,&param_4,param_1);
  FUN_00509380(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 509370  FUN_00509370  size=11 ===== */

undefined4 FUN_00509370(undefined4 param_1)

{
  return param_1;
}



/* ===== 509380  FUN_00509380  size=151 ===== */

void FUN_00509380(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f11c0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_00507b30(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_00508000();
    FUN_00507c90(param_1,param_2,uVar2);
    FUN_00508460();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 509480  FUN_00509480  size=42 ===== */

void FUN_00509480(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 5094b0  FUN_005094b0  size=42 ===== */

void FUN_005094b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 5094e0  FUN_005094e0  size=243 ===== */

undefined4 * __thiscall
FUN_005094e0(undefined4 *param_1,undefined4 param_2,char *param_3,wchar_t *param_4,char param_5,
            undefined2 param_6,undefined1 param_7,undefined1 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f11e8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00718474;
  FUN_00509ab0((int)param_5);
  strcpy((char *)(param_1 + 0x1b),param_3);
  wcscpy((wchar_t *)(param_1 + 0x3b),param_4);
  memset(param_1 + 0x5b,0,0x202);
  param_1[0x1a] = param_2;
  *(undefined2 *)(param_1 + 0xdd) = param_6;
  *(undefined1 *)((int)param_1 + 0x376) = param_7;
  *(undefined1 *)((int)param_1 + 0x377) = param_8;
  param_1[0xde] = param_10;
  param_1[0xdf] = param_9;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5095e0  FUN_005095e0  size=13 ===== */

void FUN_005095e0(void)

{
  return;
}



/* ===== 5095f0  FUN_005095f0  size=13 ===== */

void FUN_005095f0(void)

{
  return;
}



/* ===== 509600  FUN_00509600  size=44 ===== */

void * __thiscall FUN_00509600(void *param_1,uint param_2)

{
  FUN_00509630();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 509630  FUN_00509630  size=84 ===== */

void __fastcall FUN_00509630(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1218;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00718474;
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 509690  FUN_00509690  size=622 ===== */

void __thiscall FUN_00509690(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x37c) == 1) {
    iVar3 = param_1 + 0x6c;
    uVar1 = FUN_004021a0(0x360e);
    sprintf(local_10c,&DAT_007183e0,uVar1,iVar3);
  }
  else {
    iVar3 = param_1 + 0x6c;
    uVar1 = FUN_004021a0(0x154a);
    sprintf(local_10c,&DAT_007183e8,uVar1,iVar3);
  }
  FUN_0046b980(DAT_007a83f0,local_10c,param_2,param_3 + 3,*(undefined4 *)(param_1 + 0x370),1);
  uVar5 = 1;
  uVar1 = *(undefined4 *)(param_1 + 0x370);
  iVar4 = param_3 + 0x10;
  iVar3 = param_2;
  uVar2 = FUN_004021a0(0x154b);
  FUN_0046b980(DAT_007a83f0,uVar2,iVar3,iVar4,uVar1,uVar5);
  sprintf(local_10c,s__02d__d__d_007183f0,(uint)*(ushort *)(param_1 + 0x374),
          (uint)*(byte *)(param_1 + 0x376),(uint)*(byte *)(param_1 + 0x377));
  FUN_0046b980(DAT_007a83f0,local_10c,param_2 + 0x6c,param_3 + 3,*(undefined4 *)(param_1 + 0x370),1)
  ;
  if (*(char *)(param_1 + 8) != '\0') {
    iVar3 = param_3 + 0x10;
    iVar4 = param_2 + -0xc;
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(0x291);
    FUN_0041c370(uVar1,iVar4,iVar3);
  }
  if (*(char *)(param_1 + 0x36e) == '\0') {
    iVar3 = param_3 + 0x10;
    iVar4 = param_2 + 0x82;
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(0x14c6);
    FUN_0041c370(uVar1,iVar4,iVar3);
  }
  if (*(int *)(param_1 + 0x37c) != -1) {
    if (*(int *)(param_1 + 0x37c) == 0) {
      param_3 = param_3 + 3;
      param_2 = param_2 + -0x14;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x13fe);
      FUN_0041c370(uVar1,param_2,param_3);
    }
    else if (*(int *)(param_1 + 0x37c) == 1) {
      param_3 = param_3 + 3;
      param_2 = param_2 + -0x14;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x13ff);
      FUN_0041c370(uVar1,param_2,param_3);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 509900  FUN_00509900  size=422 ===== */

void __thiscall FUN_00509900(int param_1,char *param_2)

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
  if (*(int *)(param_1 + 0xc) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  local_c = strlen(param_2);
  local_5 = '\x01';
  for (local_10 = 0; local_10 < (int)local_c; local_10 = local_10 + 1) {
    if ((param_2[local_10] == '(') && (iVar1 = local_10, param_2[local_c - 1] == ')'))
    goto LAB_00509996;
  }
  goto LAB_00509a7d;
  while (('/' < param_2[local_14] && (iVar1 = local_14, param_2[local_14] < ':'))) {
LAB_00509996:
    local_14 = iVar1 + 1;
    if ((int)(local_c - 2) <= local_14) goto LAB_005099c5;
  }
  local_5 = '\0';
LAB_005099c5:
  if (local_5 != '\0') {
    local_10 = local_10 + 1;
    for (local_30 = 0; (int)local_30 < (int)((local_c - local_10) + -1); local_30 = local_30 + 1) {
      local_2c[local_30] = param_2[local_10 + local_30];
    }
    local_2c[local_30] = '\0';
    FUN_004b9b70(local_2c);
    for (local_30 = 0; sVar2 = strlen(local_2c), local_30 < sVar2; local_30 = local_30 + 1) {
      param_2[local_10 + local_30] = local_2c[local_30];
    }
    param_2[local_10 + local_30] = ')';
    param_2[local_10 + local_30 + 1] = '\0';
  }
LAB_00509a7d:
  uVar3 = FUN_004a6e10(param_2,param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  FUN_006ccf30();
  return;
}



/* ===== 509ab0  FUN_00509ab0  size=73 ===== */

void __thiscall FUN_00509ab0(int param_1,undefined1 param_2)

{
  undefined4 local_c;
  
  *(undefined1 *)(param_1 + 0x36e) = param_2;
  if (*(char *)(param_1 + 0x36e) == '\0') {
    local_c = DAT_00762a84;
  }
  else {
    local_c = DAT_00762a7c;
  }
  *(undefined4 *)(param_1 + 0x370) = local_c;
  return;
}



/* ===== 509b00  FUN_00509b00  size=187 ===== */

undefined4 * __thiscall
FUN_00509b00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1248;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0x25,0x25,0);
  *param_1 = &PTR_FUN_0071849c;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 509bc0  FUN_00509bc0  size=44 ===== */

void * __thiscall FUN_00509bc0(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 509bf0  FID_conflict:~ctype<char>  size=92 ===== */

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
  
  puStack_c = &LAB_006f1278;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071849c;
  local_8 = 0;
  FUN_004be4c0(uVar1);
  local_8 = 0xffffffff;
  FUN_004be3a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 509c50  FUN_00509c50  size=183 ===== */

void __thiscall
FUN_00509c50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,undefined2 param_6,undefined1 param_7,undefined1 param_8,undefined4 param_9,
            undefined4 param_10)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f12ab;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(int *)(param_1 + 0x2c) < 0x100) {
    pvVar1 = operator_new(0x380);
    local_8 = 0;
    if (pvVar1 == (void *)0x0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_005094e0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                              param_10);
    }
    local_8 = 0xffffffff;
    FUN_004be540(local_20);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 509d10  FUN_00509d10  size=22 ===== */

void __fastcall FUN_00509d10(undefined4 param_1)

{
  FUN_0050bf80(param_1);
  return;
}



/* ===== 509d30  FUN_00509d30  size=185 ===== */

void __fastcall FUN_00509d30(int param_1)

{
  undefined4 uVar1;
  undefined1 local_28 [16];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_0040cf40();
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
    uVar1 = FUN_00414220(DAT_008bf908 + 0x3c,DAT_008bf90c + 0x4e);
    FUN_0040cf50(local_28,uVar1);
    for (local_18 = *(int *)(param_1 + 0x28);
        (local_18 < *(int *)(param_1 + 0x2c) && (local_18 < *(int *)(param_1 + 0x28) + 8));
        local_18 = local_18 + 1) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_18 * 4) + 4))(local_c,local_8);
      local_8 = local_8 + 0x1c;
    }
  }
  return;
}



/* ===== 509df0  FUN_00509df0  size=144 ===== */

void __fastcall FUN_00509df0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_004c36c0(param_1);
  FUN_004c36c0();
  uVar2 = 0;
  uVar3 = 0;
  uVar1 = FUN_00426220(param_1,0,0);
  FUN_00587f20(uVar2,uVar3,0,uVar1);
  FUN_00588530(0,0);
  return;
}



/* ===== 509e80  FUN_00509e80  size=150 ===== */

void __fastcall FUN_00509e80(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  
  FUN_004c36c0(param_1);
  FUN_004c36c0();
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    uVar1 = FUN_00426220();
    FUN_00587f20(0,0,0,uVar1);
    FUN_00588530(0,0);
  }
  return;
}



/* ===== 509f20  FUN_00509f20  size=1455 ===== */

void __thiscall FUN_00509f20(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_10;
  int local_c;
  
  local_c = 0;
  for (local_10 = param_2; (local_10 < *(int *)(param_1 + 0x2c) && (local_10 < param_2 + 8));
      local_10 = local_10 + 1) {
    if ((local_10 < 8) || (local_10 != param_2)) {
      if (param_2 == *(int *)(param_1 + 0x2c) + -1) {
        local_c = 0;
      }
    }
    else {
      local_c = 0;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 0x36e) == '\0') {
      local_20 = DAT_00762a80;
    }
    else {
      local_20 = DAT_00762a7c;
    }
    (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 100))(local_20);
    if (DAT_008c4bc8 == '\n') {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 0x378);
      if (iVar1 == 1) {
        uVar2 = FUN_004021a0(0xb59);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 2) {
        uVar2 = FUN_004021a0(0xb5a);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 3) {
        uVar2 = FUN_004021a0(0xb5b);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 4) {
        uVar2 = FUN_004021a0(0xb5c);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 5) {
        uVar2 = FUN_004021a0(0xb5d);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 6) {
        uVar2 = FUN_004021a0(0xb5e);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 7) {
        uVar2 = FUN_004021a0(0xb5f);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 8) {
        uVar2 = FUN_004021a0(0xb60);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 9) {
        uVar2 = FUN_004021a0(0xb61);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 10) {
        uVar2 = FUN_004021a0(0xb62);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 0xb) {
        uVar2 = FUN_004021a0(0xb63);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 0xc) {
        uVar2 = FUN_004021a0(0xb64);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 0xd) {
        uVar2 = FUN_004021a0(0xb65);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 0xe) {
        uVar2 = FUN_004021a0(0xb66);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 0xf) {
        uVar2 = FUN_004021a0(0xb67);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 0x10) {
        uVar2 = FUN_004021a0(0xb5e);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
    }
    else if (DAT_008c4bc8 == '\f') {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 0x378);
      if (iVar1 == 1) {
        uVar2 = FUN_004021a0(0xd33);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 2) {
        uVar2 = FUN_004021a0(0xd34);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
      else if (iVar1 == 3) {
        uVar2 = FUN_004021a0(0xd38);
        (**(code **)(**(int **)(DAT_008c4bc0 + 0x30 + local_c * 4) + 0x60))(uVar2);
      }
    }
    else {
      FUN_005895f0(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 0xec);
    }
    local_c = local_c + 1;
  }
  return;
}



/* ===== 50a4d0  FUN_0050a4d0  size=80 ===== */

int __thiscall FUN_0050a4d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_3 + -0x4c) / 0x1c;
  if ((iVar1 < 9) && (0x4b < param_3)) {
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar1 = *(int *)(param_1 + 0x28) + iVar1;
    }
    else {
      iVar1 = -1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ===== 50a520  FUN_0050a520  size=42 ===== */

void FUN_0050a520(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0050a4d0(param_2,param_3);
  FUN_0050a550(param_1,uVar1);
  return;
}



/* ===== 50a550  FUN_0050a550  size=149 ===== */

void __thiscall FUN_0050a550(int param_1,int param_2,int param_3)

{
  if ((param_3 < 0) || (*(int *)(param_1 + 0x2c) <= param_3)) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  else if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + param_3 * 4) + 8) == '\0') {
    if (param_2 == 0) {
      FUN_004bf150();
    }
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + param_3 * 4) + 8) = 1;
    if (*(int *)(param_1 + 0x50) != 0) {
      (**(code **)(param_1 + 0x50))(*(undefined4 *)(*(int *)(param_1 + 0x58) + param_3 * 4));
    }
  }
  else if (param_2 != 0) {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + param_3 * 4) + 8) = 0;
  }
  return;
}



/* ===== 50a5f0  FUN_0050a5f0  size=539 ===== */

undefined4 __thiscall
FUN_0050a5f0(int *param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_c [8];
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          if (param_5 < param_1[2]) {
            param_1[0x12] = 1;
          }
          else if (param_1[4] < param_5) {
            param_1[0x12] = 2;
          }
          else {
            param_1[0x12] = 0;
          }
          if ((*(char *)((int)param_1 + 0x45) == '\0') && (param_1[0x12] != 0)) {
            FUN_0057e4c0(700,FUN_004be1b0,param_1);
            *(undefined1 *)((int)param_1 + 0x45) = 1;
          }
        }
        else {
          FUN_004ea7a0(param_4,param_5,param_3);
        }
      }
      else if (param_2 == 0x202) {
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    param_1[0x12] = 0;
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x202) {
        FUN_004bf150();
        FUN_0050a520(0,param_4,param_5);
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
    }
    else if (param_2 == 0x200) {
      if ((param_3 & 1) == 0) {
        FUN_004f3770(3);
      }
    }
    else if (param_2 == 0x201) {
      FUN_0050a520(param_3 & 4,param_4,param_5);
      FUN_0040cf50(local_c,&param_4);
      *(undefined1 *)(param_1 + 0x11) = 0;
      if ((param_3 & 4) == 0) {
        DAT_007a22dc = param_1;
      }
    }
    else if (param_2 == 0x203) {
      (**(code **)(*param_1 + 0x5c))();
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 50a820  FUN_0050a820  size=73 ===== */

uint __fastcall FUN_0050a820(int param_1)

{
  int iVar1;
  uint in_EAX;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(char *)(iVar1 + 0x36e) == '\0') break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



/* ===== 50a870  FUN_0050a870  size=4220 ===== */

undefined4 * __thiscall FUN_0050a870(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  code *pcVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 local_1bc [16];
  void *local_1ac;
  undefined4 local_1a8;
  void *local_19c;
  undefined4 local_198;
  void *local_18c;
  undefined4 local_188;
  void *local_17c;
  undefined4 local_178;
  void *local_16c;
  undefined4 local_168;
  void *local_15c;
  undefined4 local_158;
  void *local_14c;
  undefined4 local_148;
  void *local_13c;
  undefined4 local_138;
  void *local_12c;
  undefined4 local_128;
  void *local_11c;
  undefined4 local_118;
  void *local_10c;
  undefined4 local_108;
  void *local_fc;
  undefined4 local_f8;
  void *local_ec;
  undefined4 local_e8;
  void *local_dc;
  undefined4 local_d8;
  void *local_cc;
  undefined4 local_c8;
  void *local_b4;
  undefined4 local_b0;
  void *local_a4;
  undefined4 local_a0;
  void *local_9c;
  undefined4 local_98;
  void *local_84;
  undefined4 local_80;
  void *local_6c;
  undefined4 local_68;
  void *local_54;
  undefined4 local_50;
  void *local_3c;
  undefined4 local_38;
  void *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f140e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_00718504;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = param_3;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  param_1[0x15] = 0;
  local_24 = operator_new(0x70);
  local_8._0_1_ = 1;
  if (local_24 == (void *)0x0) {
    local_1c4 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_004141e0(0x25,0x46,0xdd,0x12f);
    local_1c4 = FUN_00509b00(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  }
  local_20 = local_1c4;
  local_8._0_1_ = 0;
  param_1[7] = local_1c4;
  local_3c = operator_new(0x70);
  local_8._0_1_ = 2;
  if (local_3c == (void *)0x0) {
    local_1c8 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_004141e0(0x25,0x46,0xdd,0x12f);
    local_1c8 = FUN_00509b00(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  }
  local_38 = local_1c8;
  local_8._0_1_ = 0;
  param_1[8] = local_1c8;
  local_54 = operator_new(0x70);
  local_8._0_1_ = 3;
  if (local_54 == (void *)0x0) {
    local_1cc = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_004141e0(0x25,0x46,0xdd,0x12f);
    local_1cc = FUN_00509b00(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  }
  local_50 = local_1cc;
  local_8._0_1_ = 0;
  param_1[9] = local_1cc;
  local_6c = operator_new(0x70);
  local_8._0_1_ = 4;
  if (local_6c == (void *)0x0) {
    local_1d0 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_004141e0(0x25,0x46,0xdd,0x12f);
    local_1d0 = FUN_00509b00(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  }
  local_68 = local_1d0;
  local_8._0_1_ = 0;
  param_1[10] = local_1d0;
  local_84 = operator_new(0x70);
  local_8._0_1_ = 5;
  if (local_84 == (void *)0x0) {
    local_1d4 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_004141e0(0x25,0x46,0xdd,0x12f);
    local_1d4 = FUN_00509b00(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  }
  local_80 = local_1d4;
  local_8._0_1_ = 0;
  param_1[0xb] = local_1d4;
  DAT_008c4bc8 = 0;
  local_9c = operator_new(0x1c);
  local_8._0_1_ = 6;
  if (local_9c == (void *)0x0) {
    local_1d8 = 0;
  }
  else {
    local_1d8 = FUN_00443980(0x19,0x2a,0xffffffff);
  }
  local_98 = local_1d8;
  local_8._0_1_ = 0;
  param_1[4] = local_1d8;
  local_a4 = operator_new(0x4c);
  local_8._0_1_ = 7;
  if (local_a4 == (void *)0x0) {
    local_1dc = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 0;
    pcVar5 = FUN_0050ca10;
    puVar1 = (undefined4 *)FUN_00414220(0xe6,5);
    local_1dc = FUN_004fe430(0x62f,*puVar1,puVar1[1],pcVar5,uVar7,uVar9,uVar11,uVar3);
  }
  local_a0 = local_1dc;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_1dc);
  local_b4 = operator_new(0x88);
  local_8._0_1_ = 8;
  if (local_b4 == (void *)0x0) {
    local_1e0 = 0;
  }
  else {
    uVar3 = param_1[4];
    FUN_0041c3b0(0x609);
    uVar7 = FUN_004249a0(uVar3);
    FUN_0041c3b0(0x609);
    uVar9 = FUN_00424970(uVar7);
    uVar8 = 3;
    uVar11 = 0;
    pcVar5 = FUN_0050ca30;
    puVar1 = (undefined4 *)FUN_004141e0(0,0,0xfc,0x19);
    local_1e0 = FUN_004fda70(*puVar1,puVar1[1],puVar1[2],puVar1[3],pcVar5,uVar11,uVar8,uVar9,uVar7,
                             uVar3);
  }
  local_b0 = local_1e0;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_1e0);
  local_cc = operator_new(0x60);
  local_8._0_1_ = 9;
  if (local_cc == (void *)0x0) {
    local_1e4 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar10 = 0x4ff;
    uVar8 = 0;
    uVar11 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0050cfa0;
    uVar7 = DAT_00762a98;
    puVar1 = (undefined4 *)FUN_00414220(0x37,0x1f);
    local_1e4 = FUN_004ffa20(0x61c,0x61e,*puVar1,puVar1[1],pcVar5,uVar9,uVar11,uVar8,uVar10,uVar7,
                             uVar3);
  }
  local_c8 = local_1e4;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_1e4);
  local_dc = operator_new(0x60);
  local_8._0_1_ = 10;
  if (local_dc == (void *)0x0) {
    local_1e8 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar10 = 0x500;
    uVar8 = 0;
    uVar11 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0050d050;
    uVar7 = DAT_00762a98;
    puVar1 = (undefined4 *)FUN_00414220(0x76,0x1f);
    local_1e8 = FUN_004ffa20(0x623,0x625,*puVar1,puVar1[1],pcVar5,uVar9,uVar11,uVar8,uVar10,uVar7,
                             uVar3);
  }
  local_d8 = local_1e8;
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_1e8);
  local_ec = operator_new(0x60);
  local_8._0_1_ = 0xb;
  if (local_ec == (void *)0x0) {
    local_1ec = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar10 = 0x501;
    uVar8 = 0;
    uVar11 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0050d0e0;
    uVar7 = DAT_00762a98;
    puVar1 = (undefined4 *)FUN_00414220(0xae,0x1f);
    local_1ec = FUN_004ffa20(0x619,0x61b,*puVar1,puVar1[1],pcVar5,uVar9,uVar11,uVar8,uVar10,uVar7,
                             uVar3);
  }
  local_e8 = local_1ec;
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_1ec);
  local_fc = operator_new(0x60);
  local_8._0_1_ = 0xc;
  if (local_fc == (void *)0x0) {
    local_1f0 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar10 = 0x502;
    uVar8 = 0;
    uVar11 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0050d1a0;
    uVar7 = DAT_00762a98;
    puVar1 = (undefined4 *)FUN_00414220(0x18,0x154);
    local_1f0 = FUN_004ffa20(0x60d,0x60f,*puVar1,puVar1[1],pcVar5,uVar9,uVar11,uVar8,uVar10,uVar7,
                             uVar3);
  }
  local_f8 = local_1f0;
  local_8._0_1_ = 0;
  FUN_00443b00(5,local_1f0);
  local_10c = operator_new(0x60);
  local_8._0_1_ = 0xd;
  if (local_10c == (void *)0x0) {
    local_1f4 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar10 = 0x503;
    uVar8 = 0;
    uVar11 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0050d280;
    uVar7 = DAT_00762a98;
    puVar1 = (undefined4 *)FUN_00414220(0x35,0x154);
    local_1f4 = FUN_004ffa20(0x610,0x612,*puVar1,puVar1[1],pcVar5,uVar9,uVar11,uVar8,uVar10,uVar7,
                             uVar3);
  }
  local_108 = local_1f4;
  local_8._0_1_ = 0;
  FUN_00443b00(6,local_1f4);
  local_11c = operator_new(0x60);
  local_8._0_1_ = 0xe;
  if (local_11c == (void *)0x0) {
    local_1f8 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar10 = 0xb46;
    uVar8 = 0;
    uVar11 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0050d350;
    uVar7 = DAT_00762a98;
    puVar1 = (undefined4 *)FUN_00414220(0x51,0x154);
    local_1f8 = FUN_004ffa20(0x1218,0x121a,*puVar1,puVar1[1],pcVar5,uVar9,uVar11,uVar8,uVar10,uVar7,
                             uVar3);
  }
  local_118 = local_1f8;
  local_8._0_1_ = 0;
  FUN_00443b00(7,local_1f8);
  local_12c = operator_new(0x54);
  local_8._0_1_ = 0xf;
  if (local_12c == (void *)0x0) {
    local_1fc = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 0;
    pcVar5 = FUN_0050d900;
    puVar1 = (undefined4 *)FUN_00414220(0xe8,0x67);
    local_1fc = FUN_004fea20(0x604,0x604,*puVar1,puVar1[1],pcVar5,uVar7,uVar9,uVar11,uVar3);
  }
  local_128 = local_1fc;
  local_8._0_1_ = 0;
  FUN_00443b00(8,local_1fc);
  local_13c = operator_new(0x54);
  local_8._0_1_ = 0x10;
  if (local_13c == (void *)0x0) {
    local_200 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 0;
    pcVar5 = FUN_0050d920;
    puVar1 = (undefined4 *)FUN_00414220(0xe8,0xda);
    local_200 = FUN_004fea20(0x606,0x606,*puVar1,puVar1[1],pcVar5,uVar7,uVar9,uVar11,uVar3);
  }
  local_138 = local_200;
  local_8._0_1_ = 0;
  FUN_00443b00(9,local_200);
  local_14c = operator_new(0x54);
  local_8._0_1_ = 0x11;
  if (local_14c == (void *)0x0) {
    local_204 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 0;
    pcVar5 = FUN_0050b8f0;
    puVar1 = (undefined4 *)FUN_00414220(0xea,0x97);
    local_204 = FUN_004fea20(0x608,0x608,*puVar1,puVar1[1],pcVar5,uVar7,uVar9,uVar11,uVar3);
  }
  local_148 = local_204;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(10,local_204);
  iVar2 = FUN_00443b20(10);
  *(undefined4 *)(iVar2 + 0x50) = 0x608;
  for (local_1c = 0; local_1c < 8; local_1c = local_1c + 1) {
    uVar3 = FUN_00589980(100,local_1c * 0x1c + 0x5e,0x5b,0x10,DAT_0076ba30,0x12);
    param_1[local_1c + 0xc] = uVar3;
    (**(code **)(*(int *)param_1[local_1c + 0xc] + 100))(DAT_00762a80);
    FUN_00443b00(local_1c + 0xb,param_1[local_1c + 0xc]);
  }
  local_15c = operator_new(0x58);
  local_8._0_1_ = 0x12;
  if (local_15c == (void *)0x0) {
    local_208 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 0;
    pcVar5 = FUN_0050d4d0;
    puVar1 = (undefined4 *)FUN_00414220(0x30,0x3c);
    local_208 = FUN_004ff3b0(0x121b,0x121b,*puVar1,puVar1[1],pcVar5,uVar7,uVar9,uVar11,uVar3);
  }
  local_158 = local_208;
  local_8._0_1_ = 0;
  FUN_00443b00(0x13,local_208);
  local_16c = operator_new(0x54);
  local_8._0_1_ = 0x13;
  if (local_16c == (void *)0x0) {
    local_20c = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 0;
    pcVar5 = FUN_0050d6c0;
    puVar1 = (undefined4 *)FUN_00414220(0x60,0x134);
    local_20c = FUN_004fea20(0x616,0x618,*puVar1,puVar1[1],pcVar5,uVar7,uVar9,uVar11,uVar3);
  }
  local_168 = local_20c;
  local_8._0_1_ = 0;
  FUN_00443b00(0x14,local_20c);
  local_17c = operator_new(0x54);
  local_8._0_1_ = 0x14;
  if (local_17c == (void *)0x0) {
    local_210 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 0;
    pcVar5 = FUN_0050d590;
    puVar1 = (undefined4 *)FUN_00414220(0xae,0x134);
    local_210 = FUN_004fea20(0x137b,0x137d,*puVar1,puVar1[1],pcVar5,uVar7,uVar9,uVar11,uVar3);
  }
  local_178 = local_210;
  local_8._0_1_ = 0;
  FUN_00443b00(0x15,local_210);
  local_18c = operator_new(0x60);
  local_8._0_1_ = 0x15;
  if (local_18c == (void *)0x0) {
    local_214 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar10 = 0xbf0;
    uVar8 = 0;
    uVar11 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0050d680;
    uVar7 = DAT_00762a98;
    puVar1 = (undefined4 *)FUN_00414220(0xbb,0x154);
    local_214 = FUN_004ffa20(0x1378,0x137a,*puVar1,puVar1[1],pcVar5,uVar9,uVar11,uVar8,uVar10,uVar7,
                             uVar3);
  }
  local_188 = local_214;
  local_8._0_1_ = 0;
  FUN_00443b00(0x16,local_214);
  local_19c = operator_new(0x58);
  local_8._0_1_ = 0x16;
  if (local_19c == (void *)0x0) {
    local_218 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 1;
    pcVar5 = FUN_0050d4d0;
    puVar1 = (undefined4 *)FUN_00414220(0x30,0x3c);
    local_218 = FUN_004ff3b0(0x1400,0x1400,*puVar1,puVar1[1],pcVar5,uVar7,uVar9,uVar11,uVar3);
  }
  local_198 = local_218;
  local_8._0_1_ = 0;
  FUN_00443b00(0x17,local_218);
  local_1ac = operator_new(0x60);
  local_8._0_1_ = 0x17;
  if (local_1ac == (void *)0x0) {
    local_21c = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar10 = 0xd3a;
    uVar8 = 0;
    uVar11 = 3;
    uVar9 = 0;
    pcVar5 = FUN_0050d410;
    uVar7 = DAT_00762a98;
    puVar1 = (undefined4 *)FUN_00414220(0x52,0x154);
    local_21c = FUN_004ffa20(0x1658,0x165a,*puVar1,puVar1[1],pcVar5,uVar9,uVar11,uVar8,uVar10,uVar7,
                             uVar3);
  }
  local_1a8 = local_21c;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(0x18,local_21c);
  piVar4 = (int *)FUN_00443b20(7);
  (**(code **)(*piVar4 + 0x58))(0);
  iVar2 = FUN_00443b20(7);
  *(undefined1 *)(iVar2 + 0x14) = 0;
  piVar4 = (int *)FUN_00443b20(0x13);
  (**(code **)(*piVar4 + 0x58))(0);
  iVar2 = FUN_00443b20(0x13);
  *(undefined1 *)(iVar2 + 0x14) = 0;
  piVar4 = (int *)FUN_00443b20(0x18);
  (**(code **)(*piVar4 + 0x58))(0);
  iVar2 = FUN_00443b20(0x18);
  *(undefined1 *)(iVar2 + 0x14) = 0;
  FUN_00414220(0,0);
  *(int *)(param_1[4] + 0x14) = *(int *)(param_1[4] + 0x14) + local_18;
  *(int *)(param_1[4] + 0x18) = *(int *)(param_1[4] + 0x18) + local_14;
  *(int *)(param_1[2] + 4) = *(int *)(param_1[2] + 4) + local_18;
  *(int *)(param_1[2] + 0xc) = *(int *)(param_1[2] + 0xc) + local_18;
  *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + local_14;
  *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + local_14;
  piVar4 = &local_18;
  puVar6 = local_1bc;
  FUN_00443b20(1);
  FUN_0040cf50(puVar6,piVar4);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 50b8f0  FUN_0050b8f0  size=5 ===== */

void FUN_0050b8f0(void)

{
  return;
}



/* ===== 50b900  FUN_0050b900  size=44 ===== */

void * __thiscall FUN_0050b900(void *param_1,uint param_2)

{
  FUN_0050b930();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 50b930  FUN_0050b930  size=497 ===== */

void __fastcall FUN_0050b930(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1438;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00718504;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[2] = param_1[6];
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  if (param_1[7] != 0) {
    if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[7])(1,uVar1);
    }
    param_1[7] = 0;
  }
  if (param_1[8] != 0) {
    if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[8])(1);
    }
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[9])(1);
    }
    param_1[9] = 0;
  }
  if (param_1[10] != 0) {
    if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[10])(1);
    }
    param_1[10] = 0;
  }
  if (param_1[0xb] != 0) {
    if ((undefined4 *)param_1[0xb] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0xb])(1);
    }
    param_1[0xb] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 50bb30  FUN_0050bb30  size=76 ===== */

void __fastcall FUN_0050bb30(undefined4 param_1)

{
  FUN_004bf150(param_1);
  FUN_004440e0();
  FUN_00443fc0();
  if ((DAT_008c4bc8 == '\b') || (DAT_008c4bc8 == '\x03')) {
    FUN_004c2c30();
  }
  return;
}



/* ===== 50bb80  FUN_0050bb80  size=328 ===== */

undefined4 __thiscall
FUN_0050bb80(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0041c3b0(0x609);
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  FUN_0041c3b0(0x609);
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               iVar3 + *(int *)(*(int *)(param_1 + 0x10) + 0x14),iVar2);
  if ((param_2 == 0x201) || (param_2 == 0x204)) {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      FUN_005a9680(param_1);
    }
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
      if (cVar1 == '\0') {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          DAT_007aadb4 = 0;
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    FUN_005a9c50(param_1);
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 50bcd0  FUN_0050bcd0  size=298 ===== */

void __fastcall FUN_0050bcd0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  FUN_00443b20(8);
  FUN_00443420();
  FUN_00443b20(9);
  FUN_00443420();
  FUN_00443b20(10);
  FUN_00443420();
  FUN_00443b20(0xb);
  FUN_00443420();
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(7);
  FUN_00443420();
  for (local_8 = 0; local_8 < *(int *)(*(int *)(param_1 + 0x10) + 4); local_8 = local_8 + 1) {
    (**(code **)(**(int **)(**(int **)(param_1 + 0x10) + local_8 * 4) + 0x14))();
  }
  piVar1 = (int *)FUN_00443b20(7);
  (**(code **)(*piVar1 + 0x58))(0);
  FUN_00443f90();
  FUN_00444090();
  FUN_0050cfa0(0);
  *(undefined1 *)(param_1 + 0x51) = 0;
  uVar2 = FUN_0050be00(0);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return;
}



/* ===== 50be00  FUN_0050be00  size=18 ===== */

void FUN_0050be00(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 50be20  FUN_0050be20  size=101 ===== */

void __fastcall FUN_0050be20(int param_1)

{
  if (0 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + -8;
    if (*(int *)(*(int *)(param_1 + 8) + 0x28) < 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
    }
    FUN_00509e80();
    FUN_00509f20(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
  }
  return;
}



/* ===== 50be90  FUN_0050be90  size=131 ===== */

void __fastcall FUN_0050be90(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) < *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 8;
    if (*(int *)(*(int *)(param_1 + 8) + 0x2c) + -1 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
      *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1;
    }
    FUN_00509e80();
    FUN_00509f20(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
  }
  return;
}



/* ===== 50bf20  FUN_0050bf20  size=43 ===== */

void __fastcall FUN_0050bf20(int param_1)

{
  FUN_00509e80();
  FUN_00509f20(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
  return;
}



/* ===== 50bf50  FUN_0050bf50  size=43 ===== */

void __fastcall FUN_0050bf50(int param_1)

{
  FUN_00509e80();
  FUN_00509f20(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
  return;
}



/* ===== 50bf80  FUN_0050bf80  size=2558 ===== */

void __fastcall FUN_0050bf80(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint local_380;
  wchar_t local_37c [100];
  undefined1 local_2b4 [104];
  char local_24c [260];
  size_t local_148;
  wchar_t local_144 [20];
  undefined1 local_11c [256];
  uint local_1c;
  int local_18;
  int local_14;
  char local_d;
  int local_c;
  undefined1 local_5;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_d = '\0';
  local_c = 0;
  for (local_14 = 0; local_14 < *(int *)(*(int *)(param_1 + 8) + 0x2c); local_14 = local_14 + 1) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + local_14 * 4) + 8) != '\0') {
      local_18 = *(int *)(param_1 + 8);
      local_c = *(int *)(*(int *)(local_18 + 0x58) + local_14 * 4);
      *(int *)(param_1 + 0x14) = local_14;
      local_d = '\x01';
      break;
    }
  }
  if (local_d != '\0') {
    local_5 = 0x10;
    switch(DAT_008c4bc8) {
    case '\0':
      local_5 = 0x10;
      DAT_008c4bc8 = '\x01';
      break;
    case '\x03':
      local_5 = 0x11;
      DAT_008c4bc8 = '\x04';
      break;
    case '\x06':
      local_5 = 0x13;
      DAT_008c4bc8 = '\a';
      break;
    case '\b':
      local_5 = 0x12;
      DAT_008c4bc8 = '\t';
      break;
    case '\n':
      local_5 = 0x14;
      DAT_008c4bc8 = '\v';
      break;
    case '\f':
      local_5 = 0x16;
      DAT_008c4bc8 = '\r';
    }
    if (*(short *)(local_c + 0x16c) == 0) {
      FUN_00566ee0(&DAT_007183fc,0x16,local_5,*(undefined4 *)(local_c + 0x68));
      FUN_00509ab0(1);
    }
    else {
      FUN_005a9c50(DAT_008c4bc0);
      cVar1 = FUN_005a9600(DAT_007aa9e0);
      if (cVar1 == '\0') {
        FUN_005a9c50(DAT_007aa9e0);
      }
      *(undefined4 *)(DAT_007aa9e0 + 0x28) = *(undefined4 *)(local_c + 4);
      if (*(int *)(local_c + 0x37c) == 1) {
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x18) + 0x60))(local_c + 0x6c);
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x14) + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x60));
      }
      else {
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x18) + 0x60))(*(undefined4 *)(DAT_009dfec8 + 0x60));
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x14) + 0x60))(local_c + 0x6c);
      }
      if (DAT_008c4bc8 == '\v') {
        local_148 = 0;
        for (local_380 = 0; local_380 < 0x202; local_380 = local_380 + 1) {
          if (*(short *)(local_c + 0x16c + local_380 * 2) == 0x2f) {
            local_148 = local_380;
            break;
          }
        }
        wcsncpy(local_37c,(wchar_t *)(local_c + 0x16c),local_148);
        local_37c[local_148] = L'\0';
        swscanf(local_37c,(wchar_t *)&PTR_DAT_00718400,local_24c);
        FUN_005779c0(local_24c,local_11c,0,0x100);
        wcscpy(local_144,(wchar_t *)(local_c + 0x16e + local_148 * 2));
        func_0x02d90ae0(0,0,local_144,0xffffffff,local_2b4,100,0,0);
        FUN_004b9b70(local_2b4);
        if (*(int *)(local_c + 0x378) == 1) {
          uVar2 = FUN_004021a0(0xb59);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_2b4;
          puVar4 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb4d);
          sprintf(local_24c,pcVar3,puVar4,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 2) {
          uVar2 = FUN_004021a0(0xb5a);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_2b4;
          puVar4 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb54);
          sprintf(local_24c,pcVar3,puVar4,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 3) {
          uVar2 = FUN_004021a0(0xb5b);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_2b4;
          puVar4 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb51);
          sprintf(local_24c,pcVar3,puVar4,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 4) {
          uVar2 = FUN_004021a0(0xb5c);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_2b4;
          puVar4 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb4e);
          sprintf(local_24c,pcVar3,puVar4,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 5) {
          uVar2 = FUN_004021a0(0xb5d);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_2b4;
          puVar4 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb55);
          sprintf(local_24c,pcVar3,puVar4,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 6) {
          uVar2 = FUN_004021a0(0xb5e);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb53);
          sprintf(local_24c,pcVar3,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 7) {
          uVar2 = FUN_004021a0(0xb5f);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_2b4;
          puVar4 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb57);
          sprintf(local_24c,pcVar3,puVar4,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 8) {
          uVar2 = FUN_004021a0(0xb60);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb50);
          sprintf(local_24c,pcVar3,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 9) {
          uVar2 = FUN_004021a0(0xb61);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb56);
          sprintf(local_24c,pcVar3,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 10) {
          uVar2 = FUN_004021a0(0xb62);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_2b4;
          puVar4 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb4b);
          sprintf(local_24c,pcVar3,puVar4,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 0xb) {
          uVar2 = FUN_004021a0(0xb63);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb4c);
          sprintf(local_24c,pcVar3,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 0xc) {
          uVar2 = FUN_004021a0(0xb64);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb58);
          sprintf(local_24c,pcVar3,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 0xd) {
          uVar2 = FUN_004021a0(0xb65);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb4f);
          sprintf(local_24c,pcVar3,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 0xe) {
          uVar2 = FUN_004021a0(0xb66);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb4c);
          sprintf(local_24c,pcVar3,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 0xf) {
          uVar2 = FUN_004021a0(0xb67);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb53);
          sprintf(local_24c,pcVar3,puVar5);
        }
        else if (*(int *)(local_c + 0x378) == 0x10) {
          uVar2 = FUN_004021a0(0xb5e);
          (**(code **)(**(int **)(DAT_007aa9e0 + 0x1c) + 0x60))(uVar2);
          puVar5 = local_11c;
          pcVar3 = (char *)FUN_004021a0(0xb76);
          sprintf(local_24c,pcVar3,puVar5);
        }
        (**(code **)(**(int **)(DAT_007aa9e0 + 0x20) + 0x60))(local_24c);
      }
      else {
        FUN_005895f0(local_c + 0xec);
        FUN_005895f0(local_c + 0x16c);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 50c9b0  FUN_0050c9b0  size=92 ===== */

void __thiscall FUN_0050c9b0(undefined4 param_1,char param_2)

{
  undefined4 local_8;
  
  FUN_004bf150(param_1);
  if (param_2 != '\0') {
    for (local_8 = 0; local_8 < *(int *)(*(int *)(DAT_008c4bc0 + 8) + 0x2c); local_8 = local_8 + 1)
    {
      FUN_004bf0c0(1,local_8);
    }
  }
  return;
}



/* ===== 50ca10  FUN_0050ca10  size=19 ===== */

void FUN_0050ca10(void)

{
  FUN_005a9c50(DAT_008c4bc0);
  return;
}



/* ===== 50ca30  FUN_0050ca30  size=20 ===== */

void FUN_0050ca30(void)

{
  return;
}



/* ===== 50ca50  FUN_0050ca50  size=284 ===== */

void __fastcall FUN_0050ca50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_9c [132];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  uVar3 = DAT_007a83f0;
  local_14 = iVar1;
  local_8 = iVar2;
  FUN_0041c3b0(0x609);
  FUN_0041c370(uVar3,iVar1,iVar2);
  iVar1 = local_8 + 0x2f;
  iVar2 = local_14 + 0x26;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x13fd);
  FUN_0041c370(uVar3,iVar2,iVar1);
  switch(DAT_008c4bc8) {
  case 0:
  case 3:
  case 6:
  case 8:
  case 10:
  case 0xc:
    (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  }
  FUN_00443f40();
  local_c = local_14 + 0xaf;
  local_10 = local_8 + 0x37;
  switch(DAT_008c4bc8) {
  case 0:
    iVar1 = local_8 + 0x154;
    iVar2 = local_14 + 0x19;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x60f);
    FUN_0041c370(uVar3,iVar2,iVar1);
    iVar1 = local_8 + 0x1f;
    iVar2 = local_14 + 0x37;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x61e);
    FUN_0041c370(uVar3,iVar2,iVar1);
    sprintf(acStack_9c,s___d__d__00718418,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),0x28);
    FUN_0046b980(DAT_007a83f0,acStack_9c,local_c,local_10,DAT_00762a60,1);
    break;
  case 3:
    iVar1 = local_8 + 0x154;
    iVar2 = local_14 + 0x35;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x612);
    FUN_0041c370(uVar3,iVar2,iVar1);
    iVar1 = local_8 + 0x1f;
    iVar2 = local_14 + 0x37;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x61e);
    FUN_0041c370(uVar3,iVar2,iVar1);
    sprintf(acStack_9c,s___d__d__00718420,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),0x50);
    FUN_0046b980(DAT_007a83f0,acStack_9c,local_c,local_10,DAT_00762a60,1);
    break;
  case 8:
    iVar1 = local_8 + 0x1f;
    iVar2 = local_14 + 0xae;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x61b);
    FUN_0041c370(uVar3,iVar2,iVar1);
    sprintf(acStack_9c,s___d__d__00718428,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),10);
    FUN_0046b980(DAT_007a83f0,acStack_9c,local_c,local_10,DAT_00762a60,1);
    break;
  case 10:
    iVar1 = local_8 + 0x154;
    iVar2 = local_14 + 0x50;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x121a);
    FUN_0041c370(uVar3,iVar2,iVar1);
    iVar1 = local_8 + 0x1f;
    iVar2 = local_14 + 0x37;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x61e);
    FUN_0041c370(uVar3,iVar2,iVar1);
    sprintf(acStack_9c,s___d__d__00718430,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),100);
    FUN_0046b980(DAT_007a83f0,acStack_9c,local_c,local_10,DAT_00762a60,1);
    break;
  case 0xc:
    iVar1 = local_8 + 0x154;
    iVar2 = local_14 + 0x52;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x165a);
    FUN_0041c370(uVar3,iVar2,iVar1);
    iVar1 = local_8 + 0x1f;
    iVar2 = local_14 + 0x37;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x61e);
    FUN_0041c370(uVar3,iVar2,iVar1);
    sprintf(acStack_9c,s___d__d__00718438,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),100);
    FUN_0046b980(DAT_007a83f0,acStack_9c,local_c,local_10,DAT_00762a60,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 50cee0  FUN_0050cee0  size=134 ===== */

void __thiscall FUN_0050cee0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_5;
  
  local_5 = 0;
  switch(param_2) {
  case 0:
    local_5 = 0;
    break;
  case 3:
    local_5 = 1;
    break;
  case 6:
    local_5 = 3;
    break;
  case 8:
    local_5 = 2;
    break;
  case 10:
    local_5 = 4;
    break;
  case 0xc:
    local_5 = 6;
  }
  FUN_00566ee0(&DAT_00718440,0x16,local_5,param_2,param_1);
  return;
}



/* ===== 50cfa0  FUN_0050cfa0  size=134 ===== */

void FUN_0050cfa0(void)

{
  switch(DAT_008c4bc8) {
  case 0:
  case 1:
  case 2:
  case 8:
  case 9:
    DAT_008c4bc8 = 0;
    FUN_0050d1a0(0);
    break;
  case 3:
  case 4:
  case 5:
    DAT_008c4bc8 = 3;
    FUN_0050d280(0);
    break;
  case 7:
    DAT_008c4bc8 = 6;
    FUN_0050d340(0);
    break;
  case 10:
  case 0xb:
    DAT_008c4bc8 = 10;
    FUN_0050d350(0);
    break;
  case 0xc:
  case 0xd:
    DAT_008c4bc8 = 0xc;
    FUN_0050d410(0);
  }
  return;
}



/* ===== 50d050  FUN_0050d050  size=141 ===== */

void FUN_0050d050(void)

{
  char cVar1;
  
  if ((DAT_008c4bc8 < 3) || (4 < DAT_008c4bc8)) {
    DAT_008c4bc8 = 2;
  }
  else {
    if (**(char **)(DAT_009dfec8 + 0x68) == '\0') {
      FUN_00436fd0(0x4ee,DAT_00762ac0,DAT_00762a98);
      return;
    }
    DAT_008c4bc8 = 5;
  }
  FUN_005a9c50(DAT_007aa9e4);
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  return;
}



/* ===== 50d0e0  FUN_0050d0e0  size=178 ===== */

void __fastcall FUN_0050d0e0(undefined4 param_1)

{
  int iVar1;
  
  DAT_008c4bc8 = 8;
  *(undefined4 *)(DAT_008c4bc0 + 8) = *(undefined4 *)(DAT_008c4bc0 + 0x24);
  FUN_00509e80(param_1);
  FUN_00509f20(0);
  FUN_004c5d20();
  iVar1 = FUN_00443b20(0x13);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  iVar1 = FUN_00443b20(0x17);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  return;
}



/* ===== 50d1a0  FUN_0050d1a0  size=217 ===== */

void __fastcall FUN_0050d1a0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_008c4bc8 == '\x05') {
    DAT_008c4bc8 = 3;
    *(undefined4 *)(DAT_008c4bc0 + 8) = *(undefined4 *)(DAT_008c4bc0 + 0x1c);
  }
  else {
    DAT_008c4bc8 = 0;
    *(undefined4 *)(DAT_008c4bc0 + 8) = *(undefined4 *)(DAT_008c4bc0 + 0x18);
  }
  FUN_00509e80(param_1);
  FUN_00509f20(0);
  FUN_004c5d20();
  iVar1 = FUN_00443b20(0x13);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  iVar1 = FUN_00443b20(0x17);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  return;
}



/* ===== 50d280  FUN_0050d280  size=191 ===== */

void __fastcall FUN_0050d280(undefined4 param_1)

{
  int iVar1;
  
  DAT_008c4bc8 = 3;
  *(undefined4 *)(DAT_008c4bc0 + 8) = *(undefined4 *)(DAT_008c4bc0 + 0x1c);
  FUN_00509e80(param_1);
  FUN_00509f20(0);
  FUN_004c5d20();
  FUN_0050df70(3);
  iVar1 = FUN_00443b20(0x13);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  iVar1 = FUN_00443b20(0x17);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  return;
}



/* ===== 50d340  FUN_0050d340  size=5 ===== */

void FUN_0050d340(void)

{
  return;
}



/* ===== 50d350  FUN_0050d350  size=178 ===== */

void __fastcall FUN_0050d350(undefined4 param_1)

{
  int iVar1;
  
  DAT_008c4bc8 = 10;
  *(undefined4 *)(DAT_008c4bc0 + 8) = *(undefined4 *)(DAT_008c4bc0 + 0x28);
  FUN_00509e80(param_1);
  FUN_00509f20(0);
  FUN_004c5d20();
  iVar1 = FUN_00443b20(0x13);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  iVar1 = FUN_00443b20(0x17);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  return;
}



/* ===== 50d410  FUN_0050d410  size=178 ===== */

void __fastcall FUN_0050d410(undefined4 param_1)

{
  int iVar1;
  
  DAT_008c4bc8 = 0xc;
  *(undefined4 *)(DAT_008c4bc0 + 8) = *(undefined4 *)(DAT_008c4bc0 + 0x2c);
  FUN_00509e80(param_1);
  FUN_00509f20(0);
  FUN_004c5d20();
  iVar1 = FUN_00443b20(0x13);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  iVar1 = FUN_00443b20(0x17);
  if (*(char *)(iVar1 + 0x2e) != '\0') {
    FUN_004ff700(0);
    FUN_0050c9b0(0);
  }
  return;
}



/* ===== 50d4d0  FUN_0050d4d0  size=191 ===== */

void FUN_0050d4d0(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = FUN_00443b20(0x13);
  if (*(char *)(iVar3 + 0x2e) != '\0') {
    cVar1 = FUN_004ff720();
    FUN_004ff700(cVar1 == '\0');
    uVar2 = FUN_004ff720();
    FUN_0050c9b0(uVar2);
  }
  iVar3 = FUN_00443b20(0x17);
  if (*(char *)(iVar3 + 0x2e) != '\0') {
    cVar1 = FUN_004ff720();
    FUN_004ff700(cVar1 == '\0');
    uVar2 = FUN_004ff720();
    FUN_0050c9b0(uVar2);
  }
  return;
}



/* ===== 50d590  FUN_0050d590  size=238 ===== */

void FUN_0050d590(void)

{
  int iVar1;
  undefined4 local_10;
  
  iVar1 = FUN_004bf440();
  if (0 < iVar1) {
    for (local_10 = 0; local_10 < *(int *)(*(int *)(DAT_008c4bc0 + 8) + 0x2c);
        local_10 = local_10 + 1) {
      iVar1 = *(int *)(*(int *)(*(int *)(DAT_008c4bc0 + 8) + 0x58) + local_10 * 4);
      if ((*(char *)(iVar1 + 8) != '\0') && ((DAT_007aafe8 & 0x2000) != 0)) {
        FUN_00403c40(iVar1 + 0x6c);
      }
    }
    iVar1 = FUN_00443b20(0x13);
    if (*(char *)(iVar1 + 0x2e) != '\0') {
      FUN_004ff700(0);
      FUN_0050c9b0(0);
    }
    iVar1 = FUN_00443b20(0x17);
    if (*(char *)(iVar1 + 0x2e) != '\0') {
      FUN_004ff700(0);
      FUN_0050c9b0(0);
    }
  }
  return;
}



/* ===== 50d680  FUN_0050d680  size=63 ===== */

void FUN_0050d680(void)

{
  char cVar1;
  
  if ((DAT_007aafe8 & 0x2000) != 0) {
    cVar1 = FUN_0065d480();
    if (cVar1 == '\0') {
      FUN_00403c40(&DAT_007183e5);
    }
    else {
      FUN_0065d4b0(0);
    }
  }
  return;
}



/* ===== 50d6c0  FUN_0050d6c0  size=473 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0050d6c0(void)

{
  int iVar1;
  int local_1028;
  undefined1 local_1024 [8];
  undefined1 local_101c [4092];
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_11;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x50d6cd;
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = FUN_004bf440();
  if (0 < local_8) {
    local_11 = 0x60;
    switch(DAT_008c4bc8) {
    case 0:
      local_11 = 0x60;
      break;
    case 3:
      local_11 = 0x61;
      break;
    case 8:
      local_11 = 0x62;
      break;
    case 10:
      local_11 = 100;
      break;
    case 0xc:
      local_11 = 0x66;
    }
    local_1c = 8;
    local_18 = local_8 * 4 + 0x10;
    local_10 = local_101c;
    for (local_1028 = 0; local_1028 < *(int *)(*(int *)(DAT_008c4bc0 + 8) + 0x2c);
        local_1028 = local_1028 + 1) {
      iVar1 = *(int *)(*(int *)(*(int *)(DAT_008c4bc0 + 8) + 0x58) + local_1028 * 4);
      if (*(char *)(iVar1 + 8) != '\0') {
        *local_10 = *(undefined1 *)(iVar1 + 0x68);
        local_10[1] = (char)((uint)*(undefined4 *)(iVar1 + 0x68) >> 8);
        local_10[2] = (char)((uint)*(undefined4 *)(iVar1 + 0x68) >> 0x10);
        local_10[3] = (char)((uint)*(undefined4 *)(iVar1 + 0x68) >> 0x18);
        local_10 = local_10 + 4;
      }
    }
    FUN_00566ea0(local_1024,0x1000,&DAT_00718468,local_18,0x16,local_11,local_8);
    FUN_00566b60(local_1024,local_18);
    local_c = FUN_00443b20(0x13);
    if (*(char *)(local_c + 0x2e) != '\0') {
      FUN_004ff700(0);
    }
    local_c = FUN_00443b20(0x17);
    if (*(char *)(local_c + 0x2e) != '\0') {
      FUN_004ff700(0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 50d900  FUN_0050d900  size=23 ===== */

void FUN_0050d900(void)

{
  (**(code **)(*DAT_008c4bc0 + 0x14))();
  return;
}



/* ===== 50d920  FUN_0050d920  size=23 ===== */

void FUN_0050d920(void)

{
  (**(code **)(*DAT_008c4bc0 + 0x18))();
  return;
}



/* ===== 50d940  FUN_0050d940  size=372 ===== */

void __thiscall FUN_0050d940(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_004c5b90();
  if (iVar2 != -1) {
    iVar1 = *(int *)(param_1 + 0x24);
    if (param_2 == 0) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x58) + iVar2 * 4);
      FUN_00509c50(*(undefined4 *)(iVar2 + 0x68),iVar2 + 0x6c,iVar2 + 0xec,
                   *(undefined1 *)(iVar2 + 0x36e),*(undefined2 *)(iVar2 + 0x374),
                   *(undefined1 *)(iVar2 + 0x376),*(undefined1 *)(iVar2 + 0x377),0,0);
      memcpy((void *)(*(int *)(*(int *)(iVar1 + 0x58) + -4 + *(int *)(iVar1 + 0x2c) * 4) + 0x16c),
             (void *)(iVar2 + 0x16c),0x202);
    }
    else {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x58) + iVar2 * 4);
      FUN_00509c50(param_2,iVar2 + 0x6c,iVar2 + 0xec,*(undefined1 *)(iVar2 + 0x36e),
                   *(undefined2 *)(iVar2 + 0x374),*(undefined1 *)(iVar2 + 0x376),
                   *(undefined1 *)(iVar2 + 0x377),0,0);
      memcpy((void *)(*(int *)(*(int *)(iVar1 + 0x58) + -4 + *(int *)(iVar1 + 0x2c) * 4) + 0x16c),
             (void *)(iVar2 + 0x16c),0x202);
    }
  }
  return;
}



/* ===== 50dac0  FUN_0050dac0  size=182 ===== */

void __fastcall FUN_0050dac0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_004c5b90();
  if (iVar2 != -1) {
    FUN_004be690(iVar2);
  }
  FUN_005a9c50(DAT_007aa9e0);
  switch(DAT_008c4bc8) {
  case 1:
    DAT_008c4bc8 = 0;
    break;
  case 4:
    DAT_008c4bc8 = 3;
    break;
  case 9:
    DAT_008c4bc8 = 8;
    break;
  case 0xb:
    DAT_008c4bc8 = 10;
    break;
  case 0xd:
    DAT_008c4bc8 = 0xc;
  }
  cVar1 = FUN_005a9600(DAT_008c4bc0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_008c4bc0);
  }
  FUN_00509e80();
  FUN_00509f20(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
  return;
}



/* ===== 50dbd0  FUN_0050dbd0  size=407 ===== */

void __thiscall FUN_0050dbd0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if (-1 < param_3) {
    cVar1 = FUN_005a9600(DAT_007aa9e0);
    if (cVar1 == '\0') {
      cVar1 = FUN_005a9600(DAT_008c4bc0);
      if (cVar1 == '\0') {
        FUN_004be580(param_3);
      }
      else {
        FUN_004be580(param_3);
        FUN_00509e80();
        FUN_00509f20(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
      }
    }
    else {
      iVar2 = FUN_004c5b90();
      if (iVar2 != -1) {
        FUN_004be690(iVar2);
      }
      FUN_005a9c50(DAT_007aa9e0);
      switch(DAT_008c4bc8) {
      case 1:
        DAT_008c4bc8 = 0;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x18);
        break;
      case 4:
        DAT_008c4bc8 = 3;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x1c);
        break;
      case 9:
        DAT_008c4bc8 = 8;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x24);
        break;
      case 0xb:
        DAT_008c4bc8 = 10;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x28);
        break;
      case 0xd:
        DAT_008c4bc8 = 0xc;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x2c);
      }
      cVar1 = FUN_005a9600(DAT_008c4bc0);
      if (cVar1 == '\0') {
        FUN_005a9c50(DAT_008c4bc0);
      }
      FUN_00509e80();
      FUN_00509f20(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
    }
  }
  return;
}



/* ===== 50de00  FUN_0050de00  size=307 ===== */

void FUN_0050de00(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_10;
  int local_8;
  
  if (param_3 <= param_2) {
    return;
  }
  local_8 = param_2;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + param_2 * 4) + 0x68);
  local_10 = param_3 + 1;
LAB_0050de37:
  local_8 = local_8 + 1;
  iVar3 = local_10;
  if (local_8 < *(int *)(param_1 + 0x2c)) goto code_r0x0050de4b;
  goto LAB_0050de5f;
code_r0x0050de4b:
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x68) <= iVar1) {
LAB_0050de5f:
    do {
      local_10 = iVar3;
      iVar3 = local_10 + -1;
      if (iVar3 < 0) break;
    } while (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + iVar3 * 4) + 0x68) < iVar1);
    if (iVar3 <= local_8) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x58) + param_2 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x58) + param_2 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x58) + iVar3 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x58) + iVar3 * 4) = uVar2;
      FUN_0050de00(param_1,param_2,local_10 + -2);
      FUN_0050de00(param_1,local_10,param_3);
      return;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x58) + iVar3 * 4);
    *(undefined4 *)(*(int *)(param_1 + 0x58) + iVar3 * 4) = uVar2;
    local_10 = iVar3;
  }
  goto LAB_0050de37;
}



/* ===== 50df40  FUN_0050df40  size=37 ===== */

void FUN_0050df40(int param_1)

{
  FUN_0050de00(param_1,0,*(int *)(param_1 + 0x2c) + -1);
  return;
}



/* ===== 50df70  FUN_0050df70  size=270 ===== */

void __thiscall FUN_0050df70(int param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 == '\0') {
    if (0x27 < *(int *)(*(int *)(param_1 + 0x18) + 0x2c)) {
      uVar5 = 0xffffffff;
      uVar4 = 0xffffffff;
      uVar2 = DAT_00762ac0;
      uVar3 = DAT_00762a98;
      uVar1 = FUN_004021a0(0x4ed);
      FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
    }
  }
  else if (param_2 == '\x03') {
    if (0x4f < *(int *)(*(int *)(param_1 + 0x1c) + 0x2c)) {
      uVar5 = 0xffffffff;
      uVar4 = 0xffffffff;
      uVar2 = DAT_00762ac0;
      uVar3 = DAT_00762a98;
      uVar1 = FUN_004021a0(0x4ed);
      FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
    }
  }
  else if (param_2 == '\n') {
    if (99 < *(int *)(*(int *)(param_1 + 0x1c) + 0x2c)) {
      uVar5 = 0xffffffff;
      uVar4 = 0xffffffff;
      uVar2 = DAT_00762ac0;
      uVar3 = DAT_00762a98;
      uVar1 = FUN_004021a0(0x4ed);
      FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
    }
  }
  else if ((param_2 == '\f') && (99 < *(int *)(*(int *)(param_1 + 0x1c) + 0x2c))) {
    uVar5 = 0xffffffff;
    uVar4 = 0xffffffff;
    uVar2 = DAT_00762ac0;
    uVar3 = DAT_00762a98;
    uVar1 = FUN_004021a0(0x4ed);
    FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
  }
  return;
}



/* ===== 50e080  FUN_0050e080  size=17 ===== */

undefined1 __fastcall FUN_0050e080(int param_1)

{
  return *(undefined1 *)(param_1 + 0x51);
}



/* ===== 50e0a0  FUN_0050e0a0  size=103 ===== */

void FUN_0050e0a0(void)

{
  if (DAT_008c4bcc < 5) {
    *(char *)(DAT_009e2dfc + 0x1ce) = '\x01' - (*(char *)(DAT_009e2dfc + 0x1ce) != '\0');
    DAT_008c4bcc = DAT_008c4bcc + 1;
    FUN_0057e4c0(500,FUN_0050e0a0,0);
  }
  else {
    *(undefined1 *)(DAT_009e2dfc + 0x1ce) = 1;
    DAT_008c4bcc = 0;
  }
  return;
}



/* ===== 50e110  thunk_FUN_0050e115  size=5 ===== */

code * thunk_FUN_0050e115(void)

{
  return FUN_0050e115;
}



/* ===== 50e115  FUN_0050e115  size=2 ===== */

undefined4 FUN_0050e115(void)

{
  undefined4 unaff_retaddr;
  
  return unaff_retaddr;
}



/* ===== 50e117  FUN_0050e117  size=10 ===== */

/* WARNING: Removing unreachable block (ram,0x0050e13f) */
/* WARNING: Removing unreachable block (ram,0x0050e138) */

uint FUN_0050e117(void)

{
  int iVar1;
  uint uVar2;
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
  uint uVar3;
  
  DAT_0076912c = 1;
  uVar3 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar2 = uVar3 ^ 0x200000;
  if (((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x800) != 0) * 0x800 |
       (uint)((uVar2 & 0x200) != 0) * 0x200 | (uint)((uVar2 & 0x100) != 0) * 0x100 |
       (uint)((uVar2 & 0x80) != 0) * 0x80 | (uint)((uVar2 & 0x40) != 0) * 0x40 |
       (uint)((uVar2 & 0x10) != 0) * 0x10 | (uint)((uVar2 & 4) != 0) * 4 | (uint)((uVar2 & 1) != 0)
       | (uint)((uVar2 & 0x200000) != 0) * 0x200000 | (uint)((uVar2 & 0x40000) != 0) * 0x40000) ==
      uVar3) {
    return 0;
  }
  cpuid_basic_info(0);
  iVar1 = cpuid_Version_info(1);
  DAT_00769130 = (uint)((*(uint *)(iVar1 + 8) >> 0x17 & 1) != 0);
  return DAT_00769130;
}



/* ===== 50e121  FUN_0050e121  size=50 ===== */

/* WARNING: Removing unreachable block (ram,0x0050e13f) */
/* WARNING: Removing unreachable block (ram,0x0050e138) */

uint FUN_0050e121(void)

{
  int iVar1;
  uint uVar2;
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
  uint uVar3;
  
  uVar3 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar2 = uVar3 ^ 0x200000;
  if (((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x800) != 0) * 0x800 |
       (uint)((uVar2 & 0x200) != 0) * 0x200 | (uint)((uVar2 & 0x100) != 0) * 0x100 |
       (uint)((uVar2 & 0x80) != 0) * 0x80 | (uint)((uVar2 & 0x40) != 0) * 0x40 |
       (uint)((uVar2 & 0x10) != 0) * 0x10 | (uint)((uVar2 & 4) != 0) * 4 | (uint)((uVar2 & 1) != 0)
       | (uint)((uVar2 & 0x200000) != 0) * 0x200000 | (uint)((uVar2 & 0x40000) != 0) * 0x40000) ==
      uVar3) {
    return 0;
  }
  cpuid_basic_info(0);
  iVar1 = cpuid_Version_info(1);
  DAT_00769130 = (uint)((*(uint *)(iVar1 + 8) >> 0x17 & 1) != 0);
  return DAT_00769130;
}



/* ===== 50e153  FUN_0050e153  size=41 ===== */

/* WARNING: Removing unreachable block (ram,0x0050e16c) */
/* WARNING: Removing unreachable block (ram,0x0050e15d) */

void FUN_0050e153(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = cpuid_basic_info(0);
  uVar4 = *(undefined4 *)(iVar1 + 8);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  *param_1 = *(undefined4 *)(iVar1 + 4);
  param_1[1] = uVar4;
  param_1[2] = uVar3;
  puVar2 = (undefined4 *)cpuid_Version_info(1);
  uVar3 = puVar2[2];
  *param_2 = *puVar2;
  *param_3 = uVar3;
  return;
}



/* ===== 50e17c  FUN_0050e17c  size=1872 ===== */

void FUN_0050e17c(int param_1,int param_2)

{
  if (DAT_0076912c == 0) {
    if (param_2 == 0) {
      *(uint *)(param_1 + 4) = (*(uint *)(param_1 + 4) >> 1 & 0xbdefbdef) + 0x42104210;
      *(ushort *)(param_1 + 0x5d2) = ((ushort)(*(uint *)(param_1 + 0x5d2) >> 1) & 0xbdef) + 0x4210;
      *(undefined4 *)(param_1 + 0x5d4) = 0xffffffff;
      *(ushort *)(param_1 + 0x5d8) = ((ushort)(*(uint *)(param_1 + 0x5d8) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0xbdef) + 0x4210;
      *(undefined2 *)(param_1 + 0xba2) = 0xffff;
      *(undefined4 *)(param_1 + 0xba4) = 0xffffffff;
      *(undefined2 *)(param_1 + 0xba8) = 0xffff;
      *(ushort *)(param_1 + 0xbaa) = ((ushort)(*(uint *)(param_1 + 0xbaa) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x1170) = ((ushort)(*(uint *)(param_1 + 0x1170) >> 1) & 0xbdef) + 0x4210
      ;
      *(undefined2 *)(param_1 + 0x1172) = 0xffff;
      *(undefined4 *)(param_1 + 0x1174) = 0xffffffff;
      *(undefined2 *)(param_1 + 0x1178) = 0xffff;
      *(ushort *)(param_1 + 0x117a) = ((ushort)(*(uint *)(param_1 + 0x117a) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1742) = ((ushort)(*(uint *)(param_1 + 0x1742) >> 1) & 0xbdef) + 0x4210
      ;
      *(undefined4 *)(param_1 + 0x1744) = 0xffffffff;
      *(ushort *)(param_1 + 0x1748) = ((ushort)(*(uint *)(param_1 + 0x1748) >> 1) & 0xbdef) + 0x4210
      ;
      *(uint *)(param_1 + 0x1d14) = (*(uint *)(param_1 + 0x1d14) >> 1 & 0xbdefbdef) + 0x42104210;
    }
    else if (param_2 == 1) {
      *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0xbdef) + 0x4210;
      *(undefined2 *)(param_1 + 4) = 0xffff;
      *(ushort *)(param_1 + 6) = ((ushort)(*(uint *)(param_1 + 6) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0xbdef) + 0x4210;
      *(undefined2 *)(param_1 + 0x5d2) = 0xffff;
      *(undefined4 *)(param_1 + 0x5d4) = 0xffffffff;
      *(ushort *)(param_1 + 0x5d8) = ((ushort)(*(uint *)(param_1 + 0x5d8) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0xbdef) + 0x4210;
      *(undefined2 *)(param_1 + 0xba2) = 0xffff;
      *(undefined4 *)(param_1 + 0xba4) = 0xffffffff;
      *(ushort *)(param_1 + 0xba8) = ((ushort)(*(uint *)(param_1 + 0xba8) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x1170) = ((ushort)(*(uint *)(param_1 + 0x1170) >> 1) & 0xbdef) + 0x4210
      ;
      *(undefined2 *)(param_1 + 0x1172) = 0xffff;
      *(undefined4 *)(param_1 + 0x1174) = 0xffffffff;
      *(ushort *)(param_1 + 0x1178) = ((ushort)(*(uint *)(param_1 + 0x1178) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1742) = ((ushort)(*(uint *)(param_1 + 0x1742) >> 1) & 0xbdef) + 0x4210
      ;
      *(undefined2 *)(param_1 + 0x1744) = 0xffff;
      *(ushort *)(param_1 + 0x1746) = ((ushort)(*(uint *)(param_1 + 0x1746) >> 1) & 0xbdef) + 0x4210
      ;
    }
    else if (param_2 == 2) {
      *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 4) = ((ushort)(*(uint *)(param_1 + 4) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0xbdef) + 0x4210;
      *(undefined2 *)(param_1 + 0x5d2) = 0xffff;
      *(undefined2 *)(param_1 + 0x5d4) = 0xffff;
      *(ushort *)(param_1 + 0x5d6) = ((ushort)(*(uint *)(param_1 + 0x5d6) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0xbdef) + 0x4210;
      *(undefined2 *)(param_1 + 0xba2) = 0xffff;
      *(undefined2 *)(param_1 + 0xba4) = 0xffff;
      *(ushort *)(param_1 + 0xba6) = ((ushort)(*(uint *)(param_1 + 0xba6) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x1172) = ((ushort)(*(uint *)(param_1 + 0x1172) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1174) = ((ushort)(*(uint *)(param_1 + 0x1174) >> 1) & 0xbdef) + 0x4210
      ;
    }
    else if (param_2 == 3) {
      *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0xbdef) + 0x4210;
      *(undefined2 *)(param_1 + 0x5d2) = 0xffff;
      *(ushort *)(param_1 + 0x5d4) = ((ushort)(*(uint *)(param_1 + 0x5d4) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba2) = ((ushort)(*(uint *)(param_1 + 0xba2) >> 1) & 0xbdef) + 0x4210;
    }
    return;
  }
  if (param_2 == 0) {
    *(uint *)(param_1 + 4) = (*(uint *)(param_1 + 4) >> 1 & 0x7bef7bef) + 0x84108410;
    *(ushort *)(param_1 + 0x5d2) = ((ushort)(*(uint *)(param_1 + 0x5d2) >> 1) & 0x7bef) + 0x8410;
    *(undefined4 *)(param_1 + 0x5d4) = 0xffffffff;
    *(ushort *)(param_1 + 0x5d8) = ((ushort)(*(uint *)(param_1 + 0x5d8) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0xba2) = 0xffff;
    *(undefined4 *)(param_1 + 0xba4) = 0xffffffff;
    *(undefined2 *)(param_1 + 0xba8) = 0xffff;
    *(ushort *)(param_1 + 0xbaa) = ((ushort)(*(uint *)(param_1 + 0xbaa) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1170) = ((ushort)(*(uint *)(param_1 + 0x1170) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0x1172) = 0xffff;
    *(undefined4 *)(param_1 + 0x1174) = 0xffffffff;
    *(undefined2 *)(param_1 + 0x1178) = 0xffff;
    *(ushort *)(param_1 + 0x117a) = ((ushort)(*(uint *)(param_1 + 0x117a) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1742) = ((ushort)(*(uint *)(param_1 + 0x1742) >> 1) & 0x7bef) + 0x8410;
    *(undefined4 *)(param_1 + 0x1744) = 0xffffffff;
    *(ushort *)(param_1 + 0x1748) = ((ushort)(*(uint *)(param_1 + 0x1748) >> 1) & 0x7bef) + 0x8410;
    *(uint *)(param_1 + 0x1d14) = (*(uint *)(param_1 + 0x1d14) >> 1 & 0x7bef7bef) + 0x84108410;
  }
  else if (param_2 == 1) {
    *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 4) = 0xffff;
    *(ushort *)(param_1 + 6) = ((ushort)(*(uint *)(param_1 + 6) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0x5d2) = 0xffff;
    *(undefined4 *)(param_1 + 0x5d4) = 0xffffffff;
    *(ushort *)(param_1 + 0x5d8) = ((ushort)(*(uint *)(param_1 + 0x5d8) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0xba2) = 0xffff;
    *(undefined4 *)(param_1 + 0xba4) = 0xffffffff;
    *(ushort *)(param_1 + 0xba8) = ((ushort)(*(uint *)(param_1 + 0xba8) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1170) = ((ushort)(*(uint *)(param_1 + 0x1170) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0x1172) = 0xffff;
    *(undefined4 *)(param_1 + 0x1174) = 0xffffffff;
    *(ushort *)(param_1 + 0x1178) = ((ushort)(*(uint *)(param_1 + 0x1178) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1742) = ((ushort)(*(uint *)(param_1 + 0x1742) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0x1744) = 0xffff;
    *(ushort *)(param_1 + 0x1746) = ((ushort)(*(uint *)(param_1 + 0x1746) >> 1) & 0x7bef) + 0x8410;
  }
  else if (param_2 == 2) {
    *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 4) = ((ushort)(*(uint *)(param_1 + 4) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0x5d2) = 0xffff;
    *(undefined2 *)(param_1 + 0x5d4) = 0xffff;
    *(ushort *)(param_1 + 0x5d6) = ((ushort)(*(uint *)(param_1 + 0x5d6) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0xba2) = 0xffff;
    *(undefined2 *)(param_1 + 0xba4) = 0xffff;
    *(ushort *)(param_1 + 0xba6) = ((ushort)(*(uint *)(param_1 + 0xba6) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1172) = ((ushort)(*(uint *)(param_1 + 0x1172) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1174) = ((ushort)(*(uint *)(param_1 + 0x1174) >> 1) & 0x7bef) + 0x8410;
  }
  else if (param_2 == 3) {
    *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 0x5d2) = 0xffff;
    *(ushort *)(param_1 + 0x5d4) = ((ushort)(*(uint *)(param_1 + 0x5d4) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba2) = ((ushort)(*(uint *)(param_1 + 0xba2) >> 1) & 0x7bef) + 0x8410;
  }
  return;
}



/* ===== 50e8cc  FUN_0050e8cc  size=2907 ===== */

void FUN_0050e8cc(uint param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 & 0xfffffffc);
  if (DAT_0076912c == 0) {
    if (param_2 == 0) {
      *(ushort *)puVar1 = ((ushort)(*puVar1 >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x174) = ((ushort)(puVar1[0x174] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x2e8) = ((ushort)(puVar1[0x2e8] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x45c) = ((ushort)(puVar1[0x45c] >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x173e) =
           ((ushort)(*(uint *)((int)puVar1 + 0x173e) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x1d0e) =
           ((ushort)(*(uint *)((int)puVar1 + 0x1d0e) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x22de) =
           ((ushort)(*(uint *)((int)puVar1 + 0x22de) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x28ae) =
           ((ushort)(*(uint *)((int)puVar1 + 0x28ae) >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xb9f) = ((ushort)(puVar1[0xb9f] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xd13) = ((ushort)(puVar1[0xd13] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xe87) = ((ushort)(puVar1[0xe87] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xffb) = ((ushort)(puVar1[0xffb] >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x45ba) =
           ((ushort)(*(uint *)((int)puVar1 + 0x45ba) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x4b8a) =
           ((ushort)(*(uint *)((int)puVar1 + 0x4b8a) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x515a) =
           ((ushort)(*(uint *)((int)puVar1 + 0x515a) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x572a) =
           ((ushort)(*(uint *)((int)puVar1 + 0x572a) >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x173e) = ((ushort)(puVar1[0x173e] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x18b2) = ((ushort)(puVar1[0x18b2] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x1a26) = ((ushort)(puVar1[0x1a26] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x1b9a) = ((ushort)(puVar1[0x1b9a] >> 1) & 0x3def) + 0x318e;
    }
    else if (param_2 == 1) {
      *(ushort *)puVar1 = ((ushort)(*puVar1 >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x174) = ((ushort)(puVar1[0x174] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x2e8) = ((ushort)(puVar1[0x2e8] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x45c) = ((ushort)(puVar1[0x45c] >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x173e) =
           ((ushort)(*(uint *)((int)puVar1 + 0x173e) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x1d0e) =
           ((ushort)(*(uint *)((int)puVar1 + 0x1d0e) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x22de) =
           ((ushort)(*(uint *)((int)puVar1 + 0x22de) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x28ae) =
           ((ushort)(*(uint *)((int)puVar1 + 0x28ae) >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xb9f) = ((ushort)(puVar1[0xb9f] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xd13) = ((ushort)(puVar1[0xd13] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xe87) = ((ushort)(puVar1[0xe87] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xffb) = ((ushort)(puVar1[0xffb] >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x45ba) =
           ((ushort)(*(uint *)((int)puVar1 + 0x45ba) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x4b8a) =
           ((ushort)(*(uint *)((int)puVar1 + 0x4b8a) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x515a) =
           ((ushort)(*(uint *)((int)puVar1 + 0x515a) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x572a) =
           ((ushort)(*(uint *)((int)puVar1 + 0x572a) >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x173e) = ((ushort)(puVar1[0x173e] >> 1) & 0x3def) + 0x318e;
    }
    else if (param_2 == 2) {
      *(ushort *)puVar1 = ((ushort)(*puVar1 >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x174) = ((ushort)(puVar1[0x174] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x2e8) = ((ushort)(puVar1[0x2e8] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x45c) = ((ushort)(puVar1[0x45c] >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x173e) =
           ((ushort)(*(uint *)((int)puVar1 + 0x173e) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x1d0e) =
           ((ushort)(*(uint *)((int)puVar1 + 0x1d0e) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x22de) =
           ((ushort)(*(uint *)((int)puVar1 + 0x22de) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x28ae) =
           ((ushort)(*(uint *)((int)puVar1 + 0x28ae) >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xb9f) = ((ushort)(puVar1[0xb9f] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xd13) = ((ushort)(puVar1[0xd13] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xe87) = ((ushort)(puVar1[0xe87] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xffb) = ((ushort)(puVar1[0xffb] >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x45ba) =
           ((ushort)(*(uint *)((int)puVar1 + 0x45ba) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x4b8a) =
           ((ushort)(*(uint *)((int)puVar1 + 0x4b8a) >> 1) & 0x3def) + 0x318e;
    }
    else if (param_2 == 3) {
      *(ushort *)puVar1 = ((ushort)(*puVar1 >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x174) = ((ushort)(puVar1[0x174] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x2e8) = ((ushort)(puVar1[0x2e8] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0x45c) = ((ushort)(puVar1[0x45c] >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x173e) =
           ((ushort)(*(uint *)((int)puVar1 + 0x173e) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x1d0e) =
           ((ushort)(*(uint *)((int)puVar1 + 0x1d0e) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x22de) =
           ((ushort)(*(uint *)((int)puVar1 + 0x22de) >> 1) & 0x3def) + 0x318e;
      *(ushort *)((int)puVar1 + 0x28ae) =
           ((ushort)(*(uint *)((int)puVar1 + 0x28ae) >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xb9f) = ((ushort)(puVar1[0xb9f] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xd13) = ((ushort)(puVar1[0xd13] >> 1) & 0x3def) + 0x318e;
      *(ushort *)(puVar1 + 0xe87) = ((ushort)(puVar1[0xe87] >> 1) & 0x3def) + 0x318e;
    }
    return;
  }
  if (param_2 == 0) {
    *(ushort *)puVar1 = ((ushort)(*puVar1 >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x174) = ((ushort)(puVar1[0x174] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x2e8) = ((ushort)(puVar1[0x2e8] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x45c) = ((ushort)(puVar1[0x45c] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x173e) =
         ((ushort)(*(uint *)((int)puVar1 + 0x173e) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x1d0e) =
         ((ushort)(*(uint *)((int)puVar1 + 0x1d0e) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x22de) =
         ((ushort)(*(uint *)((int)puVar1 + 0x22de) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x28ae) =
         ((ushort)(*(uint *)((int)puVar1 + 0x28ae) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xb9f) = ((ushort)(puVar1[0xb9f] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xd13) = ((ushort)(puVar1[0xd13] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xe87) = ((ushort)(puVar1[0xe87] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xffb) = ((ushort)(puVar1[0xffb] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x45ba) =
         ((ushort)(*(uint *)((int)puVar1 + 0x45ba) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x4b8a) =
         ((ushort)(*(uint *)((int)puVar1 + 0x4b8a) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x515a) =
         ((ushort)(*(uint *)((int)puVar1 + 0x515a) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x572a) =
         ((ushort)(*(uint *)((int)puVar1 + 0x572a) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x173e) = ((ushort)(puVar1[0x173e] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x18b2) = ((ushort)(puVar1[0x18b2] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x1a26) = ((ushort)(puVar1[0x1a26] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x1b9a) = ((ushort)(puVar1[0x1b9a] >> 1) & 0x7bef) + 0x738e;
  }
  else if (param_2 == 1) {
    *(ushort *)puVar1 = ((ushort)(*puVar1 >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x174) = ((ushort)(puVar1[0x174] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x2e8) = ((ushort)(puVar1[0x2e8] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x45c) = ((ushort)(puVar1[0x45c] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x173e) =
         ((ushort)(*(uint *)((int)puVar1 + 0x173e) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x1d0e) =
         ((ushort)(*(uint *)((int)puVar1 + 0x1d0e) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x22de) =
         ((ushort)(*(uint *)((int)puVar1 + 0x22de) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x28ae) =
         ((ushort)(*(uint *)((int)puVar1 + 0x28ae) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xb9f) = ((ushort)(puVar1[0xb9f] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xd13) = ((ushort)(puVar1[0xd13] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xe87) = ((ushort)(puVar1[0xe87] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xffb) = ((ushort)(puVar1[0xffb] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x45ba) =
         ((ushort)(*(uint *)((int)puVar1 + 0x45ba) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x4b8a) =
         ((ushort)(*(uint *)((int)puVar1 + 0x4b8a) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x515a) =
         ((ushort)(*(uint *)((int)puVar1 + 0x515a) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x572a) =
         ((ushort)(*(uint *)((int)puVar1 + 0x572a) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x173e) = ((ushort)(puVar1[0x173e] >> 1) & 0x7bef) + 0x738e;
  }
  else if (param_2 == 2) {
    *(ushort *)puVar1 = ((ushort)(*puVar1 >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x174) = ((ushort)(puVar1[0x174] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x2e8) = ((ushort)(puVar1[0x2e8] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x45c) = ((ushort)(puVar1[0x45c] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x173e) =
         ((ushort)(*(uint *)((int)puVar1 + 0x173e) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x1d0e) =
         ((ushort)(*(uint *)((int)puVar1 + 0x1d0e) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x22de) =
         ((ushort)(*(uint *)((int)puVar1 + 0x22de) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x28ae) =
         ((ushort)(*(uint *)((int)puVar1 + 0x28ae) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xb9f) = ((ushort)(puVar1[0xb9f] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xd13) = ((ushort)(puVar1[0xd13] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xe87) = ((ushort)(puVar1[0xe87] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xffb) = ((ushort)(puVar1[0xffb] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x45ba) =
         ((ushort)(*(uint *)((int)puVar1 + 0x45ba) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x4b8a) =
         ((ushort)(*(uint *)((int)puVar1 + 0x4b8a) >> 1) & 0x7bef) + 0x738e;
  }
  else if (param_2 == 3) {
    *(ushort *)puVar1 = ((ushort)(*puVar1 >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x174) = ((ushort)(puVar1[0x174] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x2e8) = ((ushort)(puVar1[0x2e8] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0x45c) = ((ushort)(puVar1[0x45c] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x173e) =
         ((ushort)(*(uint *)((int)puVar1 + 0x173e) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x1d0e) =
         ((ushort)(*(uint *)((int)puVar1 + 0x1d0e) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x22de) =
         ((ushort)(*(uint *)((int)puVar1 + 0x22de) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)((int)puVar1 + 0x28ae) =
         ((ushort)(*(uint *)((int)puVar1 + 0x28ae) >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xb9f) = ((ushort)(puVar1[0xb9f] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xd13) = ((ushort)(puVar1[0xd13] >> 1) & 0x7bef) + 0x738e;
    *(ushort *)(puVar1 + 0xe87) = ((ushort)(puVar1[0xe87] >> 1) & 0x7bef) + 0x738e;
  }
  return;
}



/* ===== 50f427  FUN_0050f427  size=1602 ===== */

int FUN_0050f427(int param_1,int param_2)

{
  if (DAT_0076912c == 0) {
    if (param_2 == 0) {
      param_2 = -1;
      *(uint *)(param_1 + 4) = (*(uint *)(param_1 + 4) >> 1 & 0xbdefbdef) + 0x42104210;
      *(ushort *)(param_1 + 0x5d2) = ((ushort)(*(uint *)(param_1 + 0x5d2) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d8) = ((ushort)(*(uint *)(param_1 + 0x5d8) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xbaa) = ((ushort)(*(uint *)(param_1 + 0xbaa) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x1170) = ((ushort)(*(uint *)(param_1 + 0x1170) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x117a) = ((ushort)(*(uint *)(param_1 + 0x117a) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1742) = ((ushort)(*(uint *)(param_1 + 0x1742) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1748) = ((ushort)(*(uint *)(param_1 + 0x1748) >> 1) & 0xbdef) + 0x4210
      ;
      *(uint *)(param_1 + 0x1d14) = (*(uint *)(param_1 + 0x1d14) >> 1 & 0xbdefbdef) + 0x42104210;
    }
    else if (param_2 == 1) {
      param_2 = -1;
      *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 6) = ((ushort)(*(uint *)(param_1 + 6) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d8) = ((ushort)(*(uint *)(param_1 + 0x5d8) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba8) = ((ushort)(*(uint *)(param_1 + 0xba8) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x1170) = ((ushort)(*(uint *)(param_1 + 0x1170) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1178) = ((ushort)(*(uint *)(param_1 + 0x1178) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1742) = ((ushort)(*(uint *)(param_1 + 0x1742) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1746) = ((ushort)(*(uint *)(param_1 + 0x1746) >> 1) & 0xbdef) + 0x4210
      ;
    }
    else if (param_2 == 2) {
      param_2 = -1;
      *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 4) = ((ushort)(*(uint *)(param_1 + 4) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d6) = ((ushort)(*(uint *)(param_1 + 0x5d6) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba6) = ((ushort)(*(uint *)(param_1 + 0xba6) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x1172) = ((ushort)(*(uint *)(param_1 + 0x1172) >> 1) & 0xbdef) + 0x4210
      ;
      *(ushort *)(param_1 + 0x1174) = ((ushort)(*(uint *)(param_1 + 0x1174) >> 1) & 0xbdef) + 0x4210
      ;
    }
    else if (param_2 == 3) {
      param_2 = -1;
      *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0x5d4) = ((ushort)(*(uint *)(param_1 + 0x5d4) >> 1) & 0xbdef) + 0x4210;
      *(ushort *)(param_1 + 0xba2) = ((ushort)(*(uint *)(param_1 + 0xba2) >> 1) & 0xbdef) + 0x4210;
    }
    return param_2;
  }
  if (param_2 == 0) {
    param_2 = -1;
    *(uint *)(param_1 + 4) = (*(uint *)(param_1 + 4) >> 1 & 0x7bef7bef) + 0x84108410;
    *(ushort *)(param_1 + 0x5d2) = ((ushort)(*(uint *)(param_1 + 0x5d2) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d8) = ((ushort)(*(uint *)(param_1 + 0x5d8) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xbaa) = ((ushort)(*(uint *)(param_1 + 0xbaa) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1170) = ((ushort)(*(uint *)(param_1 + 0x1170) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x117a) = ((ushort)(*(uint *)(param_1 + 0x117a) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1742) = ((ushort)(*(uint *)(param_1 + 0x1742) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1748) = ((ushort)(*(uint *)(param_1 + 0x1748) >> 1) & 0x7bef) + 0x8410;
    *(uint *)(param_1 + 0x1d14) = (*(uint *)(param_1 + 0x1d14) >> 1 & 0x7bef7bef) + 0x84108410;
  }
  else if (param_2 == 1) {
    param_2 = -1;
    *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0x7bef) + 0x8410;
    *(undefined2 *)(param_1 + 4) = 0xffff;
    *(ushort *)(param_1 + 6) = ((ushort)(*(uint *)(param_1 + 6) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d8) = ((ushort)(*(uint *)(param_1 + 0x5d8) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba8) = ((ushort)(*(uint *)(param_1 + 0xba8) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1170) = ((ushort)(*(uint *)(param_1 + 0x1170) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1178) = ((ushort)(*(uint *)(param_1 + 0x1178) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1742) = ((ushort)(*(uint *)(param_1 + 0x1742) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1746) = ((ushort)(*(uint *)(param_1 + 0x1746) >> 1) & 0x7bef) + 0x8410;
  }
  else if (param_2 == 2) {
    param_2 = -1;
    *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 4) = ((ushort)(*(uint *)(param_1 + 4) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d6) = ((ushort)(*(uint *)(param_1 + 0x5d6) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba0) = ((ushort)(*(uint *)(param_1 + 0xba0) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba6) = ((ushort)(*(uint *)(param_1 + 0xba6) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1172) = ((ushort)(*(uint *)(param_1 + 0x1172) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x1174) = ((ushort)(*(uint *)(param_1 + 0x1174) >> 1) & 0x7bef) + 0x8410;
  }
  else if (param_2 == 3) {
    param_2 = -1;
    *(ushort *)(param_1 + 2) = ((ushort)(*(uint *)(param_1 + 2) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d0) = ((ushort)(*(uint *)(param_1 + 0x5d0) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0x5d4) = ((ushort)(*(uint *)(param_1 + 0x5d4) >> 1) & 0x7bef) + 0x8410;
    *(ushort *)(param_1 + 0xba2) = ((ushort)(*(uint *)(param_1 + 0xba2) >> 1) & 0x7bef) + 0x8410;
  }
  return param_2;
}



/* ===== 50fa69  FUN_0050fa69  size=1169 ===== */

void FUN_0050fa69(uint param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 & 0xfffffffc);
  if (DAT_0076912c == 0) {
    if (param_2 == 0) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x18c618c6;
    }
    else if (param_2 == 1) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x1ce71ce7;
    }
    else if (param_2 == 2) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x21082108;
    }
    else if (param_2 == 3) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x25292529;
    }
    else if (param_2 == 4) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x294a294a;
    }
    else if (param_2 == 5) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x2d682d68;
    }
    else if (param_2 == 6) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x318c318c;
    }
    else if (param_2 == 7) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x35ad35ad;
    }
    else if (param_2 == 8) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x39ce39ce;
    }
    else if (param_2 == 9) {
      *puVar1 = (*puVar1 >> 1 & 0x3def3def) + 0x3def3def;
    }
    return;
  }
  if (param_2 == 0) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x31863186 >> 1 & 0x7bef7bef) + 0x18c318c3 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 1) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x39c739c7 >> 1 & 0x7bef7bef) + 0x18e318e3 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 2) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x42084208 >> 1 & 0x7bef7bef) + 0x21042104 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 3) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x4a494a49 >> 1 & 0x7bef7bef) + 0x21242124 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 4) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x528a528a >> 1 & 0x7bef7bef) + 0x29452945 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 5) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x5acb5acb >> 1 & 0x7bef7bef) + 0x29652965 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 6) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x630c630c >> 1 & 0x7bef7bef) + 0x31863186 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 7) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x6b4d6b4d >> 1 & 0x7bef7bef) + 0x31a631a6 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 8) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x738e738e >> 1 & 0x7bef7bef) + 0x39c739c7 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  else if (param_2 == 9) {
    *puVar1 = ((((*puVar1 >> 1 & 0x7bef7bef) + 0x7bcf7bcf >> 1 & 0x7bef7bef) + 0x39e739e7 >> 1 &
               0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef) >> 1 & 0x7bef7bef) +
              (*puVar1 >> 1 & 0x7bef7bef);
  }
  return;
}



/* ===== 50fefa  FUN_0050fefa  size=95 ===== */

void FUN_0050fefa(uint param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 & 0xfffffffc);
  if (DAT_0076912c == 0) {
    *puVar1 = (*puVar1 >> 1 & 0x3def3def) + *(uint *)(param_2 & 0xfffffffc);
    return;
  }
  *puVar1 = ((*puVar1 >> 1 & 0x7bef7bef) + (*(uint *)(param_2 & 0xfffffffc) >> 1 & 0x7bef7bef) >> 1
            & 0x7bef7bef) + (*puVar1 >> 1 & 0x7bef7bef);
  return;
}



/* ===== 50ff59  FUN_0050ff59  size=41 ===== */

void FUN_0050ff59(uint *param_1)

{
  *(ushort *)param_1 = ((ushort)(*param_1 >> 1) & 0x7bef) + 0x7bef;
  return;
}



/* ===== 50ff82  FUN_0050ff82  size=171 ===== */

bool FUN_0050ff82(undefined4 *param_1,undefined4 *param_2,int *param_3,uint param_4,int param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_8;
  
  local_8 = 0;
  iVar4 = 0x198;
  do {
    uVar1 = *param_3 * 2;
    if (param_4 <= uVar1 && uVar1 - param_4 != 0) {
      local_8 = local_8 + 1;
      uVar1 = param_4;
    }
    uVar2 = param_4 - uVar1;
    if (uVar1 != 0) {
      if (((uint)param_1 & 2) == 0) {
        puVar5 = param_1;
        for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        param_1 = puVar5;
        if ((uVar1 >> 1 & 1) != 0) {
          param_1 = (undefined4 *)((int)puVar5 + 2);
          *(undefined2 *)puVar5 = 0;
        }
      }
      else {
        puVar5 = (undefined4 *)((int)param_1 + 2);
        *(undefined2 *)param_1 = 0;
        uVar3 = uVar1 >> 2;
        param_1 = puVar5;
        if ((uVar1 >> 1 & 1) == 0) {
          while (uVar3 = uVar3 - 1, uVar3 != 0) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          *(undefined2 *)puVar5 = 0;
          param_1 = (undefined4 *)((int)puVar5 + 2);
        }
        else {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *param_1 = 0;
            param_1 = param_1 + 1;
          }
        }
      }
    }
    if (uVar2 != 0) {
      if (((uint)param_1 & 2) == 0) {
        puVar5 = param_2;
        puVar6 = param_1;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        param_2 = puVar5;
        param_1 = puVar6;
        if ((uVar2 >> 1 & 1) != 0) {
          param_1 = (undefined4 *)((int)puVar6 + 2);
          param_2 = (undefined4 *)((int)puVar5 + 2);
          *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
        }
      }
      else {
        puVar6 = (undefined4 *)((int)param_1 + 2);
        puVar5 = (undefined4 *)((int)param_2 + 2);
        *(undefined2 *)param_1 = *(undefined2 *)param_2;
        uVar3 = uVar2 >> 2;
        param_2 = puVar5;
        param_1 = puVar6;
        if ((uVar2 >> 1 & 1) == 0) {
          while (uVar3 = uVar3 - 1, uVar3 != 0) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
          param_2 = (undefined4 *)((int)puVar5 + 2);
          param_1 = (undefined4 *)((int)puVar6 + 2);
        }
        else {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *param_1 = *param_2;
            param_2 = param_2 + 1;
            param_1 = param_1 + 1;
          }
        }
      }
    }
    param_3 = param_3 + 1;
    param_2 = (undefined4 *)((int)param_2 + param_6 + uVar1);
    param_1 = (undefined4 *)((int)param_1 + param_5);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return 0x177 < local_8;
}



