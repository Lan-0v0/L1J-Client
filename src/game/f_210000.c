/* ===== 611640  FUN_00611640  size=62 ===== */

undefined4 * __thiscall
FUN_00611640(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}



/* ===== 611680  FUN_00611680  size=70 ===== */

undefined4 * __thiscall FUN_00611680(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}



/* ===== 6116d0  FUN_006116d0  size=95 ===== */

int __thiscall FUN_006116d0(int param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9988;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00611640(0,0,0);
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 611730  FUN_00611730  size=122 ===== */

int __thiscall FUN_00611730(int param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f99b8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00611640(*param_2,param_2[1],param_2[2]);
  *(undefined4 *)(param_1 + 0x14) = param_2[5];
  *(undefined4 *)(param_1 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6117b0  FUN_006117b0  size=13 ===== */

void FUN_006117b0(void)

{
  return;
}



/* ===== 6117c0  FUN_006117c0  size=30 ===== */

undefined4 FUN_006117c0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004289c0(param_1);
  return *puVar1;
}



/* ===== 6117e0  FUN_006117e0  size=24 ===== */

undefined4 __fastcall FUN_006117e0(undefined4 param_1)

{
  FUN_00611960(4);
  return param_1;
}



/* ===== 611800  FUN_00611800  size=53 ===== */

void __fastcall FUN_00611800(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 611840  FUN_00611840  size=20 ===== */

void __fastcall FUN_00611840(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 611860  FUN_00611860  size=51 ===== */

void __thiscall FUN_00611860(int *param_1,undefined4 param_2)

{
  FUN_006119b0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 6118a0  FUN_006118a0  size=24 ===== */

undefined4 __fastcall FUN_006118a0(undefined4 param_1)

{
  FUN_006119e0(4);
  return param_1;
}



/* ===== 6118c0  FUN_006118c0  size=53 ===== */

void __fastcall FUN_006118c0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 611900  FUN_00611900  size=20 ===== */

void __fastcall FUN_00611900(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 611920  FUN_00611920  size=51 ===== */

void __thiscall FUN_00611920(int *param_1,undefined4 param_2)

{
  FUN_00611a30();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 611960  FUN_00611960  size=73 ===== */

void __thiscall FUN_00611960(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 6119b0  FUN_006119b0  size=41 ===== */

void __fastcall FUN_006119b0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_00611a60(param_1[1] << 1);
  }
  return;
}



/* ===== 6119e0  FUN_006119e0  size=73 ===== */

void __thiscall FUN_006119e0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 611a30  FUN_00611a30  size=41 ===== */

void __fastcall FUN_00611a30(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_00611ae0(param_1[1] << 1);
  }
  return;
}



/* ===== 611a60  FUN_00611a60  size=119 ===== */

void __thiscall FUN_00611a60(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 4));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 2);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 611ae0  FUN_00611ae0  size=119 ===== */

void __thiscall FUN_00611ae0(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 4));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 2);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 611b60  FUN_00611b60  size=129 ===== */

undefined4 * __thiscall
FUN_00611b60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f99eb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006117e0(uVar1);
  *param_1 = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 611bf0  FUN_00611bf0  size=325 ===== */

void __fastcall FUN_00611bf0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f9a1b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (local_14 = 0; local_14 < *(int *)(param_1 + 4) + 1; local_14 = local_14 + 1) {
    if (*(int *)(param_1 + 0x14 + local_14 * 4) != 0) {
      if (*(int *)(param_1 + 0x14 + local_14 * 4) != 0) {
        FUN_005b6c00(1);
      }
      *(undefined4 *)(param_1 + 0x14 + local_14 * 4) = 0;
    }
  }
  for (local_14 = 0; local_14 < *(int *)(param_1 + 0x1c); local_14 = local_14 + 1) {
    piVar2 = (int *)FUN_004289a0(local_14);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_004289a0(local_14);
      if (*piVar2 != 0) {
        FUN_0060fb40(1);
      }
      puVar3 = (undefined4 *)FUN_004289a0(local_14);
      *puVar3 = 0;
    }
  }
  FUN_00611840(uVar1);
  local_8 = 0xffffffff;
  FUN_00611800();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 611d40  FUN_00611d40  size=118 ===== */

undefined4 * __thiscall FUN_00611d40(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9a53;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072337c;
  FUN_006128d0(uVar1);
  param_1[0xb] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 611dc0  FUN_00611dc0  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_00611dc0(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 611df0  ~CMFCFilterChunkValueImpl  size=107 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(CMFCFilterChunkValueImpl *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f9a83;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072337c;
  local_8 = 1;
  FUN_00611e60(uVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_006128f0();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 611e60  FUN_00611e60  size=150 ===== */

void __fastcall FUN_00611e60(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x30); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004bb090(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_004bb090(local_8);
      if (*piVar1 != 0) {
        FUN_00611f00(1);
      }
      puVar2 = (undefined4 *)FUN_004bb090(local_8);
      *puVar2 = 0;
    }
  }
  FUN_00612930();
  return;
}



/* ===== 611f00  FUN_00611f00  size=44 ===== */

void * __thiscall FUN_00611f00(void *param_1,uint param_2)

{
  FUN_00611bf0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 611f30  FUN_00611f30  size=31 ===== */

void FUN_00611f30(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 611f50  FUN_00611f50  size=2368 ===== */

void __thiscall FUN_00611f50(int param_1,char *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int local_68 [7];
  undefined1 local_4c [20];
  int local_38;
  char *local_34;
  char *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9b20;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar1 = strcmp(param_2,s_SPELL_WINDOW_00723270);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    pvVar2 = operator_new(0x28);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_c8 = 0;
    }
    else {
      local_c8 = FUN_00611b60(*(undefined4 *)(param_1 + 0x2c),0,0);
    }
    local_8 = 0xffffffff;
    local_14 = local_c8;
    FUN_00612950(local_c8);
  }
  else {
    iVar1 = strcmp(param_2,s_ADENA_ITEM_WINDOW_00723280);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 1;
      pvVar2 = operator_new(0x28);
      local_8 = 1;
      if (pvVar2 == (void *)0x0) {
        local_cc = 0;
      }
      else {
        local_cc = FUN_00611b60(*(undefined4 *)(param_1 + 0x2c),0,0);
      }
      local_8 = 0xffffffff;
      local_18 = local_cc;
      FUN_00612950(local_cc);
    }
    else {
      iVar1 = strcmp(param_2,s_ITEM_WINDOW_00723294);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x2c) = 2;
        pvVar2 = operator_new(0x28);
        local_8 = 2;
        if (pvVar2 == (void *)0x0) {
          local_d0 = 0;
        }
        else {
          local_d0 = FUN_00611b60(*(undefined4 *)(param_1 + 0x2c),0,0);
        }
        local_8 = 0xffffffff;
        local_1c = local_d0;
        FUN_00612950(local_d0);
      }
      else {
        iVar1 = strcmp(param_2,s_PET_STATUS_WINDOW_007232a0);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x2c) = 3;
          pvVar2 = operator_new(0x28);
          local_8 = 3;
          if (pvVar2 == (void *)0x0) {
            local_d4 = 0;
          }
          else {
            local_d4 = FUN_00611b60(*(undefined4 *)(param_1 + 0x2c),0,0);
          }
          local_8 = 0xffffffff;
          local_20 = local_d4;
          FUN_00612950(local_d4);
        }
        else {
          iVar1 = strcmp(param_2,s_PET_ITEM_WINDOW_007232b4);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x2c) = 4;
            pvVar2 = operator_new(0x28);
            local_8 = 4;
            if (pvVar2 == (void *)0x0) {
              local_d8 = 0;
            }
            else {
              local_d8 = FUN_00611b60(*(undefined4 *)(param_1 + 0x2c),0,0);
            }
            local_8 = 0xffffffff;
            local_24 = local_d8;
            FUN_00612950(local_d8);
          }
          else {
            iVar1 = strcmp(param_2,s_MONSTER_STATUS_WINDOW_007232c4);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x2c) = 5;
              pvVar2 = operator_new(0x28);
              local_8 = 5;
              if (pvVar2 == (void *)0x0) {
                local_dc = 0;
              }
              else {
                local_dc = FUN_00611b60(*(undefined4 *)(param_1 + 0x2c),0,0);
              }
              local_8 = 0xffffffff;
              local_28 = local_dc;
              FUN_00612950(local_dc);
            }
          }
        }
      }
    }
  }
  for (local_2c = 0; *(int *)(param_3 + local_2c * 4) != 0; local_2c = local_2c + 2) {
    local_34 = *(char **)(param_3 + local_2c * 4);
    local_30 = *(char **)(param_3 + 4 + local_2c * 4);
    iVar1 = strcmp(local_34,s_surfName_007232dc);
    if (iVar1 != 0) {
      iVar1 = strcmp(local_34,s_surfNumber_007232e8);
      if (iVar1 == 0) {
        piVar3 = (int *)FUN_004bb090(*(undefined4 *)(param_1 + 0x2c));
        local_38 = *piVar3;
        iVar1 = strcmp(param_2,s_SURF_IMAGE_007232f4);
        if (iVar1 == 0) {
          FUN_00611640(0,0,0);
          local_8 = 6;
          *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
          pvVar2 = operator_new(0x14);
          local_8._0_1_ = 7;
          if (pvVar2 == (void *)0x0) {
            local_e0 = 0;
          }
          else {
            local_e0 = FUN_00611680(local_4c);
          }
          local_8 = CONCAT31(local_8._1_3_,6);
          *(undefined4 *)(local_38 + 0x14 + *(int *)(local_38 + 4) * 4) = local_e0;
          iVar1 = atoi(local_30);
          **(int **)(local_38 + 0x14 + *(int *)(local_38 + 4) * 4) = iVar1;
          local_8 = 0xffffffff;
          FUN_005b6c30();
        }
        else {
          iVar1 = strcmp(param_2,s_IMAGE_00723300);
          if (((iVar1 == 0) || (iVar1 = strcmp(param_2,s_IMAGE_BTN_00723308), iVar1 == 0)) ||
             (iVar1 = strcmp(param_2,s_STAGE3_BTN_00723314), iVar1 == 0)) {
            FUN_006116d0(0);
            local_8 = 8;
            local_68[0] = atoi(local_30);
            *(int *)(local_38 + 8) = *(int *)(local_38 + 8) + 1;
            pvVar2 = operator_new(0x1c);
            local_8._0_1_ = 9;
            if (pvVar2 == (void *)0x0) {
              local_e4 = 0;
            }
            else {
              local_e4 = FUN_00611730(local_68);
            }
            local_8 = CONCAT31(local_8._1_3_,8);
            FUN_00611860(local_e4);
            local_8 = 0xffffffff;
            FID_conflict__bad_alloc();
          }
        }
      }
      else {
        iVar1 = strcmp(local_34,&DAT_00723320);
        if (iVar1 == 0) {
          piVar3 = (int *)FUN_004bb090(*(undefined4 *)(param_1 + 0x2c));
          iVar1 = *piVar3;
          iVar4 = strcmp(param_2,s_SURF_IMAGE_00723328);
          if (iVar4 == 0) {
            iVar4 = atoi(local_30);
            *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 4) = iVar4;
          }
          else {
            iVar4 = atoi(local_30);
            piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
            *(int *)(*piVar3 + 4) = iVar4;
          }
        }
        else {
          iVar1 = strcmp(local_34,&DAT_00723334);
          if (iVar1 == 0) {
            piVar3 = (int *)FUN_004bb090(*(undefined4 *)(param_1 + 0x2c));
            iVar1 = *piVar3;
            iVar4 = strcmp(param_2,s_SURF_IMAGE_0072333c);
            if (iVar4 == 0) {
              iVar4 = atoi(local_30);
              *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 8) = iVar4;
            }
            else {
              iVar4 = atoi(local_30);
              piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
              *(int *)(*piVar3 + 8) = iVar4;
            }
          }
          else {
            iVar1 = strcmp(local_34,s_xRPos_00723348);
            if (iVar1 == 0) {
              piVar3 = (int *)FUN_004bb090(*(undefined4 *)(param_1 + 0x2c));
              iVar1 = *piVar3;
              iVar4 = strcmp(param_2,s_SURF_IMAGE_00723350);
              if (iVar4 == 0) {
                iVar4 = atoi(local_30);
                *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 4) =
                     iVar4 + *(int *)(iVar1 + 0xc);
              }
              else {
                iVar5 = atoi(local_30);
                iVar4 = *(int *)(iVar1 + 0xc);
                piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
                *(int *)(*piVar3 + 4) = iVar5 + iVar4;
              }
            }
            else {
              iVar1 = strcmp(local_34,s_yRPos_0072335c);
              if (iVar1 == 0) {
                piVar3 = (int *)FUN_004bb090(*(undefined4 *)(param_1 + 0x2c));
                iVar1 = *piVar3;
                iVar4 = strcmp(param_2,s_SURF_IMAGE_00723364);
                if (iVar4 == 0) {
                  iVar4 = atoi(local_30);
                  *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 8) =
                       iVar4 + *(int *)(iVar1 + 0x10);
                }
                else {
                  iVar5 = atoi(local_30);
                  iVar4 = *(int *)(iVar1 + 0x10);
                  piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
                  *(int *)(*piVar3 + 8) = iVar5 + iVar4;
                }
              }
              else {
                iVar1 = strcmp(local_34,&DAT_00723370);
                if (iVar1 == 0) {
                  piVar3 = (int *)FUN_004bb090(*(undefined4 *)(param_1 + 0x2c));
                  iVar1 = *piVar3;
                  iVar4 = atoi(local_30);
                  *(int *)(iVar1 + 0xc) = iVar4;
                }
                else {
                  iVar1 = strcmp(local_34,&DAT_00723374);
                  if (iVar1 == 0) {
                    piVar3 = (int *)FUN_004bb090(*(undefined4 *)(param_1 + 0x2c));
                    iVar1 = *piVar3;
                    iVar4 = atoi(local_30);
                    *(int *)(iVar1 + 0x10) = iVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6128a0  FUN_006128a0  size=13 ===== */

void FUN_006128a0(void)

{
  return;
}



/* ===== 6128b0  FUN_006128b0  size=30 ===== */

undefined4 FUN_006128b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004bb090(param_1);
  return *puVar1;
}



/* ===== 6128d0  FUN_006128d0  size=24 ===== */

undefined4 __fastcall FUN_006128d0(undefined4 param_1)

{
  FUN_00612990(4);
  return param_1;
}



/* ===== 6128f0  FUN_006128f0  size=53 ===== */

void __fastcall FUN_006128f0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 612930  FUN_00612930  size=20 ===== */

void __fastcall FUN_00612930(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 612950  FUN_00612950  size=51 ===== */

void __thiscall FUN_00612950(int *param_1,undefined4 param_2)

{
  FUN_006129e0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 612990  FUN_00612990  size=73 ===== */

void __thiscall FUN_00612990(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 6129e0  FUN_006129e0  size=41 ===== */

void __fastcall FUN_006129e0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_00612a10(param_1[1] << 1);
  }
  return;
}



/* ===== 612a10  FUN_00612a10  size=119 ===== */

void __thiscall FUN_00612a10(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 4));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 2);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 612a90  FUN_00612a90  size=129 ===== */

undefined4 * __thiscall
FUN_00612a90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9b4b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006117e0(uVar1);
  *param_1 = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 612b20  FUN_00612b20  size=317 ===== */

void __fastcall FUN_00612b20(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f9b7b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (local_14 = 0; local_14 < 1; local_14 = local_14 + 1) {
    if (*(int *)(param_1 + 0x14 + local_14 * 4) != 0) {
      if (*(int *)(param_1 + 0x14 + local_14 * 4) != 0) {
        FUN_005b6c00(1);
      }
      *(undefined4 *)(param_1 + 0x14 + local_14 * 4) = 0;
    }
  }
  for (local_14 = 0; local_14 < *(int *)(param_1 + 0x18); local_14 = local_14 + 1) {
    piVar2 = (int *)FUN_004289a0(local_14);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_004289a0(local_14);
      if (*piVar2 != 0) {
        FUN_0060fb40(1);
      }
      puVar3 = (undefined4 *)FUN_004289a0(local_14);
      *puVar3 = 0;
    }
  }
  FUN_00611840(uVar1);
  local_8 = 0xffffffff;
  FUN_00611800();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 612c60  FUN_00612c60  size=118 ===== */

undefined4 * __thiscall FUN_00612c60(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9bb3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_007234e4;
  FUN_006138a0(uVar1);
  param_1[0xb] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 612ce0  FUN_00612ce0  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_00612ce0(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 612d10  ~CMFCFilterChunkValueImpl  size=107 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(CMFCFilterChunkValueImpl *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f9be3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_007234e4;
  local_8 = 1;
  FUN_00612d80(uVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_006138c0();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 612d80  FUN_00612d80  size=150 ===== */

void __fastcall FUN_00612d80(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x30); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004f36d0(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_004f36d0(local_8);
      if (*piVar1 != 0) {
        FUN_00612e20(1);
      }
      puVar2 = (undefined4 *)FUN_004f36d0(local_8);
      *puVar2 = 0;
    }
  }
  FUN_00613900();
  return;
}



/* ===== 612e20  FUN_00612e20  size=44 ===== */

void * __thiscall FUN_00612e20(void *param_1,uint param_2)

{
  FUN_00612b20();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 612e50  FUN_00612e50  size=31 ===== */

void FUN_00612e50(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 612e70  FUN_00612e70  size=2540 ===== */

void __thiscall FUN_00612e70(int param_1,char *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_68 [7];
  undefined1 local_4c [20];
  int local_38;
  char *local_34;
  char *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9c80;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar1 = strcmp(param_2,s_MENU_LOADING_007233d0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    pvVar2 = operator_new(0x24);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_cc = 0;
    }
    else {
      local_cc = FUN_00612a90(*(undefined4 *)(param_1 + 0x2c),0,0);
    }
    local_8 = 0xffffffff;
    local_14 = local_cc;
    FUN_00613920(local_cc);
  }
  else {
    iVar1 = strcmp(param_2,s_MENU_LOGIN_007233e0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 1;
      pvVar2 = operator_new(0x24);
      local_8 = 1;
      if (pvVar2 == (void *)0x0) {
        local_d0 = 0;
      }
      else {
        local_d0 = FUN_00612a90(*(undefined4 *)(param_1 + 0x2c),0,0);
      }
      local_8 = 0xffffffff;
      local_18 = local_d0;
      FUN_00613920(local_d0);
    }
    else {
      iVar1 = strcmp(param_2,s_MSG_BOX_007233ec);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x2c) = 2;
        pvVar2 = operator_new(0x24);
        local_8 = 2;
        if (pvVar2 == (void *)0x0) {
          local_d4 = 0;
        }
        else {
          local_d4 = FUN_00612a90(*(undefined4 *)(param_1 + 0x2c),0,0);
        }
        local_8 = 0xffffffff;
        local_1c = local_d4;
        FUN_00613920(local_d4);
      }
      else {
        iVar1 = strcmp(param_2,s_MENU_CHARSEL_007233f4);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x2c) = 3;
          pvVar2 = operator_new(0x24);
          local_8 = 3;
          if (pvVar2 == (void *)0x0) {
            local_d8 = 0;
          }
          else {
            local_d8 = FUN_00612a90(*(undefined4 *)(param_1 + 0x2c),0,0);
          }
          local_8 = 0xffffffff;
          local_20 = local_d8;
          FUN_00613920(local_d8);
        }
        else {
          iVar1 = strcmp(param_2,s_MENU_CHAR_CREATE_00723404);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x2c) = 4;
            pvVar2 = operator_new(0x24);
            local_8 = 4;
            if (pvVar2 == (void *)0x0) {
              local_dc = 0;
            }
            else {
              local_dc = FUN_00612a90(*(undefined4 *)(param_1 + 0x2c),0,0);
            }
            local_8 = 0xffffffff;
            local_24 = local_dc;
            FUN_00613920(local_dc);
          }
          else {
            iVar1 = strcmp(param_2,s_MSG_AS_00723418);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x2c) = 5;
              pvVar2 = operator_new(0x24);
              local_8 = 5;
              if (pvVar2 == (void *)0x0) {
                local_e0 = 0;
              }
              else {
                local_e0 = FUN_00612a90(*(undefined4 *)(param_1 + 0x2c),0,0);
              }
              local_8 = 0xffffffff;
              local_28 = local_e0;
              FUN_00613920(local_e0);
            }
          }
        }
      }
    }
  }
  for (local_2c = 0; *(int *)(param_3 + local_2c * 4) != 0; local_2c = local_2c + 2) {
    local_34 = *(char **)(param_3 + local_2c * 4);
    local_30 = *(char **)(param_3 + 4 + local_2c * 4);
    iVar1 = strcmp(local_34,s_surfName_00723420);
    if (iVar1 != 0) {
      iVar1 = strcmp(local_34,s_surfNumber_0072342c);
      if (iVar1 == 0) {
        piVar3 = (int *)FUN_004f36d0(*(undefined4 *)(param_1 + 0x2c));
        local_38 = *piVar3;
        iVar1 = strcmp(param_2,s_SURF_IMAGE_00723438);
        if (iVar1 == 0) {
          FUN_00611640(0,0,0);
          local_8 = 6;
          *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
          pvVar2 = operator_new(0x14);
          local_8._0_1_ = 7;
          if (pvVar2 == (void *)0x0) {
            local_e4 = 0;
          }
          else {
            local_e4 = FUN_00611680(local_4c);
          }
          local_8 = CONCAT31(local_8._1_3_,6);
          *(undefined4 *)(local_38 + 0x14 + *(int *)(local_38 + 4) * 4) = local_e4;
          iVar1 = atoi(local_30);
          **(int **)(local_38 + 0x14 + *(int *)(local_38 + 4) * 4) = iVar1;
          local_8 = 0xffffffff;
          FUN_005b6c30();
        }
        else {
          iVar1 = strcmp(param_2,s_IMAGE_00723444);
          if ((((iVar1 == 0) || (iVar1 = strcmp(param_2,s_IMAGE_BTN_0072344c), iVar1 == 0)) ||
              (iVar1 = strcmp(param_2,s_STAGE3_BTN_00723458), iVar1 == 0)) ||
             (iVar1 = strcmp(param_2,s_ITEM_LIST_ADJUST_00723464), iVar1 == 0)) {
            FUN_006116d0(0);
            local_8 = 8;
            local_68[0] = atoi(local_30);
            *(int *)(local_38 + 8) = *(int *)(local_38 + 8) + 1;
            pvVar2 = operator_new(0x1c);
            local_8._0_1_ = 9;
            if (pvVar2 == (void *)0x0) {
              local_e8 = 0;
            }
            else {
              local_e8 = FUN_00611730(local_68);
            }
            local_8 = CONCAT31(local_8._1_3_,8);
            FUN_00611860(local_e8);
            local_8 = 0xffffffff;
            FID_conflict__bad_alloc();
          }
        }
      }
      else {
        iVar1 = strcmp(local_34,&DAT_00723478);
        if (iVar1 == 0) {
          piVar3 = (int *)FUN_004f36d0(*(undefined4 *)(param_1 + 0x2c));
          iVar1 = *piVar3;
          iVar4 = strcmp(param_2,s_SURF_IMAGE_00723480);
          if (iVar4 == 0) {
            iVar4 = atoi(local_30);
            *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 4) = iVar4;
          }
          else {
            iVar4 = atoi(local_30);
            piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
            *(int *)(*piVar3 + 4) = iVar4;
          }
        }
        else {
          iVar1 = strcmp(local_34,&DAT_0072348c);
          if (iVar1 == 0) {
            piVar3 = (int *)FUN_004f36d0(*(undefined4 *)(param_1 + 0x2c));
            iVar1 = *piVar3;
            iVar4 = strcmp(param_2,s_SURF_IMAGE_00723494);
            if (iVar4 == 0) {
              iVar4 = atoi(local_30);
              *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 8) = iVar4;
            }
            else {
              iVar4 = atoi(local_30);
              piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
              *(int *)(*piVar3 + 8) = iVar4;
            }
          }
          else {
            iVar1 = strcmp(local_34,s_xRPos_007234a0);
            if (iVar1 == 0) {
              piVar3 = (int *)FUN_004f36d0(*(undefined4 *)(param_1 + 0x2c));
              iVar1 = *piVar3;
              iVar4 = strcmp(param_2,s_SURF_IMAGE_007234a8);
              if (iVar4 == 0) {
                iVar4 = atoi(local_30);
                *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 4) =
                     iVar4 + *(int *)(iVar1 + 0xc);
              }
              else {
                iVar5 = atoi(local_30);
                iVar4 = *(int *)(iVar1 + 0xc);
                piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
                *(int *)(*piVar3 + 4) = iVar5 + iVar4;
              }
            }
            else {
              iVar1 = strcmp(local_34,s_yRPos_007234b4);
              if (iVar1 == 0) {
                piVar3 = (int *)FUN_004f36d0(*(undefined4 *)(param_1 + 0x2c));
                iVar1 = *piVar3;
                iVar4 = strcmp(param_2,s_SURF_IMAGE_007234bc);
                if (iVar4 == 0) {
                  iVar4 = atoi(local_30);
                  *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 8) =
                       iVar4 + *(int *)(iVar1 + 0x10);
                }
                else {
                  iVar5 = atoi(local_30);
                  iVar4 = *(int *)(iVar1 + 0x10);
                  piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
                  *(int *)(*piVar3 + 8) = iVar5 + iVar4;
                }
              }
              else {
                iVar1 = strcmp(local_34,&DAT_007234c8);
                if (iVar1 == 0) {
                  piVar3 = (int *)FUN_004f36d0(*(undefined4 *)(param_1 + 0x2c));
                  iVar1 = *piVar3;
                  iVar4 = strcmp(param_2,s_SURF_IMAGE_007234cc);
                  if (iVar4 == 0) {
                    iVar4 = atoi(local_30);
                    *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 0xc) = iVar4;
                  }
                  else {
                    iVar4 = atoi(local_30);
                    piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
                    *(int *)(*piVar3 + 0x18) = iVar4;
                  }
                }
                else {
                  iVar1 = strcmp(local_34,&DAT_007234d8);
                  if (iVar1 == 0) {
                    piVar3 = (int *)FUN_004f36d0(*(undefined4 *)(param_1 + 0x2c));
                    iVar1 = *piVar3;
                    iVar4 = atoi(local_30);
                    *(int *)(iVar1 + 0xc) = iVar4;
                  }
                  else {
                    iVar1 = strcmp(local_34,&DAT_007234dc);
                    if (iVar1 == 0) {
                      piVar3 = (int *)FUN_004f36d0(*(undefined4 *)(param_1 + 0x2c));
                      iVar1 = *piVar3;
                      iVar4 = atoi(local_30);
                      *(int *)(iVar1 + 0x10) = iVar4;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 613870  FUN_00613870  size=13 ===== */

void FUN_00613870(void)

{
  return;
}



/* ===== 613880  FUN_00613880  size=30 ===== */

undefined4 FUN_00613880(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004f36d0(param_1);
  return *puVar1;
}



/* ===== 6138a0  FUN_006138a0  size=24 ===== */

undefined4 __fastcall FUN_006138a0(undefined4 param_1)

{
  FUN_00613960(4);
  return param_1;
}



/* ===== 6138c0  FUN_006138c0  size=53 ===== */

void __fastcall FUN_006138c0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 613900  FUN_00613900  size=20 ===== */

void __fastcall FUN_00613900(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 613920  FUN_00613920  size=51 ===== */

void __thiscall FUN_00613920(int *param_1,undefined4 param_2)

{
  FUN_006139b0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 613960  FUN_00613960  size=73 ===== */

void __thiscall FUN_00613960(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 6139b0  FUN_006139b0  size=41 ===== */

void __fastcall FUN_006139b0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_006139e0(param_1[1] << 1);
  }
  return;
}



/* ===== 6139e0  FUN_006139e0  size=119 ===== */

void __thiscall FUN_006139e0(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 4));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 2);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 613a60  FUN_00613a60  size=3375 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00613a60(void)

{
  char cVar1;
  void *pvVar2;
  char *_Format;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined *puVar4;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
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
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9e1a;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x38);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_110 = 0;
  }
  else {
    local_110 = FUN_00614dc0(PTR_s_uishoplev_xml_00770bd0);
  }
  local_8 = 0xffffffff;
  DAT_009e2e98 = local_110;
  pvVar2 = operator_new(0x44);
  local_8 = 1;
  if (pvVar2 == (void *)0x0) {
    local_114 = 0;
  }
  else {
    local_114 = FUN_00615ee0(PTR_s_music_xml_00770bd4);
  }
  local_8 = 0xffffffff;
  DAT_009e2e9c = local_114;
  pvVar2 = operator_new(0x248);
  local_8 = 2;
  if (pvVar2 == (void *)0x0) {
    local_118 = 0;
  }
  else {
    local_118 = FUN_00619fd0(PTR_s_uistatus86_xml_00770bd8);
  }
  local_8 = 0xffffffff;
  DAT_009e2ea0 = local_118;
  pvVar2 = operator_new(0x180);
  local_8 = 3;
  if (pvVar2 == (void *)0x0) {
    local_11c = 0;
  }
  else {
    local_11c = FUN_0061cdd0(PTR_s_uistatuswin_xml_00770be0);
  }
  local_8 = 0xffffffff;
  DAT_009e2ea4 = local_11c;
  pvVar2 = operator_new(0x3c);
  local_8 = 4;
  if (pvVar2 == (void *)0x0) {
    local_120 = 0;
  }
  else {
    local_120 = FUN_00611d40(PTR_s_uimagicitem_xml_00770be4);
  }
  local_8 = 0xffffffff;
  DAT_009e2ea8 = local_120;
  pvVar2 = operator_new(0x3c);
  local_8 = 5;
  if (pvVar2 == (void *)0x0) {
    local_124 = 0;
  }
  else {
    local_124 = FUN_0060fbc0(PTR_s_uiextra86_xml_00770bdc);
  }
  local_8 = 0xffffffff;
  DAT_009e2eac = local_124;
  pvVar2 = operator_new(0x3c);
  local_8 = 6;
  if (pvVar2 == (void *)0x0) {
    local_128 = 0;
  }
  else {
    local_128 = FUN_00612c60(PTR_s_uimenu_xml_00770be8);
  }
  local_8 = 0xffffffff;
  DAT_009e2eb0 = local_128;
  pvVar2 = operator_new(0x78);
  local_8 = 7;
  if (pvVar2 == (void *)0x0) {
    local_12c = 0;
  }
  else {
    local_12c = FUN_005b64a0(PTR_s_mapsystem86_xml_00770bec);
  }
  local_8 = 0xffffffff;
  DAT_009e2eb4 = local_12c;
  pvVar2 = operator_new(0x58);
  local_8 = 8;
  if (pvVar2 == (void *)0x0) {
    local_130 = 0;
  }
  else {
    local_130 = FUN_005da920(PTR_s_globaleffect86_xml_00770bf0);
  }
  local_8 = 0xffffffff;
  DAT_009e2eb8 = local_130;
  pvVar2 = operator_new(100);
  local_8 = 9;
  if (pvVar2 == (void *)0x0) {
    local_134 = 0;
  }
  else {
    local_134 = FUN_00447de0(PTR_s_effectlist2_xml_00770bf4);
  }
  local_8 = 0xffffffff;
  DAT_009e2ebc = local_134;
  pvVar2 = operator_new(0x50);
  local_8 = 10;
  if (pvVar2 == (void *)0x0) {
    local_138 = 0;
  }
  else {
    local_138 = FUN_005d1f10(PTR_s_CollisionZone_xml_00770bf8);
  }
  local_8 = 0xffffffff;
  DAT_009e2f0c = local_138;
  pvVar2 = operator_new(0x48);
  local_8 = 0xb;
  if (pvVar2 == (void *)0x0) {
    local_13c = 0;
  }
  else {
    local_13c = FUN_0067d030(PTR_s_BookmarkUI_xml_00770bfc);
  }
  local_8 = 0xffffffff;
  DAT_009e2ec0 = local_13c;
  pvVar2 = operator_new(0x48);
  local_8 = 0xc;
  if (pvVar2 == (void *)0x0) {
    local_140 = 0;
  }
  else {
    local_140 = FUN_0067d030(PTR_s_BookmarkMemUI_xml_00770c00);
  }
  local_8 = 0xffffffff;
  DAT_009e2ec4 = local_140;
  pvVar2 = operator_new(0x48);
  local_8 = 0xd;
  if (pvVar2 == (void *)0x0) {
    local_144 = 0;
  }
  else {
    local_144 = FUN_0067d030(PTR_s_StoryPaperUI_xml_00770c04);
  }
  local_8 = 0xffffffff;
  DAT_009e2ec8 = local_144;
  pvVar2 = operator_new(0x48);
  local_8 = 0xe;
  if (pvVar2 == (void *)0x0) {
    local_148 = 0;
  }
  else {
    local_148 = FUN_0067d030(PTR_s_StoryBookUI_xml_00770c08);
  }
  local_8 = 0xffffffff;
  DAT_009e2ecc = local_148;
  pvVar2 = operator_new(0x48);
  local_8 = 0xf;
  if (pvVar2 == (void *)0x0) {
    local_14c = 0;
  }
  else {
    local_14c = FUN_0067d030(PTR_s_FightPlaceUI_xml_00770c0c);
  }
  local_8 = 0xffffffff;
  DAT_009e2ed0 = local_14c;
  pvVar2 = operator_new(0x74);
  local_8 = 0x10;
  if (pvVar2 == (void *)0x0) {
    local_150 = 0;
  }
  else {
    local_150 = FUN_006152d0(PTR_s_map_config_xml_00770c10);
  }
  local_8 = 0xffffffff;
  DAT_009e2ed4 = local_150;
  pvVar2 = operator_new(0x48);
  local_8 = 0x11;
  if (pvVar2 == (void *)0x0) {
    local_154 = 0;
  }
  else {
    local_154 = FUN_0067d030(PTR_s_SummonUI_xml_00770c14);
  }
  local_8 = 0xffffffff;
  DAT_009e2edc = local_154;
  pvVar2 = operator_new(0x48);
  local_8 = 0x12;
  if (pvVar2 == (void *)0x0) {
    local_158 = 0;
  }
  else {
    local_158 = FUN_0067d030(PTR_s_PolymorphUI_xml_00770c18);
  }
  local_8 = 0xffffffff;
  DAT_009e2ed8 = local_158;
  pvVar2 = operator_new(0x5c);
  local_8 = 0x13;
  if (pvVar2 == (void *)0x0) {
    local_15c = 0;
  }
  else {
    local_15c = FUN_006b2500(PTR_s_summonList_xml_00770c1c);
  }
  local_8 = 0xffffffff;
  DAT_009e2ee0 = local_15c;
  pvVar2 = operator_new(0x5c);
  local_8 = 0x14;
  if (pvVar2 == (void *)0x0) {
    local_160 = 0;
  }
  else {
    local_160 = FUN_006abc20(PTR_s_polymorphList_xml_00770c20);
  }
  local_8 = 0xffffffff;
  DAT_009e2ee4 = local_160;
  pvVar2 = operator_new(0x48);
  local_8 = 0x15;
  if (pvVar2 == (void *)0x0) {
    local_164 = 0;
  }
  else {
    local_164 = FUN_0067d030(PTR_s_FriendUI_xml_00770c24);
  }
  local_8 = 0xffffffff;
  DAT_009e2ee8 = local_164;
  pvVar2 = operator_new(0x48);
  local_8 = 0x16;
  if (pvVar2 == (void *)0x0) {
    local_168 = 0;
  }
  else {
    local_168 = FUN_0067d030(PTR_s_ExcludeUI_xml_00770c28);
  }
  local_8 = 0xffffffff;
  DAT_009e2eec = local_168;
  pvVar2 = operator_new(0x48);
  local_8 = 0x17;
  if (pvVar2 == (void *)0x0) {
    local_16c = 0;
  }
  else {
    local_16c = FUN_0067d030(PTR_s_MailExcludeUI_xml_00770c2c);
  }
  local_8 = 0xffffffff;
  DAT_009e2ef0 = local_16c;
  pvVar2 = operator_new(0x48);
  local_8 = 0x18;
  if (pvVar2 == (void *)0x0) {
    local_170 = 0;
  }
  else {
    local_170 = FUN_0067d030(PTR_s_ActionUI_xml_00770c30);
  }
  local_8 = 0xffffffff;
  DAT_009e2ef4 = local_170;
  pvVar2 = operator_new(0x48);
  local_8 = 0x19;
  if (pvVar2 == (void *)0x0) {
    local_174 = 0;
  }
  else {
    local_174 = FUN_0067d030(PTR_s_UserPlayUI_xml_00770c34);
  }
  local_8 = 0xffffffff;
  DAT_009e2ef8 = local_174;
  pvVar2 = operator_new(0x48);
  local_8 = 0x1a;
  if (pvVar2 == (void *)0x0) {
    local_178 = 0;
  }
  else {
    local_178 = FUN_0067d030(PTR_s_UserObtainUI_xml_00770c38);
  }
  local_8 = 0xffffffff;
  DAT_009e2efc = local_178;
  pvVar2 = operator_new(0x48);
  local_8 = 0x1b;
  if (pvVar2 == (void *)0x0) {
    local_17c = 0;
  }
  else {
    local_17c = FUN_0067d030(PTR_s_ReNStatusWinUI_xml_00770c3c);
  }
  local_8 = 0xffffffff;
  DAT_009e2f00 = local_17c;
  pvVar2 = operator_new(0x48);
  local_8 = 0x1c;
  if (pvVar2 == (void *)0x0) {
    local_180 = 0;
  }
  else {
    local_180 = FUN_0067d030(PTR_s_MatchMakingUI_xml_00770c40);
  }
  local_8 = 0xffffffff;
  DAT_009e2f04 = local_180;
  pvVar2 = operator_new(0x48);
  local_8 = 0x1d;
  if (pvVar2 == (void *)0x0) {
    local_184 = 0;
  }
  else {
    local_184 = FUN_006209f0(PTR_s_hpasslvlist_xml_00770c44);
  }
  local_8 = 0xffffffff;
  DAT_009e2f08 = local_184;
  _DAT_009e2f10 = DAT_009e2e98;
  _DAT_009e2f14 = DAT_009e2e9c;
  _DAT_009e2f18 = DAT_009e2ea0;
  _DAT_009e2f20 = DAT_009e2ea4;
  _DAT_009e2f24 = DAT_009e2ea8;
  _DAT_009e2f1c = DAT_009e2eac;
  _DAT_009e2f28 = DAT_009e2eb0;
  _DAT_009e2f2c = DAT_009e2eb4;
  _DAT_009e2f30 = DAT_009e2eb8;
  _DAT_009e2f34 = DAT_009e2ebc;
  _DAT_009e2f38 = DAT_009e2f0c;
  _DAT_009e2f3c = DAT_009e2ec0;
  _DAT_009e2f40 = DAT_009e2ec4;
  _DAT_009e2f44 = DAT_009e2ec8;
  _DAT_009e2f48 = DAT_009e2ecc;
  _DAT_009e2f4c = DAT_009e2ed0;
  _DAT_009e2f50 = DAT_009e2ed4;
  _DAT_009e2f54 = DAT_009e2edc;
  _DAT_009e2f58 = DAT_009e2ed8;
  _DAT_009e2f5c = DAT_009e2ee0;
  _DAT_009e2f60 = DAT_009e2ee4;
  _DAT_009e2f64 = DAT_009e2ee8;
  _DAT_009e2f68 = DAT_009e2eec;
  _DAT_009e2f6c = DAT_009e2ef0;
  _DAT_009e2f70 = DAT_009e2ef4;
  _DAT_009e2f74 = DAT_009e2ef8;
  _DAT_009e2f78 = DAT_009e2efc;
  _DAT_009e2f7c = DAT_009e2f00;
  _DAT_009e2f80 = DAT_009e2f04;
  _DAT_009e2f84 = local_184;
  local_14 = 0;
  do {
    if (0x1d < local_14) {
      uVar3 = 1;
LAB_00614780:
      *unaff_FS_OFFSET = local_10;
      return uVar3;
    }
    cVar1 = (**(code **)(**(int **)(&DAT_009e2f10 + local_14 * 4) + 0x48))();
    if (cVar1 == '\0') {
      (&DAT_009e2e78)[local_14] = 0;
      if (*(int *)(&DAT_009e2f10 + local_14 * 4) != 0) {
        if (*(int **)(&DAT_009e2f10 + local_14 * 4) != (int *)0x0) {
          (**(code **)(**(int **)(&DAT_009e2f10 + local_14 * 4) + 0x44))(1);
        }
        *(undefined4 *)(&DAT_009e2f10 + local_14 * 4) = 0;
      }
      puVar4 = (&PTR_s_uishoplev_xml_00770bd0)[local_14];
      _Format = (char *)FUN_004021a0(0x33);
      sprintf_s(&DAT_007aaff0,0x100,_Format,puVar4);
      uVar3 = 0;
      goto LAB_00614780;
    }
    (&DAT_009e2e78)[local_14] = 1;
    local_14 = local_14 + 1;
  } while( true );
}



/* ===== 614790  FUN_00614790  size=115 ===== */

void FUN_00614790(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x1e; local_8 = local_8 + 1) {
    if (*(int *)(&DAT_009e2f10 + local_8 * 4) != 0) {
      if (*(int **)(&DAT_009e2f10 + local_8 * 4) != (int *)0x0) {
        (**(code **)(**(int **)(&DAT_009e2f10 + local_8 * 4) + 0x44))(1);
      }
      *(undefined4 *)(&DAT_009e2f10 + local_8 * 4) = 0;
    }
  }
  return;
}



/* ===== 614810  FUN_00614810  size=331 ===== */

void FUN_00614810(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_244;
  undefined1 local_243;
  undefined1 local_242;
  undefined1 local_241;
  undefined1 local_240;
  undefined1 local_23f;
  undefined1 local_23e;
  undefined1 local_23d;
  undefined1 local_23c;
  undefined1 local_23b;
  undefined1 local_23a;
  undefined1 local_239;
  undefined1 local_238;
  undefined1 local_237;
  undefined1 local_236;
  undefined1 local_235;
  undefined1 local_234 [524];
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_244 = 0x3e;
  local_243 = 9;
  local_242 = 0x78;
  local_241 = 0xaa;
  local_240 = 0xc4;
  local_23f = 0xd5;
  local_23e = 0x30;
  local_23d = 99;
  local_23c = 0x30;
  local_23b = 0xc;
  local_23a = 0x5f;
  local_239 = 0x9a;
  local_238 = 0x80;
  local_237 = 0x7f;
  local_236 = 0x22;
  local_235 = 0x46;
  local_28 = 0xdc;
  local_27 = 0x84;
  local_26 = 1;
  local_25 = 0x21;
  local_24 = 0x2a;
  local_23 = 0x40;
  local_22 = 0x20;
  local_21 = 10;
  local_20 = 0xdd;
  local_1f = 0x25;
  local_1e = 0xb9;
  local_1d = 0xa7;
  local_1c = 0xd;
  local_1b = 0xb9;
  local_1a = 0xc9;
  local_19 = 0x4e;
  local_18 = 0xcd;
  local_17 = 0x99;
  local_16 = 10;
  local_15 = 0x26;
  local_14 = 0xb9;
  local_13 = 0xbe;
  local_12 = 0x22;
  local_11 = 0x89;
  local_10 = 0xce;
  local_f = 0;
  local_e = 0x1a;
  local_d = 0xad;
  local_c = 0x7f;
  local_b = 0xd8;
  local_a = 0x11;
  local_9 = 0x84;
  FUN_00418550(local_234,&local_28,0x80);
  FUN_0041b640(local_234,&local_244,param_1,param_1,param_2);
  FUN_006ccf30();
  return;
}



/* ===== 614960  FUN_00614960  size=75 ===== */

int FUN_00614960(char *param_1,int param_2,char param_3)

{
  int local_c;
  char *local_8;
  
  local_8 = param_1;
  local_c = 0;
  while( true ) {
    if (param_2 <= local_c) {
      return -1;
    }
    if (*local_8 == param_3) break;
    local_c = local_c + 1;
    local_8 = local_8 + 1;
  }
  return local_c;
}



/* ===== 6149b0  FUN_006149b0  size=78 ===== */

undefined4 * FUN_006149b0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0040cf40();
  uVar1 = FUN_0049c8a0(param_2);
  *param_2 = *param_2 + 1;
  uVar2 = FUN_0049c8a0(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 614a00  FUN_00614a00  size=107 ===== */

undefined4 * FUN_00614a00(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_004292f0();
  uVar1 = FUN_0049c8a0(param_2);
  uVar2 = FUN_0049c8a0(param_2);
  uVar3 = FUN_0049c8a0(param_2);
  uVar4 = FUN_0049c8a0(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  return param_1;
}



/* ===== 614a70  FUN_00614a70  size=70 ===== */

int FUN_00614a70(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (param_3 <= local_8) {
      return -1;
    }
    iVar1 = strcmp(*(char **)(param_1 + local_8 * 4),param_2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ===== 614ac0  FUN_00614ac0  size=53 ===== */

undefined4 FUN_00614ac0(char *param_1)

{
  int iVar1;
  
  iVar1 = strcmp(&DAT_00723738,param_1);
  if ((iVar1 != 0) && (iVar1 = strcmp(&DAT_00723740,param_1), iVar1 != 0)) {
    return 0;
  }
  return 1;
}



/* ===== 614b00  FUN_00614b00  size=77 ===== */

void FUN_00614b00(int param_1)

{
  bool bVar1;
  
  if ((param_1 < 1) || (0x1d < param_1)) {
    bVar1 = false;
  }
  else {
    (**(code **)(**(int **)(&DAT_009e2f10 + param_1 * 4) + 0x40))();
    bVar1 = true;
  }
  if (bVar1) {
    FUN_005581c0(0);
  }
  return;
}



/* ===== 614b50  FUN_00614b50  size=88 ===== */

undefined1 __thiscall FUN_00614b50(int param_1,char *param_2)

{
  undefined1 uVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  FUN_0042b790(0,0);
  uVar3 = 1;
  sVar2 = strlen(param_2);
  uVar1 = FUN_0042b830(param_2,sVar2,uVar3);
  *(undefined1 *)(param_1 + 0x28) = uVar1;
  FUN_0042b990();
  FUN_0042b9d0();
  FUN_0042ba10();
  return *(undefined1 *)(param_1 + 0x28);
}



/* ===== 614bb0  FUN_00614bb0  size=418 ===== */

void __fastcall FUN_00614bb0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 local_15c [259];
  undefined1 local_59;
  char *local_58;
  int local_54 [2];
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_54[0] = 0;
  FUN_005767c0(param_1 + 8,local_4c,0x3f);
  cVar1 = FUN_00577670();
  sprintf_s(local_4c,0x40,s__s__c_xml_00723794,local_4c,(int)cVar1);
  local_54[1] = 1;
  local_58 = (char *)FUN_004684a0(local_4c,local_54,1);
  if (local_58 == (char *)0x0) {
    local_58 = (char *)FUN_004684a0(param_1 + 8,local_54,1);
    local_54[1] = 0;
    if (local_58 == (char *)0x0) goto LAB_00614d44;
  }
  local_59 = 1;
  if (*local_58 == 'X') {
    FUN_00614810(local_58 + 4,local_54[0] + -4);
    *local_58 = '<';
    FUN_0042b790(0,0);
    uVar2 = FUN_0042b830(local_58,local_54[0],1);
    *(undefined1 *)(param_1 + 0x28) = uVar2;
    if (local_58 != (char *)0x0) {
      operator_delete(local_58);
      local_58 = (char *)0x0;
    }
    FUN_0042b990();
    FUN_0042b9d0();
    FUN_0042ba10();
  }
  else {
    FUN_006200e0(local_15c,s_XML_Encryption_Check___s__007237a0,local_4c);
    func_0x02df0b0a(0,local_15c,s_Lineage_007237bc,0);
  }
LAB_00614d44:
  FUN_006ccf30();
  return;
}



/* ===== 614d60  FUN_00614d60  size=55 ===== */

void __fastcall FUN_00614d60(int *param_1)

{
  (**(code **)(*param_1 + 0x50))();
  (**(code **)(*param_1 + 0x4c))();
  (**(code **)(*param_1 + 0x48))();
  return;
}



/* ===== 614da0  FUN_00614da0  size=21 ===== */

void FUN_00614da0(void)

{
  FUN_0042b8a0(1);
  return;
}



/* ===== 614dc0  FUN_00614dc0  size=108 ===== */

undefined4 * __thiscall FUN_00614dc0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9e53;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072447c;
  FUN_0061cf80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 614e30  FUN_00614e30  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_00614e30(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 614e60  ~CMFCFilterChunkValueImpl  size=107 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(CMFCFilterChunkValueImpl *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f9e83;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072447c;
  local_8 = 1;
  FUN_00614ed0(uVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_0061cfa0();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 614ed0  FUN_00614ed0  size=128 ===== */

void __fastcall FUN_00614ed0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_0061cfe0(local_8);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0061cfe0(local_8);
      operator_delete((void *)*puVar2);
      puVar2 = (undefined4 *)FUN_0061cfe0(local_8);
      *puVar2 = 0;
    }
  }
  FUN_0061d000();
  return;
}



/* ===== 614f50  FUN_00614f50  size=21 ===== */

void FUN_00614f50(void)

{
  FUN_0042b8a0(1);
  return;
}



/* ===== 614f70  FUN_00614f70  size=211 ===== */

void FUN_00614f70(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  
  iVar2 = strcmp(param_1,s_RESTRICT_007237ec);
  if (iVar2 == 0) {
    pcVar1 = (char *)*param_2;
    uVar5 = extraout_var;
    iVar2 = atoi((char *)param_2[1]);
    iVar3 = strcmp(pcVar1,(char *)&PTR_DAT_007237f8);
    if (iVar3 == 0) {
      FUN_00402830(uVar5);
      iVar3 = FUN_004027d0();
      if (iVar3 < iVar2) {
        pcVar1 = (char *)param_2[3];
        iVar3 = strcmp((char *)param_2[2],&DAT_007237fc);
        if (iVar3 == 0) {
          piVar4 = operator_new(0x24);
          *piVar4 = iVar2;
          strcpy((char *)(piVar4 + 1),pcVar1);
          FUN_0061d020(piVar4);
        }
      }
    }
  }
  return;
}



/* ===== 615050  FUN_00615050  size=108 ===== */

undefined4 * __thiscall FUN_00615050(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9eb3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_007244d4;
  FUN_0061d060(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6150c0  FUN_006150c0  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_006150c0(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6150f0  ~CMFCFilterChunkValueImpl  size=107 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(CMFCFilterChunkValueImpl *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f9ee3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_007244d4;
  local_8 = 1;
  FUN_00615160(uVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_0061d080();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 615160  FUN_00615160  size=128 ===== */

void __fastcall FUN_00615160(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_0061d0c0(local_8);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0061d0c0(local_8);
      operator_delete((void *)*puVar2);
      puVar2 = (undefined4 *)FUN_0061d0c0(local_8);
      *puVar2 = 0;
    }
  }
  FUN_0061d0e0();
  return;
}



/* ===== 6151e0  FUN_006151e0  size=21 ===== */

void FUN_006151e0(void)

{
  FUN_0042b8a0(1);
  return;
}



/* ===== 615200  FUN_00615200  size=194 ===== */

void FUN_00615200(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = strcmp(param_1,s_SERVER_00723804);
  if (iVar2 == 0) {
    pcVar1 = (char *)*param_2;
    iVar2 = atoi((char *)param_2[1]);
    iVar3 = strcmp(pcVar1,&DAT_0072380c);
    if (iVar3 == 0) {
      pcVar1 = (char *)param_2[3];
      iVar3 = strcmp((char *)param_2[2],s_strid_00723810);
      if (iVar3 == 0) {
        piVar4 = operator_new(8);
        *piVar4 = iVar2;
        iVar2 = atoi(pcVar1);
        piVar4[1] = iVar2;
        FUN_0061d100(piVar4);
      }
    }
  }
  return;
}



/* ===== 6152d0  FUN_006152d0  size=143 ===== */

undefined4 * __thiscall FUN_006152d0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9f1e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072452c;
  FUN_0061d140(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0061d140();
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 615360  FUN_00615360  size=44 ===== */

CSettingsStore * __thiscall FUN_00615360(CSettingsStore *param_1,uint param_2)

{
  CSettingsStore::~CSettingsStore(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 615390  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f9f48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6153e0  ~CSettingsStore  size=122 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CSettingsStore::~CSettingsStore(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CSettingsStore::~CSettingsStore(CSettingsStore *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006f9f8e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072452c;
  local_8 = 2;
  FUN_00615460(uVar1);
  local_8._0_1_ = 1;
  ::FID_conflict__bad_alloc();
  local_8 = (uint)local_8._1_3_ << 8;
  ::FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 615460  FUN_00615460  size=33 ===== */

void __fastcall FUN_00615460(undefined4 param_1)

{
  FUN_0061d520(param_1);
  FUN_0061d520();
  return;
}



/* ===== 615490  FUN_00615490  size=161 ===== */

undefined4 __fastcall FUN_00615490(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0061d680(param_1);
  puVar2 = (undefined4 *)FUN_0061d580(local_14,&stack0x00000004);
  local_c = *puVar2;
  local_8 = puVar2[1];
  uVar3 = FUN_0061d320(local_1c);
  cVar1 = FUN_0061d6c0(uVar3);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_0061d580(local_24,&stack0x00000004);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_0061d320(local_2c);
    cVar1 = FUN_0061d6c0(uVar3);
    if (cVar1 == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 615540  FUN_00615540  size=317 ===== */

undefined4 FUN_00615540(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0061d680();
  puVar2 = (undefined4 *)FUN_0061d580(local_1c,&param_1);
  local_c = *puVar2;
  local_8 = puVar2[1];
  uVar3 = FUN_0061d320(local_24);
  cVar1 = FUN_0061d6c0(uVar3);
  if (cVar1 != '\0') {
    local_10 = 0;
    while( true ) {
      FUN_0061d6a0();
      uVar4 = FUN_00433ce0();
      if (uVar4 <= local_10) break;
      uVar4 = local_10;
      FUN_0061d6a0(local_10);
      piVar5 = (int *)FUN_00433ba0(uVar4);
      if (*(int *)(param_2 + 4) == *piVar5) {
        return 1;
      }
      local_10 = local_10 + 1;
    }
  }
  puVar2 = (undefined4 *)FUN_0061d580(local_2c,&param_1);
  local_c = *puVar2;
  local_8 = puVar2[1];
  uVar3 = FUN_0061d320(local_34);
  cVar1 = FUN_0061d6c0(uVar3);
  if (cVar1 != '\0') {
    local_14 = 0;
    while( true ) {
      FUN_0061d6a0();
      uVar4 = FUN_00433ce0();
      if (uVar4 <= local_14) break;
      cVar1 = *(char *)(param_2 + 0x68);
      uVar4 = local_14;
      FUN_0061d6a0(local_14);
      piVar5 = (int *)FUN_00433ba0(uVar4);
      if ((int)cVar1 == *piVar5) {
        return 1;
      }
      local_14 = local_14 + 1;
    }
  }
  return 0;
}



/* ===== 615680  FUN_00615680  size=21 ===== */

void FUN_00615680(void)

{
  FUN_0042b8a0(1);
  return;
}



/* ===== 6156a0  FUN_006156a0  size=2027 ===== */

void __thiscall FUN_006156a0(int param_1,char *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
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
  undefined1 local_144 [40];
  undefined1 local_11c [40];
  undefined1 local_f4 [40];
  undefined1 local_cc [40];
  int local_a4;
  int local_a0;
  char *local_9c;
  int local_98;
  char *local_94;
  int local_90;
  char *local_8c;
  undefined1 local_88 [24];
  undefined1 local_70 [24];
  int local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  undefined1 local_48 [24];
  char *local_30;
  undefined1 local_2c [24];
  char *local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9fff;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_2,(char *)&PTR_LAB_00723818);
  if (iVar2 == 0) {
    local_14 = (char *)*param_3;
    iVar2 = strcmp(local_14,(char *)&PTR_LAB_0072381c);
    if (iVar2 == 0) {
      local_30 = (char *)param_3[1];
      iVar2 = atoi(local_30);
      *(int *)(param_1 + 0x30) = iVar2;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
      FUN_00433910(uVar1);
      local_8 = 0;
      FUN_00433910();
      local_8._0_1_ = 1;
      uVar3 = FUN_0061d6f0(param_1 + 0x2c,local_48);
      local_8._0_1_ = 2;
      FUN_0061d350(local_cc,uVar3);
      local_8._0_1_ = 1;
      FUN_00615e90();
      uVar3 = FUN_0061d6f0(param_1 + 0x2c,local_2c);
      local_8._0_1_ = 3;
      FUN_0061d350(local_f4,uVar3);
      local_8._0_1_ = 1;
      FUN_00615e90();
      local_8 = (uint)local_8._1_3_ << 8;
      FID_conflict__CAtlWinModule();
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
    else {
      iVar2 = strcmp(local_14,&DAT_00723820);
      if (iVar2 == 0) {
        local_50 = (char *)param_3[1];
        iVar2 = atoi(local_50);
        *(int *)(param_1 + 0x2c) = iVar2;
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x2c);
        local_4c = (char *)param_3[2];
        iVar2 = strcmp(local_4c,&DAT_00723824);
        if (iVar2 == 0) {
          local_54 = (char *)param_3[3];
          iVar2 = atoi(local_54);
          *(int *)(param_1 + 0x30) = iVar2;
        }
        for (local_58 = *(int *)(param_1 + 0x2c); local_58 <= *(int *)(param_1 + 0x30);
            local_58 = local_58 + 1) {
          FUN_00433910();
          local_8 = 4;
          FUN_00433910();
          local_8._0_1_ = 5;
          uVar3 = FUN_0061d6f0(&local_58,local_88);
          local_8._0_1_ = 6;
          FUN_0061d350(local_11c,uVar3);
          local_8._0_1_ = 5;
          FUN_00615e90();
          uVar3 = FUN_0061d6f0(&local_58,local_70);
          local_8._0_1_ = 7;
          FUN_0061d350(local_144,uVar3);
          local_8._0_1_ = 5;
          FUN_00615e90();
          local_8 = CONCAT31(local_8._1_3_,4);
          FID_conflict__CAtlWinModule();
          local_8 = 0xffffffff;
          FID_conflict__CAtlWinModule();
        }
      }
    }
  }
  else {
    iVar2 = strcmp(param_2,s_allow_item_00723828);
    if (iVar2 == 0) {
      local_8c = (char *)*param_3;
      iVar2 = strcmp(local_8c,&DAT_00723834);
      if (iVar2 == 0) {
        local_94 = (char *)param_3[1];
        local_90 = atoi(local_94);
        for (local_98 = *(int *)(param_1 + 0x2c); local_98 <= *(int *)(param_1 + 0x30);
            local_98 = local_98 + 1) {
          piVar4 = &local_90;
          FUN_0061d1a0(&local_98);
          FUN_00433bd0(piVar4);
        }
      }
      else {
        iVar2 = strcmp(local_8c,(char *)&PTR_DAT_00723838);
        if (iVar2 == 0) {
          local_9c = (char *)param_3[1];
          iVar2 = strcmp(local_9c,s_weapon_0072383c);
          if (iVar2 == 0) {
            for (local_a0 = *(int *)(param_1 + 0x2c); local_a0 <= *(int *)(param_1 + 0x30);
                local_a0 = local_a0 + 1) {
              local_148 = 1;
              puVar5 = &local_148;
              FUN_0061d1a0(&local_a0);
              FUN_00433bd0(puVar5);
            }
          }
          else {
            iVar2 = strcmp(local_9c,s_armor_00723844);
            if (iVar2 == 0) {
              for (local_a4 = *(int *)(param_1 + 0x2c); local_a4 <= *(int *)(param_1 + 0x30);
                  local_a4 = local_a4 + 1) {
                local_14c = 0x17;
                puVar5 = &local_14c;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_150 = 0x16;
                puVar5 = &local_150;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_154 = 2;
                puVar5 = &local_154;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_158 = 0x12;
                puVar5 = &local_158;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_15c = 0x13;
                puVar5 = &local_15c;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_160 = 0x19;
                puVar5 = &local_160;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_164 = 0x15;
                puVar5 = &local_164;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_168 = 0x14;
                puVar5 = &local_168;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_16c = 0x18;
                puVar5 = &local_16c;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_170 = 0x25;
                puVar5 = &local_170;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_174 = 0x28;
                puVar5 = &local_174;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_178 = 0x2c;
                puVar5 = &local_178;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_17c = 0x2b;
                puVar5 = &local_17c;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_180 = 0x2d;
                puVar5 = &local_180;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_184 = 0x2f;
                puVar5 = &local_184;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_188 = 0x30;
                puVar5 = &local_188;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
                local_18c = 10;
                puVar5 = &local_18c;
                FUN_0061d1a0(&local_a4);
                FUN_00433bd0(puVar5);
              }
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 615e90  FUN_00615e90  size=78 ===== */

void __fastcall FUN_00615e90(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fa02b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 615ee0  FUN_00615ee0  size=123 ===== */

undefined4 * __thiscall FUN_00615ee0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fa06e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00724584;
  FUN_0061d620(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_005ca2c0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 615f60  FUN_00615f60  size=44 ===== */

CSettingsStore * __thiscall FUN_00615f60(CSettingsStore *param_1,uint param_2)

{
  CSettingsStore::~CSettingsStore(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 615f90  ~CSettingsStore  size=122 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CSettingsStore::~CSettingsStore(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CSettingsStore::~CSettingsStore(CSettingsStore *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006fa0ae;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_00724584;
  local_8 = 2;
  FUN_00616140(uVar1);
  local_8._0_1_ = 1;
  FUN_005ca2e0();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004489c0();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 616010  FUN_00616010  size=21 ===== */

void FUN_00616010(void)

{
  FUN_0042b8a0(1);
  return;
}



/* ===== 616030  FUN_00616030  size=272 ===== */

void FUN_00616030(char *param_1,int param_2)

{
  char *_Str1;
  char *_Str;
  int iVar1;
  int *piVar2;
  int local_c;
  
  iVar1 = strcmp(param_1,s_MAP_RANGE_0072384c);
  if (iVar1 == 0) {
    piVar2 = operator_new(8);
    for (local_c = 0; *(int *)(param_2 + local_c * 4) != 0; local_c = local_c + 2) {
      _Str1 = *(char **)(param_2 + local_c * 4);
      _Str = *(char **)(param_2 + 4 + local_c * 4);
      iVar1 = strcmp(_Str1,s_start_00723858);
      if (iVar1 == 0) {
        iVar1 = atoi(_Str);
        *piVar2 = iVar1;
      }
      else {
        iVar1 = strcmp(_Str1,&DAT_00723860);
        if (iVar1 == 0) {
          iVar1 = atoi(_Str);
          piVar2[1] = iVar1;
        }
      }
    }
    FUN_005ca320(piVar2);
  }
  else {
    iVar1 = strcmp(param_1,s_MAP_NUM_00723864);
    if (iVar1 == 0) {
      iVar1 = atoi(*(char **)(param_2 + 4));
      FUN_00448a20(iVar1);
    }
  }
  return;
}



/* ===== 616140  FUN_00616140  size=139 ===== */

void __fastcall FUN_00616140(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x38); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004f6e70(local_8);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)FUN_004f6e70(local_8);
      operator_delete((void *)*puVar2);
      puVar2 = (undefined4 *)FUN_004f6e70(local_8);
      *puVar2 = 0;
    }
  }
  FUN_0061d660();
  FUN_0061d640();
  return;
}



/* ===== 6161d0  FUN_006161d0  size=31 ===== */

void FUN_006161d0(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 6161f0  FUN_006161f0  size=1377 ===== */

void __thiscall FUN_006161f0(int param_1,char *param_2,int param_3)

{
  char *_Str1;
  char *_Str;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c;
  int local_28;
  int local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fa750;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00611640(0,0,0);
  local_8 = 0;
  FUN_006116d0(0);
  local_8._0_1_ = 1;
  for (local_48 = 0; *(int *)(param_3 + local_48 * 4) != 0; local_48 = local_48 + 2) {
    _Str1 = *(char **)(param_3 + local_48 * 4);
    _Str = *(char **)(param_3 + 4 + local_48 * 4);
    iVar2 = strcmp(_Str1,s_surfName_0072386c);
    if (iVar2 != 0) {
      iVar2 = strcmp(_Str1,s_surfNumber_00723878);
      if (iVar2 == 0) {
        local_44 = atoi(_Str);
        local_30 = local_44;
      }
      else {
        iVar2 = strcmp(_Str1,&DAT_00723884);
        if (iVar2 == 0) {
          local_40 = atoi(_Str);
          local_2c = local_40;
        }
        else {
          iVar2 = strcmp(_Str1,&DAT_0072388c);
          if (iVar2 == 0) {
            local_3c = atoi(_Str);
            local_28 = local_3c;
          }
          else {
            iVar2 = strcmp(_Str1,s_xRPos_00723894);
            if (iVar2 == 0) {
              local_40 = atoi(_Str);
              local_40 = local_40 + *(int *)(param_1 + 0x3c);
              local_2c = local_40;
            }
            else {
              iVar2 = strcmp(_Str1,s_yRPos_0072389c);
              if (iVar2 == 0) {
                local_3c = atoi(_Str);
                local_3c = local_3c + *(int *)(param_1 + 0x40);
                local_28 = local_3c;
              }
              else {
                iVar2 = strcmp(_Str1,&DAT_007238a4);
                if (iVar2 == 0) {
                  iVar2 = atoi(_Str);
                  *(int *)(param_1 + 0x3c) = iVar2;
                }
                else {
                  iVar2 = strcmp(_Str1,&DAT_007238a8);
                  if (iVar2 == 0) {
                    iVar2 = atoi(_Str);
                    *(int *)(param_1 + 0x40) = iVar2;
                  }
                  else {
                    iVar2 = strcmp(_Str1,s_stepSize_007238ac);
                    if (iVar2 == 0) {
                      local_14 = atoi(_Str);
                    }
                    else {
                      iVar2 = strcmp(_Str1,s_action_007238b8);
                      if (iVar2 == 0) {
                        local_1c = atoi(_Str);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == 1) {
    iVar2 = strcmp(param_2,s_LEFT_WINDOW_007238c0);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      iVar2 = strcmp(param_2,s_CENTER_WINDOW_007238cc);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x30) = 1;
        *(int *)(param_1 + 0x20c) = local_14;
        *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        iVar2 = strcmp(param_2,s_RIGHT_WINDOW_007238dc);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x30) = 2;
        }
        else {
          iVar2 = strcmp(param_2,s_EX_MACRO_WINDOW_007238ec);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x30) = 3;
          }
          else {
            iVar2 = strcmp(param_2,s_MINI_MAP_WINDOW_007238fc);
            if (iVar2 == 0) {
              *(undefined4 *)(param_1 + 0x30) = 4;
            }
          }
        }
      }
    }
  }
  else if (iVar2 == 2) {
    iVar2 = strcmp(param_2,s_MAIN_WINDOW_0072390c);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      iVar2 = strcmp(param_2,s_LEVEL_WINDOW_00723918);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
      else {
        iVar2 = strcmp(param_2,s_KARMA_WINDOW_00723928);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x34) = 2;
        }
        else {
          iVar2 = strcmp(param_2,s_AC_WINDOW_00723938);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x34) = 3;
          }
          else {
            iVar2 = strcmp(param_2,s_ALIGN_WINDOW_00723944);
            if (iVar2 == 0) {
              *(undefined4 *)(param_1 + 0x34) = 4;
            }
            else {
              iVar2 = strcmp(param_2,s_CARRY_GAUGE_WINDOW_00723954);
              if (iVar2 == 0) {
                *(undefined4 *)(param_1 + 0x34) = 5;
              }
              else {
                iVar2 = strcmp(param_2,s_MR_WINDOW_00723968);
                if (iVar2 == 0) {
                  *(undefined4 *)(param_1 + 0x34) = 6;
                }
                else {
                  iVar2 = strcmp(param_2,s_SP_WINDOW_00723974);
                  if (iVar2 == 0) {
                    *(undefined4 *)(param_1 + 0x34) = 7;
                  }
                  else {
                    iVar2 = strcmp(param_2,s_FOOD_GAUGE_WINDOW_00723980);
                    if (iVar2 == 0) {
                      *(undefined4 *)(param_1 + 0x34) = 8;
                    }
                    else {
                      iVar2 = strcmp(param_2,s_ADENA_WINDOW_00723994);
                      if (iVar2 == 0) {
                        *(undefined4 *)(param_1 + 0x34) = 9;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar2 == 3) {
    switch(*(undefined4 *)(param_1 + 0x30)) {
    case 0:
      iVar2 = strcmp(param_2,s_MAIN_FRAME_007239a4);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8._0_1_ = 2;
        if (pvVar3 == (void *)0x0) {
          uStack_418 = 0;
        }
        else {
          uStack_418 = FUN_00611680(&local_44);
        }
        *(undefined4 *)(param_1 + 0x44) = uStack_418;
      }
      else {
        iVar2 = strcmp(param_2,s_LEVEL_BAR_007239b0);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8._0_1_ = 3;
          if (pvVar3 == (void *)0x0) {
            uStack_41c = 0;
          }
          else {
            uStack_41c = FUN_00611680(&local_44);
          }
          *(undefined4 *)(param_1 + 0x48) = uStack_41c;
        }
        else {
          iVar2 = strcmp(param_2,s_LEVEL_NUMBER_007239bc);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x14);
            local_8._0_1_ = 4;
            if (pvVar3 == (void *)0x0) {
              uStack_420 = 0;
            }
            else {
              uStack_420 = FUN_00611680(&local_44);
            }
            *(undefined4 *)(param_1 + 0x4c) = uStack_420;
          }
          else {
            iVar2 = strcmp(param_2,s_EXP_PERCENT_A_007239cc);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0x14);
              local_8._0_1_ = 5;
              if (pvVar3 == (void *)0x0) {
                uStack_424 = 0;
              }
              else {
                uStack_424 = FUN_00611680(&local_44);
              }
              *(undefined4 *)(param_1 + 0x50) = uStack_424;
            }
            else {
              iVar2 = strcmp(param_2,s_EXP_PERCENT_B_007239dc);
              if (iVar2 == 0) {
                pvVar3 = operator_new(0x14);
                local_8._0_1_ = 6;
                if (pvVar3 == (void *)0x0) {
                  uStack_428 = 0;
                }
                else {
                  uStack_428 = FUN_00611680(&local_44);
                }
                *(undefined4 *)(param_1 + 0x54) = uStack_428;
              }
              else {
                iVar2 = strcmp(param_2,s_BALOG_BTN_007239ec);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0x14);
                  local_8._0_1_ = 7;
                  if (pvVar3 == (void *)0x0) {
                    uStack_42c = 0;
                  }
                  else {
                    uStack_42c = FUN_00611680(&local_44);
                  }
                  *(undefined4 *)(param_1 + 0x58) = uStack_42c;
                }
                else {
                  iVar2 = strcmp(param_2,s_BALOG_BASE_007239f8);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x14);
                    local_8._0_1_ = 8;
                    if (pvVar3 == (void *)0x0) {
                      uStack_430 = 0;
                    }
                    else {
                      uStack_430 = FUN_00611680(&local_44);
                    }
                    *(undefined4 *)(param_1 + 0x5c) = uStack_430;
                  }
                  else {
                    iVar2 = strcmp(param_2,s_YAHEE_BAR_00723a04);
                    if (iVar2 == 0) {
                      pvVar3 = operator_new(0x14);
                      local_8._0_1_ = 9;
                      if (pvVar3 == (void *)0x0) {
                        uStack_434 = 0;
                      }
                      else {
                        uStack_434 = FUN_00611680(&local_44);
                      }
                      *(undefined4 *)(param_1 + 0x60) = uStack_434;
                    }
                    else {
                      iVar2 = strcmp(param_2,s_BALOG_BAR_00723a10);
                      if (iVar2 == 0) {
                        pvVar3 = operator_new(0x14);
                        local_8._0_1_ = 10;
                        if (pvVar3 == (void *)0x0) {
                          uStack_438 = 0;
                        }
                        else {
                          uStack_438 = FUN_00611680(&local_44);
                        }
                        *(undefined4 *)(param_1 + 100) = uStack_438;
                      }
                      else {
                        iVar2 = strcmp(param_2,s_AC_NUMBER_00723a1c);
                        if (iVar2 == 0) {
                          pvVar3 = operator_new(0x14);
                          local_8._0_1_ = 0xb;
                          if (pvVar3 == (void *)0x0) {
                            uStack_43c = 0;
                          }
                          else {
                            uStack_43c = FUN_00611680(&local_44);
                          }
                          *(undefined4 *)(param_1 + 0x68) = uStack_43c;
                        }
                        else {
                          iVar2 = strcmp(param_2,s_CHAOTIC_ICON_00723a28);
                          if (iVar2 == 0) {
                            pvVar3 = operator_new(0x14);
                            local_8._0_1_ = 0xc;
                            if (pvVar3 == (void *)0x0) {
                              uStack_440 = 0;
                            }
                            else {
                              uStack_440 = FUN_00611680(&local_44);
                            }
                            *(undefined4 *)(param_1 + 0x6c) = uStack_440;
                          }
                          else {
                            iVar2 = strcmp(param_2,s_LAWFUL_ICON_00723a38);
                            if (iVar2 == 0) {
                              pvVar3 = operator_new(0x14);
                              local_8._0_1_ = 0xd;
                              if (pvVar3 == (void *)0x0) {
                                uStack_444 = 0;
                              }
                              else {
                                uStack_444 = FUN_00611680(&local_44);
                              }
                              *(undefined4 *)(param_1 + 0x70) = uStack_444;
                            }
                            else {
                              iVar2 = strcmp(param_2,s_NEUTRAL_ICON_00723a44);
                              if (iVar2 == 0) {
                                pvVar3 = operator_new(0x14);
                                local_8._0_1_ = 0xe;
                                if (pvVar3 == (void *)0x0) {
                                  uStack_448 = 0;
                                }
                                else {
                                  uStack_448 = FUN_00611680(&local_44);
                                }
                                *(undefined4 *)(param_1 + 0x74) = uStack_448;
                              }
                              else {
                                iVar2 = strcmp(param_2,s_ALIGN_NUMBER_00723a54);
                                if (iVar2 == 0) {
                                  pvVar3 = operator_new(0x14);
                                  local_8._0_1_ = 0xf;
                                  if (pvVar3 == (void *)0x0) {
                                    uStack_44c = 0;
                                  }
                                  else {
                                    uStack_44c = FUN_00611680(&local_44);
                                  }
                                  *(undefined4 *)(param_1 + 0x78) = uStack_44c;
                                }
                                else {
                                  iVar2 = strcmp(param_2,s_LOW_GAUGE_BAR_00723a64);
                                  if (iVar2 == 0) {
                                    pvVar3 = operator_new(0x14);
                                    local_8._0_1_ = 0x10;
                                    if (pvVar3 == (void *)0x0) {
                                      uStack_450 = 0;
                                    }
                                    else {
                                      uStack_450 = FUN_00611680(&local_44);
                                    }
                                    *(undefined4 *)(param_1 + 0x7c) = uStack_450;
                                  }
                                  else {
                                    iVar2 = strcmp(param_2,s_MID_GAUGE_BAR_00723a74);
                                    if (iVar2 == 0) {
                                      pvVar3 = operator_new(0x14);
                                      local_8._0_1_ = 0x11;
                                      if (pvVar3 == (void *)0x0) {
                                        uStack_454 = 0;
                                      }
                                      else {
                                        uStack_454 = FUN_00611680(&local_44);
                                      }
                                      *(undefined4 *)(param_1 + 0x80) = uStack_454;
                                    }
                                    else {
                                      iVar2 = strcmp(param_2,s_HIGH_GAUGE_BAR_00723a84);
                                      if (iVar2 == 0) {
                                        pvVar3 = operator_new(0x14);
                                        local_8._0_1_ = 0x12;
                                        if (pvVar3 == (void *)0x0) {
                                          uStack_458 = 0;
                                        }
                                        else {
                                          uStack_458 = FUN_00611680(&local_44);
                                        }
                                        *(undefined4 *)(param_1 + 0x84) = uStack_458;
                                      }
                                      else {
                                        iVar2 = strcmp(param_2,s_CARRY_GAUGE_NUMBER_00723a94);
                                        if (iVar2 == 0) {
                                          pvVar3 = operator_new(0x14);
                                          local_8._0_1_ = 0x13;
                                          if (pvVar3 == (void *)0x0) {
                                            uStack_45c = 0;
                                          }
                                          else {
                                            uStack_45c = FUN_00611680(&local_44);
                                          }
                                          *(undefined4 *)(param_1 + 0x88) = uStack_45c;
                                        }
                                        else {
                                          iVar2 = strcmp(param_2,s_MR_PERCENTAGE_00723aa8);
                                          if (iVar2 == 0) {
                                            pvVar3 = operator_new(0x14);
                                            local_8._0_1_ = 0x14;
                                            if (pvVar3 == (void *)0x0) {
                                              uStack_460 = 0;
                                            }
                                            else {
                                              uStack_460 = FUN_00611680(&local_44);
                                            }
                                            *(undefined4 *)(param_1 + 0x90) = uStack_460;
                                          }
                                          else {
                                            iVar2 = strcmp(param_2,s_SP_NUMBER_00723ab8);
                                            if (iVar2 == 0) {
                                              pvVar3 = operator_new(0x14);
                                              local_8._0_1_ = 0x15;
                                              if (pvVar3 == (void *)0x0) {
                                                uStack_464 = 0;
                                              }
                                              else {
                                                uStack_464 = FUN_00611680(&local_44);
                                              }
                                              *(undefined4 *)(param_1 + 0x94) = uStack_464;
                                            }
                                            else {
                                              iVar2 = strcmp(param_2,s_FOOD_GUAGE_BAR_00723ac4);
                                              if (iVar2 == 0) {
                                                pvVar3 = operator_new(0x14);
                                                local_8._0_1_ = 0x16;
                                                if (pvVar3 == (void *)0x0) {
                                                  uStack_468 = 0;
                                                }
                                                else {
                                                  uStack_468 = FUN_00611680(&local_44);
                                                }
                                                *(undefined4 *)(param_1 + 0x9c) = uStack_468;
                                              }
                                              else {
                                                iVar2 = strcmp(param_2,s_FOOD_MAX_BAR_00723ad4);
                                                if (iVar2 == 0) {
                                                  pvVar3 = operator_new(0x14);
                                                  local_8._0_1_ = 0x17;
                                                  if (pvVar3 == (void *)0x0) {
                                                    uStack_46c = 0;
                                                  }
                                                  else {
                                                    uStack_46c = FUN_00611680(&local_44);
                                                  }
                                                  *(undefined4 *)(param_1 + 0xa0) = uStack_46c;
                                                }
                                                else {
                                                  iVar2 = strcmp(param_2,
                                                  s_FOOD_MAX_BAR_SHOUT_00723ae4);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x18;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_470 = 0;
                                                    }
                                                    else {
                                                      uStack_470 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0xa8) = uStack_470;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_FOOD_GUAGE_BAR_SHOUT_00723af8);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x19;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_474 = 0;
                                                    }
                                                    else {
                                                      uStack_474 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0xa4) = uStack_474;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_FOOD_NUMBER_00723b10);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x1a;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_478 = 0;
                                                      }
                                                      else {
                                                        uStack_478 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0xac) = uStack_478;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,(char *)0x723b1c);
                                                      if (iVar2 == 0) {
                                                        pvVar3 = operator_new(0x14);
                                                        local_8._0_1_ = 0x1b;
                                                        if (pvVar3 == (void *)0x0) {
                                                          uStack_47c = 0;
                                                        }
                                                        else {
                                                          uStack_47c = FUN_00611680(&local_44);
                                                        }
                                                        *(undefined4 *)(param_1 + 0xb8) = uStack_47c
                                                        ;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_2,
                                                  s_ADENA_VALUE_00723b28);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x1c;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_480 = 0;
                                                    }
                                                    else {
                                                      uStack_480 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0xbc) = uStack_480;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_CARRY_WARN_BTN_00723b34
                                                                  );
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x1d;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_484 = 0;
                                                      }
                                                      else {
                                                        uStack_484 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x8c) = uStack_484;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_FOOD_LOW_GAUGE_BAR_00723b44);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x1e;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_488 = 0;
                                                    }
                                                    else {
                                                      uStack_488 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x98) = uStack_488;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_SHOUT_BTN_00723b58);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x1f;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_48c = 0;
                                                      }
                                                      else {
                                                        uStack_48c = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0xb0) = uStack_48c;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_FOOD_WARN_BTN_00723b64);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x20;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_490 = 0;
                                                    }
                                                    else {
                                                      uStack_490 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0xb4) = uStack_490;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_IMAGE_BUTTON3_00723b74)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x1c);
                                                      local_8._0_1_ = 0x21;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_494 = 0;
                                                      }
                                                      else {
                                                        uStack_494 = FUN_00611730(&local_30);
                                                      }
                                                      local_8._0_1_ = 1;
                                                      FUN_00611860(uStack_494);
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,s_IMAGE_BUTTON_00723b84
                                                                    );
                                                      if (iVar2 == 0) {
                                                        pvVar3 = operator_new(0x1c);
                                                        local_8._0_1_ = 0x22;
                                                        if (pvVar3 == (void *)0x0) {
                                                          uStack_498 = 0;
                                                        }
                                                        else {
                                                          uStack_498 = FUN_00611730(&local_30);
                                                        }
                                                        local_8._0_1_ = 1;
                                                        FUN_00611860(uStack_498);
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    case 1:
      iVar2 = strcmp(param_2,s_CHAT_WINDOW_00723b94);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8._0_1_ = 0x23;
        if (pvVar3 == (void *)0x0) {
          uStack_49c = 0;
        }
        else {
          uStack_49c = FUN_00611680(&local_44);
        }
        *(undefined4 *)(param_1 + 0xc0) = uStack_49c;
      }
      else {
        iVar2 = strcmp(param_2,s_CHAT_BORN_00723ba0);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8._0_1_ = 0x24;
          if (pvVar3 == (void *)0x0) {
            uStack_4a0 = 0;
          }
          else {
            uStack_4a0 = FUN_00611680(&local_44);
          }
          *(undefined4 *)(param_1 + 0xc4) = uStack_4a0;
        }
        else {
          iVar2 = strcmp(param_2,s_CHAT_BAR_00723bac);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x14);
            local_8._0_1_ = 0x25;
            if (pvVar3 == (void *)0x0) {
              uStack_4a4 = 0;
            }
            else {
              uStack_4a4 = FUN_00611680(&local_44);
            }
            *(undefined4 *)(param_1 + 0xd8) = uStack_4a4;
          }
          else {
            iVar2 = strcmp(param_2,s_LCHAT_WINDOW_00723bb8);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0x14);
              local_8._0_1_ = 0x26;
              if (pvVar3 == (void *)0x0) {
                uStack_4a8 = 0;
              }
              else {
                uStack_4a8 = FUN_00611680(&local_44);
              }
              *(undefined4 *)(param_1 + 200) = uStack_4a8;
            }
            else {
              iVar2 = strcmp(param_2,s_LCHAT_BORN_00723bc8);
              if (iVar2 == 0) {
                pvVar3 = operator_new(0x14);
                local_8._0_1_ = 0x27;
                if (pvVar3 == (void *)0x0) {
                  uStack_4ac = 0;
                }
                else {
                  uStack_4ac = FUN_00611680(&local_44);
                }
                *(undefined4 *)(param_1 + 0xcc) = uStack_4ac;
              }
              else {
                iVar2 = strcmp(param_2,s_RCHAT_WINDOW_00723bd4);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0x14);
                  local_8._0_1_ = 0x28;
                  if (pvVar3 == (void *)0x0) {
                    uStack_4b0 = 0;
                  }
                  else {
                    uStack_4b0 = FUN_00611680(&local_44);
                  }
                  *(undefined4 *)(param_1 + 0xd0) = uStack_4b0;
                }
                else {
                  iVar2 = strcmp(param_2,s_RCHAT_BORN_00723be4);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x14);
                    local_8._0_1_ = 0x29;
                    if (pvVar3 == (void *)0x0) {
                      uStack_4b4 = 0;
                    }
                    else {
                      uStack_4b4 = FUN_00611680(&local_44);
                    }
                    *(undefined4 *)(param_1 + 0xd4) = uStack_4b4;
                  }
                  else {
                    iVar2 = strcmp(param_2,s_CHAT_UP_00723bf0);
                    if (iVar2 == 0) {
                      pvVar3 = operator_new(0x14);
                      local_8._0_1_ = 0x2a;
                      if (pvVar3 == (void *)0x0) {
                        uStack_4b8 = 0;
                      }
                      else {
                        uStack_4b8 = FUN_00611680(&local_44);
                      }
                      *(undefined4 *)(param_1 + 0xdc) = uStack_4b8;
                    }
                    else {
                      iVar2 = strcmp(param_2,s_CHAT_UP_FOCUS_00723bf8);
                      if (iVar2 == 0) {
                        pvVar3 = operator_new(0x14);
                        local_8._0_1_ = 0x2b;
                        if (pvVar3 == (void *)0x0) {
                          uStack_4bc = 0;
                        }
                        else {
                          uStack_4bc = FUN_00611680(&local_44);
                        }
                        *(undefined4 *)(param_1 + 0xe0) = uStack_4bc;
                      }
                      else {
                        iVar2 = strcmp(param_2,s_CHAT_UP_FOCUS_ON_00723c08);
                        if (iVar2 == 0) {
                          pvVar3 = operator_new(0x14);
                          local_8._0_1_ = 0x2c;
                          if (pvVar3 == (void *)0x0) {
                            uStack_4c0 = 0;
                          }
                          else {
                            uStack_4c0 = FUN_00611680(&local_44);
                          }
                          *(undefined4 *)(param_1 + 0xe4) = uStack_4c0;
                        }
                        else {
                          iVar2 = strcmp(param_2,s_CHAT_DOWN_00723c1c);
                          if (iVar2 == 0) {
                            pvVar3 = operator_new(0x14);
                            local_8._0_1_ = 0x2d;
                            if (pvVar3 == (void *)0x0) {
                              uStack_4c4 = 0;
                            }
                            else {
                              uStack_4c4 = FUN_00611680(&local_44);
                            }
                            *(undefined4 *)(param_1 + 0xe8) = uStack_4c4;
                          }
                          else {
                            iVar2 = strcmp(param_2,s_CHAT_DOWN_FOCUS_00723c28);
                            if (iVar2 == 0) {
                              pvVar3 = operator_new(0x14);
                              local_8._0_1_ = 0x2e;
                              if (pvVar3 == (void *)0x0) {
                                uStack_4c8 = 0;
                              }
                              else {
                                uStack_4c8 = FUN_00611680(&local_44);
                              }
                              *(undefined4 *)(param_1 + 0xec) = uStack_4c8;
                            }
                            else {
                              iVar2 = strcmp(param_2,s_CHAT_DOWN_FOCUS_ON_00723c38);
                              if (iVar2 == 0) {
                                pvVar3 = operator_new(0x14);
                                local_8._0_1_ = 0x2f;
                                if (pvVar3 == (void *)0x0) {
                                  uStack_4cc = 0;
                                }
                                else {
                                  uStack_4cc = FUN_00611680(&local_44);
                                }
                                *(undefined4 *)(param_1 + 0xf0) = uStack_4cc;
                              }
                              else {
                                iVar2 = strcmp(param_2,s_SCROLL1_00723c4c);
                                if (iVar2 == 0) {
                                  pvVar3 = operator_new(0x14);
                                  local_8._0_1_ = 0x30;
                                  if (pvVar3 == (void *)0x0) {
                                    uStack_4d0 = 0;
                                  }
                                  else {
                                    uStack_4d0 = FUN_00611680(&local_44);
                                  }
                                  *(undefined4 *)(param_1 + 0xf4) = uStack_4d0;
                                }
                                else {
                                  iVar2 = strcmp(param_2,s_SCROLL2_00723c54);
                                  if (iVar2 == 0) {
                                    pvVar3 = operator_new(0x14);
                                    local_8._0_1_ = 0x31;
                                    if (pvVar3 == (void *)0x0) {
                                      uStack_4d4 = 0;
                                    }
                                    else {
                                      uStack_4d4 = FUN_00611680(&local_44);
                                    }
                                    *(undefined4 *)(param_1 + 0xf8) = uStack_4d4;
                                  }
                                  else {
                                    iVar2 = strcmp(param_2,s_SCROLL3_00723c5c);
                                    if (iVar2 == 0) {
                                      pvVar3 = operator_new(0x14);
                                      local_8._0_1_ = 0x32;
                                      if (pvVar3 == (void *)0x0) {
                                        uStack_4d8 = 0;
                                      }
                                      else {
                                        uStack_4d8 = FUN_00611680(&local_44);
                                      }
                                      *(undefined4 *)(param_1 + 0xfc) = uStack_4d8;
                                    }
                                    else {
                                      iVar2 = strcmp(param_2,s_SCROLL4_00723c64);
                                      if (iVar2 == 0) {
                                        pvVar3 = operator_new(0x14);
                                        local_8._0_1_ = 0x33;
                                        if (pvVar3 == (void *)0x0) {
                                          uStack_4dc = 0;
                                        }
                                        else {
                                          uStack_4dc = FUN_00611680(&local_44);
                                        }
                                        *(undefined4 *)(param_1 + 0x100) = uStack_4dc;
                                      }
                                      else {
                                        iVar2 = strcmp(param_2,s_SCROLL_UP_OFF_00723c6c);
                                        if (iVar2 == 0) {
                                          pvVar3 = operator_new(0x14);
                                          local_8._0_1_ = 0x34;
                                          if (pvVar3 == (void *)0x0) {
                                            uStack_4e0 = 0;
                                          }
                                          else {
                                            uStack_4e0 = FUN_00611680(&local_44);
                                          }
                                          *(undefined4 *)(param_1 + 0x104) = uStack_4e0;
                                        }
                                        else {
                                          iVar2 = strcmp(param_2,s_SCROLL_UP_ON_00723c7c);
                                          if (iVar2 == 0) {
                                            pvVar3 = operator_new(0x14);
                                            local_8._0_1_ = 0x35;
                                            if (pvVar3 == (void *)0x0) {
                                              uStack_4e4 = 0;
                                            }
                                            else {
                                              uStack_4e4 = FUN_00611680(&local_44);
                                            }
                                            *(undefined4 *)(param_1 + 0x108) = uStack_4e4;
                                          }
                                          else {
                                            iVar2 = strcmp(param_2,s_SCROLL_DOWN_OFF_00723c8c);
                                            if (iVar2 == 0) {
                                              pvVar3 = operator_new(0x14);
                                              local_8._0_1_ = 0x36;
                                              if (pvVar3 == (void *)0x0) {
                                                uStack_4e8 = 0;
                                              }
                                              else {
                                                uStack_4e8 = FUN_00611680(&local_44);
                                              }
                                              *(undefined4 *)(param_1 + 0x10c) = uStack_4e8;
                                            }
                                            else {
                                              iVar2 = strcmp(param_2,s_SCROLL_DOWN_ON_00723c9c);
                                              if (iVar2 == 0) {
                                                pvVar3 = operator_new(0x14);
                                                local_8._0_1_ = 0x37;
                                                if (pvVar3 == (void *)0x0) {
                                                  uStack_4ec = 0;
                                                }
                                                else {
                                                  uStack_4ec = FUN_00611680(&local_44);
                                                }
                                                *(undefined4 *)(param_1 + 0x110) = uStack_4ec;
                                              }
                                              else {
                                                iVar2 = strcmp(param_2,s_SCROLL_KNOB_00723cac);
                                                if (iVar2 == 0) {
                                                  pvVar3 = operator_new(0x14);
                                                  local_8._0_1_ = 0x38;
                                                  if (pvVar3 == (void *)0x0) {
                                                    uStack_4f0 = 0;
                                                  }
                                                  else {
                                                    uStack_4f0 = FUN_00611680(&local_44);
                                                  }
                                                  *(undefined4 *)(param_1 + 0x114) = uStack_4f0;
                                                }
                                                else {
                                                  iVar2 = strcmp(param_2,s_SCROLL_KNOB_ON_00723cb8);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x39;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_4f4 = 0;
                                                    }
                                                    else {
                                                      uStack_4f4 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x118) = uStack_4f4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_CHAT_ICON_FRAME_00723cc8);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x3a;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_4f8 = 0;
                                                    }
                                                    else {
                                                      uStack_4f8 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x11c) = uStack_4f8;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_CHAT_ICON_ACTIVE_00723cd8);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x3b;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_4fc = 0;
                                                    }
                                                    else {
                                                      uStack_4fc = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x120) = uStack_4fc;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_CHAT_ICON_ACTIVE_ON_00723cec);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x3c;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_500 = 0;
                                                    }
                                                    else {
                                                      uStack_500 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x124) = uStack_500;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_GENERAL_CHAT_00723d00);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x3d;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_504 = 0;
                                                      }
                                                      else {
                                                        uStack_504 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x128) = uStack_504;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_GENERAL_CHAT_ON_00723d10);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x3e;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_508 = 0;
                                                    }
                                                    else {
                                                      uStack_508 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 300) = uStack_508;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_PARTY_CHAT_00723d20);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x3f;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_50c = 0;
                                                      }
                                                      else {
                                                        uStack_50c = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x130) = uStack_50c;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_PARTY_CHAT_ON_00723d2c);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x40;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_510 = 0;
                                                    }
                                                    else {
                                                      uStack_510 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x134) = uStack_510;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_PLEDGE_CHAT_00723d3c);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x41;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_514 = 0;
                                                      }
                                                      else {
                                                        uStack_514 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x138) = uStack_514;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_PLEDGE_CHAT_ON_00723d48);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x42;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_518 = 0;
                                                    }
                                                    else {
                                                      uStack_518 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x13c) = uStack_518;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_TRADE_CHAT_00723d58);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x43;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_51c = 0;
                                                      }
                                                      else {
                                                        uStack_51c = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x140) = uStack_51c;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_TRADE_CHAT_ON_00723d64);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x44;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_520 = 0;
                                                    }
                                                    else {
                                                      uStack_520 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x144) = uStack_520;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_SYSTEM_CHAT_00723d74);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x45;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_524 = 0;
                                                      }
                                                      else {
                                                        uStack_524 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x148) = uStack_524;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_SYSTEM_CHAT_ON_00723d80);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x46;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_528 = 0;
                                                    }
                                                    else {
                                                      uStack_528 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x14c) = uStack_528;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_MUSIC_PLAYER_OFF_00723d90);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x47;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_52c = 0;
                                                    }
                                                    else {
                                                      uStack_52c = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x150) = uStack_52c;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_MUSIC_PLAYER_ON_00723da4);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x48;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_530 = 0;
                                                    }
                                                    else {
                                                      uStack_530 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x154) = uStack_530;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_HANGUL_00723db4);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x49;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_534 = 0;
                                                      }
                                                      else {
                                                        uStack_534 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x158) = uStack_534;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,s_ENGLISH_00723dbc);
                                                      if (iVar2 == 0) {
                                                        pvVar3 = operator_new(0x14);
                                                        local_8._0_1_ = 0x4a;
                                                        if (pvVar3 == (void *)0x0) {
                                                          uStack_538 = 0;
                                                        }
                                                        else {
                                                          uStack_538 = FUN_00611680(&local_44);
                                                        }
                                                        *(undefined4 *)(param_1 + 0x15c) =
                                                             uStack_538;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_2,
                                                  s_GENERAL_CHANNEL_00723dc4);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x4b;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_53c = 0;
                                                    }
                                                    else {
                                                      uStack_53c = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x160) = uStack_53c;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_GENERAL_CHANNEL_ON_00723dd4);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x4c;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_540 = 0;
                                                    }
                                                    else {
                                                      uStack_540 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x164) = uStack_540;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_GENERAL_CHANNEL_FOCUS_00723de8);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x4d;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_544 = 0;
                                                    }
                                                    else {
                                                      uStack_544 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x168) = uStack_544;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_BLOOD_CHANNEL_00723e00)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x4e;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_548 = 0;
                                                      }
                                                      else {
                                                        uStack_548 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x16c) = uStack_548;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_BLOOD_CHANNEL_ON_00723e10);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x4f;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_54c = 0;
                                                    }
                                                    else {
                                                      uStack_54c = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x170) = uStack_54c;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_BLOOD_CHANNEL_FOCUS_00723e24);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x50;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_550 = 0;
                                                    }
                                                    else {
                                                      uStack_550 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x174) = uStack_550;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_PARTY_CHANNEL_00723e38)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x51;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_554 = 0;
                                                      }
                                                      else {
                                                        uStack_554 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x178) = uStack_554;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_PARTY_CHANNEL_ON_00723e48);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x52;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_558 = 0;
                                                    }
                                                    else {
                                                      uStack_558 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x17c) = uStack_558;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_PARTY_CHANNEL_FOCUS_00723e5c);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x53;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_55c = 0;
                                                    }
                                                    else {
                                                      uStack_55c = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x180) = uStack_55c;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_WHOLE_CHANNEL_00723e70)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x54;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_560 = 0;
                                                      }
                                                      else {
                                                        uStack_560 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x184) = uStack_560;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_WHOLE_CHANNEL_ON_00723e80);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x55;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_564 = 0;
                                                    }
                                                    else {
                                                      uStack_564 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x188) = uStack_564;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_WHOLE_CHANNEL_FOCUS_00723e94);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x56;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_568 = 0;
                                                    }
                                                    else {
                                                      uStack_568 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x18c) = uStack_568;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_TRADE_CHANNEL_00723ea8)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x57;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_56c = 0;
                                                      }
                                                      else {
                                                        uStack_56c = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 400) = uStack_56c;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_TRADE_CHANNEL_ON_00723eb8);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x58;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_570 = 0;
                                                    }
                                                    else {
                                                      uStack_570 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x194) = uStack_570;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_TRADE_CHANNEL_FOCUS_00723ecc);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x59;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_574 = 0;
                                                    }
                                                    else {
                                                      uStack_574 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x198) = uStack_574;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_CHANNEL_CHANNEL_00723ee0);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x5a;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_578 = 0;
                                                    }
                                                    else {
                                                      uStack_578 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x19c) = uStack_578;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_CHANNEL_CHANNEL_ON_00723ef0);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x5b;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_57c = 0;
                                                    }
                                                    else {
                                                      uStack_57c = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1a0) = uStack_57c;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_CHANNEL_CHANNEL_FOCUS_00723f04);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x5c;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_580 = 0;
                                                    }
                                                    else {
                                                      uStack_580 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1a4) = uStack_580;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_ALLIANCE_CHANNEL_00723f1c);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x5d;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_584 = 0;
                                                    }
                                                    else {
                                                      uStack_584 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1a8) = uStack_584;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_ALLIANCE_CHANNEL_ON_00723f30);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x5e;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_588 = 0;
                                                    }
                                                    else {
                                                      uStack_588 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1ac) = uStack_588;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_ALLIANCE_CHANNEL_FOCUS_00723f44);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x5f;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_58c = 0;
                                                    }
                                                    else {
                                                      uStack_58c = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1b0) = uStack_58c;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_UPPER_CHANNEL_00723f5c)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 0x60;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_590 = 0;
                                                      }
                                                      else {
                                                        uStack_590 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x1b4) = uStack_590;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,
                                                  s_UPPER_CHANNEL_ON_00723f6c);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x61;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_594 = 0;
                                                    }
                                                    else {
                                                      uStack_594 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1b8) = uStack_594;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_UPPER_CHANNEL_FOCUS_00723f80);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x62;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_598 = 0;
                                                    }
                                                    else {
                                                      uStack_598 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1bc) = uStack_598;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_WEB_BROWSER_FRAME_00723f94);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 99;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_59c = 0;
                                                    }
                                                    else {
                                                      uStack_59c = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1dc) = uStack_59c;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_WEB_BROWSER_ON_00723fa8
                                                                  );
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8._0_1_ = 100;
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_5a0 = 0;
                                                      }
                                                      else {
                                                        uStack_5a0 = FUN_00611680(&local_44);
                                                      }
                                                      *(undefined4 *)(param_1 + 0x1e0) = uStack_5a0;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,s_WEB_BROWSER_00723fb8)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        pvVar3 = operator_new(0x14);
                                                        local_8._0_1_ = 0x65;
                                                        if (pvVar3 == (void *)0x0) {
                                                          uStack_5a4 = 0;
                                                        }
                                                        else {
                                                          uStack_5a4 = FUN_00611680(&local_44);
                                                        }
                                                        *(undefined4 *)(param_1 + 0x1e4) =
                                                             uStack_5a4;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_2,
                                                  s_APP_CENTER_INFO_ON_00723fc4);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x66;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5a8 = 0;
                                                    }
                                                    else {
                                                      uStack_5a8 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1e8) = uStack_5a8;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_APP_CENTER_INFO_00723fd8);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x67;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5ac = 0;
                                                    }
                                                    else {
                                                      uStack_5ac = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1ec) = uStack_5ac;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_SHORT_CHAT_ICON_FRAME_00723fe8);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x68;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5b0 = 0;
                                                    }
                                                    else {
                                                      uStack_5b0 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1f0) = uStack_5b0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_SHORT_PARTY_CHAT_00724000);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x69;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5b4 = 0;
                                                    }
                                                    else {
                                                      uStack_5b4 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 500) = uStack_5b4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_SHORT_PARTY_CHAT_ON_00724014);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x6a;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5b8 = 0;
                                                    }
                                                    else {
                                                      uStack_5b8 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1f8) = uStack_5b8;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_SHORT_PLEDGE_CHAT_00724028);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x6b;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5bc = 0;
                                                    }
                                                    else {
                                                      uStack_5bc = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x1fc) = uStack_5bc;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_SHORT_PLEDGE_CHAT_ON_0072403c);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x6c;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5c0 = 0;
                                                    }
                                                    else {
                                                      uStack_5c0 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x200) = uStack_5c0;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_SHORT_SYSTEM_CHAT_00724054);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x6d;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5c4 = 0;
                                                    }
                                                    else {
                                                      uStack_5c4 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x204) = uStack_5c4;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,
                                                  s_SHORT_SYSTEM_CHAT_ON_00724068);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8._0_1_ = 0x6e;
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_5c8 = 0;
                                                    }
                                                    else {
                                                      uStack_5c8 = FUN_00611680(&local_44);
                                                    }
                                                    *(undefined4 *)(param_1 + 0x208) = uStack_5c8;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    case 2:
      iVar2 = strcmp(param_2,s_MACRO_FRAME_00724080);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8._0_1_ = 0x6f;
        if (pvVar3 == (void *)0x0) {
          uStack_5cc = 0;
        }
        else {
          uStack_5cc = FUN_00611680(&local_44);
        }
        *(undefined4 *)(param_1 + 0x1c0) = uStack_5cc;
      }
      else {
        iVar2 = strcmp(param_2,s_IMAGE_BUTTON_0072408c);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x1c);
          local_8._0_1_ = 0x70;
          if (pvVar3 == (void *)0x0) {
            uStack_5d0 = 0;
          }
          else {
            uStack_5d0 = FUN_00611730(&local_30);
          }
          local_8._0_1_ = 1;
          FUN_00611860(uStack_5d0);
        }
        else {
          iVar2 = strcmp(param_2,s_IMAGE_BUTTON3_0072409c);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x1c);
            local_8._0_1_ = 0x71;
            if (pvVar3 == (void *)0x0) {
              uStack_5d4 = 0;
            }
            else {
              uStack_5d4 = FUN_00611730(&local_30);
            }
            local_8._0_1_ = 1;
            FUN_00611860(uStack_5d4);
          }
          else {
            iVar2 = strcmp(param_2,s_TAB_BUTTON_007240ac);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0x1c);
              local_8._0_1_ = 0x72;
              if (pvVar3 == (void *)0x0) {
                uStack_5d8 = 0;
              }
              else {
                uStack_5d8 = FUN_00611730(&local_30);
              }
              local_8._0_1_ = 1;
              FUN_00611860(uStack_5d8);
            }
            else {
              iVar2 = strcmp(param_2,s_ONOFF_BUTTON_007240b8);
              if (iVar2 == 0) {
                pvVar3 = operator_new(0x1c);
                local_8._0_1_ = 0x73;
                if (pvVar3 == (void *)0x0) {
                  uStack_5dc = 0;
                }
                else {
                  uStack_5dc = FUN_00611730(&local_30);
                }
                local_8._0_1_ = 1;
                FUN_00611860(uStack_5dc);
              }
              else {
                iVar2 = strcmp(param_2,s_SELECT_MARK_007240c8);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0x14);
                  local_8._0_1_ = 0x74;
                  if (pvVar3 == (void *)0x0) {
                    uStack_5e0 = 0;
                  }
                  else {
                    uStack_5e0 = FUN_00611680(&local_44);
                  }
                  *(undefined4 *)(param_1 + 0x1c4) = uStack_5e0;
                }
                else {
                  iVar2 = strcmp(param_2,s_MACRO_ICON_007240d4);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x14);
                    local_8._0_1_ = 0x75;
                    if (pvVar3 == (void *)0x0) {
                      uStack_5e4 = 0;
                    }
                    else {
                      uStack_5e4 = FUN_00611680(&local_44);
                    }
                    *(undefined4 *)(param_1 + 0x1c8) = uStack_5e4;
                  }
                }
              }
            }
          }
        }
      }
      break;
    case 3:
      iVar2 = strcmp(param_2,s_EX_MACRO_FRAME_007240e0);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8._0_1_ = 0x76;
        if (pvVar3 == (void *)0x0) {
          uStack_5e8 = 0;
        }
        else {
          uStack_5e8 = FUN_00611680(&local_44);
        }
        *(undefined4 *)(param_1 + 0x1cc) = uStack_5e8;
      }
      break;
    case 4:
      iVar2 = strcmp(param_2,s_MINI_MAP_BASE_007240f0);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8._0_1_ = 0x77;
        if (pvVar3 == (void *)0x0) {
          uStack_5ec = 0;
        }
        else {
          uStack_5ec = FUN_00611680(&local_44);
        }
        *(undefined4 *)(param_1 + 0x1d0) = uStack_5ec;
      }
      else {
        iVar2 = strcmp(param_2,s_MINI_MAP_FRAME_00724100);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8._0_1_ = 0x78;
          if (pvVar3 == (void *)0x0) {
            uStack_5f0 = 0;
          }
          else {
            uStack_5f0 = FUN_00611680(&local_44);
          }
          *(undefined4 *)(param_1 + 0x1d4) = uStack_5f0;
        }
      }
    }
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc(uVar1);
  local_8 = 0xffffffff;
  FUN_005b6c30();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 619fb0  FUN_00619fb0  size=28 ===== */

void __fastcall FUN_00619fb0(int param_1)

{
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  return;
}



/* ===== 619fd0  FUN_00619fd0  size=264 ===== */

undefined4 * __thiscall FUN_00619fd0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fa7b0;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_007245dc;
  FUN_0040cf40(uVar1);
  FUN_006117e0();
  local_8._0_1_ = 1;
  FUN_006117e0();
  local_8._0_1_ = 2;
  FUN_006117e0();
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006117e0();
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x83] = 0x21;
  for (local_14 = 0; local_14 < 0x72; local_14 = local_14 + 1) {
    param_1[local_14 + 0x11] = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 61a0e0  FUN_0061a0e0  size=44 ===== */

CMFCRibbonButtonsGroup * __thiscall FUN_0061a0e0(CMFCRibbonButtonsGroup *param_1,uint param_2)

{
  CMFCRibbonButtonsGroup::~CMFCRibbonButtonsGroup(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 61a110  FUN_0061a110  size=733 ===== */

void __fastcall FUN_0061a110(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x72; local_8 = local_8 + 1) {
    if (*(int *)(param_1 + 0x44 + local_8 * 4) != 0) {
      if (*(int *)(param_1 + 0x44 + local_8 * 4) != 0) {
        FUN_005b6c00(1);
      }
      *(undefined4 *)(param_1 + 0x44 + local_8 * 4) = 0;
    }
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x218); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004289a0(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_004289a0(local_8);
      if (*piVar1 != 0) {
        FUN_0060fb40(1);
      }
      puVar2 = (undefined4 *)FUN_004289a0(local_8);
      *puVar2 = 0;
    }
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x224); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004289a0(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_004289a0(local_8);
      if (*piVar1 != 0) {
        FUN_0060fb40(1);
      }
      puVar2 = (undefined4 *)FUN_004289a0(local_8);
      *puVar2 = 0;
    }
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x230); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004289a0(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_004289a0(local_8);
      if (*piVar1 != 0) {
        FUN_0060fb40(1);
      }
      puVar2 = (undefined4 *)FUN_004289a0(local_8);
      *puVar2 = 0;
    }
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x23c); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004289a0(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_004289a0(local_8);
      if (*piVar1 != 0) {
        FUN_0060fb40(1);
      }
      puVar2 = (undefined4 *)FUN_004289a0(local_8);
      *puVar2 = 0;
    }
  }
  FUN_00611840();
  FUN_00611840();
  FUN_00611840();
  FUN_00611840();
  return;
}



/* ===== 61a3f0  ~CMFCRibbonButtonsGroup  size=164 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCRibbonButtonsGroup::~CMFCRibbonButtonsGroup(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCRibbonButtonsGroup::~CMFCRibbonButtonsGroup(CMFCRibbonButtonsGroup *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006fa810;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_007245dc;
  local_8 = 4;
  FUN_0061a110(uVar1);
  local_8._0_1_ = 3;
  FUN_00611800();
  local_8._0_1_ = 2;
  FUN_00611800();
  local_8._0_1_ = 1;
  FUN_00611800();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00611800();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 61a4a0  FUN_0061a4a0  size=31 ===== */

void FUN_0061a4a0(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 61a4c0  FUN_0061a4c0  size=669 ===== */

void __thiscall FUN_0061a4c0(int param_1,char *param_2,int param_3)

{
  char *_Str1;
  char *_Str;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fac96;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00611640(0,0,0);
  local_8 = 0;
  for (local_28 = 0; *(int *)(param_3 + local_28 * 4) != 0; local_28 = local_28 + 2) {
    _Str1 = *(char **)(param_3 + local_28 * 4);
    _Str = *(char **)(param_3 + 4 + local_28 * 4);
    iVar2 = strcmp(_Str1,s_surfName_00724110);
    if (iVar2 != 0) {
      iVar2 = strcmp(_Str1,s_surfNumber_0072411c);
      if (iVar2 == 0) {
        local_24 = atoi(_Str);
      }
      else {
        iVar2 = strcmp(_Str1,&DAT_00724128);
        if (iVar2 == 0) {
          local_20 = atoi(_Str);
        }
        else {
          iVar2 = strcmp(_Str1,&DAT_00724130);
          if (iVar2 == 0) {
            local_1c = atoi(_Str);
          }
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    iVar2 = strcmp(param_2,s_COMMON_WIN_00724138);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      iVar2 = strcmp(param_2,s_TEXT_WIN_00724144);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x30) = 1;
      }
      else {
        iVar2 = strcmp(param_2,s_ITEM_WIN_00724150);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x30) = 2;
        }
        else {
          iVar2 = strcmp(param_2,s_ITEM2_WIN_0072415c);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x30) = 3;
          }
          else {
            iVar2 = strcmp(param_2,s_ITEM3_WIN_00724168);
            if (iVar2 == 0) {
              *(undefined4 *)(param_1 + 0x30) = 4;
            }
            else {
              iVar2 = strcmp(param_2,s_BASE_STATUS_WIN_00724174);
              if (iVar2 == 0) {
                *(undefined4 *)(param_1 + 0x30) = 5;
              }
              else {
                iVar2 = strcmp(param_2,s_EQIP_POSITION_00724184);
                if (iVar2 == 0) {
                  *(undefined4 *)(param_1 + 0x30) = 6;
                }
              }
            }
          }
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x2c) == 2) {
    switch(*(undefined4 *)(param_1 + 0x30)) {
    case 0:
      iVar2 = strcmp(param_2,s_EXIT_BTN_00724194);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (pvVar3 == (void *)0x0) {
          uStack_2d0 = 0;
        }
        else {
          uStack_2d0 = FUN_00611680(&local_24);
        }
        *(undefined4 *)(param_1 + 0x38) = uStack_2d0;
      }
      else {
        iVar2 = strcmp(param_2,&DAT_007241a0);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8 = CONCAT31(local_8._1_3_,2);
          if (pvVar3 == (void *)0x0) {
            uStack_2d4 = 0;
          }
          else {
            uStack_2d4 = FUN_00611680(&local_24);
          }
          *(undefined4 *)(param_1 + 0x3c) = uStack_2d4;
        }
        else {
          iVar2 = strcmp(param_2,&DAT_007241a8);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x14);
            local_8 = CONCAT31(local_8._1_3_,3);
            if (pvVar3 == (void *)0x0) {
              uStack_2d8 = 0;
            }
            else {
              uStack_2d8 = FUN_00611680(&local_24);
            }
            *(undefined4 *)(param_1 + 0x40) = uStack_2d8;
          }
          else {
            iVar2 = strcmp(param_2,&DAT_007241b0);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0x14);
              local_8 = CONCAT31(local_8._1_3_,4);
              if (pvVar3 == (void *)0x0) {
                uStack_2dc = 0;
              }
              else {
                uStack_2dc = FUN_00611680(&local_24);
              }
              *(undefined4 *)(param_1 + 0x44) = uStack_2dc;
            }
            else {
              iVar2 = strcmp(param_2,s_CH_TAB0_007241b8);
              if (iVar2 == 0) {
                pvVar3 = operator_new(0x14);
                local_8 = CONCAT31(local_8._1_3_,5);
                if (pvVar3 == (void *)0x0) {
                  uStack_2e0 = 0;
                }
                else {
                  uStack_2e0 = FUN_00611680(&local_24);
                }
                *(undefined4 *)(param_1 + 0x48) = uStack_2e0;
              }
              else {
                iVar2 = strcmp(param_2,s_CH_TAB1_007241c0);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0x14);
                  local_8 = CONCAT31(local_8._1_3_,6);
                  if (pvVar3 == (void *)0x0) {
                    uStack_2e4 = 0;
                  }
                  else {
                    uStack_2e4 = FUN_00611680(&local_24);
                  }
                  *(undefined4 *)(param_1 + 0x4c) = uStack_2e4;
                }
                else {
                  iVar2 = strcmp(param_2,s_CH_TAB2_007241c8);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x14);
                    local_8 = CONCAT31(local_8._1_3_,7);
                    if (pvVar3 == (void *)0x0) {
                      uStack_2e8 = 0;
                    }
                    else {
                      uStack_2e8 = FUN_00611680(&local_24);
                    }
                    *(undefined4 *)(param_1 + 0x50) = uStack_2e8;
                  }
                  else {
                    iVar2 = strcmp(param_2,s_CH_TAB3_007241d0);
                    if (iVar2 == 0) {
                      pvVar3 = operator_new(0x14);
                      local_8 = CONCAT31(local_8._1_3_,8);
                      if (pvVar3 == (void *)0x0) {
                        uStack_2ec = 0;
                      }
                      else {
                        uStack_2ec = FUN_00611680(&local_24);
                      }
                      *(undefined4 *)(param_1 + 0x54) = uStack_2ec;
                    }
                    else {
                      iVar2 = strcmp(param_2,s_JP_TAB0_007241d8);
                      if (iVar2 == 0) {
                        pvVar3 = operator_new(0x14);
                        local_8 = CONCAT31(local_8._1_3_,9);
                        if (pvVar3 == (void *)0x0) {
                          uStack_2f0 = 0;
                        }
                        else {
                          uStack_2f0 = FUN_00611680(&local_24);
                        }
                        *(undefined4 *)(param_1 + 0x58) = uStack_2f0;
                      }
                      else {
                        iVar2 = strcmp(param_2,s_JP_TAB1_007241e0);
                        if (iVar2 == 0) {
                          pvVar3 = operator_new(0x14);
                          local_8 = CONCAT31(local_8._1_3_,10);
                          if (pvVar3 == (void *)0x0) {
                            uStack_2f4 = 0;
                          }
                          else {
                            uStack_2f4 = FUN_00611680(&local_24);
                          }
                          *(undefined4 *)(param_1 + 0x5c) = uStack_2f4;
                        }
                        else {
                          iVar2 = strcmp(param_2,s_JP_TAB2_007241e8);
                          if (iVar2 == 0) {
                            pvVar3 = operator_new(0x14);
                            local_8 = CONCAT31(local_8._1_3_,0xb);
                            if (pvVar3 == (void *)0x0) {
                              uStack_2f8 = 0;
                            }
                            else {
                              uStack_2f8 = FUN_00611680(&local_24);
                            }
                            *(undefined4 *)(param_1 + 0x60) = uStack_2f8;
                          }
                          else {
                            iVar2 = strcmp(param_2,s_JP_TAB3_007241f0);
                            if (iVar2 == 0) {
                              pvVar3 = operator_new(0x14);
                              local_8 = CONCAT31(local_8._1_3_,0xc);
                              if (pvVar3 == (void *)0x0) {
                                uStack_2fc = 0;
                              }
                              else {
                                uStack_2fc = FUN_00611680(&local_24);
                              }
                              *(undefined4 *)(param_1 + 100) = uStack_2fc;
                            }
                            else {
                              iVar2 = strcmp(param_2,s_CHARM_TAB0_007241f8);
                              if (iVar2 == 0) {
                                pvVar3 = operator_new(0x14);
                                local_8 = CONCAT31(local_8._1_3_,0xd);
                                if (pvVar3 == (void *)0x0) {
                                  uStack_300 = 0;
                                }
                                else {
                                  uStack_300 = FUN_00611680(&local_24);
                                }
                                *(undefined4 *)(param_1 + 0x68) = uStack_300;
                              }
                              else {
                                iVar2 = strcmp(param_2,s_CHARM_TAB1_00724204);
                                if (iVar2 == 0) {
                                  pvVar3 = operator_new(0x14);
                                  local_8 = CONCAT31(local_8._1_3_,0xe);
                                  if (pvVar3 == (void *)0x0) {
                                    uStack_304 = 0;
                                  }
                                  else {
                                    uStack_304 = FUN_00611680(&local_24);
                                  }
                                  *(undefined4 *)(param_1 + 0x6c) = uStack_304;
                                }
                                else {
                                  iVar2 = strcmp(param_2,s_CHARM_TAB2_00724210);
                                  if (iVar2 == 0) {
                                    pvVar3 = operator_new(0x14);
                                    local_8 = CONCAT31(local_8._1_3_,0xf);
                                    if (pvVar3 == (void *)0x0) {
                                      uStack_308 = 0;
                                    }
                                    else {
                                      uStack_308 = FUN_00611680(&local_24);
                                    }
                                    *(undefined4 *)(param_1 + 0x70) = uStack_308;
                                  }
                                  else {
                                    iVar2 = strcmp(param_2,s_CHARM_TAB3_0072421c);
                                    if (iVar2 == 0) {
                                      pvVar3 = operator_new(0x14);
                                      local_8 = CONCAT31(local_8._1_3_,0x10);
                                      if (pvVar3 == (void *)0x0) {
                                        uStack_30c = 0;
                                      }
                                      else {
                                        uStack_30c = FUN_00611680(&local_24);
                                      }
                                      *(undefined4 *)(param_1 + 0x74) = uStack_30c;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    case 1:
      iVar2 = strcmp(param_2,&DAT_00724228);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8 = CONCAT31(local_8._1_3_,0x11);
        if (pvVar3 == (void *)0x0) {
          uStack_310 = 0;
        }
        else {
          uStack_310 = FUN_00611680(&local_24);
        }
        *(undefined4 *)(param_1 + 0x78) = uStack_310;
      }
      else {
        iVar2 = strcmp(param_2,s_FRAME_00724230);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8 = CONCAT31(local_8._1_3_,0x12);
          if (pvVar3 == (void *)0x0) {
            uStack_314 = 0;
          }
          else {
            uStack_314 = FUN_00611680(&local_24);
          }
          *(undefined4 *)(param_1 + 0x7c) = uStack_314;
        }
        else {
          iVar2 = strcmp(param_2,s_LEVEL_BAR_00724238);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x14);
            local_8 = CONCAT31(local_8._1_3_,0x13);
            if (pvVar3 == (void *)0x0) {
              uStack_318 = 0;
            }
            else {
              uStack_318 = FUN_00611680(&local_24);
            }
            *(undefined4 *)(param_1 + 0x80) = uStack_318;
          }
          else {
            iVar2 = strcmp(param_2,s_HP_BAR_00724244);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0x14);
              local_8 = CONCAT31(local_8._1_3_,0x14);
              if (pvVar3 == (void *)0x0) {
                uStack_31c = 0;
              }
              else {
                uStack_31c = FUN_00611680(&local_24);
              }
              *(undefined4 *)(param_1 + 0x84) = uStack_31c;
            }
            else {
              iVar2 = strcmp(param_2,s_MP_BAR_0072424c);
              if (iVar2 == 0) {
                pvVar3 = operator_new(0x14);
                local_8 = CONCAT31(local_8._1_3_,0x15);
                if (pvVar3 == (void *)0x0) {
                  uStack_320 = 0;
                }
                else {
                  uStack_320 = FUN_00611680(&local_24);
                }
                *(undefined4 *)(param_1 + 0x88) = uStack_320;
              }
              else {
                iVar2 = strcmp(param_2,s_CHAOTIC_00724254);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0x14);
                  local_8 = CONCAT31(local_8._1_3_,0x16);
                  if (pvVar3 == (void *)0x0) {
                    uStack_324 = 0;
                  }
                  else {
                    uStack_324 = FUN_00611680(&local_24);
                  }
                  *(undefined4 *)(param_1 + 0x8c) = uStack_324;
                }
                else {
                  iVar2 = strcmp(param_2,s_NEUTRAL_0072425c);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x14);
                    local_8 = CONCAT31(local_8._1_3_,0x17);
                    if (pvVar3 == (void *)0x0) {
                      uStack_328 = 0;
                    }
                    else {
                      uStack_328 = FUN_00611680(&local_24);
                    }
                    *(undefined4 *)(param_1 + 0x90) = uStack_328;
                  }
                  else {
                    iVar2 = strcmp(param_2,s_LAWFUL_00724264);
                    if (iVar2 == 0) {
                      pvVar3 = operator_new(0x14);
                      local_8 = CONCAT31(local_8._1_3_,0x18);
                      if (pvVar3 == (void *)0x0) {
                        uStack_32c = 0;
                      }
                      else {
                        uStack_32c = FUN_00611680(&local_24);
                      }
                      *(undefined4 *)(param_1 + 0x94) = uStack_32c;
                    }
                    else {
                      iVar2 = strcmp(param_2,s_LEVEL_0072426c);
                      if (iVar2 == 0) {
                        pvVar3 = operator_new(0x14);
                        local_8 = CONCAT31(local_8._1_3_,0x19);
                        if (pvVar3 == (void *)0x0) {
                          uStack_330 = 0;
                        }
                        else {
                          uStack_330 = FUN_00611680(&local_24);
                        }
                        *(undefined4 *)(param_1 + 0x98) = uStack_330;
                      }
                      else {
                        iVar2 = strcmp(param_2,&DAT_00724274);
                        if (iVar2 == 0) {
                          pvVar3 = operator_new(0x14);
                          local_8 = CONCAT31(local_8._1_3_,0x1a);
                          if (pvVar3 == (void *)0x0) {
                            uStack_334 = 0;
                          }
                          else {
                            uStack_334 = FUN_00611680(&local_24);
                          }
                          *(undefined4 *)(param_1 + 0x9c) = uStack_334;
                        }
                        else {
                          iVar2 = strcmp(param_2,&DAT_00724278);
                          if (iVar2 == 0) {
                            pvVar3 = operator_new(0x14);
                            local_8 = CONCAT31(local_8._1_3_,0x1b);
                            if (pvVar3 == (void *)0x0) {
                              uStack_338 = 0;
                            }
                            else {
                              uStack_338 = FUN_00611680(&local_24);
                            }
                            *(undefined4 *)(param_1 + 0xa0) = uStack_338;
                          }
                          else {
                            iVar2 = strcmp(param_2,&DAT_0072427c);
                            if (iVar2 == 0) {
                              pvVar3 = operator_new(0x14);
                              local_8 = CONCAT31(local_8._1_3_,0x1c);
                              if (pvVar3 == (void *)0x0) {
                                uStack_33c = 0;
                              }
                              else {
                                uStack_33c = FUN_00611680(&local_24);
                              }
                              *(undefined4 *)(param_1 + 0xa4) = uStack_33c;
                            }
                            else {
                              iVar2 = strcmp(param_2,s_WEIGHT_00724280);
                              if (iVar2 == 0) {
                                pvVar3 = operator_new(0x14);
                                local_8 = CONCAT31(local_8._1_3_,0x1d);
                                if (pvVar3 == (void *)0x0) {
                                  uStack_340 = 0;
                                }
                                else {
                                  uStack_340 = FUN_00611680(&local_24);
                                }
                                *(undefined4 *)(param_1 + 0xa8) = uStack_340;
                              }
                              else {
                                iVar2 = strcmp(param_2,&DAT_00724288);
                                if (iVar2 == 0) {
                                  pvVar3 = operator_new(0x14);
                                  local_8 = CONCAT31(local_8._1_3_,0x1e);
                                  if (pvVar3 == (void *)0x0) {
                                    uStack_344 = 0;
                                  }
                                  else {
                                    uStack_344 = FUN_00611680(&local_24);
                                  }
                                  *(undefined4 *)(param_1 + 0xac) = uStack_344;
                                }
                                else {
                                  iVar2 = strcmp(param_2,&DAT_0072428c);
                                  if (iVar2 == 0) {
                                    pvVar3 = operator_new(0x14);
                                    local_8 = CONCAT31(local_8._1_3_,0x1f);
                                    if (pvVar3 == (void *)0x0) {
                                      uStack_348 = 0;
                                    }
                                    else {
                                      uStack_348 = FUN_00611680(&local_24);
                                    }
                                    *(undefined4 *)(param_1 + 0xb0) = uStack_348;
                                  }
                                  else {
                                    iVar2 = strcmp(param_2,&DAT_00724290);
                                    if (iVar2 == 0) {
                                      pvVar3 = operator_new(0x14);
                                      local_8 = CONCAT31(local_8._1_3_,0x20);
                                      if (pvVar3 == (void *)0x0) {
                                        uStack_34c = 0;
                                      }
                                      else {
                                        uStack_34c = FUN_00611680(&local_24);
                                      }
                                      *(undefined4 *)(param_1 + 0xb4) = uStack_34c;
                                    }
                                    else {
                                      iVar2 = strcmp(param_2,&DAT_00724294);
                                      if (iVar2 == 0) {
                                        pvVar3 = operator_new(0x14);
                                        local_8 = CONCAT31(local_8._1_3_,0x21);
                                        if (pvVar3 == (void *)0x0) {
                                          uStack_350 = 0;
                                        }
                                        else {
                                          uStack_350 = FUN_00611680(&local_24);
                                        }
                                        *(undefined4 *)(param_1 + 0xb8) = uStack_350;
                                      }
                                      else {
                                        iVar2 = strcmp(param_2,&DAT_00724298);
                                        if (iVar2 == 0) {
                                          pvVar3 = operator_new(0x14);
                                          local_8 = CONCAT31(local_8._1_3_,0x22);
                                          if (pvVar3 == (void *)0x0) {
                                            uStack_354 = 0;
                                          }
                                          else {
                                            uStack_354 = FUN_00611680(&local_24);
                                          }
                                          *(undefined4 *)(param_1 + 0xbc) = uStack_354;
                                        }
                                        else {
                                          iVar2 = strcmp(param_2,&DAT_0072429c);
                                          if (iVar2 == 0) {
                                            pvVar3 = operator_new(0x14);
                                            local_8 = CONCAT31(local_8._1_3_,0x23);
                                            if (pvVar3 == (void *)0x0) {
                                              uStack_358 = 0;
                                            }
                                            else {
                                              uStack_358 = FUN_00611680(&local_24);
                                            }
                                            *(undefined4 *)(param_1 + 0xc0) = uStack_358;
                                          }
                                          else {
                                            iVar2 = strcmp(param_2,s_MAGIC_LEVEL_007242a0);
                                            if (iVar2 == 0) {
                                              pvVar3 = operator_new(0x14);
                                              local_8 = CONCAT31(local_8._1_3_,0x24);
                                              if (pvVar3 == (void *)0x0) {
                                                uStack_35c = 0;
                                              }
                                              else {
                                                uStack_35c = FUN_00611680(&local_24);
                                              }
                                              *(undefined4 *)(param_1 + 0xc4) = uStack_35c;
                                            }
                                            else {
                                              iVar2 = strcmp(param_2,s_MAGIC_BONUS_007242ac);
                                              if (iVar2 == 0) {
                                                pvVar3 = operator_new(0x14);
                                                local_8 = CONCAT31(local_8._1_3_,0x25);
                                                if (pvVar3 == (void *)0x0) {
                                                  uStack_360 = 0;
                                                }
                                                else {
                                                  uStack_360 = FUN_00611680(&local_24);
                                                }
                                                *(undefined4 *)(param_1 + 200) = uStack_360;
                                              }
                                              else {
                                                iVar2 = strcmp(param_2,s_EARTH_007242b8);
                                                if (iVar2 == 0) {
                                                  pvVar3 = operator_new(0x14);
                                                  local_8 = CONCAT31(local_8._1_3_,0x26);
                                                  if (pvVar3 == (void *)0x0) {
                                                    uStack_364 = 0;
                                                  }
                                                  else {
                                                    uStack_364 = FUN_00611680(&local_24);
                                                  }
                                                  *(undefined4 *)(param_1 + 0xcc) = uStack_364;
                                                }
                                                else {
                                                  iVar2 = strcmp(param_2,&DAT_007242c0);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x14);
                                                    local_8 = CONCAT31(local_8._1_3_,0x27);
                                                    if (pvVar3 == (void *)0x0) {
                                                      uStack_368 = 0;
                                                    }
                                                    else {
                                                      uStack_368 = FUN_00611680(&local_24);
                                                    }
                                                    *(undefined4 *)(param_1 + 0xd0) = uStack_368;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_WATER_007242c8);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0x14);
                                                      local_8 = CONCAT31(local_8._1_3_,0x28);
                                                      if (pvVar3 == (void *)0x0) {
                                                        uStack_36c = 0;
                                                      }
                                                      else {
                                                        uStack_36c = FUN_00611680(&local_24);
                                                      }
                                                      *(undefined4 *)(param_1 + 0xd4) = uStack_36c;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,&DAT_007242d0);
                                                      if (iVar2 == 0) {
                                                        pvVar3 = operator_new(0x14);
                                                        local_8 = CONCAT31(local_8._1_3_,0x29);
                                                        if (pvVar3 == (void *)0x0) {
                                                          uStack_370 = 0;
                                                        }
                                                        else {
                                                          uStack_370 = FUN_00611680(&local_24);
                                                        }
                                                        *(undefined4 *)(param_1 + 0xd8) = uStack_370
                                                        ;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_2,&DAT_007242d8);
                                                        if (iVar2 == 0) {
                                                          pvVar3 = operator_new(0x14);
                                                          local_8 = CONCAT31(local_8._1_3_,0x2a);
                                                          if (pvVar3 == (void *)0x0) {
                                                            uStack_374 = 0;
                                                          }
                                                          else {
                                                            uStack_374 = FUN_00611680(&local_24);
                                                          }
                                                          *(undefined4 *)(param_1 + 0xdc) =
                                                               uStack_374;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_2,&DAT_007242dc);
                                                          if (iVar2 == 0) {
                                                            pvVar3 = operator_new(0x14);
                                                            local_8 = CONCAT31(local_8._1_3_,0x2b);
                                                            if (pvVar3 == (void *)0x0) {
                                                              uStack_378 = 0;
                                                            }
                                                            else {
                                                              uStack_378 = FUN_00611680(&local_24);
                                                            }
                                                            *(undefined4 *)(param_1 + 0xe0) =
                                                                 uStack_378;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_2,s_ALIGN_007242e0)
                                                            ;
                                                            if (iVar2 == 0) {
                                                              pvVar3 = operator_new(0x14);
                                                              local_8 = CONCAT31(local_8._1_3_,0x2c)
                                                              ;
                                                              if (pvVar3 == (void *)0x0) {
                                                                uStack_37c = 0;
                                                              }
                                                              else {
                                                                uStack_37c = FUN_00611680(&local_24)
                                                                ;
                                                              }
                                                              *(undefined4 *)(param_1 + 0xe4) =
                                                                   uStack_37c;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    case 2:
      iVar2 = strcmp(param_2,s_BASE_MAN_007242e8);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8 = CONCAT31(local_8._1_3_,0x2d);
        if (pvVar3 == (void *)0x0) {
          uStack_380 = 0;
        }
        else {
          uStack_380 = FUN_00611680(&local_24);
        }
        *(undefined4 *)(param_1 + 0xe8) = uStack_380;
      }
      else {
        iVar2 = strcmp(param_2,s_BASE_WOMAN_007242f4);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8 = CONCAT31(local_8._1_3_,0x2e);
          if (pvVar3 == (void *)0x0) {
            uStack_384 = 0;
          }
          else {
            uStack_384 = FUN_00611680(&local_24);
          }
          *(undefined4 *)(param_1 + 0xec) = uStack_384;
        }
        else {
          iVar2 = strcmp(param_2,s_FRAME_00724300);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x14);
            local_8 = CONCAT31(local_8._1_3_,0x2f);
            if (pvVar3 == (void *)0x0) {
              uStack_388 = 0;
            }
            else {
              uStack_388 = FUN_00611680(&local_24);
            }
            *(undefined4 *)(param_1 + 0xf0) = uStack_388;
          }
          else {
            iVar2 = strcmp(param_2,&DAT_00724308);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0x14);
              local_8 = CONCAT31(local_8._1_3_,0x30);
              if (pvVar3 == (void *)0x0) {
                uStack_38c = 0;
              }
              else {
                uStack_38c = FUN_00611680(&local_24);
              }
              *(undefined4 *)(param_1 + 0xf4) = uStack_38c;
            }
          }
        }
      }
      break;
    case 3:
      iVar2 = strcmp(param_2,s_BASE_MAN_0072430c);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8 = CONCAT31(local_8._1_3_,0x31);
        if (pvVar3 == (void *)0x0) {
          uStack_390 = 0;
        }
        else {
          uStack_390 = FUN_00611680(&local_24);
        }
        *(undefined4 *)(param_1 + 0xf8) = uStack_390;
      }
      else {
        iVar2 = strcmp(param_2,s_BASE_WOMAN_00724318);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8 = CONCAT31(local_8._1_3_,0x32);
          if (pvVar3 == (void *)0x0) {
            uStack_394 = 0;
          }
          else {
            uStack_394 = FUN_00611680(&local_24);
          }
          *(undefined4 *)(param_1 + 0xfc) = uStack_394;
        }
        else {
          iVar2 = strcmp(param_2,s_FRAME_00724324);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x14);
            local_8 = CONCAT31(local_8._1_3_,0x33);
            if (pvVar3 == (void *)0x0) {
              uStack_398 = 0;
            }
            else {
              uStack_398 = FUN_00611680(&local_24);
            }
            *(undefined4 *)(param_1 + 0x100) = uStack_398;
          }
        }
      }
      break;
    case 4:
      iVar2 = strcmp(param_2,&DAT_0072432c);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8 = CONCAT31(local_8._1_3_,0x34);
        if (pvVar3 == (void *)0x0) {
          uStack_39c = 0;
        }
        else {
          uStack_39c = FUN_00611680(&local_24);
        }
        *(undefined4 *)(param_1 + 0x104) = uStack_39c;
      }
      else {
        iVar2 = strcmp(param_2,s_FRAME_00724334);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8 = CONCAT31(local_8._1_3_,0x35);
          if (pvVar3 == (void *)0x0) {
            uStack_3a0 = 0;
          }
          else {
            uStack_3a0 = FUN_00611680(&local_24);
          }
          *(undefined4 *)(param_1 + 0x108) = uStack_3a0;
        }
      }
      break;
    case 5:
      iVar2 = strcmp(param_2,&DAT_0072433c);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8 = CONCAT31(local_8._1_3_,0x36);
        if (pvVar3 == (void *)0x0) {
          uStack_3a4 = 0;
        }
        else {
          uStack_3a4 = FUN_00611680(&local_24);
        }
        *(undefined4 *)(param_1 + 0x10c) = uStack_3a4;
      }
      else {
        iVar2 = strcmp(param_2,s_FRAME_00724344);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8 = CONCAT31(local_8._1_3_,0x37);
          if (pvVar3 == (void *)0x0) {
            uStack_3a8 = 0;
          }
          else {
            uStack_3a8 = FUN_00611680(&local_24);
          }
          *(undefined4 *)(param_1 + 0x110) = uStack_3a8;
        }
        else {
          iVar2 = strcmp(param_2,s_SCROLLBAR_LONG_0072434c);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x14);
            local_8 = CONCAT31(local_8._1_3_,0x38);
            if (pvVar3 == (void *)0x0) {
              uStack_3ac = 0;
            }
            else {
              uStack_3ac = FUN_00611680(&local_24);
            }
            *(undefined4 *)(param_1 + 0x114) = uStack_3ac;
          }
          else {
            iVar2 = strcmp(param_2,s_SCROLLBAR_INC_0072435c);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0x14);
              local_8 = CONCAT31(local_8._1_3_,0x39);
              if (pvVar3 == (void *)0x0) {
                uStack_3b0 = 0;
              }
              else {
                uStack_3b0 = FUN_00611680(&local_24);
              }
              *(undefined4 *)(param_1 + 0x118) = uStack_3b0;
            }
            else {
              iVar2 = strcmp(param_2,s_SCROLLBAR_DEC_0072436c);
              if (iVar2 == 0) {
                pvVar3 = operator_new(0x14);
                local_8 = CONCAT31(local_8._1_3_,0x3a);
                if (pvVar3 == (void *)0x0) {
                  uStack_3b4 = 0;
                }
                else {
                  uStack_3b4 = FUN_00611680(&local_24);
                }
                *(undefined4 *)(param_1 + 0x11c) = uStack_3b4;
              }
              else {
                iVar2 = strcmp(param_2,s_SCROLLBAR_KNOB_0072437c);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0x14);
                  local_8 = CONCAT31(local_8._1_3_,0x3b);
                  if (pvVar3 == (void *)0x0) {
                    uStack_3b8 = 0;
                  }
                  else {
                    uStack_3b8 = FUN_00611680(&local_24);
                  }
                  *(undefined4 *)(param_1 + 0x120) = uStack_3b8;
                }
                else {
                  iVar2 = strcmp(param_2,s_HTML_START_0072438c);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x14);
                    local_8 = CONCAT31(local_8._1_3_,0x3c);
                    if (pvVar3 == (void *)0x0) {
                      uStack_3bc = 0;
                    }
                    else {
                      uStack_3bc = FUN_00611680(&local_24);
                    }
                    *(undefined4 *)(param_1 + 0x124) = uStack_3bc;
                  }
                  else {
                    iVar2 = strcmp(param_2,s_HTML_END_00724398);
                    if (iVar2 == 0) {
                      pvVar3 = operator_new(0x14);
                      local_8 = CONCAT31(local_8._1_3_,0x3d);
                      if (pvVar3 == (void *)0x0) {
                        uStack_3c0 = 0;
                      }
                      else {
                        uStack_3c0 = FUN_00611680(&local_24);
                      }
                      *(undefined4 *)(param_1 + 0x128) = uStack_3c0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    case 6:
      iVar2 = strcmp(param_2,s_HELMET_007243a4);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x14);
        local_8 = CONCAT31(local_8._1_3_,0x3e);
        if (pvVar3 == (void *)0x0) {
          uStack_3c4 = 0;
        }
        else {
          uStack_3c4 = FUN_00611680(&local_24);
        }
        *(undefined4 *)(param_1 + 300) = uStack_3c4;
      }
      else {
        iVar2 = strcmp(param_2,s_NECKLACE_007243ac);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x14);
          local_8 = CONCAT31(local_8._1_3_,0x3f);
          if (pvVar3 == (void *)0x0) {
            uStack_3c8 = 0;
          }
          else {
            uStack_3c8 = FUN_00611680(&local_24);
          }
          *(undefined4 *)(param_1 + 0x130) = uStack_3c8;
        }
        else {
          iVar2 = strcmp(param_2,s_SHIRT_007243b8);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x14);
            local_8 = CONCAT31(local_8._1_3_,0x40);
            if (pvVar3 == (void *)0x0) {
              uStack_3cc = 0;
            }
            else {
              uStack_3cc = FUN_00611680(&local_24);
            }
            *(undefined4 *)(param_1 + 0x134) = uStack_3cc;
          }
          else {
            iVar2 = strcmp(param_2,s_ARMOR_007243c0);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0x14);
              local_8 = CONCAT31(local_8._1_3_,0x41);
              if (pvVar3 == (void *)0x0) {
                uStack_3d0 = 0;
              }
              else {
                uStack_3d0 = FUN_00611680(&local_24);
              }
              *(undefined4 *)(param_1 + 0x138) = uStack_3d0;
            }
            else {
              iVar2 = strcmp(param_2,s_CLOAK_007243c8);
              if (iVar2 == 0) {
                pvVar3 = operator_new(0x14);
                local_8 = CONCAT31(local_8._1_3_,0x42);
                if (pvVar3 == (void *)0x0) {
                  uStack_3d4 = 0;
                }
                else {
                  uStack_3d4 = FUN_00611680(&local_24);
                }
                *(undefined4 *)(param_1 + 0x13c) = uStack_3d4;
              }
              else {
                iVar2 = strcmp(param_2,s_GLOVE_007243d0);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0x14);
                  local_8 = CONCAT31(local_8._1_3_,0x43);
                  if (pvVar3 == (void *)0x0) {
                    uStack_3d8 = 0;
                  }
                  else {
                    uStack_3d8 = FUN_00611680(&local_24);
                  }
                  *(undefined4 *)(param_1 + 0x140) = uStack_3d8;
                }
                else {
                  iVar2 = strcmp(param_2,s_RIGHT_RING_007243d8);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x14);
                    local_8 = CONCAT31(local_8._1_3_,0x44);
                    if (pvVar3 == (void *)0x0) {
                      uStack_3dc = 0;
                    }
                    else {
                      uStack_3dc = FUN_00611680(&local_24);
                    }
                    *(undefined4 *)(param_1 + 0x144) = uStack_3dc;
                  }
                  else {
                    iVar2 = strcmp(param_2,s_LEFT_RING_007243e4);
                    if (iVar2 == 0) {
                      pvVar3 = operator_new(0x14);
                      local_8 = CONCAT31(local_8._1_3_,0x45);
                      if (pvVar3 == (void *)0x0) {
                        uStack_3e0 = 0;
                      }
                      else {
                        uStack_3e0 = FUN_00611680(&local_24);
                      }
                      *(undefined4 *)(param_1 + 0x148) = uStack_3e0;
                    }
                    else {
                      iVar2 = strcmp(param_2,s_WEAPON_007243f0);
                      if (iVar2 == 0) {
                        pvVar3 = operator_new(0x14);
                        local_8 = CONCAT31(local_8._1_3_,0x46);
                        if (pvVar3 == (void *)0x0) {
                          uStack_3e4 = 0;
                        }
                        else {
                          uStack_3e4 = FUN_00611680(&local_24);
                        }
                        *(undefined4 *)(param_1 + 0x14c) = uStack_3e4;
                      }
                      else {
                        iVar2 = strcmp(param_2,s_SHIELD_007243f8);
                        if (iVar2 == 0) {
                          pvVar3 = operator_new(0x14);
                          local_8 = CONCAT31(local_8._1_3_,0x47);
                          if (pvVar3 == (void *)0x0) {
                            uStack_3e8 = 0;
                          }
                          else {
                            uStack_3e8 = FUN_00611680(&local_24);
                          }
                          *(undefined4 *)(param_1 + 0x150) = uStack_3e8;
                        }
                        else {
                          iVar2 = strcmp(param_2,&DAT_00724400);
                          if (iVar2 == 0) {
                            pvVar3 = operator_new(0x14);
                            local_8 = CONCAT31(local_8._1_3_,0x48);
                            if (pvVar3 == (void *)0x0) {
                              uStack_3ec = 0;
                            }
                            else {
                              uStack_3ec = FUN_00611680(&local_24);
                            }
                            *(undefined4 *)(param_1 + 0x154) = uStack_3ec;
                          }
                          else {
                            iVar2 = strcmp(param_2,s_WAIST_00724408);
                            if (iVar2 == 0) {
                              pvVar3 = operator_new(0x14);
                              local_8 = CONCAT31(local_8._1_3_,0x49);
                              if (pvVar3 == (void *)0x0) {
                                uStack_3f0 = 0;
                              }
                              else {
                                uStack_3f0 = FUN_00611680(&local_24);
                              }
                              *(undefined4 *)(param_1 + 0x158) = uStack_3f0;
                            }
                            else {
                              iVar2 = strcmp(param_2,s_EARRING_00724410);
                              if (iVar2 == 0) {
                                pvVar3 = operator_new(0x14);
                                local_8 = CONCAT31(local_8._1_3_,0x4a);
                                if (pvVar3 == (void *)0x0) {
                                  uStack_3f4 = 0;
                                }
                                else {
                                  uStack_3f4 = FUN_00611680(&local_24);
                                }
                                *(undefined4 *)(param_1 + 0x15c) = uStack_3f4;
                              }
                              else {
                                iVar2 = strcmp(param_2,s_TATTOO_LSHOULDER_00724418);
                                if (iVar2 == 0) {
                                  pvVar3 = operator_new(0x14);
                                  local_8 = CONCAT31(local_8._1_3_,0x4b);
                                  if (pvVar3 == (void *)0x0) {
                                    uStack_3f8 = 0;
                                  }
                                  else {
                                    uStack_3f8 = FUN_00611680(&local_24);
                                  }
                                  *(undefined4 *)(param_1 + 0x160) = uStack_3f8;
                                }
                                else {
                                  iVar2 = strcmp(param_2,s_TATTOO_RSHOULDER_0072442c);
                                  if (iVar2 == 0) {
                                    pvVar3 = operator_new(0x14);
                                    local_8 = CONCAT31(local_8._1_3_,0x4c);
                                    if (pvVar3 == (void *)0x0) {
                                      uStack_3fc = 0;
                                    }
                                    else {
                                      uStack_3fc = FUN_00611680(&local_24);
                                    }
                                    *(undefined4 *)(param_1 + 0x164) = uStack_3fc;
                                  }
                                  else {
                                    iVar2 = strcmp(param_2,s_TATTOO_BACK_00724440);
                                    if (iVar2 == 0) {
                                      pvVar3 = operator_new(0x14);
                                      local_8 = CONCAT31(local_8._1_3_,0x4d);
                                      if (pvVar3 == (void *)0x0) {
                                        uStack_400 = 0;
                                      }
                                      else {
                                        uStack_400 = FUN_00611680(&local_24);
                                      }
                                      *(undefined4 *)(param_1 + 0x168) = uStack_400;
                                    }
                                    else {
                                      iVar2 = strcmp(param_2,s_CHARM0_0072444c);
                                      if (iVar2 == 0) {
                                        pvVar3 = operator_new(0x14);
                                        local_8 = CONCAT31(local_8._1_3_,0x4e);
                                        if (pvVar3 == (void *)0x0) {
                                          uStack_404 = 0;
                                        }
                                        else {
                                          uStack_404 = FUN_00611680(&local_24);
                                        }
                                        *(undefined4 *)(param_1 + 0x16c) = uStack_404;
                                      }
                                      else {
                                        iVar2 = strcmp(param_2,s_CHARM1_00724454);
                                        if (iVar2 == 0) {
                                          pvVar3 = operator_new(0x14);
                                          local_8 = CONCAT31(local_8._1_3_,0x4f);
                                          if (pvVar3 == (void *)0x0) {
                                            uStack_408 = 0;
                                          }
                                          else {
                                            uStack_408 = FUN_00611680(&local_24);
                                          }
                                          *(undefined4 *)(param_1 + 0x170) = uStack_408;
                                        }
                                        else {
                                          iVar2 = strcmp(param_2,s_CHARM2_0072445c);
                                          if (iVar2 == 0) {
                                            pvVar3 = operator_new(0x14);
                                            local_8 = CONCAT31(local_8._1_3_,0x50);
                                            if (pvVar3 == (void *)0x0) {
                                              uStack_40c = 0;
                                            }
                                            else {
                                              uStack_40c = FUN_00611680(&local_24);
                                            }
                                            *(undefined4 *)(param_1 + 0x174) = uStack_40c;
                                          }
                                          else {
                                            iVar2 = strcmp(param_2,s_CHARM3_00724464);
                                            if (iVar2 == 0) {
                                              pvVar3 = operator_new(0x14);
                                              local_8 = CONCAT31(local_8._1_3_,0x51);
                                              if (pvVar3 == (void *)0x0) {
                                                uStack_410 = 0;
                                              }
                                              else {
                                                uStack_410 = FUN_00611680(&local_24);
                                              }
                                              *(undefined4 *)(param_1 + 0x178) = uStack_410;
                                            }
                                            else {
                                              iVar2 = strcmp(param_2,s_CHARM4_0072446c);
                                              if (iVar2 == 0) {
                                                pvVar3 = operator_new(0x14);
                                                local_8 = CONCAT31(local_8._1_3_,0x52);
                                                if (pvVar3 == (void *)0x0) {
                                                  uStack_414 = 0;
                                                }
                                                else {
                                                  uStack_414 = FUN_00611680(&local_24);
                                                }
                                                *(undefined4 *)(param_1 + 0x17c) = uStack_414;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  local_8 = 0xffffffff;
  FUN_005b6c30(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 61cdb0  FUN_0061cdb0  size=28 ===== */

void __fastcall FUN_0061cdb0(int param_1)

{
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  return;
}



/* ===== 61cdd0  FUN_0061cdd0  size=145 ===== */

undefined4 * __thiscall FUN_0061cdd0(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006facc8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  *param_1 = &PTR_FUN_00724634;
  param_1[0xb] = 0;
  for (local_14 = 0; local_14 < 0x52; local_14 = local_14 + 1) {
    param_1[local_14 + 0xe] = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 61ce70  FUN_0061ce70  size=44 ===== */

void * __thiscall FUN_0061ce70(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 61cea0  FUN_0061cea0  size=113 ===== */

void __fastcall FUN_0061cea0(int param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x52; local_8 = local_8 + 1) {
    if (*(int *)(param_1 + 0x38 + local_8 * 4) != 0) {
      if (*(int *)(param_1 + 0x38 + local_8 * 4) != 0) {
        FUN_005b6c00(1);
      }
      *(undefined4 *)(param_1 + 0x38 + local_8 * 4) = 0;
    }
  }
  return;
}



/* ===== 61cf20  FID_conflict:~ctype<char>  size=92 ===== */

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
  
  puStack_c = &LAB_006facf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00724634;
  local_8 = 0;
  FUN_0061cea0(uVar1);
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 61cf80  FUN_0061cf80  size=24 ===== */

undefined4 __fastcall FUN_0061cf80(undefined4 param_1)

{
  FUN_0061d8a0(4);
  return param_1;
}



/* ===== 61cfa0  FUN_0061cfa0  size=53 ===== */

void __fastcall FUN_0061cfa0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 61cfe0  FUN_0061cfe0  size=25 ===== */

int __thiscall FUN_0061cfe0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 61d000  FUN_0061d000  size=20 ===== */

void __fastcall FUN_0061d000(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 61d020  FUN_0061d020  size=51 ===== */

void __thiscall FUN_0061d020(int *param_1,undefined4 param_2)

{
  FUN_0061d8f0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 61d060  FUN_0061d060  size=24 ===== */

undefined4 __fastcall FUN_0061d060(undefined4 param_1)

{
  FUN_0061d920(4);
  return param_1;
}



/* ===== 61d080  FUN_0061d080  size=53 ===== */

void __fastcall FUN_0061d080(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 61d0c0  FUN_0061d0c0  size=25 ===== */

int __thiscall FUN_0061d0c0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 61d0e0  FUN_0061d0e0  size=20 ===== */

void __fastcall FUN_0061d0e0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 61d100  FUN_0061d100  size=51 ===== */

void __thiscall FUN_0061d100(int *param_1,undefined4 param_2)

{
  FUN_0061d970();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 61d140  FUN_0061d140  size=93 ===== */

undefined4 __fastcall FUN_0061d140(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_12 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fad28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_0061e780(uVar1);
  FUN_0061d9f0(local_12,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 61d1a0  FUN_0061d1a0  size=279 ===== */

int FUN_0061d1a0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined1 local_64 [8];
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fad60;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0061e0b0(&local_18,param_1);
  uVar3 = FUN_0061d320(local_20);
  cVar1 = FUN_0061e840(uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_0061e890(uVar2);
    uVar3 = FUN_0061d9b0(uVar3);
    cVar1 = FUN_0044e500(param_1,uVar3);
    if (cVar1 == '\0') goto LAB_0061d29b;
  }
  local_5c = local_18;
  local_58 = local_14;
  uVar3 = FUN_00433910();
  local_8 = 0;
  uVar3 = FUN_0061d6f0(param_1,uVar3);
  local_8._0_1_ = 1;
  puVar4 = (undefined4 *)FUN_0061da90(local_64,local_5c,local_58,uVar3);
  local_18 = *puVar4;
  local_14 = puVar4[1];
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00615e90();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
LAB_0061d29b:
  iVar5 = FUN_0061d6a0();
  *unaff_FS_OFFSET = local_10;
  return iVar5 + 4;
}



/* ===== 61d2c0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006fad88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0061e640(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 61d320  FUN_0061d320  size=35 ===== */

undefined4 __thiscall FUN_0061d320(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x18),param_1);
  return param_2;
}



/* ===== 61d350  FUN_0061d350  size=440 ===== */

/* WARNING: Removing unreachable block (ram,0x0061d3ec) */

undefined4 __thiscall FUN_0061d350(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 local_50;
  undefined1 local_45;
  undefined1 local_44 [11];
  undefined1 local_39;
  undefined1 local_38 [11];
  undefined1 local_2d;
  undefined1 local_2c [20];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  puVar2 = (undefined4 *)FUN_0061e620();
  local_10 = *puVar2;
  local_c = *(undefined4 *)(param_1 + 0x18);
  local_5 = '\x01';
  while (pcVar3 = (char *)FUN_0061d9a0(local_10), *pcVar3 == '\0') {
    local_c = local_10;
    uVar4 = FUN_0061d9b0(local_10);
    uVar5 = FUN_0061e710(param_3,uVar4);
    local_5 = FUN_0044e500(uVar5,uVar4);
    if (local_5 == '\0') {
      puVar2 = (undefined4 *)FUN_0061d9e0(local_10);
      local_50 = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_0061d9d0(local_10);
      local_50 = *puVar2;
    }
    local_10 = local_50;
  }
  _Vector_iterator<>(local_c,param_1);
  if (local_5 != '\0') {
    uVar4 = FUN_0061da60(local_2c);
    cVar1 = FUN_0061e840(uVar4);
    if (cVar1 != '\0') {
      local_2d = 1;
      puVar6 = &local_2d;
      uVar4 = FUN_0061e160(local_38,1,local_c,param_3);
      FUN_0061e8b0(uVar4,puVar6);
      return param_2;
    }
    FUN_0061e7b0();
  }
  uVar4 = FUN_0061e710(param_3);
  uVar5 = FUN_0061e890(uVar4);
  uVar5 = FUN_0061d9b0(uVar5);
  cVar1 = FUN_0044e500(uVar5,uVar4);
  if (cVar1 == '\0') {
    local_45 = 0;
    FUN_0061e8b0(local_18,&local_45);
  }
  else {
    local_39 = 1;
    puVar6 = &local_39;
    uVar4 = FUN_0061e160(local_44,local_5,local_c,param_3);
    FUN_0061e8b0(uVar4,puVar6);
  }
  return param_2;
}



/* ===== 61d520  FUN_0061d520  size=88 ===== */

void __fastcall FUN_0061d520(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0061e620();
  FUN_0061e0e0(*puVar1);
  puVar1 = (undefined4 *)FUN_0061e620();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)FUN_0061e5e0();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_0061e600();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  return;
}



/* ===== 61d580  FUN_0061d580  size=147 ===== */

undefined4 * FUN_0061d580(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [12];
  undefined4 local_c [2];
  
  FUN_0061e0b0(local_c,param_2);
  uVar2 = FUN_0061d320(local_18);
  cVar1 = FUN_0061e840(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_0061e890();
    uVar2 = FUN_0061d9b0(uVar2);
    cVar1 = FUN_0044e500(param_2,uVar2);
    if (cVar1 == '\0') {
      local_28 = local_c;
      goto LAB_0061d5f4;
    }
  }
  local_28 = (undefined4 *)FUN_0061d320(local_20);
LAB_0061d5f4:
  uVar2 = local_28[1];
  *param_1 = *local_28;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 61d620  FUN_0061d620  size=24 ===== */

undefined4 __fastcall FUN_0061d620(undefined4 param_1)

{
  FUN_00448a60(4);
  return param_1;
}



/* ===== 61d640  FUN_0061d640  size=20 ===== */

void __fastcall FUN_0061d640(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 61d660  FUN_0061d660  size=20 ===== */

void __fastcall FUN_0061d660(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 61d680  FUN_0061d680  size=22 ===== */

undefined4 __fastcall FUN_0061d680(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 61d6a0  FUN_0061d6a0  size=19 ===== */

void __fastcall FUN_0061d6a0(undefined4 param_1)

{
  FUN_0061e7f0(param_1);
  return;
}



/* ===== 61d6c0  FUN_0061d6c0  size=35 ===== */

bool FUN_0061d6c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0061e840(param_1);
  return cVar1 == '\0';
}



/* ===== 61d6f0  FUN_0061d6f0  size=97 ===== */

undefined4 * __thiscall FUN_0061d6f0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fadbb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  FUN_0044bd30(param_3);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 61d760  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fade8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 61d7b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fae18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 61d800  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fae48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 61d850  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006fae78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0061e720(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 61d8a0  FUN_0061d8a0  size=73 ===== */

void __thiscall FUN_0061d8a0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 61d8f0  FUN_0061d8f0  size=41 ===== */

void __fastcall FUN_0061d8f0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0061e920(param_1[1] << 1);
  }
  return;
}



/* ===== 61d920  FUN_0061d920  size=73 ===== */

void __thiscall FUN_0061d920(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 61d970  FUN_0061d970  size=41 ===== */

void __fastcall FUN_0061d970(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0061e9a0(param_1[1] << 1);
  }
  return;
}



/* ===== 61d9a0  FUN_0061d9a0  size=11 ===== */

int FUN_0061d9a0(int param_1)

{
  return param_1 + 0x29;
}



/* ===== 61d9b0  FUN_0061d9b0  size=26 ===== */

void FUN_0061d9b0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0061ea40(param_1);
  FUN_0061e710(uVar1);
  return;
}



/* ===== 61d9d0  FUN_0061d9d0  size=8 ===== */

undefined4 FUN_0061d9d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 61d9e0  FUN_0061d9e0  size=11 ===== */

int FUN_0061d9e0(int param_1)

{
  return param_1 + 8;
}



/* ===== 61d9f0  FUN_0061d9f0  size=109 ===== */

undefined4 FUN_0061d9f0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_006faea8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0061f000(param_2);
  FUN_0061ef80(param_1);
  local_8 = 0;
  uStack_20 = 0x61da42;
  FUN_0061eb40();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 61da60  FUN_0061da60  size=39 ===== */

undefined4 __thiscall FUN_0061da60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0061e5e0(param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 61da90  FUN_0061da90  size=1543 ===== */

/* WARNING: Removing unreachable block (ram,0x0061dadb) */
/* WARNING: Removing unreachable block (ram,0x0061db50) */
/* WARNING: Removing unreachable block (ram,0x0061dbc9) */
/* WARNING: Removing unreachable block (ram,0x0061dbfe) */
/* WARNING: Removing unreachable block (ram,0x0061dc42) */
/* WARNING: Removing unreachable block (ram,0x0061dc8a) */
/* WARNING: Removing unreachable block (ram,0x0061dc65) */
/* WARNING: Removing unreachable block (ram,0x0061dcb2) */
/* WARNING: Removing unreachable block (ram,0x0061dce7) */
/* WARNING: Removing unreachable block (ram,0x0061dd16) */
/* WARNING: Removing unreachable block (ram,0x0061dd47) */
/* WARNING: Removing unreachable block (ram,0x0061dd8f) */
/* WARNING: Removing unreachable block (ram,0x0061dd6a) */
/* WARNING: Removing unreachable block (ram,0x0061db6c) */
/* WARNING: Removing unreachable block (ram,0x0061db9f) */
/* WARNING: Removing unreachable block (ram,0x0061dbc4) */
/* WARNING: Removing unreachable block (ram,0x0061daf7) */
/* WARNING: Removing unreachable block (ram,0x0061db28) */
/* WARNING: Removing unreachable block (ram,0x0061db4b) */
/* WARNING: Removing unreachable block (ram,0x0061ddb2) */

undefined4 * __thiscall
FUN_0061da90(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_48 [12];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [32];
  undefined4 local_c;
  undefined4 local_8;
  
  _String_const_iterator<>();
  iVar2 = FUN_0061ea50();
  if (iVar2 == 0) {
    FUN_0061e160(param_2,1,*(undefined4 *)(param_1 + 0x18),param_5);
    return param_2;
  }
  uVar3 = FUN_0061da60(local_2c);
  cVar1 = FUN_0061e840(uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_0061d320(local_34);
    cVar1 = FUN_0061e840(uVar3);
    if (cVar1 == '\0') {
      uVar3 = FUN_0061e890();
      uVar3 = FUN_0061d9b0(uVar3);
      uVar4 = FUN_0061e710(param_5,uVar3);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        local_c = param_3;
        local_8 = param_4;
        uVar3 = FUN_0061e710(param_5);
        FUN_0061f0d0(uVar3);
        uVar4 = FUN_0061e890();
        uVar4 = FUN_0061d9b0(uVar4);
        cVar1 = FUN_0044e500(uVar4,uVar3);
        if (cVar1 != '\0') {
          uVar3 = FUN_0061e890();
          puVar6 = (undefined4 *)FUN_0061d9e0(uVar3);
          pcVar5 = (char *)FUN_0061d9a0(*puVar6);
          if (*pcVar5 != '\0') {
            uVar3 = FUN_0061e890(param_5);
            FUN_0061e160(param_2,0,uVar3,param_5);
            return param_2;
          }
          uVar3 = FUN_0061e890(param_5);
          FUN_0061e160(param_2,1,uVar3,param_5);
          return param_2;
        }
      }
      uVar3 = FUN_0061e710(param_5);
      uVar4 = FUN_0061e890(uVar3);
      uVar4 = FUN_0061d9b0(uVar4);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        local_c = param_3;
        local_8 = param_4;
        uVar3 = FUN_0061d320(local_3c);
        FUN_0061f0b0(uVar3);
        cVar1 = FUN_0061e840(uVar3);
        if (cVar1 == '\0') {
          uVar3 = FUN_0061e890();
          uVar3 = FUN_0061d9b0(uVar3);
          uVar4 = FUN_0061e710(param_5,uVar3);
          cVar1 = FUN_0044e500(uVar4,uVar3);
          if (cVar1 == '\0') goto LAB_0061e088;
        }
        uVar3 = FUN_0061e890();
        puVar6 = (undefined4 *)FUN_0061d9e0(uVar3);
        pcVar5 = (char *)FUN_0061d9a0(*puVar6);
        if (*pcVar5 != '\0') {
          uVar3 = FUN_0061e890(param_5);
          FUN_0061e160(param_2,0,uVar3,param_5);
          return param_2;
        }
        uVar3 = FUN_0061e890(param_5);
        FUN_0061e160(param_2,1,uVar3,param_5);
        return param_2;
      }
    }
    else {
      uVar3 = FUN_0061e710(param_5);
      puVar6 = (undefined4 *)FUN_0061e600(uVar3);
      uVar4 = FUN_0061d9b0(*puVar6);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        puVar6 = (undefined4 *)FUN_0061e600(param_5);
        FUN_0061e160(param_2,0,*puVar6,param_5);
        return param_2;
      }
    }
  }
  else {
    uVar3 = FUN_0061e890();
    uVar3 = FUN_0061d9b0(uVar3);
    uVar4 = FUN_0061e710(param_5,uVar3);
    cVar1 = FUN_0044e500(uVar4,uVar3);
    if (cVar1 != '\0') {
      uVar3 = FUN_0061e890(param_5);
      FUN_0061e160(param_2,1,uVar3,param_5);
      return param_2;
    }
  }
LAB_0061e088:
  puVar6 = (undefined4 *)FUN_0061d350(local_48,param_5);
  uVar3 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar3;
  return param_2;
}



/* ===== 61e0b0  FUN_0061e0b0  size=41 ===== */

undefined4 FUN_0061e0b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_0061ebb0(param_2);
  _Vector_iterator<>(uVar1,extraout_var);
  return param_1;
}



/* ===== 61e0e0  FUN_0061e0e0  size=122 ===== */

void __thiscall FUN_0061e0e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  while( true ) {
    pcVar2 = (char *)FUN_0061d9a0(param_2,param_1);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_0061d9e0(param_2);
    FUN_0061e0e0(*puVar3);
    puVar3 = (undefined4 *)FUN_0061d9d0(param_2);
    uVar1 = *puVar3;
    FUN_0061f030(param_2);
    FUN_0061f010(param_2,1);
    param_2 = uVar1;
  }
  return;
}



/* ===== 61e160  FUN_0061e160  size=1126 ===== */

undefined4 __thiscall
FUN_0061e160(int param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 *puVar8;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_5c [28];
  undefined1 local_40 [40];
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006faed9;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_0061ea70(uVar2);
  if (*(uint *)(param_1 + 0x1c) < iVar3 - 1U) {
    local_14 = FUN_0061eea0(*(undefined4 *)(param_1 + 0x18),param_4,*(undefined4 *)(param_1 + 0x18),
                            param_5,0);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (param_4 == *(int *)(param_1 + 0x18)) {
      piVar4 = (int *)FUN_0061e620();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_0061e5e0();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_0061e600();
      *piVar4 = local_14;
    }
    else if (param_3 == '\0') {
      piVar4 = (int *)FUN_0061d9e0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_0061e600();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_0061e600();
        *piVar4 = local_14;
      }
    }
    else {
      piVar4 = (int *)FUN_0061d9d0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_0061e5e0();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_0061e5e0();
        *piVar4 = local_14;
      }
    }
    local_18 = local_14;
    while( true ) {
      puVar5 = (undefined4 *)FUN_0061ea30(local_18);
      pcVar6 = (char *)FUN_0061ea20(*puVar5);
      if (*pcVar6 != '\0') break;
      piVar4 = (int *)FUN_0061ea30(local_18);
      puVar5 = (undefined4 *)FUN_0061ea30(local_18);
      puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
      piVar7 = (int *)FUN_0061d9d0(*puVar5);
      if (*piVar4 == *piVar7) {
        puVar5 = (undefined4 *)FUN_0061ea30(local_18);
        puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
        puVar5 = (undefined4 *)FUN_0061d9e0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_0061ea20(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_0061ea20(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
          puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          piVar4 = (int *)FUN_0061ea30(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          piVar4 = (int *)FUN_0061d9e0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_0061ea30(local_18);
            local_18 = *piVar4;
            FUN_0061ec40(local_18);
          }
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
          puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
          FUN_0061ed70(*puVar5);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0061ea30(local_18);
        puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
        puVar5 = (undefined4 *)FUN_0061d9d0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_0061ea20(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_0061ea20(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
          puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          piVar4 = (int *)FUN_0061ea30(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          piVar4 = (int *)FUN_0061d9d0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_0061ea30(local_18);
            local_18 = *piVar4;
            FUN_0061ed70(local_18);
          }
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
          puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_0061ea30(local_18);
          puVar5 = (undefined4 *)FUN_0061ea30(*puVar5);
          FUN_0061ec40(*puVar5);
        }
      }
    }
    puVar5 = (undefined4 *)FUN_0061e620();
    puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
    *puVar8 = 1;
    _Vector_iterator<>(local_14,param_1);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_5c,s_map_set<T>_too_long_0071222c);
  local_8 = 0;
  FID_conflict_bad_exception(local_5c);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_40,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 61e5e0  FUN_0061e5e0  size=26 ===== */

void __fastcall FUN_0061e5e0(int param_1)

{
  FUN_0061d9d0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 61e600  FUN_0061e600  size=26 ===== */

void __fastcall FUN_0061e600(int param_1)

{
  FUN_0061d9e0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 61e620  FUN_0061e620  size=26 ===== */

void __fastcall FUN_0061e620(int param_1)

{
  FUN_0061ea30(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 61e640  FUN_0061e640  size=208 ===== */

void __fastcall FUN_0061e640(int param_1)

{
  undefined4 *puVar1;
  _Container_proxy *p_Var2;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0061d320(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0061da60(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0061ea90(local_2c,local_1c,local_18,local_c,local_8);
  p_Var2 = (_Container_proxy *)FUN_0061d9d0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_0061ea30(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_0061d9e0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  FUN_0061f010(*(undefined4 *)(param_1 + 0x18),1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 61e710  FUN_0061e710  size=8 ===== */

undefined4 FUN_0061e710(undefined4 param_1)

{
  return param_1;
}



/* ===== 61e720  FUN_0061e720  size=94 ===== */

void __fastcall FUN_0061e720(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006faf08;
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



/* ===== 61e780  FUN_0061e780  size=14 ===== */

undefined4 __fastcall FUN_0061e780(undefined4 param_1)

{
  return param_1;
}



/* ===== 61e790  _Vector_iterator<>  size=32 ===== */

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
  FUN_0061f070(param_2,param_3);
  return param_1;
}



/* ===== 61e7b0  FUN_0061e7b0  size=22 ===== */

undefined4 __fastcall FUN_0061e7b0(undefined4 param_1)

{
  FUN_0061f0d0();
  return param_1;
}



/* ===== 61e7d0  _String_const_iterator<>  size=32 ===== */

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
  FUN_0061e8e0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 61e7f0  FUN_0061e7f0  size=80 ===== */

void __fastcall FUN_0061e7f0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x18)) {
    _invalid_parameter_noinfo();
  }
  FUN_0061ea40(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 61e840  FUN_0061e840  size=76 ===== */

undefined4 __thiscall FUN_0061e840(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 61e890  FUN_0061e890  size=17 ===== */

undefined4 __fastcall FUN_0061e890(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 61e8b0  FUN_0061e8b0  size=43 ===== */

undefined4 * __thiscall FUN_0061e8b0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 61e8e0  FUN_0061e8e0  size=22 ===== */

undefined4 __fastcall FUN_0061e8e0(undefined4 param_1)

{
  FUN_0061e900();
  return param_1;
}



/* ===== 61e900  FUN_0061e900  size=22 ===== */

undefined4 __fastcall FUN_0061e900(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 61e920  FUN_0061e920  size=119 ===== */

void __thiscall FUN_0061e920(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 4));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 2);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 61e9a0  FUN_0061e9a0  size=119 ===== */

void __thiscall FUN_0061e9a0(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 4));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 2);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 61ea20  FUN_0061ea20  size=11 ===== */

int FUN_0061ea20(int param_1)

{
  return param_1 + 0x28;
}



/* ===== 61ea30  FUN_0061ea30  size=11 ===== */

int FUN_0061ea30(int param_1)

{
  return param_1 + 4;
}



/* ===== 61ea40  FUN_0061ea40  size=11 ===== */

int FUN_0061ea40(int param_1)

{
  return param_1 + 0xc;
}



/* ===== 61ea50  FUN_0061ea50  size=17 ===== */

undefined4 __fastcall FUN_0061ea50(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* ===== 61ea70  FUN_0061ea70  size=22 ===== */

void __fastcall FUN_0061ea70(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 61ea90  FUN_0061ea90  size=173 ===== */

undefined4 FUN_0061ea90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar2 = FUN_0061da60(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_0061e840(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0061d320(local_14);
    cVar1 = FUN_0061e840(uVar2);
    if (cVar1 != '\0') {
      FUN_0061d520(uVar4);
      FUN_0061da60(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_0061d6c0(&stack0x00000010), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_0061fb40(local_1c,0);
    FUN_0061f120(local_24,*puVar3,puVar3[1]);
  }
  FUN_0061f0f0(param_1,param_2,param_3);
  return param_1;
}



/* ===== 61eb40  FUN_0061eb40  size=101 ===== */

void __fastcall FUN_0061eb40(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_0061f900();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  puVar2 = (undefined1 *)FUN_0061d9a0(*(undefined4 *)(param_1 + 0x18));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_0061e620();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_0061e5e0();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_0061e600();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 61ebb0  FUN_0061ebb0  size=138 ===== */

undefined4 __thiscall FUN_0061ebb0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_0061e620();
  local_c = *puVar2;
  local_8 = *(undefined4 *)(param_1 + 0x18);
  while (pcVar3 = (char *)FUN_0061d9a0(local_c), *pcVar3 == '\0') {
    uVar5 = param_2;
    uVar4 = FUN_0061d9b0(local_c,param_2);
    cVar1 = FUN_0044e500(uVar4,uVar5);
    if (cVar1 == '\0') {
      local_8 = local_c;
      puVar2 = (undefined4 *)FUN_0061d9d0(local_c);
      local_c = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_0061d9e0(local_c);
      local_c = *puVar2;
    }
  }
  return local_8;
}



/* ===== 61ec40  FUN_0061ec40  size=304 ===== */

void FUN_0061ec40(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0061d9e0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_0061d9d0(uVar1);
  puVar3 = (undefined4 *)FUN_0061d9e0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_0061d9d0(uVar1);
  pcVar4 = (char *)FUN_0061d9a0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_0061d9d0(uVar1);
    piVar5 = (int *)FUN_0061ea30(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_0061ea30(param_1);
  puVar3 = (undefined4 *)FUN_0061ea30(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_0061e620();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_0061e620();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_0061ea30(param_1);
    piVar5 = (int *)FUN_0061d9d0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_0061ea30(param_1);
      puVar2 = (undefined4 *)FUN_0061d9d0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_0061ea30(param_1);
      puVar2 = (undefined4 *)FUN_0061d9e0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_0061d9d0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_0061ea30(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 61ed70  FUN_0061ed70  size=304 ===== */

void FUN_0061ed70(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0061d9d0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_0061d9e0(uVar1);
  puVar3 = (undefined4 *)FUN_0061d9d0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_0061d9e0(uVar1);
  pcVar4 = (char *)FUN_0061d9a0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_0061d9e0(uVar1);
    piVar5 = (int *)FUN_0061ea30(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_0061ea30(param_1);
  puVar3 = (undefined4 *)FUN_0061ea30(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_0061e620();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_0061e620();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_0061ea30(param_1);
    piVar5 = (int *)FUN_0061d9e0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_0061ea30(param_1);
      puVar2 = (undefined4 *)FUN_0061d9e0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_0061ea30(param_1);
      puVar2 = (undefined4 *)FUN_0061d9d0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_0061d9e0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_0061ea30(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 61eea0  FUN_0061eea0  size=180 ===== */

undefined4
FUN_0061eea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006faf41;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_0061fb20(1);
  local_8 = 0;
  iVar2 = FUN_00434860(0x2c,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_0061fd90(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 61ef80  FUN_0061ef80  size=116 ===== */

undefined4 FUN_0061ef80(undefined4 param_1)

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
  puStack_c = &LAB_006faf68;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0061f000(&stack0x00000008);
  FUN_0061fa70(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_0061f000();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 61f000  FUN_0061f000  size=16 ===== */

undefined4 __fastcall FUN_0061f000(undefined4 param_1)

{
  return param_1;
}



/* ===== 61f010  FUN_0061f010  size=25 ===== */

void FUN_0061f010(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 61f030  FUN_0061f030  size=25 ===== */

void __thiscall FUN_0061f030(undefined4 param_1,undefined4 param_2)

{
  FUN_00620110(param_2,param_1);
  return;
}



/* ===== 61f050  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00620120(param_1,this);
  return;
}



/* ===== 61f070  FUN_0061f070  size=61 ===== */

int __thiscall FUN_0061f070(int param_1,undefined4 param_2,int param_3)

{
  FUN_0061e8e0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 61f0b0  FUN_0061f0b0  size=22 ===== */

undefined4 __fastcall FUN_0061f0b0(undefined4 param_1)

{
  FUN_0061fcb0();
  return param_1;
}



/* ===== 61f0d0  FUN_0061f0d0  size=22 ===== */

undefined4 __fastcall FUN_0061f0d0(undefined4 param_1)

{
  FUN_0061fb80();
  return param_1;
}



/* ===== 61f0f0  FUN_0061f0f0  size=47 ===== */

undefined4 * __thiscall
FUN_0061f0f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)_Vector_iterator<>(param_4,param_1);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 61f120  FUN_0061f120  size=1988 ===== */

undefined4 __thiscall
FUN_0061f120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  puStack_c = &LAB_006faf99;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_0061e890(uVar2);
  pcVar4 = (char *)FUN_0061d9a0(uVar3);
  if (*pcVar4 != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_64,s_invalid_map_set<T>_iterator_00712240);
    local_8 = 0;
    FID_conflict_bad_exception(local_64);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_0073e4a0);
  }
  local_14 = FUN_0061e890(uVar2);
  FUN_0061f0b0();
  local_1c = local_14;
  puVar5 = (undefined4 *)FUN_0061d9d0(local_14);
  pcVar4 = (char *)FUN_0061d9a0(*puVar5);
  if (*pcVar4 == '\0') {
    puVar5 = (undefined4 *)FUN_0061d9e0(local_1c);
    pcVar4 = (char *)FUN_0061d9a0(*puVar5);
    if (*pcVar4 == '\0') {
      local_1c = FUN_0061e890();
      piVar6 = (int *)FUN_0061d9e0(local_1c);
      local_18 = *piVar6;
    }
    else {
      piVar6 = (int *)FUN_0061d9d0(local_1c);
      local_18 = *piVar6;
    }
  }
  else {
    piVar6 = (int *)FUN_0061d9e0(local_1c);
    local_18 = *piVar6;
  }
  if (local_1c == local_14) {
    piVar6 = (int *)FUN_0061ea30(local_14);
    local_20 = *piVar6;
    pcVar4 = (char *)FUN_0061d9a0(local_18);
    if (*pcVar4 == '\0') {
      piVar6 = (int *)FUN_0061ea30(local_18);
      *piVar6 = local_20;
    }
    piVar6 = (int *)FUN_0061e620();
    if (*piVar6 == local_14) {
      piVar6 = (int *)FUN_0061e620();
      *piVar6 = local_18;
    }
    else {
      piVar6 = (int *)FUN_0061d9d0(local_20);
      if (*piVar6 == local_14) {
        piVar6 = (int *)FUN_0061d9d0(local_20);
        *piVar6 = local_18;
      }
      else {
        piVar6 = (int *)FUN_0061d9e0(local_20);
        *piVar6 = local_18;
      }
    }
    piVar6 = (int *)FUN_0061e5e0();
    if (*piVar6 == local_14) {
      pcVar4 = (char *)FUN_0061d9a0(local_18);
      if (*pcVar4 == '\0') {
        local_6c = FUN_0061fed0(local_18);
      }
      else {
        local_6c = local_20;
      }
      piVar6 = (int *)FUN_0061e5e0();
      *piVar6 = local_6c;
    }
    piVar6 = (int *)FUN_0061e600();
    if (*piVar6 == local_14) {
      pcVar4 = (char *)FUN_0061d9a0(local_18);
      if (*pcVar4 == '\0') {
        local_70 = FUN_0061fe90(local_18);
      }
      else {
        local_70 = local_20;
      }
      piVar6 = (int *)FUN_0061e600();
      *piVar6 = local_70;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_0061d9d0(local_14);
    piVar6 = (int *)FUN_0061ea30(*puVar5);
    *piVar6 = local_1c;
    puVar5 = (undefined4 *)FUN_0061d9d0(local_14);
    puVar7 = (undefined4 *)FUN_0061d9d0(local_1c);
    *puVar7 = *puVar5;
    piVar6 = (int *)FUN_0061d9e0(local_14);
    if (local_1c == *piVar6) {
      local_20 = local_1c;
    }
    else {
      piVar6 = (int *)FUN_0061ea30(local_1c);
      local_20 = *piVar6;
      pcVar4 = (char *)FUN_0061d9a0(local_18);
      if (*pcVar4 == '\0') {
        piVar6 = (int *)FUN_0061ea30(local_18);
        *piVar6 = local_20;
      }
      piVar6 = (int *)FUN_0061d9d0(local_20);
      *piVar6 = local_18;
      puVar5 = (undefined4 *)FUN_0061d9e0(local_14);
      puVar7 = (undefined4 *)FUN_0061d9e0(local_1c);
      *puVar7 = *puVar5;
      puVar5 = (undefined4 *)FUN_0061d9e0(local_14);
      piVar6 = (int *)FUN_0061ea30(*puVar5);
      *piVar6 = local_1c;
    }
    piVar6 = (int *)FUN_0061e620();
    if (*piVar6 == local_14) {
      piVar6 = (int *)FUN_0061e620();
      *piVar6 = local_1c;
    }
    else {
      puVar5 = (undefined4 *)FUN_0061ea30(local_14);
      piVar6 = (int *)FUN_0061d9d0(*puVar5);
      if (*piVar6 == local_14) {
        puVar5 = (undefined4 *)FUN_0061ea30(local_14);
        piVar6 = (int *)FUN_0061d9d0(*puVar5);
        *piVar6 = local_1c;
      }
      else {
        puVar5 = (undefined4 *)FUN_0061ea30(local_14);
        piVar6 = (int *)FUN_0061d9e0(*puVar5);
        *piVar6 = local_1c;
      }
    }
    puVar5 = (undefined4 *)FUN_0061ea30(local_14);
    puVar7 = (undefined4 *)FUN_0061ea30(local_1c);
    *puVar7 = *puVar5;
    uVar3 = FUN_0061ea20(local_14);
    uVar3 = FUN_0061ea20(local_1c,uVar3);
    FUN_00453e10(uVar3);
  }
  pcVar4 = (char *)FUN_0061ea20(local_14);
  if (*pcVar4 != '\x01') {
LAB_0061f893:
    FUN_0061f030(local_14);
    FUN_0061f010(local_14,1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    FUN_0061f0f0(param_2,param_3,param_4);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
LAB_0061f517:
  piVar6 = (int *)FUN_0061e620();
  if ((local_18 == *piVar6) || (pcVar4 = (char *)FUN_0061ea20(local_18), *pcVar4 != '\x01'))
  goto LAB_0061f884;
  piVar6 = (int *)FUN_0061d9d0(local_20);
  if (local_18 == *piVar6) {
    piVar6 = (int *)FUN_0061d9e0(local_20);
    local_1c = *piVar6;
    pcVar4 = (char *)FUN_0061ea20(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_0061ea20(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_0061ea20(local_20);
      *puVar8 = 0;
      FUN_0061ec40(local_20);
      piVar6 = (int *)FUN_0061d9e0(local_20);
      local_1c = *piVar6;
    }
    pcVar4 = (char *)FUN_0061d9a0(local_1c);
    iVar1 = local_20;
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_0061d9d0(local_1c);
      pcVar4 = (char *)FUN_0061ea20(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_0061d9e0(local_1c);
        pcVar4 = (char *)FUN_0061ea20(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_0061ea20(local_1c);
          *puVar8 = 0;
          iVar1 = local_20;
          goto LAB_0061f506;
        }
      }
      puVar5 = (undefined4 *)FUN_0061d9e0(local_1c);
      pcVar4 = (char *)FUN_0061ea20(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_0061d9d0(local_1c);
        puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_0061ea20(local_1c);
        *puVar8 = 0;
        FUN_0061ed70(local_1c);
        piVar6 = (int *)FUN_0061d9e0(local_20);
        local_1c = *piVar6;
      }
      puVar8 = (undefined1 *)FUN_0061ea20(local_20);
      puVar9 = (undefined1 *)FUN_0061ea20(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_0061ea20(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_0061d9e0(local_1c);
      puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
      *puVar8 = 1;
      FUN_0061ec40(local_20);
LAB_0061f884:
      puVar8 = (undefined1 *)FUN_0061ea20(local_18);
      *puVar8 = 1;
      goto LAB_0061f893;
    }
  }
  else {
    piVar6 = (int *)FUN_0061d9d0(local_20);
    local_1c = *piVar6;
    pcVar4 = (char *)FUN_0061ea20(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_0061ea20(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_0061ea20(local_20);
      *puVar8 = 0;
      FUN_0061ed70(local_20);
      piVar6 = (int *)FUN_0061d9d0(local_20);
      local_1c = *piVar6;
    }
    pcVar4 = (char *)FUN_0061d9a0(local_1c);
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_0061d9e0(local_1c);
      pcVar4 = (char *)FUN_0061ea20(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_0061d9d0(local_1c);
        pcVar4 = (char *)FUN_0061ea20(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_0061ea20(local_1c);
          *puVar8 = 0;
          local_18 = local_20;
          iVar1 = local_18;
          goto LAB_0061f506;
        }
      }
      puVar5 = (undefined4 *)FUN_0061d9d0(local_1c);
      pcVar4 = (char *)FUN_0061ea20(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_0061d9e0(local_1c);
        puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_0061ea20(local_1c);
        *puVar8 = 0;
        FUN_0061ec40(local_1c);
        piVar6 = (int *)FUN_0061d9d0(local_20);
        local_1c = *piVar6;
      }
      puVar8 = (undefined1 *)FUN_0061ea20(local_20);
      puVar9 = (undefined1 *)FUN_0061ea20(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_0061ea20(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_0061d9d0(local_1c);
      puVar8 = (undefined1 *)FUN_0061ea20(*puVar5);
      *puVar8 = 1;
      FUN_0061ed70(local_20);
      goto LAB_0061f884;
    }
    iVar1 = local_20;
  }
LAB_0061f506:
  local_18 = iVar1;
  local_20 = local_18;
  piVar6 = (int *)FUN_0061ea30(local_18);
  local_20 = *piVar6;
  goto LAB_0061f517;
}



/* ===== 61f900  FUN_0061f900  size=260 ===== */

undefined4 FUN_0061f900(void)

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
  puStack_c = &LAB_006fafc0;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_0061fb20(1);
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  puVar3 = &local_20;
  uVar1 = FUN_0061d9d0(local_1c,puVar3);
  FUN_0061ff90(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_24 = 0;
  puVar3 = &local_24;
  uVar1 = FUN_0061ea30(local_1c,puVar3);
  FUN_0061ff90(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_28 = 0;
  puVar3 = &local_28;
  uVar1 = FUN_0061d9e0(local_1c,puVar3);
  FUN_0061ff90(uVar1,puVar3);
  local_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_0061ea20(local_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_0061d9a0(local_1c);
  *puVar2 = 0;
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 61fa70  FUN_0061fa70  size=116 ===== */

undefined4 FUN_0061fa70(undefined4 param_1)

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
  puStack_c = &LAB_006fafe8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0061f000(&stack0x00000008);
  FUN_0061ff10(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_00620130();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 61faf0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0061fb0e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x9249249;
}



/* ===== 61fb20  FUN_0061fb20  size=27 ===== */

void __thiscall FUN_0061fb20(undefined4 param_1,undefined4 param_2)

{
  FUN_00620140(param_2,0,param_1);
  return;
}



/* ===== 61fb40  FUN_0061fb40  size=54 ===== */

undefined4 * __thiscall FUN_0061fb40(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_0061f0b0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 61fb80  FUN_0061fb80  size=294 ===== */

void __fastcall FUN_0061fb80(int param_1)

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
  pcVar2 = (char *)FUN_0061d9a0(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_0061d9d0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_0061d9a0(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_0061d9d0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_0061fe90(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_0061ea30(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_0061d9a0(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_0061d9d0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      pcVar2 = (char *)FUN_0061d9a0(*(undefined4 *)(param_1 + 4));
      if (*pcVar2 == '\0') {
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      else {
        _invalid_parameter_noinfo();
      }
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0061d9e0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = *puVar3;
    pcVar2 = (char *)FUN_0061d9a0(*(undefined4 *)(param_1 + 4));
    if (*pcVar2 != '\0') {
      _invalid_parameter_noinfo();
    }
  }
  return;
}



/* ===== 61fcb0  FUN_0061fcb0  size=219 ===== */

void __fastcall FUN_0061fcb0(int param_1)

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
  pcVar2 = (char *)FUN_0061d9a0(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_0061d9e0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_0061d9a0(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_0061d9e0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_0061fed0(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_0061ea30(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_0061d9a0(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_0061d9e0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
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



/* ===== 61fd90  FUN_0061fd90  size=129 ===== */

undefined4 * __thiscall
FUN_0061fd90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb01b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  FUN_0061fe20(param_5);
  *(undefined1 *)(param_1 + 10) = param_6;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 61fe20  FUN_0061fe20  size=100 ===== */

undefined4 * __thiscall FUN_0061fe20(undefined4 *param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fb04b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  FUN_0044bd30(param_2 + 1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 61fe90  FUN_0061fe90  size=57 ===== */

undefined4 FUN_0061fe90(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_0061d9e0(param_1);
    pcVar2 = (char *)FUN_0061d9a0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_0061d9e0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 61fed0  FUN_0061fed0  size=57 ===== */

undefined4 FUN_0061fed0(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_0061d9d0(param_1);
    pcVar2 = (char *)FUN_0061d9a0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_0061d9d0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 61ff10  FUN_0061ff10  size=119 ===== */

undefined4 FUN_0061ff10(undefined1 *param_1)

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
  puStack_c = &LAB_006fb078;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0061f000(&stack0x00000008);
  FUN_0061ffb0(*param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_00620190();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 61ff90  FUN_0061ff90  size=29 ===== */

void __thiscall FUN_0061ff90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006201a0(param_2,param_3,param_1);
  return;
}



/* ===== 61ffb0  FUN_0061ffb0  size=97 ===== */

undefined4 FUN_0061ffb0(void)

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
  puStack_c = &LAB_006fb0a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = auStack_20;
  FUN_0061f000(&stack0x00000008);
  FUN_00620020();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



