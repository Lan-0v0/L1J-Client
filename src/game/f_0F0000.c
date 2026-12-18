/* ===== 4f0350  FUN_004f0350  size=71 ===== */

void __thiscall
FUN_004f0350(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc580)(param_1[1],param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



/* ===== 4f03a0  FUN_004f03a0  size=19 ===== */

void __fastcall FUN_004f03a0(undefined4 param_1)

{
  FUN_004efe20(param_1);
  return;
}



/* ===== 4f03c0  FUN_004f03c0  size=45 ===== */

void __fastcall FUN_004f03c0(undefined4 param_1)

{
  FUN_00443f90(param_1);
  FUN_0057e4c0(0xfa,FUN_004ef4c0,&DAT_008bf9e8);
  return;
}



/* ===== 4f03f0  FUN_004f03f0  size=60 ===== */

void __fastcall FUN_004f03f0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  FUN_00443fc0();
  DAT_007a9ba8 = 0;
  FUN_0057e6b0(FUN_004ef4c0,&DAT_008bf9e8);
  return;
}



/* ===== 4f0430  FUN_004f0430  size=166 ===== */

undefined4 __thiscall FUN_004f0430(int param_1,int param_2)

{
  char cVar1;
  
  FUN_004141e0(*(int *)(*(int *)(param_1 + 8) + 0x14) + 0x27,
               *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x1e,
               *(int *)(*(int *)(param_1 + 8) + 0x14) + 0xf5,
               *(int *)(*(int *)(param_1 + 8) + 0x18) + 0xaa);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&stack0x0000000c), cVar1 != '\0' &&
      (FUN_005a9680(param_1), param_2 == 0x206)))) {
    FUN_005a9c50(param_1);
    return 1;
  }
  return 0;
}



/* ===== 4f04e0  FUN_004f04e0  size=34 ===== */

void __thiscall FUN_004f04e0(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < 0x12)) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}



/* ===== 4f0510  FUN_004f0510  size=78 ===== */

void FUN_004f0510(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7)

{
  uint local_c [2];
  
  local_c[0] = (uint)param_7;
  local_c[1] = 0;
  (**(code **)(*param_4 + 0x74))(param_4,8,local_c);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 4f0560  FUN_004f0560  size=138 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f0560(void)

{
  undefined4 uVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x800; local_8 = local_8 + 1) {
    sin(((double)local_8 * _DAT_007176a8) / _DAT_007176a0);
    uVar1 = FUN_006cd580();
    (&DAT_008bfb10)[local_8] = uVar1;
  }
  for (local_8 = 0x800; local_8 < 0x1000; local_8 = local_8 + 1) {
    (&DAT_008bfb10)[local_8] = -*(int *)(local_8 * 4 + 0x8bdb10);
  }
  return;
}



/* ===== 4f05f0  FUN_004f05f0  size=991 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f05f0(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      uVar2 = FUN_004249a0(0);
      uVar2 = FUN_00424970(uVar2);
      func_0x05e607be(param_1,DAT_008c43cc,DAT_008c43d0,uVar2);
      return 1;
    }
    if (param_2 == 0xf) {
      FUN_004f09d0(DAT_007a83f8,DAT_008c43cc,DAT_008c43d0);
      FUN_0041c370(DAT_007a83f8,DAT_008c43e4,DAT_008c43e8);
      FUN_0041c370(DAT_007a83f8,DAT_008c43cc,DAT_008c43d0);
      iVar3 = DAT_008c43d0 + _DAT_008c43d8;
      iVar4 = DAT_008c43cc + _DAT_008c43d4;
      uVar2 = DAT_007a83f8;
      FUN_0041c3b0((DAT_008c43b5 != '\0') + 0x7ae);
      FUN_0041c370(uVar2,iVar4,iVar3);
      FUN_0046bf40(DAT_007a83f8,_DAT_008c4314 + DAT_008c43b8,(int)_DAT_008c4316 - (int)_DAT_008c4314
                   ,DAT_008c43cc + 0x19,DAT_008c43d0 + 0x26,DAT_00762ac0,1);
      for (local_8 = 1; local_8 < DAT_008c43ac; local_8 = local_8 + 1) {
        FUN_0046d750(DAT_007a83f8,*(short *)(&DAT_008c4314 + local_8 * 2) + DAT_008c43b8,
                     (int)*(short *)(&DAT_008c4316 + local_8 * 2) -
                     (int)*(short *)(&DAT_008c4314 + local_8 * 2),DAT_008c43cc + 0x19,
                     DAT_008c43d0 + 0x26 + local_8 * 0xc,DAT_00762ac0);
      }
      func_0x05e1048f(param_1,0);
      return 1;
    }
    if (param_2 == 0x20) {
      FUN_004f3770((-(DAT_008c43b5 != '\0') & 2U) + 1);
      return 1;
    }
    if (param_2 == 0x101) {
      if ((param_3 == 0xd) || (param_3 == 0x1b)) {
        func_0x05e601f4(param_1,0);
      }
      return 1;
    }
  }
  else {
    if (param_2 == 0x200) {
      DAT_007abb70 = param_4 & 0xffff;
      DAT_007abb74 = param_4 >> 0x10;
      if (((param_3 & 1) == 0) || (DAT_008c43b4 != '\0')) {
        cVar1 = FUN_0041c7f0(&DAT_007abb70);
        if (cVar1 == '\0') {
          if (DAT_008c43b5 != '\0') {
            iVar3 = DAT_008c43d0 + _DAT_008c43d8;
            iVar4 = DAT_008c43cc + _DAT_008c43d4;
            uVar2 = DAT_007a83f8;
            FUN_0041c3b0(0x7ae);
            FUN_0041c370(uVar2,iVar4,iVar3);
            DAT_008c43b5 = '\0';
          }
        }
        else if (DAT_008c43b5 == '\0') {
          iVar4 = DAT_008c43d0 + _DAT_008c43d8;
          iVar3 = DAT_008c43cc + _DAT_008c43d4;
          uVar2 = DAT_007a83f8;
          FUN_0041c3b0(0x7af);
          FUN_0041c370(uVar2,iVar3,iVar4);
          DAT_008c43b5 = '\x01';
        }
      }
      return 1;
    }
    if (param_2 == 0x201) {
      DAT_007abb70 = param_4 & 0xffff;
      DAT_007abb74 = param_4 >> 0x10;
      DAT_008c43b4 = FUN_0041c7f0(&DAT_007abb70);
      return 1;
    }
    if (param_2 == 0x202) {
      DAT_008c43b4 = 0;
      if (DAT_008c43b5 != '\0') {
        func_0x05e601f4(param_1,0);
      }
      return 1;
    }
  }
  return 0;
}



/* ===== 4f09d0  FUN_004f09d0  size=62 ===== */

void __thiscall FUN_004f09d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    FUN_00547a50(param_1[1],param_2,param_3,param_4);
  }
  return;
}



/* ===== 4f0a10  FUN_004f0a10  size=1289 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f0a10(char *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  int local_15c;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  undefined4 local_134;
  char local_12d;
  int local_12c;
  int local_128;
  size_t local_124;
  int local_120;
  int local_11c;
  char local_118;
  undefined1 local_117 [259];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef7ce;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_118 = '\0';
  local_14 = uVar1;
  memset(local_117,0,0xff);
  strcpy(&local_118,param_1);
  if ((DAT_008c43c8 == '\0') || (param_2 != '\0')) {
    DAT_008c43c8 = param_2 == '\0';
    iVar2 = func_0x05df0380(DAT_007ab4dc,uVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_0041c3b0(0x7ad);
      if ((((iVar2 == 0) || (iVar2 = FUN_0041c3b0(0x7ae), iVar2 == 0)) ||
          (iVar2 = FUN_0041c3b0(0x7af), iVar2 == 0)) ||
         (((DAT_007a8b70 == 0 || (DAT_007a8b6c == 0)) || (DAT_007a85b8 < 0)))) {
        func_0x02df0b0a(DAT_007ab4dc,&local_118,s_Lineage_007176b8,0);
        func_0x02df0b04(0);
      }
      else {
        DAT_008c43c4 = FUN_0041c3b0(0x7ac);
        DAT_008c43bc = FUN_0041c3b0(0x7ad);
        switch(DAT_007669cc) {
        case 4:
          local_11c = 400;
          local_120 = 300;
          break;
        case 5:
          local_11c = 800;
          local_120 = 600;
          break;
        case 6:
          local_11c = 0x4b0;
          local_120 = 900;
          break;
        case 7:
          local_11c = 0x640;
          local_120 = 0x4b0;
          break;
        default:
          local_11c = 800;
          local_120 = 600;
        }
        local_12c = 0;
        local_128 = 0;
        func_0x05df068a(DAT_007ab4dc,&local_12c);
        iVar2 = FUN_00424970();
        DAT_008c43cc = (local_11c - iVar2 >> 1) + local_12c;
        iVar2 = FUN_004249a0();
        DAT_008c43d0 = (local_120 - iVar2 >> 1) + local_128;
        DAT_008c43e4 = DAT_008c43cc + 6;
        DAT_008c43e8 = DAT_008c43d0 + 8;
        local_124 = strlen(&local_118);
        if (DAT_008c43b8 != (char *)0x0) {
          operator_delete__(DAT_008c43b8);
          DAT_008c43b8 = (char *)0x0;
        }
        DAT_008c43b8 = operator_new__(local_124 + 1);
        strcpy(DAT_008c43b8,&local_118);
        DAT_008c43b0 = strlen(DAT_008c43b8);
        local_134 = 0x14;
        DAT_008c43ac = FUN_00429670(DAT_008c43b8,DAT_008c43b0,&DAT_008c4314,&local_134,0,0);
        _DAT_008c43d4 = 0x46;
        _DAT_008c43d8 = 0x76;
        FUN_0041c3b0(0x7ae);
        _DAT_008c43dc = FUN_00424970();
        _DAT_008c43dc = _DAT_008c43dc + _DAT_008c43d4;
        FUN_0041c3b0(0x7ae);
        _DAT_008c43e0 = FUN_004249a0();
        _DAT_008c43e0 = _DAT_008c43e0 + _DAT_008c43d8;
        DAT_008c43b5 = 0;
        if (DAT_008c43c0 == 0) {
          pvVar3 = operator_new(0xc);
          local_8 = 0;
          if (pvVar3 == (void *)0x0) {
            local_15c = 0;
          }
          else {
            uVar4 = FUN_004249a0();
            uVar5 = FUN_00424970(uVar4);
            local_15c = FUN_00578b90(uVar5,uVar4);
          }
          local_8 = 0xffffffff;
          DAT_008c43c0 = local_15c;
        }
        local_144 = DAT_008c43cc;
        local_140 = DAT_008c43d0;
        local_13c = FUN_00424970();
        local_13c = local_13c + DAT_008c43cc;
        local_138 = FUN_004249a0();
        local_138 = local_138 + DAT_008c43d0;
        local_12d = FUN_004f0f30(DAT_007a83f8,&local_144);
        if (local_12d == '\0') {
          func_0x02df0b0a(DAT_007ab4dc,&local_118,s_Lineage_007176c0,0);
        }
        else {
          func_0x05e607c4(PTR_IMAGE_DOS_HEADER_007ab4c8,0x86,DAT_007ab4dc,FUN_004f05f0,0);
          FUN_004f09d0(DAT_007a83f8,DAT_008c43cc,DAT_008c43d0);
          DAT_008c43bc = 0;
        }
      }
    }
    else {
      func_0x02df0b0a(DAT_007ab4dc,&local_118,s____Lineage_007176ad + 3,0);
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4f0f30  FUN_004f0f30  size=49 ===== */

uint __thiscall FUN_004f0f30(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    param_1 = FUN_00548080(*(undefined4 *)(param_1 + 4),param_2,param_3);
  }
  return param_1;
}



/* ===== 4f0f70  FUN_004f0f70  size=115 ===== */

void FUN_004f0f70(void)

{
  if (DAT_008c43b8 != (void *)0x0) {
    operator_delete__(DAT_008c43b8);
    DAT_008c43b8 = (void *)0x0;
  }
  if (DAT_008c43c0 != (undefined4 *)0x0) {
    if (DAT_008c43c0 != (undefined4 *)0x0) {
      (**(code **)*DAT_008c43c0)(1);
    }
    DAT_008c43c0 = (undefined4 *)0x0;
  }
  return;
}



/* ===== 4f0ff0  FUN_004f0ff0  size=171 ===== */

void FUN_004f0ff0(void)

{
  FUN_004460c0(DAT_008c3b10);
  if (DAT_008c43b8 != (void *)0x0) {
    operator_delete__(DAT_008c43b8);
    DAT_008c43b8 = (void *)0x0;
  }
  if (DAT_008c4310 != 0) {
    if (DAT_008c4310 != 0) {
      FUN_0041cbf0(1);
    }
    DAT_008c4310 = 0;
  }
  DAT_009dfdd0 = DAT_008c4308;
  PTR_FUN_00766790 = PTR_FUN_008c3b1c;
  PTR_FUN_00766794 = PTR_FUN_008c3b18;
  PTR_FUN_00766798 = PTR_FUN_008c3b14;
  return;
}



/* ===== 4f10a0  FUN_004f10a0  size=4026 ===== */

/* WARNING: Removing unreachable block (ram,0x004f1294) */

void FUN_004f10a0(char *param_1,uint param_2,undefined *param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  code *pcVar17;
  int local_5ac;
  undefined4 local_5a4;
  undefined4 local_59c;
  undefined4 local_594;
  undefined4 local_58c;
  undefined4 local_584;
  undefined4 local_57c;
  undefined4 local_574;
  undefined4 local_56c;
  undefined4 local_564;
  undefined4 local_560;
  undefined1 local_4c4 [16];
  int local_4b4;
  int local_4b0;
  int local_4ac;
  int local_4a8;
  char *local_4a4;
  char *local_4a0;
  char local_499;
  undefined1 local_498 [64];
  char local_458;
  char local_457 [6];
  undefined1 local_451 [1017];
  uint local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  char *local_38;
  char *local_34;
  int local_30;
  int local_2c;
  int local_28;
  size_t local_24;
  char *local_20;
  char *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef89a;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_499 = '\0';
  local_38 = param_1;
  local_58 = uVar2;
  while (local_38 = (char *)FUN_004107c0(local_38,&DAT_007176c8,uVar2), local_38 != (char *)0x0) {
    *local_38 = '\n';
    pcVar1 = local_38;
    while (local_4a0 = pcVar1 + 1, pcVar1[4] != '\0') {
      *local_4a0 = pcVar1[4];
      pcVar1 = local_4a0;
    }
    *local_4a0 = '\0';
  }
  local_34 = (char *)FUN_004f2970(&local_458,0x400,param_1);
  if ((((local_458 == '\\') && (iVar3 = _strnicmp(local_457,s_button_007176d0,6), iVar3 == 0)) &&
      (local_4a4 = (char *)FUN_004f2a00(local_498,0x40,local_451), local_4a4 != (char *)0x0)) &&
     (iVar3 = _strnicmp(local_4a4,&DAT_007176d8,3), iVar3 == 0)) {
    FUN_004f2a80(&DAT_008c4328,0x80,local_4a4 + 3);
    local_499 = '\x01';
  }
  if (local_499 != '\0') {
    param_1 = local_34;
  }
  DAT_008c3b10 = (int *)FUN_00446040(0x146,0xd5);
  DAT_008c43ec = 0x9d;
  DAT_008c43f0 = 0x86;
  DAT_008c43f4 = DAT_008bf908 + 0x9d;
  DAT_008c43f8 = DAT_008bf90c + 0x86;
  local_4ac = DAT_008bf908 + 0x1e3;
  local_4a8 = DAT_008bf90c + 0x15b;
  local_4b4 = DAT_008c43f4;
  local_4b0 = DAT_008c43f8;
  func_0x02e208d8(local_4c4,0,0,local_4ac - DAT_008c43f4,local_4a8 - DAT_008c43f8);
  (**(code **)(*DAT_008c3b10 + 0x14))(DAT_008c3b10,local_4c4,DAT_007a83f0,&local_4b4,0x1000000,0);
  DAT_008c3b30 = 0;
  DAT_008c3b34 = 0;
  local_24 = strlen(param_1);
  if (DAT_008c43b8 != (void *)0x0) {
    operator_delete__(DAT_008c43b8);
    DAT_008c43b8 = (void *)0x0;
  }
  DAT_008c43b8 = operator_new__(local_24 + 1);
  strcpy(DAT_008c43b8,param_1);
  local_1c = param_1;
  while (local_20 = strchr(local_1c,10), local_20 != (char *)0x0) {
    local_20 = local_20 + 1;
    FUN_004f2240((int)local_1c - (int)param_1,local_1c,(int)local_20 - (int)local_1c);
    local_1c = local_20;
  }
  if (*local_1c != '\0') {
    sVar4 = strlen(local_1c);
    FUN_004f2240((int)local_1c - (int)param_1,local_1c,sVar4);
  }
  sVar4 = strlen(param_1);
  (&DAT_008c3b38)[DAT_008c3b34] = (short)sVar4;
  local_54 = (DAT_008c3b34 < 0xc) - 1 & 3;
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  iVar3 = DAT_008c43ec;
  if (((param_2 & 1) == 0) && ((param_2 & 0x10) == 0)) {
    if ((param_2 & 2) != 0) {
      local_54 = local_54 + 1;
      FUN_0041c3b0(0x146);
      iVar6 = FUN_00424970();
      iVar8 = DAT_008c43f0;
      local_50 = (iVar3 - iVar6) + 0x13c;
      FUN_0041c3b0(0x146);
      iVar3 = FUN_004249a0();
      local_4c = (iVar8 - iVar3) + 0xcb;
    }
  }
  else {
    local_54 = local_54 + 1;
    uVar14 = 1;
    FUN_004f36d0(2);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    FUN_0041c3b0(*(undefined4 *)*puVar5);
    iVar6 = FUN_00424970();
    iVar8 = DAT_008c43f0;
    local_18 = (iVar3 - iVar6) + 0x13c;
    uVar14 = 1;
    FUN_004f36d0(2);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    FUN_0041c3b0(*(undefined4 *)*puVar5);
    iVar3 = FUN_004249a0();
    local_14 = (iVar8 - iVar3) + 0xcb;
  }
  iVar3 = DAT_008c43ec;
  if ((param_2 & 4) != 0) {
    local_54 = local_54 + 1;
    FUN_0041c3b0(0x371);
    iVar6 = FUN_00424970();
    iVar8 = DAT_008c43f0;
    local_40 = (iVar3 - iVar6) + 0x13c;
    FUN_0041c3b0(0x371);
    iVar3 = FUN_004249a0();
    local_3c = (iVar8 - iVar3) + 0xcb;
    FUN_0041c3b0(0x371);
    iVar3 = FUN_00424970();
    local_18 = local_18 - (iVar3 + 10);
    FUN_0041c3b0(0x371);
    iVar3 = FUN_004249a0();
    local_4c = local_4c - (iVar3 + 5);
  }
  if ((param_2 & 0x40) != 0) {
    local_54 = local_54 + 1;
    local_30 = DAT_008c43ec + 0x18;
    local_2c = local_14 + -1;
  }
  if (local_499 != '\0') {
    local_54 = local_54 + 1;
    local_48 = DAT_008c43ec + 0x10;
    local_44 = DAT_008c43f0 + 0xbf;
  }
  if ((param_2 & 0x80) != 0) {
    local_54 = local_54 + 1;
  }
  pvVar7 = operator_new(0x1c);
  local_8 = 0;
  if (pvVar7 == (void *)0x0) {
    local_560 = 0;
  }
  else {
    local_560 = FUN_00443980(local_54,0,0);
  }
  local_8 = 0xffffffff;
  DAT_008c4310 = local_560;
  local_28 = 0;
  if ((param_2 & 1) == 0) {
    if ((param_2 & 0x10) == 0) {
      if ((param_2 & 2) != 0) {
        pvVar7 = operator_new(0x40);
        local_8 = 3;
        if (pvVar7 == (void *)0x0) {
          local_574 = 0;
        }
        else {
          local_574 = FUN_0042e950(0x146,local_50,local_4c,FUN_004f2190,2,1);
        }
        local_8 = 0xffffffff;
        FUN_00443b00(local_28,local_574);
        local_28 = local_28 + 1;
      }
    }
    else {
      pvVar7 = operator_new(0x44);
      local_8 = 2;
      if (pvVar7 == (void *)0x0) {
        local_56c = 0;
      }
      else {
        uVar10 = 1;
        uVar15 = 0x3c;
        uVar11 = 1;
        pcVar9 = FUN_004f2190;
        uVar14 = 1;
        iVar3 = local_18;
        iVar8 = local_14;
        FUN_004f36d0(2);
        puVar5 = (undefined4 *)FUN_004289a0(uVar14);
        local_56c = FUN_0042ebf0(*(undefined4 *)*puVar5,iVar3,iVar8,pcVar9,uVar11,uVar15,uVar10);
      }
      local_8 = 0xffffffff;
      FUN_00443b00(local_28,local_56c);
      local_28 = local_28 + 1;
    }
  }
  else {
    pvVar7 = operator_new(0x40);
    local_8 = 1;
    if (pvVar7 == (void *)0x0) {
      local_564 = 0;
    }
    else {
      uVar15 = 1;
      uVar11 = 1;
      pcVar9 = FUN_004f2190;
      uVar14 = 1;
      iVar3 = local_18;
      iVar8 = local_14;
      FUN_004f36d0(2);
      puVar5 = (undefined4 *)FUN_004289a0(uVar14);
      local_564 = FUN_0042e950(*(undefined4 *)*puVar5,iVar3,iVar8,pcVar9,uVar11,uVar15);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(local_28,local_564);
    local_28 = local_28 + 1;
  }
  if ((param_2 & 4) != 0) {
    pvVar7 = operator_new(0x40);
    local_8 = 4;
    if (pvVar7 == (void *)0x0) {
      local_57c = 0;
    }
    else {
      local_57c = FUN_0042e950(0x371,local_40,local_3c,FUN_004f2190,4,1);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(local_28,local_57c);
    local_28 = local_28 + 1;
  }
  if ((param_2 & 0x40) != 0) {
    pvVar7 = operator_new(0x40);
    local_8 = 5;
    if (pvVar7 == (void *)0x0) {
      local_584 = 0;
    }
    else {
      local_584 = FUN_0042e950(0xa0d,local_30,local_2c,FUN_004f2190,0x40,1);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(local_28,local_584);
    local_28 = local_28 + 1;
  }
  if ((param_2 & 0x80) != 0) {
    FUN_0041c3b0(0x12a6);
    iVar3 = FUN_00424970();
    iVar3 = (0x146 - iVar3) / 2 + DAT_008c43ec;
    FUN_0041c3b0(0x12a6);
    iVar8 = FUN_004249a0();
    iVar8 = (0xd5 - iVar8) / 2 + DAT_008c43f0;
    pvVar7 = operator_new(0x34);
    local_8 = 6;
    if (pvVar7 == (void *)0x0) {
      local_58c = 0;
    }
    else {
      uVar11 = 0;
      uVar14 = 300;
      puVar5 = (undefined4 *)FUN_00414220(iVar3,iVar8);
      local_58c = FUN_00430210(0x12a6,4,*puVar5,puVar5[1],uVar14,uVar11);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(local_28,local_58c);
    local_28 = local_28 + 1;
  }
  if (local_499 != '\0') {
    pvVar7 = operator_new(0x48);
    local_8 = 7;
    if (pvVar7 == (void *)0x0) {
      local_594 = 0;
    }
    else {
      local_594 = FUN_0042ede0(local_498,local_48,local_44,FUN_004f2190,8);
    }
    local_8 = 0xffffffff;
    FUN_004f2060(DAT_00762a94,DAT_00762ac0);
    FUN_00443b00(local_28,local_594);
    local_28 = local_28 + 1;
  }
  iVar3 = DAT_008c43ec;
  if (0xb < DAT_008c3b34) {
    uVar14 = 3;
    FUN_004f36d0(2);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    FUN_0041c3b0(*(undefined4 *)*puVar5);
    iVar8 = FUN_00424970();
    DAT_008c3b2c = (iVar3 - iVar8) + 0x13c;
    uVar14 = 3;
    FUN_004f36d0(2);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    FUN_0041c3b0(*(undefined4 *)*puVar5);
    iVar3 = FUN_004249a0();
    DAT_008c3b28 = DAT_008c43f0 + 0x1e + iVar3;
    uVar14 = 3;
    FUN_004f36d0(2);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    FUN_0041c3b0(*(undefined4 *)*puVar5);
    iVar3 = FUN_004249a0();
    uVar14 = 4;
    FUN_004f36d0(2);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    FUN_0041c3b0(*(undefined4 *)*puVar5);
    iVar8 = FUN_004249a0();
    DAT_008c3b24 = (0x84 - iVar3) - iVar8;
    pvVar7 = operator_new(0x3c);
    local_8 = 8;
    if (pvVar7 == (void *)0x0) {
      local_59c = 0;
    }
    else {
      uVar16 = 0;
      uVar12 = 1;
      uVar10 = 0;
      pcVar9 = FUN_004f2720;
      puVar5 = (undefined4 *)FUN_00414220(DAT_008c3b2c,DAT_008c43f0 + 0x1e);
      uVar14 = puVar5[1];
      uVar11 = *puVar5;
      uVar15 = 3;
      FUN_004f36d0(2);
      puVar5 = (undefined4 *)FUN_004289a0(uVar15);
      local_59c = FUN_0042d3d0(*(undefined4 *)*puVar5,uVar11,uVar14,pcVar9,uVar10,uVar12,uVar16);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(local_28,local_59c);
    local_28 = local_28 + 1;
    pvVar7 = operator_new(0x3c);
    local_8 = 9;
    if (pvVar7 == (void *)0x0) {
      local_5a4 = 0;
    }
    else {
      uVar16 = 0;
      uVar12 = 1;
      uVar10 = 0;
      pcVar9 = FUN_004f2740;
      iVar8 = DAT_008c43f0 + 0xa2;
      uVar14 = 4;
      FUN_004f36d0(2);
      puVar5 = (undefined4 *)FUN_004289a0(uVar14);
      FUN_0041c3b0(*(undefined4 *)*puVar5);
      iVar3 = FUN_004249a0(pcVar9,uVar10,uVar12,uVar16);
      puVar5 = (undefined4 *)FUN_00414220(DAT_008c3b2c,iVar8 - iVar3);
      uVar14 = puVar5[1];
      uVar11 = *puVar5;
      uVar15 = 4;
      FUN_004f36d0(2);
      puVar5 = (undefined4 *)FUN_004289a0(uVar15);
      local_5a4 = FUN_0042d3d0(*(undefined4 *)*puVar5,uVar11,uVar14,pcVar9,uVar10,uVar12,uVar16);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(local_28,local_5a4);
    local_28 = local_28 + 1;
    pvVar7 = operator_new(0x48);
    local_8 = 10;
    if (pvVar7 == (void *)0x0) {
      local_5ac = 0;
    }
    else {
      pcVar17 = FUN_004f2850;
      pcVar13 = FUN_004f2830;
      pcVar9 = FUN_004f2770;
      uVar11 = 10;
      uVar14 = 0;
      puVar5 = (undefined4 *)
               FUN_004141e0(DAT_008c3b2c,DAT_008c3b28,DAT_008c3b2c + 0xc,DAT_008c3b28 + DAT_008c3b24
                           );
      local_5ac = FUN_00443500(*puVar5,puVar5[1],puVar5[2],puVar5[3],uVar14,uVar11,pcVar9,pcVar13,
                               pcVar17);
    }
    local_8 = 0xffffffff;
    DAT_008c3b20 = local_5ac;
    *(code **)(local_5ac + 0x44) = FUN_004f2890;
    FUN_00443b00(local_28,DAT_008c3b20);
    local_28 = local_28 + 1;
  }
  DAT_008c4308 = DAT_009dfdd0;
  DAT_009dfdd0 = 0;
  PTR_FUN_008c3b18 = PTR_FUN_00766794;
  PTR_FUN_008c3b1c = PTR_FUN_00766790;
  PTR_FUN_008c3b14 = PTR_FUN_00766798;
  PTR_FUN_00766794 = FUN_004f2080;
  PTR_FUN_00766790 = FUN_004f2170;
  PTR_FUN_00766798 = FUN_004f22f0;
  PTR_FUN_008c430c = param_3;
  FUN_004f3770(3);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4f2060  FUN_004f2060  size=31 ===== */

void __thiscall FUN_004f2060(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  return;
}



/* ===== 4f2080  FUN_004f2080  size=110 ===== */

void FUN_004f2080(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 auStack_14 [8];
  int local_c;
  int local_8;
  
  FUN_0040cf40();
  param_3 = (param_3 * 0x280) / 800;
  param_4 = (param_4 * 0x1e0) / 600;
  switch(DAT_007669cc) {
  case 0:
  case 4:
    local_c = param_3 << 1;
    local_8 = param_4 << 1;
    break;
  case 1:
  case 5:
    FUN_0040cf50(auStack_14,&param_3);
    break;
  case 2:
  case 6:
    local_c = (param_3 << 1) / 3;
    local_8 = (param_4 << 1) / 3;
    break;
  case 3:
  case 7:
    local_c = param_3 >> 1;
    local_8 = param_4 >> 1;
  }
  FUN_00443b40(param_1,param_2,local_c,local_8);
  return;
}



/* ===== 4f2170  FUN_004f2170  size=24 ===== */

void FUN_004f2170(undefined4 param_1,undefined4 param_2)

{
  FUN_00443c20(param_1,param_2);
  return;
}



/* ===== 4f2190  FUN_004f2190  size=165 ===== */

void FUN_004f2190(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_004460c0(DAT_008c3b10);
  if (DAT_008c43b8 != (void *)0x0) {
    operator_delete__(DAT_008c43b8);
    DAT_008c43b8 = (void *)0x0;
  }
  if (DAT_008c4310 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0041cbf0(1);
  }
  DAT_009dfdd0 = DAT_008c4308;
  PTR_FUN_00766790 = PTR_FUN_008c3b1c;
  PTR_FUN_00766794 = PTR_FUN_008c3b18;
  PTR_FUN_00766798 = PTR_FUN_008c3b14;
  (*(code *)PTR_FUN_008c430c)(param_1,uVar1);
  return;
}



/* ===== 4f2240  FUN_004f2240  size=170 ===== */

void FUN_004f2240(short param_1,undefined4 param_2,undefined4 param_3)

{
  int local_dc;
  undefined4 local_d8;
  short local_d4 [100];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_d8 = 0x2c;
  local_8 = FUN_00429670(param_2,param_3,local_d4,&local_d8,0,0);
  for (local_dc = 0; local_dc < local_8; local_dc = local_dc + 1) {
    (&DAT_008c3b38)[DAT_008c3b34 + local_dc] = local_d4[local_dc] + param_1;
  }
  DAT_008c3b34 = DAT_008c3b34 + local_8;
  FUN_006ccf30();
  return;
}



/* ===== 4f22f0  FUN_004f22f0  size=1066 ===== */

/* WARNING: Removing unreachable block (ram,0x004f231d) */

void FUN_004f22f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_64;
  int local_58;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x146;
  local_34 = 0xd5;
  func_0x02e208d8(local_50,DAT_008c43f4,DAT_008c43f8,DAT_008c43f4 + 0x146,DAT_008c43f8 + 0xd5);
  (**(code **)(*DAT_007a83f0 + 0x14))(DAT_007a83f0,local_50,DAT_008c3b10,&local_40,0x1000000,0);
  uVar7 = 0;
  FUN_004f36d0(2);
  piVar1 = (int *)FUN_004289a0(uVar7);
  uVar7 = *(undefined4 *)(*piVar1 + 8);
  uVar6 = 0;
  FUN_004f36d0(2);
  piVar1 = (int *)FUN_004289a0(uVar6);
  uVar6 = *(undefined4 *)(*piVar1 + 4);
  uVar5 = 0;
  piVar1 = DAT_007a83f0;
  FUN_004f36d0(2);
  puVar2 = (undefined4 *)FUN_004289a0(uVar5);
  FUN_0041c3b0(*(undefined4 *)*puVar2);
  FUN_004328c0(piVar1,uVar6,uVar7);
  piVar1 = (int *)FUN_004f36d0(2);
  uVar7 = *(undefined4 *)(*(int *)(*piVar1 + 0x14) + 8);
  piVar1 = (int *)FUN_004f36d0(2);
  uVar6 = *(undefined4 *)(*(int *)(*piVar1 + 0x14) + 4);
  piVar1 = DAT_007a83f0;
  piVar3 = (int *)FUN_004f36d0(2);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x14));
  FUN_0042eb40(piVar1,uVar6,uVar7);
  local_8 = 0x1e;
  for (local_58 = DAT_008c3b30; (local_58 < DAT_008c3b34 && (local_58 < DAT_008c3b30 + 0xb));
      local_58 = local_58 + 1) {
    if ((DAT_007aadb9 == '\x04') || (DAT_007aadb9 == '\x05')) {
      local_64 = 0;
      for (; (*(char *)((short)(&DAT_008c3b38)[local_58] + DAT_008c43b8 + local_64) != '\r' &&
             (local_64 <
              (uint)((int)*(short *)(&DAT_008c3b3a + local_58 * 2) -
                    (int)(short)(&DAT_008c3b38)[local_58]))); local_64 = local_64 + 1) {
      }
      if (local_64 != 0) {
        FUN_0046bf40(DAT_007a83f0,(short)(&DAT_008c3b38)[local_58] + DAT_008c43b8,local_64,
                     DAT_008c43f4 + 0x28,DAT_008c43f8 + local_8,DAT_00762a98,0);
      }
    }
    else {
      FUN_0046bf40(DAT_007a83f0,(short)(&DAT_008c3b38)[local_58] + DAT_008c43b8,
                   (int)*(short *)(&DAT_008c3b3a + local_58 * 2) -
                   (int)(short)(&DAT_008c3b38)[local_58],DAT_008c43f4 + 0x28,DAT_008c43f8 + local_8,
                   DAT_00762a98,0);
    }
    local_8 = local_8 + 0xc;
  }
  FUN_00443f40();
  if (0xb < DAT_008c3b34) {
    uVar7 = 2;
    FUN_004f36d0(2);
    puVar2 = (undefined4 *)FUN_004289a0(uVar7);
    FUN_0041c3b0(*(undefined4 *)*puVar2);
    iVar4 = FUN_004249a0();
    *(int *)(DAT_008c3b20 + 0x20) =
         ((DAT_008c3b24 - iVar4) * DAT_008c3b30) / (DAT_008c3b34 + -1) + DAT_008c3b28;
    uVar7 = *(undefined4 *)(DAT_008c3b20 + 0x20);
    iVar4 = DAT_008c3b2c + 2;
    uVar6 = 2;
    piVar1 = DAT_007a83f0;
    FUN_004f36d0(2);
    puVar2 = (undefined4 *)FUN_004289a0(uVar6);
    FUN_0041c3b0(*(undefined4 *)*puVar2);
    FUN_0041c370(piVar1,iVar4,uVar7);
  }
  local_10 = 0;
  local_c = 0;
  func_0x05df068a(DAT_007ab4dc,&local_10);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x280;
  local_24 = 0x1e0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 800;
  local_14 = 600;
  FUN_0054d940(DAT_007a83e8,&local_20,DAT_007a83f0,&local_30);
  FUN_0054f360(DAT_007a83e8,&local_20,&local_10);
  return;
}



/* ===== 4f2720  FUN_004f2720  size=27 ===== */

void FUN_004f2720(void)

{
  if (0 < DAT_008c3b30) {
    DAT_008c3b30 = DAT_008c3b30 + -1;
  }
  return;
}



/* ===== 4f2740  FUN_004f2740  size=36 ===== */

void FUN_004f2740(void)

{
  if (DAT_008c3b30 < DAT_008c3b34 + -1) {
    DAT_008c3b30 = DAT_008c3b30 + 1;
  }
  return;
}



/* ===== 4f2770  FUN_004f2770  size=177 ===== */

void FUN_004f2770(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1 = param_1 - DAT_008c3b28;
  uVar3 = 2;
  FUN_004f36d0(2);
  puVar1 = (undefined4 *)FUN_004289a0(uVar3);
  FUN_0041c3b0(*(undefined4 *)*puVar1);
  iVar2 = FUN_004249a0();
  if ((0 < param_1) && (param_1 < DAT_008c3b24 - iVar2)) {
    DAT_008c3b30 = FUN_006cd580((float)(DAT_008c3b24 - iVar2) / (float)DAT_008c3b34);
    if (DAT_008c3b30 < 0) {
      DAT_008c3b30 = 0;
    }
    else if (DAT_008c3b34 + -1 < DAT_008c3b30) {
      DAT_008c3b30 = DAT_008c3b34 + -1;
    }
  }
  return;
}



/* ===== 4f2830  FUN_004f2830  size=30 ===== */

void FUN_004f2830(void)

{
  DAT_008c3b30 = DAT_008c3b30 + -2;
  if (DAT_008c3b30 < 0) {
    DAT_008c3b30 = 0;
  }
  return;
}



/* ===== 4f2850  FUN_004f2850  size=50 ===== */

void FUN_004f2850(void)

{
  DAT_008c3b30 = DAT_008c3b30 + 2;
  if (DAT_008c3b34 + -1 < DAT_008c3b30) {
    DAT_008c3b30 = DAT_008c3b34 + -1;
  }
  return;
}



/* ===== 4f2890  FUN_004f2890  size=221 ===== */

void FUN_004f2890(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = 0;
  func_0x05df068a(DAT_007ab4dc,&local_14);
  local_14 = (local_14 * 0x280) / 800;
  local_10 = (local_10 * 0x1e0) / 600;
  piVar1 = (int *)FUN_004f36d0(2);
  iVar2 = local_10 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
  piVar1 = (int *)FUN_004f36d0(2);
  FUN_00414220(local_14 + *(int *)(*(int *)(*piVar1 + 0x14) + 4),iVar2);
  if ((((local_c < param_2) && (param_2 < local_c + 0x146)) && (local_8 < param_3)) &&
     (param_3 < local_8 + 0xd5)) {
    if (param_1 >> 0x10 < 1) {
      FUN_004f2740();
    }
    else {
      FUN_004f2720();
    }
  }
  return;
}



/* ===== 4f2970  FUN_004f2970  size=138 ===== */

char * FUN_004f2970(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  *(undefined1 *)(param_1 + param_2 + -1) = 0;
  do {
    if (param_2 + -1 <= local_8) {
LAB_004f29e1:
      if (*param_3 == '\n') {
        param_3 = param_3 + 1;
      }
      return param_3;
    }
    cVar1 = *param_3;
    param_3 = param_3 + 1;
    if ((cVar1 == '\r') || (cVar1 == '\n')) {
      *(undefined1 *)(param_1 + local_8) = 0;
      goto LAB_004f29e1;
    }
    *(char *)(param_1 + local_8) = cVar1;
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4f2a00  FUN_004f2a00  size=121 ===== */

char * FUN_004f2a00(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  *(undefined1 *)(param_1 + param_2 + -1) = 0;
  while( true ) {
    if (param_2 + -1 <= local_8) {
      return param_3;
    }
    cVar1 = *param_3;
    param_3 = param_3 + 1;
    if (cVar1 == '\\') break;
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    *(char *)(param_1 + local_8) = cVar1;
    local_8 = local_8 + 1;
  }
  *(undefined1 *)(param_1 + local_8) = 0;
  return param_3;
}



/* ===== 4f2a80  FUN_004f2a80  size=136 ===== */

void FUN_004f2a80(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  for (; *param_3 == ' '; param_3 = param_3 + 1) {
  }
  *(undefined1 *)(param_1 + param_2 + -1) = 0;
  while( true ) {
    if (param_2 + -1 <= local_8) {
      return;
    }
    cVar1 = *param_3;
    param_3 = param_3 + 1;
    if ((cVar1 == '\0') || (cVar1 == ' ')) break;
    *(char *)(param_1 + local_8) = cVar1;
    local_8 = local_8 + 1;
  }
  *(undefined1 *)(param_1 + local_8) = 0;
  return;
}



/* ===== 4f2b10  FUN_004f2b10  size=2047 ===== */

/* WARNING: Removing unreachable block (ram,0x004f2bef) */

void FUN_004f2b10(char *param_1,undefined *param_2)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int *unaff_FS_OFFSET;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_70;
  undefined1 local_68 [16];
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  size_t local_1c;
  char *local_18;
  char *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef921;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (DAT_009e24dd < '\x11') {
    local_48 = 0xd5;
    local_2c = 8;
  }
  else {
    local_48 = ((DAT_009e24dd + -0xf) / 2) * 0x10 + 0xd5;
    local_2c = (DAT_009e24dd + -0xf) / 2 + 8;
  }
  DAT_008c3b10 = (int *)FUN_00446040(0x146,local_48,uVar1);
  DAT_008c43ec = 0x9d;
  DAT_008c43f0 = 0xf0 - local_48 / 2;
  local_58 = 0x9d;
  local_50 = 0x1e3;
  local_4c = DAT_008c43f0 + local_48;
  local_54 = DAT_008c43f0;
  func_0x02e208d8(local_68,0,0,0x146,local_4c - DAT_008c43f0);
  (**(code **)(*DAT_008c3b10 + 0x14))(DAT_008c3b10,local_68,DAT_007a83f0,&local_58,0x1000000,0);
  DAT_008c3b30 = 0;
  DAT_008c3b34 = 0;
  local_1c = strlen(param_1);
  if (DAT_008c43b8 != (void *)0x0) {
    operator_delete__(DAT_008c43b8);
    DAT_008c43b8 = (void *)0x0;
  }
  DAT_008c43b8 = operator_new__(local_1c + 1);
  strcpy(DAT_008c43b8,param_1);
  local_14 = param_1;
  while (local_18 = (char *)FUN_00402e80(local_14,10), local_18 != (char *)0x0) {
    local_18 = (char *)((int)local_18 + 1);
    FUN_004f2240((int)local_14 - (int)param_1,local_14,(int)local_18 - (int)local_14);
    local_14 = local_18;
  }
  if (*local_14 != '\0') {
    sVar2 = strlen(local_14);
    FUN_004f2240((int)local_14 - (int)param_1,local_14,sVar2);
  }
  sVar2 = strlen(param_1);
  (&DAT_008c3b38)[DAT_008c3b34] = (short)sVar2;
  local_3c = 0;
  FUN_0040cf40();
  FUN_0040cf40();
  iVar4 = DAT_008c43ec;
  if (DAT_007aadb9 != '\x03') {
    local_3c = local_3c + 1;
    FUN_0041c3b0(0x371);
    iVar3 = FUN_00424970();
    local_38 = (iVar4 - iVar3) + 0x13c;
    iVar3 = DAT_008c43f0 + local_48;
    FUN_0041c3b0(0x371);
    iVar4 = FUN_004249a0();
    local_34 = (iVar3 - iVar4) + -10;
  }
  local_28 = DAT_008c43ec + 0x24;
  local_24 = DAT_008c43f0 + 0x36;
  local_3c = (int)DAT_009e24dd + local_3c + 1;
  pvVar5 = operator_new(0x1c);
  local_8 = 0;
  if (pvVar5 == (void *)0x0) {
    local_ac = 0;
  }
  else {
    local_ac = FUN_00443980(local_3c,0,0);
  }
  local_8 = 0xffffffff;
  DAT_008c4310 = local_ac;
  local_20 = 0;
  if (DAT_007aadb9 != '\x03') {
    pvVar5 = operator_new(0x40);
    local_8 = 1;
    if (pvVar5 == (void *)0x0) {
      local_b0 = 0;
    }
    else {
      local_b0 = FUN_0042e950(0x371,local_38,local_34,FUN_004f2190,4,0);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(local_20,local_b0);
    local_20 = local_20 + 1;
  }
  DAT_008c43a8 = 0;
  for (local_70 = 0;
      (local_70 < DAT_009e24dd && (*(int *)(DAT_009e2580 + 0x40 + local_70 * 0x48) != 0));
      local_70 = local_70 + 1) {
    local_24 = local_24 + 0xe;
    DAT_008c43a8 = DAT_008c43a8 + 1;
  }
  if (local_2c <= DAT_008c43a8) {
    local_28 = local_28 + 0xa3;
    local_24 = local_24 + local_2c * -0xe;
  }
  pvVar5 = operator_new(0x50);
  local_8 = 2;
  if (pvVar5 == (void *)0x0) {
    local_b8 = 0;
  }
  else {
    local_b8 = FUN_0042e460(0x167,0,0,0x167,local_28,local_24,FUN_004f3400,0,1);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(local_20,local_b8);
  local_20 = local_20 + 1;
  FUN_00414220(DAT_008c43ec + 0x30,DAT_008c43f0 + 0x36);
  local_30 = (DAT_009e24dd + -1) / local_2c;
  if (local_30 == 0) {
    local_30 = 0;
    for (local_70 = 0; local_70 < DAT_009e24dd; local_70 = local_70 + 1) {
      pvVar5 = operator_new(0x48);
      local_8 = 5;
      if (pvVar5 == (void *)0x0) {
        local_d0 = 0;
      }
      else {
        local_d0 = FUN_0042ede0(local_70 * 0x48 + DAT_009e2580,local_44,local_40,FUN_004f3310,
                                local_70);
      }
      local_8 = 0xffffffff;
      FUN_00443b00(local_20,local_d0);
      local_20 = local_20 + 1;
      local_40 = local_40 + 0xe;
    }
  }
  else {
    for (local_70 = 0; local_70 < local_2c; local_70 = local_70 + 1) {
      pvVar5 = operator_new(0x48);
      local_8 = 3;
      if (pvVar5 == (void *)0x0) {
        local_c0 = 0;
      }
      else {
        local_c0 = FUN_0042ede0(local_70 * 0x48 + DAT_009e2580,local_44,local_40,FUN_004f3310,
                                local_70);
      }
      local_8 = 0xffffffff;
      FUN_00443b00(local_20,local_c0);
      local_20 = local_20 + 1;
      local_40 = local_40 + 0xe;
    }
    local_44 = local_44 + 0xa3;
    local_40 = DAT_008c43f0 + 0x36;
    for (local_70 = local_2c; local_70 < DAT_009e24dd; local_70 = local_70 + 1) {
      pvVar5 = operator_new(0x48);
      local_8 = 4;
      if (pvVar5 == (void *)0x0) {
        local_c8 = 0;
      }
      else {
        local_c8 = FUN_0042ede0(local_70 * 0x48 + DAT_009e2580,local_44,local_40,FUN_004f3310,
                                local_70);
      }
      local_8 = 0xffffffff;
      FUN_00443b00(local_20,local_c8);
      local_20 = local_20 + 1;
      local_40 = local_40 + 0xe;
    }
  }
  DAT_008c4308 = DAT_009dfdd0;
  DAT_009dfdd0 = 0;
  PTR_FUN_008c3b18 = PTR_FUN_00766794;
  PTR_FUN_008c3b1c = PTR_FUN_00766790;
  PTR_FUN_008c3b14 = PTR_FUN_00766798;
  PTR_FUN_00766794 = FUN_004f2080;
  PTR_FUN_00766790 = FUN_004f3410;
  PTR_FUN_00766798 = FUN_004f3440;
  PTR_FUN_008c430c = param_2;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4f3310  FUN_004f3310  size=238 ===== */

void FUN_004f3310(undefined4 param_1)

{
  FUN_004460c0(DAT_008c3b10);
  if (DAT_008c43b8 != (void *)0x0) {
    operator_delete__(DAT_008c43b8);
    DAT_008c43b8 = (void *)0x0;
  }
  if (DAT_008c4310 != 0) {
    if (DAT_008c4310 != 0) {
      FUN_0041cbf0(1);
    }
    DAT_008c4310 = 0;
  }
  DAT_009dfdd0 = DAT_008c4308;
  PTR_FUN_00766790 = PTR_FUN_008c3b1c;
  PTR_FUN_00766794 = PTR_FUN_008c3b18;
  PTR_FUN_00766798 = PTR_FUN_008c3b14;
  DAT_009e24e8 = param_1;
  (*(code *)PTR_FUN_008c430c)(1);
  return;
}



/* ===== 4f3400  FUN_004f3400  size=13 ===== */

void FUN_004f3400(undefined4 param_1)

{
  DAT_009e24e8 = param_1;
  return;
}



/* ===== 4f3410  FUN_004f3410  size=46 ===== */

void FUN_004f3410(int param_1,undefined4 param_2)

{
  if (param_1 == 0xd) {
    FUN_004f3310(DAT_008c43a8);
  }
  else {
    FUN_00443c20(param_1,param_2);
  }
  return;
}



/* ===== 4f3440  FUN_004f3440  size=608 ===== */

/* WARNING: Removing unreachable block (ram,0x004f349c) */
/* WARNING: Removing unreachable block (ram,0x004f3638) */

void FUN_004f3440(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_54 [16];
  int local_44;
  undefined4 local_40;
  undefined1 local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_009e24dd < '\x11') {
    local_1c = 0xd5;
  }
  else {
    local_1c = ((DAT_009e24dd + -0xf) / 2) * 0x10 + 0xd5;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x280;
  local_20 = 0x1e0;
  local_40 = 0x1000000;
  func_0x02e208d8(local_3c,0,0,0x280,0x1e0);
  (**(code **)(*DAT_007a83f8 + 0x14))(DAT_007a83f8,local_3c,DAT_007a83f0,&local_2c,local_40,0);
  local_18 = 0x1e;
  for (local_44 = DAT_008c3b30; (local_44 < DAT_008c3b34 && (local_44 < DAT_008c3b30 + 0xb));
      local_44 = local_44 + 1) {
    FUN_0046bf40(DAT_007a83f0,(short)(&DAT_008c3b38)[local_44] + DAT_008c43b8,
                 (int)*(short *)(&DAT_008c3b3a + local_44 * 2) -
                 (int)(short)(&DAT_008c3b38)[local_44],DAT_008c43ec + 0x28,DAT_008c43f0 + local_18,
                 DAT_00762a98,1);
    local_18 = local_18 + 0xc;
  }
  FUN_00443f40();
  if (0xb < DAT_008c3b34) {
    FUN_0041c3b0(7);
    iVar1 = FUN_004249a0();
    *(int *)(DAT_008c3b20 + 0x20) =
         ((DAT_008c3b24 - iVar1) * DAT_008c3b30) / (DAT_008c3b34 + -1) + DAT_008c3b28;
    uVar3 = *(undefined4 *)(DAT_008c3b20 + 0x20);
    iVar1 = DAT_008c3b2c + 1;
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0(7);
    FUN_00424d40(uVar2,iVar1,uVar3);
  }
  local_14 = DAT_008c43ec;
  local_10 = DAT_008c43f0;
  local_c = DAT_008c43ec + 0x146;
  local_8 = DAT_008c43f0 + local_1c;
  func_0x02e208d8(local_54,DAT_008c43ec,DAT_008c43f0,local_c,local_8);
  (**(code **)(*DAT_007a83f8 + 0x14))(DAT_007a83f8,local_54,DAT_007a83f0,&local_14,0x1000000,0);
  return;
}



/* ===== 4f36a0  FUN_004f36a0  size=24 ===== */

void FUN_004f36a0(undefined4 param_1)

{
  func_0x02df0b0a(0,param_1,s_Error_007176dc,0);
  return;
}



/* ===== 4f36c0  FUN_004f36c0  size=13 ===== */

void FUN_004f36c0(void)

{
  func_0x02df0b04(0);
  return;
}



/* ===== 4f36d0  FUN_004f36d0  size=25 ===== */

int __thiscall FUN_004f36d0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4f36f0  FUN_004f36f0  size=101 ===== */

void FUN_004f36f0(void)

{
  undefined4 uVar1;
  int local_8;
  
  for (local_8 = 1; local_8 < 0x1b; local_8 = local_8 + 1) {
    uVar1 = func_0x05e70000(PTR_IMAGE_DOS_HEADER_007ab4c8,*(undefined4 *)(local_8 * 4 + 0x768c98));
    *(undefined4 *)(&DAT_008c4478 + local_8 * 4) = uVar1;
    uVar1 = func_0x05e70000(PTR_IMAGE_DOS_HEADER_007ab4c8,*(undefined4 *)(local_8 * 4 + 0x768c28));
    *(undefined4 *)(&DAT_008c4408 + local_8 * 4) = uVar1;
  }
  return;
}



/* ===== 4f3760  FUN_004f3760  size=10 ===== */

undefined4 FUN_004f3760(void)

{
  return DAT_008c4400;
}



/* ===== 4f3770  FUN_004f3770  size=74 ===== */

int FUN_004f3770(int param_1)

{
  if (param_1 != DAT_008c4400) {
    if (DAT_0077c8ca == '\0') {
      func_0x05e703b6(*(undefined4 *)(&DAT_008c4478 + param_1 * 4));
    }
    else {
      func_0x05e703b6(*(undefined4 *)(&DAT_008c4408 + param_1 * 4));
    }
    DAT_008c4400 = param_1;
  }
  return param_1;
}



/* ===== 4f37c0  FUN_004f37c0  size=67 ===== */

void FUN_004f37c0(void)

{
  DAT_008c4400 = 1;
  if (DAT_0077c8ca == '\0') {
    func_0x05e703b6(DAT_008c447c);
  }
  else {
    func_0x05e703b6(DAT_008c440c);
  }
  return;
}



/* ===== 4f3810  FUN_004f3810  size=57 ===== */

void FUN_004f3810(void)

{
  if (DAT_0077c8ca == '\0') {
    func_0x05e703b6(*(undefined4 *)(&DAT_008c4478 + DAT_008c4400 * 4));
  }
  else {
    func_0x05e703b6(*(undefined4 *)(&DAT_008c4408 + DAT_008c4400 * 4));
  }
  return;
}



/* ===== 4f3890  FUN_004f3890  size=434 ===== */

void FUN_004f3890(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 in_CS;
  ushort local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  ushort local_18;
  uint local_14;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 *local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = GlobalDescriptorTableRegister();
  local_10 = (undefined2)uVar1;
  uStack_e = (undefined2)(uVar1 >> 0x10);
  local_20 = 1;
  puVar2 = (undefined2 *)CONCAT22(uStack_c,uStack_e);
  do {
    local_8 = puVar2 + 4;
    if ((uint)((int)(uVar1 & 0xffff) >> 3) <= (uint)local_20) {
LAB_004f3a33:
      FUN_006ccf30();
      return;
    }
    if (((((*(byte *)((int)puVar2 + 0xd) & 0xf) == 0) &&
         ((*(byte *)((int)puVar2 + 0xd) >> 4 & 1) == 0)) &&
        ((*(byte *)((int)puVar2 + 0xd) >> 5 & 3) == 0)) && (-1 < *(char *)((int)puVar2 + 0xd))) {
      *local_8 = (short)param_1;
      puVar2[5] = 0x28;
      puVar2[6] = puVar2[6] & 0xffe0;
      puVar2[6] = puVar2[6] & 0xff1f;
      puVar2[6] = puVar2[6] & 0xf0ff | 0xc00;
      puVar2[6] = puVar2[6] & 0xefff;
      puVar2[6] = puVar2[6] | 0x6000;
      puVar2[6] = puVar2[6] | 0x8000;
      puVar2[7] = (short)((uint)param_1 >> 0x10);
      local_1c = 0;
      local_1a = 0;
      local_18 = local_20 << 3 | 3;
      (*(code *)&local_1c)(in_CS);
      memset(local_8,0,8);
      goto LAB_004f3a33;
    }
    local_20 = local_20 + 1;
    puVar2 = local_8;
  } while( true );
}



/* ===== 4f3a50  FUN_004f3a50  size=152 ===== */

undefined4 __thiscall
FUN_004f3a50(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined1 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 local_18 [8];
  undefined2 local_10 [2];
  undefined4 local_c;
  undefined1 local_8;
  
  if (*(char *)(param_1 + 1) == '\0') {
    cVar1 = FUN_004f3890(&LAB_004f3850,param_2,param_3,param_4);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    if (*(char *)((int)param_1 + 5) == '\0') {
      return 0;
    }
    local_10[0] = param_2;
    local_8 = param_4;
    iVar2 = func_0x02d9075e(*param_1,0x8010204c,local_10,0xc,local_10,0xc,local_18,0);
    if (iVar2 == 0) {
      return 0;
    }
    *param_3 = local_c;
  }
  return 1;
}



/* ===== 4f3af0  FUN_004f3af0  size=135 ===== */

undefined4 __thiscall
FUN_004f3af0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined2 local_10 [2];
  undefined4 local_c;
  undefined1 local_8;
  
  if (*(char *)(param_1 + 1) == '\0') {
    uVar2 = FUN_004f3890(&LAB_004f3870,param_2,&param_3,param_4);
  }
  else if (*(char *)((int)param_1 + 5) == '\0') {
    uVar2 = 0;
  }
  else {
    local_10[0] = param_2;
    local_c = param_3;
    local_8 = param_4;
    iVar1 = func_0x02d9075e(*param_1,0x80102048,local_10,0xc,0,0,local_14,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 4f3b80  FUN_004f3b80  size=41 ===== */

int __fastcall FUN_004f3b80(int param_1)

{
  *(undefined1 *)(param_1 + 5) = 0;
  strcpy((char *)(param_1 + 6),&DAT_007176e4);
  return param_1;
}



/* ===== 4f3bb0  FUN_004f3bb0  size=520 ===== */

void __fastcall FUN_004f3bb0(undefined4 param_1)

{
  int iVar1;
  int local_560;
  uint local_55c [256];
  undefined1 local_15c [39];
  char local_135;
  undefined4 local_134;
  undefined1 local_130 [3];
  byte local_12d;
  int local_118;
  char local_114 [260];
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  for (local_8 = 0; (int)local_8 < 4; local_8 = local_8 + 1) {
    local_118 = 0;
    sprintf(local_114,s_____PhysicalDrive_d_007176e8,local_8);
    local_118 = func_0x02d40417(local_114,0xc0000000,3,0,3,0,0);
    if (local_118 != -1) {
      local_134 = 0;
      memset(local_130,0,0x18);
      func_0x02d9075e(local_118,0x74080,0,0,local_130,0x18,&local_134,0);
      if (local_12d != 0) {
        local_135 = (-(((int)(uint)local_12d >> ((byte)local_8 & 0x1f) & 0x10U) != 0) & 0xb5U) -
                    0x14;
        memset(local_15c,0,0x21);
        memset(&DAT_008c44e8,0,0x210);
        iVar1 = FUN_004f3dc0(local_118,local_15c,&DAT_008c44e8,local_135,local_8 & 0xff,&local_134);
        if (iVar1 != 0) {
          for (local_560 = 0; local_560 < 0x100; local_560 = local_560 + 1) {
            local_55c[local_560] = (uint)*(ushort *)(&DAT_008c44f8 + local_560 * 2);
          }
          FUN_004f4510(local_8,local_55c);
          local_c = 1;
        }
      }
      func_0x02d404dc(local_118);
    }
  }
  FUN_006ccf30(param_1);
  return;
}



/* ===== 4f3dc0  FUN_004f3dc0  size=141 ===== */

void __thiscall
FUN_004f3dc0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined1 param_5,byte param_6,undefined4 param_7)

{
  *param_3 = 0x200;
  *(undefined1 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)param_3 + 5) = 1;
  *(undefined1 *)((int)param_3 + 6) = 1;
  *(undefined1 *)((int)param_3 + 7) = 0;
  *(undefined1 *)(param_3 + 2) = 0;
  *(byte *)((int)param_3 + 9) = (param_6 & 1) << 4 | 0xa0;
  *(undefined1 *)((int)param_3 + 10) = param_5;
  *(byte *)(param_3 + 3) = param_6;
  *param_3 = 0x200;
  func_0x02d9075e(param_2,0x7c088,param_3,0x20,param_4,0x210,param_7,0,param_1);
  return;
}



/* ===== 4f3e50  FUN_004f3e50  size=74 ===== */

void __fastcall FUN_004f3e50(undefined4 param_1)

{
  undefined4 local_a4 [39];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_a4[0] = 0x94;
  func_0x02da0000(local_a4,param_1);
  FUN_006ccf30();
  return;
}



/* ===== 4f3ea0  FUN_004f3ea0  size=622 ===== */

undefined4 FUN_004f3ea0(void)

{
  uint uVar1;
  int local_41c;
  short local_418;
  undefined4 local_414 [256];
  int local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  FUN_004f4390();
  local_8 = 0;
  do {
    if (7 < (int)local_8) {
      return local_c;
    }
    local_418 = 0;
    local_10 = 0;
    local_14 = 0;
    switch((int)local_8 / 2) {
    case 0:
      local_418 = 0x1f0;
      break;
    case 1:
      local_418 = 0x170;
      break;
    case 2:
      local_418 = 0x1e8;
      break;
    case 3:
      local_418 = 0x168;
    }
    local_41c = 100000;
    do {
      local_41c = local_41c + -1;
      if ((local_41c < 1) || (FUN_004f3a50(local_418 + 7,&local_10,1), (local_10 & 0x40) != 0))
      break;
    } while ((local_10 & 1) == 0);
    if (0 < local_41c) {
      uVar1 = local_8 & 0x80000001;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
      }
      if (uVar1 == 0) {
        FUN_004f3af0(local_418 + 6,0xa0,1);
      }
      else {
        FUN_004f3af0(local_418 + 6,0xb0,1);
      }
      FUN_004f3af0(local_418 + 7,0xec,1);
      local_41c = 100000;
      do {
        local_41c = local_41c + -1;
        if ((local_41c < 1) || (FUN_004f3a50(local_418 + 7,&local_10,1), (local_10 & 0x48) == 0x48))
        break;
      } while ((local_10 & 1) == 0);
      if ((0 < local_41c) && ((local_10 & 1) == 0)) {
        for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
          local_414[local_14] = 0;
          FUN_004f3a50(local_418,local_414 + local_14,2);
        }
        FUN_004f4510(local_8,local_414);
        local_c = 1;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4f4120  FUN_004f4120  size=618 ===== */

void __fastcall FUN_004f4120(undefined4 param_1)

{
  int iVar1;
  int local_768;
  uint local_764 [256];
  undefined1 *local_364;
  ushort *local_360;
  undefined4 local_35c [7];
  undefined1 local_340 [16];
  ushort auStack_330 [27];
  char local_2fa;
  undefined1 *local_128;
  undefined1 local_124 [4];
  undefined4 *local_120;
  int local_11c;
  int local_118;
  char local_114 [260];
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  for (local_c = 0; local_c < 2; local_c = local_c + 1) {
    local_118 = 0;
    sprintf(local_114,s_____Scsi_d__007176fc,local_c);
    local_118 = func_0x02d40417(local_114,0xc0000000,3,0,3,0,0);
    if (local_118 != -1) {
      for (local_11c = 0; local_11c < 2; local_11c = local_11c + 1) {
        local_120 = local_35c;
        local_128 = local_340;
        memset(local_35c,0,0x22d);
        *local_120 = 0x1c;
        local_120[3] = 10000;
        local_120[6] = 0x211;
        local_120[4] = 0x1b0501;
        strncpy((char *)(local_120 + 1),s_SCSIDISK_00717708,8);
        local_128[10] = 0xec;
        local_128[0xc] = (undefined1)local_11c;
        iVar1 = func_0x02d9075e(local_118,0x4d008,local_35c,0x3c,local_35c,0x22d,local_124,0);
        if (iVar1 != 0) {
          local_364 = local_340;
          local_360 = auStack_330;
          if (local_2fa != '\0') {
            for (local_768 = 0; local_768 < 0x100; local_768 = local_768 + 1) {
              local_764[local_768] = (uint)local_360[local_768];
            }
            FUN_004f4510(local_11c + local_c * 2,local_764);
            local_8 = 1;
          }
        }
      }
      func_0x02d404dc(local_118);
    }
  }
  FUN_006ccf30(param_1);
  return;
}



/* ===== 4f4390  FUN_004f4390  size=188 ===== */

void __fastcall FUN_004f4390(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  char local_114 [268];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_004f3e50();
  *(undefined1 *)(param_1 + 4) = uVar1;
  if (*(char *)(param_1 + 4) != '\0') {
    uVar2 = func_0x02d70c8f(0,local_114,0x104);
    iVar3 = func_0x02d400e4(uVar2);
    if ((iVar3 == 0) || (iVar3 = FUN_004579f0(local_114,0x5c), iVar3 == 0)) goto LAB_004f443e;
    *(undefined1 *)(iVar3 + 1) = 0;
    strcat(local_114,s_winio_sys_00717714);
  }
  *(undefined1 *)(param_1 + 5) = 1;
LAB_004f443e:
  FUN_006ccf30();
  return;
}



/* ===== 4f4450  FUN_004f4450  size=190 ===== */

undefined * FUN_004f4450(int param_1,int param_2,int param_3)

{
  int local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = param_2; local_c <= param_3; local_c = local_c + 1) {
    (&DAT_008c46f8)[local_8] = (char)((uint)*(undefined4 *)(param_1 + local_c * 4) >> 8);
    (&DAT_008c46f9)[local_8] = (char)((ulonglong)*(uint *)(param_1 + local_c * 4) % 0x100);
    local_8 = local_8 + 2;
  }
  (&DAT_008c46f8)[local_8] = 0;
  while ((local_c = local_8 + -1, 0 < local_c && (*(char *)(local_8 + 0x8c46f7) == ' '))) {
    *(undefined1 *)(local_8 + 0x8c46f7) = 0;
    local_8 = local_c;
  }
  return &DAT_008c46f8;
}



/* ===== 4f4510  FUN_004f4510  size=45 ===== */

void __thiscall FUN_004f4510(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *_Source;
  
  _Source = (char *)FUN_004f4450(param_3,10,0x13);
  strcpy((char *)(param_1 + 6),_Source);
  return;
}



/* ===== 4f4540  FUN_004f4540  size=192 ===== */

void __thiscall FUN_004f4540(int param_1,char *param_2)

{
  int iVar1;
  
  memset((void *)(param_1 + 6),0,0x100);
  memset(param_2,0,0x100);
  iVar1 = FUN_004f3bb0();
  if (iVar1 == 0) {
    iVar1 = FUN_004f4120();
    if (iVar1 == 0) {
      iVar1 = FUN_004f3ea0();
      if (iVar1 != 0) {
        FUN_004f4600();
        strcpy(param_2,(char *)(param_1 + 6));
      }
    }
    else {
      FUN_004f4600();
      strcpy(param_2,(char *)(param_1 + 6));
    }
  }
  else {
    FUN_004f4600();
    strcpy(param_2,(char *)(param_1 + 6));
  }
  return;
}



/* ===== 4f4600  FUN_004f4600  size=223 ===== */

void __fastcall FUN_004f4600(int param_1)

{
  size_t sVar1;
  uint local_110;
  char local_10c [16];
  undefined1 local_fc;
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_10c,0,0x100);
  local_8 = 0;
  for (local_110 = 0;
      (sVar1 = strlen((char *)(param_1 + 6)), local_110 < sVar1 &&
      (*(char *)(param_1 + local_110 + 6) == ' ')); local_110 = local_110 + 1) {
    local_8 = local_8 + 1;
  }
  strcpy(local_10c,(char *)(param_1 + 6 + local_8));
  local_fc = 0;
  memcpy((void *)(param_1 + 6),local_10c,0x100);
  FUN_006ccf30();
  return;
}



/* ===== 4f46e0  FUN_004f46e0  size=34 ===== */

void FUN_004f46e0(void)

{
  DAT_008c4b5f = 0;
  DAT_008c4b5e = 0;
  DAT_008c4b5d = 0;
  return;
}



/* ===== 4f4710  FUN_004f4710  size=134 ===== */

void FUN_004f4710(void)

{
  int iVar1;
  undefined4 local_30 [11];
  
  local_30[0] = 1000;
  local_30[1] = 0x3e9;
  local_30[2] = 0x3ea;
  local_30[3] = 0x3eb;
  local_30[4] = 0x3ec;
  local_30[5] = 0x3ed;
  local_30[6] = 0x3ee;
  local_30[7] = 0x3ef;
  local_30[8] = 0x3f0;
  local_30[9] = 0x3f1;
  local_30[10] = 0x3f2;
  iVar1 = rand();
  DAT_00768d20 = local_30[iVar1 % 0xb];
  FUN_004f65a0(DAT_00768d20,0);
  DAT_008c4b5c = 1;
  return;
}



/* ===== 4f47a0  FUN_004f47a0  size=189 ===== */

void FUN_004f47a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(DAT_009e2e9c + 0x2c); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_00448a00(local_8);
    if (*piVar1 == DAT_007686d0) {
      DAT_008c4b5c = 1;
      return;
    }
  }
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_009e2e9c + 0x38) <= local_8) {
      DAT_008c4b5c = 0;
      return;
    }
    puVar2 = (undefined4 *)FUN_004f6e70(local_8);
    if ((*(int *)*puVar2 <= DAT_007686d0) &&
       (piVar1 = (int *)FUN_004f6e70(local_8), DAT_007686d0 <= *(int *)(*piVar1 + 4))) break;
    local_8 = local_8 + 1;
  }
  DAT_008c4b5c = 1;
  return;
}



/* ===== 4f4860  FUN_004f4860  size=51 ===== */

undefined4 __thiscall FUN_004f4860(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0059b190(param_2,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (*(char *)(iVar1 + 0x14) == '\b') {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4f48a0  FUN_004f48a0  size=42 ===== */

void FUN_004f48a0(void)

{
  DAT_00768d14 = 0xffffffff;
  DAT_00768d18 = 0xffffffff;
  DAT_00768d1c = 0xffffffff;
  DAT_008c4b5b = 0;
  return;
}



/* ===== 4f48d0  FUN_004f48d0  size=108 ===== */

void FUN_004f48d0(void)

{
  char cVar1;
  
  FUN_004f47a0();
  if (DAT_008c4b5c != '\0') {
    if (DAT_00768d1c == -1) {
      if ((DAT_008c4b5b != '\0') && (DAT_00768d14 == DAT_007686d0)) {
        FUN_004f6660(DAT_00768d18);
      }
    }
    else {
      cVar1 = FUN_004f4860(DAT_00768d1c);
      if (cVar1 == '\0') {
        FUN_004f48a0();
        FUN_004f6660(0xffffffff);
      }
    }
  }
  return;
}



/* ===== 4f4940  FUN_004f4940  size=13 ===== */

void FUN_004f4940(undefined4 param_1)

{
  DAT_00768d08 = param_1;
  return;
}



/* ===== 4f4950  FUN_004f4950  size=146 ===== */

char * FUN_004f4950(char *param_1,char *param_2,int param_3)

{
  while ((((*param_1 != ' ' && (*param_1 != '\t')) && (*param_1 != '\n')) &&
         ((*param_1 != '\0' && (1 < param_3))))) {
    *param_2 = *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  *param_2 = '\0';
  if ((*param_1 == ' ') || ((*param_1 == '\t' || (*param_1 == '\n')))) {
    param_1 = param_1 + 1;
  }
  return param_1;
}



/* ===== 4f49f0  FUN_004f49f0  size=2436 ===== */

void FUN_004f49f0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  int local_2c8;
  uint local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  char *local_2b8;
  char *local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  int local_298;
  int local_294;
  int local_290;
  int local_28c;
  int local_288;
  undefined1 local_284;
  int local_280;
  int local_27c;
  undefined4 local_260;
  int local_258;
  undefined1 local_254 [4];
  int local_250;
  int local_24c;
  int local_248;
  int local_244;
  int local_240;
  char *local_23c;
  uint local_238;
  char local_219;
  char local_218 [512];
  uint local_18;
  char *local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef956;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = uVar1;
  local_2b4 = (char *)FUN_004684a0(s_music_def_00717720,local_254,1);
  local_238 = 0;
  local_2b8 = local_2b4;
  if (local_2b4 == (char *)0x0) {
    local_2b8 = (char *)0x0;
  }
  else {
    while ((iVar2 = strncmp(local_2b8,&DAT_0071772c,4), iVar2 != 0 && (*local_2b8 != '\0'))) {
      if (*local_2b8 == '=') {
        local_2b8 = local_2b8 + 1;
        uVar3 = FUN_0049c8a0(&local_2b8,uVar1);
        *(undefined4 *)(&DAT_008c4b00 + local_238 * 4) = uVar3;
        local_238 = local_238 + 1;
      }
      else {
        local_2b8 = local_2b8 + 1;
      }
    }
    local_2b8 = local_2b8 + 4;
    local_219 = '\0';
    local_14 = local_2b8;
    for (local_238 = 0; (int)local_238 < 1000; local_238 = local_238 + 1) {
      iVar2 = strncmp(local_14,s_Planarization_00717734,0xd);
      local_14 = local_14 + 1;
      if (iVar2 == 0) {
        local_219 = '\x01';
        break;
      }
    }
    if (local_219 != '\0') {
      while ((iVar2 = strncmp(local_2b8,&DAT_00717744,4), iVar2 != 0 && (*local_2b8 != '\0'))) {
        iVar2 = strncmp(local_2b8,s_<vol>_0071774c,5);
        if (iVar2 == 0) {
          local_2c0 = FUN_0049c8a0(&local_2b8);
          local_2bc = FUN_0049c8a0(&local_2b8);
          FUN_004f53b0(local_2c0,local_2bc);
        }
        else {
          local_2b8 = local_2b8 + 1;
        }
      }
    }
    FUN_004f72f0();
    FUN_004f7350();
    local_8 = 0;
    local_258 = 0;
    FUN_004f5430();
    local_8 = CONCAT31(local_8._1_3_,1);
    local_250 = -1;
    local_24c = 0;
    local_298 = -1;
    FUN_0044be20();
    local_294 = -1;
    local_290 = -1;
    local_28c = -1;
    local_288 = -1;
    local_284 = 0;
    local_280 = -1;
    local_27c = -1;
    local_260 = 0xffffffff;
    FUN_004f74f0();
    local_23c = local_2b8;
    while (sVar4 = strlen(local_23c), sVar4 != 0) {
      local_23c = (char *)FUN_004f4950(local_23c,local_218,0x1ff);
      FUN_00576a90(local_218);
      if ((local_218[0] != '\0') && (local_218[0] != ';')) {
        iVar2 = strcmp(local_218,&DAT_00717754);
        if (iVar2 == 0) {
          if (local_250 != -1) {
            FUN_004f7470(&local_250);
          }
          local_2c4 = 0;
          while (uVar1 = FUN_004f7420(), local_2c4 < uVar1) {
            puVar5 = (undefined4 *)FUN_004f7440(local_2c4);
            local_2b0 = *puVar5;
            iVar2 = FUN_004f7440(local_2c4);
            local_2ac = *(undefined4 *)(iVar2 + 4);
            iVar2 = FUN_004f7440(local_2c4);
            local_2a8 = *(undefined4 *)(iVar2 + 8);
            iVar2 = FUN_004f7440(local_2c4);
            local_2a4 = *(undefined4 *)(iVar2 + 0xc);
            iVar2 = FUN_004f7440(local_2c4);
            local_2a0 = *(undefined4 *)(iVar2 + 0x10);
            FUN_004f7270(&local_2b0);
            local_2c4 = local_2c4 + 1;
          }
          FUN_004f74f0();
          local_258 = 0;
          local_250 = -1;
          local_24c = 0;
          local_298 = -1;
          FUN_0044be20();
          local_294 = -1;
          local_290 = -1;
          local_28c = -1;
          local_288 = -1;
          local_284 = 0;
          local_280 = -1;
          local_27c = -1;
        }
        else {
          iVar2 = strcmp(local_218,&DAT_00717758);
          if (iVar2 == 0) {
            local_258 = 0;
            FUN_004f7470(&local_250);
            local_24c = 0;
          }
          else {
            iVar2 = strcmp(local_218,s_MUSIC_0071775c);
            if (iVar2 == 0) {
              local_258 = 5;
            }
            else {
              iVar2 = strcmp(local_218,s_INTERVAL_00717764);
              if (iVar2 == 0) {
                local_258 = 6;
              }
              else {
                iVar2 = strcmp(local_218,s_SPRITE_00717770);
                if (iVar2 == 0) {
                  local_258 = 7;
                }
                else {
                  iVar2 = strcmp(local_218,s_SPAWN_00717778);
                  if (iVar2 == 0) {
                    local_258 = 8;
                  }
                  else {
                    iVar2 = strcmp(local_218,s_BATTLE_00717780);
                    if (iVar2 == 0) {
                      local_258 = 9;
                    }
                    else {
                      iVar2 = strcmp(local_218,s_DEATH_00717788);
                      if (iVar2 == 0) {
                        local_258 = 10;
                      }
                      else {
                        iVar2 = strcmp(local_218,s_TWIN_SPRITE1_00717790);
                        if (iVar2 == 0) {
                          local_258 = 0xb;
                        }
                        else {
                          iVar2 = strcmp(local_218,s_TWIN_SPRITE2_007177a0);
                          if (iVar2 == 0) {
                            local_258 = 0xc;
                          }
                          else if (('/' < local_218[0]) && (local_218[0] < ':')) {
                            switch(local_258) {
                            case 0:
                              local_250 = atoi(local_218);
                              local_258 = local_258 + 1;
                              break;
                            case 1:
                              local_24c = atoi(local_218);
                              local_258 = local_258 + 1;
                              break;
                            case 2:
                              local_248 = atoi(local_218);
                              local_258 = local_258 + 1;
                              break;
                            case 3:
                              local_244 = atoi(local_218);
                              local_258 = local_258 + 1;
                              break;
                            case 4:
                              local_240 = atoi(local_218);
                              local_258 = local_258 + 1;
                              break;
                            case 5:
                              local_2c8 = atoi(local_218);
                              FUN_00433bd0(&local_2c8);
                              break;
                            case 6:
                              local_298 = atoi(local_218);
                              break;
                            case 7:
                              local_294 = atoi(local_218);
                              break;
                            case 8:
                              local_290 = atoi(local_218);
                              break;
                            case 9:
                              local_28c = atoi(local_218);
                              break;
                            case 10:
                              local_288 = atoi(local_218);
                              break;
                            case 0xb:
                              local_280 = atoi(local_218);
                              break;
                            case 0xc:
                              local_27c = atoi(local_218);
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
    if (local_250 != -1) {
      FUN_004f7470(&local_250);
    }
    local_238 = 0;
    while (uVar1 = FUN_004f7420(), local_238 < uVar1) {
      puVar5 = (undefined4 *)FUN_004f7440(local_238);
      local_2b0 = *puVar5;
      iVar2 = FUN_004f7440(local_238);
      local_2ac = *(undefined4 *)(iVar2 + 4);
      iVar2 = FUN_004f7440(local_238);
      local_2a8 = *(undefined4 *)(iVar2 + 8);
      iVar2 = FUN_004f7440(local_238);
      local_2a4 = *(undefined4 *)(iVar2 + 0xc);
      iVar2 = FUN_004f7440(local_238);
      local_2a0 = *(undefined4 *)(iVar2 + 0x10);
      FUN_004f7270(&local_2b0);
      local_238 = local_238 + 1;
    }
    FUN_004f74f0();
    operator_delete(local_2b4);
    local_8 = local_8 & 0xffffff00;
    FUN_004f5490();
    local_8 = 0xffffffff;
    FID_conflict__CAtlWinModule();
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4f53b0  FUN_004f53b0  size=119 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f53b0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_2c [12];
  float local_20 [3];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if ((param_2 < 0) || (100 < param_2)) {
    param_2 = 100;
  }
  FUN_004f70b0(local_c,&param_1);
  uVar2 = FUN_004f6e90(local_14);
  cVar1 = FUN_004f7170(uVar2);
  if (cVar1 != '\0') {
    local_20[0] = (float)param_2 / (float)_DAT_00717870;
    uVar2 = <>(&param_1,local_20);
    FUN_004f6ee0(local_2c,uVar2);
  }
  return;
}



/* ===== 4f5430  FUN_004f5430  size=81 ===== */

undefined4 __fastcall FUN_004f5430(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef98b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00433910(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4f5490  FUN_004f5490  size=78 ===== */

void __fastcall FUN_004f5490(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef9bb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4f54e0  FUN_004f54e0  size=487 ===== */

void FUN_004f54e0(void)

{
  undefined4 uVar1;
  int local_338;
  _finddata32_t local_334;
  FILE *local_21c;
  int local_218;
  char local_214 [516];
  uint local_10;
  intptr_t local_c;
  char local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy(local_214,&DAT_007a86d8);
  strcat(local_214,s_music_cfg_007177b0);
  local_5 = '0';
  local_21c = fopen(local_214,&DAT_007177bc);
  if (local_21c != (FILE *)0x0) {
    fseek(local_21c,0,0);
    fscanf(local_21c,&DAT_007177c0,&local_5);
    fclose(local_21c);
  }
  if (local_5 == '1') {
    DAT_008c4b58 = 0;
    DAT_008c4b59 = 1;
  }
  else {
    strcpy(local_214,&DAT_007a86d8);
    strcat(local_214,s_sound_music__mp3_007177c4);
    local_c = _findfirst32(local_214,&local_334);
    DAT_008c4b59 = local_c == -1;
    for (local_338 = 0; local_338 < 0x15; local_338 = local_338 + 1) {
      *(int *)(&DAT_008c4b00 + local_338 * 4) = local_338;
    }
    _AIL_set_redist_directory_4(&DAT_007a86d8);
    FUN_006d0140();
    local_218 = _AIL_startup_0();
    if (local_218 == 0) {
      uVar1 = _AIL_last_error_0(1);
      FUN_004f0a10(uVar1);
      DAT_008c4b58 = 0;
      DAT_008c4b59 = 1;
    }
    else {
      DAT_008c4b58 = 1;
      _AIL_set_preference_8(0xf,1);
      local_218 = _AIL_quick_startup_20(1,0,0x5622,0x10,2);
      DAT_008c4b64 = _AIL_open_digital_driver_16(0x5622,0x10,2,1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4f56d0  FUN_004f56d0  size=83 ===== */

void FUN_004f56d0(void)

{
  FUN_0057e6b0(FUN_004f6800,0);
  FUN_004f5930();
  FUN_004f5900();
  DAT_00768d08 = 0xffffffff;
  if (DAT_008c4b64 != 0) {
    _AIL_close_digital_driver_4(DAT_008c4b64);
    DAT_008c4b64 = 0;
  }
  _AIL_quick_shutdown_0();
  _AIL_shutdown_0();
  return;
}



/* ===== 4f5730  FUN_004f5730  size=41 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f5730(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_004f5760(_DAT_00717878);
  _AIL_set_stream_volume_pan_12(DAT_008c4b54,(float)fVar1);
  return;
}



/* ===== 4f5760  FUN_004f5760  size=57 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_004f5760(int param_1)

{
  return (float10)(((float)((DAT_00768d10 * DAT_00768d04) / 100) / (float)_DAT_00717880) *
                  *(float *)(param_1 + 0x24));
}



/* ===== 4f57a0  FUN_004f57a0  size=165 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f57a0(undefined4 param_1)

{
  float10 fVar1;
  undefined4 uVar2;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_10c,s__ssound_music_d_mp3_007177d8,&DAT_007a86d8,param_1);
  DAT_008c4b54 = _AIL_open_stream_12(DAT_008c4b64,local_10c,0);
  if (DAT_008c4b54 == 0) {
    FUN_004f5930();
  }
  else {
    DAT_00768d10 = 0x7f;
    if (DAT_008c4b54 != 0) {
      uVar2 = _DAT_00717878;
      fVar1 = (float10)FUN_004f5850(param_1);
      _AIL_set_stream_volume_pan_12(DAT_008c4b54,(float)fVar1,uVar2);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4f5850  FUN_004f5850  size=172 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_004f5850(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    iVar2 = FUN_004f6ec0();
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
    }
    else {
      FUN_004f70b0(local_c,&param_2);
      uVar3 = FUN_004f6e90(local_14);
      cVar1 = FUN_004f71c0(uVar3);
      if (cVar1 == '\0') {
        *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
      }
      else {
        iVar2 = FUN_004f7150();
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar2 + 4);
      }
    }
    *(int *)(param_1 + 0x20) = param_2;
  }
  return (float10)(((float)((DAT_00768d10 * DAT_00768d04) / 100) / (float)_DAT_00717880) *
                  *(float *)(param_1 + 0x24));
}



/* ===== 4f5900  FUN_004f5900  size=36 ===== */

void FUN_004f5900(void)

{
  if (DAT_008c4b54 != 0) {
    _AIL_close_stream_4(DAT_008c4b54);
    DAT_008c4b54 = 0;
  }
  return;
}



/* ===== 4f5930  FUN_004f5930  size=71 ===== */

void FUN_004f5930(void)

{
  FUN_0057e6b0(FUN_004f6800,0);
  if ((DAT_008c4b59 != '\0') && (DAT_008c4b5a != '\0')) {
    FUN_004f6cc0();
  }
  if (DAT_008c4b54 != 0) {
    _AIL_pause_stream_8(DAT_008c4b54,0);
  }
  return;
}



/* ===== 4f5980  FUN_004f5980  size=83 ===== */

/* WARNING: Removing unreachable block (ram,0x004f5999) */

void FUN_004f5980(void)

{
  undefined4 uStack00000004;
  
  uStack00000004 = 0;
  if (DAT_008c4b54 != 0) {
    _AIL_set_stream_loop_count_8(DAT_008c4b54,1);
    _AIL_start_stream_4(DAT_008c4b54);
  }
  return;
}



/* ===== 4f59e0  FUN_004f59e0  size=76 ===== */

void FUN_004f59e0(int param_1)

{
  if (DAT_008c4b54 != 0) {
    if (param_1 == 0) {
      _AIL_set_stream_loop_count_8(DAT_008c4b54,1);
      _AIL_start_stream_4(DAT_008c4b54);
    }
    else {
      _AIL_set_stream_loop_count_8(DAT_008c4b54,0);
      _AIL_start_stream_4(DAT_008c4b54);
    }
  }
  return;
}



/* ===== 4f5a30  FUN_004f5a30  size=39 ===== */

uint FUN_004f5a30(uint param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00768d08;
  if ((DAT_00768d08 == param_1) && (uVar1 = _AIL_stream_status_4(DAT_008c4b54), uVar1 == 4)) {
    return 1;
  }
  return uVar1 & 0xffffff00;
}



/* ===== 4f5a60  FUN_004f5a60  size=39 ===== */

uint FUN_004f5a60(uint param_1)

{
  uint uVar1;
  
  uVar1 = DAT_008c4b60;
  if ((DAT_008c4b60 == param_1) && (uVar1 = _AIL_stream_status_4(DAT_008c4b54), uVar1 == 4)) {
    return 1;
  }
  return uVar1 & 0xffffff00;
}



/* ===== 4f5a90  FUN_004f5a90  size=22 ===== */

bool FUN_004f5a90(void)

{
  return DAT_008c4b59 != '\0';
}



/* ===== 4f5ab0  FUN_004f5ab0  size=1548 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f5ab0(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_24;
  uint local_1c;
  uint local_14;
  uint local_10;
  
  if (DAT_009dfec8 != 0) {
    iVar7 = (*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000;
    iVar5 = *(int *)(DAT_009dfec8 + 0x38);
    for (local_10 = 0; uVar2 = FUN_004f7220(), local_10 < uVar2; local_10 = local_10 + 1) {
      if (15000 < DAT_007686d0) {
        return 0x17;
      }
      DAT_007ab4f7 = 0;
      piVar3 = (int *)FUN_004f7240(local_10);
      if ((DAT_007686d0 == *piVar3) &&
         ((iVar4 = FUN_004f7240(local_10), *(int *)(iVar4 + 4) == 0 ||
          ((((iVar4 = FUN_004f7240(local_10), *(int *)(iVar4 + 4) <= iVar7 &&
             (iVar4 = FUN_004f7240(local_10), *(int *)(iVar4 + 8) <= iVar5)) &&
            (iVar4 = FUN_004f7240(local_10), iVar7 <= *(int *)(iVar4 + 0xc))) &&
           (iVar4 = FUN_004f7240(local_10), iVar5 <= *(int *)(iVar4 + 0x10))))))) {
        local_14 = 0xffffffff;
        iVar5 = FUN_004f7240(local_10);
        if ((-1 < *(int *)(iVar5 + 0x1c)) &&
           (iVar5 = FUN_004f7240(local_10), *(int *)(iVar5 + 0x1c) == DAT_00768d0c)) {
          local_14 = local_10;
        }
        iVar5 = FUN_004f7240(local_10);
        if (((-1 < *(int *)(iVar5 + 0x30)) &&
            (iVar5 = FUN_004f7240(local_10), -1 < *(int *)(iVar5 + 0x34))) &&
           ((iVar5 = FUN_004f7240(local_10), *(int *)(iVar5 + 0x30) == DAT_00768d0c ||
            (iVar5 = FUN_004f7240(local_10), *(int *)(iVar5 + 0x34) == DAT_00768d0c)))) {
          local_14 = local_10;
        }
        if ((int)local_14 < 0) {
          for (local_1c = 0; uVar2 = FUN_004f7220(), local_1c < uVar2; local_1c = local_1c + 1) {
            iVar5 = FUN_004f7240(local_1c);
            if (((*(int *)(iVar5 + 0x1c) == DAT_00768d0c) &&
                (iVar5 = FUN_004f7240(local_1c), -1 < *(int *)(iVar5 + 0x1c))) &&
               (piVar3 = (int *)FUN_004f7240(local_1c), DAT_007686d0 == *piVar3)) {
              local_14 = local_1c;
            }
          }
        }
        if (-1 < (int)local_14) {
          iVar5 = FUN_004f7240(local_14);
          cVar1 = FUN_004f5a30(*(undefined4 *)(iVar5 + 0x20));
          if (cVar1 != '\0') {
            DAT_007ab4f7 = 1;
            return 0xffffffff;
          }
          iVar5 = FUN_004f7240(local_14);
          cVar1 = FUN_004f5a30(*(undefined4 *)(iVar5 + 0x24));
          if (cVar1 != '\0') {
            DAT_007ab4f7 = 1;
            return 0xffffffff;
          }
          iVar5 = FUN_004f7240(local_14);
          cVar1 = FUN_004f5a30(*(undefined4 *)(iVar5 + 0x28));
          if (cVar1 != '\0') {
            DAT_007ab4f7 = 1;
            return 0xffffffff;
          }
          iVar5 = FUN_004f7240(local_14);
          if (DAT_00768d08 == *(int *)(iVar5 + 0x20)) {
            iVar5 = FUN_004f7240(local_10);
            if ((-1 < *(int *)(iVar5 + 0x30)) &&
               (iVar5 = FUN_004f7240(local_10), -1 < *(int *)(iVar5 + 0x34))) {
              iVar5 = FUN_004f7240(local_14);
              cVar1 = FUN_004f4860(*(undefined4 *)(iVar5 + 0x30));
              if (cVar1 != '\0') {
                iVar5 = FUN_004f7240(local_14);
                cVar1 = FUN_004f4860(*(undefined4 *)(iVar5 + 0x34));
                if (cVar1 != '\0') goto LAB_004f5e45;
              }
              DAT_007ab4f7 = 1;
              return 0xffffffff;
            }
            iVar5 = FUN_004f7240(local_14);
            cVar1 = FUN_004f4860(*(undefined4 *)(iVar5 + 0x1c));
            if (cVar1 == '\0') {
              DAT_007ab4f7 = 1;
              return 0xffffffff;
            }
LAB_004f5e45:
            DAT_008c4b5b = 1;
            DAT_00768d14 = DAT_007686d0;
            iVar5 = FUN_004f7240(local_14);
            DAT_00768d18 = *(undefined4 *)(iVar5 + 0x24);
            DAT_007ab4f7 = 1;
            iVar5 = FUN_004f7240(local_14);
            return *(undefined4 *)(iVar5 + 0x24);
          }
          iVar5 = FUN_004f7240(local_14);
          if (DAT_00768d08 == *(int *)(iVar5 + 0x24)) {
            DAT_007ab4f7 = 1;
            iVar5 = FUN_004f7240(local_14);
            return *(undefined4 *)(iVar5 + 0x24);
          }
        }
        if (DAT_00768d24 == local_10) {
          cVar1 = FUN_004f5a30(DAT_00768d28);
          if (cVar1 != '\0') {
            return DAT_00768d28;
          }
          iVar5 = FUN_0057e7c0();
          if (DAT_008c4b6c == '\0') {
            cVar1 = FUN_004f5a60(DAT_00768d20);
            if (cVar1 == '\0') {
              DAT_008c4b6c = 1;
              _DAT_008c4b68 = iVar5;
              FUN_004f7240(local_10);
              FUN_004f5930();
              FUN_004f5900();
              return 0xffffffff;
            }
            return 0xffffffff;
          }
          iVar7 = FUN_004f7240(local_10);
          if (iVar5 <= *(int *)(iVar7 + 0x18) * 1000 + _DAT_008c4b68) {
            cVar1 = FUN_004f5a60(DAT_00768d20);
            if (cVar1 != '\0') {
              return 0xffffffff;
            }
            return DAT_00768d28;
          }
        }
        else {
          DAT_00768d2c = -1;
          DAT_00768d24 = local_10;
        }
        DAT_008c4b6c = 0;
        FUN_004f7240(local_10);
        iVar5 = FUN_00433ce0();
        if (iVar5 < 1) {
          return 0xffffffff;
        }
        local_24 = rand();
        local_24 = local_24 % iVar5;
        if (1 < iVar5) {
          for (; DAT_00768d2c == local_24; local_24 = local_24 % iVar5) {
            local_24 = rand();
          }
        }
        DAT_00768d2c = local_24;
        if (DAT_008c4b5c == '\0') {
          FUN_004f7240(local_10);
          puVar6 = (undefined4 *)FUN_00433ba0(local_24);
          DAT_00768d28 = *puVar6;
          return *puVar6;
        }
        cVar1 = FUN_004f5a60(DAT_00768d20);
        if (cVar1 == '\0') {
          FUN_004f7240(local_10);
          puVar6 = (undefined4 *)FUN_00433ba0(local_24);
          DAT_00768d28 = *puVar6;
          return *puVar6;
        }
        return 0xffffffff;
      }
    }
    DAT_00768d24 = 0xffffffff;
    DAT_00768d2c = -1;
    DAT_008c4b6c = '\0';
  }
  return 0xffffffff;
}



/* ===== 4f60e0  FUN_004f60e0  size=1038 ===== */

undefined4 FUN_004f60e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint local_10;
  
  if (DAT_009dfec8 != 0) {
    iVar5 = (*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000;
    iVar4 = *(int *)(DAT_009dfec8 + 0x38);
    for (local_10 = 0; uVar1 = FUN_004f7220(), local_10 < uVar1; local_10 = local_10 + 1) {
      if (param_2 < 0) {
        iVar2 = FUN_004f7240(local_10);
        if ((*(int *)(iVar2 + 0x1c) < 0) ||
           (iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 0x1c) != param_1)) {
          iVar2 = FUN_004f7240(local_10);
          if ((*(int *)(iVar2 + 0x30) == param_1) ||
             (iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 0x34) == param_1)) {
            if ((param_2 == -1) && (DAT_008c4b5d == '\0')) {
              return 0;
            }
            if (param_2 == -2) {
              return 0;
            }
            iVar2 = FUN_004f7240(local_10);
            if (*(char *)(iVar2 + 0x2c) == '\0') {
              return 0;
            }
          }
        }
        else {
          if (param_2 == -2) {
            return 0;
          }
          iVar2 = FUN_004f7240(local_10);
          if (*(char *)(iVar2 + 0x2c) == '\0') {
            return 0;
          }
        }
      }
      else {
        piVar3 = (int *)FUN_004f7240(local_10);
        if (((DAT_007686d0 == *piVar3) &&
            (iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 0x30) != -1)) &&
           (iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 0x34) != -1)) {
          iVar2 = FUN_004f7240(local_10);
          if (((*(int *)(iVar2 + 4) == 0) ||
              ((((iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 4) <= iVar5 &&
                 (iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 8) <= iVar4)) &&
                (iVar2 = FUN_004f7240(local_10), iVar5 <= *(int *)(iVar2 + 0xc))) &&
               (iVar2 = FUN_004f7240(local_10), iVar4 <= *(int *)(iVar2 + 0x10))))) &&
             ((iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 0x30) == param_1 ||
              (iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 0x34) == param_1)))) {
            if ((param_2 == 0) && (DAT_008c4b5d == '\0')) {
              DAT_008c4b5d = 1;
              iVar4 = FUN_004f7240(local_10);
              *(undefined1 *)(iVar4 + 0x2c) = 1;
              iVar4 = FUN_004f7240(local_10);
              return *(undefined4 *)(iVar4 + 0x20);
            }
            if (param_2 == 2) {
              iVar2 = FUN_004f7240(local_10);
              if (*(int *)(iVar2 + 0x30) == param_1) {
                DAT_008c4b5e = '\x01';
              }
              else {
                DAT_008c4b5f = '\x01';
              }
              if ((DAT_008c4b5e != '\0') && (DAT_008c4b5f != '\0')) {
                DAT_008c4b5b = 0;
                iVar4 = FUN_004f7240(local_10);
                return *(undefined4 *)(iVar4 + 0x28);
              }
            }
          }
        }
        else {
          piVar3 = (int *)FUN_004f7240(local_10);
          if ((((DAT_007686d0 == *piVar3) &&
               (iVar2 = FUN_004f7240(local_10), -1 < *(int *)(iVar2 + 0x1c))) &&
              ((iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 4) == 0 ||
               (((iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 4) <= iVar5 &&
                 (iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 8) <= iVar4)) &&
                ((iVar2 = FUN_004f7240(local_10), iVar5 <= *(int *)(iVar2 + 0xc) &&
                 (iVar2 = FUN_004f7240(local_10), iVar4 <= *(int *)(iVar2 + 0x10))))))))) &&
             (iVar2 = FUN_004f7240(local_10), *(int *)(iVar2 + 0x1c) == param_1)) {
            if ((param_2 == 0) && (iVar2 = FUN_004f7240(local_10), *(char *)(iVar2 + 0x2c) != '\0'))
            {
              return 0xffffffff;
            }
            if (param_2 == 0) {
              iVar4 = FUN_004f7240(local_10);
              *(undefined1 *)(iVar4 + 0x2c) = 1;
              iVar4 = FUN_004f7240(local_10);
              return *(undefined4 *)(iVar4 + 0x20);
            }
            if (param_2 == 2) {
              DAT_008c4b5b = 0;
              iVar4 = FUN_004f7240(local_10);
              return *(undefined4 *)(iVar4 + 0x28);
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}



/* ===== 4f6500  FUN_004f6500  size=154 ===== */

void __thiscall FUN_004f6500(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  DAT_00768d0c = param_2;
  if (DAT_008c4b59 == '\0') {
    if ((DAT_008c4b58 == '\0') || (DAT_00768d04 == 0)) {
      FUN_004f5930(param_1);
      FUN_004f5900();
    }
    else {
      iVar2 = FUN_004f60e0(param_2,param_3);
      if ((-1 < iVar2) && (cVar1 = FUN_004f5a30(iVar2), cVar1 == '\0')) {
        FUN_004f5930();
        FUN_004f5900();
        FUN_004f4940(iVar2);
        FUN_004f57a0(DAT_00768d08);
        FUN_004f5980(iVar2);
      }
    }
  }
  return;
}



/* ===== 4f65a0  FUN_004f65a0  size=177 ===== */

void __thiscall FUN_004f65a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (DAT_008c4b59 == '\0') {
    if (DAT_008c4b58 != '\0') {
      DAT_008c4b60 = param_2;
      uVar1 = FUN_004f5ab0(param_1);
      FUN_004f5930(uVar1);
      FUN_004f5900();
      FUN_004f4940(DAT_008c4b60);
      FUN_004f57a0(DAT_00768d08);
      FUN_004f59e0(param_3);
      FUN_004f4940(uVar1);
    }
  }
  else if ((DAT_008c4b5a == '\0') && ((param_2 < 0 || (8 < param_2)))) {
    FUN_004f6c00(0);
  }
  else if ((DAT_008c4b5a != '\0') && ((-1 < param_2 && (param_2 < 9)))) {
    FUN_004f6cc0();
  }
  return;
}



/* ===== 4f6660  FUN_004f6660  size=404 ===== */

void FUN_004f6660(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_008c4b59 == '\0') {
    if ((DAT_008c4b58 == '\0') || ((DAT_00768d04 == 0 && ((param_1 < 0 || (8 < param_1)))))) {
      FUN_004f5930();
      FUN_004f5900();
    }
    else {
      cVar1 = FUN_004f5a30(DAT_008c4b30);
      if ((((cVar1 == '\0') && (cVar1 = FUN_004f5a30(DAT_008c4b34), cVar1 == '\0')) &&
          (cVar1 = FUN_004f5a30(DAT_008c4b3c), cVar1 == '\0')) &&
         ((cVar1 = FUN_004f5a30(DAT_008c4b44), cVar1 == '\0' &&
          (cVar1 = FUN_004f5a30(DAT_008c4b40), cVar1 == '\0')))) {
        if (DAT_007aadba == '\0') {
          if (param_1 == -1) {
            param_1 = FUN_004f5ab0();
            if (param_1 == -1) {
              return;
            }
          }
          else if (DAT_008c4b5b == '\0') {
            param_1 = *(int *)(&DAT_008c4b00 + param_1 * 4);
          }
        }
        else {
          param_1 = DAT_008c4b48;
        }
        iVar2 = FUN_00402830();
        *(int *)(iVar2 + 0x208) = param_1;
        cVar1 = FUN_004f5a30(param_1);
        if (cVar1 == '\0') {
          FUN_004f5930();
          FUN_004f5900();
          FUN_004f4940(param_1);
          FUN_004f57a0(DAT_00768d08);
          FUN_004f5980(1);
        }
      }
    }
  }
  else if ((DAT_008c4b5a == '\0') && ((param_1 < 0 || (8 < param_1)))) {
    FUN_004f6c00(0);
  }
  else if ((DAT_008c4b5a != '\0') && ((-1 < param_1 && (param_1 < 9)))) {
    FUN_004f6cc0();
  }
  return;
}



/* ===== 4f6800  FUN_004f6800  size=190 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f6800(void)

{
  char cVar1;
  float10 fVar2;
  
  FUN_0057e6b0(FUN_004f6800,0);
  if (DAT_008c4b54 != 0) {
    if ((0 < DAT_00768d10) && (cVar1 = FUN_004f5a30(DAT_00768d08), cVar1 != '\0')) {
      DAT_00768d10 = DAT_00768d10 + -8;
      if (DAT_00768d10 < 0) {
        DAT_00768d10 = 0;
      }
      fVar2 = (float10)FUN_004f5760(_DAT_00717878);
      _AIL_set_stream_volume_pan_12(DAT_008c4b54,(float)fVar2);
      FUN_0057e4c0(0x32,FUN_004f6800,0);
      return;
    }
    DAT_00768d10 = 0x7f;
    FUN_004f5930();
    FUN_004f5900();
    FUN_004f57a0(DAT_00768d08);
    FUN_004f5980(1);
  }
  return;
}



/* ===== 4f68c0  FUN_004f68c0  size=52 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f68c0(void)

{
  DAT_00768d24 = 0xffffffff;
  DAT_00768d28 = 0xffffffff;
  _DAT_008c4b68 = 0;
  DAT_00768d2c = 0xffffffff;
  DAT_008c4b6c = 0;
  return;
}



/* ===== 4f6900  FUN_004f6900  size=475 ===== */

void FUN_004f6900(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_008c4b59 == '\0') {
    if ((DAT_008c4b58 == '\0') || ((DAT_00768d04 == 0 && ((param_1 < 0 || (8 < param_1)))))) {
      FUN_004f5930();
      FUN_004f5900();
    }
    else {
      cVar1 = FUN_004f5a30(DAT_008c4b30);
      if ((((cVar1 == '\0') && (cVar1 = FUN_004f5a30(DAT_008c4b34), cVar1 == '\0')) &&
          (cVar1 = FUN_004f5a30(DAT_008c4b3c), cVar1 == '\0')) &&
         ((cVar1 = FUN_004f5a30(DAT_008c4b44), cVar1 == '\0' &&
          (cVar1 = FUN_004f5a30(DAT_008c4b40), cVar1 == '\0')))) {
        if (DAT_007aadba == '\0') {
          if (param_1 == -1) {
            param_1 = FUN_004f5ab0();
            if (param_1 == -1) {
              return;
            }
          }
          else if (DAT_008c4b5b == '\0') {
            param_1 = *(int *)(&DAT_008c4b00 + param_1 * 4);
          }
        }
        else {
          param_1 = DAT_008c4b48;
        }
        iVar2 = FUN_00402830();
        *(int *)(iVar2 + 0x208) = param_1;
        cVar1 = FUN_004f5a30(DAT_00768d08);
        if (cVar1 == '\0') {
          FUN_004f5930();
          FUN_004f5900();
          FUN_004f4940(param_1);
          FUN_004f57a0(DAT_00768d08);
          FUN_004f5980(1);
        }
        else {
          cVar1 = FUN_004f5a30(param_1);
          if (cVar1 == '\0') {
            FUN_0057e6b0(FUN_004f6800,0);
            FUN_004f4940(param_1);
            FUN_0057e4c0(0x32,FUN_004f6800,0);
          }
        }
      }
    }
  }
  else if ((DAT_008c4b5a == '\0') && ((param_1 < 0 || (8 < param_1)))) {
    FUN_004f6c00(0);
  }
  else if ((DAT_008c4b5a != '\0') && ((-1 < param_1 && (param_1 < 9)))) {
    FUN_004f6cc0();
  }
  return;
}



/* ===== 4f6ae0  FUN_004f6ae0  size=276 ===== */

void FUN_004f6ae0(int param_1,int param_2)

{
  char cVar1;
  
  if (DAT_008c4b59 == '\0') {
    if ((DAT_008c4b58 == '\0') || ((DAT_00768d04 == 0 && ((param_1 < 0 || (8 < param_1)))))) {
      FUN_004f5930();
      FUN_004f5900();
    }
    else {
      if (param_1 == -1) {
        param_1 = FUN_004f5ab0();
      }
      else {
        param_1 = *(int *)(&DAT_008c4b00 + param_1 * 4);
      }
      if (param_2 == -1) {
        param_2 = FUN_004f5ab0();
      }
      else {
        param_2 = *(int *)(&DAT_008c4b00 + param_2 * 4);
      }
      cVar1 = FUN_004f5a30(param_1);
      if (cVar1 == '\0') {
        FUN_004f5930();
        FUN_004f5900();
        FUN_004f4940(param_1);
        FUN_004f57a0(DAT_00768d08);
        FUN_004f5980(0);
      }
      FUN_004f4940(param_2);
    }
  }
  else if ((DAT_008c4b5a == '\0') && ((param_1 < 0 || (8 < param_1)))) {
    FUN_004f6c00(0);
  }
  else if ((DAT_008c4b5a != '\0') && ((-1 < param_1 && (param_1 < 9)))) {
    FUN_004f6cc0();
  }
  return;
}



/* ===== 4f6c00  FUN_004f6c00  size=188 ===== */

void FUN_004f6c00(undefined4 param_1)

{
  MCIERROR MVar1;
  char local_12c [260];
  uint local_28;
  undefined4 local_24 [3];
  undefined4 local_18;
  MCIDEVICEID local_14;
  undefined4 local_10;
  char *local_c;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_00768d04 != 0) {
    sprintf(local_12c,s__ssound__d_mid_00717804,&DAT_007a86d8,param_1);
    local_18 = DAT_007ab4dc;
    local_10 = 0x20b;
    local_c = local_12c;
    MVar1 = mciSendCommandA(0,0x803,0x3202,(DWORD_PTR)&local_18);
    if (MVar1 == 0) {
      DAT_008c4af8 = local_14;
      local_24[0] = DAT_007ab4dc;
      mciSendCommandA(local_14,0x806,1,(DWORD_PTR)local_24);
      DAT_008c4b5a = 1;
    }
    else {
      DAT_00768d04 = 0;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4f6cc0  FUN_004f6cc0  size=58 ===== */

void FUN_004f6cc0(void)

{
  undefined1 local_8 [4];
  
  if (DAT_008c4af8 != 0) {
    mciSendCommandA(DAT_008c4af8,0x804,2,(DWORD_PTR)local_8);
    DAT_008c4af8 = 0;
  }
  DAT_008c4b5a = 0;
  return;
}



/* ===== 4f6d00  FUN_004f6d00  size=129 ===== */

void FUN_004f6d00(int param_1)

{
  undefined4 local_118;
  undefined4 local_114;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 == 1) {
    local_118 = DAT_007ab4dc;
    local_114 = 0;
    mciSendCommandA(DAT_008c4af8,0x806,5,(DWORD_PTR)&local_118);
  }
  else if (DAT_008c4af8 != 0) {
    sprintf(local_10c,s_MCI_notify_wParam____d_00717848,param_1);
    FUN_004f6cc0();
  }
  FUN_006ccf30();
  return;
}



/* ===== 4f6d90  FUN_004f6d90  size=188 ===== */

void FUN_004f6d90(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint _Seed;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((int)param_2 < 1) {
    local_c = FUN_00433ce0();
    local_c = local_c >> 1;
  }
  else {
    local_c = param_2;
  }
  _Seed = FUN_004f6e50(0);
  srand(_Seed);
  iVar2 = FUN_00433ce0();
  for (local_10 = 0; local_10 < (int)local_c; local_10 = local_10 + 1) {
    iVar3 = rand();
    iVar4 = rand();
    puVar5 = (undefined4 *)FUN_00433ba0(iVar3 % iVar2);
    uVar1 = *puVar5;
    puVar5 = (undefined4 *)FUN_00433ba0(iVar4 % iVar2);
    puVar6 = (undefined4 *)FUN_00433ba0(iVar3 % iVar2);
    *puVar6 = *puVar5;
    puVar5 = (undefined4 *)FUN_00433ba0(iVar4 % iVar2);
    *puVar5 = uVar1;
  }
  return;
}



/* ===== 4f6e50  FUN_004f6e50  size=18 ===== */

void FUN_004f6e50(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 4f6e70  FUN_004f6e70  size=25 ===== */

int __thiscall FUN_004f6e70(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4f6e90  FUN_004f6e90  size=35 ===== */

undefined4 __thiscall FUN_004f6e90(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x18),param_1);
  return param_2;
}



/* ===== 4f6ec0  FUN_004f6ec0  size=17 ===== */

undefined4 __fastcall FUN_004f6ec0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* ===== 4f6ee0  FUN_004f6ee0  size=440 ===== */

/* WARNING: Removing unreachable block (ram,0x004f6f7c) */

undefined4 __thiscall FUN_004f6ee0(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  puVar2 = (undefined4 *)FUN_004f7ad0();
  local_10 = *puVar2;
  local_c = *(undefined4 *)(param_1 + 0x18);
  local_5 = '\x01';
  while (pcVar3 = (char *)FUN_004f75a0(local_10), *pcVar3 == '\0') {
    local_c = local_10;
    uVar4 = FUN_004f75b0(local_10);
    uVar5 = FUN_004f7af0(param_3,uVar4);
    local_5 = FUN_0044e500(uVar5,uVar4);
    if (local_5 == '\0') {
      puVar2 = (undefined4 *)FUN_004f75e0(local_10);
      local_50 = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_004f75d0(local_10);
      local_50 = *puVar2;
    }
    local_10 = local_50;
  }
  _Vector_iterator<>(local_c,param_1);
  if (local_5 != '\0') {
    uVar4 = FUN_004f75f0(local_2c);
    cVar1 = FUN_004f7170(uVar4);
    if (cVar1 != '\0') {
      local_2d = 1;
      puVar6 = &local_2d;
      uVar4 = FUN_004f7650(local_38,1,local_c,param_3);
      FUN_004f7b80(uVar4,puVar6);
      return param_2;
    }
    FUN_004f7b40();
  }
  uVar4 = FUN_004f7af0(param_3);
  uVar5 = FUN_004f7b60(uVar4);
  uVar5 = FUN_004f75b0(uVar5);
  cVar1 = FUN_0044e500(uVar5,uVar4);
  if (cVar1 == '\0') {
    local_45 = 0;
    FUN_004f7b80(local_18,&local_45);
  }
  else {
    local_39 = 1;
    puVar6 = &local_39;
    uVar4 = FUN_004f7650(local_44,local_5,local_c,param_3);
    FUN_004f7b80(uVar4,puVar6);
  }
  return param_2;
}



/* ===== 4f70b0  FUN_004f70b0  size=147 ===== */

undefined4 * FUN_004f70b0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [12];
  undefined4 local_c [2];
  
  FUN_004f7620(local_c,param_2);
  uVar2 = FUN_004f6e90(local_18);
  cVar1 = FUN_004f7170(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_004f7b60();
    uVar2 = FUN_004f75b0(uVar2);
    cVar1 = FUN_0044e500(param_2,uVar2);
    if (cVar1 == '\0') {
      local_28 = local_c;
      goto LAB_004f7124;
    }
  }
  local_28 = (undefined4 *)FUN_004f6e90(local_20);
LAB_004f7124:
  uVar2 = local_28[1];
  *param_1 = *local_28;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 4f7150  FUN_004f7150  size=19 ===== */

void __fastcall FUN_004f7150(undefined4 param_1)

{
  FUN_004f7b20(param_1);
  return;
}



/* ===== 4f7170  FUN_004f7170  size=76 ===== */

undefined4 __thiscall FUN_004f7170(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4f71c0  FUN_004f71c0  size=35 ===== */

bool FUN_004f71c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004f7170(param_1);
  return cVar1 == '\0';
}



/* ===== 4f71f0  <>  size=37 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall `float __stdcall __std_smf_hermitef(unsigned
   int,float)'::`2'::<lambda_1>::<lambda_1>(unsigned int const &,float const &)
    public: __thiscall `float __stdcall __std_smf_laguerref(unsigned
   int,float)'::`2'::<lambda_1>::<lambda_1>(unsigned int const &,float const &)
    public: __thiscall `float __stdcall __std_smf_legendref(unsigned
   int,float)'::`2'::<lambda_1>::<lambda_1>(unsigned int const &,float const &)
    public: __thiscall `float __stdcall __std_smf_sph_besself(unsigned
   int,float)'::`2'::<lambda_1>::<lambda_1>(unsigned int const &,float const &)
     10 names - too many to list
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

undefined4 * __thiscall <>(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 4f7220  FUN_004f7220  size=31 ===== */

int __fastcall FUN_004f7220(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x54;
}



/* ===== 4f7240  FUN_004f7240  size=48 ===== */

int __thiscall FUN_004f7240(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004f7220();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x54 + *(int *)(param_1 + 0xc);
}



/* ===== 4f7270  FUN_004f7270  size=115 ===== */

void __thiscall FUN_004f7270(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_004f7220();
  uVar2 = FUN_004f7bb0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004f7d70(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_004f7c20(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_004f7c50(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 4f72f0  FUN_004f72f0  size=87 ===== */

void FUN_004f72f0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004f7c20(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004f7bf0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004f7cd0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 4f7350  FUN_004f7350  size=101 ===== */

undefined4 FUN_004f7350(void)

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
  puStack_c = &LAB_006ef9e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004f8180();
  FUN_004f80b0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_004f7f70();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4f73c0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006efa18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004f7ff0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4f7420  FUN_004f7420  size=31 ===== */

int __fastcall FUN_004f7420(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x14;
}



/* ===== 4f7440  FUN_004f7440  size=48 ===== */

int __thiscall FUN_004f7440(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004f7420();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x14 + *(int *)(param_1 + 0xc);
}



/* ===== 4f7470  FUN_004f7470  size=115 ===== */

void __thiscall FUN_004f7470(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_004f7420();
  uVar2 = FUN_004f7db0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004f8070(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_004f7e20(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_004f7e50(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 4f74f0  FUN_004f74f0  size=87 ===== */

void FUN_004f74f0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004f7e20(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004f7df0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004f7ed0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 4f7550  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006efa48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004f8120(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4f75a0  FUN_004f75a0  size=11 ===== */

int FUN_004f75a0(int param_1)

{
  return param_1 + 0x15;
}



/* ===== 4f75b0  FUN_004f75b0  size=26 ===== */

void FUN_004f75b0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004f81b0(param_1);
  FUN_004f7af0(uVar1);
  return;
}



/* ===== 4f75d0  FUN_004f75d0  size=8 ===== */

undefined4 FUN_004f75d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4f75e0  FUN_004f75e0  size=11 ===== */

int FUN_004f75e0(int param_1)

{
  return param_1 + 8;
}



/* ===== 4f75f0  FUN_004f75f0  size=39 ===== */

undefined4 __thiscall FUN_004f75f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004f8270(param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 4f7620  FUN_004f7620  size=41 ===== */

undefined4 FUN_004f7620(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_004f81e0(param_2);
  _Vector_iterator<>(uVar1,extraout_var);
  return param_1;
}



/* ===== 4f7650  FUN_004f7650  size=1126 ===== */

undefined4 __thiscall
FUN_004f7650(int param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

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
  puStack_c = &LAB_006efa79;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_004f81c0(uVar2);
  if (*(uint *)(param_1 + 0x1c) < iVar3 - 1U) {
    local_14 = FUN_004f8510(*(undefined4 *)(param_1 + 0x18),param_4,*(undefined4 *)(param_1 + 0x18),
                            param_5,0);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (param_4 == *(int *)(param_1 + 0x18)) {
      piVar4 = (int *)FUN_004f7ad0();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_004f8270();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_004f83c0();
      *piVar4 = local_14;
    }
    else if (param_3 == '\0') {
      piVar4 = (int *)FUN_004f75e0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_004f83c0();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_004f83c0();
        *piVar4 = local_14;
      }
    }
    else {
      piVar4 = (int *)FUN_004f75d0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_004f8270();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_004f8270();
        *piVar4 = local_14;
      }
    }
    local_18 = local_14;
    while( true ) {
      puVar5 = (undefined4 *)FUN_004f81a0(local_18);
      pcVar6 = (char *)FUN_004f8190(*puVar5);
      if (*pcVar6 != '\0') break;
      piVar4 = (int *)FUN_004f81a0(local_18);
      puVar5 = (undefined4 *)FUN_004f81a0(local_18);
      puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
      piVar7 = (int *)FUN_004f75d0(*puVar5);
      if (*piVar4 == *piVar7) {
        puVar5 = (undefined4 *)FUN_004f81a0(local_18);
        puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
        puVar5 = (undefined4 *)FUN_004f75e0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_004f8190(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_004f8190(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
          puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          piVar4 = (int *)FUN_004f81a0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          piVar4 = (int *)FUN_004f75e0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_004f81a0(local_18);
            local_18 = *piVar4;
            FUN_004f8290(local_18);
          }
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
          puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
          FUN_004f83e0(*puVar5);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_004f81a0(local_18);
        puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
        puVar5 = (undefined4 *)FUN_004f75d0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_004f8190(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_004f8190(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
          puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          piVar4 = (int *)FUN_004f81a0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          piVar4 = (int *)FUN_004f75d0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_004f81a0(local_18);
            local_18 = *piVar4;
            FUN_004f83e0(local_18);
          }
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
          puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_004f81a0(local_18);
          puVar5 = (undefined4 *)FUN_004f81a0(*puVar5);
          FUN_004f8290(*puVar5);
        }
      }
    }
    puVar5 = (undefined4 *)FUN_004f7ad0();
    puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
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



/* ===== 4f7ad0  FUN_004f7ad0  size=26 ===== */

void __fastcall FUN_004f7ad0(int param_1)

{
  FUN_004f81a0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 4f7af0  FUN_004f7af0  size=8 ===== */

undefined4 FUN_004f7af0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4f7b00  _Vector_iterator<>  size=32 ===== */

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
  FUN_004f8610(param_2,param_3);
  return param_1;
}



/* ===== 4f7b20  FUN_004f7b20  size=19 ===== */

void __fastcall FUN_004f7b20(undefined4 param_1)

{
  FUN_004f8650(param_1);
  return;
}



/* ===== 4f7b40  FUN_004f7b40  size=22 ===== */

undefined4 __fastcall FUN_004f7b40(undefined4 param_1)

{
  FUN_004f86a0();
  return param_1;
}



/* ===== 4f7b60  FUN_004f7b60  size=17 ===== */

undefined4 __fastcall FUN_004f7b60(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 4f7b80  FUN_004f7b80  size=43 ===== */

undefined4 * __thiscall FUN_004f7b80(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 4f7bb0  FUN_004f7bb0  size=57 ===== */

int __fastcall FUN_004f7bb0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x54;
  }
  return local_c;
}



/* ===== 4f7bf0  FUN_004f7bf0  size=35 ===== */

undefined4 __thiscall FUN_004f7bf0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 4f7c20  FUN_004f7c20  size=35 ===== */

undefined4 __thiscall FUN_004f7c20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4f7c50  FUN_004f7c50  size=118 ===== */

undefined4 FUN_004f7c50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_004f7220();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004f7bf0(local_10);
    local_20 = FUN_004f92d0(uVar2);
  }
  local_8 = local_20;
  FUN_004f8710(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004f7bf0(local_18);
  FUN_004f9290(uVar2,uVar3);
  return param_1;
}



/* ===== 4f7cd0  FUN_004f7cd0  size=145 ===== */

undefined4 * __thiscall
FUN_004f7cd0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004f86c0(&local_c,param_3,param_4);
  FUN_004f86c0(local_14,param_5,param_6);
  cVar1 = FUN_004f9320(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004f9b10(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004f86e0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 4f7d70  FUN_004f7d70  size=49 ===== */

int __thiscall FUN_004f7d70(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004f9b80(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x54 + param_2;
}



/* ===== 4f7db0  FUN_004f7db0  size=57 ===== */

int __fastcall FUN_004f7db0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x14;
  }
  return local_c;
}



/* ===== 4f7df0  FUN_004f7df0  size=35 ===== */

undefined4 __thiscall FUN_004f7df0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 4f7e20  FUN_004f7e20  size=35 ===== */

undefined4 __thiscall FUN_004f7e20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4f7e50  FUN_004f7e50  size=118 ===== */

undefined4 FUN_004f7e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_004f7420();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004f7df0(local_10);
    local_20 = FUN_004f93b0(uVar2);
  }
  local_8 = local_20;
  FUN_004f8cf0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004f7df0(local_18);
  FUN_004f9370(uVar2,uVar3);
  return param_1;
}



/* ===== 4f7ed0  FUN_004f7ed0  size=145 ===== */

undefined4 * __thiscall
FUN_004f7ed0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004f8c80(&local_c,param_3,param_4);
  FUN_004f8c80(local_14,param_5,param_6);
  cVar1 = FUN_004f9400(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004f9bd0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004f8cc0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 4f7f70  FUN_004f7f70  size=126 ===== */

undefined4 __thiscall FUN_004f7f70(int param_1,uint param_2)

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
    uVar1 = FUN_004f8ca0();
    if (uVar1 < param_2) {
      FUN_004f90e0();
    }
    else {
      uVar2 = FUN_004f9250(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x14 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4f7ff0  FUN_004f7ff0  size=113 ===== */

void __fastcall FUN_004f7ff0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004f8cc0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004f9230(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x14);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 4f8070  FUN_004f8070  size=49 ===== */

int __thiscall FUN_004f8070(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004f9c40(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x14 + param_2;
}



/* ===== 4f80b0  FUN_004f80b0  size=112 ===== */

undefined4 FUN_004f80b0(void)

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
  puStack_c = &LAB_006efaa8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004f9220(&stack0x00000004);
  FUN_004f9160();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004f9220();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4f8120  FUN_004f8120  size=94 ===== */

void __fastcall FUN_004f8120(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006efad8;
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



/* ===== 4f8180  FUN_004f8180  size=14 ===== */

undefined4 __fastcall FUN_004f8180(undefined4 param_1)

{
  return param_1;
}



/* ===== 4f8190  FUN_004f8190  size=11 ===== */

int FUN_004f8190(int param_1)

{
  return param_1 + 0x14;
}



/* ===== 4f81a0  FUN_004f81a0  size=11 ===== */

int FUN_004f81a0(int param_1)

{
  return param_1 + 4;
}



/* ===== 4f81b0  FUN_004f81b0  size=11 ===== */

int FUN_004f81b0(int param_1)

{
  return param_1 + 0xc;
}



/* ===== 4f81c0  FUN_004f81c0  size=22 ===== */

void __fastcall FUN_004f81c0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4f81e0  FUN_004f81e0  size=138 ===== */

undefined4 __thiscall FUN_004f81e0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_004f7ad0();
  local_c = *puVar2;
  local_8 = *(undefined4 *)(param_1 + 0x18);
  while (pcVar3 = (char *)FUN_004f75a0(local_c), *pcVar3 == '\0') {
    uVar5 = param_2;
    uVar4 = FUN_004f75b0(local_c,param_2);
    cVar1 = FUN_0044e500(uVar4,uVar5);
    if (cVar1 == '\0') {
      local_8 = local_c;
      puVar2 = (undefined4 *)FUN_004f75d0(local_c);
      local_c = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_004f75e0(local_c);
      local_c = *puVar2;
    }
  }
  return local_8;
}



/* ===== 4f8270  FUN_004f8270  size=26 ===== */

void __fastcall FUN_004f8270(int param_1)

{
  FUN_004f75d0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 4f8290  FUN_004f8290  size=304 ===== */

void FUN_004f8290(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_004f75e0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_004f75d0(uVar1);
  puVar3 = (undefined4 *)FUN_004f75e0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_004f75d0(uVar1);
  pcVar4 = (char *)FUN_004f75a0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_004f75d0(uVar1);
    piVar5 = (int *)FUN_004f81a0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_004f81a0(param_1);
  puVar3 = (undefined4 *)FUN_004f81a0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_004f7ad0();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_004f7ad0();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_004f81a0(param_1);
    piVar5 = (int *)FUN_004f75d0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_004f81a0(param_1);
      puVar2 = (undefined4 *)FUN_004f75d0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_004f81a0(param_1);
      puVar2 = (undefined4 *)FUN_004f75e0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_004f75d0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_004f81a0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 4f83c0  FUN_004f83c0  size=26 ===== */

void __fastcall FUN_004f83c0(int param_1)

{
  FUN_004f75e0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 4f83e0  FUN_004f83e0  size=304 ===== */

void FUN_004f83e0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_004f75d0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_004f75e0(uVar1);
  puVar3 = (undefined4 *)FUN_004f75d0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_004f75e0(uVar1);
  pcVar4 = (char *)FUN_004f75a0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_004f75e0(uVar1);
    piVar5 = (int *)FUN_004f81a0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_004f81a0(param_1);
  puVar3 = (undefined4 *)FUN_004f81a0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_004f7ad0();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_004f7ad0();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_004f81a0(param_1);
    piVar5 = (int *)FUN_004f75e0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_004f81a0(param_1);
      puVar2 = (undefined4 *)FUN_004f75e0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_004f81a0(param_1);
      puVar2 = (undefined4 *)FUN_004f75d0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_004f75e0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_004f81a0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 4f8510  FUN_004f8510  size=180 ===== */

undefined4
FUN_004f8510(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006efb11;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_004f95b0(1);
  local_8 = 0;
  iVar2 = FUN_00434860(0x18,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_004f9900(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 4f85f0  FUN_004f85f0  size=25 ===== */

void FUN_004f85f0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4f8610  FUN_004f8610  size=61 ===== */

int __thiscall FUN_004f8610(int param_1,undefined4 param_2,int param_3)

{
  FUN_004f9430();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 4f8650  FUN_004f8650  size=80 ===== */

void __fastcall FUN_004f8650(int param_1)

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
  FUN_004f81b0(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 4f86a0  FUN_004f86a0  size=22 ===== */

undefined4 __fastcall FUN_004f86a0(undefined4 param_1)

{
  FUN_004f95d0();
  return param_1;
}



/* ===== 4f86c0  FUN_004f86c0  size=32 ===== */

undefined4 __thiscall
FUN_004f86c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4f86e0  FUN_004f86e0  size=36 ===== */

void __thiscall FUN_004f86e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004f9c90(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 4f8710  FUN_004f8710  size=981 ===== */

void __thiscall
FUN_004f8710(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_f4;
  uint local_e4;
  undefined1 local_dc [92];
  int local_80;
  undefined1 local_7c [88];
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006efb43;
  local_10 = *unaff_FS_OFFSET;
  uStack_f4 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_f4;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_004f7bb0();
  if (param_4 != 0) {
    iVar1 = FUN_004f8ba0();
    iVar2 = FUN_004f7220();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004f8bc0();
    }
    else {
      iVar1 = FUN_004f7220();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_004f8ba0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_e4 = 0;
        }
        else {
          local_e4 = (local_18 >> 1) + local_18;
        }
        local_18 = local_e4;
        iVar1 = FUN_004f7220();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_004f7220();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004f8c60(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x54;
        local_24 = 0;
        local_8 = 0;
        FUN_004f7d70(local_1c * 0x54 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x54 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_004f7220();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004f86e0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004f8c40(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x54);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x54 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x54 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x54) < param_4) {
        FUN_004f9450(param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x54 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_004f7d70(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x54,local_7c);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x54 + *(int *)(param_1 + 0x10);
        FUN_004f9d00(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x54,local_7c);
        local_8 = 0xffffffff;
        FUN_004f5490();
      }
      else {
        FUN_004f9450(param_5);
        local_8 = 5;
        local_80 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_80 + param_4 * -0x54,local_80,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004f9d30(param_3,local_80 + param_4 * -0x54,local_80);
        FUN_004f9d00(param_3,param_4 * 0x54 + param_3,local_dc);
        local_8 = 0xffffffff;
        FUN_004f5490();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4f8ba0  FUN_004f8ba0  size=22 ===== */

void __fastcall FUN_004f8ba0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4f8bc0  FUN_004f8bc0  size=84 ===== */

void FUN_004f8bc0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006efb79;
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



/* ===== 4f8c40  FUN_004f8c40  size=25 ===== */

void FUN_004f8c40(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4f8c60  FUN_004f8c60  size=27 ===== */

void __thiscall FUN_004f8c60(undefined4 param_1,undefined4 param_2)

{
  FUN_004f9da0(param_2,0,param_1);
  return;
}



/* ===== 4f8c80  FUN_004f8c80  size=32 ===== */

undefined4 __thiscall
FUN_004f8c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4f8ca0  FUN_004f8ca0  size=22 ===== */

void __fastcall FUN_004f8ca0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4f8cc0  FUN_004f8cc0  size=36 ===== */

void __thiscall FUN_004f8cc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004f9df0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 4f8cf0  FUN_004f8cf0  size=839 ===== */

void __thiscall
FUN_004f8cf0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_68;
  uint local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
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
  puStack_c = &LAB_006efba0;
  local_10 = *unaff_FS_OFFSET;
  uStack_68 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_68;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_004f7db0();
  if (param_4 != 0) {
    iVar1 = FUN_004f8ca0();
    iVar2 = FUN_004f7420();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004f90e0();
    }
    else {
      iVar1 = FUN_004f7420();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_004f8ca0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_58 = 0;
        }
        else {
          local_58 = (local_18 >> 1) + local_18;
        }
        local_18 = local_58;
        iVar1 = FUN_004f7420();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_004f7420();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004f9250(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x14;
        local_24 = 0;
        local_8 = 0;
        FUN_004f8070(local_1c * 0x14 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x14 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_004f7420();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004f8cc0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004f9230(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x14);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x14 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x14 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x14) < param_4) {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = param_5[2];
        local_2c = param_5[3];
        local_28 = param_5[4];
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x14 + param_3);
        local_8 = 2;
        FUN_004f8070(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x14,&local_38);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x14 + *(int *)(param_1 + 0x10);
        FUN_004f9e60(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x14,&local_38);
      }
      else {
        local_50 = *param_5;
        local_4c = param_5[1];
        local_48 = param_5[2];
        local_44 = param_5[3];
        local_40 = param_5[4];
        local_3c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_3c + param_4 * -0x14,local_3c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004f9e90(param_3,local_3c + param_4 * -0x14,local_3c);
        FUN_004f9e60(param_3,param_4 * 0x14 + param_3,&local_50);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4f90e0  FUN_004f90e0  size=84 ===== */

void FUN_004f90e0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006efbc9;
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



/* ===== 4f9160  FUN_004f9160  size=182 ===== */

undefined4 * __fastcall FUN_004f9160(undefined4 *param_1)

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
  puStack_c = &LAB_006efc09;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004f9f00(&stack0x00000004);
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



/* ===== 4f9220  FUN_004f9220  size=16 ===== */

undefined4 __fastcall FUN_004f9220(undefined4 param_1)

{
  return param_1;
}



/* ===== 4f9230  FUN_004f9230  size=25 ===== */

void FUN_004f9230(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4f9250  FUN_004f9250  size=27 ===== */

void __thiscall FUN_004f9250(undefined4 param_1,undefined4 param_2)

{
  FUN_004f9f10(param_2,0,param_1);
  return;
}



/* ===== 4f9270  _Vector_iterator<>  size=32 ===== */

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
  FUN_004f9780(param_2,param_3);
  return param_1;
}



/* ===== 4f9290  FUN_004f9290  size=57 ===== */

undefined4 * FUN_004f9290(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004f9760(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4f92d0  FUN_004f92d0  size=77 ===== */

int __thiscall FUN_004f92d0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x54;
}



/* ===== 4f9320  FUN_004f9320  size=35 ===== */

bool FUN_004f9320(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004f97e0(param_1);
  return cVar1 == '\0';
}



/* ===== 4f9350  _Vector_iterator<>  size=32 ===== */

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
  FUN_004f9850(param_2,param_3);
  return param_1;
}



/* ===== 4f9370  FUN_004f9370  size=57 ===== */

undefined4 * FUN_004f9370(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004f9830(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4f93b0  FUN_004f93b0  size=77 ===== */

int __thiscall FUN_004f93b0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x14;
}



/* ===== 4f9400  FUN_004f9400  size=35 ===== */

bool FUN_004f9400(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004f98b0(param_1);
  return cVar1 == '\0';
}



/* ===== 4f9430  FUN_004f9430  size=22 ===== */

undefined4 __fastcall FUN_004f9430(undefined4 param_1)

{
  FUN_004f9560();
  return param_1;
}



/* ===== 4f9450  FUN_004f9450  size=268 ===== */

undefined4 * __thiscall FUN_004f9450(undefined4 *param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006efc3b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  FUN_0044bd30(param_2 + 0xe);
  param_1[0x14] = param_2[0x14];
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4f9560  FUN_004f9560  size=22 ===== */

undefined4 __fastcall FUN_004f9560(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4f9580  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004f959e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 4f95b0  FUN_004f95b0  size=27 ===== */

void __thiscall FUN_004f95b0(undefined4 param_1,undefined4 param_2)

{
  FUN_004f9f60(param_2,0,param_1);
  return;
}



/* ===== 4f95d0  FUN_004f95d0  size=294 ===== */

void __fastcall FUN_004f95d0(int param_1)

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
  pcVar2 = (char *)FUN_004f75a0(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_004f75d0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_004f75a0(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_004f75d0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_004f99d0(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_004f81a0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_004f75a0(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_004f75d0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      pcVar2 = (char *)FUN_004f75a0(*(undefined4 *)(param_1 + 4));
      if (*pcVar2 == '\0') {
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      else {
        _invalid_parameter_noinfo();
      }
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_004f75e0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = *puVar3;
    pcVar2 = (char *)FUN_004f75a0(*(undefined4 *)(param_1 + 4));
    if (*pcVar2 != '\0') {
      _invalid_parameter_noinfo();
    }
  }
  return;
}



/* ===== 4f9700  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004f971e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x30c30c3;
}



/* ===== 4f9730  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004f974e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0xccccccc;
}



/* ===== 4f9760  FUN_004f9760  size=28 ===== */

undefined4 __thiscall FUN_004f9760(undefined4 param_1,undefined4 param_2)

{
  FUN_004f9a10(param_2);
  return param_1;
}



/* ===== 4f9780  FUN_004f9780  size=83 ===== */

int __thiscall FUN_004f9780(int param_1,uint param_2,int param_3)

{
  FUN_004f9950();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4f97e0  FUN_004f97e0  size=76 ===== */

undefined4 __thiscall FUN_004f97e0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4f9830  FUN_004f9830  size=28 ===== */

undefined4 __thiscall FUN_004f9830(undefined4 param_1,undefined4 param_2)

{
  FUN_004f9a90(param_2);
  return param_1;
}



/* ===== 4f9850  FUN_004f9850  size=83 ===== */

int __thiscall FUN_004f9850(int param_1,uint param_2,int param_3)

{
  FUN_004f9970();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4f98b0  FUN_004f98b0  size=76 ===== */

undefined4 __thiscall FUN_004f98b0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4f9900  FUN_004f9900  size=75 ===== */

undefined4 * __thiscall
FUN_004f9900(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  uVar1 = param_5[1];
  param_1[3] = *param_5;
  param_1[4] = uVar1;
  *(undefined1 *)(param_1 + 5) = param_6;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return param_1;
}



/* ===== 4f9950  FUN_004f9950  size=22 ===== */

undefined4 __fastcall FUN_004f9950(undefined4 param_1)

{
  FUN_004f9990();
  return param_1;
}



/* ===== 4f9970  FUN_004f9970  size=22 ===== */

undefined4 __fastcall FUN_004f9970(undefined4 param_1)

{
  FUN_004f99b0();
  return param_1;
}



/* ===== 4f9990  FUN_004f9990  size=22 ===== */

undefined4 __fastcall FUN_004f9990(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4f99b0  FUN_004f99b0  size=22 ===== */

undefined4 __fastcall FUN_004f99b0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4f99d0  FUN_004f99d0  size=57 ===== */

undefined4 FUN_004f99d0(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_004f75e0(param_1);
    pcVar2 = (char *)FUN_004f75a0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_004f75e0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 4f9a10  FUN_004f9a10  size=121 ===== */

int __thiscall FUN_004f9a10(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x54 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x54 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x54 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 4f9a90  FUN_004f9a90  size=121 ===== */

int __thiscall FUN_004f9a90(int param_1,int param_2)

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



/* ===== 4f9b10  FUN_004f9b10  size=104 ===== */

void __thiscall FUN_004f9b10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004f9fe0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004f9fd0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004f9fb0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004f9fb0(&param_2,uVar3);
  FUN_004f9ff0(uVar3);
  return;
}



/* ===== 4f9b80  FUN_004f9b80  size=66 ===== */

void __thiscall
FUN_004f9b80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004f9fe0(&param_2,&param_2,uVar2);
  FUN_004fa050(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4f9bd0  FUN_004f9bd0  size=104 ===== */

void __thiscall FUN_004f9bd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004fa140(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004fa130(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004fa110(&param_3,param_4,*puVar2);
  uVar3 = FUN_004fa110(&param_2,uVar3);
  FUN_004fa150(uVar3);
  return;
}



/* ===== 4f9c40  FUN_004f9c40  size=66 ===== */

void __thiscall
FUN_004f9c40(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004fa140(&param_2,&param_2,uVar2);
  FUN_004fa1b0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4f9c90  FUN_004f9c90  size=52 ===== */

void __thiscall
FUN_004f9c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004f9fe0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4f9cd0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004fa2a0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4f9d00  FUN_004f9d00  size=43 ===== */

void FUN_004f9d00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004f9fb0(&param_2,param_3);
  uVar1 = FUN_004f9fb0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 4f9d30  FUN_004f9d30  size=100 ===== */

void __thiscall FUN_004f9d30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004fa320(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004f9fd0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004f9fb0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004f9fb0(&param_2,uVar3);
  FUN_004fa330(uVar3);
  return;
}



/* ===== 4f9da0  FUN_004f9da0  size=77 ===== */

void FUN_004f9da0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x54) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x54);
  return;
}



/* ===== 4f9df0  FUN_004f9df0  size=52 ===== */

void __thiscall
FUN_004f9df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004fa140(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4f9e30  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004fa3b0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4f9e60  FUN_004f9e60  size=43 ===== */

void FUN_004f9e60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004fa110(&param_2,param_3);
  uVar1 = FUN_004fa110(&param_1,uVar1);
  FUN_004fa400(uVar1);
  return;
}



/* ===== 4f9e90  FUN_004f9e90  size=100 ===== */

void __thiscall FUN_004f9e90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004fa440(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004fa130(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004fa110(&param_3,param_4,*puVar2);
  uVar3 = FUN_004fa110(&param_2,uVar3);
  FUN_004fa450(uVar3);
  return;
}



/* ===== 4f9f00  FUN_004f9f00  size=16 ===== */

undefined4 __fastcall FUN_004f9f00(undefined4 param_1)

{
  return param_1;
}



/* ===== 4f9f10  FUN_004f9f10  size=77 ===== */

void FUN_004f9f10(uint param_1)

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



/* ===== 4f9f60  FUN_004f9f60  size=77 ===== */

void FUN_004f9f60(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x18) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x18);
  return;
}



/* ===== 4f9fb0  FUN_004f9fb0  size=25 ===== */

void __thiscall FUN_004f9fb0(uint param_1,undefined4 param_2)

{
  FUN_004fa600(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4f9fd0  FUN_004f9fd0  size=11 ===== */

undefined4 FUN_004f9fd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4f9fe0  FUN_004f9fe0  size=11 ===== */

undefined1 __fastcall FUN_004f9fe0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4f9ff0  FUN_004f9ff0  size=90 ===== */

int FUN_004f9ff0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x54) * 0x54 + param_3;
  uVar2 = FUN_004f9fb0(&param_3,local_b,0,0);
  FUN_004fa610(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 4fa050  FUN_004fa050  size=126 ===== */

void FUN_004fa050(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006efc60;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004fa580(param_1,param_3);
    param_1 = param_1 + 0x54;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fa110  FUN_004fa110  size=25 ===== */

void __thiscall FUN_004fa110(uint param_1,undefined4 param_2)

{
  FUN_004fa650(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4fa130  FUN_004fa130  size=11 ===== */

undefined4 FUN_004fa130(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fa140  FUN_004fa140  size=11 ===== */

undefined1 __fastcall FUN_004fa140(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4fa150  FUN_004fa150  size=90 ===== */

int FUN_004fa150(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x14) * 0x14 + param_3;
  uVar2 = FUN_004fa110(&param_3,local_b,0,0);
  FUN_004fa660(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 4fa1b0  FUN_004fa1b0  size=126 ===== */

void FUN_004fa1b0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006efc80;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004fa5c0(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fa270  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x54) {
    FUN_004fa5a0(param_1);
  }
  return;
}



/* ===== 4fa2a0  FUN_004fa2a0  size=80 ===== */

void __thiscall
FUN_004fa2a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004fa320(&param_4,uVar3);
  uVar2 = FUN_004f9fb0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004f9fb0(&param_2,uVar2);
  FUN_004fa6b0(uVar2);
  return;
}



/* ===== 4fa2f0  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x54) {
    FUN_004fa4a0(param_3);
  }
  return;
}



/* ===== 4fa320  FUN_004fa320  size=11 ===== */

undefined1 __fastcall FUN_004fa320(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4fa330  FUN_004fa330  size=67 ===== */

void __thiscall
FUN_004fa330(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004f9fe0(&param_2,&param_4,uVar2);
  FUN_004fa6d0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4fa380  _Destroy_range<>  size=38 ===== */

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



/* ===== 4fa3b0  FUN_004fa3b0  size=80 ===== */

void __thiscall
FUN_004fa3b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004fa440(&param_4,uVar3);
  uVar2 = FUN_004fa110(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004fa110(&param_2,uVar2);
  FUN_004fa730(uVar2);
  return;
}



/* ===== 4fa400  FUN_004fa400  size=60 ===== */

void FUN_004fa400(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}



/* ===== 4fa440  FUN_004fa440  size=11 ===== */

undefined1 __fastcall FUN_004fa440(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4fa450  FUN_004fa450  size=67 ===== */

void __thiscall
FUN_004fa450(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004fa140(&param_2,&param_4,uVar2);
  FUN_004fa750(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4fa4a0  FUN_004fa4a0  size=212 ===== */

undefined4 * __thiscall FUN_004fa4a0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  FUN_00455040(param_2 + 0xe);
  param_1[0x14] = param_2[0x14];
  return param_1;
}



/* ===== 4fa580  FUN_004fa580  size=29 ===== */

void __thiscall FUN_004fa580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004fa7b0(param_2,param_3,param_1);
  return;
}



/* ===== 4fa5a0  FUN_004fa5a0  size=25 ===== */

void __thiscall FUN_004fa5a0(undefined4 param_1,undefined4 param_2)

{
  FUN_004fa830(param_2,param_1);
  return;
}



/* ===== 4fa5c0  FUN_004fa5c0  size=29 ===== */

void __thiscall FUN_004fa5c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004fa840(param_2,param_3,param_1);
  return;
}



/* ===== 4fa5e0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004fa8a0(param_1,this);
  return;
}



/* ===== 4fa600  FUN_004fa600  size=10 ===== */

undefined4 FUN_004fa600(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4fa610  FUN_004fa610  size=50 ===== */

int FUN_004fa610(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x54) {
    FUN_004fa4a0(param_1);
    param_3 = param_3 + 0x54;
  }
  return param_3;
}



/* ===== 4fa650  FUN_004fa650  size=10 ===== */

undefined4 FUN_004fa650(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4fa660  FUN_004fa660  size=72 ===== */

undefined4 * FUN_004fa660(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3 = param_3 + 5;
  }
  return param_3;
}



/* ===== 4fa6b0  FUN_004fa6b0  size=29 ===== */

void FUN_004fa6b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004fa8e0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4fa6d0  FUN_004fa6d0  size=92 ===== */

int FUN_004fa6d0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x54) * -0x54;
  uVar1 = FUN_004f9fb0(&param_3,local_b,0,0);
  FUN_004fa940(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4fa730  FUN_004fa730  size=29 ===== */

void FUN_004fa730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004fa970(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4fa750  FUN_004fa750  size=92 ===== */

int FUN_004fa750(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x14) * -0x14;
  uVar1 = FUN_004fa110(&param_3,local_b,0,0);
  FUN_004fa9d0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4fa7b0  FUN_004fa7b0  size=125 ===== */

void FUN_004fa7b0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006efcb1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x54,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_004f9450(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fa830  FUN_004fa830  size=15 ===== */

void FUN_004fa830(void)

{
  FUN_004fa8b0(0);
  return;
}



/* ===== 4fa840  FUN_004fa840  size=88 ===== */

void FUN_004fa840(undefined4 param_1,undefined4 *param_2)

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



/* ===== 4fa8a0  FUN_004fa8a0  size=5 ===== */

void FUN_004fa8a0(void)

{
  return;
}



/* ===== 4fa8b0  FUN_004fa8b0  size=44 ===== */

void * __thiscall FUN_004fa8b0(void *param_1,uint param_2)

{
  FUN_004f5490();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fa8e0  FUN_004fa8e0  size=84 ===== */

void __thiscall
FUN_004fa8e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004f9fe0(&param_2,&param_4,uVar3);
  uVar2 = FUN_004f9fb0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004f9fb0(&param_2,uVar2);
  FUN_004faa20(uVar2);
  return;
}



/* ===== 4fa940  FUN_004fa940  size=48 ===== */

int FUN_004fa940(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x54;
    param_3 = param_3 + -0x54;
    FUN_004fa4a0(param_2);
  }
  return param_3;
}



/* ===== 4fa970  FUN_004fa970  size=84 ===== */

void __thiscall
FUN_004fa970(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004fa140(&param_2,&param_4,uVar3);
  uVar2 = FUN_004fa110(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004fa110(&param_2,uVar2);
  FUN_004faae0(uVar2);
  return;
}



/* ===== 4fa9d0  FUN_004fa9d0  size=70 ===== */

undefined4 * FUN_004fa9d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  while (param_1 != param_2) {
    param_3[-5] = param_2[-5];
    param_3[-4] = param_2[-4];
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = param_2 + -5;
    param_3 = param_3 + -5;
  }
  return param_3;
}



/* ===== 4faa20  FUN_004faa20  size=131 ===== */

int FUN_004faa20(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006efcd0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x54) {
    FUN_004fa580(param_3,param_1);
    param_3 = param_3 + 0x54;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 4faae0  FUN_004faae0  size=131 ===== */

int FUN_004faae0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006efcf0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_004fa5c0(param_3,param_1);
    param_3 = param_3 + 0x14;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 4faba0  FUN_004faba0  size=96 ===== */

int __fastcall FUN_004faba0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006efd18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fac50(uVar1);
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fac00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006efd48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fac50  FUN_004fac50  size=93 ===== */

undefined4 __fastcall FUN_004fac50(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_12 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006efd78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_004faff0(uVar1);
  FUN_004fae50(local_12,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4facb0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006efda8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004faec0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fad10  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006efdd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fad60  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006efe08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fadb0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006efe38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fae00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006efe68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004faf90(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fae50  FUN_004fae50  size=109 ===== */

undefined4 FUN_004fae50(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_006efe98;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004fb1a0(param_2);
  FUN_004fb120(param_1);
  local_8 = 0;
  uStack_20 = 0x4faea2;
  FUN_004fb0b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4faec0  FUN_004faec0  size=208 ===== */

void __fastcall FUN_004faec0(int param_1)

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
  
  puVar1 = (undefined4 *)FUN_004f6e90(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004f75f0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004fb000(local_2c,local_1c,local_18,local_c,local_8);
  p_Var2 = (_Container_proxy *)FUN_004f75d0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_004f81a0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_004f75e0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  FUN_004f85f0(*(undefined4 *)(param_1 + 0x18),1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 4faf90  FUN_004faf90  size=94 ===== */

void __fastcall FUN_004faf90(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006efec8;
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



/* ===== 4faff0  FUN_004faff0  size=14 ===== */

undefined4 __fastcall FUN_004faff0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fb000  FUN_004fb000  size=173 ===== */

undefined4 FUN_004fb000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar2 = FUN_004f75f0(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_004f7170(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_004f6e90(local_14);
    cVar1 = FUN_004f7170(uVar2);
    if (cVar1 != '\0') {
      FUN_004fb9e0(uVar4);
      FUN_004f75f0(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_004f71c0(&stack0x00000010), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_004fbc30(local_1c,0);
    FUN_004fb200(local_24,*puVar3,puVar3[1]);
  }
  FUN_004fb1d0(param_1,param_2,param_3);
  return param_1;
}



/* ===== 4fb0b0  FUN_004fb0b0  size=101 ===== */

void __fastcall FUN_004fb0b0(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_004fba40();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  puVar2 = (undefined1 *)FUN_004f75a0(*(undefined4 *)(param_1 + 0x18));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_004f7ad0();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_004f8270();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_004f83c0();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 4fb120  FUN_004fb120  size=116 ===== */

undefined4 FUN_004fb120(undefined4 param_1)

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
  puStack_c = &LAB_006efef8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004fb1a0(&stack0x00000008);
  FUN_004fbbb0(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_004fb1a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4fb1a0  FUN_004fb1a0  size=16 ===== */

undefined4 __fastcall FUN_004fb1a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fb1b0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004fc020(param_1,this);
  return;
}



/* ===== 4fb1d0  FUN_004fb1d0  size=47 ===== */

undefined4 * __thiscall
FUN_004fb1d0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)_Vector_iterator<>(param_4,param_1);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 4fb200  FUN_004fb200  size=1988 ===== */

undefined4 __thiscall
FUN_004fb200(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Container_proxy *p_Var1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *unaff_FS_OFFSET;
  _Container_proxy *local_70;
  _Container_proxy *local_6c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_64 [28];
  undefined1 local_48 [40];
  _Container_proxy *local_20;
  _Container_proxy *local_1c;
  _Container_proxy *local_18;
  _Container_proxy *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eff29;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_004f7b60(uVar2);
  pcVar4 = (char *)FUN_004f75a0(uVar3);
  if (*pcVar4 != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_64,s_invalid_map_set<T>_iterator_00712240);
    local_8 = 0;
    FID_conflict_bad_exception(local_64);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_0073e4a0);
  }
  local_14 = (_Container_proxy *)FUN_004f7b60(uVar2);
  FUN_004fbdf0();
  local_1c = local_14;
  puVar5 = (undefined4 *)FUN_004f75d0(local_14);
  pcVar4 = (char *)FUN_004f75a0(*puVar5);
  if (*pcVar4 == '\0') {
    puVar5 = (undefined4 *)FUN_004f75e0(local_1c);
    pcVar4 = (char *)FUN_004f75a0(*puVar5);
    if (*pcVar4 == '\0') {
      local_1c = (_Container_proxy *)FUN_004f7b60();
      piVar6 = (int *)FUN_004f75e0(local_1c);
      local_18 = (_Container_proxy *)*piVar6;
    }
    else {
      piVar6 = (int *)FUN_004f75d0(local_1c);
      local_18 = (_Container_proxy *)*piVar6;
    }
  }
  else {
    piVar6 = (int *)FUN_004f75e0(local_1c);
    local_18 = (_Container_proxy *)*piVar6;
  }
  if (local_1c == local_14) {
    piVar6 = (int *)FUN_004f81a0(local_14);
    local_20 = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_004f75a0(local_18);
    if (*pcVar4 == '\0') {
      piVar6 = (int *)FUN_004f81a0(local_18);
      *piVar6 = (int)local_20;
    }
    piVar6 = (int *)FUN_004f7ad0();
    if ((_Container_proxy *)*piVar6 == local_14) {
      piVar6 = (int *)FUN_004f7ad0();
      *piVar6 = (int)local_18;
    }
    else {
      piVar6 = (int *)FUN_004f75d0(local_20);
      if ((_Container_proxy *)*piVar6 == local_14) {
        piVar6 = (int *)FUN_004f75d0(local_20);
        *piVar6 = (int)local_18;
      }
      else {
        piVar6 = (int *)FUN_004f75e0(local_20);
        *piVar6 = (int)local_18;
      }
    }
    piVar6 = (int *)FUN_004f8270();
    if ((_Container_proxy *)*piVar6 == local_14) {
      pcVar4 = (char *)FUN_004f75a0(local_18);
      if (*pcVar4 == '\0') {
        local_6c = (_Container_proxy *)FUN_004fbcf0(local_18);
      }
      else {
        local_6c = local_20;
      }
      piVar6 = (int *)FUN_004f8270();
      *piVar6 = (int)local_6c;
    }
    piVar6 = (int *)FUN_004f83c0();
    if ((_Container_proxy *)*piVar6 == local_14) {
      pcVar4 = (char *)FUN_004f75a0(local_18);
      if (*pcVar4 == '\0') {
        local_70 = (_Container_proxy *)FUN_004f99d0(local_18);
      }
      else {
        local_70 = local_20;
      }
      piVar6 = (int *)FUN_004f83c0();
      *piVar6 = (int)local_70;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_004f75d0(local_14);
    piVar6 = (int *)FUN_004f81a0(*puVar5);
    *piVar6 = (int)local_1c;
    puVar5 = (undefined4 *)FUN_004f75d0(local_14);
    puVar7 = (undefined4 *)FUN_004f75d0(local_1c);
    *puVar7 = *puVar5;
    piVar6 = (int *)FUN_004f75e0(local_14);
    if (local_1c == (_Container_proxy *)*piVar6) {
      local_20 = local_1c;
    }
    else {
      piVar6 = (int *)FUN_004f81a0(local_1c);
      local_20 = (_Container_proxy *)*piVar6;
      pcVar4 = (char *)FUN_004f75a0(local_18);
      if (*pcVar4 == '\0') {
        piVar6 = (int *)FUN_004f81a0(local_18);
        *piVar6 = (int)local_20;
      }
      piVar6 = (int *)FUN_004f75d0(local_20);
      *piVar6 = (int)local_18;
      puVar5 = (undefined4 *)FUN_004f75e0(local_14);
      puVar7 = (undefined4 *)FUN_004f75e0(local_1c);
      *puVar7 = *puVar5;
      puVar5 = (undefined4 *)FUN_004f75e0(local_14);
      piVar6 = (int *)FUN_004f81a0(*puVar5);
      *piVar6 = (int)local_1c;
    }
    piVar6 = (int *)FUN_004f7ad0();
    if ((_Container_proxy *)*piVar6 == local_14) {
      piVar6 = (int *)FUN_004f7ad0();
      *piVar6 = (int)local_1c;
    }
    else {
      puVar5 = (undefined4 *)FUN_004f81a0(local_14);
      piVar6 = (int *)FUN_004f75d0(*puVar5);
      if ((_Container_proxy *)*piVar6 == local_14) {
        puVar5 = (undefined4 *)FUN_004f81a0(local_14);
        piVar6 = (int *)FUN_004f75d0(*puVar5);
        *piVar6 = (int)local_1c;
      }
      else {
        puVar5 = (undefined4 *)FUN_004f81a0(local_14);
        piVar6 = (int *)FUN_004f75e0(*puVar5);
        *piVar6 = (int)local_1c;
      }
    }
    puVar5 = (undefined4 *)FUN_004f81a0(local_14);
    puVar7 = (undefined4 *)FUN_004f81a0(local_1c);
    *puVar7 = *puVar5;
    uVar3 = FUN_004f8190(local_14);
    uVar3 = FUN_004f8190(local_1c,uVar3);
    FUN_00453e10(uVar3);
  }
  pcVar4 = (char *)FUN_004f8190(local_14);
  if (*pcVar4 != '\x01') {
LAB_004fb973:
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 0xc),local_14);
    FUN_004f85f0(local_14,1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    FUN_004fb1d0(param_2,param_3,param_4);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
LAB_004fb5f7:
  piVar6 = (int *)FUN_004f7ad0();
  if ((local_18 == (_Container_proxy *)*piVar6) ||
     (pcVar4 = (char *)FUN_004f8190(local_18), *pcVar4 != '\x01')) goto LAB_004fb964;
  piVar6 = (int *)FUN_004f75d0(local_20);
  if (local_18 == (_Container_proxy *)*piVar6) {
    piVar6 = (int *)FUN_004f75e0(local_20);
    local_1c = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_004f8190(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_004f8190(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_004f8190(local_20);
      *puVar8 = 0;
      FUN_004f8290(local_20);
      piVar6 = (int *)FUN_004f75e0(local_20);
      local_1c = (_Container_proxy *)*piVar6;
    }
    pcVar4 = (char *)FUN_004f75a0(local_1c);
    p_Var1 = local_20;
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_004f75d0(local_1c);
      pcVar4 = (char *)FUN_004f8190(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_004f75e0(local_1c);
        pcVar4 = (char *)FUN_004f8190(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_004f8190(local_1c);
          *puVar8 = 0;
          p_Var1 = local_20;
          goto LAB_004fb5e6;
        }
      }
      puVar5 = (undefined4 *)FUN_004f75e0(local_1c);
      pcVar4 = (char *)FUN_004f8190(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_004f75d0(local_1c);
        puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_004f8190(local_1c);
        *puVar8 = 0;
        FUN_004f83e0(local_1c);
        piVar6 = (int *)FUN_004f75e0(local_20);
        local_1c = (_Container_proxy *)*piVar6;
      }
      puVar8 = (undefined1 *)FUN_004f8190(local_20);
      puVar9 = (undefined1 *)FUN_004f8190(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_004f8190(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_004f75e0(local_1c);
      puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
      *puVar8 = 1;
      FUN_004f8290(local_20);
LAB_004fb964:
      puVar8 = (undefined1 *)FUN_004f8190(local_18);
      *puVar8 = 1;
      goto LAB_004fb973;
    }
  }
  else {
    piVar6 = (int *)FUN_004f75d0(local_20);
    local_1c = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_004f8190(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_004f8190(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_004f8190(local_20);
      *puVar8 = 0;
      FUN_004f83e0(local_20);
      piVar6 = (int *)FUN_004f75d0(local_20);
      local_1c = (_Container_proxy *)*piVar6;
    }
    pcVar4 = (char *)FUN_004f75a0(local_1c);
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_004f75e0(local_1c);
      pcVar4 = (char *)FUN_004f8190(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_004f75d0(local_1c);
        pcVar4 = (char *)FUN_004f8190(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_004f8190(local_1c);
          *puVar8 = 0;
          local_18 = local_20;
          p_Var1 = local_18;
          goto LAB_004fb5e6;
        }
      }
      puVar5 = (undefined4 *)FUN_004f75d0(local_1c);
      pcVar4 = (char *)FUN_004f8190(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_004f75e0(local_1c);
        puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_004f8190(local_1c);
        *puVar8 = 0;
        FUN_004f8290(local_1c);
        piVar6 = (int *)FUN_004f75d0(local_20);
        local_1c = (_Container_proxy *)*piVar6;
      }
      puVar8 = (undefined1 *)FUN_004f8190(local_20);
      puVar9 = (undefined1 *)FUN_004f8190(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_004f8190(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_004f75d0(local_1c);
      puVar8 = (undefined1 *)FUN_004f8190(*puVar5);
      *puVar8 = 1;
      FUN_004f83e0(local_20);
      goto LAB_004fb964;
    }
    p_Var1 = local_20;
  }
LAB_004fb5e6:
  local_18 = p_Var1;
  local_20 = local_18;
  piVar6 = (int *)FUN_004f81a0(local_18);
  local_20 = (_Container_proxy *)*piVar6;
  goto LAB_004fb5f7;
}



/* ===== 4fb9e0  FUN_004fb9e0  size=88 ===== */

void __fastcall FUN_004fb9e0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004f7ad0();
  FUN_004fbc70(*puVar1);
  puVar1 = (undefined4 *)FUN_004f7ad0();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)FUN_004f8270();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_004f83c0();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  return;
}



/* ===== 4fba40  FUN_004fba40  size=260 ===== */

undefined4 FUN_004fba40(void)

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
  puStack_c = &LAB_006eff50;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_004f95b0(1);
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  puVar3 = &local_20;
  uVar1 = FUN_004f75d0(local_1c,puVar3);
  FUN_004fbdd0(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_24 = 0;
  puVar3 = &local_24;
  uVar1 = FUN_004f81a0(local_1c,puVar3);
  FUN_004fbdd0(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_28 = 0;
  puVar3 = &local_28;
  uVar1 = FUN_004f75e0(local_1c,puVar3);
  FUN_004fbdd0(uVar1,puVar3);
  local_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_004f8190(local_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_004f75a0(local_1c);
  *puVar2 = 0;
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 4fbbb0  FUN_004fbbb0  size=116 ===== */

undefined4 FUN_004fbbb0(undefined4 param_1)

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
  puStack_c = &LAB_006eff78;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004fb1a0(&stack0x00000008);
  FUN_004fbd30(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_004fc030();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4fbc30  FUN_004fbc30  size=54 ===== */

undefined4 * __thiscall FUN_004fbc30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_004fbdf0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 4fbc70  FUN_004fbc70  size=122 ===== */

void __thiscall FUN_004fbc70(int param_1,_Container_proxy *param_2)

{
  _Container_proxy *p_Var1;
  char *pcVar2;
  undefined4 *puVar3;
  
  while( true ) {
    pcVar2 = (char *)FUN_004f75a0(param_2);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_004f75e0(param_2);
    FUN_004fbc70(*puVar3);
    puVar3 = (undefined4 *)FUN_004f75d0(param_2);
    p_Var1 = (_Container_proxy *)*puVar3;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 0xc),param_2);
    FUN_004f85f0(param_2,1);
    param_2 = p_Var1;
  }
  return;
}



/* ===== 4fbcf0  FUN_004fbcf0  size=57 ===== */

undefined4 FUN_004fbcf0(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_004f75d0(param_1);
    pcVar2 = (char *)FUN_004f75a0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_004f75d0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 4fbd30  FUN_004fbd30  size=119 ===== */

undefined4 FUN_004fbd30(undefined1 *param_1)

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
  puStack_c = &LAB_006effa8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004fb1a0(&stack0x00000008);
  FUN_004fbe10(*param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_004fc040();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4fbdb0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004fc050(param_1,this);
  return;
}



/* ===== 4fbdd0  FUN_004fbdd0  size=29 ===== */

void __thiscall FUN_004fbdd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004fc060(param_2,param_3,param_1);
  return;
}



/* ===== 4fbdf0  FUN_004fbdf0  size=22 ===== */

undefined4 __fastcall FUN_004fbdf0(undefined4 param_1)

{
  FUN_004fbe80();
  return param_1;
}



/* ===== 4fbe10  FUN_004fbe10  size=97 ===== */

undefined4 FUN_004fbe10(void)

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
  puStack_c = &LAB_006effd8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = auStack_20;
  FUN_004fb1a0(&stack0x00000008);
  FUN_004fbf60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4fbe80  FUN_004fbe80  size=219 ===== */

void __fastcall FUN_004fbe80(int param_1)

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
  pcVar2 = (char *)FUN_004f75a0(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_004f75e0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_004f75a0(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_004f75e0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_004fbcf0(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_004f81a0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_004f75a0(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_004f75e0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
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



/* ===== 4fbf60  FUN_004fbf60  size=182 ===== */

undefined4 * __fastcall FUN_004fbf60(undefined4 *param_1)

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
  puStack_c = &LAB_006f0019;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004fc0a0(&stack0x00000004);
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



/* ===== 4fc020  FUN_004fc020  size=5 ===== */

void FUN_004fc020(void)

{
  return;
}



/* ===== 4fc030  FUN_004fc030  size=16 ===== */

undefined4 __fastcall FUN_004fc030(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fc040  FUN_004fc040  size=16 ===== */

undefined4 __fastcall FUN_004fc040(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fc050  FUN_004fc050  size=5 ===== */

void FUN_004fc050(void)

{
  return;
}



/* ===== 4fc060  FUN_004fc060  size=64 ===== */

void FUN_004fc060(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 4fc0a0  FUN_004fc0a0  size=16 ===== */

undefined4 __fastcall FUN_004fc0a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fc0b0  FUN_004fc0b0  size=101 ===== */

undefined4 FUN_004fc0b0(void)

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
  puStack_c = &LAB_006f0048;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004fc2c0();
  FUN_004fc1f0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_004fc170();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4fc120  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0078;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004fc260(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fc170  FUN_004fc170  size=126 ===== */

undefined4 __thiscall FUN_004fc170(int param_1,uint param_2)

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
    uVar1 = FUN_004f8ba0();
    if (uVar1 < param_2) {
      FUN_004f8bc0();
    }
    else {
      uVar2 = FUN_004f8c60(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x54 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4fc1f0  FUN_004fc1f0  size=112 ===== */

undefined4 FUN_004fc1f0(void)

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
  puStack_c = &LAB_006f00a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004fc390(&stack0x00000004);
  FUN_004fc2d0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004fc390();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4fc260  FUN_004fc260  size=94 ===== */

void __fastcall FUN_004fc260(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f00d8;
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



/* ===== 4fc2c0  FUN_004fc2c0  size=14 ===== */

undefined4 __fastcall FUN_004fc2c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fc2d0  FUN_004fc2d0  size=182 ===== */

undefined4 * __fastcall FUN_004fc2d0(undefined4 *param_1)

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
  puStack_c = &LAB_006f0119;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004fc3a0(&stack0x00000004);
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



/* ===== 4fc390  FUN_004fc390  size=16 ===== */

undefined4 __fastcall FUN_004fc390(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fc3a0  FUN_004fc3a0  size=16 ===== */

undefined4 __fastcall FUN_004fc3a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4fc3b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0148;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fc400  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f0178;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004fc460(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fc460  FUN_004fc460  size=113 ===== */

void __fastcall FUN_004fc460(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004f86e0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004f8c40(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x54);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 4fc4e0  FUN_004fc4e0  size=147 ===== */

undefined4 * __thiscall
FUN_004fc4e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f01a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071792c;
  param_1[9] = param_2;
  param_1[10] = 0x1f;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  FUN_004fc610(param_3,param_4);
  param_1[8] = param_5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fc580  FUN_004fc580  size=44 ===== */

void * __thiscall FUN_004fc580(void *param_1,uint param_2)

{
  FUN_004fc5b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fc5b0  FUN_004fc5b0  size=84 ===== */

void __fastcall FUN_004fc5b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f01d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071792c;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fc610  FUN_004fc610  size=132 ===== */

void __thiscall FUN_004fc610(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  if (*(int *)(param_1 + 0x24) == -1) {
    *(int *)(param_1 + 0xc) = param_2 + 1;
    *(int *)(param_1 + 0x10) = param_3 + 1;
  }
  else {
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
    iVar1 = FUN_00424970();
    *(int *)(param_1 + 0xc) = iVar1 + param_2;
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
    iVar1 = FUN_004249a0();
    *(int *)(param_1 + 0x10) = iVar1 + param_3;
  }
  return;
}



/* ===== 4fc6a0  FUN_004fc6a0  size=143 ===== */

uint __fastcall FUN_004fc6a0(uint param_1)

{
  uint uVar1;
  undefined4 *local_30;
  undefined1 local_28 [16];
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if (*(int *)(param_1 + 0x20) == 0) {
      local_30 = (undefined4 *)(param_1 + 4);
    }
    else {
      local_30 = (undefined4 *)FUN_004295a0(local_28,*(int *)(param_1 + 0x20) + 0x14);
    }
    local_18 = local_30;
    local_14 = *local_30;
    local_10 = local_30[1];
    local_c = local_30[2];
    local_8 = local_30[3];
    uVar1 = FUN_0041c7f0(&stack0x0000000c);
    uVar1 = uVar1 & 0xff;
    if (uVar1 == 0) {
      *(undefined1 *)(param_1 + 0x2d) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x2d) = 1;
    }
  }
  return uVar1 & 0xffffff00;
}



/* ===== 4fc730  FUN_004fc730  size=234 ===== */

void __fastcall FUN_004fc730(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if (*(int *)(param_1 + 0x20) == 0) {
      local_30 = (int *)(param_1 + 4);
    }
    else {
      local_30 = (int *)FUN_004295a0(local_28,*(int *)(param_1 + 0x20) + 0x14);
    }
    local_18 = local_30;
    local_14 = *local_30;
    local_10 = local_30[1];
    local_c = local_30[2];
    local_8 = local_30[3];
    if (*(int *)(param_1 + 0x28) == 0x1f) {
      uVar5 = 0x8003;
      iVar1 = local_10 + DAT_008bf90c;
      iVar2 = local_14 + DAT_008bf908;
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
      FUN_00579120(uVar4,iVar2,iVar1,uVar5);
    }
    else {
      uVar3 = (uint)*(ushort *)(param_1 + 0x28);
      iVar2 = local_10 + DAT_008bf90c;
      iVar1 = local_14 + DAT_008bf908;
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
      FUN_00428750(uVar4,iVar1,iVar2,uVar3);
    }
  }
  return;
}



/* ===== 4fc820  FUN_004fc820  size=22 ===== */

void __thiscall FUN_004fc820(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  return;
}



/* ===== 4fc840  FUN_004fc840  size=22 ===== */

void __thiscall FUN_004fc840(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



/* ===== 4fc860  FUN_004fc860  size=393 ===== */

undefined4 * __thiscall
FUN_004fc860(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_28;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0213;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717994;
  param_1[9] = param_2;
  param_1[0xc] = param_5;
  param_1[0xd] = param_6;
  *(undefined1 *)((int)param_1 + 0x3d) = param_8;
  FUN_0040cf50(local_18,&param_3);
  if (param_1[9] != -1) {
    iVar2 = FUN_0041c3b0(param_1[9]);
    if (iVar2 != 0) {
      FUN_0041c3b0(param_1[9]);
      iVar2 = FUN_00424970();
      param_1[3] = iVar2 + param_3;
      FUN_0041c3b0(param_1[9]);
      iVar2 = FUN_004249a0();
      param_1[4] = iVar2 + param_4;
      goto LAB_004fc951;
    }
  }
  param_1[3] = param_3 + 1;
  param_1[4] = param_4 + 1;
LAB_004fc951:
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[0x10] = param_7;
  param_1[0x11] = 0xffffffff;
  param_1[10] = param_9;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 1;
  pvVar3 = operator_new(0x14);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (pvVar3 == (void *)0x0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_0043da10();
  }
  param_1[0xe] = local_28;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fc9f0  FUN_004fc9f0  size=13 ===== */

undefined1 FUN_004fc9f0(void)

{
  return 0;
}



/* ===== 4fca00  FUN_004fca00  size=11 ===== */

void FUN_004fca00(void)

{
  return;
}



/* ===== 4fca10  FUN_004fca10  size=11 ===== */

void FUN_004fca10(void)

{
  return;
}



/* ===== 4fca20  FUN_004fca20  size=44 ===== */

void * __thiscall FUN_004fca20(void *param_1,uint param_2)

{
  FUN_004fcd10();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fca50  FUN_004fca50  size=416 ===== */

undefined4 * __thiscall
FUN_004fca50(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_30;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0243;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717994;
  param_1[9] = *param_2;
  param_1[0xc] = param_3;
  param_1[0xd] = param_4;
  *(undefined1 *)((int)param_1 + 0x3d) = param_6;
  uVar2 = FUN_004fcbf0(local_18);
  FUN_0040cf50(local_20,uVar2);
  if (param_1[9] != -1) {
    iVar3 = FUN_0041c3b0(param_1[9]);
    if (iVar3 != 0) {
      FUN_0041c3b0(param_1[9]);
      iVar3 = FUN_00424970();
      param_1[3] = iVar3 + param_2[1];
      FUN_0041c3b0(param_1[9]);
      iVar3 = FUN_004249a0();
      param_1[4] = iVar3 + param_2[2];
      goto LAB_004fcb58;
    }
  }
  param_1[3] = param_2[1] + 1;
  param_1[4] = param_2[2] + 1;
LAB_004fcb58:
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[0x10] = param_5;
  param_1[0x11] = 0xffffffff;
  param_1[10] = param_7;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 1;
  pvVar4 = operator_new(0x14);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (pvVar4 == (void *)0x0) {
    local_30 = 0;
  }
  else {
    local_30 = FUN_0043da10();
  }
  param_1[0xe] = local_30;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fcbf0  FUN_004fcbf0  size=38 ===== */

undefined4 __thiscall FUN_004fcbf0(int param_1,undefined4 param_2)

{
  FUN_00414220(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  return param_2;
}



/* ===== 4fcc20  FUN_004fcc20  size=132 ===== */

void __thiscall FUN_004fcc20(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  if (*(int *)(param_1 + 0x24) == -1) {
    *(int *)(param_1 + 0xc) = param_2 + 1;
    *(int *)(param_1 + 0x10) = param_3 + 1;
  }
  else {
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
    iVar1 = FUN_00424970();
    *(int *)(param_1 + 0xc) = iVar1 + param_2;
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
    iVar1 = FUN_004249a0();
    *(int *)(param_1 + 0x10) = iVar1 + param_3;
  }
  return;
}



/* ===== 4fccb0  FUN_004fccb0  size=86 ===== */

void __thiscall FUN_004fccb0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  if (*(int *)(param_1 + 0x38) != 0) {
    local_8 = (int *)FUN_0043db10();
    while (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))(param_2);
      local_8 = (int *)FUN_0043dbb0();
    }
  }
  return;
}



/* ===== 4fcd10  FUN_004fcd10  size=298 ===== */

void __fastcall FUN_004fcd10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f0268;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00717994;
  local_8 = 0;
  if (DAT_007a22d8 == param_1) {
    DAT_007a22d8 = (undefined4 *)0x0;
  }
  if (DAT_007a22dc == param_1) {
    DAT_007a22dc = (undefined4 *)0x0;
  }
  if (DAT_007a22d4 == param_1) {
    DAT_007a22d4 = (undefined4 *)0x0;
  }
  if (param_1[0xe] != 0) {
    local_14 = (undefined4 *)FUN_0043db10(uVar1);
    while (local_14 != (undefined4 *)0x0) {
      if (local_14 != (undefined4 *)0x0) {
        (**(code **)*local_14)(1);
      }
      local_14 = (undefined4 *)FUN_0043dbb0();
    }
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0xe])(1);
    }
    param_1[0xe] = 0;
  }
  local_8 = 0xffffffff;
  FUN_004433e0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fce40  FUN_004fce40  size=539 ===== */

undefined4 __thiscall
FUN_004fce40(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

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



/* ===== 4fd060  FUN_004fd060  size=89 ===== */

uint __fastcall FUN_004fd060(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_00443450();
  uVar2 = param_1;
  if (*(int *)(param_1 + 0x40) != -1) {
    iVar1 = FUN_004f3760();
    if (iVar1 != *(int *)(param_1 + 0x40)) {
      *(int *)(param_1 + 0x44) = iVar1;
    }
    uVar2 = FUN_004f3770(*(undefined4 *)(param_1 + 0x40));
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  return uVar2 & 0xffffff00;
}



/* ===== 4fd0c0  FUN_004fd0c0  size=83 ===== */

void __fastcall FUN_004fd0c0(int param_1)

{
  FUN_00443490();
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  if (*(int *)(param_1 + 0x40) != -1) {
    if (*(int *)(param_1 + 0x44) != -1) {
      FUN_004f3770(*(undefined4 *)(param_1 + 0x44));
    }
    *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  }
  return;
}



/* ===== 4fd120  FUN_004fd120  size=77 ===== */

void __fastcall FUN_004fd120(int param_1)

{
  if (*(char *)(param_1 + 0x2c) == '\0') {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    FUN_0042d860();
    if (*(char *)(param_1 + 0x3d) != '\0') {
      FUN_0057e4c0(700,FUN_00443320,param_1);
    }
  }
  return;
}



/* ===== 4fd170  FUN_004fd170  size=88 ===== */

void __thiscall FUN_004fd170(int *param_1,char param_2)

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



/* ===== 4fd1d0  FUN_004fd1d0  size=38 ===== */

void __fastcall FUN_004fd1d0(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34));
  }
  return;
}



/* ===== 4fd200  FUN_004fd200  size=22 ===== */

void __thiscall FUN_004fd200(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2e) = param_2;
  return;
}



/* ===== 4fd220  FUN_004fd220  size=71 ===== */

void __fastcall FUN_004fd220(int param_1)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_8 = (int *)FUN_0043db10();
    while (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x28))();
      local_8 = (int *)FUN_0043dbb0();
    }
  }
  return;
}



/* ===== 4fd270  FUN_004fd270  size=177 ===== */

void __fastcall FUN_004fd270(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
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
    uVar4 = 0x8003;
    iVar2 = local_10 + DAT_008bf90c;
    iVar1 = local_14 + DAT_008bf908;
    iVar3 = param_1[7];
    FUN_0041c3b0(param_1[9]);
    FUN_00579120(iVar3,iVar1,iVar2,uVar4);
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 4fd330  FUN_004fd330  size=65 ===== */

void __thiscall FUN_004fd330(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x2e) != '\0') {
    uVar1 = 0x8003;
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
    FUN_00579120(param_2,param_3,param_4,uVar1);
  }
  return;
}



/* ===== 4fd380  FUN_004fd380  size=37 ===== */

void __thiscall FUN_004fd380(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0043df30(param_2);
  }
  return;
}



/* ===== 4fd3b0  FUN_004fd3b0  size=37 ===== */

void __thiscall FUN_004fd3b0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0043e190(param_2);
  }
  return;
}



/* ===== 4fd3e0  FUN_004fd3e0  size=86 ===== */

void __thiscall FUN_004fd3e0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x28) = param_2;
  if (*(int *)(param_1 + 0x38) != 0) {
    local_8 = (int *)FUN_0043db10();
    while (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x54))(param_2);
      local_8 = (int *)FUN_0043dbb0();
    }
  }
  return;
}



/* ===== 4fd440  FUN_004fd440  size=131 ===== */

undefined4 * __thiscall
FUN_004fd440(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0298;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe430(param_2,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  *param_1 = &PTR_FUN_00717a0c;
  param_1[0x13] = param_3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fd4d0  FUN_004fd4d0  size=44 ===== */

void * __thiscall FUN_004fd4d0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fd500  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f02c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004fcd10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fd550  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f02f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fd5a0  FUN_004fd5a0  size=509 ===== */

void __fastcall FUN_004fd5a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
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
    if ((char)param_1[5] == '\0') {
      iVar1 = local_10 + DAT_008bf90c;
      iVar5 = local_14 + DAT_008bf908;
      iVar3 = param_1[7];
      FUN_0041c3b0(0x490);
      FUN_0041c370(iVar3,iVar5,iVar1);
    }
    else {
      uVar6 = (uint)*(ushort *)(param_1 + 0x12);
      iVar1 = local_10 + DAT_008bf90c;
      iVar5 = local_14 + DAT_008bf908;
      iVar3 = param_1[7];
      FUN_0041c3b0(param_1[9]);
      FUN_00428750(iVar3,iVar5,iVar1,uVar6);
      if ((char)param_1[0xf] != '\0') {
        iVar5 = local_10 + DAT_008bf90c;
        iVar1 = local_14 + DAT_008bf908;
        iVar3 = param_1[7];
        FUN_0041c3b0(param_1[9] + 2);
        FUN_0041c370(iVar3,iVar1,iVar5);
      }
      iVar5 = local_10 + DAT_008bf90c;
      iVar1 = local_14 + DAT_008bf908;
      iVar3 = param_1[7];
      FUN_0041c3b0(param_1[9] + 1);
      FUN_0041c370(iVar3,iVar1,iVar5);
      uVar2 = FUN_004021a0(param_1[0x13]);
      iVar3 = FUN_0046d940(uVar2);
      if (0x276 < iVar3 + local_14) {
        uVar2 = FUN_004021a0(param_1[0x13]);
        local_14 = FUN_0046d940(uVar2);
        local_14 = 0x276 - local_14;
      }
      if (*(char *)((int)param_1 + 0x2d) != '\0') {
        uVar7 = 1;
        iVar1 = local_8 + DAT_008bf90c;
        iVar3 = local_14 + DAT_008bf908;
        uVar2 = DAT_00762a98;
        uVar4 = FUN_004021a0(param_1[0x13]);
        FUN_0046b980(DAT_007a83f0,uVar4,iVar3,iVar1,uVar2,uVar7);
      }
    }
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 4fd7a0  FUN_004fd7a0  size=126 ===== */

undefined4 * __thiscall
FUN_004fd7a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0328;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fc860(param_2,param_3,param_4,param_5,param_6,param_7,0,param_8);
  *param_1 = &PTR_FUN_00717a84;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fd820  FUN_004fd820  size=44 ===== */

void * __thiscall FUN_004fd820(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fd850  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0358;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004fcd10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fd8a0  FUN_004fd8a0  size=118 ===== */

undefined4 * __thiscall
FUN_004fd8a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0388;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fca50(param_2,param_3,param_4,param_5,0,param_6);
  *param_1 = &PTR_FUN_00717a84;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fd920  FUN_004fd920  size=208 ===== */

void __fastcall FUN_004fd920(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_34;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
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
    if ((char)param_1[0x12] == '\0') {
      local_34 = param_1[9];
    }
    else {
      local_34 = param_1[9] + 1;
    }
    uVar4 = 0x8003;
    iVar2 = local_10 + DAT_008bf90c;
    iVar1 = local_14 + DAT_008bf908;
    iVar3 = param_1[7];
    FUN_0041c3b0(local_34);
    FUN_00579120(iVar3,iVar1,iVar2,uVar4);
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 4fd9f0  FUN_004fd9f0  size=22 ===== */

void __thiscall FUN_004fd9f0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x48) = param_2;
  return;
}



/* ===== 4fda10  FUN_004fda10  size=17 ===== */

undefined1 __fastcall FUN_004fda10(int param_1)

{
  return *(undefined1 *)(param_1 + 0x48);
}



/* ===== 4fda30  FUN_004fda30  size=58 ===== */

void __fastcall FUN_004fda30(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34));
  }
  *(char *)(param_1 + 0x48) = '\x01' - (*(char *)(param_1 + 0x48) != '\0');
  return;
}



/* ===== 4fda70  FUN_004fda70  size=219 ===== */

undefined4 * __thiscall FUN_004fda70(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_38 [16];
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f03b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar8 = 0;
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = in_stack_00000014;
  uVar6 = in_stack_00000018;
  uVar7 = in_stack_0000001c;
  uVar9 = in_stack_00000028;
  puVar2 = (undefined4 *)FUN_00414220(0,0);
  FUN_004fdda0(0x3c9,*puVar2,puVar2[1],uVar4,uVar5,uVar3,uVar6,uVar7,uVar8,uVar9);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717afc;
  FUN_0040cf40(uVar1);
  FUN_00429320(local_28,&stack0x00000004);
  param_1[0x1e] = in_stack_00000020;
  param_1[0x1f] = in_stack_00000024;
  uVar3 = FUN_00414220(0,0);
  FUN_0040cf50(local_38,uVar3);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fdb50  FUN_004fdb50  size=44 ===== */

void * __thiscall FUN_004fdb50(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fdb80  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f03e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fdbd0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0418;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fdc20  FUN_004fdc20  size=11 ===== */

void FUN_004fdc20(void)

{
  return;
}



/* ===== 4fdc30  FUN_004fdc30  size=368 ===== */

void __thiscall FUN_004fdc30(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0x70) = param_2 - *(int *)(param_1 + 0x58);
  *(int *)(param_1 + 0x74) = param_3 - *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x70) < 10) {
    *(int *)(param_1 + 0x70) = -*(int *)(param_1 + 0x80);
  }
  else if (0x316 - *(int *)(param_1 + 0x78) < *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x70)) {
    *(int *)(param_1 + 0x70) = (800 - *(int *)(param_1 + 0x78)) - *(int *)(param_1 + 0x80);
  }
  if (*(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x74) < 10) {
    *(int *)(param_1 + 0x74) = -*(int *)(param_1 + 0x84);
  }
  else if (0x24e - *(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x74)) {
    *(int *)(param_1 + 0x74) = (600 - *(int *)(param_1 + 0x7c)) - *(int *)(param_1 + 0x84);
  }
  if ((*(int *)(param_1 + 0x70) != 0) || (*(int *)(param_1 + 0x74) != 0)) {
    if (*(int *)(param_1 + 0x30) != 0) {
      (**(code **)(param_1 + 0x30))(param_1 + 0x70);
    }
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x70);
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x74);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x70);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x74);
  }
  return;
}



/* ===== 4fdda0  FUN_004fdda0  size=258 ===== */

undefined4 * __thiscall
FUN_004fdda0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined1 param_10,undefined4 param_11)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0448;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe430(param_2,param_3,param_4,param_7,param_8,param_9,param_10,param_11);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717b74;
  param_1[0x15] = param_6;
  if (param_1[0x15] == 0) {
    param_1[0x13] = param_4;
    iVar1 = param_1[0x13];
    FUN_0041c3b0(param_2);
    iVar3 = FUN_004249a0();
    param_1[0x14] = (iVar1 + param_5) - iVar3;
  }
  else {
    param_1[0x13] = param_3;
    iVar1 = param_1[0x13];
    FUN_0041c3b0(param_2);
    iVar3 = FUN_00424970(uVar2);
    param_1[0x14] = (iVar1 + param_5) - iVar3;
  }
  param_1[0x1a] = 100;
  param_1[0x1b] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fdeb0  FUN_004fdeb0  size=44 ===== */

void * __thiscall FUN_004fdeb0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fdee0  FUN_004fdee0  size=244 ===== */

undefined4 * __thiscall
FUN_004fdee0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0478;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe4f0(param_2,param_5,param_6,param_7,param_8,param_9);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717b74;
  param_1[0x15] = param_4;
  if (param_1[0x15] == 0) {
    param_1[0x13] = *(undefined4 *)(param_2 + 8);
    iVar1 = param_1[0x13];
    FUN_004fdfe0(uVar2);
    iVar3 = FUN_004249a0();
    param_1[0x14] = (iVar1 + param_3) - iVar3;
  }
  else {
    param_1[0x13] = *(undefined4 *)(param_2 + 4);
    iVar1 = param_1[0x13];
    FUN_004fdfe0(uVar2);
    iVar3 = FUN_00424970();
    param_1[0x14] = (iVar1 + param_3) - iVar3;
  }
  param_1[0x1a] = 100;
  param_1[0x1b] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fdfe0  FUN_004fdfe0  size=27 ===== */

void __fastcall FUN_004fdfe0(undefined4 *param_1)

{
  FUN_0041c3b0(*param_1);
  return;
}



/* ===== 4fe000  FUN_004fe000  size=140 ===== */

void __thiscall FUN_004fe000(int *param_1,int param_2)

{
  int local_c;
  int local_8;
  
  local_c = param_1[1];
  local_8 = param_1[2];
  param_1[0x1b] = param_2;
  if (param_1[0x15] == 0) {
    local_8 = ((param_1[0x14] - param_1[0x13]) * param_2) / param_1[0x1a] + param_1[0x13];
  }
  else {
    local_c = ((param_1[0x14] - param_1[0x13]) * param_2) / param_1[0x1a] + param_1[0x13];
  }
  (**(code **)(*param_1 + 0x5c))(local_c,local_8);
  return;
}



/* ===== 4fe090  FUN_004fe090  size=295 ===== */

void __thiscall FUN_004fe090(int param_1,int param_2,int param_3)

{
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    if (param_3 == *(int *)(param_1 + 0x5c)) {
      return;
    }
    local_8 = (*(int *)(param_1 + 100) + param_3) - *(int *)(param_1 + 0x5c);
    if (local_8 < *(int *)(param_1 + 0x4c)) {
      local_8 = *(int *)(param_1 + 0x4c);
    }
    if (*(int *)(param_1 + 0x50) < local_8) {
      local_8 = *(int *)(param_1 + 0x50);
    }
    local_c = ((local_8 - *(int *)(param_1 + 0x4c)) * *(int *)(param_1 + 0x68)) /
              (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c));
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x58)) {
      return;
    }
    local_10 = (*(int *)(param_1 + 0x60) + param_2) - *(int *)(param_1 + 0x58);
    if (local_10 < *(int *)(param_1 + 0x4c)) {
      local_10 = *(int *)(param_1 + 0x4c);
    }
    if (*(int *)(param_1 + 0x50) < local_10) {
      local_10 = *(int *)(param_1 + 0x50);
    }
    local_c = ((local_10 - *(int *)(param_1 + 0x4c)) * *(int *)(param_1 + 0x68)) /
              (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c));
  }
  FUN_004fe000(local_c);
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34));
  }
  return;
}



/* ===== 4fe1c0  FUN_004fe1c0  size=611 ===== */

undefined4 __thiscall FUN_004fe1c0(int *param_1,int param_2,uint param_3,int param_4,int param_5)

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
          (**(code **)(*param_1 + 0x70))(param_4,param_5);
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
        param_1[0x16] = param_4;
        param_1[0x17] = param_5;
        param_1[0x18] = param_1[1];
        param_1[0x19] = param_1[2];
        (**(code **)(*param_1 + 0x30))();
        DAT_007a22dc = param_1;
      }
      return 1;
    }
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        (**(code **)(*param_1 + 0x70))(param_4,param_5);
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



/* ===== 4fe430  FUN_004fe430  size=132 ===== */

undefined4 * __thiscall
FUN_004fe430(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
            undefined4 param_9)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f04a8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fc860(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_00717bec;
  param_1[0x12] = 0x1f;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fe4c0  FUN_004fe4c0  size=44 ===== */

void * __thiscall FUN_004fe4c0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fe4f0  FUN_004fe4f0  size=124 ===== */

undefined4 * __thiscall
FUN_004fe4f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f04d8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fca50(param_2,param_3,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_FUN_00717bec;
  param_1[0x12] = 0x1f;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fe570  FUN_004fe570  size=309 ===== */

void __fastcall FUN_004fe570(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_38;
  int local_34;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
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
      if ((char)param_1[0xb] == '\0') {
        local_34 = param_1[9];
      }
      else {
        local_34 = param_1[9] + 1;
      }
      uVar5 = 0x8003;
      iVar1 = local_10 + DAT_008bf90c;
      iVar3 = local_14 + DAT_008bf908;
      iVar4 = param_1[7];
      FUN_0041c3b0(local_34);
      FUN_00579120(iVar4,iVar3,iVar1,uVar5);
    }
    else {
      if ((char)param_1[0xb] == '\0') {
        local_38 = param_1[9];
      }
      else {
        local_38 = param_1[9] + 1;
      }
      uVar2 = (uint)*(ushort *)(param_1 + 0x12);
      iVar1 = local_10 + DAT_008bf90c;
      iVar3 = local_14 + DAT_008bf908;
      iVar4 = param_1[7];
      FUN_0041c3b0(local_38);
      FUN_00428750(iVar4,iVar3,iVar1,uVar2);
    }
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 4fe6b0  FUN_004fe6b0  size=22 ===== */

void __thiscall FUN_004fe6b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}



/* ===== 4fe6d0  FUN_004fe6d0  size=83 ===== */

void __fastcall FUN_004fe6d0(int param_1)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 0x2e) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0xf;
  cVar1 = FUN_0057e5e0(FUN_004fe750,param_1);
  if (cVar1 == '\0') {
    FUN_0057e4c0(*(int *)(param_1 + 0x48) * 4 + 0x3c,FUN_004fe750,param_1);
  }
  return;
}



/* ===== 4fe730  FUN_004fe730  size=18 ===== */

void __fastcall FUN_004fe730(int param_1)

{
  *(undefined1 *)(param_1 + 0x2e) = 0;
  return;
}



/* ===== 4fe750  FUN_004fe750  size=123 ===== */

void FUN_004fe750(int param_1)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 5;
    if (*(int *)(param_1 + 0x48) < 0x1f) {
      FUN_0057e4c0(*(int *)(param_1 + 0x48) * 4 + 0x3c,FUN_004fe750,param_1);
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
      FUN_0057e4c0(*(int *)(param_1 + 0x48) * 4 + 0x3c,FUN_004fe750,param_1);
    }
  }
  return;
}



/* ===== 4fe7d0  FUN_004fe7d0  size=131 ===== */

undefined4 * __thiscall
FUN_004fe7d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0508;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe430(param_2,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  *param_1 = &PTR_FUN_00717c64;
  param_1[0x13] = param_3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fe860  FUN_004fe860  size=44 ===== */

void * __thiscall FUN_004fe860(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fe890  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0538;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4fe8e0  FUN_004fe8e0  size=314 ===== */

void __fastcall FUN_004fe8e0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_3c;
  undefined1 local_34 [16];
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_004fe570();
  if ((*(char *)(param_1 + 0x2e) != '\0') && (*(char *)(param_1 + 0x2d) != '\0')) {
    if (*(int *)(param_1 + 0x28) == 0) {
      local_3c = (int *)(param_1 + 4);
    }
    else {
      local_3c = (int *)FUN_004295a0(local_34,*(int *)(param_1 + 0x28) + 0x14);
    }
    local_24 = local_3c;
    local_1c = *local_3c;
    local_18 = local_3c[1];
    local_14 = local_3c[2];
    local_10 = local_3c[3];
    uVar1 = FUN_004021a0(*(undefined4 *)(param_1 + 0x4c));
    local_20 = FUN_0046d940(uVar1);
    local_8 = ((local_14 - local_1c) / 2 + local_1c) - local_20 / 2;
    local_c = local_10;
    if (local_8 < 0) {
      local_8 = 0;
    }
    if (800 < local_8 + local_20) {
      local_8 = 800 - local_20;
    }
    if (600 < local_10 + 0xc) {
      local_c = 0x24c;
    }
    uVar5 = 1;
    iVar3 = local_c + DAT_008bf90c;
    iVar4 = local_8 + DAT_008bf908;
    uVar1 = DAT_00762a98;
    uVar2 = FUN_004021a0(*(undefined4 *)(param_1 + 0x4c));
    FUN_0046b980(DAT_007a83f0,uVar2,iVar4,iVar3,uVar1,uVar5);
  }
  return;
}



/* ===== 4fea20  FUN_004fea20  size=141 ===== */

undefined4 * __thiscall
FUN_004fea20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0568;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe430(param_2,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  *param_1 = &PTR_FUN_00717cdc;
  param_1[0x13] = param_3;
  param_1[0x14] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4feab0  FUN_004feab0  size=44 ===== */

void * __thiscall FUN_004feab0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4feae0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0598;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4feb30  FUN_004feb30  size=138 ===== */

undefined4 * __thiscall
FUN_004feb30(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f05c8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe4f0(param_2,param_3,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_FUN_00717cdc;
  param_1[0x13] = *param_2 + 2;
  param_1[0x14] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4febc0  FUN_004febc0  size=424 ===== */

void __fastcall FUN_004febc0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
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
      if ((char)param_1[0xb] == '\0') {
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          local_3c = param_1[9];
        }
        else {
          local_3c = param_1[0x13];
        }
        local_38 = local_3c;
      }
      else {
        if (param_1[0x14] == -1) {
          local_34 = param_1[9] + 1;
        }
        else {
          local_34 = param_1[0x14];
        }
        local_38 = local_34;
      }
      uVar5 = 0x8003;
      iVar1 = local_10 + DAT_008bf90c;
      iVar3 = local_14 + DAT_008bf908;
      iVar4 = param_1[7];
      FUN_0041c3b0(local_38);
      FUN_00579120(iVar4,iVar3,iVar1,uVar5);
    }
    else {
      if ((char)param_1[0xb] == '\0') {
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          local_48 = param_1[9];
        }
        else {
          local_48 = param_1[0x13];
        }
        local_44 = local_48;
      }
      else {
        if (param_1[0x14] == -1) {
          local_40 = param_1[9] + 1;
        }
        else {
          local_40 = param_1[0x14];
        }
        local_44 = local_40;
      }
      uVar2 = (uint)*(ushort *)(param_1 + 0x12);
      iVar1 = local_10 + DAT_008bf90c;
      iVar3 = local_14 + DAT_008bf908;
      iVar4 = param_1[7];
      FUN_0041c3b0(local_44);
      FUN_00428750(iVar4,iVar3,iVar1,uVar2);
    }
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 4fed70  FUN_004fed70  size=228 ===== */

undefined4 * __thiscall
FUN_004fed70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f05f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe430(param_2,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717d54;
  FUN_004292f0(uVar1);
  FUN_0040cf40();
  param_1[0x25] = param_3;
  param_1[0x26] = 0xffffffff;
  FUN_00429320(local_20,param_1 + 1);
  FUN_004fefd0(&DAT_007178b4,DAT_00762ac0,DAT_00762a98);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fee60  FUN_004fee60  size=44 ===== */

void * __thiscall FUN_004fee60(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4fee90  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0628;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4feee0  FUN_004feee0  size=226 ===== */

undefined4 * __thiscall
FUN_004feee0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0658;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe4f0(param_2,param_3,param_4,param_5,param_6,param_7);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717d54;
  FUN_004292f0(uVar1);
  FUN_0040cf40();
  param_1[0x25] = *param_2 + 2;
  param_1[0x26] = 0xffffffff;
  FUN_00429320(local_20,param_1 + 1);
  FUN_004fefd0(&DAT_007178bc,DAT_00762ac0,DAT_00762a98);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4fefd0  FUN_004fefd0  size=213 ===== */

void __thiscall FUN_004fefd0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_28 [32];
  size_t local_8;
  
  strcpy((char *)(param_1 + 0x4c),param_2);
  *(undefined4 *)(param_1 + 0x8c) = param_3;
  *(undefined4 *)(param_1 + 0x90) = param_4;
  local_8 = strlen(param_2);
  uVar1 = FUN_004141e0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                       local_8 * 6 + *(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  FUN_00429320(local_28,uVar1);
  FUN_00429620(local_8 * 6,0);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  *(int *)(param_1 + 0xb0) =
       ((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa0)) + -0xc >> 1) +
       *(int *)(param_1 + 0xa0);
  return;
}



/* ===== 4ff0b0  FUN_004ff0b0  size=168 ===== */

void __thiscall FUN_004ff0b0(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sVar1 = strlen((char *)(param_1 + 0x4c));
  FUN_004fcc20(param_2 + sVar1 * 6,param_3);
  *(int *)(param_1 + 0x9c) = param_2;
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  *(int *)(param_1 + 0xb0) =
       ((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa0)) + -0xc >> 1) +
       *(int *)(param_1 + 0xa0);
  return;
}



/* ===== 4ff160  FUN_004ff160  size=589 ===== */

void __fastcall FUN_004ff160(int *param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 local_64 [8];
  undefined1 local_5c [16];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    FUN_004292f0();
    FUN_0040cf40();
    if (param_1[10] == 0) {
      FUN_00429320(local_5c,param_1 + 1);
      FUN_0040cf50(local_64,param_1 + 0x2b);
    }
    else {
      uVar1 = FUN_004295a0(local_2c,param_1[10] + 0x14);
      FUN_00429320(local_3c,uVar1);
      uVar1 = FUN_00428720(local_44,param_1[10] + 0x14);
      FUN_0040cf50(local_4c,uVar1);
    }
    uVar1 = 0;
    iVar7 = param_1[0x24];
    iVar3 = param_1[0x23];
    iVar4 = local_18 + DAT_008bf90c;
    iVar5 = local_1c + DAT_008bf908;
    sVar2 = strlen((char *)(param_1 + 0x13));
    FUN_0046c9e0(param_1[7],param_1 + 0x13,sVar2,iVar5,iVar4,iVar3,iVar7,uVar1);
    if (param_1[0x12] == 0x1f) {
      if ((char)param_1[0xb] == '\0') {
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          local_74 = param_1[9];
        }
        else {
          local_74 = param_1[0x25];
        }
        local_70 = local_74;
      }
      else {
        if (param_1[0x26] == -1) {
          local_6c = param_1[9] + 1;
        }
        else {
          local_6c = param_1[0x26];
        }
        local_70 = local_6c;
      }
      uVar1 = 0x8003;
      iVar4 = local_10 + DAT_008bf90c;
      iVar3 = local_14 + DAT_008bf908;
      iVar7 = param_1[7];
      FUN_0041c3b0(local_70);
      FUN_00579120(iVar7,iVar3,iVar4,uVar1);
    }
    else {
      if ((char)param_1[0xb] == '\0') {
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          local_80 = param_1[9];
        }
        else {
          local_80 = param_1[0x25];
        }
        local_7c = local_80;
      }
      else {
        if (param_1[0x26] == -1) {
          local_78 = param_1[9] + 1;
        }
        else {
          local_78 = param_1[0x26];
        }
        local_7c = local_78;
      }
      uVar6 = (uint)*(ushort *)(param_1 + 0x12);
      iVar3 = local_10 + DAT_008bf90c;
      iVar4 = local_14 + DAT_008bf908;
      iVar7 = param_1[7];
      FUN_0041c3b0(local_7c);
      FUN_00428750(iVar7,iVar4,iVar3,uVar6);
    }
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 4ff3b0  FUN_004ff3b0  size=133 ===== */

undefined4 * __thiscall
FUN_004ff3b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0688;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fea20(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  *param_1 = &PTR_FUN_00717dcc;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4ff440  FUN_004ff440  size=44 ===== */

void * __thiscall FUN_004ff440(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4ff470  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f06b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ff4c0  FUN_004ff4c0  size=121 ===== */

undefined4 * __thiscall
FUN_004ff4c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f06e8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004feb30(param_2,param_3,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_FUN_00717dcc;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4ff540  FUN_004ff540  size=446 ===== */

void __fastcall FUN_004ff540(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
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
      if (((char)param_1[0xb] == '\0') && ((char)param_1[0x15] == '\0')) {
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          local_34 = param_1[9];
        }
        else {
          local_34 = param_1[0x13];
        }
        local_38 = local_34;
      }
      else {
        if (param_1[0x14] == -1) {
          local_3c = param_1[9] + 1;
        }
        else {
          local_3c = param_1[0x14];
        }
        local_38 = local_3c;
      }
      uVar5 = 0x8003;
      iVar3 = local_10 + DAT_008bf90c;
      iVar1 = local_14 + DAT_008bf908;
      iVar4 = param_1[7];
      FUN_0041c3b0(local_38);
      FUN_00579120(iVar4,iVar1,iVar3,uVar5);
    }
    else {
      if (((char)param_1[0xb] == '\0') && ((char)param_1[0x15] == '\0')) {
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          local_40 = param_1[9];
        }
        else {
          local_40 = param_1[0x13];
        }
        local_44 = local_40;
      }
      else {
        if (param_1[0x14] == -1) {
          local_48 = param_1[9] + 1;
        }
        else {
          local_48 = param_1[0x14];
        }
        local_44 = local_48;
      }
      uVar2 = (uint)*(ushort *)(param_1 + 0x12);
      iVar3 = local_10 + DAT_008bf90c;
      iVar1 = local_14 + DAT_008bf908;
      iVar4 = param_1[7];
      FUN_0041c3b0(local_44);
      FUN_00428750(iVar4,iVar1,iVar3,uVar2);
    }
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



/* ===== 4ff700  FUN_004ff700  size=22 ===== */

void __thiscall FUN_004ff700(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x54) = param_2;
  return;
}



/* ===== 4ff720  FUN_004ff720  size=17 ===== */

undefined1 __fastcall FUN_004ff720(int param_1)

{
  return *(undefined1 *)(param_1 + 0x54);
}



/* ===== 4ff740  FUN_004ff740  size=38 ===== */

void __fastcall FUN_004ff740(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34));
  }
  return;
}



/* ===== 4ff770  FUN_004ff770  size=135 ===== */

undefined4 * __thiscall
FUN_004ff770(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10,undefined4 param_11)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0718;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004ff3b0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_11);
  *param_1 = &PTR_FUN_00717e44;
  param_1[0x16] = param_10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4ff800  FUN_004ff800  size=44 ===== */

void * __thiscall FUN_004ff800(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4ff830  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f0748;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ff880  FUN_004ff880  size=123 ===== */

undefined4 * __thiscall
FUN_004ff880(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0778;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004ff4c0(param_2,param_3,param_4,param_5,param_6,param_8);
  *param_1 = &PTR_FUN_00717e44;
  param_1[0x16] = param_7;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4ff900  FUN_004ff900  size=283 ===== */

void __fastcall FUN_004ff900(int param_1)

{
  int iVar1;
  int *local_44;
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  int *local_1c;
  size_t local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_004ff540();
  if (((*(char *)(param_1 + 0x2e) != '\0') && (*(int *)(param_1 + 0x58) != 0)) &&
     (*(char *)(param_1 + 0x2d) != '\0')) {
    if (*(int *)(param_1 + 0x28) == 0) {
      local_44 = (int *)(param_1 + 4);
    }
    else {
      local_44 = (int *)FUN_004295a0(local_2c,*(int *)(param_1 + 0x28) + 0x14);
    }
    local_1c = local_44;
    local_14 = *local_44;
    local_10 = local_44[1];
    local_c = local_44[2];
    local_8 = local_44[3];
    FUN_0043a410(local_3c,&DAT_008bf908);
    local_18 = strlen(*(char **)(param_1 + 0x58));
    iVar1 = FUN_0046d940(*(undefined4 *)(param_1 + 0x58));
    if (799 < iVar1 + local_14) {
      local_14 = FUN_0046d940(*(undefined4 *)(param_1 + 0x58));
      local_14 = 799 - local_14;
    }
    FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(param_1 + 0x58),local_18,local_14 + -10,local_8 + 1,
                 DAT_00762a98,DAT_00762a60,0);
  }
  return;
}



/* ===== 4ffa20  FUN_004ffa20  size=169 ===== */

undefined4 * __thiscall
FUN_004ffa20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f07a8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe430(param_2,param_4,param_5,param_6,param_7,param_8,param_9,param_12);
  *param_1 = &PTR_FUN_00717ebc;
  param_1[0x16] = param_3;
  param_1[0x17] = 0xffffffff;
  param_1[0x13] = param_10;
  param_1[0x14] = param_11;
  param_1[0x15] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4ffad0  FUN_004ffad0  size=44 ===== */

void * __thiscall FUN_004ffad0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4ffb00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f07d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ffb50  FUN_004ffb50  size=156 ===== */

undefined4 * __thiscall
FUN_004ffb50(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0808;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe4f0(param_2,param_3,param_4,param_5,param_6,param_9);
  *param_1 = &PTR_FUN_00717ebc;
  param_1[0x16] = *param_2 + 2;
  param_1[0x17] = 0xffffffff;
  param_1[0x13] = param_7;
  param_1[0x14] = param_8;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4ffbf0  FUN_004ffbf0  size=166 ===== */

undefined4 * __thiscall
FUN_004ffbf0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0838;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004fe4f0(param_2,param_3,param_4,param_5,param_6,param_9);
  *param_1 = &PTR_FUN_00717ebc;
  param_1[0x16] = *param_2 + 2;
  param_1[0x17] = 0xffffffff;
  param_1[0x15] = param_7;
  param_1[0x14] = param_8;
  param_1[0x13] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4ffca0  FUN_004ffca0  size=709 ===== */

void __fastcall FUN_004ffca0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int *local_6c;
  undefined1 local_64 [16];
  undefined1 local_54 [16];
  int *local_44;
  undefined1 local_40 [16];
  int *local_30;
  size_t local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    if (param_1[10] == 0) {
      local_6c = param_1 + 1;
    }
    else {
      local_6c = (int *)FUN_004295a0(local_40,param_1[10] + 0x14);
    }
    local_30 = local_6c;
    local_18 = *local_6c;
    local_14 = local_6c[1];
    local_10 = local_6c[2];
    local_c = local_6c[3];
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
      uVar5 = 0x8003;
      iVar1 = local_14 + DAT_008bf90c;
      iVar4 = local_18 + DAT_008bf908;
      iVar3 = param_1[7];
      FUN_0041c3b0(local_74);
      FUN_00579120(iVar3,iVar4,iVar1,uVar5);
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
      uVar2 = (uint)*(ushort *)(param_1 + 0x12);
      iVar1 = local_14 + DAT_008bf90c;
      iVar4 = local_18 + DAT_008bf908;
      iVar3 = param_1[7];
      FUN_0041c3b0(local_80);
      FUN_00428750(iVar3,iVar4,iVar1,uVar2);
    }
    (**(code **)(*param_1 + 0x6c))();
    if (param_1[0x13] < 0) {
      local_8 = (char *)param_1[0x15];
    }
    else {
      local_8 = (char *)FUN_004021a0(param_1[0x13]);
    }
    if ((local_8 != (char *)0x0) && (*(char *)((int)param_1 + 0x2d) != '\0')) {
      if (param_1[10] == 0) {
        local_88 = param_1 + 1;
      }
      else {
        local_88 = (int *)FUN_004295a0(local_54,param_1[10] + 0x14);
      }
      local_44 = local_88;
      local_28 = *local_88;
      local_24 = local_88[1];
      local_20 = local_88[2];
      local_1c = local_88[3];
      FUN_0043a410(local_64,&DAT_008bf908);
      local_2c = strlen(local_8);
      iVar3 = FUN_0046d940(local_8);
      if (799 < iVar3 + local_28) {
        local_28 = FUN_0046d940(local_8);
        local_28 = 799 - local_28;
      }
      FUN_0046c9e0(DAT_007a83f0,local_8,local_2c,local_28 + -10,local_1c + 1,DAT_00762a98,
                   DAT_00762a60,0);
    }
  }
  return;
}



/* ===== 4fff70  FUN_004fff70  size=134 ===== */

undefined4 * __thiscall
FUN_004fff70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0868;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004ffa20(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12);
  *param_1 = &PTR_FUN_00717f34;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



