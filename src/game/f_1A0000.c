/* ===== 5a0310  FUN_005a0310  size=44 ===== */

void * __thiscall FUN_005a0310(void *param_1,uint param_2)

{
  FUN_005a0340();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5a0340  FUN_005a0340  size=163 ===== */

void __fastcall FUN_005a0340(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f48c3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720870;
  local_8 = 1;
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_0041d180();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a03f0  FUN_005a03f0  size=2331 ===== */

void __fastcall FUN_005a03f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  uint local_224;
  char local_21c [256];
  char local_11c [132];
  undefined4 local_98;
  char local_94 [132];
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (DAT_00768d30 == 0x1f) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
      piVar1 = (int *)FUN_004289c0(3);
      iVar7 = iVar7 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
      iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
      piVar1 = (int *)FUN_004289c0(3);
      iVar8 = iVar8 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
      uVar6 = DAT_007a83f0;
      piVar1 = (int *)FUN_004289c0(3);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
      FUN_00424d40(uVar6,iVar8,iVar7);
    }
    else if (DAT_00768d30 != 0) {
      uVar3 = DAT_00768d30 & 0xffff;
      iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
      piVar1 = (int *)FUN_004289c0(3);
      iVar7 = iVar7 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
      iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
      piVar1 = (int *)FUN_004289c0(3);
      iVar8 = iVar8 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
      uVar6 = DAT_007a83f0;
      piVar1 = (int *)FUN_004289c0(3);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
      FUN_00428750(uVar6,iVar8,iVar7,uVar3);
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
    FUN_0041c370(uVar6,iVar8,iVar7);
    FUN_00443f40();
    iVar7 = FUN_00538a50();
    if (iVar7 == 0) {
      uVar10 = 1;
      iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x49 + DAT_008bf90c;
      iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0x15 + DAT_008bf908;
      uVar6 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x761);
      FUN_0046b980(DAT_007a83f0,uVar2,iVar8,iVar7,uVar6,uVar10);
    }
    else {
      local_8 = 0;
      iVar7 = FUN_00443b20(2);
      local_c = 0;
      local_98 = 0;
      for (local_224 = 0; uVar3 = FUN_00538a50(), local_224 < uVar3; local_224 = local_224 + 1) {
        iVar8 = FUN_005a1080(local_224);
        if (*(char *)(iVar8 + 0x20) == '\0') {
          local_98 = 0x75b;
          iVar8 = FUN_005a1080(local_224);
          if (*(char *)(iVar8 + 0xa1) == '\0') {
            local_c = 0x758;
            iVar8 = FUN_005a1080(local_224);
            uVar6 = *(undefined4 *)(iVar8 + 0xa4);
            iVar8 = FUN_005a1080(local_224);
            iVar8 = iVar8 + 0x21;
            pcVar4 = (char *)FUN_004021a0(0x75c);
            sprintf(local_94,pcVar4,iVar8,uVar6);
          }
          else {
            local_c = 0x759;
            iVar8 = FUN_005a1080(local_224);
            uVar6 = *(undefined4 *)(iVar8 + 0xa4);
            pcVar4 = (char *)FUN_004021a0(0x75d);
            sprintf(local_94,pcVar4,uVar6);
          }
        }
        else {
          iVar8 = FUN_005a1080(local_224);
          if (*(char *)(iVar8 + 0x20) == '\x01') {
            local_98 = 0x75a;
            iVar8 = FUN_005a1080(local_224);
            if (*(char *)(iVar8 + 0xa1) == '\0') {
              local_c = 0x758;
              iVar8 = FUN_005a1080(local_224);
              uVar6 = *(undefined4 *)(iVar8 + 0xa4);
              iVar8 = FUN_005a1080(local_224);
              iVar8 = iVar8 + 0x21;
              pcVar4 = (char *)FUN_004021a0(0x75c);
              sprintf(local_94,pcVar4,iVar8,uVar6);
            }
            else {
              local_c = 0x759;
              iVar8 = FUN_005a1080(local_224);
              uVar6 = *(undefined4 *)(iVar8 + 0xa4);
              pcVar4 = (char *)FUN_004021a0(0x75d);
              sprintf(local_94,pcVar4,uVar6);
            }
          }
        }
        iVar8 = FUN_005a1080(local_224);
        if (*(int *)(iVar8 + 0xa8) < 0x3c) {
          iVar8 = FUN_005a1080(local_224);
          uVar6 = *(undefined4 *)(iVar8 + 0xa8);
          pcVar4 = (char *)FUN_004021a0(0x75e);
          sprintf(local_11c,pcVar4,uVar6);
        }
        else {
          iVar8 = FUN_005a1080(local_224);
          iVar8 = *(int *)(iVar8 + 0xa8) / 0x3c;
          if (iVar8 < 0x18) {
            pcVar4 = (char *)FUN_004021a0(0x75f);
            sprintf(local_11c,pcVar4,iVar8);
          }
          else {
            iVar8 = iVar8 / 0x18;
            pcVar4 = (char *)FUN_004021a0(0x760);
            sprintf(local_11c,pcVar4,iVar8);
          }
        }
        pcVar4 = (char *)FUN_005a1080(local_224);
        sVar5 = strlen(pcVar4);
        if (sVar5 < 8) {
          if ((*(int *)(iVar7 + 0x58) <= local_8) && (local_8 < *(int *)(iVar7 + 0x58) + 0x10)) {
            iVar8 = local_8 - *(int *)(iVar7 + 0x58);
            uVar6 = FUN_004021a0(local_98);
            uVar2 = FUN_005a1080(local_224);
            pcVar4 = (char *)FUN_004021a0(local_c);
            sprintf(local_21c,pcVar4,uVar2,uVar6);
            FUN_0046b980(DAT_007a83f0,local_21c,
                         *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0x15 + DAT_008bf908,
                         *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c + 0x2c +
                         iVar8 * 0xf,DAT_00762a98,1);
          }
        }
        else {
          if ((*(int *)(iVar7 + 0x58) <= local_8) && (local_8 < *(int *)(iVar7 + 0x58) + 0x10)) {
            iVar8 = local_8 - *(int *)(iVar7 + 0x58);
            puVar11 = &DAT_00720868;
            uVar6 = FUN_005a1080(local_224);
            pcVar4 = (char *)FUN_004021a0(local_c);
            sprintf(local_21c,pcVar4,uVar6,puVar11);
            FUN_0046b980(DAT_007a83f0,local_21c,
                         *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0x15 + DAT_008bf908,
                         *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c + 0x2c +
                         iVar8 * 0xf,DAT_00762a98,1);
          }
          local_8 = local_8 + 1;
          if ((*(int *)(iVar7 + 0x58) <= local_8) && (local_8 < *(int *)(iVar7 + 0x58) + 0x10)) {
            uVar10 = 1;
            iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c + 0x2c +
                    (local_8 - *(int *)(iVar7 + 0x58)) * 0xf;
            iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0x15 + DAT_008bf908;
            uVar6 = DAT_00762a98;
            uVar2 = FUN_004021a0(local_98);
            FUN_0046b980(DAT_007a83f0,uVar2,iVar9,iVar8,uVar6,uVar10);
          }
        }
        local_8 = local_8 + 1;
        if ((*(int *)(iVar7 + 0x58) <= local_8) && (local_8 < *(int *)(iVar7 + 0x58) + 0x10)) {
          FUN_0046b980(DAT_007a83f0,local_94,
                       *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0x15 + DAT_008bf908,
                       *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c + 0x2c +
                       (local_8 - *(int *)(iVar7 + 0x58)) * 0xf,DAT_00762a98,1);
        }
        local_8 = local_8 + 1;
        if ((*(int *)(iVar7 + 0x58) <= local_8) && (local_8 < *(int *)(iVar7 + 0x58) + 0x10)) {
          FUN_0046b980(DAT_007a83f0,local_11c,
                       *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0x15 + DAT_008bf908,
                       *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c + 0x2c +
                       (local_8 - *(int *)(iVar7 + 0x58)) * 0xf,DAT_00762a98,1);
        }
        local_8 = local_8 + 2;
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5a0d10  FUN_005a0d10  size=31 ===== */

void FUN_005a0d10(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_005013c0(extraout_var);
  return;
}



/* ===== 5a0d30  FUN_005a0d30  size=31 ===== */

void FUN_005a0d30(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_00501410(extraout_var);
  return;
}



/* ===== 5a0d50  FUN_005a0d50  size=129 ===== */

void __fastcall FUN_005a0d50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x14) = 1;
  FUN_00443f90();
  iVar1 = FUN_00443b20(2);
  local_8 = 0;
  local_c = 1;
  iVar2 = FUN_005a0f30();
  if (0x10 < iVar2) {
    local_c = iVar2 + -0x10;
    local_8 = local_c;
  }
  FUN_00497950(0,local_8);
  *(int *)(*(int *)(iVar1 + 0x5c) + 0x68) = local_c;
  FUN_005016f0(0);
  return;
}



/* ===== 5a0de0  FUN_005a0de0  size=29 ===== */

void __fastcall FUN_005a0de0(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_00443fc0();
  return;
}



/* ===== 5a0e00  FUN_005a0e00  size=267 ===== */

undefined4 __thiscall
FUN_005a0e00(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar2 = 0;
  }
  else {
    FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
                 *(int *)(*(int *)(param_1 + 0x10) + 0x14) + *(int *)(param_1 + 8),
                 *(int *)(*(int *)(param_1 + 0x10) + 0x18) + *(int *)(param_1 + 0xc));
    if ((param_2 == 0x201) || (param_2 == 0x204)) {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 != '\0') {
        FUN_005a9680(param_1);
      }
    }
    cVar1 = FUN_0041c7f0(&param_4);
    if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
      cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
      if (cVar1 == '\0') {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          DAT_007aadb4 = 0;
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      FUN_005a9c50(param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 5a0f10  FUN_005a0f10  size=30 ===== */

undefined4 FUN_005a0f10(void)

{
  return 0;
}



/* ===== 5a0f30  FUN_005a0f30  size=125 ===== */

int __fastcall FUN_005a0f30(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  char *_Str;
  size_t sVar3;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = 0; uVar2 = FUN_00538a50(param_1), local_c < uVar2; local_c = local_c + 1) {
    _Str = (char *)FUN_005a1080(local_c);
    sVar3 = strlen(_Str);
    iVar1 = local_8 + 4;
    if (7 < sVar3) {
      iVar1 = local_8 + 5;
    }
    local_8 = iVar1;
  }
  local_8 = local_8 + -1;
  if (local_8 < 1) {
    local_8 = 0;
  }
  return local_8;
}



/* ===== 5a0fb0  FUN_005a0fb0  size=101 ===== */

undefined4 FUN_005a0fb0(void)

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
  puStack_c = &LAB_006f48e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005a12f0();
  FUN_005a1220();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005a1110();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5a1020  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f4918;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005a11a0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a1080  FUN_005a1080  size=51 ===== */

int __thiscall FUN_005a1080(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00538a50();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0xac + *(int *)(param_1 + 0xc);
}



/* ===== 5a10c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f4948;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005a1290(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a1110  FUN_005a1110  size=129 ===== */

undefined4 __thiscall FUN_005a1110(int param_1,uint param_2)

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
    uVar1 = FUN_0053b940();
    if (uVar1 < param_2) {
      FUN_0053b960();
    }
    else {
      uVar2 = FUN_0053ba00(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0xac + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5a11a0  FUN_005a11a0  size=113 ===== */

void __fastcall FUN_005a11a0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00539ea0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0053b9e0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0xac);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5a1220  FUN_005a1220  size=112 ===== */

undefined4 FUN_005a1220(void)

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
  puStack_c = &LAB_006f4978;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005a13c0(&stack0x00000004);
  FUN_005a1300();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005a13c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5a1290  FUN_005a1290  size=94 ===== */

void __fastcall FUN_005a1290(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f49a8;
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



/* ===== 5a12f0  FUN_005a12f0  size=14 ===== */

undefined4 __fastcall FUN_005a12f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5a1300  FUN_005a1300  size=182 ===== */

undefined4 * __fastcall FUN_005a1300(undefined4 *param_1)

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
  puStack_c = &LAB_006f49e9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005a13d0(&stack0x00000004);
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



/* ===== 5a13c0  FUN_005a13c0  size=16 ===== */

undefined4 __fastcall FUN_005a13c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5a13d0  FUN_005a13d0  size=16 ===== */

undefined4 __fastcall FUN_005a13d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5a13e0  FUN_005a13e0  size=540 ===== */

undefined4 * __thiscall
FUN_005a13e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined1 param_5,undefined4 param_6,char *param_7,char *param_8,char *param_9)

{
  size_t sVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4a18;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a6170(param_2,*(undefined1 *)(param_4 + 0x68),0,*(undefined2 *)(param_4 + 0x6a),
               *(undefined4 *)(param_4 + 0x6c),*(undefined4 *)(param_4 + 0x70),
               *(undefined1 *)(param_4 + 0x74),*(undefined4 *)(param_4 + 0xc),0,0,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720960;
  param_1[0x13c] = 0;
  param_1[0x13b] = param_3;
  *(undefined1 *)((int)param_1 + 0x509) = param_5;
  param_1[0x143] = param_6;
  *(undefined1 *)(param_1 + 0x144) = 0;
  *(undefined1 *)((int)param_1 + 0x511) = 0;
  *(undefined1 *)((int)param_1 + 0x91a) = 0;
  *(undefined1 *)(param_1 + 0x246) = 0;
  *(undefined1 *)((int)param_1 + 0x919) = 0;
  param_1[4] = 0;
  param_1[0x248] = 0x18;
  memset(param_1 + 0x206,0,0x100);
  memset(param_1 + 0x146,0,0x100);
  memset(param_1 + 0x186,0,0x100);
  memset(param_1 + 0x1c6,0,0x100);
  if (param_7 != (char *)0x0) {
    strcpy((char *)(param_1 + 0x146),param_7);
  }
  if (param_8 != (char *)0x0) {
    sVar1 = strlen(param_8);
    if (sVar1 != 0) {
      *(undefined1 *)(param_1 + 0x246) = 1;
    }
    strcpy((char *)(param_1 + 0x186),param_8);
  }
  if (param_9 != (char *)0x0) {
    strcpy((char *)(param_1 + 0x1c6),param_9);
  }
  FUN_005a1890((int)*(char *)(param_4 + 0x68));
  *(undefined1 *)(param_1 + 0x249) = 0;
  if ((*(char *)param_1[3] == '\\') && (*(char *)(param_1[3] + 1) == 'f')) {
    *(undefined1 *)(param_1 + 0x249) = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5a1600  FUN_005a1600  size=44 ===== */

void * __thiscall FUN_005a1600(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5a1630  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f4a48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004a63a0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a1680  FUN_005a1680  size=514 ===== */

undefined4 * __thiscall
FUN_005a1680(undefined4 *param_1,undefined4 param_2,char param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,char *param_8,
            undefined1 param_9,undefined4 param_10,char *param_11,char *param_12,char *param_13)

{
  size_t sVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4a78;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a6170(param_2,param_3,0,param_4,param_5,param_6,param_7,param_8,0,0,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720960;
  param_1[0x13c] = 0;
  param_1[0x13b] = 0;
  *(undefined1 *)((int)param_1 + 0x509) = param_9;
  param_1[0x143] = param_10;
  *(undefined1 *)(param_1 + 0x144) = 0;
  *(undefined1 *)((int)param_1 + 0x511) = 0;
  *(undefined1 *)(param_1 + 0x246) = 0;
  *(undefined1 *)((int)param_1 + 0x91a) = 0;
  *(undefined1 *)((int)param_1 + 0x919) = 0;
  param_1[4] = 0;
  param_1[0x248] = 0x18;
  memset(param_1 + 0x206,0,0x100);
  memset(param_1 + 0x146,0,0x100);
  memset(param_1 + 0x186,0,0x100);
  memset(param_1 + 0x1c6,0,0x100);
  if (param_11 != (char *)0x0) {
    strcpy((char *)(param_1 + 0x146),param_11);
  }
  if (param_12 != (char *)0x0) {
    sVar1 = strlen(param_12);
    if (sVar1 != 0) {
      *(undefined1 *)(param_1 + 0x246) = 1;
    }
    strcpy((char *)(param_1 + 0x186),param_12);
  }
  if (param_13 != (char *)0x0) {
    strcpy((char *)(param_1 + 0x1c6),param_13);
  }
  FUN_005a1890((int)param_3);
  *(undefined1 *)(param_1 + 0x249) = 0;
  if ((*param_8 == '\\') && (param_8[1] == 'f')) {
    *(undefined1 *)(param_1 + 0x249) = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5a1890  FUN_005a1890  size=254 ===== */

void __thiscall FUN_005a1890(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x91c) = 3;
  if (((((param_2 == 1) || (param_2 == 2)) || (param_2 == 10)) ||
      (((param_2 == 0x12 || (param_2 == 0x13)) ||
       ((param_2 == 0x14 || ((param_2 == 0x15 || (param_2 == 0x16)))))))) ||
     ((param_2 == 0x17 ||
      ((((param_2 == 0x18 || (param_2 == 0x19)) || (param_2 == 0x25)) || (param_2 == 0x28)))))) {
    *(undefined4 *)(param_1 + 0x91c) = 1;
  }
  for (local_8 = 0; local_8 < DAT_007a9028; local_8 = local_8 + 1) {
    if ((int)*(short *)(param_1 + 0x6a) == *(int *)(DAT_007a902c + local_8 * 8)) {
      uVar1 = FUN_004021a0(*(undefined4 *)(DAT_007a902c + 4 + local_8 * 8));
      iVar2 = FUN_004107c0(*(undefined4 *)(param_1 + 0xc),uVar1);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x91c) == 1) {
          *(undefined4 *)(param_1 + 0x91c) = 4;
        }
        else {
          *(undefined4 *)(param_1 + 0x91c) = 2;
        }
      }
    }
  }
  return;
}



/* ===== 5a1990  FUN_005a1990  size=334 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005a1990(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 local_8;
  
  if ((*(char *)(param_3 + 1) == '1') &&
     ((*(char *)(param_3 + 2) < '0' || ('9' < *(char *)(param_3 + 2))))) {
    local_8 = DAT_00762ad4;
  }
  else if (*(char *)(param_3 + 1) == '2') {
    local_8 = DAT_00762b0c;
  }
  else if (*(char *)(param_3 + 1) == '3') {
    local_8 = DAT_00762a64;
  }
  else if (*(char *)(param_3 + 1) == '4') {
    local_8 = DAT_00762a8c;
  }
  else if (*(char *)(param_3 + 1) == '5') {
    local_8 = DAT_00762ab8;
  }
  else if (*(char *)(param_3 + 1) == '6') {
    local_8 = DAT_00762a68;
  }
  else if (*(char *)(param_3 + 1) == '7') {
    local_8 = _DAT_00762a90;
  }
  else if (*(char *)(param_3 + 1) == '8') {
    local_8 = DAT_00762a74;
  }
  else if (*(char *)(param_3 + 1) == '9') {
    local_8 = DAT_00762a6c;
  }
  else {
    local_8 = DAT_00762aa0;
  }
  if (param_4 < 1) {
    FUN_0046b980(param_2,param_3,param_5,param_6,local_8,1,param_1);
  }
  else {
    FUN_0046bf40(param_2,param_3,param_4,param_5,param_6,local_8,1);
  }
  return;
}



/* ===== 5a1ae0  FUN_005a1ae0  size=1843 ===== */

void __thiscall
FUN_005a1ae0(int *param_1,int param_2,int param_3,char param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  size_t local_68;
  char local_60 [20];
  char local_4c [3];
  undefined1 local_49;
  char local_48 [3];
  undefined1 local_45;
  uint local_44;
  size_t local_40;
  char local_3c [20];
  uint local_28;
  int local_24;
  size_t local_20;
  char *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*param_1 + 8))(param_2,param_3);
  local_10 = param_2 + 0x2a;
  local_c = param_3 + 10;
  local_8 = 0;
  local_44 = 0;
  local_1c = (char *)param_1[3];
  if ((char)param_1[0x249] != '\0') {
    local_1c = local_1c + 3;
  }
  do {
    if (param_1[0x248] < (int)local_44) {
LAB_005a1bac:
      if ((*(byte *)(param_1 + 0x1d) & 1) == 0) {
        local_24 = 3;
      }
      else {
        local_24 = param_1[0x1b];
      }
      if (local_44 == 0) {
        if ((local_1c == (char *)0x0) || (*local_1c != '-')) {
          if ((local_1c == (char *)0x0) ||
             ((*local_1c != '+' || (sVar4 = strlen(local_1c), sVar4 < 5)))) {
            if ((char)param_1[0x249] == '\0') {
              FUN_0046b980(DAT_007a83f0,local_1c,local_10 + -4,local_c + -7,
                           (int)(short)(&DAT_009e02a8)[local_24],1);
            }
            else {
              FUN_0046b980(DAT_007a83f0,local_1c,local_10 + -4,local_c + -7,DAT_00762a6c,1);
            }
          }
          else {
            strncpy(local_4c,local_1c,3);
            local_49 = 0;
            FUN_005a1990(DAT_007a83f0,local_4c,0,local_10 + -4,local_c + -7);
            FUN_0046b980(DAT_007a83f0,local_1c + 3,local_10 + 0xc,local_c + -7,
                         (int)(short)(&DAT_009e02a8)[local_24],1);
          }
        }
        else if (('0' < local_1c[1]) && (local_1c[2] < '1')) {
          FUN_0046b980(DAT_007a83f0,local_1c,local_10 + -4,local_c + -7,DAT_00762a7c,1);
        }
      }
      else if ((local_1c == (char *)0x0) || (*local_1c != '-')) {
        if ((local_1c == (char *)0x0) ||
           ((*local_1c != '+' || (sVar4 = strlen(local_1c), sVar4 < 5)))) {
          if ((char)param_1[0x249] == '\0') {
            FUN_0046bf40(DAT_007a83f0,local_1c,local_44,local_10 + -4,local_c + -7,
                         (int)(short)(&DAT_009e02a8)[local_24],1);
          }
          else {
            FUN_0046bf40(DAT_007a83f0,local_1c,local_44,local_10 + -4,local_c + -7,DAT_00762a6c,1);
          }
        }
        else {
          strncpy(local_48,local_1c,3);
          local_45 = 0;
          FUN_005a1990(DAT_007a83f0,local_48,local_44,local_10 + -4,local_c + -7);
          FUN_0046bf40(DAT_007a83f0,local_1c + 3,local_44 - 3,local_10 + 0xc,local_c + -7,
                       (int)(short)(&DAT_009e02a8)[local_24],1);
        }
      }
      else if (('0' < local_1c[1]) && (local_1c[2] < '1')) {
        FUN_0046bf40(DAT_007a83f0,local_1c,local_44,local_10 + -4,local_c + -7,DAT_00762a7c,1);
      }
      sprintf_s(local_3c,0x14,&DAT_007208a8,param_1[0x13c]);
      FUN_004b9b70(local_3c);
      local_20 = strlen(local_3c);
      local_14 = param_2 + 0xb4;
      iVar1 = FUN_0046d940(local_3c);
      local_18 = (local_14 - iVar1) + -4;
      FUN_0046b980(DAT_007a83f0,local_3c,local_18,param_3 + 0x13,
                   (int)(short)(&DAT_009e02a8)[local_24],1);
      param_1[0x13d] = local_18 + -0xd;
      param_1[0x13e] = param_3 + 0x13;
      param_1[0x13f] = local_14;
      iVar2 = param_3 + 0x13;
      iVar1 = param_1[0x13d];
      uVar6 = 6;
      uVar7 = DAT_007a83f0;
      FUN_004289c0(5);
      puVar3 = (undefined4 *)FUN_004289a0(uVar6);
      FUN_0041c3b0(*(undefined4 *)*puVar3);
      FUN_0041c370(uVar7,iVar1,iVar2);
      param_3 = param_3 + 0x13;
      iVar1 = param_1[0x13f];
      uVar6 = 5;
      uVar7 = DAT_007a83f0;
      FUN_004289c0(5);
      puVar3 = (undefined4 *)FUN_004289a0(uVar6);
      FUN_0041c3b0(*(undefined4 *)*puVar3);
      FUN_0041c370(uVar7,iVar1,param_3);
      local_40 = 0;
      if (param_4 != '\0') {
        sprintf_s(local_60,0x14,&DAT_007208ac,param_1[0x13b]);
        FUN_004b9b70(local_60);
        local_40 = strlen(local_60);
        iVar1 = FUN_0046d940(local_60);
        iVar1 = (param_1[0x13d] - iVar1) + -4;
        if (*(int *)(DAT_009e0248 + 0xb4) == 7) {
          iVar5 = local_c + 9;
          uVar7 = 7;
          FUN_004289c0(5);
          puVar3 = (undefined4 *)FUN_004289a0(uVar7);
          FUN_0041c3b0(*(undefined4 *)*puVar3);
          iVar2 = FUN_00424970(iVar5);
          iVar2 = (iVar1 - iVar2) + -1;
          uVar6 = 7;
          uVar7 = DAT_007a83f0;
          FUN_004289c0(5);
          puVar3 = (undefined4 *)FUN_004289a0(uVar6);
          FUN_0041c3b0(*(undefined4 *)*puVar3);
          FUN_0041c370(uVar7,iVar2,iVar5);
        }
        if (*(int *)(DAT_009e0248 + 0xb4) != 3000) {
          FUN_0046b980(DAT_007a83f0,local_60,iVar1,local_c + 9,(int)(short)(&DAT_009e02a8)[local_24]
                       ,1);
        }
      }
      param_1[0x13d] = param_1[0x13d] - param_5;
      param_1[0x13e] = param_1[0x13e] - param_6;
      param_1[0x13f] = param_1[0x13f] - param_5;
      if ((local_44 != 0) && (sVar4 = strlen(local_1c), local_44 < sVar4)) {
        local_68 = strlen(local_1c + local_44);
        if ((int)((0x10 - local_40) - local_20) < (int)local_68) {
          local_68 = (0x10 - local_40) - local_20;
        }
        if ((char)param_1[0x249] == '\0') {
          FUN_0046d750(DAT_007a83f0,local_1c + local_44,local_68,local_10,local_c + 7,
                       (int)(short)(&DAT_009e02a8)[local_24]);
        }
        else {
          FUN_0046d750(DAT_007a83f0,local_1c + local_44,local_68,local_10,local_c + 7,DAT_00762a6c);
        }
      }
      FUN_006ccf30();
      return;
    }
    sVar4 = strlen(local_1c);
    if (sVar4 < local_44) {
      local_44 = 0;
      goto LAB_005a1bac;
    }
    iVar1 = func_0x02d404e8(DAT_0076ba30,local_1c[local_44]);
    if (iVar1 == 0) {
      local_44 = local_44 + 1;
    }
    else {
      local_44 = local_44 + 2;
    }
  } while( true );
}



/* ===== 5a2220  FUN_005a2220  size=178 ===== */

undefined4 __thiscall FUN_005a2220(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x4f0) == 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(param_1 + 0x70);
    }
  }
  else {
    *(int *)(param_1 + 0x4f0) = *(int *)(param_1 + 0x4f0) + -1;
  }
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x4f0))) {
    *(uint *)(param_1 + 0x4f0) = param_2;
  }
  if ((9999999 < *(uint *)(param_1 + 0x4ec)) && (1 < *(uint *)(param_1 + 0x4f0))) {
    *(undefined4 *)(param_1 + 0x4f0) = 1;
  }
  if (*(int *)(param_1 + 0x50c) != 0) {
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
  return *(undefined4 *)(param_1 + 0x50c);
}



/* ===== 5a22e0  FUN_005a22e0  size=213 ===== */

undefined4 __thiscall FUN_005a22e0(int param_1,uint param_2)

{
  *(int *)(param_1 + 0x4f0) = *(int *)(param_1 + 0x4f0) + 1;
  if ((*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x4f0)) && (*(int *)(param_1 + 0x70) != 0)) {
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x4f0))) {
    if (*(int *)(param_1 + 0x4f0) == param_2 + 1) {
      *(undefined4 *)(param_1 + 0x4f0) = 0;
    }
    else {
      *(uint *)(param_1 + 0x4f0) = param_2;
    }
  }
  if ((9999999 < *(uint *)(param_1 + 0x4ec)) && (1 < *(uint *)(param_1 + 0x4f0))) {
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
  if (*(int *)(param_1 + 0x50c) != 0) {
    *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(param_1 + 0x70);
  }
  return *(undefined4 *)(param_1 + 0x50c);
}



/* ===== 5a23c0  FUN_005a23c0  size=36 ===== */

void __thiscall FUN_005a23c0(int param_1,uint param_2)

{
  if (param_2 <= *(uint *)(param_1 + 0x70)) {
    *(uint *)(param_1 + 0x4f0) = param_2;
  }
  return;
}



/* ===== 5a23f0  FUN_005a23f0  size=33 ===== */

void __thiscall FUN_005a23f0(int param_1,uint param_2,uint param_3)

{
  if (param_2 <= param_3) {
    *(uint *)(param_1 + 0x4f0) = param_2;
  }
  return;
}



/* ===== 5a2420  FUN_005a2420  size=160 ===== */

void __thiscall FUN_005a2420(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  *(int *)(param_1 + 0x514) = param_2;
  iVar1 = FUN_005a24c0(0);
  uVar2 = param_2 - iVar1;
  if (uVar2 == 0) {
    sprintf_s((char *)(param_1 + 0x818),0x100,&DAT_007208c8);
  }
  else {
    sprintf_s((char *)(param_1 + 0x818),0x100,&DAT_007208b0,uVar2 / 0x15180,
              (int)(((ulonglong)uVar2 % 0x15180) / 0xe10));
  }
  return;
}



/* ===== 5a24c0  FUN_005a24c0  size=18 ===== */

void FUN_005a24c0(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 5a24e0  FUN_005a24e0  size=25 ===== */

void __thiscall FUN_005a24e0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x91a) = param_2;
  return;
}



/* ===== 5a2500  FUN_005a2500  size=234 ===== */

void __fastcall FUN_005a2500(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 0x918) != '\0') {
    iVar2 = *(int *)(param_1 + 0x500) - DAT_008bf908;
    iVar6 = *(int *)(param_1 + 0x504) - DAT_008bf90c;
    uVar7 = 0x14;
    FUN_004289c0(0x11);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    FUN_0041c3b0(*(undefined4 *)*puVar3);
    iVar4 = FUN_004249a0();
    iVar4 = iVar4 + iVar6;
    uVar7 = 0x14;
    FUN_004289c0(0x11);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    FUN_0041c3b0(*(undefined4 *)*puVar3);
    iVar5 = FUN_00424970(iVar4);
    FUN_004141e0(iVar2,iVar6,iVar5 + iVar2,iVar4);
    cVar1 = FUN_0041c7f0(&stack0x00000004);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x919) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x919) = 1;
    }
  }
  return;
}



/* ===== 5a25f0  FUN_005a25f0  size=281 ===== */

undefined4 * __thiscall
FUN_005a25f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4aa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0x25,0x25,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720984;
  FUN_004292f0(uVar1);
  FUN_004292f0();
  param_1[0x1c] = param_7;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x2a) = param_6;
  param_1[0x2d] = 7;
  param_1[0x2e] = 0;
  *(undefined1 *)((int)param_1 + 0x95) = 0;
  pvVar2 = operator_new__(0x400);
  param_1[0x2f] = pvVar2;
  param_1[0x30] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5a2710  FUN_005a2710  size=44 ===== */

void * __thiscall FUN_005a2710(void *param_1,uint param_2)

{
  FUN_005a2740();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5a2740  FUN_005a2740  size=118 ===== */

void __fastcall FUN_005a2740(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f4ad8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720984;
  local_8 = 0;
  FUN_005a2a60(uVar1);
  operator_delete((void *)param_1[0x2f]);
  local_8 = 0xffffffff;
  FUN_004be3a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a27c0  FUN_005a27c0  size=366 ===== */

void __thiscall
FUN_005a27c0(int param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,byte param_5,
            undefined4 param_6,undefined1 param_7,undefined4 param_8,undefined1 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined1 param_14)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int local_2c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4b0b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x928);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_005a1680(param_2,param_3,param_4,param_5 & 0x1f,param_6,param_7,param_8,param_9,
                            param_10,param_11,param_12,0);
  }
  local_8 = 0xffffffff;
  FUN_005a2420(param_13);
  FUN_005a24e0(param_14);
  if (((int)(char)param_5 & 0x80U) != 0) {
    *(undefined1 *)(local_2c + 0x80) = 1;
  }
  if ((param_5 & 0x20) != 0) {
    *(undefined1 *)(local_2c + 0x81) = 1;
  }
  if (*(int *)(param_1 + 0xc0) < *(int *)(param_1 + 0x5c)) {
    *(int *)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xc0) * 4) = local_2c;
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  }
  FUN_004be540(local_2c);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a2930  FUN_005a2930  size=304 ===== */

int __thiscall FUN_005a2930(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  int local_28;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4b3b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar1 = FUN_004a9f50(param_2);
  if (iVar1 == 0) {
    local_28 = 0;
  }
  else {
    pvVar2 = operator_new(0x928);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_005a13e0(param_2,param_3,iVar1,0,0,0,0,0);
    }
    local_8 = 0xffffffff;
    *(undefined1 *)(local_28 + 0x80) = *(undefined1 *)(iVar1 + 0x80);
    *(undefined1 *)(local_28 + 0x81) = *(undefined1 *)(iVar1 + 0x81);
    *(undefined1 *)(local_28 + 0x508) = param_4;
    if (*(int *)(param_1 + 0xc0) < *(int *)(param_1 + 0x5c)) {
      *(int *)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xc0) * 4) = local_28;
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
    }
    FUN_004be540(local_28);
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}



/* ===== 5a2a60  FUN_005a2a60  size=139 ===== */

void __fastcall FUN_005a2a60(int param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0xc0); local_8 = local_8 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xbc) + local_8 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}



/* ===== 5a2af0  FUN_005a2af0  size=44 ===== */

void __fastcall FUN_005a2af0(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}



/* ===== 5a2b20  FUN_005a2b20  size=408 ===== */

void __thiscall FUN_005a2b20(int param_1,int param_2)

{
  int local_8;
  
  FUN_005a2af0();
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0xc0); local_8 = local_8 + 1) {
    if (param_2 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x2c) * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0xbc) + local_8 * 4);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
    else if (param_2 == 1) {
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0x91c) == 1) ||
         (*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0x91c) == 4)) {
        *(undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x2c) * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xbc) + local_8 * 4);
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      }
    }
    else if (param_2 == 2) {
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0x91c) == 2) ||
         (*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0x91c) == 4)) {
        *(undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x2c) * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xbc) + local_8 * 4);
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      }
    }
    else if ((param_2 == 3) &&
            (*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0x91c) == 3)) {
      *(undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x2c) * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0xbc) + local_8 * 4);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
  }
  return;
}



/* ===== 5a2cc0  FUN_005a2cc0  size=1027 ===== */

undefined4 __thiscall FUN_005a2cc0(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_c;
  int local_8;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (DAT_007a22dc == param_1) {
    if (*(int *)(param_1 + 0x78) == 0) {
      DAT_007a22dc = 0;
      FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      return 1;
    }
    if (param_2 == 0x200) {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        if (*(char *)(param_1 + 0x94) == '\0') {
          return 1;
        }
      }
      else if (*(char *)(param_1 + 0x94) != '\0') {
        return 1;
      }
      *(bool *)(param_1 + 0x94) = *(char *)(param_1 + 0x94) == '\0';
    }
    else if (param_2 == 0x202) {
      DAT_007a22dc = 0;
      if (*(char *)(param_1 + 0x94) != '\0') {
        local_8 = *(int *)(param_1 + 0x78);
        local_c = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        if (local_8 < 0) {
          local_c = FUN_005a2220(*(undefined4 *)(param_1 + 0x90));
          FUN_005a4750(local_c);
        }
        else {
          local_c = FUN_005a22e0(*(undefined4 *)(param_1 + 0x90));
          FUN_005a46e0(local_c);
        }
      }
      FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
    }
  }
  else if (param_2 == 0x200) {
    if ((param_3 & 1) == 0) {
      FUN_004f3770(3);
      iVar3 = *(int *)(param_1 + 0x28) + (param_5 - *(int *)(param_1 + 8)) / 0x22;
      if (((iVar3 < *(int *)(param_1 + 0x2c)) && (0xd < param_4)) && (param_4 < 0x31)) {
        if (*(int *)(param_1 + 0x4c) != iVar3) {
          *(int *)(param_1 + 0x4c) = iVar3;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
      }
    }
  }
  else if ((param_2 == 0x201) || (param_2 == 0x203)) {
    uVar2 = FUN_004bf000(param_4,param_5);
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    if (*(int *)(param_1 + 0x8c) == -1) {
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    else {
      iVar3 = FUN_004bf440();
      if ((iVar3 != 1) ||
         (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x8c) * 4) + 8) == '\0'))
      {
        FUN_004bf0c0(0,*(undefined4 *)(param_1 + 0x8c));
      }
      local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x8c) * 4) + 0x4f4)
                 - DAT_008bf908;
      local_1c = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x8c) * 4) + 0x4fc)
                 - DAT_008bf908;
      local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x8c) * 4) + 0x4f8)
                 - DAT_008bf90c;
      FUN_004141e0(local_20,local_18,local_20 + 0xc,local_18 + 0xc);
      FUN_004141e0(local_1c,local_18,local_1c + 0xc,local_18 + 0xc);
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x78) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x78) = 1;
          FUN_00429320(local_60,local_30);
          *(undefined1 *)(param_1 + 0x94) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
        FUN_00429320(local_50,local_40);
        *(undefined1 *)(param_1 + 0x94) = 1;
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        DAT_007a22dc = param_1;
      }
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
  }
  return 1;
}



/* ===== 5a30d0  FUN_005a30d0  size=2855 ===== */

void __fastcall FUN_005a30d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined1 local_4c [8];
  int local_44;
  int local_40;
  char *local_3c;
  int local_38;
  int local_34;
  int local_30;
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
  
  local_14 = 0xffffffff;
  local_10 = -1;
  FUN_00414220(*(int *)(*(int *)(DAT_009e0244 + 0x18) + 0x14) + 0x12 + DAT_008bf908,
               *(int *)(*(int *)(DAT_009e0244 + 0x18) + 0x18) + 0x31 + DAT_008bf90c);
  local_c = local_1c;
  local_8 = local_18;
  FUN_0040cf50(local_4c,&local_1c);
  for (local_20 = *(int *)(param_1 + 0x28);
      (local_20 < *(int *)(param_1 + 0x2c) && (local_20 < *(int *)(param_1 + 0x28) + 7));
      local_20 = local_20 + 1) {
    local_24 = *(int *)(*(int *)(param_1 + 0x58) + local_20 * 4);
    if ((*(int *)(param_1 + 0x70) == 0x15) &&
       (((DAT_007aafe8 & 1) != 0 && (*(char *)(local_24 + 0x91a) != '\0')))) {
      uVar7 = 0x14;
      uVar2 = DAT_007a83f0;
      iVar1 = local_c;
      iVar5 = local_8;
      FUN_0041c3b0(0xcf9);
      FUN_00428750(uVar2,iVar1,iVar5,uVar7);
      if (local_20 == 0) {
        FUN_0051002d(DAT_007a83f0,local_c,local_8 + -1,local_c + 0xc1,local_8 + -1,DAT_00762b3c);
      }
      else if ((0 < local_20) &&
              (local_28 = *(int *)(*(int *)(param_1 + 0x58) + -4 + local_20 * 4),
              *(int *)(local_28 + 0x50c) != *(int *)(local_24 + 0x50c))) {
        FUN_0051002d(DAT_007a83f0,local_c,local_8 + -1,local_c + 0xc1,local_8 + -1,DAT_00762b3c);
      }
      if (local_20 == *(int *)(param_1 + 0x2c) + -1) {
        FUN_0051002d(DAT_007a83f0,local_c,local_8 + 0x22,local_c + 0xc1,local_8 + 0x22,DAT_00762b3c)
        ;
        FUN_0051002d(DAT_007a83f0,local_c + -1,local_8 + -1,local_c + -1,local_8 + 0x22,DAT_00762b3c
                    );
        FUN_0051002d(DAT_007a83f0,local_c + 0xc1,local_8 + -1,local_c + 0xc1,local_8 + 0x22,
                     DAT_00762b3c);
      }
      else if (local_20 < *(int *)(param_1 + 0x2c) + -1) {
        local_2c = *(int *)(*(int *)(param_1 + 0x58) + 4 + local_20 * 4);
        if (*(int *)(local_2c + 0x50c) == *(int *)(local_24 + 0x50c)) {
          FUN_0051002d(DAT_007a83f0,local_c + -1,local_8 + -1,local_c + -1,local_8 + 0x23,
                       DAT_00762b3c);
          FUN_0051002d(DAT_007a83f0,local_c + 0xc1,local_8 + -1,local_c + 0xc1,local_8 + 0x23,
                       DAT_00762b3c);
        }
        else {
          FUN_0051002d(DAT_007a83f0,local_c,local_8 + 0x21,local_c + 0xc1,local_8 + 0x21,
                       DAT_00762b3c);
          FUN_0051002d(DAT_007a83f0,local_c + -1,local_8 + -1,local_c + -1,local_8 + 0x22,
                       DAT_00762b3c);
          FUN_0051002d(DAT_007a83f0,local_c + 0xc1,local_8 + -1,local_c + 0xc1,local_8 + 0x22,
                       DAT_00762b3c);
        }
      }
    }
    if (*(char *)(local_24 + 8) != '\0') {
      iVar5 = local_8 + -1;
      iVar1 = local_c + -1;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(0x218);
      FUN_0041c370(uVar2,iVar1,iVar5);
    }
    if (*(int *)(local_24 + 0x4f0) != 0) {
      FUN_00547870(DAT_007a83f0,*(int *)(*(int *)(DAT_009e0244 + 0x18) + 0x14) + 0x11 + DAT_008bf908
                   ,local_8,0xc3,*(int *)(param_1 + 0x24) + -2,&DAT_009e06b0);
    }
    FUN_005a1ae0(local_c,local_8,*(undefined1 *)(param_1 + 0xa8),
                 *(undefined4 *)(*(int *)(DAT_009e0244 + 0x18) + 0x14),
                 *(undefined4 *)(*(int *)(DAT_009e0244 + 0x18) + 0x18));
    if (*(char *)(local_24 + 0x81) != '\0') {
      iVar1 = local_8 + 0x18;
      iVar5 = local_c + 0x18;
      puVar6 = &DAT_009e12b0;
      uVar2 = FUN_00458cf0(0x1016);
      FUN_00547330(DAT_007a83f0,uVar2,puVar6,iVar5,iVar1);
    }
    if ((local_20 == *(int *)(param_1 + 0x4c)) && (local_10 = local_8 + 0x20, 300 < local_10)) {
      local_10 = local_8 + -0xc;
    }
    local_8 = local_8 + 0x24;
  }
  if ((*(char *)(param_1 + 0x94) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
    iVar1 = *(int *)(param_1 + 0x38) + -0x33 + *(int *)(param_1 + 0x80);
    iVar5 = *(int *)(param_1 + 0x34) + -0x13 + *(int *)(param_1 + 0x7c);
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0((uint)(*(int *)(param_1 + 0x78) < 0) * 2 + 0x22b);
    FUN_0041c370(uVar2,iVar5,iVar1);
  }
  if (0 < local_10) {
    local_30 = *(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4);
    if ((*(byte *)(local_30 + 0x74) & 1) == 0) {
      local_34 = 3;
    }
    else {
      local_34 = *(int *)(local_30 + 0x6c);
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 8) != '\0') {
      local_3c = *(char **)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc)
      ;
      local_14 = *(int *)(*(int *)(DAT_009e0244 + 0x18) + 0x14) + 0x31 + DAT_008bf908;
      sVar3 = strlen(local_3c);
      local_44 = sVar3 * 6 + 10;
      local_40 = (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4)
                                  + 0x10) != 0) & 0xc) + 0x16 +
                 *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14)
                 * 0xc;
      if (local_10 < 0x9e) {
        local_10 = local_10 + -0x21;
        if (0x14a < local_10 + local_40) {
          local_10 = 0x14a - local_40;
        }
      }
      else {
        local_10 = (local_10 + -10 +
                   (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                            0x14) + 1) * -0xc) -
                   (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                             *(int *)(param_1 + 0x4c) * 4) + 0x10) != 0) & 0xc);
        if (local_10 < 10) {
          local_10 = 10;
        }
      }
      FUN_00547050(DAT_007a83f0,local_14,local_10,local_44,local_40,DAT_00762a60);
      FUN_00547050(DAT_007a83f0,local_14,local_10,local_44 + -1,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 1,local_44 + -2,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_14,local_10 + 1,1,local_40 + -1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 2,1,local_40 + -2,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + -1 + local_40,local_44 + -1,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_14 + 2,local_10 + -2 + local_40,local_44 + -2,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_14 + -1 + local_44,local_10,1,local_40 + -1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_14 + -2 + local_44,local_10 + 1,1,local_40 + -2,DAT_00762a84);
      local_14 = local_14 + 5;
      local_10 = local_10 + 5;
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10) == 0) {
        FUN_0046b980(DAT_007a83f0,
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                     local_14,local_10,(int)(short)(&DAT_009e02a8)[local_34],1);
        if (local_3c != (char *)0x0) {
          FUN_0046bf40(DAT_007a83f0,local_3c,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18),
                       local_14,local_10 + 0xc,(int)(short)(&DAT_009e02a8)[local_34],1);
          for (local_38 = 1;
              local_38 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14);
              local_38 = local_38 + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18 +
                        local_38 * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           local_3c +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_38 * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x18 + local_38 * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_38 * 4),local_14,
                           (local_38 + 1) * 0xc + local_10,(int)(short)(&DAT_009e02a8)[local_34]);
            }
          }
        }
      }
      else {
        FUN_0046bf40(DAT_007a83f0,
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10),
                     local_14,local_10,(int)(short)(&DAT_009e02a8)[local_34],1);
        iVar5 = (int)(short)(&DAT_009e02a8)[local_34];
        iVar4 = local_10 + 0xc;
        iVar1 = local_14;
        sVar3 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                 *(int *)(param_1 + 0x4c) * 4) + 0xc) +
                               *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                *(int *)(param_1 + 0x4c) * 4) + 0x10)));
        FUN_0046d750(DAT_007a83f0,
                     *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                             0xc) +
                     *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                             0x10),sVar3,iVar1,iVar4,iVar5);
        if (local_3c != (char *)0x0) {
          FUN_0046bf40(DAT_007a83f0,local_3c,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18),
                       local_14,local_10 + 0x18,(int)(short)(&DAT_009e02a8)[local_34],1);
          for (local_38 = 1;
              local_38 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14);
              local_38 = local_38 + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18 +
                        local_38 * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           local_3c +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_38 * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x18 + local_38 * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_38 * 4),local_14,
                           (local_38 + 2) * 0xc + local_10,(int)(short)(&DAT_009e02a8)[local_34]);
            }
          }
        }
      }
    }
  }
  return;
}



/* ===== 5a3c00  FUN_005a3c00  size=32 ===== */

void __fastcall FUN_005a3c00(undefined4 param_1)

{
  if (DAT_007aadba == '\0') {
    FUN_004c7090(0x18,param_1);
  }
  return;
}



/* ===== 5a3c20  FUN_005a3c20  size=80 ===== */

undefined4 __fastcall FUN_005a3c20(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) != '\0') break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4);
}



/* ===== 5a3c70  FUN_005a3c70  size=106 ===== */

int __fastcall FUN_005a3c70(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      local_8 = *(int *)(iVar1 + 0x4f0) * *(int *)(iVar1 + 0x4ec) + local_8;
    }
  }
  return local_8;
}



/* ===== 5a3ce0  FUN_005a3ce0  size=96 ===== */

int __fastcall FUN_005a3ce0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0xc0); local_c = local_c + 1) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + local_c * 4) + 0x4f0) != 0) {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 5a3d40  FUN_005a3d40  size=118 ===== */

int __thiscall FUN_005a3d40(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2 == 0xc) {
    for (local_c = 0; local_c < *(int *)(param_1 + 0xc0); local_c = local_c + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + local_c * 4);
      if ((*(int *)(iVar1 + 0x4f0) != 0) && (*(char *)(iVar1 + 0x924) != '\0')) {
        local_8 = local_8 + 1;
      }
    }
  }
  return local_8;
}



/* ===== 5a3dc0  FUN_005a3dc0  size=601 ===== */

undefined4 __thiscall FUN_005a3dc0(int param_1,int param_2)

{
  int iVar1;
  uint local_18;
  uint local_8;
  
  iVar1 = FUN_005a3c20();
  if (iVar1 != 0) {
    if (param_2 < 0x3a) {
      if (0x2f < param_2) {
        *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) * 10 + -0x30 + param_2;
        if (*(int *)(iVar1 + 0x70) == 0) {
          local_8 = *(uint *)(param_1 + 0x90);
        }
        else if (*(int *)(param_1 + 0x90) == 0) {
          local_8 = *(uint *)(iVar1 + 0x70);
        }
        else if (*(int *)(iVar1 + 0x70) != 0) {
          if (*(uint *)(iVar1 + 0x70) < *(uint *)(param_1 + 0x90)) {
            local_18 = *(uint *)(iVar1 + 0x70);
          }
          else {
            local_18 = *(uint *)(param_1 + 0x90);
          }
          local_8 = local_18;
        }
        if (local_8 < *(uint *)(param_1 + 0xac)) {
          *(uint *)(param_1 + 0xac) = local_8;
        }
        if (local_8 == 0) {
          FUN_005a23c0(*(undefined4 *)(param_1 + 0xac));
          FUN_005a4750(*(undefined4 *)(iVar1 + 0x50c));
        }
        else {
          FUN_005a23f0(*(undefined4 *)(param_1 + 0xac),local_8);
          FUN_005a46e0(*(undefined4 *)(iVar1 + 0x50c));
        }
        return 1;
      }
      if (param_2 == 8) {
        if (DAT_007a1855 == '\0') {
          *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) / 10;
          if (*(int *)(param_1 + 0x90) == 0) {
            FUN_005a23c0(*(undefined4 *)(param_1 + 0xac));
            FUN_005a4750(*(undefined4 *)(iVar1 + 0x50c));
          }
          else {
            FUN_005a23f0(*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0x90));
            FUN_005a46e0(*(undefined4 *)(iVar1 + 0x50c));
          }
          return 1;
        }
        return 0;
      }
      if (param_2 == 0xd) {
        if (DAT_007a1855 == '\0') {
          return 1;
        }
        return 0;
      }
    }
    else {
      if (param_2 == 0x106b) {
        FUN_005a22e0(*(undefined4 *)(param_1 + 0x90));
        FUN_005a46e0(*(undefined4 *)(iVar1 + 0x50c));
        return 1;
      }
      if (param_2 == 0x106d) {
        FUN_005a2220(*(undefined4 *)(param_1 + 0x90));
        FUN_005a4750(*(undefined4 *)(iVar1 + 0x50c));
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 5a4020  FUN_005a4020  size=225 ===== */

int __thiscall FUN_005a4020(int param_1,undefined1 *param_2,int *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  *param_3 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      if (param_2 != (undefined1 *)0x0) {
        *param_2 = *(undefined1 *)(iVar1 + 4);
        param_2[1] = (char)((uint)*(undefined4 *)(iVar1 + 4) >> 8);
        param_2[2] = *(undefined1 *)(iVar1 + 0x4f0);
        param_2[3] = (char)((uint)*(undefined4 *)(iVar1 + 0x4f0) >> 8);
        param_2 = param_2 + 4;
        *param_3 = *param_3 + *(int *)(iVar1 + 0x4f0);
      }
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 5a4110  FUN_005a4110  size=365 ===== */

int __thiscall FUN_005a4110(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  DAT_009e024c = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (*(int *)(iVar3 + 0x4f0) != 0) {
      if (param_2 != (int *)0x0) {
        *(undefined1 *)param_2 = *(undefined1 *)(iVar3 + 4);
        *(char *)((int)param_2 + 1) = (char)((uint)*(undefined4 *)(iVar3 + 4) >> 8);
        *(char *)((int)param_2 + 2) = (char)((uint)*(undefined4 *)(iVar3 + 4) >> 0x10);
        *(char *)((int)param_2 + 3) = (char)((uint)*(undefined4 *)(iVar3 + 4) >> 0x18);
        *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar3 + 0x4f0);
        *(char *)((int)param_2 + 5) = (char)((uint)*(undefined4 *)(iVar3 + 0x4f0) >> 8);
        *(char *)((int)param_2 + 6) = (char)((uint)*(undefined4 *)(iVar3 + 0x4f0) >> 0x10);
        *(char *)((int)param_2 + 7) = (char)((uint)*(undefined4 *)(iVar3 + 0x4f0) >> 0x18);
        param_2 = param_2 + 2;
      }
      local_8 = local_8 + 1;
    }
  }
  if (0 < local_8) {
    uVar2 = FUN_00402800();
    uVar1 = *(uint *)(param_1 + 0x74);
    iVar3 = FUN_00402800();
    *param_2 = (uVar2 ^ uVar1) + iVar3;
    *(undefined1 *)(param_2 + 1) = DAT_007ab4fe;
  }
  return local_8;
}



/* ===== 5a4280  FUN_005a4280  size=440 ===== */

int __thiscall FUN_005a4280(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_1c;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  for (local_10 = 0; local_10 < *(int *)(param_1 + 0x2c); local_10 = local_10 + 1) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x58) + local_10 * 4);
    if ((((*(int *)(iVar3 + 0x4f0) != 0) && (*(char *)(iVar3 + 0x510) == '\x01')) &&
        (*(char *)(iVar3 + 0x511) == '\x01')) &&
       ((*(int *)(iVar3 + 0x50c) != 0 && (*(int *)(iVar3 + 0x50c) != local_c)))) {
      if (param_2 != (int *)0x0) {
        iVar4 = *(int *)(iVar3 + 0x50c) + -1;
        local_1c = (undefined1)iVar4;
        *(undefined1 *)param_2 = local_1c;
        *(char *)((int)param_2 + 1) = (char)((uint)iVar4 >> 8);
        *(char *)((int)param_2 + 2) = (char)((uint)iVar4 >> 0x10);
        *(char *)((int)param_2 + 3) = (char)((uint)iVar4 >> 0x18);
        *(undefined1 *)(param_2 + 1) = 1;
        *(undefined1 *)((int)param_2 + 5) = 0;
        *(undefined1 *)((int)param_2 + 6) = 0;
        *(undefined1 *)((int)param_2 + 7) = 0;
        param_2 = param_2 + 2;
      }
      local_c = *(int *)(iVar3 + 0x50c);
      local_8 = local_8 + 1;
    }
  }
  if (0 < local_8) {
    uVar2 = FUN_00402800();
    uVar1 = *(uint *)(param_1 + 0x74);
    iVar3 = FUN_00402800();
    *param_2 = (uVar2 ^ uVar1) + iVar3;
    *(undefined1 *)(param_2 + 1) = DAT_007ab4fe;
  }
  return local_8;
}



/* ===== 5a4440  FUN_005a4440  size=113 ===== */

undefined1 __fastcall FUN_005a4440(int param_1)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_c) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if ((*(int *)(iVar1 + 0x4f0) != 0) &&
       ((*(char *)(iVar1 + 0x509) != '\0' || (*(char *)(iVar1 + 0x918) == '\x01')))) break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ===== 5a44c0  FUN_005a44c0  size=131 ===== */

void __fastcall FUN_005a44c0(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (((*(int *)(iVar1 + 0x4f0) != 0) && (*(char *)(iVar1 + 0x509) == '\0')) &&
       (*(char *)(iVar1 + 0x918) == '\0')) {
      *(undefined1 *)(iVar1 + 0x510) = 1;
      *(undefined1 *)(iVar1 + 0x511) = 1;
    }
    FUN_005a4550(iVar1);
  }
  return;
}



/* ===== 5a4550  FUN_005a4550  size=132 ===== */

undefined1 __thiscall FUN_005a4550(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 local_5;
  
  local_5 = 1;
  if (((*(char *)(param_2 + 0x509) != '\0') && (*(char *)(param_2 + 0x918) == '\0')) &&
     (*(int *)(param_2 + 0x514) != 0)) {
    iVar1 = FUN_005a24c0(0,param_1);
    if (iVar1 - *(int *)(param_2 + 0x514) < 0) {
      local_5 = 0;
    }
    else {
      *(undefined1 *)(param_2 + 0x509) = 0;
      *(undefined1 *)(param_2 + 0x510) = 1;
      *(undefined1 *)(param_2 + 0x511) = 1;
      local_5 = 1;
    }
  }
  return local_5;
}



/* ===== 5a45e0  FUN_005a45e0  size=89 ===== */

void __thiscall FUN_005a45e0(int param_1,int param_2,undefined1 param_3)

{
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x2c);
  do {
    local_8 = local_8 + -1;
    if (local_8 < 0) {
      return;
    }
  } while (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) != param_2);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x81) = param_3;
  return;
}



/* ===== 5a4640  FUN_005a4640  size=150 ===== */

undefined4 __fastcall FUN_005a4640(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0xb8) = 0;
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
LAB_005a46c9:
      return *(undefined4 *)(param_1 + 0xb8);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (((*(int *)(iVar1 + 0x4f0) != 0) && (*(char *)(iVar1 + 0x511) == '\0')) &&
       ((*(char *)(iVar1 + 0x509) != '\0' || (*(char *)(iVar1 + 0x918) == '\x01')))) {
      *(int *)(param_1 + 0xb8) = iVar1;
      goto LAB_005a46c9;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 5a46e0  FUN_005a46e0  size=110 ===== */

void __thiscall FUN_005a46e0(int param_1,int param_2)

{
  int local_8;
  
  if ((*(int *)(param_1 + 0x70) == 0x15) && (param_2 != 0)) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x50c) == param_2) {
        FUN_005a22e0(*(undefined4 *)(param_1 + 0x90));
      }
    }
  }
  return;
}



/* ===== 5a4750  FUN_005a4750  size=110 ===== */

void __thiscall FUN_005a4750(int param_1,int param_2)

{
  int local_8;
  
  if ((*(int *)(param_1 + 0x70) == 0x15) && (param_2 != 0)) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x50c) == param_2) {
        FUN_005a2220(*(undefined4 *)(param_1 + 0x90));
      }
    }
  }
  return;
}



/* ===== 5a47c0  FUN_005a47c0  size=25 ===== */

void FUN_005a47c0(undefined4 param_1)

{
  FUN_005a47e0(param_1);
  return;
}



/* ===== 5a47e0  FUN_005a47e0  size=262 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_005a47e0(int param_1,int param_2)

{
  char cVar1;
  undefined1 local_1014 [10];
  undefined1 local_100a [4086];
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = 10;
  local_8 = 0;
  if (param_2 == 0x15) {
    if ((DAT_007aafe8 & 1) == 0) {
      local_8 = FUN_005a4110(local_100a);
    }
    else {
      local_8 = FUN_005a4280(local_100a);
    }
  }
  else {
    local_8 = FUN_005a4110(local_100a);
  }
  local_c = local_8 * 8 + 0x12;
  FUN_00566ea0(local_1014,0x1000,s_hcdch_007208dc,local_c,0x28,*(undefined4 *)(param_1 + 0x74),
               param_2,local_8);
  FUN_00566b60(local_1014,local_c);
  cVar1 = FUN_005a9600(DAT_009e0244);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_009e0244);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5a48f0  FUN_005a48f0  size=103 ===== */

void __fastcall FUN_005a48f0(int param_1)

{
  int iVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      FUN_00566ee0(&DAT_007208e4,0xee,*(undefined4 *)(iVar1 + 4),DAT_0077321c);
    }
  }
  return;
}



/* ===== 5a4960  FUN_005a4960  size=477 ===== */

void FUN_005a4960(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_var;
  char local_91;
  int local_90;
  char local_8c [64];
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_004021a0(9);
  sprintf_s(local_4c,0x40,&DAT_007208e8,uVar1,extraout_var);
  uVar1 = FUN_004021a0(0x75);
  sprintf_s(local_8c,0x40,&DAT_007208f0,uVar1);
  for (local_90 = 0; local_90 < *(int *)(param_1 + 0x2c); local_90 = local_90 + 1) {
    iVar2 = FUN_00576a20(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_90 * 4) + 0xc),
                         local_4c);
    if ((iVar2 != 0) &&
       (iVar2 = FUN_00576a20(*(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0x58) + local_90 * 4) + 0xc),local_8c),
       iVar2 != 0)) {
      if ((DAT_007aafe8 & 0x400000) == 0) {
        FUN_005a2930(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_90 * 4) + 4),0,0);
      }
      else {
        local_91 = '\x01';
        if ((param_2 == 1) || (param_2 == 4)) {
          local_91 = FUN_005a4b40(1);
        }
        else if (param_2 == 2) {
          local_91 = FUN_005a4b40(4);
        }
        else if (param_2 == 3) {
          local_91 = FUN_005a4b40(2);
        }
        if (local_91 != '\0') {
          FUN_005a2930(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_90 * 4) + 4),0,0);
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5a4b40  FUN_005a4b40  size=26 ===== */

bool __thiscall FUN_005a4b40(int param_1,byte param_2)

{
  return (*(byte *)(param_1 + 0x12) & param_2) != 0;
}



/* ===== 5a4b60  FUN_005a4b60  size=98 ===== */

void FUN_005a4b60(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_2 + 0x2c); local_8 = local_8 + 1) {
    if (*(short *)(*(int *)(*(int *)(param_2 + 0x58) + local_8 * 4) + 0x82) == param_1) {
      FUN_005a2930(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x58) + local_8 * 4) + 4),0,0);
    }
  }
  return;
}



/* ===== 5a4bd0  FUN_005a4bd0  size=122 ===== */

void __thiscall FUN_005a4bd0(int param_1,undefined1 param_2)

{
  int iVar1;
  int local_8;
  
  if ((*(int *)(param_1 + 0x70) == 0x15) && (*(int *)(param_1 + 0xb8) != 0)) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      if (*(int *)(iVar1 + 0x50c) == *(int *)(*(int *)(param_1 + 0xb8) + 0x50c)) {
        *(undefined1 *)(iVar1 + 0x511) = param_2;
      }
    }
  }
  return;
}



/* ===== 5a4c50  FUN_005a4c50  size=529 ===== */

int FUN_005a4c50(char *param_1,char *param_2,char param_3)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  size_t sVar4;
  size_t sVar5;
  size_t local_2c;
  int local_28;
  undefined2 local_20;
  
  sVar4 = strlen(param_1);
  sVar5 = strlen(param_2);
  if (sVar4 < sVar5) {
    local_2c = strlen(param_1);
  }
  else {
    local_2c = strlen(param_2);
  }
  local_28 = 0;
  do {
    if ((int)local_2c <= local_28) {
      sVar4 = strlen(param_1);
      sVar5 = strlen(param_2);
      return sVar4 - sVar5;
    }
    if ((param_1[local_28] < '\0') || ('~' < param_1[local_28])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((param_2[local_28] < '\0') || ('~' < param_2[local_28])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((bVar1) && (bVar2)) {
      local_20 = CONCAT11(param_1[local_28],param_1[local_28 + 1]);
      uVar3 = local_20;
      local_20 = CONCAT11(param_2[local_28],param_2[local_28 + 1]);
      if (uVar3 != local_20) {
        return (uint)uVar3 - (uint)local_20;
      }
      local_28 = local_28 + 1;
    }
    else {
      if ((bVar1) || (bVar2)) {
        if (param_3 == '\0') {
          if (bVar1) {
            return -1;
          }
          return 1;
        }
        if (bVar1) {
          return 1;
        }
        return -1;
      }
      if (param_1[local_28] != param_2[local_28]) {
        return (int)param_1[local_28] - (int)param_2[local_28];
      }
      if (param_1[local_28 + 1] != param_2[local_28 + 1]) {
        return (int)param_1[local_28 + 1] - (int)param_2[local_28 + 1];
      }
    }
    local_28 = local_28 + 1;
  } while( true );
}



/* ===== 5a4e70  FUN_005a4e70  size=34 ===== */

void FUN_005a4e70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}



/* ===== 5a4ea0  FUN_005a4ea0  size=668 ===== */

void __thiscall FUN_005a4ea0(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0xc0); local_8 = local_8 + 1) {
    for (local_c = local_8; local_c < *(int *)(param_1 + 0xc0); local_c = local_c + 1) {
      switch(param_2) {
      case 0:
        iVar1 = FUN_005a4c50(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0xc)
                             ,*(undefined4 *)
                               (*(int *)(*(int *)(param_1 + 0xbc) + local_c * 4) + 0xc),0);
        if (0 < iVar1) {
          FUN_005a4e70(*(int *)(param_1 + 0xbc) + local_8 * 4,*(int *)(param_1 + 0xbc) + local_c * 4
                      );
        }
        break;
      case 1:
        iVar1 = FUN_005a4c50(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0xc)
                             ,*(undefined4 *)
                               (*(int *)(*(int *)(param_1 + 0xbc) + local_c * 4) + 0xc),1);
        if (iVar1 < 0) {
          FUN_005a4e70(*(int *)(param_1 + 0xbc) + local_8 * 4,*(int *)(param_1 + 0xbc) + local_c * 4
                      );
        }
        break;
      case 2:
        iVar1 = FUN_005a4c50(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0xc)
                             ,*(undefined4 *)
                               (*(int *)(*(int *)(param_1 + 0xbc) + local_c * 4) + 0xc),1);
        if (0 < iVar1) {
          FUN_005a4e70(*(int *)(param_1 + 0xbc) + local_8 * 4,*(int *)(param_1 + 0xbc) + local_c * 4
                      );
        }
        break;
      case 3:
        iVar1 = FUN_005a4c50(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0xc)
                             ,*(undefined4 *)
                               (*(int *)(*(int *)(param_1 + 0xbc) + local_c * 4) + 0xc),0);
        if (iVar1 < 0) {
          FUN_005a4e70(*(int *)(param_1 + 0xbc) + local_8 * 4,*(int *)(param_1 + 0xbc) + local_c * 4
                      );
        }
        break;
      case 4:
        if (*(uint *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0x70) <
            *(uint *)(*(int *)(*(int *)(param_1 + 0xbc) + local_c * 4) + 0x70)) {
          FUN_005a4e70(*(int *)(param_1 + 0xbc) + local_8 * 4,*(int *)(param_1 + 0xbc) + local_c * 4
                      );
        }
        break;
      case 5:
        if (*(uint *)(*(int *)(*(int *)(param_1 + 0xbc) + local_c * 4) + 0x70) <
            *(uint *)(*(int *)(*(int *)(param_1 + 0xbc) + local_8 * 4) + 0x70)) {
          FUN_005a4e70(*(int *)(param_1 + 0xbc) + local_8 * 4,*(int *)(param_1 + 0xbc) + local_c * 4
                      );
        }
      }
    }
  }
  return;
}



/* ===== 5a5160  FUN_005a5160  size=88 ===== */

void FUN_005a5160(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x14) == 0x1a) {
    uVar4 = 1;
    pcVar3 = FUN_005a71a0;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0xc3c);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
    (**(code **)(*DAT_007ab200 + 0x18))();
  }
  else {
    FUN_005a70f0();
  }
  return;
}



/* ===== 5a51c0  FUN_005a51c0  size=26 ===== */

void FUN_005a51c0(undefined4 param_1)

{
  FUN_005a9c50(param_1);
  return;
}



/* ===== 5a51e0  FUN_005a51e0  size=38 ===== */

void FUN_005a51e0(undefined4 param_1)

{
  if (DAT_009e0244 != 0) {
    *(undefined4 *)(*(int *)(DAT_009e0244 + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 5a5210  FUN_005a5210  size=87 ===== */

void FUN_005a5210(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e0244 != 0)) {
    *(int *)(*(int *)(DAT_009e0244 + 0x18) + 0x14) =
         *(int *)(*(int *)(DAT_009e0244 + 0x18) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e0244 + 0x18) + 0x18) =
         *(int *)(*(int *)(DAT_009e0244 + 0x18) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5a5270  FUN_005a5270  size=92 ===== */

void __fastcall FUN_005a5270(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x4f0) = 0;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



/* ===== 5a52d0  FUN_005a52d0  size=67 ===== */

void __thiscall FUN_005a52d0(undefined4 param_1,undefined4 param_2)

{
  FUN_0056a140(0xb16,0x7f,param_1);
  FUN_005a5270();
  *(undefined4 *)(DAT_009e0244 + 0x30) = param_2;
  FUN_005a2b20(param_2);
  return;
}



/* ===== 5a5320  FUN_005a5320  size=241 ===== */

void FUN_005a5320(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00443b20(9);
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  uVar3 = *(uint *)(param_1 + 0x34) & 0x80000003;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
  }
  *(uint *)(param_1 + 0x34) = uVar3;
  *(int *)(iVar1 + 0x4c) = *(int *)(DAT_009e0244 + 0x34) + 0x70c;
  uVar3 = *(uint *)(DAT_009e0244 + 0x34) & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  if (uVar3 == 0) {
    uVar4 = 0xc;
    FUN_004289c0(0x11);
    puVar2 = (undefined4 *)FUN_004289a0(uVar4);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)*puVar2;
  }
  else {
    uVar4 = 0xb;
    FUN_004289c0(0x11);
    puVar2 = (undefined4 *)FUN_004289a0(uVar4);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)*puVar2;
  }
  FUN_005a4ea0(*(undefined4 *)(param_1 + 0x34));
  FUN_005a2b20(*(undefined4 *)(param_1 + 0x30));
  return;
}



/* ===== 5a5420  FUN_005a5420  size=244 ===== */

void FUN_005a5420(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00443b20(10);
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  uVar3 = *(uint *)(param_1 + 0x38) & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x38) = uVar3;
  *(int *)(iVar1 + 0x4c) = *(int *)(DAT_009e0244 + 0x38) + 0x710;
  uVar3 = *(uint *)(DAT_009e0244 + 0x38) & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  if (uVar3 == 0) {
    uVar4 = 0xc;
    FUN_004289c0(0x11);
    puVar2 = (undefined4 *)FUN_004289a0(uVar4);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)*puVar2;
  }
  else {
    uVar4 = 0xb;
    FUN_004289c0(0x11);
    puVar2 = (undefined4 *)FUN_004289a0(uVar4);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)*puVar2;
  }
  FUN_005a4ea0(*(int *)(param_1 + 0x38) + 4);
  FUN_005a2b20(*(undefined4 *)(param_1 + 0x30));
  return;
}



/* ===== 5a5520  FUN_005a5520  size=159 ===== */

void __fastcall FUN_005a5520(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  piVar2 = (int *)FUN_004289c0(0x11);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(iVar1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x18);
  piVar2 = (int *)FUN_004289c0(0x11);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18),iVar4 + *(int *)(iVar1 + 0x14),iVar3
              );
  FUN_0041c7f0(&stack0x00000004);
  return;
}



/* ===== 5a55c0  FUN_005a55c0  size=148 ===== */

void __fastcall FUN_005a55c0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f4b68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007209ec;
  local_8 = 0;
  if (param_1[6] != 0) {
    if (param_1[6] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[6] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a5660  FUN_005a5660  size=44 ===== */

void * __thiscall FUN_005a5660(void *param_1,uint param_2)

{
  FUN_005a55c0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5a5690  FUN_005a5690  size=2954 ===== */

undefined4 * __thiscall
FUN_005a5690(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *unaff_FS_OFFSET;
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
  code *pcVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  undefined4 local_ec;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4c31;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_007209ec;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = param_4;
  *(undefined1 *)(param_1 + 4) = 0;
  piVar2 = (int *)FUN_004289c0(0x11);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_00424970(uVar1);
  param_1[7] = iVar3 + -1;
  piVar2 = (int *)FUN_004289c0(0x11);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  param_1[8] = iVar3 + -1;
  if (param_5 != '\0') {
    pvVar4 = operator_new(0x1c);
    local_8._0_1_ = 1;
    if (pvVar4 == (void *)0x0) {
      local_ec = 0;
    }
    else {
      local_ec = FUN_00443980(0xb,0x38,0xffffffff);
    }
    local_8._0_1_ = 0;
    param_1[6] = local_ec;
    pvVar4 = operator_new(0x78);
    local_8._0_1_ = 2;
    if (pvVar4 == (void *)0x0) {
      local_f0 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar19 = 3;
      pcVar18 = FUN_005a51e0;
      uVar17 = 0;
      uVar16 = 4;
      FUN_004289c0(0x11);
      puVar5 = (undefined4 *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)*puVar5;
      uVar15 = 3;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar15);
      uVar15 = *(undefined4 *)(*piVar2 + 8);
      uVar14 = 3;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar14);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar15);
      uVar15 = puVar5[1];
      uVar14 = *puVar5;
      uVar13 = 3;
      FUN_004289c0(0x11);
      puVar5 = (undefined4 *)FUN_004289a0(uVar13);
      uVar13 = *(undefined4 *)*puVar5;
      uVar12 = 2;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar12);
      uVar12 = *(undefined4 *)(*piVar2 + 8);
      uVar11 = 2;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar11);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar12);
      uVar12 = puVar5[1];
      uVar11 = *puVar5;
      uVar10 = 2;
      FUN_004289c0(0x11);
      puVar5 = (undefined4 *)FUN_004289a0(uVar10);
      uVar10 = *(undefined4 *)*puVar5;
      uVar9 = 1;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar9);
      uVar9 = *(undefined4 *)(*piVar2 + 8);
      uVar8 = 1;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar8);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar9);
      uVar9 = puVar5[1];
      uVar8 = *puVar5;
      uVar7 = 1;
      FUN_004289c0(0x11);
      puVar5 = (undefined4 *)FUN_004289a0(uVar7);
      local_f0 = FUN_005005a0(*(undefined4 *)*puVar5,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,
                              uVar15,uVar16,uVar17,pcVar18,uVar19,uVar20);
    }
    local_8._0_1_ = 0;
    *(undefined4 *)(local_f0 + 0x50) = 0;
    *(undefined4 *)(local_f0 + 0x54) = 10;
    *(undefined4 *)(local_f0 + 0x4c) = 1;
    *(undefined4 *)(*(int *)(local_f0 + 0x5c) + 0x68) = 10;
    pvVar4 = operator_new(0x4c);
    local_8._0_1_ = 3;
    if (pvVar4 == (void *)0x0) {
      local_f4 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar12 = 0;
      uVar13 = 3;
      pcVar18 = FUN_005a51c0;
      uVar16 = 0;
      puVar5 = param_1;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar15 = 0;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar15);
      puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      uVar14 = 0;
      FUN_004289c0(0x11);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      local_f4 = FUN_004fe430(*(undefined4 *)*puVar6,uVar15,uVar16,pcVar18,puVar5,uVar13,uVar12,
                              uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(0,local_f4);
    pvVar4 = operator_new(0x88);
    local_8._0_1_ = 4;
    if (pvVar4 == (void *)0x0) {
      local_f8 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar16 = param_1[8];
      uVar15 = param_1[7];
      uVar13 = 3;
      uVar14 = 0;
      pcVar18 = FUN_005a5210;
      puVar5 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
      local_f8 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar18,uVar14,uVar13,uVar15,
                              uVar16,uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(1,local_f8);
    FUN_00443b00(2,local_f0);
    pvVar4 = operator_new(0x54);
    local_8._0_1_ = 5;
    if (pvVar4 == (void *)0x0) {
      local_fc = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar12 = 0;
      uVar13 = 3;
      pcVar18 = FUN_005a5160;
      uVar16 = 8;
      puVar5 = param_1;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar15 = 8;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar15);
      puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      uVar14 = 8;
      FUN_004289c0(0x11);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      iVar3 = *(int *)*puVar6 + 2;
      uVar14 = 8;
      FUN_004289c0(0x11);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      local_fc = FUN_004fea20(*(undefined4 *)*puVar6,iVar3,uVar15,uVar16,pcVar18,puVar5,uVar13,
                              uVar12,uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(3,local_fc);
    pvVar4 = operator_new(0x54);
    local_8._0_1_ = 6;
    if (pvVar4 == (void *)0x0) {
      local_100 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar12 = 0;
      uVar13 = 3;
      pcVar18 = FUN_005a9c50;
      uVar16 = 9;
      puVar5 = param_1;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar15 = 9;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar15);
      puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      uVar14 = 9;
      FUN_004289c0(0x11);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      iVar3 = *(int *)*puVar6 + 2;
      uVar14 = 9;
      FUN_004289c0(0x11);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      local_100 = FUN_004fea20(*(undefined4 *)*puVar6,iVar3,uVar15,uVar16,pcVar18,puVar5,uVar13,
                               uVar12,uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(4,local_100);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 7;
    if (pvVar4 == (void *)0x0) {
      local_104 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar14 = 0;
      pcVar18 = FUN_005a52d0;
      uVar15 = 0x16;
      uVar16 = 0x30;
      puVar5 = (undefined4 *)FUN_00414220(0x11,300);
      local_104 = FUN_00505c60(0x708,*puVar5,puVar5[1],uVar16,uVar15,pcVar18,uVar14,uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(5,local_104);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 8;
    if (pvVar4 == (void *)0x0) {
      local_108 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar14 = 1;
      pcVar18 = FUN_005a52d0;
      uVar15 = 0x16;
      uVar16 = 0x30;
      puVar5 = (undefined4 *)FUN_00414220(0x42,300);
      local_108 = FUN_00505c60(0x709,*puVar5,puVar5[1],uVar16,uVar15,pcVar18,uVar14,uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(6,local_108);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 9;
    if (pvVar4 == (void *)0x0) {
      local_10c = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar14 = 2;
      pcVar18 = FUN_005a52d0;
      uVar15 = 0x16;
      uVar16 = 0x30;
      puVar5 = (undefined4 *)FUN_00414220(0x73,300);
      local_10c = FUN_00505c60(0x70a,*puVar5,puVar5[1],uVar16,uVar15,pcVar18,uVar14,uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(7,local_10c);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 10;
    if (pvVar4 == (void *)0x0) {
      local_110 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar14 = 3;
      pcVar18 = FUN_005a52d0;
      uVar15 = 0x16;
      uVar16 = 0x30;
      puVar5 = (undefined4 *)FUN_00414220(0xa4,300);
      local_110 = FUN_00505c60(0x70b,*puVar5,puVar5[1],uVar16,uVar15,pcVar18,uVar14,uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(8,local_110);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 0xb;
    if (pvVar4 == (void *)0x0) {
      local_114 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar11 = 0;
      uVar12 = 3;
      pcVar18 = FUN_005a5320;
      uVar16 = 0xc;
      puVar5 = param_1;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar15 = 0xc;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar15);
      puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      uVar13 = 0xd64;
      uVar14 = 0xc;
      FUN_004289c0(0x11);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      local_114 = FUN_004fe7d0(*(undefined4 *)*puVar6,uVar13,uVar15,uVar16,pcVar18,puVar5,uVar12,
                               uVar11,uVar20);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(9,local_114);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 0xc;
    if (pvVar4 == (void *)0x0) {
      local_118 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar11 = 0;
      uVar12 = 3;
      pcVar18 = FUN_005a5420;
      uVar16 = 0xf;
      puVar5 = param_1;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar15 = 0xf;
      FUN_004289c0(0x11);
      piVar2 = (int *)FUN_004289a0(uVar15);
      puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      uVar13 = 0xd64;
      uVar14 = 0xf;
      FUN_004289c0(0x11);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      local_118 = FUN_004fe7d0(*(undefined4 *)*puVar6,uVar13,uVar15,uVar16,pcVar18,puVar5,uVar12,
                               uVar11,uVar20);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(10,local_118);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5a6220  FUN_005a6220  size=377 ===== */

undefined4 __thiscall
FUN_005a6220(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [16];
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18),
               *(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 0x18) + 0x14),
               *(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 0x18) + 0x18));
  if ((param_2 == 0x201) || (param_2 == 0x204)) {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      FUN_005a9680(param_1);
    }
  }
  FUN_004295a0(local_14,*(int *)(param_1 + 0x18) + 0x14);
  cVar1 = FUN_0041c7f0(&param_4);
  if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      FUN_00428930(&local_1c,*(int *)(param_1 + 0x18) + 0x14);
      FUN_004be420(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14),
                   *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18));
      cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,local_1c,local_18);
      if (cVar1 == '\0') {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          DAT_007aadb4 = 0;
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    FUN_005a9c50(param_1);
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5a63a0  FUN_005a63a0  size=112 ===== */

void __fastcall FUN_005a63a0(int param_1)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_007a8d90);
  }
  FUN_00443f90();
  FUN_005a4ea0(*(undefined4 *)(param_1 + 0x34));
  FUN_005a2b20(*(undefined4 *)(param_1 + 0x30));
  return;
}



/* ===== 5a6410  FUN_005a6410  size=177 ===== */

void __fastcall FUN_005a6410(int param_1)

{
  int iVar1;
  
  FUN_00443fc0();
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  iVar1 = FUN_00443b20(9);
  *(undefined4 *)(iVar1 + 0x4c) = 0xd64;
  iVar1 = FUN_00443b20(10);
  *(undefined4 *)(iVar1 + 0x4c) = 0xd64;
  if ((*(char *)(param_1 + 0x10) == '\0') &&
     ((((*(int *)(param_1 + 0x14) == 3 || (*(int *)(param_1 + 0x14) == 5)) ||
       (*(int *)(param_1 + 0x14) == 9)) ||
      (((*(int *)(param_1 + 0x14) == 0x14 || (*(int *)(param_1 + 0x14) == 0x15)) ||
       (*(int *)(param_1 + 0x14) == 0x12)))))) {
    FUN_00566ee0(&DAT_007208f8,0x28,DAT_0077320c,*(undefined4 *)(param_1 + 0x14),0);
  }
  return;
}



/* ===== 5a64d0  FUN_005a64d0  size=40 ===== */

void __thiscall FUN_005a64d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2,param_3);
  return;
}



/* ===== 5a6500  FUN_005a6500  size=31 ===== */

void FUN_005a6500(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_005013c0(extraout_var);
  return;
}



/* ===== 5a6520  FUN_005a6520  size=31 ===== */

void FUN_005a6520(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_00501410(extraout_var);
  return;
}



/* ===== 5a6540  FUN_005a6540  size=2196 ===== */

void __fastcall FUN_005a6540(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_c8 [40];
  size_t local_a0;
  int local_9c;
  size_t local_98;
  uint local_94;
  int local_90;
  char local_8c [40];
  int local_64;
  uint local_60;
  char local_5c [64];
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 2) {
    iVar1 = FUN_00443b20(2);
    *(undefined4 *)(iVar1 + 0x54) = 1;
    iVar1 = FUN_00443b20(2);
    *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x68) = 1;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar5 = FUN_00443b20(2);
    *(int *)(iVar5 + 0x54) = iVar1 + -1;
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar5 = FUN_00443b20(2);
    *(int *)(*(int *)(iVar5 + 0x5c) + 0x68) = iVar1 + -1;
  }
  if (DAT_00768d30 == 0x1f) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004289c0(0x11);
    iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004289c0(0x11);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar2 = (int *)FUN_004289c0(0x11);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00424d40(uVar7,iVar5,iVar1);
  }
  else if (DAT_00768d30 != 0) {
    uVar3 = DAT_00768d30 & 0xffff;
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004289c0(0x11);
    iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004289c0(0x11);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar2 = (int *)FUN_004289c0(0x11);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00428750(uVar7,iVar5,iVar1,uVar3);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
  uVar7 = DAT_007a83f0;
  piVar2 = (int *)FUN_004289c0(0x11);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  FUN_0041c370(uVar7,iVar5,iVar1);
  FUN_00443f40();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  local_60 = FUN_005a3c70();
  local_94 = FUN_004b4bf0();
  local_90 = 0;
  local_64 = (int)DAT_009e02a8;
  sprintf_s(local_5c,0x40,&DAT_00720900,local_60);
  sprintf_s(local_1c,0x14,&DAT_00720904,local_94,local_90);
  FUN_004b9b70(local_5c);
  FUN_004b9b70(local_1c);
  if (((*(int *)(param_1 + 0x14) == 3) || (*(int *)(param_1 + 0x14) == 5)) ||
     (*(int *)(param_1 + 0x14) == 0xc)) {
    iVar1 = FUN_005a3ce0();
    local_60 = iVar1 * *(int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x14) == 0xc) {
      local_9c = FUN_005a3d40(*(undefined4 *)(param_1 + 0x14));
      local_60 = local_9c * *(int *)(param_1 + 0x2c) +
                 (local_60 - local_9c * *(int *)(param_1 + 0x24));
    }
    sprintf_s(local_5c,0x40,&DAT_00720908,local_60);
    sprintf_s(local_1c,0x14,&DAT_0072090c,local_94,local_90);
    FUN_004b9b70(local_5c);
    FUN_004b9b70(local_1c);
    sprintf_s(local_8c,0x28,s__s__s_00720910,local_5c,local_1c);
    if ((local_90 < 1) && ((local_90 < 0 || (local_94 < local_60)))) {
      local_64 = (int)DAT_009e02ac;
    }
    local_98 = strlen(local_8c);
    if (*(int *)(DAT_009e0248 + 0xb4) == 7) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
      uVar7 = 7;
      FUN_004289c0(0x10);
      piVar2 = (int *)FUN_004289a0(uVar7);
      iVar1 = iVar1 + *(int *)(*piVar2 + 8);
      iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
      uVar7 = 7;
      FUN_004289c0(0x10);
      piVar2 = (int *)FUN_004289a0(uVar7);
      iVar5 = iVar5 + *(int *)(*piVar2 + 4);
      uVar6 = 7;
      uVar7 = DAT_007a83f0;
      FUN_004289c0(0x10);
      puVar4 = (undefined4 *)FUN_004289a0(uVar6);
      FUN_0041c3b0(*(undefined4 *)*puVar4);
      FUN_0041c370(uVar7,iVar5,iVar1);
      FUN_0046bf40(DAT_007a83f0,local_8c,local_98,
                   *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 0x3c + DAT_008bf908,
                   *(int *)(*(int *)(param_1 + 0x18) + 0x18) + 0x19 + DAT_008bf90c,local_64,1);
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
  uVar7 = 10;
  FUN_004289c0(0x11);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar1 = iVar1 + *(int *)(*piVar2 + 8);
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
  uVar7 = 10;
  FUN_004289c0(0x11);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar5 = iVar5 + *(int *)(*piVar2 + 4);
  uVar6 = 10;
  uVar7 = DAT_007a83f0;
  FUN_004289c0(0x11);
  puVar4 = (undefined4 *)FUN_004289a0(uVar6);
  FUN_0041c3b0(*(undefined4 *)*puVar4);
  FUN_0041c370(uVar7,iVar5,iVar1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
  uVar7 = 0xd;
  FUN_004289c0(0x11);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar1 = iVar1 + *(int *)(*piVar2 + 8);
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
  uVar7 = 0xd;
  FUN_004289c0(0x11);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar5 = iVar5 + *(int *)(*piVar2 + 4);
  uVar6 = 0xd;
  uVar7 = DAT_007a83f0;
  FUN_004289c0(0x11);
  puVar4 = (undefined4 *)FUN_004289a0(uVar6);
  FUN_0041c3b0(*(undefined4 *)*puVar4);
  FUN_0041c370(uVar7,iVar5,iVar1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
  uVar7 = 0x10;
  FUN_004289c0(0x11);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar1 = iVar1 + *(int *)(*piVar2 + 8);
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
  uVar7 = 0x10;
  FUN_004289c0(0x11);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar5 = iVar5 + *(int *)(*piVar2 + 4);
  uVar6 = 0x10;
  uVar7 = DAT_007a83f0;
  FUN_004289c0(0x11);
  puVar4 = (undefined4 *)FUN_004289a0(uVar6);
  FUN_0041c3b0(*(int *)*puVar4 + *(int *)(param_1 + 0x30));
  FUN_00424d40(uVar7,iVar5,iVar1);
  if (((*(int *)(param_1 + 0x14) == 3) || (*(int *)(param_1 + 0x14) == 5)) ||
     ((*(int *)(param_1 + 0x14) == 9 || (*(int *)(param_1 + 0x14) == 0x12)))) {
    if (*(int *)(param_1 + 0x14) == 5) {
      sprintf_s(local_c8,0x28,s__d_200_00720918,*(undefined4 *)(DAT_009e0248 + 0xc0));
    }
    else if (*(int *)(param_1 + 0x14) == 9) {
      sprintf_s(local_c8,0x28,s__d_100_00720920,*(undefined4 *)(DAT_009e0248 + 0xc0));
    }
    else if (*(int *)(param_1 + 0x14) == 0x12) {
      sprintf_s(local_c8,0x28,s__d__d_00720928,*(undefined4 *)(DAT_009e0248 + 0xc0),
                *(undefined4 *)(param_1 + 0x28));
    }
    else {
      sprintf_s(local_c8,0x28,s__d_150_00720930,*(undefined4 *)(DAT_009e0248 + 0xc0));
    }
    local_a0 = strlen(local_c8);
    FUN_0046bf40(DAT_007a83f0,local_c8,local_a0,
                 *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 0xc1 + DAT_008bf908,
                 *(int *)(*(int *)(param_1 + 0x18) + 0x18) + 0x146 + DAT_008bf90c,local_64,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5a6de0  FUN_005a6de0  size=769 ===== */

void __thiscall FUN_005a6de0(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  char local_118 [40];
  int local_f0;
  char local_ec [68];
  char local_a8 [20];
  size_t local_94;
  char local_90 [40];
  undefined4 local_68;
  char local_64 [64];
  char local_24 [20];
  uint local_10;
  size_t local_c;
  int *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == '\0') {
    local_8 = (int *)FUN_00443b20(0);
    (**(code **)(*local_8 + 8))(DAT_007a83f0,0xa3,0x13b);
    local_8 = (int *)FUN_00443b20(1);
    (**(code **)(*local_8 + 8))(DAT_007a83f0,0xc3,0x13b);
    local_68 = FUN_005a3c70();
    sprintf_s(local_64,0x40,&DAT_00720938,local_68);
    uVar1 = FUN_004b4bf0();
    sprintf_s(local_24,0x14,&DAT_0072093c,uVar1);
    FUN_004b9b70(local_24);
    FUN_004b9b70(local_64);
    if (((*(int *)(param_1 + 0x14) == 3) || (*(int *)(param_1 + 0x14) == 5)) ||
       (*(int *)(param_1 + 0x14) == 0xc)) {
      local_f0 = FUN_005a3ce0();
      local_f0 = local_f0 * *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x14) == 0xc) {
        iVar2 = FUN_005a3d40(*(undefined4 *)(param_1 + 0x14));
        local_f0 = iVar2 * *(int *)(param_1 + 0x2c) + (local_f0 - iVar2 * *(int *)(param_1 + 0x24));
      }
      sprintf_s(local_ec,0x40,&DAT_00720940,local_f0);
      uVar1 = FUN_004b4bf0();
      sprintf_s(local_a8,0x14,&DAT_00720944,uVar1);
      FUN_004b9b70(local_ec);
      FUN_004b9b70(local_a8);
      sprintf_s(local_118,0x28,s__s__s_00720948,local_ec,local_a8);
      local_94 = strlen(local_118);
      FUN_0046b980(DAT_007a83f0,local_118,0x2b,0x13c,DAT_00762a98,1);
    }
    else {
      if (((*(int *)(param_1 + 0x14) == 3) || (*(int *)(param_1 + 0x14) == 5)) ||
         (*(int *)(param_1 + 0x14) == 0xc)) {
        sprintf_s(local_90,0x28,s__s__s_00720950,local_64,local_24);
      }
      else {
        sprintf_s(local_90,0x28,&DAT_00720958,local_64);
      }
      local_c = strlen(local_90);
      FUN_0046bf40(DAT_007a83f0,local_90,local_c,0x2b,0x13c,(int)DAT_009e02a8,1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5a70f0  FUN_005a70f0  size=170 ===== */

void __fastcall FUN_005a70f0(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x14) == 0xb) {
    FUN_005a9c50(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 1;
    FUN_005a44c0();
    if ((((DAT_007aafe8 & 1) == 0) || (*(int *)(param_1 + 0x14) != 0x15)) ||
       (cVar1 = FUN_005a4440(), cVar1 != '\x01')) {
      FUN_005a47c0(*(undefined4 *)(param_1 + 0x14));
      cVar1 = FUN_005a9600(DAT_009e0244);
      if (cVar1 != '\0') {
        FUN_005a9c50(DAT_009e0244);
      }
    }
    else {
      FUN_00415e00();
    }
  }
  return;
}



/* ===== 5a71a0  FUN_005a71a0  size=55 ===== */

void FUN_005a71a0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_005a71e0(param_2);
    if ((cVar1 != '\0') && (DAT_009e0244 != 0)) {
      FUN_005a70f0();
    }
  }
  FUN_00437090();
  return;
}



/* ===== 5a71e0  FUN_005a71e0  size=133 ===== */

undefined1 FUN_005a71e0(short *param_1)

{
  undefined1 local_c;
  undefined1 local_8;
  
  if (DAT_007aadb9 == '\x04') {
    if (((((char)*param_1 == 'y') || ((char)*param_1 == 'Y')) || (*param_1 == -0x667e)) ||
       (*param_1 == 0x7882)) {
      local_8 = 1;
      local_c = local_8;
    }
    else {
      local_8 = 0;
      local_c = local_8;
    }
  }
  else if (((char)*param_1 == 'y') || ((char)*param_1 == 'Y')) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 5a7270  FUN_005a7270  size=2514 ===== */

void __thiscall FUN_005a7270(undefined4 *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *unaff_FS_OFFSET;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_44;
  int local_40;
  int local_38;
  int local_2c;
  char local_25;
  char acStack_24 [12];
  uint local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4d7a;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(local_18);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720a50;
  _eh_vector_constructor_iterator_
            (param_1 + 3,0xc,6,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 1;
  FUN_0055fd10();
  local_8._0_1_ = 2;
  FUN_0055fd10();
  local_8._0_1_ = 3;
  FUN_0055fd10();
  local_8._0_1_ = 4;
  _eh_vector_constructor_iterator_
            (param_1 + 0x22,0xc,6,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 5;
  _eh_vector_constructor_iterator_
            (param_1 + 0x34,0xc,6,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 6;
  _eh_vector_constructor_iterator_
            (param_1 + 0x46,0xc,6,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 7;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 8;
  if (pvVar2 == (void *)0x0) {
    local_f4 = 0;
  }
  else {
    local_f4 = FUN_00443980(0xe,0x23,0xffffffff);
  }
  local_8._0_1_ = 7;
  param_1[2] = local_f4;
  if (DAT_007aadb9 == '\x03') {
    for (local_25 = '\0'; local_25 < '\n'; local_25 = local_25 + '\x01') {
      acStack_24[local_25] = local_25;
    }
    for (local_2c = 0; local_2c < 10; local_2c = local_2c + 1) {
      iVar3 = rand();
      cVar1 = acStack_24[local_2c];
      acStack_24[local_2c] = acStack_24[iVar3 % 10];
      acStack_24[iVar3 % 10] = cVar1;
    }
    for (local_38 = 0; local_38 < 10; local_38 = local_38 + 1) {
      cVar1 = acStack_24[local_38];
      if ((DAT_007aafe8 & 0x400) == 0) {
        pvVar2 = operator_new(0x4c);
        local_8._0_1_ = 10;
        if (pvVar2 == (void *)0x0) {
          local_fc = 0;
        }
        else {
          uVar14 = param_1[2];
          uVar12 = 0;
          uVar10 = 3;
          iVar3 = (cVar1 + 1) % 10;
          pcVar7 = FUN_005a7e10;
          puVar5 = (undefined4 *)
                   FUN_00414220((local_38 % 5) * 0x16 + 0xc,(local_38 / 5) * 0x11 + 0x26);
          local_fc = FUN_004fe430(cVar1 * 2 + 0x380,*puVar5,puVar5[1],pcVar7,iVar3,uVar10,uVar12,
                                  uVar14);
        }
        local_8._0_1_ = 7;
        FUN_00443b00(local_38,local_fc);
      }
      else {
        pvVar2 = operator_new(0x4c);
        local_8._0_1_ = 9;
        if (pvVar2 == (void *)0x0) {
          local_f8 = 0;
        }
        else {
          uVar14 = param_1[2];
          uVar12 = 0;
          uVar10 = 3;
          uVar4 = FUN_00402800(3,0,uVar14);
          uVar4 = (cVar1 + 1) % 10 ^ uVar4;
          pcVar7 = FUN_005a7e10;
          puVar5 = (undefined4 *)
                   FUN_00414220((local_38 % 5) * 0x16 + 0xc,(local_38 / 5) * 0x11 + 0x26);
          local_f8 = FUN_004fe430(cVar1 * 2 + 0x380,*puVar5,puVar5[1],pcVar7,uVar4,uVar10,uVar12,
                                  uVar14);
        }
        local_8._0_1_ = 7;
        FUN_00443b00(local_38,local_f8);
      }
    }
  }
  else {
    for (local_40 = 0; local_40 < 10; local_40 = local_40 + 1) {
      if ((DAT_007aafe8 & 0x400) == 0) {
        pvVar2 = operator_new(0x4c);
        local_8._0_1_ = 0xc;
        if (pvVar2 == (void *)0x0) {
          local_104 = 0;
        }
        else {
          uVar14 = param_1[2];
          uVar12 = 0;
          uVar10 = 3;
          iVar3 = (local_40 + 1) % 10;
          pcVar7 = FUN_005a7e10;
          puVar5 = (undefined4 *)
                   FUN_00414220((local_40 % 5) * 0x16 + 0xc,(local_40 / 5) * 0x11 + 0x26);
          local_104 = FUN_004fe430(local_40 * 2 + 0x380,*puVar5,puVar5[1],pcVar7,iVar3,uVar10,uVar12
                                   ,uVar14);
        }
        local_8._0_1_ = 7;
        FUN_00443b00(local_40,local_104);
      }
      else {
        pvVar2 = operator_new(0x4c);
        local_8._0_1_ = 0xb;
        if (pvVar2 == (void *)0x0) {
          local_100 = 0;
        }
        else {
          uVar14 = param_1[2];
          uVar12 = 0;
          uVar10 = 3;
          uVar4 = FUN_00402800(3,0,uVar14);
          uVar4 = (local_40 + 1) % 10 ^ uVar4;
          pcVar7 = FUN_005a7e10;
          puVar5 = (undefined4 *)
                   FUN_00414220((local_40 % 5) * 0x16 + 0xc,(local_40 / 5) * 0x11 + 0x26);
          local_100 = FUN_004fe430(local_40 * 2 + 0x380,*puVar5,puVar5[1],pcVar7,uVar4,uVar10,uVar12
                                   ,uVar14);
        }
        local_8._0_1_ = 7;
        FUN_00443b00(local_40,local_100);
      }
    }
  }
  pvVar2 = operator_new(0x60);
  local_8._0_1_ = 0xd;
  if (pvVar2 == (void *)0x0) {
    local_108 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar13 = 0;
    uVar11 = 3;
    uVar9 = 0;
    uVar8 = 0;
    uVar12 = 0xe;
    uVar10 = 0x60;
    puVar5 = (undefined4 *)FUN_00414220(0x11,0xe);
    local_108 = FUN_00501ea0(&DAT_00720a28,*puVar5,puVar5[1],uVar10,uVar12,uVar8,uVar9,uVar11,uVar13
                             ,uVar14);
  }
  local_8._0_1_ = 7;
  local_14 = local_108;
  FUN_00501e80(0);
  *(undefined4 *)(local_14 + 0x5c) = 0;
  FUN_00502080(0);
  FUN_00443b00(10,local_14);
  pvVar2 = operator_new(0x4c);
  local_8._0_1_ = 0xe;
  if (pvVar2 == (void *)0x0) {
    local_10c = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar8 = 0;
    uVar12 = 3;
    uVar10 = 0;
    pcVar7 = FUN_005a7f50;
    puVar5 = (undefined4 *)FUN_00414220(0xc,0x48);
    local_10c = FUN_004fe430(0x394,*puVar5,puVar5[1],pcVar7,uVar10,uVar12,uVar8,uVar14);
  }
  local_8._0_1_ = 7;
  FUN_00443b00(0xb,local_10c);
  if (param_2 == 0) {
    pvVar2 = operator_new(0x4c);
    local_8._0_1_ = 0xf;
    if (pvVar2 == (void *)0x0) {
      local_110 = 0;
    }
    else {
      uVar14 = param_1[2];
      uVar12 = 0;
      uVar10 = 3;
      pcVar7 = FUN_005a9c50;
      puVar5 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0x3d,0x48);
      local_110 = FUN_004fe430(0x396,*puVar6,puVar6[1],pcVar7,puVar5,uVar10,uVar12,uVar14);
    }
    local_8._0_1_ = 7;
    FUN_00443b00(0xc,local_110);
    pvVar2 = operator_new(0x4c);
    local_8._0_1_ = 0x10;
    if (pvVar2 == (void *)0x0) {
      local_114 = 0;
    }
    else {
      uVar14 = param_1[2];
      uVar8 = 0;
      uVar12 = 3;
      uVar10 = 0;
      pcVar7 = FUN_005a7fc0;
      puVar5 = (undefined4 *)FUN_00414220(0x5a,0x48);
      local_114 = FUN_004fe430(0x398,*puVar5,puVar5[1],pcVar7,uVar10,uVar12,uVar8,uVar14);
    }
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_00443b00(0xd,local_114);
  }
  else {
    pvVar2 = operator_new(0x4c);
    local_8._0_1_ = 0x11;
    if (pvVar2 == (void *)0x0) {
      local_118 = 0;
    }
    else {
      uVar14 = param_1[2];
      uVar12 = 0;
      uVar10 = 3;
      puVar5 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0x3d,0x48);
      local_118 = FUN_004fe430(0x396,*puVar6,puVar6[1],param_3,puVar5,uVar10,uVar12,uVar14);
    }
    local_8._0_1_ = 7;
    FUN_00443b00(0xc,local_118);
    pvVar2 = operator_new(0x4c);
    local_8._0_1_ = 0x12;
    if (pvVar2 == (void *)0x0) {
      local_11c = 0;
    }
    else {
      uVar14 = param_1[2];
      uVar8 = 0;
      uVar12 = 3;
      uVar10 = 0xd;
      puVar5 = (undefined4 *)FUN_00414220(0x5a,0x48);
      local_11c = FUN_004fe430(0x398,*puVar5,puVar5[1],param_2,uVar10,uVar12,uVar8,uVar14);
    }
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_00443b00(0xd,local_11c);
  }
  for (local_44 = 0; local_44 < 6; local_44 = local_44 + 1) {
    FUN_0055fde0(0xffffffff);
    FUN_0055fde0(0xffffffff);
    FUN_0055fde0(0xffffffff);
    FUN_0055fde0(0xffffffff);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  FUN_005a7da0(3);
  *(undefined1 *)(param_1 + 0x18) = 0;
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5a7c50  FUN_005a7c50  size=44 ===== */

void * __thiscall FUN_005a7c50(void *param_1,uint param_2)

{
  FUN_005a7c80();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5a7c80  FUN_005a7c80  size=282 ===== */

void __fastcall FUN_005a7c80(undefined4 *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006f4e37;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720a50;
  local_8 = 7;
  if (param_1[2] != 0) {
    FUN_0041cbf0(1);
  }
  local_8._0_1_ = 6;
  _eh_vector_destructor_iterator_(param_1 + 0x46,0xc,6,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 5;
  _eh_vector_destructor_iterator_(param_1 + 0x34,0xc,6,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 4;
  _eh_vector_destructor_iterator_(param_1 + 0x22,0xc,6,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 3;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 0x1f));
  local_8._0_1_ = 2;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 0x1c));
  local_8._0_1_ = 1;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 0x19));
  local_8 = (uint)local_8._1_3_ << 8;
  _eh_vector_destructor_iterator_(param_1 + 3,0xc,6,Concurrency::details::TaskStack::~TaskStack);
  local_8 = 0xffffffff;
  FUN_0041d180();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a7da0  FUN_005a7da0  size=99 ===== */

void __thiscall FUN_005a7da0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  *(int *)(param_1 + 0x5c) = param_2;
  uVar1 = FUN_004021a0(param_2 + 0x346);
  FUN_005a8a60(uVar1);
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    FUN_0055fde0(0xffffffff);
  }
  return;
}



/* ===== 5a7e10  FUN_005a7e10  size=308 ===== */

void FUN_005a7e10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  uint local_94;
  undefined1 local_90 [108];
  uint local_24;
  undefined4 local_20;
  TaskStack local_1c [12];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4e68;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_24 = uVar3;
  FUN_0055fd10(uVar3);
  local_8 = 0;
  FUN_0055fde0(param_1);
  local_20 = FUN_00443b20(10);
  if (*(uint *)(DAT_009e0250 + 0x54) < 6) {
    iVar2 = *(int *)(DAT_009e0250 + 0x54);
    iVar1 = DAT_009e0250 + 0xc;
    *(int *)(DAT_009e0250 + 0x54) = *(int *)(DAT_009e0250 + 0x54) + 1;
    uVar4 = FUN_00402800(uVar3,iVar1 + iVar2 * 0xc);
    FUN_0055ffd0(uVar4);
    for (local_94 = 0; local_94 < *(uint *)(DAT_009e0250 + 0x54); local_94 = local_94 + 1) {
      local_90[local_94] = 0x2a;
    }
    local_90[local_94] = 0;
    FUN_00502300(local_90);
  }
  local_8 = 0xffffffff;
  Concurrency::details::TaskStack::~TaskStack(local_1c);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5a7f50  FUN_005a7f50  size=103 ===== */

void FUN_005a7f50(void)

{
  int local_c;
  
  FUN_00443b20(10);
  FUN_00502300(&DAT_00720a29);
  *(undefined4 *)(DAT_009e0250 + 0x54) = 0;
  for (local_c = 0; local_c < 6; local_c = local_c + 1) {
    FUN_0055fde0(0xffffffff);
  }
  return;
}



/* ===== 5a7fc0  FUN_005a7fc0  size=182 ===== */

void FUN_005a7fc0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  TaskStack aTStack_84 [12];
  int iStack_78;
  undefined1 auStack_74 [24];
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_006f4e98;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((*(int *)(DAT_009e0250 + 0x54) != 0) && (*(int *)(DAT_009e0250 + 0x54) != 6)) {
    FUN_005a9c50(DAT_009e0250);
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar6 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar3 = FUN_004021a0(0x34a);
    FUN_00436e60(uVar3,uVar6,uVar7,uVar8,uVar9);
    goto LAB_005a86c7;
  }
  switch(*(undefined4 *)(DAT_009e0250 + 0x5c)) {
  case 0:
    if ((DAT_007aafe8 & 0x400) == 0) {
      if (*(int *)(DAT_009e0250 + 0x54) == 0) {
        FUN_0055ffd0(0xffffffff);
      }
      else {
        uVar6 = FUN_005a8a80();
        FUN_0055ffd0(uVar6);
      }
    }
    else {
      for (iStack_14 = 0; iStack_14 < 6; iStack_14 = iStack_14 + 1) {
        uVar2 = FUN_00402800();
        FUN_0055fde0(uVar2 ^ 0xffffffff);
      }
      for (uStack_18 = 0; uStack_18 < *(uint *)(DAT_009e0250 + 0x54); uStack_18 = uStack_18 + 1) {
        uVar6 = FUN_00402800();
        FUN_0055fde0(uVar6);
      }
    }
    FUN_005a9c50(DAT_009e0250);
    FUN_005a7da0(1);
    FUN_005a9c50(DAT_009e0250);
    break;
  case 1:
    if ((DAT_007aafe8 & 0x400) == 0) {
      if (*(int *)(DAT_009e0250 + 0x54) == 0) {
        FUN_0055ffd0(0xffffffff);
      }
      else {
        uVar6 = FUN_005a8a80();
        FUN_0055ffd0(uVar6);
      }
      if (DAT_007ab4c4 == 3) {
        uStack_88 = 0x1e240;
        cVar1 = FUN_0040a200(&uStack_88);
        if (cVar1 == '\0') {
          uStack_8c = 0;
          cVar1 = FUN_0040a200(&uStack_8c);
          if (cVar1 == '\0') goto LAB_005a82e2;
        }
        uVar9 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar6 = DAT_00762ac0;
        uVar7 = DAT_00762a98;
        uVar3 = FUN_004021a0(0x34a);
        FUN_00436e60(uVar3,uVar6,uVar7,uVar8,uVar9);
        FUN_005a9c50(DAT_009e0250);
        break;
      }
    }
    else {
      for (iStack_1c = 0; iStack_1c < 6; iStack_1c = iStack_1c + 1) {
        uVar2 = FUN_00402800();
        FUN_0055fde0(uVar2 ^ 0xffffffff);
      }
      for (uStack_20 = 0; uStack_20 < *(uint *)(DAT_009e0250 + 0x54); uStack_20 = uStack_20 + 1) {
        uVar6 = FUN_00402800();
        FUN_0055fde0(uVar6);
      }
    }
LAB_005a82e2:
    FUN_005a9c50(DAT_009e0250);
    FUN_005a7da0(2);
    FUN_005a9c50(DAT_009e0250);
    break;
  case 2:
    if ((DAT_007aafe8 & 0x400) == 0) {
      if (*(int *)(DAT_009e0250 + 0x54) == 0) {
        FUN_0055ffd0(0xffffffff);
      }
      else {
        uVar6 = FUN_005a8a80();
        FUN_0055ffd0(uVar6);
      }
      FUN_005a9c50(DAT_009e0250);
      iVar4 = FUN_00402800();
      iVar5 = FUN_00402800();
      if (iVar4 == iVar5) {
        uVar6 = FUN_00402800();
        uVar6 = FUN_00402800(uVar6);
        FUN_00566ee0(&DAT_00720a34,0x51,0,uVar6);
        iVar4 = FUN_00402800();
        if (iVar4 == -1) {
          DAT_0077c8e7 = 0;
        }
        else {
          DAT_0077c8e7 = 1;
        }
      }
      else {
        FUN_00436fd0(0x34a,DAT_00762ac0,DAT_00762a98);
      }
    }
    else {
      for (iStack_54 = 0; iStack_54 < 6; iStack_54 = iStack_54 + 1) {
        uVar2 = FUN_00402800();
        FUN_0055fde0(uVar2 ^ 0xffffffff);
      }
      for (uStack_58 = 0; uStack_58 < *(uint *)(DAT_009e0250 + 0x54); uStack_58 = uStack_58 + 1) {
        uVar6 = FUN_00402800();
        FUN_0055fde0(uVar6);
      }
      FUN_005a9c50(DAT_009e0250);
      for (iStack_5c = 0; iStack_5c < 6; iStack_5c = iStack_5c + 1) {
        iVar4 = FUN_00402800();
        iVar5 = FUN_00402800();
        if (iVar4 != iVar5) {
          FUN_00436fd0(0x34a,DAT_00762ac0,DAT_00762a98);
          goto LAB_005a86c7;
        }
      }
      FUN_005a8b50(auStack_38);
      FUN_005a8ba0(auStack_50);
      FUN_00566ee0(&DAT_00720a2c,0x51,0,0x18,auStack_38,0x18,auStack_50);
      memset(auStack_38,0,0x18);
      memset(auStack_50,0,0x18);
      DAT_0077c8e7 = *(int *)(DAT_009e0250 + 0x54) != 0;
    }
    break;
  case 3:
    if ((DAT_007aafe8 & 0x400) == 0) {
      FUN_0055fd10(uVar2);
      uStack_8 = 0;
      if (*(int *)(DAT_009e0250 + 0x54) == 0) {
        FUN_0055ffd0(0xffffffff);
      }
      else {
        uVar6 = FUN_005a8a80();
        FUN_0055ffd0(uVar6);
      }
      uVar6 = FUN_00402800(*(undefined4 *)(DAT_009e0250 + 0x160));
      FUN_00566ee0(&DAT_00720a44,0x51,(int)*(char *)(DAT_009e0250 + 0x60),uVar6);
      FUN_005a9c50(DAT_009e0250);
      uStack_8 = 0xffffffff;
      Concurrency::details::TaskStack::~TaskStack(aTStack_84);
    }
    else {
      if (*(int *)(DAT_009e0250 + 0x54) == 0) {
        for (iStack_78 = 0; iStack_78 < 6; iStack_78 = iStack_78 + 1) {
          uVar2 = FUN_00402800();
          FUN_0055fde0(uVar2 ^ 0xffffffff);
        }
      }
      FUN_005a8b00(auStack_74);
      FUN_00566ee0(&DAT_00720a3c,0x51,(int)*(char *)(DAT_009e0250 + 0x60),0x18,auStack_74,
                   *(undefined4 *)(DAT_009e0250 + 0x160));
      memset(auStack_74,0,0x18);
      FUN_005a9c50(DAT_009e0250);
    }
  }
LAB_005a86c7:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a86f0  FUN_005a86f0  size=87 ===== */

void __fastcall FUN_005a86f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x8003;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x37f);
  FUN_00579120(uVar3,iVar2,iVar1,uVar4);
  FUN_00443f40();
  return;
}



/* ===== 5a8750  FUN_005a8750  size=389 ===== */

void __fastcall FUN_005a8750(int param_1)

{
  int iVar1;
  uint _Seed;
  int iVar2;
  int local_8;
  
  if (DAT_009e22b8 != 0) {
    FUN_00443b20(1);
    FUN_00443420();
    FUN_00443b20(2);
    FUN_00443420();
    FUN_00443b20(3);
    FUN_00443420();
    FUN_00443b20(4);
    FUN_00443420();
    FUN_00443b20(5);
    FUN_00443420();
    FUN_00443b20(6);
    FUN_00443420();
  }
  _Seed = FUN_005a88e0(0);
  srand(_Seed);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = rand();
  *(int *)(*(int *)(param_1 + 8) + 0x14) = (iVar2 + *(int *)(iVar1 + 0x14)) % 200 + 0x107;
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = rand();
  *(int *)(*(int *)(param_1 + 8) + 0x18) = (iVar2 + *(int *)(iVar1 + 0x18)) % 200 + 0x35;
  FUN_00443f90();
  if (*(int *)(param_1 + 0x58) == 0) {
    if (DAT_007ab200 != 0) {
      FUN_00402240(&DAT_00720a2a,1,FUN_0040d6f0,0);
    }
  }
  else if (DAT_007ab200 != 0) {
    FUN_00402240(*(undefined4 *)(param_1 + 0x58),1,FUN_0040d6f0,0);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    FUN_0055fde0(0xffffffff);
  }
  return;
}



/* ===== 5a88e0  FUN_005a88e0  size=18 ===== */

void FUN_005a88e0(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 5a8900  FUN_005a8900  size=126 ===== */

void __fastcall FUN_005a8900(int param_1)

{
  if (DAT_009e22b8 != 0) {
    FUN_00443b20(6);
    FUN_00443400();
  }
  FUN_00443fc0();
  FUN_00443b20(10);
  FUN_00502300(&DAT_00720a2b);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (DAT_007ab200 != 0) {
    FUN_00402240(&DAT_00720a31,1,FUN_0040d6f0,0);
  }
  return;
}



/* ===== 5a8980  FUN_005a8980  size=195 ===== */

char __thiscall
FUN_005a8980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    if ((DAT_009e22b8 != 0) &&
       (cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5), cVar1 != '\0')) {
      return '\x01';
    }
    puVar2 = &param_4;
    FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
                 *(int *)(*(int *)(param_1 + 8) + 0x14) + 0x86,
                 *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x5d);
    cVar1 = FUN_0041c7f0(puVar2);
    if (cVar1 != '\0') {
      FUN_004f3770(3);
    }
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}



/* ===== 5a8a50  FUN_005a8a50  size=15 ===== */

undefined1 FUN_005a8a50(void)

{
  return 0;
}



/* ===== 5a8a60  FUN_005a8a60  size=22 ===== */

void __thiscall FUN_005a8a60(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



/* ===== 5a8a80  FUN_005a8a80  size=115 ===== */

int FUN_005a8a80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_00402800();
  iVar2 = FUN_00402800();
  iVar3 = FUN_00402800();
  iVar4 = FUN_00402800();
  iVar5 = FUN_00402800();
  iVar6 = FUN_00402800();
  return iVar6 + iVar1 * 100000 + iVar2 * 10000 + iVar3 * 1000 + iVar4 * 100 + iVar5 * 10;
}



/* ===== 5a8b00  FUN_005a8b00  size=68 ===== */

void __thiscall FUN_005a8b00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    uVar1 = FUN_00402800(param_1);
    *(undefined4 *)(param_2 + local_8 * 4) = uVar1;
  }
  return;
}



/* ===== 5a8b50  FUN_005a8b50  size=71 ===== */

void __thiscall FUN_005a8b50(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    uVar1 = FUN_00402800(param_1);
    *(undefined4 *)(param_2 + local_8 * 4) = uVar1;
  }
  return;
}



/* ===== 5a8ba0  FUN_005a8ba0  size=71 ===== */

void __thiscall FUN_005a8ba0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    uVar1 = FUN_00402800(param_1);
    *(undefined4 *)(param_2 + local_8 * 4) = uVar1;
  }
  return;
}



/* ===== 5a8bf0  FUN_005a8bf0  size=114 ===== */

undefined4 * __thiscall FUN_005a8bf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4ec8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  *param_1 = &PTR_FUN_00720ab4;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 3) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5a8c70  FUN_005a8c70  size=44 ===== */

void * __thiscall FUN_005a8c70(void *param_1,uint param_2)

{
  FUN_005a8ca0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5a8ca0  FUN_005a8ca0  size=133 ===== */

void __fastcall FUN_005a8ca0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f4ef8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720ab4;
  local_8 = 0;
  if ((undefined4 *)param_1[2] == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(code *)**(undefined4 **)param_1[2])(1,uVar1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5a8d30  FUN_005a8d30  size=151 ===== */

void __thiscall FUN_005a8d30(int param_1,int param_2)

{
  int *piVar1;
  
  *(int *)(*(int *)(param_1 + 8) + 0x54) = param_2;
  if (param_2 == 0) {
    piVar1 = (int *)FUN_00443b20(8);
    (**(code **)(*piVar1 + 0x38))();
    piVar1 = (int *)FUN_00443b20(9);
    (**(code **)(*piVar1 + 0x3c))();
  }
  else {
    piVar1 = (int *)FUN_00443b20(8);
    (**(code **)(*piVar1 + 0x3c))();
    piVar1 = (int *)FUN_00443b20(9);
    (**(code **)(*piVar1 + 0x38))();
  }
  return;
}



/* ===== 5a8dd0  FUN_005a8dd0  size=70 ===== */

void __fastcall FUN_005a8dd0(int param_1)

{
  int iVar1;
  
  iVar1 = (-(uint)(*(int *)(*(int *)(param_1 + 8) + 0x54) != 0) & 3) + 1;
  if (-1 < *(int *)(*(int *)(param_1 + 8) + 0x28) - iVar1) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) - iVar1;
  }
  return;
}



/* ===== 5a8e20  FUN_005a8e20  size=79 ===== */

void __fastcall FUN_005a8e20(int param_1)

{
  int iVar1;
  
  iVar1 = (-(uint)(*(int *)(*(int *)(param_1 + 8) + 0x54) != 0) & 3) + 1;
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) + iVar1 < *(int *)(*(int *)(param_1 + 8) + 0x2c)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + iVar1;
  }
  return;
}



/* ===== 5a8e70  FUN_005a8e70  size=135 ===== */

void __fastcall FUN_005a8e70(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
    *(uint *)(*(int *)(param_1 + 8) + 0x28) =
         *(int *)(*(int *)(param_1 + 8) + 0x28) -
         ((-(uint)(*(int *)(*(int *)(param_1 + 8) + 0x54) != 0) & 0x18) + 8);
    if (*(int *)(*(int *)(param_1 + 8) + 0x28) < 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28);
      *(int *)(*(int *)(param_1 + 8) + 0x28) = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 2;
    }
  }
  return;
}



/* ===== 5a8f00  FUN_005a8f00  size=165 ===== */

void __fastcall FUN_005a8f00(int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) < *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1) {
    *(uint *)(*(int *)(param_1 + 8) + 0x28) =
         *(int *)(*(int *)(param_1 + 8) + 0x28) +
         (-(uint)(*(int *)(*(int *)(param_1 + 8) + 0x54) != 0) & 0x18) + 8;
    if (*(int *)(*(int *)(param_1 + 8) + 0x2c) + -1 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
      *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28);
      *(int *)(*(int *)(param_1 + 8) + 0x28) = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 2;
    }
  }
  return;
}



/* ===== 5a8fb0  FUN_005a8fb0  size=277 ===== */

void __thiscall FUN_005a8fb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  if (param_2 < *(int *)(DAT_009e22b0 + 8)) {
    param_2 = *(int *)(DAT_009e22b0 + 8);
  }
  else if (*(int *)(DAT_009e22b0 + 0x10) + -0x2a < param_2) {
    param_2 = *(int *)(DAT_009e22b0 + 0x10) + -0x2a;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 2) {
    local_8 = 0;
  }
  else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 0) {
    local_8 = ((param_2 - *(int *)(DAT_009e22b0 + 8)) *
              (*(int *)(*(int *)(param_1 + 8) + 0x2c) + -1)) /
              ((*(int *)(DAT_009e22b0 + 0x10) - *(int *)(DAT_009e22b0 + 8)) + -0x2a);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1;
    iVar1 = (((param_2 - *(int *)(DAT_009e22b0 + 8)) * ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2)) /
            ((*(int *)(DAT_009e22b0 + 0x10) - *(int *)(DAT_009e22b0 + 8)) + -0x2a)) * 4;
    local_8 = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 2;
  }
  if (local_8 != *(int *)(*(int *)(param_1 + 8) + 0x28)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = local_8;
  }
  return;
}



/* ===== 5a90d0  FUN_005a90d0  size=482 ===== */

void __fastcall FUN_005a90d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x232);
  FUN_00424d40(uVar3,uVar4,uVar5);
  (**(code **)(*param_1 + 0x38))(1);
  (**(code **)(*(int *)param_1[2] + 0x28))();
  if (*(int *)(param_1[2] + 0x2c) < 2) {
    *(undefined4 *)(DAT_009e22b0 + 0x20) = 0x23;
  }
  else {
    *(int *)(DAT_009e22b0 + 0x20) =
         (*(int *)(param_1[2] + 0x28) * 0xdb) / (*(int *)(param_1[2] + 0x2c) + -1) + 0x23;
  }
  uVar3 = *(undefined4 *)(DAT_009e22b0 + 0x20);
  uVar5 = 0xdb;
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(0x20f);
  FUN_0041c370(uVar4,uVar5,uVar3);
  *(int *)(DAT_009e22b0 + 0x20) = *(int *)(DAT_009e22b0 + 8) + -0x23 + *(int *)(DAT_009e22b0 + 0x20)
  ;
  (**(code **)(*param_1 + 0x38))(0);
  local_14 = 0;
  local_10 = 0;
  local_c = 0x101;
  local_8 = 0x150;
  iVar1 = FUN_0041c3b0(0x232);
  FUN_005ab310(DAT_007a83f0,DAT_008bf908,DAT_008bf90c,DAT_007a83f0,&local_14,0x11,
               *(undefined2 *)(*(int *)(iVar1 + 4) + 6));
  if ((char)param_1[3] != '\0') {
    piVar2 = (int *)FUN_00443b20(1);
    (**(code **)(*piVar2 + 0x28))();
    piVar2 = (int *)FUN_00443b20(2);
    (**(code **)(*piVar2 + 0x28))();
  }
  piVar2 = (int *)FUN_00443b20(7);
  (**(code **)(*piVar2 + 0x28))();
  piVar2 = (int *)FUN_00443b20(10);
  (**(code **)(*piVar2 + 0x28))();
  piVar2 = (int *)FUN_00443b20(0xb);
  (**(code **)(*piVar2 + 0x28))();
  return;
}



/* ===== 5a92c0  FUN_005a92c0  size=531 ===== */

void __fastcall FUN_005a92c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    FUN_00443b20(8);
    FUN_00443420();
    FUN_00443b20(9);
    FUN_00443420();
  }
  else {
    FUN_00443b20(8);
    FUN_00443400();
    FUN_00443b20(9);
    FUN_00443400();
    if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 0) {
      piVar1 = (int *)FUN_00443b20(8);
      (**(code **)(*piVar1 + 0x38))();
      piVar1 = (int *)FUN_00443b20(9);
      (**(code **)(*piVar1 + 0x3c))();
    }
    else {
      piVar1 = (int *)FUN_00443b20(8);
      (**(code **)(*piVar1 + 0x3c))();
      piVar1 = (int *)FUN_00443b20(9);
      (**(code **)(*piVar1 + 0x38))();
    }
  }
  FUN_00443b20(10);
  FUN_00443400();
  FUN_00443b20(0xb);
  FUN_00443400();
  FUN_00443b20(0xc);
  FUN_00443400();
  FUN_00443b20(7);
  FUN_00443400();
  iVar2 = FUN_00443b20(10);
  *(undefined4 *)(iVar2 + 4) = 0xdb;
  iVar2 = FUN_00443b20(10);
  *(undefined4 *)(iVar2 + 8) = 0x15;
  iVar2 = FUN_00443b20(10);
  *(undefined4 *)(iVar2 + 0xc) = 0xe6;
  iVar2 = FUN_00443b20(10);
  *(undefined4 *)(iVar2 + 0x10) = 0x20;
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 4) = 0xdb;
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 8) = 0x12d;
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0xc) = 0xe6;
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x10) = 0x138;
  *(undefined4 *)(DAT_009e22b0 + 4) = 0xdb;
  *(undefined4 *)(DAT_009e22b0 + 8) = 0x23;
  *(undefined4 *)(DAT_009e22b0 + 0xc) = 0xe5;
  *(undefined4 *)(DAT_009e22b0 + 0x10) = 0x128;
  return;
}



/* ===== 5a94e0  FUN_005a94e0  size=11 ===== */

void FUN_005a94e0(void)

{
  return;
}



/* ===== 5a94f0  FUN_005a94f0  size=184 ===== */

undefined4 __thiscall
FUN_005a94f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(0,0,0xef,0x150);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        DAT_007aadb4 = 0;
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5a95b0  FUN_005a95b0  size=40 ===== */

void __thiscall FUN_005a95b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2,param_3);
  return;
}



/* ===== 5a95e0  FUN_005a95e0  size=22 ===== */

void __thiscall FUN_005a95e0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}



/* ===== 5a9600  FUN_005a9600  size=55 ===== */

undefined4 FUN_005a9600(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < local_8) {
      return 0;
    }
    if ((&DAT_009e22c8)[local_8] == param_1) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 5a9640  FUN_005a9640  size=57 ===== */

int FUN_005a9640(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < local_8) {
      return -1;
    }
    if ((&DAT_009e22c8)[local_8] == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ===== 5a9680  FUN_005a9680  size=135 ===== */

void FUN_005a9680(undefined4 param_1)

{
  int local_10;
  
  local_10 = FUN_005a9640(param_1);
  if (local_10 != -1) {
    for (; local_10 < 3; local_10 = local_10 + 1) {
      (&DAT_009e22c8)[local_10] = (&DAT_009e22cc)[local_10];
    }
    DAT_009e22d4 = DAT_009e22d0;
    DAT_009e22d0 = DAT_009e22cc;
    DAT_009e22cc = DAT_009e22c8;
    DAT_009e22c8 = param_1;
  }
  return;
}



/* ===== 5a9710  FUN_005a9710  size=398 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a9710(int *param_1)

{
  char cVar1;
  int local_14;
  int local_10;
  
  if (param_1 == (int *)0x0) {
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      if ((&DAT_009e22c8)[local_10] != (int *)0x0) {
        (**(code **)(*(&DAT_009e22c8)[local_10] + 0x24))();
        (&DAT_009e22c8)[local_10] = (int *)0x0;
      }
    }
  }
  else if ((DAT_007686cc != 0x1fd) || ((param_1 != DAT_007a9124 && (param_1 != DAT_009dfae0)))) {
    DAT_007aadb4 = 0;
    _DAT_008bf910 = 0x1af;
    if (DAT_008bf304 != 0) {
      *(undefined4 *)(DAT_008bf304 + 0xc) = 0x340;
    }
    local_14 = FUN_005a9640(param_1);
    if (local_14 == -1) {
      if (DAT_009e22d4 != (int *)0x0) {
        (**(code **)(*DAT_009e22d4 + 0x24))();
      }
      DAT_009e22d4 = DAT_009e22d0;
      DAT_009e22d0 = DAT_009e22cc;
      DAT_009e22cc = DAT_009e22c8;
      DAT_009e22c8 = param_1;
      if ((param_1 == DAT_009dc5cc) && (cVar1 = FUN_00623c20(), cVar1 != '\0')) {
        FUN_00624ae0();
      }
      (**(code **)(*param_1 + 0x20))();
    }
    else {
      (**(code **)(*param_1 + 0x24))();
      for (; local_14 < 3; local_14 = local_14 + 1) {
        (&DAT_009e22c8)[local_14] = (&DAT_009e22cc)[local_14];
      }
      DAT_009e22d4 = (int *)0x0;
    }
  }
  return;
}



/* ===== 5a98a0  FUN_005a98a0  size=474 ===== */

void __thiscall FUN_005a98a0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((*(int *)(DAT_009dfe48 + 0x14) != param_2) &&
     (cVar1 = FUN_005a9600(DAT_009dfe48,param_1), cVar1 != '\0')) {
    FUN_005a9710(DAT_009dfe48);
  }
  FUN_00501780();
  switch(param_2) {
  case 0:
  case 0xd:
  case 0xf:
    uVar3 = 9;
    FUN_004289c0(5);
    puVar2 = (undefined4 *)FUN_004289a0(uVar3);
    *(undefined4 *)(*(int *)(**(int **)(DAT_009dfe48 + 0x18) + 0xc) + 0x24) = *(undefined4 *)*puVar2
    ;
    *(undefined4 *)(*(int *)(DAT_009dfe48 + 8) + 0x90) = 9999;
    break;
  case 1:
  case 0xe:
    uVar3 = 0xc;
    FUN_004289c0(5);
    puVar2 = (undefined4 *)FUN_004289a0(uVar3);
    *(undefined4 *)(*(int *)(**(int **)(DAT_009dfe48 + 0x18) + 0xc) + 0x24) = *(undefined4 *)*puVar2
    ;
    *(undefined4 *)(*(int *)(DAT_009dfe48 + 8) + 0x90) = 0;
    break;
  case 6:
    uVar3 = 0xb;
    FUN_004289c0(5);
    puVar2 = (undefined4 *)FUN_004289a0(uVar3);
    *(undefined4 *)(*(int *)(**(int **)(DAT_009dfe48 + 0x18) + 0xc) + 0x24) = *(undefined4 *)*puVar2
    ;
    *(undefined4 *)(*(int *)(DAT_009dfe48 + 8) + 0x90) = 0;
    break;
  case 7:
    uVar3 = 9;
    FUN_004289c0(5);
    puVar2 = (undefined4 *)FUN_004289a0(uVar3);
    *(undefined4 *)(*(int *)(**(int **)(DAT_009dfe48 + 0x18) + 0xc) + 0x24) = *(undefined4 *)*puVar2
    ;
    *(undefined4 *)(*(int *)(DAT_009dfe48 + 8) + 0x90) = 1;
    break;
  case 0x10:
    uVar3 = 0xb;
    FUN_004289c0(5);
    puVar2 = (undefined4 *)FUN_004289a0(uVar3);
    *(undefined4 *)(*(int *)(**(int **)(DAT_009dfe48 + 0x18) + 0xc) + 0x24) = *(undefined4 *)*puVar2
    ;
  }
  *(int *)(DAT_009dfe4c + 0x70) = param_2;
  *(int *)(DAT_009dfe48 + 0x14) = param_2;
  FUN_005a9710(DAT_009dfe48);
  return;
}



/* ===== 5a9ab0  FUN_005a9ab0  size=193 ===== */

void __thiscall FUN_005a9ab0(undefined4 param_1,int param_2)

{
  char cVar1;
  
  if ((*(int *)(DAT_009e0244 + 0x14) != param_2) &&
     (cVar1 = FUN_005a9600(DAT_009e0244,param_1), cVar1 != '\0')) {
    FUN_005a9710(DAT_009e0244);
  }
  FUN_00501780();
  switch(param_2) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x19:
  case 0x1a:
    *(undefined4 *)(*(int *)(DAT_009e0244 + 8) + 0x90) = 0;
  }
  *(int *)(DAT_009e0248 + 0x70) = param_2;
  *(int *)(DAT_009e0244 + 0x14) = param_2;
  FUN_00566ee0(&DAT_00720a88,0x29,0x20,param_2);
  FUN_005a9710(DAT_009e0244);
  return;
}



/* ===== 5a9ba0  FUN_005a9ba0  size=161 ===== */

void FUN_005a9ba0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((param_1 == 0) || (*(int *)(DAT_009dfe4c + 0x74) == param_1)) {
    cVar1 = FUN_005a9600(DAT_009dfe48);
    if (cVar1 != '\0') {
      if (*(int *)(DAT_009dfe48 + 0x14) == 0xd) {
        FUN_005a98a0(0xd);
      }
      else if (*(int *)(DAT_009dfe48 + 0x14) == 0xe) {
        FUN_005a98a0(0xe);
      }
    }
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 != '\0') {
      iVar2 = FUN_004107c0(DAT_007a8d94 + 0x18a,s_usershop_00720a8c);
      if (iVar2 != 0) {
        FUN_005a9c50(DAT_007a8d90);
      }
    }
  }
  return;
}



/* ===== 5a9c50  FUN_005a9c50  size=17 ===== */

void FUN_005a9c50(undefined4 param_1)

{
  FUN_005a9710(param_1);
  return;
}



/* ===== 5a9c70  FUN_005a9c70  size=32 ===== */

void FUN_005a9c70(undefined4 param_1)

{
  FUN_005a9710(param_1);
  FUN_0056a140(0xed,0x7f);
  return;
}



/* ===== 5a9c90  FUN_005a9c90  size=94 ===== */

void FUN_005a9c90(int *param_1)

{
  char cVar1;
  
  if ((char)param_1[0x21] == '\0') {
    (**(code **)(*param_1 + 0x30))(1);
  }
  else {
    (**(code **)(*param_1 + 0x30))(0);
  }
  if (param_1 == DAT_009e3f6c) {
    cVar1 = FUN_00623c20();
    if (cVar1 != '\0') {
      FUN_00624ae0();
    }
  }
  return;
}



/* ===== 5a9cf0  FUN_005a9cf0  size=109 ===== */

void FUN_005a9cf0(int *param_1)

{
  char cVar1;
  
  if ((char)param_1[0x21] == '\0') {
    (**(code **)(*param_1 + 0x30))(1);
  }
  else {
    (**(code **)(*param_1 + 0x30))(0);
  }
  if (param_1 == DAT_009e3f6c) {
    cVar1 = FUN_00623c20();
    if (cVar1 != '\0') {
      FUN_00624ae0();
    }
  }
  FUN_0056a140(0xed,0x7f);
  return;
}



/* ===== 5a9d60  FUN_005a9d60  size=91 ===== */

void __thiscall FUN_005a9d60(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)__RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0,param_1);
  if (*(char *)((int)piVar1 + 0x9d) == '\0') {
    (**(code **)(*piVar1 + 0x58))(1,1,1);
  }
  else {
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return;
}



/* ===== 5a9dc0  FUN_005a9dc0  size=106 ===== */

void __thiscall FUN_005a9dc0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)__RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_0076c584,0,param_1);
  if (*(char *)((int)piVar1 + 0x9d) == '\0') {
    (**(code **)(*piVar1 + 0x58))(1,1,1);
  }
  else {
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  FUN_0056a140(0xed,0x7f);
  return;
}



/* ===== 5a9e30  FUN_005a9e30  size=52 ===== */

void FUN_005a9e30(undefined4 param_1)

{
  FUN_0056a140(0xf1,0x7f);
  if (DAT_009e22c4 != (int *)0x0) {
    (**(code **)(*DAT_009e22c4 + 4))(param_1);
  }
  return;
}



/* ===== 5a9e70  FUN_005a9e70  size=52 ===== */

void FUN_005a9e70(undefined4 param_1)

{
  FUN_0056a140(0xf1,0x7f);
  if (DAT_009e22c0 != (int *)0x0) {
    (**(code **)(*DAT_009e22c0 + 4))(param_1);
  }
  return;
}



/* ===== 5a9eb0  FUN_005a9eb0  size=47 ===== */

void FUN_005a9eb0(void)

{
  FUN_0056a140(0xf3,0x7f);
  if (DAT_009e22c4 != (int *)0x0) {
    (**(code **)(*DAT_009e22c4 + 0xc))();
  }
  return;
}



/* ===== 5a9ee0  FUN_005a9ee0  size=47 ===== */

void FUN_005a9ee0(void)

{
  FUN_0056a140(0xf3,0x7f);
  if (DAT_009e22c4 != (int *)0x0) {
    (**(code **)(*DAT_009e22c4 + 0x10))();
  }
  return;
}



/* ===== 5a9f10  FUN_005a9f10  size=32 ===== */

void FUN_005a9f10(void)

{
  if (DAT_009e22c4 != (int *)0x0) {
    (**(code **)(*DAT_009e22c4 + 0x14))();
  }
  return;
}



/* ===== 5a9f30  FUN_005a9f30  size=32 ===== */

void FUN_005a9f30(void)

{
  if (DAT_009e22c4 != (int *)0x0) {
    (**(code **)(*DAT_009e22c4 + 0x18))();
  }
  return;
}



/* ===== 5a9f50  FUN_005a9f50  size=37 ===== */

void FUN_005a9f50(undefined4 param_1)

{
  if (DAT_009e22c4 != (int *)0x0) {
    (**(code **)(*DAT_009e22c4 + 0x1c))(param_1);
  }
  return;
}



/* ===== 5a9f80  FUN_005a9f80  size=47 ===== */

void FUN_005a9f80(void)

{
  FUN_0056a140(0xf3,0x7f);
  if (DAT_009e22c0 != (int *)0x0) {
    (**(code **)(*DAT_009e22c0 + 0xc))();
  }
  return;
}



/* ===== 5a9fb0  FUN_005a9fb0  size=47 ===== */

void FUN_005a9fb0(void)

{
  FUN_0056a140(0xf3,0x7f);
  if (DAT_009e22c0 != (int *)0x0) {
    (**(code **)(*DAT_009e22c0 + 0x10))();
  }
  return;
}



/* ===== 5a9fe0  FUN_005a9fe0  size=32 ===== */

void FUN_005a9fe0(void)

{
  if (DAT_009e22c0 != (int *)0x0) {
    (**(code **)(*DAT_009e22c0 + 0x14))();
  }
  return;
}



/* ===== 5aa000  FUN_005aa000  size=32 ===== */

void FUN_005aa000(void)

{
  if (DAT_009e22c0 != (int *)0x0) {
    (**(code **)(*DAT_009e22c0 + 0x18))();
  }
  return;
}



/* ===== 5aa020  FUN_005aa020  size=37 ===== */

void FUN_005aa020(undefined4 param_1)

{
  if (DAT_009e22c0 != (int *)0x0) {
    (**(code **)(*DAT_009e22c0 + 0x1c))(param_1);
  }
  return;
}



/* ===== 5aa050  FUN_005aa050  size=49 ===== */

void FUN_005aa050(uint *param_1,uint *param_2)

{
  *param_1 = (*param_1 * 2 + 7) / 3;
  *param_2 = (*param_2 << 1) / 3;
  return;
}



/* ===== 5aa090  FUN_005aa090  size=87 ===== */

void FUN_005aa090(uint *param_1,uint *param_2)

{
  *param_1 = (*param_1 * 2 + 0x1f) / 3;
  if (DAT_007a226c == '\0') {
    *param_2 = (*param_2 * 2 + 0x18) / 3;
  }
  else {
    *param_2 = (*param_2 * 2 + 0x38) / 3;
  }
  return;
}



/* ===== 5aa0f0  FUN_005aa0f0  size=51 ===== */

void FUN_005aa0f0(uint *param_1,uint *param_2)

{
  *param_1 = (*param_1 * 2 + 3) / 3;
  *param_2 = (*param_2 * 2 + 0x1f) / 3;
  return;
}



/* ===== 5aa130  FUN_005aa130  size=85 ===== */

void FUN_005aa130(uint *param_1,uint *param_2)

{
  *param_1 = (*param_1 << 1) / 3;
  if (DAT_007a226c == '\0') {
    *param_2 = (*param_2 * 2 + 0x18) / 3;
  }
  else {
    *param_2 = (*param_2 * 2 + 0x38) / 3;
  }
  return;
}



/* ===== 5aa190  FUN_005aa190  size=5 ===== */

void FUN_005aa190(void)

{
  return;
}



/* ===== 5aa1a0  FUN_005aa1a0  size=5 ===== */

void FUN_005aa1a0(void)

{
  return;
}



/* ===== 5aa1b0  FUN_005aa1b0  size=47 ===== */

void FUN_005aa1b0(uint *param_1,uint *param_2)

{
  *param_1 = (*param_1 << 1) / 3;
  *param_2 = (*param_2 << 1) / 3;
  return;
}



/* ===== 5aa1e0  FUN_005aa1e0  size=49 ===== */

void FUN_005aa1e0(uint *param_1,uint *param_2)

{
  *param_1 = (*param_1 * 2 + 0x1f) / 3;
  *param_2 = (*param_2 << 1) / 3;
  return;
}



/* ===== 5aa220  FUN_005aa220  size=51 ===== */

void FUN_005aa220(uint *param_1,uint *param_2)

{
  *param_1 = (*param_1 * 2 + 7) / 3;
  *param_2 = (*param_2 * 2 + 0x1f) / 3;
  return;
}



/* ===== 5aa260  FUN_005aa260  size=87 ===== */

void FUN_005aa260(uint *param_1,uint *param_2)

{
  *param_1 = (*param_1 * 2 + 0x1f) / 3;
  if (DAT_007a226c == '\0') {
    *param_2 = (*param_2 * 2 + 0x18) / 3;
  }
  else {
    *param_2 = (*param_2 * 2 + 0x38) / 3;
  }
  return;
}



/* ===== 5aa2c0  FUN_005aa2c0  size=28 ===== */

void FUN_005aa2c0(undefined4 param_1,uint *param_2)

{
  *param_2 = (*param_2 * 2 + 0x1f) / 3;
  return;
}



/* ===== 5aa2e0  FUN_005aa2e0  size=5 ===== */

void FUN_005aa2e0(void)

{
  return;
}



/* ===== 5aa2f0  FUN_005aa2f0  size=28 ===== */

void FUN_005aa2f0(uint *param_1)

{
  *param_1 = (*param_1 * 2 + 0x1f) / 3;
  return;
}



/* ===== 5aa310  FUN_005aa310  size=5 ===== */

void FUN_005aa310(void)

{
  return;
}



/* ===== 5aa320  FUN_005aa320  size=5 ===== */

void FUN_005aa320(void)

{
  return;
}



/* ===== 5aa330  FUN_005aa330  size=2656 ===== */

void FUN_005aa330(void)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4ff9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0043e380(&PTR_IMAGE_NT_HEADERS32_009e1eb0,FUN_005aa050,FUN_005aa090,uVar1);
  FUN_0043e380(&DAT_009e0ab0,FUN_005aa220,FUN_005aa260);
  FUN_0043e380(&DAT_009e06b0,FUN_005aa2c0,FUN_005aa2e0);
  FUN_0043e380(&DAT_009e02b0,FUN_005aa2c0,FUN_005aa2f0);
  FUN_0043e380(&DAT_009e0eb0,FUN_005aa0f0,FUN_005aa130);
  FUN_0043e380(&DAT_009e12b0,FUN_005aa190,FUN_005aa1a0);
  FUN_0043e380(&DAT_009e16b0,FUN_005aa1b0,FUN_005aa1e0);
  FUN_0043e380(&DAT_009e1ab0,FUN_005aa310,FUN_005aa320);
  DAT_009e02a8 = (undefined2)DAT_00762ac0;
  DAT_009e02aa = (undefined2)DAT_00762a98;
  DAT_009e02ac = DAT_00762aa4;
  DAT_009e02ae = (undefined2)DAT_00762a7c;
  pvVar2 = operator_new(0x1c);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_12c = 0;
  }
  else {
    local_12c = FUN_00443980(0xd,0xd,0xffffffff);
  }
  local_8 = 0xffffffff;
  DAT_009e22b8 = local_12c;
  pvVar2 = operator_new(0x44);
  local_8 = 1;
  if (pvVar2 == (void *)0x0) {
    local_130 = 0;
  }
  else {
    uVar7 = 0;
    pcVar4 = FUN_005a9c70;
    puVar3 = (undefined4 *)FUN_00414220(0x1a7,5);
    local_130 = FUN_0059f420(0x205,*puVar3,puVar3[1],pcVar4,uVar7);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0,local_130);
  pvVar2 = operator_new(0x48);
  local_8 = 2;
  if (pvVar2 == (void *)0x0) {
    local_134 = 0;
  }
  else {
    uVar7 = 0;
    pcVar4 = FUN_005a9e70;
    puVar3 = (undefined4 *)FUN_00414220(0x19e,0x13f);
    local_134 = FUN_0059ec30(0x211,*puVar3,puVar3[1],pcVar4,uVar7);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(1,local_134);
  pvVar2 = operator_new(0x48);
  local_8 = 3;
  if (pvVar2 == (void *)0x0) {
    local_138 = 0;
  }
  else {
    uVar7 = 1;
    pcVar4 = FUN_005a9e70;
    puVar3 = (undefined4 *)FUN_00414220(0x19e,0x131);
    local_138 = FUN_0059ec30(0x215,*puVar3,puVar3[1],pcVar4,uVar7);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(2,local_138);
  pvVar2 = operator_new(0x3c);
  local_8 = 4;
  if (pvVar2 == (void *)0x0) {
    local_13c = 0;
  }
  else {
    uVar8 = 1;
    uVar7 = 0;
    pcVar4 = FUN_005a9f80;
    puVar3 = (undefined4 *)FUN_00414220(0x26c,0x1d);
    local_13c = FUN_0059e860(0x207,*puVar3,puVar3[1],pcVar4,uVar7,uVar8);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(3,local_13c);
  pvVar2 = operator_new(0x3c);
  local_8 = 5;
  if (pvVar2 == (void *)0x0) {
    local_140 = 0;
  }
  else {
    uVar8 = 1;
    uVar7 = 0;
    pcVar4 = FUN_005a9fb0;
    puVar3 = (undefined4 *)FUN_00414220(0x26c,0x11d);
    local_140 = FUN_0059e860(0x209,*puVar3,puVar3[1],pcVar4,uVar7,uVar8);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(4,local_140);
  pvVar2 = operator_new(0x48);
  local_8 = 6;
  if (pvVar2 == (void *)0x0) {
    local_144 = 0;
  }
  else {
    pcVar9 = FUN_005aa000;
    pcVar5 = FUN_005a9fe0;
    pcVar4 = FUN_005aa020;
    uVar8 = 0x2a;
    uVar7 = 1;
    puVar3 = (undefined4 *)FUN_004141e0(0x26b,0x2b,0x277,0x118);
    local_144 = FUN_00443500(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar7,uVar8,pcVar4,pcVar5,pcVar9)
    ;
  }
  local_8 = 0xffffffff;
  DAT_009e22b4 = local_144;
  FUN_00443b00(5,local_144);
  if (DAT_009e24dc == '\x02') {
    pvVar2 = operator_new(0x54);
    local_8 = 7;
    if (pvVar2 == (void *)0x0) {
      local_148 = 0;
    }
    else {
      uVar10 = 0;
      uVar6 = 0;
      uVar8 = 0;
      uVar7 = 0xb;
      puVar3 = (undefined4 *)FUN_00414220(0x1b6,0x23);
      local_148 = FUN_0042fd50(0x2f3,*puVar3,puVar3[1],uVar7,uVar8,uVar6,uVar10);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(6,local_148);
  }
  else if (DAT_009e24dc == '\0') {
    pvVar2 = operator_new(0x54);
    local_8 = 8;
    if (pvVar2 == (void *)0x0) {
      local_14c = 0;
    }
    else {
      uVar10 = 0;
      uVar6 = 0;
      uVar8 = 0;
      uVar7 = 7;
      puVar3 = (undefined4 *)FUN_00414220(0x1b6,0x23);
      local_14c = FUN_0042fd50(0x308,*puVar3,puVar3[1],uVar7,uVar8,uVar6,uVar10);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(6,local_14c);
  }
  else if (DAT_009e24dc == '\x04') {
    pvVar2 = operator_new(0x54);
    local_8 = 9;
    if (pvVar2 == (void *)0x0) {
      local_150 = 0;
    }
    else {
      uVar10 = 0;
      uVar6 = 0;
      uVar8 = 0;
      uVar7 = 5;
      puVar3 = (undefined4 *)FUN_00414220(0x1b6,0x23);
      local_150 = FUN_0042fd50(0x377,*puVar3,puVar3[1],uVar7,uVar8,uVar6,uVar10);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(6,local_150);
  }
  else {
    pvVar2 = operator_new(0x54);
    local_8 = 10;
    if (pvVar2 == (void *)0x0) {
      local_154 = 0;
    }
    else {
      uVar10 = 0;
      uVar6 = 0;
      uVar8 = 0;
      uVar7 = 10;
      puVar3 = (undefined4 *)FUN_00414220(0x1b6,0x23);
      local_154 = FUN_0042fd50(0x21b,*puVar3,puVar3[1],uVar7,uVar8,uVar6,uVar10);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(6,local_154);
  }
  pvVar2 = operator_new(0x44);
  local_8 = 0xb;
  if (pvVar2 == (void *)0x0) {
    local_158 = 0;
  }
  else {
    uVar7 = 0;
    pcVar4 = FUN_005a9c70;
    puVar3 = (undefined4 *)FUN_00414220(0xe3,5);
    local_158 = FUN_0059f420(0x203,*puVar3,puVar3[1],pcVar4,uVar7);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(7,local_158);
  pvVar2 = operator_new(0x5c);
  local_8 = 0xc;
  if (pvVar2 == (void *)0x0) {
    local_15c = 0;
  }
  else {
    uVar8 = 0;
    uVar7 = 0;
    pcVar4 = FUN_005a9e30;
    puVar3 = (undefined4 *)FUN_00414220(0xd7,0x8b);
    local_15c = FUN_0059f660(0x12,0x90,3,0x17,*puVar3,puVar3[1],pcVar4,uVar7,uVar8);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(8,local_15c);
  pvVar2 = operator_new(0x5c);
  local_8 = 0xd;
  if (pvVar2 == (void *)0x0) {
    local_160 = 0;
  }
  else {
    uVar8 = 0;
    uVar7 = 1;
    pcVar4 = FUN_005a9e30;
    puVar3 = (undefined4 *)FUN_00414220(0xd7,0x8b);
    local_160 = FUN_0059f660(0x12,0x9d,3,0x18,*puVar3,puVar3[1],pcVar4,uVar7,uVar8);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(9,local_160);
  pvVar2 = operator_new(0x3c);
  local_8 = 0xe;
  if (pvVar2 == (void *)0x0) {
    local_164 = 0;
  }
  else {
    uVar8 = 1;
    uVar7 = 0;
    pcVar4 = FUN_005a9eb0;
    puVar3 = (undefined4 *)FUN_00414220(0xdb,0x15);
    local_164 = FUN_0059e860(0x207,*puVar3,puVar3[1],pcVar4,uVar7,uVar8);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(10,local_164);
  pvVar2 = operator_new(0x3c);
  local_8 = 0xf;
  if (pvVar2 == (void *)0x0) {
    local_168 = 0;
  }
  else {
    uVar8 = 1;
    uVar7 = 0;
    pcVar4 = FUN_005a9ee0;
    puVar3 = (undefined4 *)FUN_00414220(0xdb,0x12d);
    local_168 = FUN_0059e860(0x209,*puVar3,puVar3[1],pcVar4,uVar7,uVar8);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(0xb,local_168);
  pvVar2 = operator_new(0x48);
  local_8 = 0x10;
  if (pvVar2 == (void *)0x0) {
    local_16c = 0;
  }
  else {
    pcVar9 = FUN_005a9f30;
    pcVar5 = FUN_005a9f10;
    pcVar4 = FUN_005a9f50;
    uVar8 = 0x2a;
    uVar7 = 1;
    puVar3 = (undefined4 *)FUN_004141e0(0xdb,0x23,0xe5,0x128);
    local_16c = FUN_00443500(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar7,uVar8,pcVar4,pcVar5,pcVar9)
    ;
  }
  local_8 = 0xffffffff;
  DAT_009e22b0 = local_16c;
  FUN_00443b00(0xc,local_16c);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5aad90  FUN_005aad90  size=141 ===== */

void FUN_005aad90(void)

{
  int local_8;
  
  if (DAT_009e22b8 != 0) {
    if (DAT_009e22b8 != 0) {
      FUN_0041cbf0(1);
    }
    DAT_009e22b8 = 0;
  }
  DAT_009e22c4 = 0;
  DAT_009e22c0 = 0;
  DAT_009e22bc = 0;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    (&DAT_009e22c8)[local_8] = 0;
  }
  return;
}



/* ===== 5aae20  FUN_005aae20  size=91 ===== */

void FUN_005aae20(undefined4 param_1)

{
  (**(code **)(*DAT_007ab200 + 0x1c))(param_1);
  (**(code **)(*DAT_007ab200 + 0x80))(0,&DAT_00720a98);
  (**(code **)(*DAT_007ab200 + 0x84))(0,&DAT_00720a9c);
  return;
}



/* ===== 5aae80  FUN_005aae80  size=91 ===== */

void FUN_005aae80(undefined4 param_1)

{
  (**(code **)(*DAT_007ab200 + 0x1c))(param_1);
  (**(code **)(*DAT_007ab200 + 0x80))(0,&DAT_00720aa0);
  (**(code **)(*DAT_007ab200 + 0x84))(0,&DAT_00720aa4);
  return;
}



/* ===== 5aaee0  FUN_005aaee0  size=586 ===== */

undefined4 * __thiscall FUN_005aaee0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_48 [24];
  void *local_30;
  undefined4 local_2c;
  void *local_20;
  undefined4 local_1c;
  void *local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5049;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720af4;
  param_1[3] = param_2;
  param_1[2] = 0;
  if (param_1[3] == 1) {
    local_18 = operator_new(0x1c);
    local_8._0_1_ = 1;
    if (local_18 == (void *)0x0) {
      local_50 = 0;
    }
    else {
      local_50 = FUN_00443980(2,0x21,0xffffffff);
    }
    local_14 = local_50;
    local_8._0_1_ = 0;
    param_1[2] = local_50;
    local_20 = operator_new(0x54);
    local_8._0_1_ = 2;
    if (local_20 == (void *)0x0) {
      local_54 = 0;
    }
    else {
      uVar3 = param_1[2];
      pcVar4 = FUN_005aae20;
      puVar5 = param_1;
      puVar2 = (undefined4 *)FUN_00414220(0x169,0x237);
      local_54 = FUN_0059f8c0(&DAT_00720aa8,*puVar2,puVar2[1],pcVar4,puVar5,uVar3);
    }
    local_1c = local_54;
    local_8._0_1_ = 0;
    FUN_00443b00(0,local_54);
    local_30 = operator_new(0x54);
    local_8._0_1_ = 3;
    if (local_30 == (void *)0x0) {
      local_58 = 0;
    }
    else {
      uVar3 = param_1[2];
      pcVar4 = FUN_005aae80;
      puVar5 = param_1;
      puVar2 = (undefined4 *)FUN_00414220(0x191,0x237);
      local_58 = FUN_0059f8c0(&DAT_00720aac,*puVar2,puVar2[1],pcVar4,puVar5,uVar3);
    }
    local_2c = local_58;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(1,local_58);
    uVar3 = DAT_00762ae4;
    uVar6 = DAT_00762ad0;
    FUN_00443b20(0);
    FUN_005ab130(uVar3,uVar6);
    uVar3 = DAT_00762ae4;
    uVar6 = DAT_00762ad0;
    FUN_00443b20(1);
    FUN_005ab130(uVar3,uVar6);
    uVar3 = FUN_00414220(0x30,1);
    FUN_0040cf50(local_48,uVar3);
    uVar3 = DAT_00762a94;
    uVar6 = DAT_00762aa0;
    FUN_00443b20(0);
    FUN_005ab130(uVar3,uVar6);
    uVar3 = DAT_00762a94;
    uVar6 = DAT_00762aa0;
    FUN_00443b20(1);
    FUN_005ab130(uVar3,uVar6);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5ab130  FUN_005ab130  size=31 ===== */

void __thiscall FUN_005ab130(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  return;
}



/* ===== 5ab150  FUN_005ab150  size=44 ===== */

void * __thiscall FUN_005ab150(void *param_1,uint param_2)

{
  FUN_005ab180();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5ab180  FUN_005ab180  size=138 ===== */

void __fastcall FUN_005ab180(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5078;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720af4;
  local_8 = 0;
  if ((param_1[2] != 0) && (param_1[2] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ab210  FUN_005ab210  size=52 ===== */

void __fastcall FUN_005ab210(int param_1)

{
  FUN_0043a150(DAT_007a83f0,0xfffffffe,0x226);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00443f40();
  }
  return;
}



/* ===== 5ab250  FUN_005ab250  size=31 ===== */

void __fastcall FUN_005ab250(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00443f90();
  }
  return;
}



/* ===== 5ab270  FUN_005ab270  size=31 ===== */

void __fastcall FUN_005ab270(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00443fc0();
  }
  return;
}



/* ===== 5ab290  FUN_005ab290  size=33 ===== */

undefined1 __fastcall FUN_005ab290(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 8);
  }
  return uVar1;
}



/* ===== 5ab2c0  FUN_005ab2c0  size=66 ===== */

uint __thiscall
FUN_005ab2c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      param_1 = 0;
    }
    else {
      param_1 = 1;
    }
  }
  return param_1;
}



/* ===== 5ab310  FUN_005ab310  size=78 ===== */

void FUN_005ab310(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7)

{
  uint local_c [2];
  
  local_c[0] = (uint)param_7;
  local_c[1] = 0;
  (**(code **)(*param_4 + 0x74))(param_4,8,local_c);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 5ab360  FUN_005ab360  size=175 ===== */

_AfxBindHost * __thiscall FUN_005ab360(_AfxBindHost *param_1,_AfxBindHost param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f50a8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  _AfxBindHost::_AfxBindHost(param_1);
  local_8 = 0;
  *(undefined ***)param_1 = &PTR_FUN_00720e30;
  param_1[8] = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (param_2 == (_AfxBindHost)0x1) {
    CoInitialize((LPVOID)0x0);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5ab410  _AfxBindHost  size=41 ===== */

/* Library Function - Single Match
    public: __thiscall _AfxBindHost::_AfxBindHost(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

_AfxBindHost * __thiscall _AfxBindHost::_AfxBindHost(_AfxBindHost *this)

{
  FUN_005ab5a0();
  *(undefined ***)this = &PTR_FUN_00720e44;
  *(undefined4 *)(this + 4) = 1;
  return this;
}



/* ===== 5ab440  FUN_005ab440  size=20 ===== */

void __fastcall FUN_005ab440(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00720e44;
  return;
}



/* ===== 5ab460  FUN_005ab460  size=105 ===== */

undefined4 FUN_005ab460(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = ___(param_2,&DAT_0072fe9c);
  if (iVar1 == 0) {
    iVar1 = ___(param_2,&DAT_0072f9f8);
    if (iVar1 == 0) {
      *param_3 = 0;
      return 0x80004002;
    }
    *param_3 = param_1;
  }
  else {
    *param_3 = param_1;
  }
  (**(code **)(*(int *)*param_3 + 4))(*param_3);
  return 0;
}



/* ===== 5ab4d0  _==  size=21 ===== */

/* Library Function - Single Match
    _==
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void ___(undefined4 param_1,undefined4 param_2)

{
  _IsEqualGUID(param_1,param_2);
  return;
}



/* ===== 5ab4f0  _IsEqualGUID  size=30 ===== */

/* Library Function - Single Match
    _IsEqualGUID
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

bool _IsEqualGUID(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = memcmp(param_1,param_2,0x10);
  return iVar1 == 0;
}



/* ===== 5ab510  FUN_005ab510  size=20 ===== */

void FUN_005ab510(int param_1)

{
  func_0x02d90000(param_1 + 4);
  return;
}



/* ===== 5ab530  FUN_005ab530  size=84 ===== */

int FUN_005ab530(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x02d80d29(param_1 + 4);
  if ((iVar1 == 0) && (param_1 != 0)) {
    FUN_005ab5c0(1);
  }
  return iVar1;
}



/* ===== 5ab590  FUN_005ab590  size=9 ===== */

undefined4 FUN_005ab590(void)

{
  return 0;
}



/* ===== 5ab5a0  FUN_005ab5a0  size=22 ===== */

undefined4 __fastcall FUN_005ab5a0(undefined4 param_1)

{
  FUN_005ab5f0();
  return param_1;
}



/* ===== 5ab5c0  FUN_005ab5c0  size=44 ===== */

void * __thiscall FUN_005ab5c0(void *param_1,uint param_2)

{
  FUN_005ab440();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5ab5f0  FUN_005ab5f0  size=14 ===== */

undefined4 __fastcall FUN_005ab5f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5ab600  FID_conflict:~CMenu  size=92 ===== */

/* Library Function - Multiple Matches With Different Base Names
    protected: virtual __thiscall std::numpunct<char>::~numpunct<char>(void)
    protected: virtual __thiscall std::numpunct<unsigned short>::~numpunct<unsigned short>(void)
    protected: virtual __thiscall std::numpunct<wchar_t>::~numpunct<wchar_t>(void)
    public: virtual __thiscall CGdiObject::~CGdiObject(void)
     7 names - too many to list
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug, Visual
   Studio 2010 Release */

void __fastcall FID_conflict__CMenu(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f50d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720e30;
  local_8 = 0;
  FUN_005ab7f0(uVar1);
  local_8 = 0xffffffff;
  FUN_005ab440();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ab660  FUN_005ab660  size=396 ===== */

void __fastcall FUN_005ab660(int param_1)

{
  int iVar1;
  HRESULT HVar2;
  undefined4 uVar3;
  char *local_d4;
  exception local_d0 [12];
  char *local_c4;
  exception local_c0 [12];
  char *local_b4;
  exception local_b0 [12];
  undefined4 local_a4;
  uint local_a0;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_a4 = 0x94;
  iVar1 = func_0x02da0000(&local_a4);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  else {
    *(char *)(param_1 + 0x38) = '\x01' - (local_a0 < 6);
  }
  HVar2 = CoCreateInstance((IID *)&DAT_0072fc78,(LPUNKNOWN)0x0,1,(IID *)&DAT_0072fb88,
                           (LPVOID *)(param_1 + 0xc));
  *(HRESULT *)(param_1 + 0x24) = HVar2;
  if (*(int *)(param_1 + 0x24) < 0) {
    local_b4 = &DAT_00720b40;
    std::exception::exception(local_b0,&local_b4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_b0,(ThrowInfo *)&DAT_00749a04);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c4 = &DAT_00720b68;
    std::exception::exception(local_c0,&local_c4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c0,(ThrowInfo *)&DAT_00749a04);
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  if (*(int *)(param_1 + 0x24) < 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
    local_d4 = &DAT_00720b9c;
    std::exception::exception(local_d0,&local_d4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d0,(ThrowInfo *)&DAT_00749a04);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5ab7f0  FUN_005ab7f0  size=216 ===== */

void __fastcall FUN_005ab7f0(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 8))(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 8))(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* ===== 5ab8d0  FUN_005ab8d0  size=857 ===== */

void __fastcall FUN_005ab8d0(int param_1)

{
  undefined4 uVar1;
  wchar_t *pwVar2;
  int *unaff_FS_OFFSET;
  char *local_8c;
  exception local_88 [16];
  int local_78;
  short local_74 [2];
  undefined4 local_70;
  int *local_6c [2];
  int local_64;
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> local_60 [28];
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> local_44 [28];
  bool local_28;
  undefined4 local_24;
  uint local_1c;
  int *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5118;
  local_10 = *unaff_FS_OFFSET;
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (int *)0x0;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x24))
                    (*(undefined4 *)(param_1 + 0x14),param_1 + 0x18,local_1c);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  if (*(int *)(param_1 + 0x24) < 0) {
    local_8c = &LAB_00720bd0;
    std::exception::exception(local_88,&local_8c);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_88,(ThrowInfo *)&DAT_00749a04);
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x28))
                    (*(undefined4 *)(param_1 + 0x18),&local_14);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  if (-1 < *(int *)(param_1 + 0x24)) {
    FUN_005abc90();
    local_8 = 0;
    FUN_005ac5f0(local_14);
    for (local_64 = 0; local_64 < local_14; local_64 = local_64 + 1) {
      local_18 = (int *)0x0;
      local_24 = 1;
      local_28 = false;
      std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::clear(local_44)
      ;
      std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::clear(local_60)
      ;
      uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))
                        (*(undefined4 *)(param_1 + 0x18),local_64,&local_18);
      *(undefined4 *)(param_1 + 0x24) = uVar1;
      if (*(int *)(param_1 + 0x24) < 0) break;
      if (local_18 != (int *)0x0) {
        local_6c[0] = (int *)0x0;
        FUN_005abc30();
        local_8._0_1_ = 1;
        uVar1 = FUN_005abc80();
        uVar1 = (**(code **)(*local_18 + 0x1c))(local_18,uVar1);
        *(undefined4 *)(param_1 + 0x24) = uVar1;
        if (-1 < *(int *)(param_1 + 0x24)) {
          pwVar2 = (wchar_t *)FUN_005abc70();
          std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::operator=
                    (local_60,pwVar2);
          uVar1 = (**(code **)(*local_18 + 0xb8))(local_18,local_6c);
          *(undefined4 *)(param_1 + 0x24) = uVar1;
          if (-1 < *(int *)(param_1 + 0x24)) {
            uVar1 = (**(code **)(*local_6c[0] + 0x28))(local_6c[0],&local_78);
            *(undefined4 *)(param_1 + 0x24) = uVar1;
            if ((-1 < *(int *)(param_1 + 0x24)) && (0 < local_78)) {
              FUN_005abc30();
              local_8 = CONCAT31(local_8._1_3_,2);
              uVar1 = FUN_005abc80();
              uVar1 = (**(code **)(*local_6c[0] + 0x1c))(local_6c[0],0,uVar1);
              *(undefined4 *)(param_1 + 0x24) = uVar1;
              if (-1 < *(int *)(param_1 + 0x24)) {
                pwVar2 = (wchar_t *)FUN_005abc70();
                std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                operator=(local_44,pwVar2);
              }
              local_8._0_1_ = 1;
              FUN_005abc50();
            }
            (**(code **)(*local_6c[0] + 8))(local_6c[0]);
          }
          uVar1 = (**(code **)(*local_18 + 0x20))(local_18,local_74);
          *(undefined4 *)(param_1 + 0x24) = uVar1;
          local_28 = -1 < *(int *)(param_1 + 0x24) && local_74[0] == -1;
          uVar1 = (**(code **)(*local_18 + 200))(local_18,&local_70);
          *(undefined4 *)(param_1 + 0x24) = uVar1;
          if (*(int *)(param_1 + 0x24) < 0) {
            local_24 = 1;
          }
          else {
            local_24 = local_70;
          }
          FUN_005ac750(local_60);
        }
        (**(code **)(*local_18 + 8))(local_18);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_005abc50();
      }
    }
    local_8 = 0xffffffff;
    ~_ExceptionPtr_static<>();
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5abc30  FUN_005abc30  size=23 ===== */

undefined4 * __fastcall FUN_005abc30(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 5abc50  FUN_005abc50  size=23 ===== */

void __fastcall FUN_005abc50(undefined4 *param_1)

{
  SysFreeString((BSTR)*param_1);
  return;
}



/* ===== 5abc70  FUN_005abc70  size=16 ===== */

undefined4 __fastcall FUN_005abc70(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5abc80  FUN_005abc80  size=14 ===== */

undefined4 __fastcall FUN_005abc80(undefined4 param_1)

{
  return param_1;
}



/* ===== 5abc90  FUN_005abc90  size=95 ===== */

basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> * __fastcall
FUN_005abc90(basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5155;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>(param_1);
  local_8 = 0;
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>(param_1 + 0x1c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5abcf0  ~_ExceptionPtr_static<>  size=92 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall
~_ExceptionPtr_static<>
          (basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5185;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
  ~basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>(param_1 + 0x1c);
  local_8 = 0xffffffff;
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
  ~basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5abd50  FUN_005abd50  size=382 ===== */

void __thiscall FUN_005abd50(int param_1,wchar_t *param_2,undefined4 param_3)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  char *local_64;
  exception local_60 [12];
  char *local_54;
  exception local_50 [12];
  char *local_44;
  exception local_40 [12];
  char *local_34;
  exception local_30 [12];
  char *local_24;
  exception local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f51a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_2 == (wchar_t *)0x0) {
    local_24 = &LAB_00720bf4;
    std::exception::exception(local_20,&local_24);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_00749a04);
  }
  sVar2 = wcslen(param_2);
  if (sVar2 == 0) {
    local_34 = &LAB_00720c10;
    std::exception::exception(local_30,&local_34);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_30,(ThrowInfo *)&DAT_00749a04);
  }
  FUN_005abee0(param_2,1);
  local_8 = 0;
  uVar3 = FUN_005abc70(param_1 + 0x14,uVar1);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x4c))(*(undefined4 *)(param_1 + 0x10),uVar3);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  if (-1 < *(int *)(param_1 + 0x24)) {
    FUN_005ab8d0(param_3);
    local_8 = 0xffffffff;
    FUN_005abc50();
    *unaff_FS_OFFSET = local_10;
    return;
  }
  if (*(int *)(param_1 + 0x24) != -0x7fdbffe2) {
    if (*(int *)(param_1 + 0x24) != -0x7fdbbff6) {
      local_64 = &LAB_00720cb8;
      std::exception::exception(local_60,&local_64);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_60,(ThrowInfo *)&DAT_00749a04);
    }
    local_44 = &DAT_00720c30;
    std::exception::exception(local_40,&local_44);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_00749a04);
  }
  local_54 = &DAT_00720c80;
  std::exception::exception(local_50,&local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_50,(ThrowInfo *)&DAT_00749a04);
}



/* ===== 5abee0  FUN_005abee0  size=50 ===== */

undefined4 * __thiscall FUN_005abee0(undefined4 *param_1,OLECHAR *param_2,char param_3)

{
  BSTR pOVar1;
  
  if (param_3 == '\x01') {
    pOVar1 = SysAllocString(param_2);
    *param_1 = pOVar1;
  }
  else {
    *param_1 = param_2;
  }
  return param_1;
}



/* ===== 5abf20  FUN_005abf20  size=343 ===== */

void __thiscall FUN_005abf20(int param_1,wchar_t *param_2,int param_3)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  char *local_44;
  exception local_40 [12];
  char *local_34;
  exception local_30 [12];
  char *local_24;
  exception local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f51d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((param_2 == (wchar_t *)0x0) || (param_3 == 0)) {
    local_24 = &LAB_00720d10;
    std::exception::exception(local_20,&local_24);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_00749a04);
  }
  sVar2 = wcslen(param_2);
  if (sVar2 == 0) {
    local_34 = &LAB_00720d2c;
    std::exception::exception(local_30,&local_34);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_30,(ThrowInfo *)&DAT_00749a04);
  }
  FUN_005abee0(param_2,1);
  local_8 = 0;
  *(undefined2 *)(param_1 + 0x28) = 0xb;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(int *)(param_1 + 0x20) = param_3;
  uVar3 = FUN_005abc70(param_1,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                       *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                       param_1 + 0x1c,uVar1);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x3c))(*(undefined4 *)(param_1 + 0x10),uVar3);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  if (*(int *)(param_1 + 0x24) < 0) {
    local_44 = &DAT_00720d48;
    std::exception::exception(local_40,&local_44);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_00749a04);
  }
  local_8 = 0xffffffff;
  FUN_005abc50();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ac080  FUN_005ac080  size=46 ===== */

void __fastcall FUN_005ac080(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return;
}



/* ===== 5ac0b0  FUN_005ac0b0  size=46 ===== */

void __fastcall FUN_005ac0b0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return;
}



/* ===== 5ac0e0  FUN_005ac0e0  size=56 ===== */

undefined1 __thiscall FUN_005ac0e0(int param_1,int param_2)

{
  undefined1 local_5;
  
  if (*(char *)(param_1 + 0x38) == '\x01') {
    local_5 = 1 < *(int *)(param_2 + 0x3c);
  }
  else {
    local_5 = *(undefined1 *)(param_2 + 0x38);
  }
  return local_5;
}



/* ===== 5ac120  FUN_005ac120  size=216 ===== */

undefined4 FUN_005ac120(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 extraout_var;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006f5219;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((DAT_009e2310 & 1) == 0) {
    DAT_009e2310 = DAT_009e2310 | 1;
    local_8 = 0;
    std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
    basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
              ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
               &DAT_009e22d8,u_892130_00720d78);
    local_8._0_1_ = 1;
    uVar3 = extraout_var;
    std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
    basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
              ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
               &DAT_009e22f4,u_905474_00720d68);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006cd15f(FUN_0070c8f0,uVar2,uVar3);
  }
  local_8 = 0xffffffff;
  local_14 = 0;
  do {
    if (1 < local_14) {
      uVar3 = 0;
LAB_005ac1e7:
      *unaff_FS_OFFSET = local_10;
      return uVar3;
    }
    bVar1 = std::operator==<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       (param_1 + 0x1c),
                       (basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       (&DAT_009e22d8 + local_14 * 0x1c));
    if (bVar1) {
      uVar3 = 1;
      goto LAB_005ac1e7;
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* ===== 5ac200  FUN_005ac200  size=17 ===== */

undefined4 __fastcall FUN_005ac200(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



/* ===== 5ac220  FUN_005ac220  size=135 ===== */

uint __fastcall FUN_005ac220(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  short local_c [2];
  int *local_8;
  
  uVar1 = CoCreateInstance((IID *)&DAT_0072fc38,(LPUNKNOWN)0x0,1,(IID *)&DAT_0072f888,&local_8);
  *(uint *)(param_1 + 0x24) = uVar1;
  if (*(int *)(param_1 + 0x24) < 0) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar2 = (**(code **)(*local_8 + 0x30))(local_8,local_c);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    if (*(int *)(param_1 + 0x24) < 0) {
      uVar1 = (**(code **)(*local_8 + 8))(local_8);
      uVar1 = uVar1 & 0xffffff00;
    }
    else {
      (**(code **)(*local_8 + 8))(local_8);
      uVar1 = CONCAT31((int3)(char)((ushort)local_c[0] >> 8),local_c[0] == -1);
    }
  }
  return uVar1;
}



/* ===== 5ac2b0  FUN_005ac2b0  size=293 ===== */

undefined4 __fastcall FUN_005ac2b0(int param_1)

{
  HRESULT HVar1;
  undefined4 uVar2;
  char *local_40;
  exception local_3c [12];
  char *local_30;
  exception local_2c [12];
  char *local_20;
  exception local_1c [12];
  int *local_10;
  undefined4 local_c;
  int *local_8;
  
  HVar1 = CoCreateInstance((IID *)&DAT_0072fc38,(LPUNKNOWN)0x0,1,(IID *)&DAT_0072f888,&local_8);
  *(HRESULT *)(param_1 + 0x24) = HVar1;
  if (*(int *)(param_1 + 0x24) < 0) {
    local_20 = &DAT_00720d88;
    std::exception::exception(local_1c,&local_20);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_1c,(ThrowInfo *)&DAT_00749a04);
  }
  uVar2 = (**(code **)(*local_8 + 0x2c))(local_8,&local_10);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  if (*(int *)(param_1 + 0x24) < 0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_30 = &DAT_00720dbc;
    std::exception::exception(local_2c,&local_30);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_00749a04);
  }
  uVar2 = (**(code **)(*local_10 + 0x1c))(local_10,&local_c);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  if (*(int *)(param_1 + 0x24) < 0) {
    (**(code **)(*local_10 + 8))(local_10);
    (**(code **)(*local_8 + 8))(local_8);
    local_40 = &DAT_00720dfc;
    std::exception::exception(local_3c,&local_40);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_3c,(ThrowInfo *)&DAT_00749a04);
  }
  (**(code **)(*local_10 + 8))(local_10);
  (**(code **)(*local_8 + 8))(local_8);
  return local_c;
}



/* ===== 5ac3e0  FUN_005ac3e0  size=285 ===== */

undefined4 FUN_005ac3e0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_44;
  undefined1 local_34 [27];
  char local_19;
  short local_18 [2];
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5248;
  local_10 = *unaff_FS_OFFSET;
  uStack_44 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  *unaff_FS_OFFSET = (int)&local_10;
  local_19 = '\0';
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_18);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  if ((-1 < *(int *)(param_1 + 0x24)) && (local_18[0] == -1)) {
    FUN_005ac520();
    local_8 = 0;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x40))
                      (*(undefined4 *)(param_1 + 0x10),param_2,param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    if (-1 < *(int *)(param_1 + 0x24)) {
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_005ab8d0(local_34);
      (**(code **)**(undefined4 **)(param_1 + 0x20))(local_34);
      local_19 = '\x01';
    }
    local_8 = 0xffffffff;
    FID_conflict__CAtlWinModule();
  }
  if (local_19 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(undefined4 *)(param_1 + 0x24));
  }
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 5ac520  FUN_005ac520  size=101 ===== */

undefined4 FUN_005ac520(void)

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
  puStack_c = &LAB_006f5278;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005acc30();
  FUN_005acb60();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005ac980();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5ac590  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f52a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005aca30(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ac5f0  FUN_005ac5f0  size=306 ===== */

void __thiscall FUN_005ac5f0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_40;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f52d0;
  local_10 = *unaff_FS_OFFSET;
  uStack_40 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_40;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_005ac8e0();
  if (uVar1 < param_2) {
    FUN_005acae0();
  }
  else {
    uVar1 = FUN_005ac820();
    if (uVar1 < param_2) {
      iVar2 = FUN_005acc60(param_2);
      local_8 = 0;
      local_18 = iVar2;
      puVar3 = (undefined4 *)FUN_005ac890(local_24);
      uVar5 = puVar3[1];
      uVar4 = *puVar3;
      puVar3 = (undefined4 *)FUN_005ac860(local_2c);
      FUN_005ad490(*puVar3,puVar3[1],uVar4,uVar5,iVar2);
      local_8 = 0xffffffff;
      local_1c = FUN_005ac8c0();
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_005aca00(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
        FUN_005acc40(*(undefined4 *)(param_1 + 0xc),
                     *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 6);
      }
      *(uint *)(param_1 + 0x14) = param_2 * 0x40 + local_18;
      *(int *)(param_1 + 0x10) = local_1c * 0x40 + local_18;
      *(int *)(param_1 + 0xc) = local_18;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ac750  FUN_005ac750  size=115 ===== */

void __thiscall FUN_005ac750(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005ac8c0();
  uVar2 = FUN_005ac820();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005acaa0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005ac890(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005ac900(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5ac7d0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f52f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005acbd0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ac820  FUN_005ac820  size=52 ===== */

int __fastcall FUN_005ac820(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 6;
  }
  return local_c;
}



/* ===== 5ac860  FUN_005ac860  size=35 ===== */

undefined4 __thiscall FUN_005ac860(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5ac890  FUN_005ac890  size=35 ===== */

undefined4 __thiscall FUN_005ac890(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5ac8c0  FUN_005ac8c0  size=26 ===== */

int __fastcall FUN_005ac8c0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 6;
}



/* ===== 5ac8e0  FUN_005ac8e0  size=22 ===== */

void __fastcall FUN_005ac8e0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5ac900  FUN_005ac900  size=118 ===== */

undefined4 FUN_005ac900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005ac8c0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005ac860(local_10);
    local_20 = FUN_005ad270(uVar2);
  }
  local_8 = local_20;
  FUN_005acc80(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005ac860(local_18);
  FUN_005ad230(uVar2,uVar3);
  return param_1;
}



/* ===== 5ac980  FUN_005ac980  size=126 ===== */

undefined4 __thiscall FUN_005ac980(int param_1,uint param_2)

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
    uVar1 = FUN_005ac8e0();
    if (uVar1 < param_2) {
      FUN_005acae0();
    }
    else {
      uVar2 = FUN_005acc60(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x40 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5aca00  FUN_005aca00  size=36 ===== */

void __thiscall FUN_005aca00(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ad4c0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5aca30  FUN_005aca30  size=106 ===== */

void __fastcall FUN_005aca30(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005aca00(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005acc40(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 6);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5acaa0  FUN_005acaa0  size=49 ===== */

int __thiscall FUN_005acaa0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005ad500(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x40 + param_2;
}



/* ===== 5acae0  FUN_005acae0  size=84 ===== */

void FUN_005acae0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5329;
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



/* ===== 5acb60  FUN_005acb60  size=112 ===== */

undefined4 FUN_005acb60(void)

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
  puStack_c = &LAB_006f5358;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005ad1d0(&stack0x00000004);
  FUN_005ad110();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005ad1d0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5acbd0  FUN_005acbd0  size=94 ===== */

void __fastcall FUN_005acbd0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5388;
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



/* ===== 5acc30  FUN_005acc30  size=14 ===== */

undefined4 __fastcall FUN_005acc30(undefined4 param_1)

{
  return param_1;
}



/* ===== 5acc40  FUN_005acc40  size=25 ===== */

void FUN_005acc40(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5acc60  FUN_005acc60  size=27 ===== */

void __thiscall FUN_005acc60(undefined4 param_1,undefined4 param_2)

{
  FUN_005ad550(param_2,0,param_1);
  return;
}



/* ===== 5acc80  FUN_005acc80  size=974 ===== */

void __thiscall
FUN_005acc80(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_cc;
  uint local_bc;
  undefined1 local_b4 [68];
  int local_70;
  undefined1 local_6c [68];
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f53c3;
  local_10 = *unaff_FS_OFFSET;
  uStack_cc = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_cc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_cc;
  local_18 = FUN_005ac820();
  if (param_4 != 0) {
    iVar1 = FUN_005ac8e0();
    iVar2 = FUN_005ac8c0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005acae0();
    }
    else {
      iVar1 = FUN_005ac8c0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005ac8e0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_bc = 0;
        }
        else {
          local_bc = (local_18 >> 1) + local_18;
        }
        local_18 = local_bc;
        iVar1 = FUN_005ac8c0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005ac8c0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005acc60(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 6;
        local_24 = 0;
        local_8 = 0;
        FUN_005acaa0(local_1c * 0x40 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x40 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_005ac8c0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005aca00(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005acc40(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 6);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x40 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x40 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 6) < param_4) {
        FUN_005ad2c0(param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x40 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_005acaa0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 6),local_6c);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x40 + *(int *)(param_1 + 0x10);
        FUN_005ad5d0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x40,local_6c);
        local_8 = 0xffffffff;
        ~_ExceptionPtr_static<>();
      }
      else {
        FUN_005ad2c0(param_5);
        local_8 = 5;
        local_70 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_70 + param_4 * -0x40,local_70,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005ad600(param_3,local_70 + param_4 * -0x40,local_70);
        FUN_005ad5d0(param_3,param_4 * 0x40 + param_3,local_b4);
        local_8 = 0xffffffff;
        ~_ExceptionPtr_static<>();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5ad110  FUN_005ad110  size=182 ===== */

undefined4 * __fastcall FUN_005ad110(undefined4 *param_1)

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
  puStack_c = &LAB_006f5409;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005ad670(&stack0x00000004);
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



/* ===== 5ad1d0  FUN_005ad1d0  size=16 ===== */

undefined4 __fastcall FUN_005ad1d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5ad1e0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005ad1fe) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3ffffff;
}



/* ===== 5ad210  _Vector_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base12 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base12 const *)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

undefined4 __thiscall _Vector_iterator<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ad370(param_2,param_3);
  return param_1;
}



/* ===== 5ad230  FUN_005ad230  size=57 ===== */

undefined4 * FUN_005ad230(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005ad350(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5ad270  FUN_005ad270  size=72 ===== */

int __thiscall FUN_005ad270(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 6;
}



/* ===== 5ad2c0  FUN_005ad2c0  size=132 ===== */

basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> * __thiscall
FUN_005ad2c0(basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_1,
            basic_string<wchar_t,struct_std::char_traits<wchar_t>,class_std::allocator<wchar_t>_>
            *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5445;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>(param_1,param_2);
  local_8 = 0;
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
            (param_1 + 0x1c,param_2 + 0x1c);
  param_1[0x38] =
       *(basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)(param_2 + 0x38)
  ;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5ad350  FUN_005ad350  size=28 ===== */

undefined4 __thiscall FUN_005ad350(undefined4 param_1,undefined4 param_2)

{
  FUN_005ad410(param_2);
  return param_1;
}



/* ===== 5ad370  FUN_005ad370  size=83 ===== */

int __thiscall FUN_005ad370(int param_1,uint param_2,int param_3)

{
  FUN_005ad3d0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5ad3d0  FUN_005ad3d0  size=22 ===== */

undefined4 __fastcall FUN_005ad3d0(undefined4 param_1)

{
  FUN_005ad3f0();
  return param_1;
}



/* ===== 5ad3f0  FUN_005ad3f0  size=22 ===== */

undefined4 __fastcall FUN_005ad3f0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5ad410  FUN_005ad410  size=121 ===== */

int __thiscall FUN_005ad410(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x40 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x40 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x40 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 5ad490  FUN_005ad490  size=48 ===== */

void __thiscall
FUN_005ad490(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_005ad680(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 5ad4c0  FUN_005ad4c0  size=52 ===== */

void __thiscall
FUN_005ad4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005ad6d0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5ad500  FUN_005ad500  size=66 ===== */

void __thiscall
FUN_005ad500(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005ad6d0(&param_2,&param_2,uVar2);
  FUN_005ad710(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5ad550  FUN_005ad550  size=77 ===== */

void FUN_005ad550(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x40) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 6);
  return;
}



/* ===== 5ad5a0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005ad7d0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5ad5d0  FUN_005ad5d0  size=43 ===== */

void FUN_005ad5d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005ad820(&param_2,param_3);
  uVar1 = FUN_005ad820(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 5ad600  FUN_005ad600  size=100 ===== */

void __thiscall FUN_005ad600(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005ad880(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005ad870(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005ad820(&param_3,param_4,*puVar2);
  uVar3 = FUN_005ad820(&param_2,uVar3);
  FUN_005ad890(uVar3);
  return;
}



/* ===== 5ad670  FUN_005ad670  size=16 ===== */

undefined4 __fastcall FUN_005ad670(undefined4 param_1)

{
  return param_1;
}



/* ===== 5ad680  FUN_005ad680  size=80 ===== */

void __thiscall FUN_005ad680(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005ad880(&stack0x00000014,uVar3);
  uVar2 = FUN_005ad970(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005ad970(&stack0x00000004,uVar2);
  FUN_005ad990(uVar2);
  return;
}



/* ===== 5ad6d0  FUN_005ad6d0  size=11 ===== */

undefined1 __fastcall FUN_005ad6d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5ad6e0  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x40) {
    FUN_005ad950(param_1);
  }
  return;
}



/* ===== 5ad710  FUN_005ad710  size=126 ===== */

void FUN_005ad710(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f5460;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005ad930(param_1,param_3);
    param_1 = param_1 + 0x40;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ad7d0  FUN_005ad7d0  size=80 ===== */

void __thiscall
FUN_005ad7d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005ad880(&param_4,uVar3);
  uVar2 = FUN_005ad820(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005ad820(&param_2,uVar2);
  FUN_005ad990(uVar2);
  return;
}



/* ===== 5ad820  FUN_005ad820  size=25 ===== */

void __thiscall FUN_005ad820(uint param_1,undefined4 param_2)

{
  FUN_005ad9b0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5ad840  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x40) {
    FUN_005ad8e0(param_3);
  }
  return;
}



/* ===== 5ad870  FUN_005ad870  size=11 ===== */

undefined4 FUN_005ad870(undefined4 param_1)

{
  return param_1;
}



/* ===== 5ad880  FUN_005ad880  size=11 ===== */

undefined1 __fastcall FUN_005ad880(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5ad890  FUN_005ad890  size=67 ===== */

void __thiscall
FUN_005ad890(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005ad6d0(&param_2,&param_4,uVar2);
  FUN_005ad9c0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5ad8e0  FUN_005ad8e0  size=72 ===== */

basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> * __thiscall
FUN_005ad8e0(basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_1,
            basic_string<wchar_t,struct_std::char_traits<wchar_t>,class_std::allocator<wchar_t>_>
            *param_2)

{
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::operator=
            (param_1,param_2);
  std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::operator=
            (param_1 + 0x1c,param_2 + 0x1c);
  param_1[0x38] =
       *(basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)(param_2 + 0x38)
  ;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  return param_1;
}



/* ===== 5ad930  FUN_005ad930  size=29 ===== */

void __thiscall FUN_005ad930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ada20(param_2,param_3,param_1);
  return;
}



/* ===== 5ad950  FUN_005ad950  size=25 ===== */

void __thiscall FUN_005ad950(undefined4 param_1,undefined4 param_2)

{
  FUN_005adaa0(param_2,param_1);
  return;
}



/* ===== 5ad970  FUN_005ad970  size=25 ===== */

void __thiscall FUN_005ad970(uint param_1,undefined4 param_2)

{
  FUN_005adae0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5ad990  FUN_005ad990  size=29 ===== */

void FUN_005ad990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005adaf0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5ad9b0  FUN_005ad9b0  size=10 ===== */

undefined4 FUN_005ad9b0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5ad9c0  FUN_005ad9c0  size=87 ===== */

int FUN_005ad9c0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 6) * -0x40;
  uVar1 = FUN_005ad820(&param_3,local_b,0,0);
  FUN_005adb50(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5ada20  FUN_005ada20  size=125 ===== */

void FUN_005ada20(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5491;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x40,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_005ad2c0(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5adaa0  FUN_005adaa0  size=15 ===== */

void FUN_005adaa0(void)

{
  FUN_005adab0(0);
  return;
}



/* ===== 5adab0  FUN_005adab0  size=44 ===== */

void * __thiscall FUN_005adab0(void *param_1,uint param_2)

{
  ~_ExceptionPtr_static<>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5adae0  FUN_005adae0  size=13 ===== */

void FUN_005adae0(void)

{
  FUN_005adb80();
  return;
}



/* ===== 5adaf0  FUN_005adaf0  size=84 ===== */

void __thiscall
FUN_005adaf0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005ad6d0(&param_2,&param_4,uVar3);
  uVar2 = FUN_005ad820(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005ad820(&param_2,uVar2);
  FUN_005adba0(uVar2);
  return;
}



/* ===== 5adb50  FUN_005adb50  size=48 ===== */

int FUN_005adb50(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x40;
    param_3 = param_3 + -0x40;
    FUN_005ad8e0(param_2);
  }
  return param_3;
}



/* ===== 5adb80  FUN_005adb80  size=17 ===== */

undefined4 __fastcall FUN_005adb80(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5adba0  FUN_005adba0  size=131 ===== */

int FUN_005adba0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f54b0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x40) {
    FUN_005ad930(param_3,param_1);
    param_3 = param_3 + 0x40;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5adc60  FUN_005adc60  size=555 ===== */

int __fastcall FUN_005adc60(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  DWORD local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f54db;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)(param_1 + 0x1c));
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  FUN_005adfd0(uVar1);
  local_18 = 0x81;
  if (DAT_0076ba30 == 0x3a4) {
    local_18 = 0x80;
  }
  else if (DAT_0076ba30 == 0x3b6) {
    local_18 = 0x88;
  }
  else if (DAT_0076ba30 == 0x3a8) {
    local_18 = 0x86;
  }
  if (DAT_0076ba30 == 0x4e4) {
    DAT_009e2314 = CreateFontA(0xc,0,0,0,500,0,0,0,local_18,0,1,0,0,s_Times_New_Roman_00720e54);
  }
  else if (DAT_0076ba30 == 0x3b5) {
    DAT_009e2314 = CreateFontA(0xc,0,0,0,400,0,0,0,local_18,0,1,0,0,s_Times_New_Roman_00720e64);
  }
  else if (DAT_0076ba30 == 0x3a4) {
    DAT_009e2314 = CreateFontA(0xc,0,0,0,400,0,0,0,local_18,0,1,0,0,(LPCSTR)0x0);
  }
  else if (DAT_0076ba30 == 0x3a8) {
    DAT_009e2314 = CreateFontA(0xc,0,0,0,400,0,0,0,local_18,0,1,0,0,(LPCSTR)0x0);
  }
  else {
    DAT_009e2314 = CreateFontA(0xb,0,0,0,600,0,0,0,local_18,0,1,0,0,s_Times_New_Roman_00720e74);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5ade90  FUN_005ade90  size=314 ===== */

void __fastcall FUN_005ade90(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f550b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    operator_delete__(*(void **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    operator_delete__(*(void **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    for (local_14 = 0; local_14 < *(int *)(param_1 + 8); local_14 = local_14 + 1) {
      if (*(int *)(*(int *)(param_1 + 0x10) + 8 + local_14 * 0xc) != 0) {
        operator_delete__(*(void **)(*(int *)(param_1 + 0x10) + 8 + local_14 * 0xc));
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 8 + local_14 * 0xc) = 0;
      }
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      operator_delete__(*(void **)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  local_8 = 0xffffffff;
  FUN_00577020(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5adfd0  FUN_005adfd0  size=3017 ===== */

void __fastcall FUN_005adfd0(int *param_1)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  size_t sVar6;
  uint uVar7;
  int *unaff_FS_OFFSET;
  void *local_160;
  int local_138;
  int local_134;
  char *local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  char local_118 [260];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f553e;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  switch(DAT_007aadb9) {
  case 0:
    FUN_005770e0(s_zone3_k_tbl_00720eb4,0);
    break;
  case 1:
    FUN_005770e0(s_zone3_e_tbl_00720ea8,0);
    break;
  case 3:
    FUN_005770e0(s_zone3_c_tbl_00720e84,0);
    break;
  case 4:
    FUN_005770e0(s_zone3_j_tbl_00720e9c,0);
    break;
  case 5:
    FUN_005770e0(s_zone3_h_tbl_00720e90,0);
  }
  if (param_1[7] == 0) {
    FUN_005770e0(s_zone3_tbl_00720ec0,0);
  }
  *param_1 = 1;
  if (param_1[7] == 0) {
    switch(DAT_007aadb9) {
    case 0:
      FUN_005770e0(s_zone2_k_tbl_00720efc,0);
      break;
    case 1:
      FUN_005770e0(s_zone2_e_tbl_00720ef0,0);
      break;
    case 3:
      FUN_005770e0(s_zone2_c_tbl_00720ecc,0);
      break;
    case 4:
      FUN_005770e0(s_zone2_j_tbl_00720ee4,0);
      break;
    case 5:
      FUN_005770e0(s_zone2_h_tbl_00720ed8,0);
    }
    if (param_1[7] == 0) {
      FUN_005770e0(s_zone2_tbl_00720f08,0);
    }
    *param_1 = 0;
  }
  if (param_1[7] < 1) {
    param_1[5] = 0;
  }
  else {
    pcVar2 = (char *)FUN_004021a0(0);
    iVar3 = atoi(pcVar2);
    param_1[0x16] = iVar3;
    local_130 = (char *)0x0;
    for (local_11c = 0; local_11c < param_1[0x16]; local_11c = local_11c + 1) {
      local_130 = (char *)FUN_004021a0(local_11c + 1);
      local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
      local_128 = atoi(local_118);
      local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
      local_124 = atoi(local_118);
      local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
      local_120 = atoi(local_118);
      param_1[local_11c + 10] =
           (uint)CONCAT12((undefined1)local_120,
                          CONCAT11((undefined1)local_124,(undefined1)local_128));
    }
    local_12c = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (*param_1 == 1) {
      local_11c = local_11c + 1;
      pcVar2 = (char *)FUN_004021a0(local_11c);
      iVar3 = atoi(pcVar2);
      param_1[1] = iVar3;
      local_11c = local_11c + 1;
      pvVar4 = operator_new__(-(uint)((int)((ulonglong)(uint)param_1[1] * 0xc >> 0x20) != 0) |
                              (uint)((ulonglong)(uint)param_1[1] * 0xc));
      param_1[3] = (int)pvVar4;
      for (local_138 = 0; local_138 < param_1[1]; local_138 = local_138 + 1) {
        local_130 = (char *)FUN_004021a0(local_11c);
        uVar5 = FUN_004a1a20(&local_130);
        *(undefined4 *)(local_138 * 0xc + param_1[3]) = uVar5;
        uVar5 = FUN_004a1a20(&local_130);
        *(undefined4 *)(param_1[3] + 4 + local_138 * 0xc) = uVar5;
        uVar5 = FUN_004a1a20(&local_130);
        *(undefined4 *)(param_1[3] + 8 + local_138 * 0xc) = uVar5;
        local_11c = local_11c + 1;
      }
      pcVar2 = (char *)FUN_004021a0(local_11c);
      iVar3 = atoi(pcVar2);
      param_1[2] = iVar3;
      local_11c = local_11c + 1;
      pvVar4 = operator_new__(-(uint)((int)((ulonglong)(uint)param_1[2] * 0xc >> 0x20) != 0) |
                              (uint)((ulonglong)(uint)param_1[2] * 0xc));
      param_1[4] = (int)pvVar4;
      for (local_138 = 0; local_138 < param_1[2]; local_138 = local_138 + 1) {
        local_130 = (char *)FUN_004021a0(local_11c);
        uVar5 = FUN_004a1a20(&local_130);
        *(undefined4 *)(local_138 * 0xc + param_1[4]) = uVar5;
        uVar5 = FUN_004a1a20(&local_130);
        *(undefined4 *)(param_1[4] + 4 + local_138 * 0xc) = uVar5;
        lVar1 = (ulonglong)*(uint *)(param_1[4] + 4 + local_138 * 0xc) * 4;
        pvVar4 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
        *(void **)(param_1[4] + 8 + local_138 * 0xc) = pvVar4;
        for (local_134 = 0; local_134 < *(int *)(param_1[4] + 4 + local_138 * 0xc);
            local_134 = local_134 + 1) {
          uVar5 = FUN_004a1a20(&local_130);
          *(undefined4 *)(*(int *)(param_1[4] + 8 + local_138 * 0xc) + local_134 * 4) = uVar5;
        }
        local_11c = local_11c + 1;
      }
      local_12c = param_1[0x16] + param_1[1] + 3 + param_1[2];
    }
    else {
      param_1[3] = 0;
      param_1[4] = 0;
      local_12c = param_1[0x16] + 1;
    }
    uVar7 = param_1[7] - local_12c;
    lVar1 = (ulonglong)uVar7 * 0x48;
    local_160 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    local_8 = 0;
    if (local_160 == (void *)0x0) {
      local_160 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_160,0x48,uVar7,FUN_005aebd0);
    }
    local_8 = 0xffffffff;
    param_1[5] = (int)local_160;
    for (local_11c = local_12c; local_11c < param_1[7]; local_11c = local_11c + 1) {
      local_130 = (char *)FUN_004021a0(local_11c);
      sVar6 = strlen(local_130);
      if ((sVar6 != 0) && (*local_130 != ';')) {
        local_130 = (char *)FUN_00576690(local_130,local_118,0x100);
        strcpy((char *)(param_1[0x17] * 0x48 + param_1[5]),local_118);
        local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
        sVar6 = strlen(local_118);
        if (sVar6 != 0) {
          iVar3 = atoi(local_118);
          *(char *)(param_1[5] + 0x28 + param_1[0x17] * 0x48) = (char)iVar3;
        }
        local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
        sVar6 = strlen(local_118);
        if (sVar6 != 0) {
          iVar3 = atoi(local_118);
          *(int *)(param_1[5] + 0x2c + param_1[0x17] * 0x48) = iVar3;
        }
        local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
        sVar6 = strlen(local_118);
        if (sVar6 != 0) {
          iVar3 = atoi(local_118);
          *(int *)(param_1[5] + 0x30 + param_1[0x17] * 0x48) = iVar3;
        }
        local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
        sVar6 = strlen(local_118);
        if (sVar6 != 0) {
          iVar3 = atoi(local_118);
          *(int *)(param_1[5] + 0x34 + param_1[0x17] * 0x48) = iVar3;
        }
        local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
        sVar6 = strlen(local_118);
        if (sVar6 != 0) {
          iVar3 = atoi(local_118);
          *(int *)(param_1[5] + 0x38 + param_1[0x17] * 0x48) = iVar3;
        }
        local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
        sVar6 = strlen(local_118);
        if (sVar6 != 0) {
          iVar3 = atoi(local_118);
          *(int *)(param_1[5] + 0x3c + param_1[0x17] * 0x48) = iVar3;
        }
        if ((*local_130 == ';') || (sVar6 = strlen(local_130), sVar6 == 0)) {
          *(undefined4 *)(param_1[5] + 0x40 + param_1[0x17] * 0x48) = 0;
        }
        else {
          local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
          sVar6 = strlen(local_118);
          if (sVar6 != 0) {
            iVar3 = atoi(local_118);
            *(int *)(param_1[5] + 0x40 + param_1[0x17] * 0x48) = iVar3;
          }
        }
        if ((*local_130 == ';') || (sVar6 = strlen(local_130), sVar6 == 0)) {
          *(undefined4 *)(param_1[5] + 0x44 + param_1[0x17] * 0x48) = 0;
        }
        else {
          local_130 = (char *)FUN_00576600(local_130,local_118,0x100);
          sVar6 = strlen(local_118);
          if (sVar6 != 0) {
            iVar3 = atoi(local_118);
            *(int *)(param_1[5] + 0x44 + param_1[0x17] * 0x48) = iVar3;
          }
        }
        param_1[0x17] = param_1[0x17] + 1;
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5aebd0  FUN_005aebd0  size=25 ===== */

undefined4 __fastcall FUN_005aebd0(undefined4 param_1)

{
  FUN_004292f0();
  return param_1;
}



/* ===== 5aebf0  FUN_005aebf0  size=1027 ===== */

void __thiscall FUN_005aebf0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  ushort local_8;
  
  iVar1 = FUN_004e7980();
  local_8 = *(ushort *)(DAT_008bf380 + 4 + iVar1 * 0x14);
  if (DAT_0076ba30 == 0x3b6) {
    if ((local_8 & 4) == 0) {
      if ((local_8 & 8) == 0) {
        iVar1 = DAT_008bf90c + 0x1c7;
        param_2 = DAT_008bf908 + 0x2a8 + param_2;
        puVar4 = &DAT_009e12b0;
        uVar2 = FUN_00458cf0(0x230);
        FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
      }
      else {
        iVar1 = DAT_008bf90c + 0x1c7;
        param_2 = DAT_008bf908 + 0x2a8 + param_2;
        puVar4 = &DAT_009e12b0;
        uVar2 = FUN_00458cf0(0x22e);
        FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
      }
    }
    else {
      iVar1 = DAT_008bf90c + 0x1c7;
      param_2 = DAT_008bf908 + 0x2a8 + param_2;
      puVar4 = &DAT_009e12b0;
      uVar2 = FUN_00458cf0(0x22f);
      FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
    }
  }
  else if ((((DAT_0076ba30 == 0x3a8) && (iVar1 = FUN_00458cf0(0x26c), iVar1 != 0)) &&
           (iVar1 = FUN_00458cf0(0x26b), iVar1 != 0)) && (iVar1 = FUN_00458cf0(0x26a), iVar1 != 0))
  {
    if ((local_8 & 4) == 0) {
      if ((local_8 & 8) == 0) {
        iVar1 = DAT_008bf90c + 0x1c7;
        param_2 = DAT_008bf908 + 0x2a8 + param_2;
        puVar4 = &DAT_009e12b0;
        uVar2 = FUN_00458cf0(0x26b);
        FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
      }
      else {
        iVar1 = DAT_008bf90c + 0x1c7;
        param_2 = DAT_008bf908 + 0x2a8 + param_2;
        puVar4 = &DAT_009e12b0;
        uVar2 = FUN_00458cf0(0x26a);
        FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
      }
    }
    else {
      iVar1 = DAT_008bf90c + 0x1c7;
      param_2 = DAT_008bf908 + 0x2a8 + param_2;
      puVar4 = &DAT_009e12b0;
      uVar2 = FUN_00458cf0(0x26c);
      FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
    }
  }
  else if ((local_8 & 4) == 0) {
    if ((local_8 & 8) == 0) {
      iVar1 = DAT_008bf90c + 0x1c7;
      param_2 = DAT_008bf908 + 0x2a8 + param_2;
      puVar4 = &DAT_009e12b0;
      uVar2 = FUN_00458cf0(0x4c9);
      FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
    }
    else {
      iVar1 = DAT_008bf90c + 0x1c7;
      param_2 = DAT_008bf908 + 0x2a8 + param_2;
      puVar4 = &DAT_009e12b0;
      uVar2 = FUN_00458cf0(0x4c8);
      FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
    }
  }
  else {
    iVar1 = DAT_008bf90c + 0x1c7;
    param_2 = DAT_008bf908 + 0x2a8 + param_2;
    puVar4 = &DAT_009e12b0;
    uVar2 = FUN_00458cf0(0x4ca);
    FUN_00547560(DAT_007a83f0,uVar2,puVar4,param_2,iVar1);
  }
  if (*(int *)(param_1 + 0x60) != -1) {
    FUN_0040cf40();
    if (DAT_0076ba30 == 0x3a4) {
      uVar2 = FUN_00414220(8,0xfffffffb);
      FUN_0040cf50(local_20,uVar2);
    }
    else {
      uVar2 = FUN_00414220(8,0);
      FUN_0040cf50(local_30,uVar2);
    }
    uVar2 = *(undefined4 *)
             (param_1 + 0x28 +
             (uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x28 + *(int *)(param_1 + 0x60) * 0x48) * 4)
    ;
    uVar6 = 0xffffff;
    iVar5 = DAT_008bf90c + 0x1cc + local_c;
    iVar1 = DAT_008bf908 + 0x10 + local_10;
    sVar3 = strlen((char *)(*(int *)(param_1 + 0x60) * 0x48 + *(int *)(param_1 + 0x14)));
    FUN_005afba0(DAT_007a83f0,DAT_009e2314,
                 *(int *)(param_1 + 0x60) * 0x48 + *(int *)(param_1 + 0x14),sVar3,iVar1,iVar5,uVar6,
                 uVar2);
  }
  return;
}



/* ===== 5af000  FUN_005af000  size=243 ===== */

void FUN_005af000(void)

{
  long lVar1;
  long lVar2;
  int local_c;
  int local_8;
  
  if ((DAT_007686cc == 4) && (DAT_009dfec8 != 0)) {
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      if (local_c < 3) {
        local_8 = 5;
      }
      else {
        local_8 = 0x11;
      }
      lVar1 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) -
                   *(int *)(&DAT_009e231c + local_c * 8));
      lVar2 = labs(*(int *)(DAT_009dfec8 + 0x38) - *(int *)(&DAT_009e2320 + local_c * 8));
      if (lVar1 + lVar2 <= local_8) {
        if (DAT_008bf5a4 != '\0') {
          return;
        }
        FUN_004e1a30(0xffffffff,0x3c,0,0xffffffff);
        return;
      }
    }
  }
  if (DAT_008bf5a4 != '\0') {
    FUN_004e1940(0x3c);
  }
  return;
}



/* ===== 5af100  FUN_005af100  size=206 ===== */

void FUN_005af100(void)

{
  long lVar1;
  long lVar2;
  int local_c;
  int local_8;
  
  if ((DAT_007686cc == 0x7d5) && (DAT_009dfec8 != 0)) {
    FUN_00414220(0x7fb1,0x8052);
    lVar1 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) - local_c);
    lVar2 = labs(*(int *)(DAT_009dfec8 + 0x38) - local_8);
    if (lVar1 + lVar2 < 0xb) {
      if (DAT_008bf72c != '\0') {
        return;
      }
      FUN_004e1a30(0xffffffff,0x1c4,0,0xffffffff);
      return;
    }
  }
  if (DAT_008bf72c != '\0') {
    FUN_004e1940(0x1c4);
  }
  return;
}



/* ===== 5af1d0  FUN_005af1d0  size=5 ===== */

void FUN_005af1d0(void)

{
  return;
}



/* ===== 5af1e0  FUN_005af1e0  size=531 ===== */

void FUN_005af1e0(void)

{
  long lVar1;
  long lVar2;
  int local_2c;
  int local_28;
  int local_1c;
  int local_18;
  int local_c;
  int local_8;
  
  if (DAT_007686cc == 0x26d) {
    if (DAT_009dfec8 != 0) {
      FUN_00414220(0x8010,0x8067);
      lVar1 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) - local_1c);
      lVar2 = labs(*(int *)(DAT_009dfec8 + 0x38) - local_18);
      if (lVar1 + lVar2 < 0xb) {
        if (DAT_008bf5ce != '\0') {
          return;
        }
        FUN_004e1a30(0xffffffff,0x66,0,0xffffffff);
        return;
      }
    }
  }
  else if (DAT_007686cc == 0x26e) {
    if (DAT_009dfec8 != 0) {
      FUN_00414220(0x7ffe,0x803e);
      lVar1 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) - local_2c);
      lVar2 = labs(*(int *)(DAT_009dfec8 + 0x38) - local_28);
      if (lVar1 + lVar2 < 0xb) {
        if (DAT_008bf5ce != '\0') {
          return;
        }
        FUN_004e1a30(0xffffffff,0x66,0,0xffffffff);
        return;
      }
    }
  }
  else if ((DAT_007686cc == 0x277) && (DAT_009dfec8 != 0)) {
    FUN_00414220(0x800c,0x806b);
    lVar1 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) - local_c);
    lVar2 = labs(*(int *)(DAT_009dfec8 + 0x38) - local_8);
    if (lVar1 + lVar2 < 0x12) {
      if (DAT_008bf5ce != '\0') {
        return;
      }
      FUN_004e1a30(0xffffffff,0x66,0,0xffffffff);
      return;
    }
  }
  if (DAT_008bf5ce != '\0') {
    FUN_004e1940(0x66);
  }
  return;
}



/* ===== 5af400  FUN_005af400  size=447 ===== */

void FUN_005af400(void)

{
  long lVar1;
  long lVar2;
  int local_1c;
  int local_18;
  int local_c;
  int local_8;
  
  if (DAT_007686cc == 1000) {
    FUN_00414220(0x8021,0x805f);
    if (DAT_009dfec8 != 0) {
      lVar1 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) - local_1c);
      lVar2 = labs(*(int *)(DAT_009dfec8 + 0x38) - local_18);
      if (lVar1 + lVar2 < 0x10) {
        if (DAT_008bf5ed != '\0') {
          FUN_004e1940(0x85);
        }
        if (DAT_008bf5ee != '\0') {
          return;
        }
        FUN_004e1a30(0xffffffff,0x86,0,0xffffffff);
        return;
      }
    }
  }
  else if ((DAT_007686cc == 0x3e9) && (FUN_00414220(0x8020,0x8060), DAT_009dfec8 != 0)) {
    lVar1 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) - local_c);
    lVar2 = labs(*(int *)(DAT_009dfec8 + 0x38) - local_8);
    if (lVar1 + lVar2 < 0x10) {
      if (DAT_008bf5ee != '\0') {
        FUN_004e1940(0x86);
      }
      if (DAT_008bf5ed != '\0') {
        return;
      }
      FUN_004e1a30(0xffffffff,0x85,0,0xffffffff);
      return;
    }
  }
  if (DAT_008bf5ed != '\0') {
    FUN_004e1940(0x85);
  }
  if (DAT_008bf5ee != '\0') {
    FUN_004e1940(0x86);
  }
  return;
}



/* ===== 5af5c0  FUN_005af5c0  size=581 ===== */

void FUN_005af5c0(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int local_40;
  int local_3c;
  int local_2c;
  int local_28 [4];
  int local_18;
  undefined1 local_11;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_009dfec8 != 0) {
    if (DAT_007686cc == 0) {
      local_10 = 0xf;
      FUN_00414220(0x7f6d,0x8101);
      lVar2 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) - local_c);
      lVar3 = labs(*(int *)(DAT_009dfec8 + 0x38) - local_8);
      local_11 = lVar2 + lVar3 <= local_10;
      if ((bool)local_11) {
        if (DAT_008bf61e != '\0') {
          return;
        }
        FUN_004e1a30(0xffffffff,0xb6,0,0xffffffff);
        return;
      }
      local_11 = 0;
    }
    else if (DAT_007686cc == 4) {
      local_18 = 0xf;
      FUN_00414220(0x7f34,0x8057);
      FUN_00414220(0x8266,0x82b3);
      for (local_2c = 0; local_2c < 2; local_2c = local_2c + 1) {
        iVar1 = local_28[local_2c * 2 + 1];
        lVar2 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) -
                     local_28[local_2c * 2]);
        lVar3 = labs(*(int *)(DAT_009dfec8 + 0x38) - iVar1);
        if (lVar2 + lVar3 <= local_18) {
          if (DAT_008bf61e != '\0') {
            return;
          }
          FUN_004e1a30(0xffffffff,0xb6,0,0xffffffff);
          return;
        }
      }
    }
    else if (DAT_007686cc == 0x1b8) {
      FUN_00414220(0x7e41,0x811a);
      lVar2 = labs(((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) - local_40);
      lVar3 = labs(*(int *)(DAT_009dfec8 + 0x38) - local_3c);
      if (lVar2 + lVar3 < 0x10) {
        if (DAT_008bf61e != '\0') {
          return;
        }
        FUN_004e1a30(0xffffffff,0xb6,0,0xffffffff);
        return;
      }
    }
    if (DAT_008bf61e != '\0') {
      FUN_004e1940(0xb6);
    }
  }
  return;
}



/* ===== 5af810  FUN_005af810  size=487 ===== */

void __thiscall FUN_005af810(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int local_18;
  int local_14;
  int local_c;
  int local_8;
  
  if (DAT_009e24dc == '\x02') {
    FUN_005af000();
  }
  FUN_005927a0();
  FUN_005af1e0();
  FUN_005af400();
  FUN_005af100();
  FUN_005af1d0();
  FUN_00449ff0(DAT_007686cc,param_2,param_3);
  local_8 = DAT_007686cc;
  if (*param_1 == 1) {
    bVar1 = false;
    for (local_c = 0; local_c < param_1[1]; local_c = local_c + 1) {
      if ((*(int *)(param_1[3] + 4 + local_c * 0xc) <= DAT_007686cc) &&
         (DAT_007686cc <= *(int *)(param_1[3] + 8 + local_c * 0xc))) {
        local_8 = *(int *)(local_c * 0xc + param_1[3]);
        bVar1 = true;
        break;
      }
    }
    local_c = 0;
    while ((local_c < param_1[2] && (!bVar1))) {
      for (local_14 = 0; local_14 < *(int *)(param_1[4] + 4 + local_c * 0xc);
          local_14 = local_14 + 1) {
        if (*(int *)(*(int *)(param_1[4] + 8 + local_c * 0xc) + local_14 * 4) == DAT_007686cc) {
          local_8 = *(int *)(local_c * 0xc + param_1[4]);
          bVar1 = true;
          break;
        }
      }
      local_c = local_c + 1;
    }
  }
  local_18 = 0;
  do {
    if (param_1[0x17] <= local_18) {
      param_1[0x18] = -1;
      return;
    }
    if (*(int *)(param_1[5] + 0x2c + local_18 * 0x48) == local_8) {
      iVar3 = FUN_005afa00();
      if (iVar3 == 0) {
LAB_005af9da:
        param_1[0x18] = local_18;
        return;
      }
      uVar4 = FUN_00414220(param_2,param_3);
      cVar2 = FUN_0041c7f0(uVar4);
      if (cVar2 != '\0') goto LAB_005af9da;
    }
    local_18 = local_18 + 1;
  } while( true );
}



/* ===== 5afa00  FUN_005afa00  size=59 ===== */

int __fastcall FUN_005afa00(int *param_1)

{
  int local_8;
  
  local_8 = (param_1[2] - *param_1) * (param_1[3] - param_1[1]);
  if (local_8 < 0) {
    local_8 = -local_8;
  }
  return local_8;
}



/* ===== 5afa40  FUN_005afa40  size=337 ===== */

int __thiscall FUN_005afa40(int *param_1,int param_2)

{
  bool bVar1;
  int local_1c;
  int local_18;
  int local_10;
  int local_8;
  
  local_8 = param_2;
  if (*param_1 == 1) {
    bVar1 = false;
    for (local_10 = 0; local_10 < param_1[1]; local_10 = local_10 + 1) {
      if ((*(int *)(param_1[3] + 4 + local_10 * 0xc) <= param_2) &&
         (param_2 <= *(int *)(param_1[3] + 8 + local_10 * 0xc))) {
        local_8 = *(int *)(local_10 * 0xc + param_1[3]);
        bVar1 = true;
        break;
      }
    }
    local_10 = 0;
    while ((local_10 < param_1[2] && (!bVar1))) {
      for (local_18 = 0; local_18 < *(int *)(param_1[4] + 4 + local_10 * 0xc);
          local_18 = local_18 + 1) {
        if (*(int *)(*(int *)(param_1[4] + 8 + local_10 * 0xc) + local_18 * 4) == param_2) {
          local_8 = *(int *)(local_10 * 0xc + param_1[4]);
          bVar1 = true;
          break;
        }
      }
      local_10 = local_10 + 1;
    }
  }
  local_1c = 0;
  while( true ) {
    if (param_1[0x17] <= local_1c) {
      return -1;
    }
    if (*(int *)(param_1[5] + 0x2c + local_1c * 0x48) == local_8) break;
    local_1c = local_1c + 1;
  }
  return local_1c;
}



/* ===== 5afba0  FUN_005afba0  size=676 ===== */

void FUN_005afba0(int *param_1,HGDIOBJ param_2,char *param_3,UINT param_4,int param_5,int param_6,
                 COLORREF param_7,COLORREF param_8)

{
  uint uVar1;
  size_t c;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  tagSIZE *psizl;
  undefined4 *local_4c;
  HDC local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  tagSIZE local_20;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f557b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = 0;
  local_2c = FUN_0043f550(param_1,&local_28,uVar1);
  (**(code **)(*param_1 + 0x44))(param_1,&local_34);
  SelectObject(local_34,param_2);
  SetBkMode(local_34,1);
  psizl = &local_20;
  c = strlen(param_3);
  GetTextExtentPoint32A(local_34,param_3,c,psizl);
  pvVar2 = operator_new(0xc);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    local_4c = (undefined4 *)FUN_00578b90(local_20.cx + 1,local_20.cy + 1);
  }
  local_8 = 0xffffffff;
  local_18 = local_4c;
  local_24 = local_4c[1] + 8;
  local_30 = 0;
  while (iVar3 = FUN_004249a0(), local_30 < iVar3) {
    local_14 = 0;
    while (iVar3 = FUN_00424970(), local_14 < iVar3) {
      iVar3 = local_2c + (local_30 + param_6) * local_28 * 2;
      iVar5 = local_14 + param_5;
      iVar4 = FUN_00424970();
      *(undefined2 *)(local_24 + (iVar4 * local_30 + local_14) * 2) =
           *(undefined2 *)(iVar3 + iVar5 * 2);
      local_14 = local_14 + 1;
    }
    local_30 = local_30 + 1;
  }
  SetTextColor(local_34,param_8);
  ExtTextOutA(local_34,param_5 + -1,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_34,param_5 + 1,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_34,param_5,param_6 + -1,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_34,param_5,param_6 + 1,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  SetTextColor(local_34,param_7);
  ExtTextOutA(local_34,param_5,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  (**(code **)(*param_1 + 0x68))(param_1,local_34);
  FUN_00428750(param_1,param_5 + -1,param_6 + -1,0xe);
  if (local_18 != (undefined4 *)0x0) {
    (**(code **)*local_18)(1);
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5afe50  FUN_005afe50  size=713 ===== */

void __fastcall FUN_005afe50(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *unaff_FS_OFFSET;
  uint *local_114;
  undefined1 local_100 [128];
  undefined2 local_80;
  int local_74;
  uint *local_70;
  int local_6c;
  void *local_68;
  void *local_64;
  int local_60;
  undefined4 local_5c;
  undefined1 local_58 [68];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f55ae;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_5c = 0;
  local_14 = uVar3;
  local_64 = (void *)FUN_004684a0(s_recipe_tbl_00720f64,&local_5c,1);
  if (local_64 != (void *)0x0) {
    local_68 = local_64;
    uVar4 = FUN_004a1a20(&local_68,uVar3);
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
    local_60 = 0;
    for (local_6c = 0; local_6c < *(int *)(param_1 + 0x1c); local_6c = local_6c + 1) {
      pvVar5 = operator_new(300);
      local_8 = 0;
      if (pvVar5 == (void *)0x0) {
        local_114 = (uint *)0x0;
      }
      else {
        local_114 = (uint *)FUN_005b0160();
      }
      local_8 = 0xffffffff;
      local_70 = local_114;
      local_68 = (void *)FUN_005b4f80(local_58,0x40,local_68);
      FUN_005779c0(local_58,local_70 + 1,0,0x7f);
      local_68 = (void *)FUN_005b4f80(local_58,0x40,local_68);
      FUN_005779c0(local_58,local_70 + 0x21,0,0x7f);
      uVar3 = FUN_004a1a20(&local_68);
      *local_70 = uVar3;
      uVar2 = FUN_004a1a20(&local_68);
      *(undefined2 *)(local_70 + 0x41) = uVar2;
      if (*local_70 < 0x18) {
        local_70[0x42] = *(uint *)(&DAT_0076c678 + local_6c * 0xc);
      }
      else {
        local_70[0x42] = 0;
      }
      uVar1 = FUN_004a1a20(&local_68);
      *(undefined1 *)(local_70 + 0x43) = uVar1;
      for (local_74 = 0; local_74 < (int)(uint)(byte)local_70[0x43]; local_74 = local_74 + 1) {
        local_68 = (void *)FUN_005b4f80(local_58,0x40,local_68);
        FUN_005779c0(local_58,local_100,0,0x7f);
        local_80 = FUN_004a1a20(&local_68);
        if (*local_70 < 0x30) {
          FUN_005b0120(local_100);
        }
      }
      if (*local_70 < 0x30) {
        FUN_005b2b90(local_70);
      }
      else {
        FUN_005b2b90(local_70);
        local_60 = local_60 + 1;
      }
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - local_60;
    if (local_64 != (void *)0x0) {
      operator_delete(local_64);
      local_64 = (void *)0x0;
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



