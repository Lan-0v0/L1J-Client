/* ===== 5f02a0  FUN_005f02a0  size=4709 ===== */

undefined4 FUN_005f02a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc;
  int *local_1d8;
  int *local_1d4;
  undefined4 local_1d0;
  int *local_1cc;
  int *local_1c8;
  int *local_1c4;
  int *local_1c0;
  int *local_1bc;
  int *local_1b8;
  int *local_1b4;
  int *local_1b0;
  int *local_1ac;
  int *local_1a8;
  int *local_1a4;
  undefined4 local_1a0;
  int *local_19c;
  undefined4 local_198;
  int *local_194;
  int *local_190;
  int *local_18c;
  undefined4 local_184;
  uint local_24;
  int *local_1c;
  int local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8924;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x1c);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_184 = 0;
  }
  else {
    local_184 = FUN_00443980(param_2,param_3,param_4);
  }
  local_8 = 0xffffffff;
  local_18 = 0;
  do {
    if (param_2 <= local_18) {
      *unaff_FS_OFFSET = local_10;
      return local_184;
    }
    switch(*(undefined4 *)(param_1 + local_18 * 0x40)) {
    case 0:
      pvVar2 = operator_new(0x24);
      local_8 = 3;
      if (pvVar2 == (void *)0x0) {
        local_194 = (int *)0x0;
      }
      else {
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_194 = (int *)FUN_004248b0(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                        puVar3[1]);
      }
      local_8 = 0xffffffff;
      local_1c = local_194;
      break;
    case 1:
      pvVar2 = operator_new(0x60);
      local_8 = 4;
      if (pvVar2 == (void *)0x0) {
        local_19c = (int *)0x0;
      }
      else {
        if (*(int *)(param_1 + 0x28 + local_18 * 0x40) == 0) {
          local_198 = DAT_00762b20;
        }
        else {
          local_198 = DAT_00762a98;
        }
        uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_004141e0(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0x20 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0x24 + local_18 * 0x40));
        local_19c = (int *)FUN_0055f370(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                        puVar3[1],puVar3[2],puVar3[3],uVar5,local_198);
      }
      local_8 = 0xffffffff;
      local_1c = local_19c;
      break;
    case 2:
      if ((DAT_007aadb9 == '\x04') && (*(int *)(param_1 + 4 + local_18 * 0x40) == 0x41)) {
        pvVar2 = operator_new(0x3c);
        local_8 = 6;
        if (pvVar2 == (void *)0x0) {
          local_1a8 = (int *)0x0;
        }
        else {
          uVar6 = 0;
          uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
          uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
          puVar3 = (undefined4 *)
                   FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                                *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
          local_1a8 = (int *)FUN_0042fc30(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                          puVar3[1],uVar7,uVar5,uVar6);
        }
        local_8 = 0xffffffff;
        local_1c = local_1a8;
      }
      else {
        if ((DAT_007aadb9 == '\x03') &&
           ((*(int *)(param_1 + 4 + local_18 * 0x40) == 0x37 ||
            (*(int *)(param_1 + 4 + local_18 * 0x40) == 0x41)))) {
          pvVar2 = operator_new(0x3c);
          local_8 = 8;
          if (pvVar2 == (void *)0x0) {
            local_1b0 = (int *)0x0;
          }
          else {
            uVar6 = 0;
            uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
            uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
            puVar3 = (undefined4 *)
                     FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                                  *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
            local_1b0 = (int *)FUN_0042fc30(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                            puVar3[1],uVar7,uVar5,uVar6);
          }
          local_1c = local_1b0;
        }
        else {
          pvVar2 = operator_new(0x40);
          local_8 = 7;
          if (pvVar2 == (void *)0x0) {
            local_1ac = (int *)0x0;
          }
          else {
            uVar6 = 0;
            uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
            uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
            puVar3 = (undefined4 *)
                     FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                                  *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
            local_1ac = (int *)FUN_0042e950(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                            puVar3[1],uVar7,uVar5,uVar6);
          }
          local_1c = local_1ac;
        }
        local_8 = 0xffffffff;
      }
      break;
    case 3:
      pvVar2 = operator_new(0x4c);
      local_8 = 10;
      if (pvVar2 == (void *)0x0) {
        local_1b8 = (int *)0x0;
      }
      else {
        uVar4 = (uint)*(byte *)(param_1 + 0x2c + local_18 * 0x40);
        uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
        uVar6 = *(undefined4 *)(param_1 + 0x30 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1b8 = (int *)FUN_0042f050(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar6,uVar7,uVar5,uVar4);
      }
      local_8 = 0xffffffff;
      local_1c = local_1b8;
      break;
    case 4:
      pvVar2 = operator_new(0x4c);
      local_8 = 9;
      if (pvVar2 == (void *)0x0) {
        local_1b4 = (int *)0x0;
      }
      else {
        uVar4 = (uint)*(byte *)(param_1 + 0x2c + local_18 * 0x40);
        uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
        uVar6 = *(undefined4 *)(param_1 + 0x30 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1b4 = (int *)FUN_0042fae0(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar6,uVar7,uVar5,uVar4);
      }
      local_8 = 0xffffffff;
      local_1c = local_1b4;
      break;
    case 5:
      pvVar2 = operator_new(0x54);
      local_8 = 0xb;
      if (pvVar2 == (void *)0x0) {
        local_1bc = (int *)0x0;
      }
      else {
        uVar4 = (uint)*(byte *)(param_1 + 0x2c + local_18 * 0x40);
        uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1bc = (int *)FUN_0042dd30(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x20 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x24 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x28 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar7,uVar5,uVar4);
      }
      local_8 = 0xffffffff;
      local_1c = local_1bc;
      break;
    case 6:
      pvVar2 = operator_new(0x50);
      local_8 = 0xe;
      if (pvVar2 == (void *)0x0) {
        local_1c8 = (int *)0x0;
      }
      else {
        uVar4 = (uint)*(byte *)(param_1 + 0x2c + local_18 * 0x40);
        uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1c8 = (int *)FUN_0042e460(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x20 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x24 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x28 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar7,uVar5,uVar4);
      }
      local_8 = 0xffffffff;
      local_1c = local_1c8;
      break;
    case 7:
      pvVar2 = operator_new(0x25c);
      local_8 = 0xf;
      if (pvVar2 == (void *)0x0) {
        local_1cc = (int *)0x0;
      }
      else {
        pcVar9 = FUN_005f1550;
        uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        uVar7 = DAT_00762a98;
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1cc = (int *)FUN_004a1fa0(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x18 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar5,pcVar9,uVar7);
      }
      local_8 = 0xffffffff;
      local_1c = local_1cc;
      break;
    case 8:
      if (*(int *)(param_1 + 0x14 + local_18 * 0x40) == 0) {
        local_1d0 = DAT_0076ba30;
      }
      else {
        local_1d0 = DAT_007aafe4;
      }
      local_1c = (int *)FUN_004a38b0(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                                     *(undefined4 *)(param_1 + 0xc + local_18 * 0x40),
                                     *(int *)(param_1 + 0x18 + local_18 * 0x40) * 6,0xc,local_1d0,8,
                                     FUN_005f1550,uVar1);
      if ((DAT_007aafe0 == 0x3a4) || (DAT_007aafe0 == 0x3b6)) {
        (**(code **)(*local_1c + 100))(DAT_00762a98);
      }
      FUN_00425280(*(undefined4 *)(param_1 + 4 + local_18 * 0x40));
      break;
    case 9:
      if ((DAT_007aadb9 == '\x03') &&
         ((*(int *)(param_1 + 4 + local_18 * 0x40) == 0x37 ||
          (*(int *)(param_1 + 4 + local_18 * 0x40) == 0x41)))) {
        pvVar2 = operator_new(0x3c);
        local_8 = 0x11;
        if (pvVar2 == (void *)0x0) {
          local_1d8 = (int *)0x0;
        }
        else {
          uVar6 = 0;
          uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
          uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
          puVar3 = (undefined4 *)
                   FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                                *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
          local_1d8 = (int *)FUN_0042fc30(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                          puVar3[1],uVar7,uVar5,uVar6);
        }
        local_1c = local_1d8;
      }
      else {
        pvVar2 = operator_new(0x48);
        local_8 = 0x10;
        if (pvVar2 == (void *)0x0) {
          local_1d4 = (int *)0x0;
        }
        else {
          uVar5 = *(undefined4 *)(param_1 + 0x20 + local_18 * 0x40);
          uVar7 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
          uVar6 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
          puVar3 = (undefined4 *)
                   FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                                *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
          local_1d4 = (int *)FUN_0042e6b0(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                          puVar3[1],uVar6,uVar7,uVar5);
        }
        local_1c = local_1d4;
      }
      local_8 = 0xffffffff;
      break;
    case 10:
      if (DAT_007aadb9 == '\0') {
        for (local_24 = 0; local_24 < 0x31; local_24 = local_24 + 1) {
          if (DAT_007aafec == *(int *)(&DAT_00770218 + local_24 * 8)) {
            DAT_009e24d8 = *(undefined4 *)(&DAT_0077021c + local_24 * 8);
            break;
          }
        }
        pvVar2 = operator_new(0x20);
        local_8 = 1;
        if (pvVar2 == (void *)0x0) {
          local_18c = (int *)0x0;
        }
        else {
          puVar3 = (undefined4 *)
                   FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                                *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
          local_18c = (int *)FUN_00424e00(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                          puVar3[1]);
        }
        local_1c = local_18c;
      }
      else {
        pvVar2 = operator_new(0x20);
        local_8 = 2;
        if (pvVar2 == (void *)0x0) {
          local_190 = (int *)0x0;
        }
        else {
          puVar3 = (undefined4 *)
                   FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                                *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
          local_190 = (int *)FUN_00424e00(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                          puVar3[1]);
        }
        local_1c = local_190;
      }
      local_8 = 0xffffffff;
      break;
    case 0xb:
      pvVar2 = operator_new(0x60);
      local_8 = 5;
      if (pvVar2 == (void *)0x0) {
        local_1a4 = (int *)0x0;
      }
      else {
        if (*(int *)(param_1 + 0x28 + local_18 * 0x40) == 0) {
          local_1a0 = DAT_00762b20;
        }
        else {
          local_1a0 = DAT_00762a98;
        }
        uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_004141e0(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0x20 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0x24 + local_18 * 0x40));
        local_1a4 = (int *)FUN_0055f990(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                        puVar3[1],puVar3[2],puVar3[3],uVar5,local_1a0);
      }
      local_8 = 0xffffffff;
      local_1c = local_1a4;
      break;
    case 0xc:
      pvVar2 = operator_new(0x5c);
      local_8 = 0x12;
      if (pvVar2 == (void *)0x0) {
        local_1dc = (int *)0x0;
      }
      else {
        uVar4 = (uint)*(byte *)(param_1 + 0x2c + local_18 * 0x40);
        uVar5 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        uVar7 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1dc = (int *)FUN_0059f660(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x20 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x24 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x28 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar7,uVar5,uVar4);
      }
      local_8 = 0xffffffff;
      local_1c = local_1dc;
      break;
    case 0xd:
      pvVar2 = operator_new(0x4c);
      local_8 = 0x13;
      if (pvVar2 == (void *)0x0) {
        local_1e0 = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar8 = 3;
        uVar6 = 0;
        uVar5 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
        uVar7 = local_184;
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1e0 = (int *)FUN_004fe430(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar5,uVar6,uVar8,uVar10,uVar7);
      }
      local_8 = 0xffffffff;
      local_1c = local_1e0;
      break;
    case 0xe:
      pvVar2 = operator_new(0x24);
      local_8 = 0x14;
      if (pvVar2 == (void *)0x0) {
        local_1e4 = (int *)0x0;
      }
      else {
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1e4 = (int *)FUN_00424b30(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                        puVar3[1]);
      }
      local_8 = 0xffffffff;
      local_1c = local_1e4;
      break;
    case 0xf:
      pvVar2 = operator_new(0x58);
      local_8 = 0xc;
      if (pvVar2 == (void *)0x0) {
        local_1c0 = (int *)0x0;
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x34 + local_18 * 0x40);
        uVar4 = (uint)*(byte *)(param_1 + 0x2c + local_18 * 0x40);
        uVar7 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        uVar6 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
        uVar8 = *(undefined4 *)(param_1 + 0x30 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1c0 = (int *)FUN_0042f770(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar8,uVar6,uVar7,uVar4,uVar5);
      }
      local_8 = 0xffffffff;
      local_1c = local_1c0;
      break;
    case 0x10:
      pvVar2 = operator_new(0x5c);
      local_8 = 0xd;
      if (pvVar2 == (void *)0x0) {
        local_1c4 = (int *)0x0;
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x3c + local_18 * 0x40);
        uVar7 = *(undefined4 *)(param_1 + 0x38 + local_18 * 0x40);
        uVar6 = *(undefined4 *)(param_1 + 0x34 + local_18 * 0x40);
        uVar4 = (uint)*(byte *)(param_1 + 0x2c + local_18 * 0x40);
        uVar8 = *(undefined4 *)(param_1 + 0x14 + local_18 * 0x40);
        uVar10 = *(undefined4 *)(param_1 + 0x10 + local_18 * 0x40);
        puVar3 = (undefined4 *)
                 FUN_00414220(*(undefined4 *)(param_1 + 8 + local_18 * 0x40),
                              *(undefined4 *)(param_1 + 0xc + local_18 * 0x40));
        local_1c4 = (int *)FUN_0042dfa0(*(undefined4 *)(param_1 + 4 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x20 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x24 + local_18 * 0x40),
                                        *(undefined4 *)(param_1 + 0x28 + local_18 * 0x40),*puVar3,
                                        puVar3[1],uVar10,uVar8,uVar4,uVar6,uVar7,uVar5);
      }
      local_8 = 0xffffffff;
      local_1c = local_1c4;
      break;
    default:
      local_1c = (int *)0x0;
    }
    FUN_00443b00(local_18,local_1c);
    local_18 = local_18 + 1;
  } while( true );
}



/* ===== 5f1550  FUN_005f1550  size=49 ===== */

void FUN_005f1550(int param_1)

{
  if (param_1 == 0x1026) {
    FUN_00443c20(9,0x2000);
  }
  else {
    FUN_00443c20(9,0);
  }
  return;
}



/* ===== 5f1590  FUN_005f1590  size=71 ===== */

void FUN_005f1590(void)

{
  undefined *puVar1;
  size_t sVar2;
  
  puVar1 = PTR_s_newAccountHelpFileName_0076fa3c;
  if (DAT_007aadb9 != '\0') {
    sVar2 = strlen(PTR_s_newAccountHelpFileName_0076fa3c);
    if (puVar1[sVar2 - 1] == 'k') {
      puVar1[sVar2 - 1] = 0;
    }
  }
  return;
}



/* ===== 5f15e0  FUN_005f15e0  size=31 ===== */

void FUN_005f15e0(void)

{
  if (DAT_009e24ec != 0) {
    FUN_00444130(DAT_007a83f0);
  }
  return;
}



/* ===== 5f1600  FUN_005f1600  size=570 ===== */

void FUN_005f1600(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_009e24ec != (int *)0x0) {
    local_c = 0;
    local_8 = 0;
    func_0x05df068a(DAT_007ab4dc,&local_c);
    piVar1 = (int *)FUN_004f36d0(1);
    if ((DAT_009e24ec[4] == **(int **)(*piVar1 + 0x14)) || (DAT_009e24ec[4] == 0x5bc)) {
      local_38 = FUN_00424d80(DAT_009e24ec[4]);
    }
    else {
      local_38 = FUN_0041c3b0(DAT_009e24ec[4]);
    }
    DAT_009dfdd0 = local_38;
    FUN_00424d40(DAT_007a83f0,0,0);
    DAT_007aadb8 = '\0';
    if (DAT_009e24ec[3] == 8) {
      FUN_00443b20(9);
      FUN_00443420();
      for (local_34 = 0; local_34 < DAT_009e24ec[1]; local_34 = local_34 + 1) {
        if (local_34 != 9) {
          (**(code **)(**(int **)(*DAT_009e24ec + local_34 * 4) + 0x28))();
        }
      }
    }
    else {
      FUN_00443f40();
    }
    if (DAT_009e24ec[3] == 5) {
      FUN_005f1840();
    }
    DAT_009e24de = 1;
    if (DAT_009e24ec[3] == 7) {
      FUN_005ed320();
      FUN_005f3870();
    }
    if (DAT_009e24ec[3] == 8) {
      FUN_005ef740();
      FUN_005eece0();
    }
    if (DAT_007aadb8 != '\0') {
      uVar2 = func_0x02d90747(FUN_004e13f0,0);
      func_0x05e60000(uVar2);
    }
    local_20 = (uint)(DAT_009e2430 == '\0');
    if ((DAT_009e0250 != (int *)0x0) && (local_20 != 0)) {
      (**(code **)(*DAT_009e0250 + 8))();
    }
    local_30 = 0;
    local_2c = 0;
    local_28 = 0x280;
    local_24 = 0x1e0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 800;
    local_10 = 600;
    FUN_0054d940(DAT_007a83e8,&local_1c,DAT_007a83f0,&local_30);
    FUN_0054f360(DAT_007a83e8,&local_1c,&local_c);
  }
  return;
}



/* ===== 5f1840  FUN_005f1840  size=459 ===== */

void FUN_005f1840(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0046b980(DAT_007a83f0,&DAT_00722868,0x23f,0x1c,DAT_00762a98,1);
  FUN_0046b980(DAT_007a83f0,&DAT_0072286c,0x23f,0x2d,DAT_00762a98,1);
  FUN_0046b980(DAT_007a83f0,&DAT_00722870,0x23f,0x3e,DAT_00762a98,1);
  FUN_0046b980(DAT_007a83f0,&DAT_00722874,0x23f,0x52,DAT_00762a98,1);
  FUN_0046b980(DAT_007a83f0,&DAT_00722878,0x23f,99,DAT_00762a98,1);
  FUN_0046b980(DAT_007a83f0,&DAT_0072287c,0x23f,0x77,DAT_00762a98,1);
  FUN_0046b980(DAT_007a83f0,&DAT_00722880,0x23f,0x88,DAT_00762a98,1);
  FUN_0046b980(DAT_007a83f0,&DAT_00722884,0x23f,0xa4,DAT_00762a98,1);
  FUN_0046b980(DAT_007a83f0,&DAT_00722888,0x23f,0xc6,DAT_00762a98,1);
  if (DAT_007aadb9 == '\0') {
    uVar3 = 0xb2;
    uVar2 = 0x161;
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(0x165);
    FUN_00424d40(uVar1,uVar2,uVar3);
    FUN_0046b980(DAT_007a83f0,&DAT_0072288c,0x23f,0xb5,DAT_00762a98,1);
  }
  FUN_0046b980(DAT_007a83f0,&DAT_00722890,0x23f,0x13a,DAT_00762a98,1);
  return;
}



/* ===== 5f1a10  FUN_005f1a10  size=62 ===== */

void FUN_005f1a10(void)

{
  if ((DAT_007ab4c4 == 9) && (DAT_007aaa00 < 0x10c)) {
    DAT_007aaa00 = 0x11d;
  }
  else {
    DAT_007aaa00 = 300;
  }
  DAT_007ab539 = 1;
  return;
}



/* ===== 5f1a50  FUN_005f1a50  size=169 ===== */

void FUN_005f1a50(int param_1,undefined4 param_2)

{
  if ((DAT_009e24de != '\0') && ((DAT_007aadb9 != '\x03' || ((param_1 != 0xd && (param_1 != 9))))))
  {
    if ((DAT_009e24ec[3] == 0) && (param_1 == 0xd)) {
      if ((DAT_007a22d4 == 0) || (DAT_007a22d4 != *(int *)(*DAT_009e24ec + 8))) {
        FUN_00443c20(0xd,param_2);
      }
      else {
        (**(code **)(**(int **)(*DAT_009e24ec + 0xc) + 0x40))();
      }
    }
    else {
      FUN_00443c20(param_1,param_2);
    }
  }
  return;
}



/* ===== 5f1b00  FUN_005f1b00  size=71 ===== */

void FUN_005f1b00(int param_1)

{
  if (param_1 == 0x202) {
    if ((DAT_007ab4c4 == 9) && (DAT_007aaa00 < 0x10c)) {
      DAT_007aaa00 = 0x11d;
      DAT_007ab539 = 1;
    }
    else {
      DAT_007aaa00 = 300;
      DAT_007ab539 = 1;
    }
  }
  return;
}



/* ===== 5f1b50  FUN_005f1b50  size=435 ===== */

void FUN_005f1b50(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  undefined1 local_18 [8];
  int local_10;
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
    FUN_0040cf50(local_18,&param_3);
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
  if ((DAT_009e0250 == (int *)0x0) ||
     (cVar1 = (**(code **)(*DAT_009e0250 + 0x2c))(param_1,param_2,local_c,local_8), cVar1 == '\0'))
  {
    if ((DAT_009e24ec != 0) &&
       ((*(int *)(DAT_009e24ec + 0xc) != 0 && (*(int *)(DAT_009e24ec + 0xc) == 8)))) {
      for (local_10 = 0; local_10 < 7; local_10 = local_10 + 1) {
        piVar2 = (int *)FUN_00443b20(local_10 + 1);
        cVar1 = (**(code **)(*piVar2 + 0x24))(param_1,param_2,local_c,local_8);
        if ((cVar1 != '\0') && (param_1 == 0x201)) {
          FUN_004f6660(local_10 + 1);
        }
      }
    }
    if ((DAT_009e24de != '\0') &&
       ((DAT_009e24ec == 0 || (cVar1 = FUN_00443b40(param_1,param_2,local_c,local_8), cVar1 == '\0')
        ))) {
      FUN_004f3770(1);
    }
  }
  return;
}



/* ===== 5f1d30  FUN_005f1d30  size=215 ===== */

void FUN_005f1d30(void)

{
  int iVar1;
  char *local_21c;
  undefined4 local_218;
  undefined4 local_214;
  int local_210;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005f3ba0();
  local_210 = FUN_00467ff0(s_charsound_def_00722984);
  if (local_210 != 0) {
    while (iVar1 = FUN_004682a0(local_20c,0x200), iVar1 != 0) {
      if ((local_20c[0] != ';') && (local_20c[0] != '\0')) {
        local_21c = local_20c;
        local_218 = FUN_0049c8a0(&local_21c);
        local_214 = FUN_0049c8a0(&local_21c);
        FUN_005f3b20(&local_218);
      }
    }
    FUN_00468240();
  }
  FUN_006ccf30();
  return;
}



/* ===== 5f1e10  FUN_005f1e10  size=92 ===== */

void FUN_005f1e10(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_005f3ad0();
    if (uVar1 <= local_8) {
      return;
    }
    piVar2 = (int *)FUN_005f3af0(local_8);
    if (*piVar2 == param_1) break;
    local_8 = local_8 + 1;
  }
  iVar3 = FUN_005f3af0(local_8);
  FUN_00569e10(*(undefined4 *)(iVar3 + 4));
  return;
}



/* ===== 5f1e70  FUN_005f1e70  size=1364 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f1e70(char param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined1 local_140;
  undefined1 local_13f;
  undefined1 local_13e;
  undefined1 local_13d;
  undefined1 local_13c;
  undefined1 local_13b;
  undefined1 local_13a;
  undefined1 local_139;
  char local_138 [256];
  uint local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c [3];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8958;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  DAT_007a8b64 = DAT_007a8b60;
  DAT_007ab4c4 = 2;
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  DAT_007a22d4 = 0;
  DAT_009e24de = 0;
  PTR_FUN_00766790 = FUN_005f1a50;
  PTR_FUN_00766794 = FUN_005f1b50;
  PTR_FUN_00766798 = FUN_005f1600;
  _DAT_0078084c = 0;
  _DAT_00780848 = 0x1d4;
  DAT_009e0250 = 0;
  local_38 = uVar2;
  piVar3 = (int *)FUN_004f36d0(1);
  local_20 = FUN_005f02a0(&DAT_0076fde8,7,0,**(undefined4 **)(*piVar3 + 0x14),uVar2);
  uVar5 = 1;
  FUN_00443b20(5);
  FUN_005ed0c0(uVar5);
  for (local_24 = 3; local_24 < 4; local_24 = local_24 + 1) {
    piVar3 = (int *)FUN_00443b20(local_24);
    (**(code **)(*piVar3 + 0x5c))(0x1818,0);
  }
  FUN_005efeb0(local_20,param_1);
  if (param_1 == '\0') {
    piVar3 = (int *)FUN_004f36d0(3);
    local_20 = FUN_005f02a0(PTR_DAT_0076fec4,DAT_0076fec0,7,**(undefined4 **)(*piVar3 + 0x14));
    for (local_28 = 0; local_28 < 7; local_28 = local_28 + 1) {
      piVar3 = (int *)FUN_00443b20(local_28);
      (**(code **)(*piVar3 + 0x5c))(0x1818,0);
    }
    piVar3 = (int *)FUN_00443b20(7);
    (**(code **)(*piVar3 + 0x5c))(0x1818,0x1816);
    piVar3 = (int *)FUN_00443b20(8);
    (**(code **)(*piVar3 + 0x5c))(0x1818,0x1816);
    piVar3 = (int *)FUN_00443b20(9);
    (**(code **)(*piVar3 + 0x5c))(0x1818,0x1816);
    piVar3 = (int *)FUN_00443b20(10);
    (**(code **)(*piVar3 + 0x5c))(0x1818,0x1816);
    FUN_00402830();
    FUN_0047d280();
    if (DAT_009e257c != 0) {
      for (local_2c = 0; local_2c < 4; local_2c = local_2c + 1) {
        local_30 = (int *)FUN_00443b20(local_2c);
        if (local_2c == DAT_009e257c) {
          (**(code **)(*local_30 + 0x38))();
        }
        else {
          (**(code **)(*local_30 + 0x3c))();
        }
      }
    }
    FUN_005efeb0(local_20,1);
  }
  FUN_005f1d30();
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)local_1c);
  local_8 = 0;
  FUN_005f3cd0();
  cVar1 = FUN_00577730(s_CharAttrType_00722994);
  if (cVar1 == '\0') {
    FUN_005770e0(s_CharAttrType_tbl_007229a4,0);
  }
  for (local_34 = 2; local_34 < local_1c[0]; local_34 = local_34 + 1) {
    FUN_005f23d0();
    uVar5 = FUN_004021a0(local_34);
    uVar5 = FUN_00576600(uVar5,local_138,0x100);
    iVar4 = atoi(local_138);
    local_140 = (undefined1)iVar4;
    uVar5 = FUN_00576600(uVar5,local_138,0x100);
    iVar4 = atoi(local_138);
    local_13f = (undefined1)iVar4;
    uVar5 = FUN_00576600(uVar5,local_138,0x100);
    iVar4 = atoi(local_138);
    local_13e = (undefined1)iVar4;
    uVar5 = FUN_00576600(uVar5,local_138,0x100);
    iVar4 = atoi(local_138);
    local_13d = (undefined1)iVar4;
    uVar5 = FUN_00576600(uVar5,local_138,0x100);
    iVar4 = atoi(local_138);
    local_13c = (undefined1)iVar4;
    uVar5 = FUN_00576600(uVar5,local_138,0x100);
    iVar4 = atoi(local_138);
    local_13b = (undefined1)iVar4;
    uVar5 = FUN_00576600(uVar5,local_138,0x100);
    iVar4 = atoi(local_138);
    local_13a = (undefined1)iVar4;
    FUN_00576600(uVar5,local_138,0x100);
    iVar4 = atoi(local_138);
    local_139 = (undefined1)iVar4;
    FUN_005f3c50(&local_140);
  }
  local_8 = 0xffffffff;
  FUN_00577020();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5f23d0  FUN_005f23d0  size=69 ===== */

undefined1 * __fastcall FUN_005f23d0(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}



/* ===== 5f2420  FUN_005f2420  size=142 ===== */

undefined4 * FUN_005f2420(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005f23d0();
  local_10 = 0;
  do {
    uVar1 = FUN_005f3c00();
    if (uVar1 <= local_10) {
LAB_005f2499:
      *param_1 = local_c;
      param_1[1] = local_8;
      return param_1;
    }
    pcVar2 = (char *)FUN_005f3c20(local_10);
    if (*pcVar2 == param_2) {
      iVar3 = FUN_005f3c20(local_10);
      if (*(byte *)(iVar3 + 1) == param_3) {
        puVar4 = (undefined4 *)FUN_005f3c20(local_10);
        local_c = *puVar4;
        local_8 = puVar4[1];
        goto LAB_005f2499;
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* ===== 5f24b0  FUN_005f24b0  size=186 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f24b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  DAT_007a8b64 = DAT_007a8b60;
  DAT_007ab4c4 = 2;
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  DAT_007a22d4 = 0;
  DAT_009e24de = 0;
  PTR_FUN_00766790 = FUN_005f1a50;
  PTR_FUN_00766794 = FUN_005f1b50;
  PTR_FUN_00766798 = FUN_005f1600;
  _DAT_0078084c = 0;
  _DAT_00780848 = 0x1d4;
  DAT_009e0250 = 0;
  iVar1 = FUN_00402830(param_1);
  _DAT_007700ac = *(undefined4 *)(iVar1 + 0x294);
  uVar2 = FUN_005f02a0(&DAT_007700a8,4,0x3b,0x840);
  FUN_005efeb0(uVar2,0);
  FUN_005f1d30();
  return;
}



/* ===== 5f2570  FUN_005f2570  size=35 ===== */

void FUN_005f2570(int param_1)

{
  if ((DAT_009e24de != '\0') && (param_1 == 0x1b)) {
    FUN_005f2670();
    func_0x02df0b04(0);
  }
  return;
}



/* ===== 5f25a0  FUN_005f25a0  size=56 ===== */

void FUN_005f25a0(int param_1)

{
  if (((DAT_009e24de != '\0') && (DAT_009e24ec != 0)) && ((param_1 == 0x201 || (param_1 == 0x204))))
  {
    FUN_005f2670();
    func_0x02df0b04(0);
  }
  return;
}



/* ===== 5f25e0  FUN_005f25e0  size=134 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f25e0(undefined4 param_1)

{
  undefined4 uVar1;
  
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  DAT_007a22d4 = 0;
  DAT_009e24de = 0;
  PTR_FUN_00766790 = FUN_005f2570;
  PTR_FUN_00766794 = FUN_005f25a0;
  PTR_FUN_00766798 = FUN_005f1600;
  _DAT_0078084c = 0;
  _DAT_00780848 = 0x1d4;
  uVar1 = FUN_005f02a0(&DAT_0076ffa8,2,0x14,0x459,param_1);
  FUN_005efeb0(uVar1,1);
  return;
}



/* ===== 5f2670  FUN_005f2670  size=147 ===== */

void FUN_005f2670(void)

{
  char cVar1;
  
  do {
    cVar1 = FUN_005eff10(0);
  } while (cVar1 != '\0');
  DAT_009dfdd0 = 0;
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  DAT_007a22d4 = 0;
  if (DAT_009e0250 != (undefined4 *)0x0) {
    if (DAT_009e0250 != (undefined4 *)0x0) {
      (**(code **)*DAT_009e0250)(1);
    }
    DAT_009e0250 = (undefined4 *)0x0;
  }
  FUN_005f29a0();
  DAT_009e24de = 0;
  return;
}



/* ===== 5f2710  FUN_005f2710  size=35 ===== */

void FUN_005f2710(void)

{
  FUN_004f3770(1);
  if (DAT_009e24ec != 0) {
    FUN_00443f90();
  }
  return;
}



/* ===== 5f2740  FUN_005f2740  size=15 ===== */

void FUN_005f2740(void)

{
  FUN_005eff10(1);
  return;
}



/* ===== 5f2750  FUN_005f2750  size=585 ===== */

/* WARNING: Removing unreachable block (ram,0x005f2763) */
/* WARNING: Removing unreachable block (ram,0x005f276e) */

void FUN_005f2750(void)

{
  int *piVar1;
  undefined4 uVar2;
  int local_14;
  int local_10;
  
  if (DAT_009e2580 != (void *)0x0) {
    operator_delete(DAT_009e2580);
    DAT_009e2580 = (void *)0x0;
  }
  if ((DAT_009e24ec != 0) && (*(int *)(DAT_009e24ec + 0xc) == 5)) {
    FUN_00444030(1);
    FUN_00443fc0();
    if (DAT_009e24ec != 0) {
      FUN_0041cbf0(1);
    }
    piVar1 = (int *)FUN_004f36d0(1);
    DAT_009e24ec = FUN_005f02a0(&DAT_0076fde8,7,0,**(undefined4 **)(*piVar1 + 0x14));
  }
  piVar1 = (int *)FUN_004f36d0(3);
  uVar2 = FUN_005f02a0(PTR_DAT_0076fec4,DAT_0076fec0,7,**(undefined4 **)(*piVar1 + 0x14));
  for (local_10 = 0; local_10 < 7; local_10 = local_10 + 1) {
    piVar1 = (int *)FUN_00443b20(local_10);
    (**(code **)(*piVar1 + 0x5c))(0x1818,0);
  }
  piVar1 = (int *)FUN_00443b20(7);
  (**(code **)(*piVar1 + 0x5c))(0x1818,0x1816);
  piVar1 = (int *)FUN_00443b20(8);
  (**(code **)(*piVar1 + 0x5c))(0x1818,0x1816);
  piVar1 = (int *)FUN_00443b20(9);
  (**(code **)(*piVar1 + 0x5c))(0x1818,0x1816);
  piVar1 = (int *)FUN_00443b20(10);
  (**(code **)(*piVar1 + 0x5c))(0x1818,0x1816);
  if (DAT_009e257c != 0) {
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      piVar1 = (int *)FUN_00443b20(local_14);
      if (local_14 == DAT_009e257c) {
        (**(code **)(*piVar1 + 0x38))();
      }
      else {
        (**(code **)(*piVar1 + 0x3c))();
      }
    }
  }
  FUN_005efeb0(uVar2,1);
  FUN_004f3770(1);
  return;
}



/* ===== 5f29a0  FUN_005f29a0  size=92 ===== */

void FUN_005f29a0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_005f3d30();
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_005f3d50(local_8);
    operator_delete((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  FUN_005f3e00();
  return;
}



/* ===== 5f2a00  FUN_005f2a00  size=571 ===== */

void FUN_005f2a00(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *local_20;
  char local_19;
  int local_18;
  int *local_14;
  int local_10;
  undefined1 local_9;
  int local_8;
  
  local_8 = (int)DAT_009e256f << 2;
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    iVar1 = FUN_00402830();
    local_18 = *(int *)(iVar1 + 0x3a0 + (local_10 + local_8) * 4);
    uVar2 = FUN_0047d3d0(&local_9);
    uVar2 = FUN_0047d3d0(uVar2);
    piVar3 = (int *)FUN_005efae0(uVar2);
    local_14 = piVar3;
    FUN_00443b20(local_10);
    FUN_0042f570(piVar3);
    if (local_8 + local_10 < (int)DAT_009e2570) {
      iVar1 = FUN_0047d3d0();
      if (iVar1 == -1) {
        iVar1 = FUN_00443b20(local_10);
        *(undefined1 *)(iVar1 + 0x54) = 1;
      }
      else {
        iVar1 = FUN_00443b20(local_10);
        *(undefined1 *)(iVar1 + 0x54) = 0;
      }
    }
    else {
      iVar1 = FUN_00443b20(local_10);
      *(undefined1 *)(iVar1 + 0x54) = 0;
    }
    if (*(char *)(local_18 + 0xb0) == '\0') {
      iVar1 = FUN_0047d3d0();
      if (iVar1 == 5) {
        iVar1 = FUN_0047d3d0();
        *local_14 = (-(uint)(iVar1 != 0) & 0x3c) + 0x38a;
      }
      else {
        iVar1 = FUN_0047d3d0();
        if (iVar1 == 6) {
          iVar1 = FUN_0047d3d0();
          *local_14 = (-(uint)(iVar1 != 0) & 0x59) + 0x40d;
        }
      }
      iVar1 = FUN_00443b20(local_10);
      *(undefined1 *)(iVar1 + 0x4a) = 0;
    }
    else {
      local_19 = FUN_0047d3d0();
      if ((local_19 == '\x05') || (local_19 == '\x06')) {
        local_20 = operator_new(0x18);
        memcpy(local_20,local_14,0x18);
        if (local_19 == '\x05') {
          iVar1 = FUN_0047d3d0();
          *local_20 = (iVar1 != 0) + 0x467;
        }
        else if (local_19 == '\x06') {
          iVar1 = FUN_0047d3d0();
          *local_20 = (iVar1 != 0) + 0x469;
        }
        piVar3 = local_20;
        FUN_00443b20(local_10);
        FUN_0042f570(piVar3);
        FUN_005f3d80(&local_20);
      }
      iVar1 = FUN_00443b20(local_10);
      *(undefined1 *)(iVar1 + 0x4a) = 1;
    }
  }
  return;
}



/* ===== 5f2c40  FUN_005f2c40  size=64 ===== */

int FUN_005f2c40(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_009e24ec;
  DAT_009e24ec = FUN_005f2c80();
  iVar2 = FUN_005ee210(0,4);
  DAT_009e24ec = uVar1;
  return iVar2 + DAT_009e256f * 4;
}



/* ===== 5f2c80  FUN_005f2c80  size=30 ===== */

undefined4 FUN_005f2c80(void)

{
  undefined4 uVar1;
  
  if (DAT_009e2560 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_009e252c + DAT_009e2560 * 4);
  }
  return uVar1;
}



/* ===== 5f2ca0  FUN_005f2ca0  size=33 ===== */

uint FUN_005f2ca0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if ((DAT_009e24ec == 0) || (in_EAX = DAT_009e24ec, *(int *)(DAT_009e24ec + 0xc) != param_1)) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)(DAT_009e24ec >> 8),1);
  }
  return uVar1;
}



/* ===== 5f2cd0  FUN_005f2cd0  size=345 ===== */

void FUN_005f2cd0(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  uint local_10;
  int iStack_c;
  int local_8;
  
  local_8 = (int)param_1 / 2;
  local_10 = param_1 & 0x80000001;
  if ((int)local_10 < 0) {
    local_10 = (local_10 - 1 | 0xfffffffe) + 1;
  }
  if (local_10 == 0) {
    local_10 = 0xffffffff;
  }
  if (((DAT_007aadb9 == '\x01') && (local_8 < 6)) &&
     (DAT_009e2590 != (&PTR_s_strength_007706ec)[local_8])) {
    FUN_00443b20(0xe);
    FUN_0055f910();
    piVar1 = (int *)FUN_00443b20(0xe);
    (**(code **)(*piVar1 + 0x58))((&PTR_s_strength_007706ec)[local_8]);
    FUN_00443b20(0xe);
    FUN_0055f810();
    DAT_009e2590 = (&PTR_s_strength_007706ec)[local_8];
  }
  FUN_005efc20(&local_1c,local_18);
  iVar2 = FUN_00402800();
  iVar3 = FUN_00402800();
  iVar4 = FUN_00402800();
  iVar5 = FUN_00402800();
  iVar6 = FUN_00402800();
  local_14 = FUN_00402800();
  local_14 = iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + local_14;
  if ((0 < (int)(local_14 + local_10)) && ((int)(local_14 + local_10) < 0x4c)) {
    switch(local_8) {
    case 0:
      iStack_c = FUN_00402800();
      iStack_c = iStack_c + local_10;
      if (((int)(uint)(byte)(&DAT_007701a8)[local_8 + local_1c * 0xc] <= iStack_c) &&
         (iStack_c <= (int)(uint)(byte)(&DAT_007701ae)[local_8 + local_1c * 0xc])) {
        FUN_0055fde0(iStack_c);
        DAT_009e245c = iStack_c;
        FUN_005e4e80(local_8);
      }
      break;
    case 1:
      iStack_c = FUN_00402800();
      iStack_c = iStack_c + local_10;
      if (((int)(uint)(byte)(&DAT_007701a8)[local_8 + local_1c * 0xc] <= iStack_c) &&
         (iStack_c <= (int)(uint)(byte)(&DAT_007701ae)[local_8 + local_1c * 0xc])) {
        FUN_0055fde0(iStack_c);
        DAT_009e2468 = iStack_c;
        FUN_005e4e80(local_8);
      }
      break;
    case 2:
      iStack_c = FUN_00402800();
      iStack_c = iStack_c + local_10;
      if (((int)(uint)(byte)(&DAT_007701a8)[local_8 + local_1c * 0xc] <= iStack_c) &&
         (iStack_c <= (int)(uint)(byte)(&DAT_007701ae)[local_8 + local_1c * 0xc])) {
        FUN_0055fde0(iStack_c);
        DAT_009e246c = iStack_c;
        FUN_005e4e80(local_8);
      }
      break;
    case 3:
      iStack_c = FUN_00402800();
      iStack_c = iStack_c + local_10;
      if (((int)(uint)(byte)(&DAT_007701a8)[local_8 + local_1c * 0xc] <= iStack_c) &&
         (iStack_c <= (int)(uint)(byte)(&DAT_007701ae)[local_8 + local_1c * 0xc])) {
        FUN_0055fde0(iStack_c);
        DAT_009e2464 = iStack_c;
        FUN_005e4e80(local_8);
      }
      break;
    case 4:
      iStack_c = FUN_00402800();
      iStack_c = iStack_c + local_10;
      if (((int)(uint)(byte)(&DAT_007701a8)[local_8 + local_1c * 0xc] <= iStack_c) &&
         (iStack_c <= (int)(uint)(byte)(&DAT_007701ae)[local_8 + local_1c * 0xc])) {
        FUN_0055fde0(iStack_c);
        DAT_009e2470 = iStack_c;
        FUN_005e4e80(local_8);
      }
      break;
    case 5:
      iStack_c = FUN_00402800();
      iStack_c = iStack_c + local_10;
      if (((int)(uint)(byte)(&DAT_007701a8)[local_8 + local_1c * 0xc] <= iStack_c) &&
         (iStack_c <= (int)(uint)(byte)(&DAT_007701ae)[local_8 + local_1c * 0xc])) {
        FUN_0055fde0(iStack_c);
        DAT_009e2460 = iStack_c;
        FUN_005e4e80(local_8);
      }
    }
    FUN_005efca0(0x1b,0x1d,0);
  }
  return;
}



/* ===== 5f30a0  FUN_005f30a0  size=236 ===== */

void FUN_005f30a0(int param_1)

{
  undefined4 local_14;
  undefined1 local_10 [4];
  char local_c [2];
  byte local_a;
  byte local_9;
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  
  FUN_005efc20(&local_14,local_10);
  FUN_005f2420(local_c,local_14,param_1);
  if (local_c[0] != -1) {
    FUN_0055fde0(local_a);
    FUN_0055fde0(local_9);
    FUN_0055fde0(local_8);
    FUN_0055fde0(local_6);
    FUN_0055fde0(local_5);
    FUN_0055fde0(local_7);
    DAT_009e245c = (uint)local_a;
    DAT_009e2468 = (uint)local_9;
    DAT_009e246c = (uint)local_8;
    DAT_009e2464 = (uint)local_6;
    DAT_009e2470 = (uint)local_5;
    DAT_009e2460 = (uint)local_7;
    FUN_005e4e80(0);
  }
  FUN_005efca0(0x1b,0x1d,param_1 + 0x1a);
  return;
}



/* ===== 5f3190  FUN_005f3190  size=167 ===== */

void FUN_005f3190(void)

{
  int local_c;
  undefined1 local_8 [4];
  
  FUN_005f3240();
  FUN_005efc20(&local_c,local_8);
  DAT_009e245c = (uint)(byte)(&DAT_007701a8)[local_c * 0xc];
  DAT_009e2468 = (uint)(byte)(&DAT_007701a9)[local_c * 0xc];
  DAT_009e246c = (uint)(byte)(&DAT_007701aa)[local_c * 0xc];
  DAT_009e2464 = (uint)(byte)(&DAT_007701ab)[local_c * 0xc];
  DAT_009e2470 = (uint)(byte)(&DAT_007701ac)[local_c * 0xc];
  DAT_009e2460 = (uint)(byte)(&DAT_007701ad)[local_c * 0xc];
  FUN_005e4e80(0);
  FUN_005efca0(0x1b,0x1d,0);
  return;
}



/* ===== 5f3240  FUN_005f3240  size=170 ===== */

void FUN_005f3240(void)

{
  int local_c;
  undefined1 local_8 [4];
  
  FUN_005efc20(&local_c,local_8);
  FUN_0055fde0((&DAT_007701a8)[local_c * 0xc]);
  FUN_0055fde0((&DAT_007701a9)[local_c * 0xc]);
  FUN_0055fde0((&DAT_007701aa)[local_c * 0xc]);
  FUN_0055fde0((&DAT_007701ab)[local_c * 0xc]);
  FUN_0055fde0((&DAT_007701ac)[local_c * 0xc]);
  FUN_0055fde0((&DAT_007701ad)[local_c * 0xc]);
  return;
}



/* ===== 5f32f0  FUN_005f32f0  size=294 ===== */

void FUN_005f32f0(undefined4 param_1,char *param_2,short param_3,short param_4,short param_5,
                 char param_6,char param_7)

{
  int iVar1;
  int local_38;
  int local_30;
  char local_2c [20];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  for (local_30 = 0; local_30 < 8; local_30 = local_30 + 1) {
    FUN_00402830();
    FUN_005ec8e0(local_18);
    iVar1 = FUN_00444470(local_18,param_1);
    if (iVar1 == 0) {
      strcpy(local_2c,param_2);
      for (local_38 = 0; local_38 < 0x11; local_38 = local_38 + 1) {
        FUN_0047ba10((int)local_2c[local_38]);
      }
      FUN_0047ba10((int)param_3);
      FUN_0047ba10((int)param_4);
      FUN_0047ba10((int)param_5);
      FUN_0047ba10((int)param_6);
      FUN_0047ba10((int)param_7);
    }
  }
  memset(local_18,0,0xd);
  FUN_006ccf30();
  return;
}



/* ===== 5f3420  FUN_005f3420  size=87 ===== */

void FUN_005f3420(void)

{
  if ((((DAT_009e24de != '\0') && (DAT_009e24ec[3] == 0)) && (DAT_007a22d4 != 0)) &&
     (DAT_007a22d4 == *(int *)(*DAT_009e24ec + 8))) {
    (**(code **)(**(int **)(*DAT_009e24ec + 0xc) + 0x40))();
  }
  return;
}



/* ===== 5f3480  FUN_005f3480  size=121 ===== */

void FUN_005f3480(void)

{
  char cVar1;
  
  do {
    cVar1 = FUN_005eff10(0);
  } while (cVar1 != '\0');
  DAT_009dfdd0 = 0;
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  DAT_007a22d4 = 0;
  DAT_009e24de = 0;
  DAT_007706cc = 0xffffffff;
  DAT_00768d20 = 0xffffffff;
  PTR_FUN_00766790 = FUN_004c9640;
  PTR_FUN_00766794 = FUN_004ca520;
  PTR_FUN_00766798 = FUN_004cb7a0;
  return;
}



/* ===== 5f3500  FUN_005f3500  size=27 ===== */

void FUN_005f3500(int param_1)

{
  if ((DAT_009e24de != '\0') && (param_1 == 0x1b)) {
    FUN_005f3480();
  }
  return;
}



/* ===== 5f3520  FUN_005f3520  size=44 ===== */

void FUN_005f3520(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_004f5a90();
  if (((cVar1 != '\0') && (DAT_009e24de != '\0')) && (param_1 == 0x201)) {
    FUN_005f3480();
  }
  return;
}



/* ===== 5f3550  FUN_005f3550  size=250 ===== */

void FUN_005f3550(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_009e24ec != 0) {
    local_c = 0;
    local_8 = 0;
    func_0x05df068a(DAT_007ab4dc,&local_c);
    DAT_007aadb8 = 0;
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = DAT_007a83f0;
    FUN_00424d80(DAT_007706cc);
    FUN_00424d40(uVar2,uVar3,uVar4);
    DAT_009e24de = 1;
    func_0x02e208d8(local_2c,0,0,800,600);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0x280;
    local_10 = 0x1e0;
    FUN_0054d940(DAT_007a83e8,local_2c,DAT_007a83f0,&local_1c);
    FUN_0054f360(DAT_007a83e8,local_2c,&local_c);
    cVar1 = FUN_004f5a90();
    if ((cVar1 == '\0') && (cVar1 = FUN_004f5a60(DAT_00768d20), cVar1 == '\0')) {
      FUN_005f3480();
    }
  }
  return;
}



/* ===== 5f3650  FUN_005f3650  size=124 ===== */

void __thiscall FUN_005f3650(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  DAT_007706cc = param_2;
  DAT_00768d20 = param_3;
  PTR_FUN_00766798 = FUN_005f3550;
  PTR_FUN_00766790 = FUN_005f3500;
  PTR_FUN_00766794 = FUN_005f3520;
  uVar2 = FUN_005f02a0(&DAT_00770068,1,0x28,0,param_1);
  FUN_005efeb0(uVar2,0);
  cVar1 = FUN_004f5a90();
  if (cVar1 == '\0') {
    FUN_004f65a0(param_3,0);
  }
  DAT_009e24de = 0;
  return;
}



/* ===== 5f36d0  FUN_005f36d0  size=163 ===== */

void FUN_005f36d0(int param_1)

{
  int local_2c;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_18[0] = 0x14;
  local_18[1] = 0x6a;
  local_18[2] = 0x7e;
  local_18[3] = 0x8a;
  local_18[4] = 0x4d;
  local_18[5] = 0xe1;
  local_18[6] = 0x68;
  local_18[7] = 0x3c;
  local_18[8] = 0xf1;
  local_18[9] = 0x6b;
  local_18[10] = 0xb1;
  local_18[0xb] = 0x1f;
  local_18[0xc] = 0x37;
  local_18[0xd] = 0x67;
  local_18[0xe] = 0xae;
  local_18[0xf] = 0x7c;
  FUN_005f3780(local_28);
  for (local_2c = 0; local_2c < 0x10; local_2c = local_2c + 1) {
    *(undefined1 *)(param_1 + local_2c) = local_18[local_2c];
    *(undefined1 *)(param_1 + local_2c + 0x10) = local_28[local_2c];
  }
  FUN_006ccf30();
  return;
}



/* ===== 5f3780  FUN_005f3780  size=180 ===== */

void FUN_005f3780(void *param_1)

{
  undefined1 local_30c [256];
  undefined1 local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_30c,0,0x100);
  memset(local_20c,0,0x200);
  memset(param_1,0,0x10);
  FUN_004f3b80();
  FUN_004f4540(local_20c);
  FUN_005eafb0(local_30c);
  FUN_005eb0e0(local_30c,local_20c);
  FUN_005eb130(local_30c,param_1,0x10);
  FUN_006ccf30();
  return;
}



/* ===== 5f3840  FUN_005f3840  size=46 ===== */

void FUN_005f3840(char param_1)

{
  DAT_009e256f = param_1;
  FUN_005efca0(9,10,param_1 + 9);
  FUN_005f3a10();
  FUN_005f2a00();
  return;
}



/* ===== 5f3870  FUN_005f3870  size=338 ===== */

void FUN_005f3870(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_20;
  undefined4 local_1c [4];
  int local_c;
  int local_8;
  
  local_c = DAT_009e256f * 4 + 4;
  local_8 = local_c - DAT_009e2570;
  if (0 < local_8) {
    if (4 < local_8) {
      local_8 = 4;
    }
    uVar6 = 5;
    FUN_004f36d0(3);
    piVar1 = (int *)FUN_004289a0(uVar6);
    local_1c[0] = *(undefined4 *)(*piVar1 + 4);
    uVar6 = 4;
    FUN_004f36d0(3);
    piVar1 = (int *)FUN_004289a0(uVar6);
    local_1c[1] = *(undefined4 *)(*piVar1 + 4);
    uVar6 = 3;
    FUN_004f36d0(3);
    piVar1 = (int *)FUN_004289a0(uVar6);
    local_1c[2] = *(undefined4 *)(*piVar1 + 4);
    uVar6 = 2;
    FUN_004f36d0(3);
    piVar1 = (int *)FUN_004289a0(uVar6);
    local_1c[3] = *(undefined4 *)(*piVar1 + 4);
    for (local_20 = 0; local_20 < local_8; local_20 = local_20 + 1) {
      uVar6 = 2;
      FUN_004f36d0(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = local_1c[local_20];
      uVar3 = 5;
      uVar4 = DAT_007a83f0;
      FUN_004f36d0(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar3);
      FUN_0041c3b0(*(int *)*puVar2 - local_20);
      FUN_0041c370(uVar4,uVar5,uVar6);
    }
  }
  return;
}



/* ===== 5f39d0  FUN_005f39d0  size=26 ===== */

void FUN_005f39d0(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00443b20(param_1);
  *(undefined1 *)(iVar1 + 0x14) = param_2;
  return;
}



/* ===== 5f39f0  FUN_005f39f0  size=23 ===== */

undefined1 FUN_005f39f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00443b20(param_1);
  return *(undefined1 *)(iVar1 + 0x14);
}



/* ===== 5f3a10  FUN_005f3a10  size=118 ===== */

void FUN_005f3a10(void)

{
  undefined4 local_14;
  undefined4 local_10;
  
  if (DAT_009e256f < '\x01') {
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      FUN_005f39d0(local_14,1);
    }
  }
  else {
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    }
  }
  return;
}



/* ===== 5f3a90  FUN_005f3a90  size=15 ===== */

void FUN_005f3a90(void)

{
  FUN_005ef9e0(0);
  return;
}



/* ===== 5f3aa0  FUN_005f3aa0  size=25 ===== */

void FUN_005f3aa0(void)

{
  PTR_FUN_00766794 = FUN_005f1b50;
  PTR_FUN_00766790 = FUN_005f1a50;
  return;
}



/* ===== 5f3ac0  FUN_005f3ac0  size=15 ===== */

void FUN_005f3ac0(void)

{
  FUN_005ecd30(8);
  return;
}



/* ===== 5f3ad0  FUN_005f3ad0  size=26 ===== */

int __fastcall FUN_005f3ad0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 5f3af0  FUN_005f3af0  size=48 ===== */

int __thiscall FUN_005f3af0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005f3ad0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 5f3b20  FUN_005f3b20  size=115 ===== */

void __thiscall FUN_005f3b20(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005f3ad0();
  uVar2 = FUN_005f3e60();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005f4020(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005f3ed0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005f3f00(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5f3ba0  FUN_005f3ba0  size=87 ===== */

void FUN_005f3ba0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005f3ed0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005f3ea0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005f3f80(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5f3c00  FUN_005f3c00  size=26 ===== */

int __fastcall FUN_005f3c00(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 5f3c20  FUN_005f3c20  size=48 ===== */

int __thiscall FUN_005f3c20(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005f3c00();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 5f3c50  FUN_005f3c50  size=115 ===== */

void __thiscall FUN_005f3c50(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005f3c00();
  uVar2 = FUN_005f4060();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005f4220(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005f40d0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005f4100(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5f3cd0  FUN_005f3cd0  size=87 ===== */

void FUN_005f3cd0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005f40d0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005f40a0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005f4180(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5f3d30  FUN_005f3d30  size=26 ===== */

int __fastcall FUN_005f3d30(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 5f3d50  FUN_005f3d50  size=48 ===== */

int __thiscall FUN_005f3d50(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005f3d30();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 5f3d80  FUN_005f3d80  size=115 ===== */

void __thiscall FUN_005f3d80(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005f3d30();
  uVar2 = FUN_005f4260();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005f4420(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005f42d0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005f4300(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5f3e00  FUN_005f3e00  size=87 ===== */

void FUN_005f3e00(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005f42d0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005f42a0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005f4380(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5f3e60  FUN_005f3e60  size=52 ===== */

int __fastcall FUN_005f3e60(int param_1)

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



/* ===== 5f3ea0  FUN_005f3ea0  size=35 ===== */

undefined4 __thiscall FUN_005f3ea0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5f3ed0  FUN_005f3ed0  size=35 ===== */

undefined4 __thiscall FUN_005f3ed0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5f3f00  FUN_005f3f00  size=118 ===== */

undefined4 FUN_005f3f00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005f3ad0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005f3ea0(local_10);
    local_20 = FUN_005f5360(uVar2);
  }
  local_8 = local_20;
  FUN_005f44b0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005f3ea0(local_18);
  FUN_005f5320(uVar2,uVar3);
  return param_1;
}



/* ===== 5f3f80  FUN_005f3f80  size=145 ===== */

undefined4 * __thiscall
FUN_005f3f80(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005f4460(&local_c,param_3,param_4);
  FUN_005f4460(local_14,param_5,param_6);
  cVar1 = FUN_005f53b0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005f5ae0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005f4480(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5f4020  FUN_005f4020  size=49 ===== */

int __thiscall FUN_005f4020(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005f5b50(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 5f4060  FUN_005f4060  size=52 ===== */

int __fastcall FUN_005f4060(int param_1)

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



/* ===== 5f40a0  FUN_005f40a0  size=35 ===== */

undefined4 __thiscall FUN_005f40a0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5f40d0  FUN_005f40d0  size=35 ===== */

undefined4 __thiscall FUN_005f40d0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5f4100  FUN_005f4100  size=118 ===== */

undefined4 FUN_005f4100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005f3c00();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005f40a0(local_10);
    local_20 = FUN_005f5440(uVar2);
  }
  local_8 = local_20;
  FUN_005f4990(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005f40a0(local_18);
  FUN_005f5400(uVar2,uVar3);
  return param_1;
}



/* ===== 5f4180  FUN_005f4180  size=145 ===== */

undefined4 * __thiscall
FUN_005f4180(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005f4940(&local_c,param_3,param_4);
  FUN_005f4940(local_14,param_5,param_6);
  cVar1 = FUN_005f5490(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005f5ba0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005f4960(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5f4220  FUN_005f4220  size=49 ===== */

int __thiscall FUN_005f4220(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005f5c10(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 5f4260  FUN_005f4260  size=52 ===== */

int __fastcall FUN_005f4260(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2;
  }
  return local_c;
}



/* ===== 5f42a0  FUN_005f42a0  size=35 ===== */

undefined4 __thiscall FUN_005f42a0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5f42d0  FUN_005f42d0  size=35 ===== */

undefined4 __thiscall FUN_005f42d0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5f4300  FUN_005f4300  size=118 ===== */

undefined4 FUN_005f4300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005f3d30();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005f42a0(local_10);
    local_20 = FUN_005f5520(uVar2);
  }
  local_8 = local_20;
  FUN_005f4e70(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005f42a0(local_18);
  FUN_005f54e0(uVar2,uVar3);
  return param_1;
}



/* ===== 5f4380  FUN_005f4380  size=145 ===== */

undefined4 * __thiscall
FUN_005f4380(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005f4e20(&local_c,param_3,param_4);
  FUN_005f4e20(local_14,param_5,param_6);
  cVar1 = FUN_005f5570(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005f5c60(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005f4e40(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5f4420  FUN_005f4420  size=49 ===== */

int __thiscall FUN_005f4420(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005f5cd0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 5f4460  FUN_005f4460  size=32 ===== */

undefined4 __thiscall
FUN_005f4460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5f4480  FUN_005f4480  size=36 ===== */

void __thiscall FUN_005f4480(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f5d20(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5f44b0  FUN_005f44b0  size=780 ===== */

void __thiscall
FUN_005f44b0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006f8980;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_005f3e60();
  if (param_4 != 0) {
    iVar1 = FUN_005f4860();
    iVar2 = FUN_005f3ad0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005f4880();
    }
    else {
      iVar1 = FUN_005f3ad0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005f4860();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_005f3ad0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005f3ad0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005f4920(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_005f4020(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_005f3ad0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005f4480(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005f4900(*(undefined4 *)(param_1 + 0xc),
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
        FUN_005f4020(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_005f5d90(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005f5dc0(param_3,local_30 + param_4 * -8,local_30);
        FUN_005f5d90(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f4860  FUN_005f4860  size=22 ===== */

void __fastcall FUN_005f4860(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5f4880  FUN_005f4880  size=84 ===== */

void FUN_005f4880(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f89a9;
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



/* ===== 5f4900  FUN_005f4900  size=25 ===== */

void FUN_005f4900(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5f4920  FUN_005f4920  size=27 ===== */

void __thiscall FUN_005f4920(undefined4 param_1,undefined4 param_2)

{
  FUN_005f5e30(param_2,0,param_1);
  return;
}



/* ===== 5f4940  FUN_005f4940  size=32 ===== */

undefined4 __thiscall
FUN_005f4940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5f4960  FUN_005f4960  size=36 ===== */

void __thiscall FUN_005f4960(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f5e80(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5f4990  FUN_005f4990  size=780 ===== */

void __thiscall
FUN_005f4990(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006f89d0;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_005f4060();
  if (param_4 != 0) {
    iVar1 = FUN_005f4d40();
    iVar2 = FUN_005f3c00();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005f4d60();
    }
    else {
      iVar1 = FUN_005f3c00();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005f4d40();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_005f3c00();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005f3c00();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005f4e00(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_005f4220(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_005f3c00();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005f4960(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005f4de0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_005f4220(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_005f5ef0(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005f5f20(param_3,local_30 + param_4 * -8,local_30);
        FUN_005f5ef0(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f4d40  FUN_005f4d40  size=22 ===== */

void __fastcall FUN_005f4d40(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5f4d60  FUN_005f4d60  size=84 ===== */

void FUN_005f4d60(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f89f9;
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



/* ===== 5f4de0  FUN_005f4de0  size=25 ===== */

void FUN_005f4de0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5f4e00  FUN_005f4e00  size=27 ===== */

void __thiscall FUN_005f4e00(undefined4 param_1,undefined4 param_2)

{
  FUN_005f5f90(param_2,0,param_1);
  return;
}



/* ===== 5f4e20  FUN_005f4e20  size=32 ===== */

undefined4 __thiscall
FUN_005f4e20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5f4e40  FUN_005f4e40  size=36 ===== */

void __thiscall FUN_005f4e40(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f5fe0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5f4e70  FUN_005f4e70  size=768 ===== */

void __thiscall
FUN_005f4e70(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006f8a20;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_005f4260();
  if (param_4 != 0) {
    iVar1 = FUN_005f5220();
    iVar2 = FUN_005f3d30();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005f5240();
    }
    else {
      iVar1 = FUN_005f3d30();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005f5220();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_005f3d30();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005f3d30();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005f52e0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_005f4420(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_005f3d30();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005f4e40(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005f52c0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_005f4420(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_005f6050(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005f6080(param_3,local_2c + param_4 * -4,local_2c);
        FUN_005f6050(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f5220  FUN_005f5220  size=22 ===== */

void __fastcall FUN_005f5220(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5f5240  FUN_005f5240  size=84 ===== */

void FUN_005f5240(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8a49;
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



/* ===== 5f52c0  FUN_005f52c0  size=25 ===== */

void FUN_005f52c0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5f52e0  FUN_005f52e0  size=27 ===== */

void __thiscall FUN_005f52e0(undefined4 param_1,undefined4 param_2)

{
  FUN_005f60f0(param_2,0,param_1);
  return;
}



/* ===== 5f5300  _Vector_iterator<>  size=32 ===== */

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
  FUN_005f5650(param_2,param_3);
  return param_1;
}



/* ===== 5f5320  FUN_005f5320  size=57 ===== */

undefined4 * FUN_005f5320(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005f5630(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5f5360  FUN_005f5360  size=72 ===== */

int __thiscall FUN_005f5360(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 3;
}



/* ===== 5f53b0  FUN_005f53b0  size=35 ===== */

bool FUN_005f53b0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005f56b0(param_1);
  return cVar1 == '\0';
}



/* ===== 5f53e0  _Vector_iterator<>  size=32 ===== */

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
  FUN_005f5720(param_2,param_3);
  return param_1;
}



/* ===== 5f5400  FUN_005f5400  size=57 ===== */

undefined4 * FUN_005f5400(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005f5700(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5f5440  FUN_005f5440  size=72 ===== */

int __thiscall FUN_005f5440(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 3;
}



/* ===== 5f5490  FUN_005f5490  size=35 ===== */

bool FUN_005f5490(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005f5780(param_1);
  return cVar1 == '\0';
}



/* ===== 5f54c0  _Vector_iterator<>  size=32 ===== */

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
  FUN_005f57f0(param_2,param_3);
  return param_1;
}



/* ===== 5f54e0  FUN_005f54e0  size=57 ===== */

undefined4 * FUN_005f54e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005f57d0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5f5520  FUN_005f5520  size=72 ===== */

int __thiscall FUN_005f5520(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 5f5570  FUN_005f5570  size=35 ===== */

bool FUN_005f5570(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005f5850(param_1);
  return cVar1 == '\0';
}



/* ===== 5f55a0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005f55be) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 5f55d0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005f55ee) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 5f5600  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005f561e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 5f5630  FUN_005f5630  size=28 ===== */

undefined4 __thiscall FUN_005f5630(undefined4 param_1,undefined4 param_2)

{
  FUN_005f5960(param_2);
  return param_1;
}



/* ===== 5f5650  FUN_005f5650  size=83 ===== */

int __thiscall FUN_005f5650(int param_1,uint param_2,int param_3)

{
  FUN_005f58a0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5f56b0  FUN_005f56b0  size=76 ===== */

undefined4 __thiscall FUN_005f56b0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5f5700  FUN_005f5700  size=28 ===== */

undefined4 __thiscall FUN_005f5700(undefined4 param_1,undefined4 param_2)

{
  FUN_005f59e0(param_2);
  return param_1;
}



/* ===== 5f5720  FUN_005f5720  size=83 ===== */

int __thiscall FUN_005f5720(int param_1,uint param_2,int param_3)

{
  FUN_005f58c0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5f5780  FUN_005f5780  size=76 ===== */

undefined4 __thiscall FUN_005f5780(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5f57d0  FUN_005f57d0  size=28 ===== */

undefined4 __thiscall FUN_005f57d0(undefined4 param_1,undefined4 param_2)

{
  FUN_005f5a60(param_2);
  return param_1;
}



/* ===== 5f57f0  FUN_005f57f0  size=83 ===== */

int __thiscall FUN_005f57f0(int param_1,uint param_2,int param_3)

{
  FUN_005f58e0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5f5850  FUN_005f5850  size=76 ===== */

undefined4 __thiscall FUN_005f5850(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5f58a0  FUN_005f58a0  size=22 ===== */

undefined4 __fastcall FUN_005f58a0(undefined4 param_1)

{
  FUN_005f5900();
  return param_1;
}



/* ===== 5f58c0  FUN_005f58c0  size=22 ===== */

undefined4 __fastcall FUN_005f58c0(undefined4 param_1)

{
  FUN_005f5920();
  return param_1;
}



/* ===== 5f58e0  FUN_005f58e0  size=22 ===== */

undefined4 __fastcall FUN_005f58e0(undefined4 param_1)

{
  FUN_005f5940();
  return param_1;
}



/* ===== 5f5900  FUN_005f5900  size=22 ===== */

undefined4 __fastcall FUN_005f5900(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5f5920  FUN_005f5920  size=22 ===== */

undefined4 __fastcall FUN_005f5920(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5f5940  FUN_005f5940  size=22 ===== */

undefined4 __fastcall FUN_005f5940(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5f5960  FUN_005f5960  size=121 ===== */

int __thiscall FUN_005f5960(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(iVar1 + param_2 * 8)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(iVar1 + param_2 * 8) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2 * 8;
  return param_1;
}



/* ===== 5f59e0  FUN_005f59e0  size=121 ===== */

int __thiscall FUN_005f59e0(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(iVar1 + param_2 * 8)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(iVar1 + param_2 * 8) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2 * 8;
  return param_1;
}



/* ===== 5f5a60  FUN_005f5a60  size=121 ===== */

int __thiscall FUN_005f5a60(int param_1,int param_2)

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



/* ===== 5f5ae0  FUN_005f5ae0  size=104 ===== */

void __thiscall FUN_005f5ae0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005f6170(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005f6160(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005f6140(&param_3,param_4,*puVar2);
  uVar3 = FUN_005f6140(&param_2,uVar3);
  FUN_005f6180(uVar3);
  return;
}



/* ===== 5f5b50  FUN_005f5b50  size=66 ===== */

void __thiscall
FUN_005f5b50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005f6170(&param_2,&param_2,uVar2);
  FUN_005f61e0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5f5ba0  FUN_005f5ba0  size=104 ===== */

void __thiscall FUN_005f5ba0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005f62d0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005f62c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005f62a0(&param_3,param_4,*puVar2);
  uVar3 = FUN_005f62a0(&param_2,uVar3);
  FUN_005f62e0(uVar3);
  return;
}



/* ===== 5f5c10  FUN_005f5c10  size=66 ===== */

void __thiscall
FUN_005f5c10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005f62d0(&param_2,&param_2,uVar2);
  FUN_005f6340(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5f5c60  FUN_005f5c60  size=104 ===== */

void __thiscall FUN_005f5c60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005f6430(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005f6420(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005f6400(&param_3,param_4,*puVar2);
  uVar3 = FUN_005f6400(&param_2,uVar3);
  FUN_005f6440(uVar3);
  return;
}



/* ===== 5f5cd0  FUN_005f5cd0  size=66 ===== */

void __thiscall
FUN_005f5cd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005f6430(&param_2,&param_2,uVar2);
  FUN_005f6490(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5f5d20  FUN_005f5d20  size=52 ===== */

void __thiscall
FUN_005f5d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005f6170(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5f5d60  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005f64e0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5f5d90  FUN_005f5d90  size=43 ===== */

void FUN_005f5d90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005f6140(&param_2,param_3);
  uVar1 = FUN_005f6140(&param_1,uVar1);
  FUN_005f6530(uVar1);
  return;
}



/* ===== 5f5dc0  FUN_005f5dc0  size=100 ===== */

void __thiscall FUN_005f5dc0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005f6560(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005f6160(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005f6140(&param_3,param_4,*puVar2);
  uVar3 = FUN_005f6140(&param_2,uVar3);
  FUN_005f6570(uVar3);
  return;
}



/* ===== 5f5e30  FUN_005f5e30  size=77 ===== */

void FUN_005f5e30(uint param_1)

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



/* ===== 5f5e80  FUN_005f5e80  size=52 ===== */

void __thiscall
FUN_005f5e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005f62d0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5f5ec0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005f65f0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5f5ef0  FUN_005f5ef0  size=43 ===== */

void FUN_005f5ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005f62a0(&param_2,param_3);
  uVar1 = FUN_005f62a0(&param_1,uVar1);
  FUN_005f6640(uVar1);
  return;
}



/* ===== 5f5f20  FUN_005f5f20  size=100 ===== */

void __thiscall FUN_005f5f20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005f6670(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005f62c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005f62a0(&param_3,param_4,*puVar2);
  uVar3 = FUN_005f62a0(&param_2,uVar3);
  FUN_005f6680(uVar3);
  return;
}



/* ===== 5f5f90  FUN_005f5f90  size=77 ===== */

void FUN_005f5f90(uint param_1)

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



/* ===== 5f5fe0  FUN_005f5fe0  size=52 ===== */

void __thiscall
FUN_005f5fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005f6430(&param_2,&param_3,param_1);
  FUN_005f66d0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5f6020  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005f66e0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5f6050  FUN_005f6050  size=43 ===== */

void FUN_005f6050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005f6400(&param_2,param_3);
  uVar1 = FUN_005f6400(&param_1,uVar1);
  FUN_005f6730(uVar1);
  return;
}



/* ===== 5f6080  FUN_005f6080  size=100 ===== */

void __thiscall FUN_005f6080(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005f6760(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005f6420(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005f6400(&param_3,param_4,*puVar2);
  uVar3 = FUN_005f6400(&param_2,uVar3);
  FUN_005f6770(uVar3);
  return;
}



/* ===== 5f60f0  FUN_005f60f0  size=77 ===== */

void FUN_005f60f0(uint param_1)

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



/* ===== 5f6140  FUN_005f6140  size=25 ===== */

void __thiscall FUN_005f6140(uint param_1,undefined4 param_2)

{
  FUN_005f6840(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5f6160  FUN_005f6160  size=11 ===== */

undefined4 FUN_005f6160(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f6170  FUN_005f6170  size=11 ===== */

undefined1 __fastcall FUN_005f6170(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5f6180  FUN_005f6180  size=85 ===== */

int FUN_005f6180(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_005f6140(&param_3,local_b,0,0);
  FUN_005f6850(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 5f61e0  FUN_005f61e0  size=126 ===== */

void FUN_005f61e0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8a70;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005f67c0(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f62a0  FUN_005f62a0  size=25 ===== */

void __thiscall FUN_005f62a0(uint param_1,undefined4 param_2)

{
  FUN_005f6890(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5f62c0  FUN_005f62c0  size=11 ===== */

undefined4 FUN_005f62c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f62d0  FUN_005f62d0  size=11 ===== */

undefined1 __fastcall FUN_005f62d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5f62e0  FUN_005f62e0  size=85 ===== */

int FUN_005f62e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_005f62a0(&param_3,local_b,0,0);
  FUN_005f68a0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 5f6340  FUN_005f6340  size=126 ===== */

void FUN_005f6340(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8a90;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005f6800(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f6400  FUN_005f6400  size=25 ===== */

void __thiscall FUN_005f6400(uint param_1,undefined4 param_2)

{
  FUN_005f68e0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5f6420  FUN_005f6420  size=11 ===== */

undefined4 FUN_005f6420(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f6430  FUN_005f6430  size=11 ===== */

undefined1 __fastcall FUN_005f6430(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5f6440  FUN_005f6440  size=74 ===== */

void * FUN_005f6440(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 5f6490  FUN_005f6490  size=25 ===== */

void FUN_005f6490(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f68f0(param_1,param_2,param_3);
  return;
}



/* ===== 5f64b0  _Destroy_range<>  size=38 ===== */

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



/* ===== 5f64e0  FUN_005f64e0  size=80 ===== */

void __thiscall
FUN_005f64e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005f6560(&param_4,uVar3);
  uVar2 = FUN_005f6140(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005f6140(&param_2,uVar2);
  FUN_005f6930(uVar2);
  return;
}



/* ===== 5f6530  FUN_005f6530  size=42 ===== */

void FUN_005f6530(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 5f6560  FUN_005f6560  size=11 ===== */

undefined1 __fastcall FUN_005f6560(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5f6570  FUN_005f6570  size=67 ===== */

void __thiscall
FUN_005f6570(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005f6170(&param_2,&param_4,uVar2);
  FUN_005f6950(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5f65c0  _Destroy_range<>  size=38 ===== */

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



/* ===== 5f65f0  FUN_005f65f0  size=80 ===== */

void __thiscall
FUN_005f65f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005f6670(&param_4,uVar3);
  uVar2 = FUN_005f62a0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005f62a0(&param_2,uVar2);
  FUN_005f69b0(uVar2);
  return;
}



/* ===== 5f6640  FUN_005f6640  size=42 ===== */

void FUN_005f6640(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 5f6670  FUN_005f6670  size=11 ===== */

undefined1 __fastcall FUN_005f6670(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5f6680  FUN_005f6680  size=67 ===== */

void __thiscall
FUN_005f6680(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005f62d0(&param_2,&param_4,uVar2);
  FUN_005f69d0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5f66d0  FUN_005f66d0  size=5 ===== */

void FUN_005f66d0(void)

{
  return;
}



/* ===== 5f66e0  FUN_005f66e0  size=80 ===== */

void __thiscall
FUN_005f66e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005f6760(&param_4,uVar3);
  uVar2 = FUN_005f6400(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005f6400(&param_2,uVar2);
  FUN_005f6a30(uVar2);
  return;
}



/* ===== 5f6730  FUN_005f6730  size=36 ===== */

void FUN_005f6730(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 5f6760  FUN_005f6760  size=11 ===== */

undefined1 __fastcall FUN_005f6760(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5f6770  FUN_005f6770  size=67 ===== */

void __thiscall
FUN_005f6770(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005f6430(&param_2,&param_4,uVar2);
  FUN_005f6a50(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5f67c0  FUN_005f67c0  size=29 ===== */

void __thiscall FUN_005f67c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f6aa0(param_2,param_3,param_1);
  return;
}



/* ===== 5f67e0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005f6af0(param_1,this);
  return;
}



/* ===== 5f6800  FUN_005f6800  size=29 ===== */

void __thiscall FUN_005f6800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f6b00(param_2,param_3,param_1);
  return;
}



/* ===== 5f6820  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005f6b50(param_1,this);
  return;
}



/* ===== 5f6840  FUN_005f6840  size=10 ===== */

undefined4 FUN_005f6840(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5f6850  FUN_005f6850  size=54 ===== */

undefined4 * FUN_005f6850(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 5f6890  FUN_005f6890  size=10 ===== */

undefined4 FUN_005f6890(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5f68a0  FUN_005f68a0  size=54 ===== */

undefined4 * FUN_005f68a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 5f68e0  FUN_005f68e0  size=10 ===== */

undefined4 FUN_005f68e0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5f68f0  FUN_005f68f0  size=58 ===== */

void __thiscall FUN_005f68f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_005f6b60((int)&uStack_8 + 2,&param_2,0);
  FUN_005f6b70(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 5f6930  FUN_005f6930  size=29 ===== */

void FUN_005f6930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005f6bb0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5f6950  FUN_005f6950  size=87 ===== */

int FUN_005f6950(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_005f6140(&param_3,local_b,0,0);
  FUN_005f6c10(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5f69b0  FUN_005f69b0  size=29 ===== */

void FUN_005f69b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005f6c50(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5f69d0  FUN_005f69d0  size=87 ===== */

int FUN_005f69d0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_005f62a0(&param_3,local_b,0,0);
  FUN_005f6cb0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5f6a30  FUN_005f6a30  size=29 ===== */

void FUN_005f6a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005f6cf0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5f6a50  FUN_005f6a50  size=76 ===== */

void * FUN_005f6a50(void *param_1,int param_2,int param_3)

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



/* ===== 5f6aa0  FUN_005f6aa0  size=70 ===== */

void FUN_005f6aa0(undefined4 param_1,undefined4 *param_2)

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



/* ===== 5f6af0  FUN_005f6af0  size=5 ===== */

void FUN_005f6af0(void)

{
  return;
}



/* ===== 5f6b00  FUN_005f6b00  size=70 ===== */

void FUN_005f6b00(undefined4 param_1,undefined4 *param_2)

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



/* ===== 5f6b50  FUN_005f6b50  size=5 ===== */

void FUN_005f6b50(void)

{
  return;
}



/* ===== 5f6b60  FUN_005f6b60  size=11 ===== */

undefined4 FUN_005f6b60(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f6b70  FUN_005f6b70  size=61 ===== */

void FUN_005f6b70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005f6400(&param_1,param_2,param_3,0);
  FUN_005f6d50(uVar1);
  return;
}



/* ===== 5f6bb0  FUN_005f6bb0  size=84 ===== */

void __thiscall
FUN_005f6bb0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005f6170(&param_2,&param_4,uVar3);
  uVar2 = FUN_005f6140(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005f6140(&param_2,uVar2);
  FUN_005f6d80(uVar2);
  return;
}



/* ===== 5f6c10  FUN_005f6c10  size=52 ===== */

undefined4 * FUN_005f6c10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 5f6c50  FUN_005f6c50  size=84 ===== */

void __thiscall
FUN_005f6c50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005f62d0(&param_2,&param_4,uVar3);
  uVar2 = FUN_005f62a0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005f62a0(&param_2,uVar2);
  FUN_005f6e40(uVar2);
  return;
}



/* ===== 5f6cb0  FUN_005f6cb0  size=52 ===== */

undefined4 * FUN_005f6cb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 5f6cf0  FUN_005f6cf0  size=84 ===== */

void __thiscall
FUN_005f6cf0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005f6430(&param_2,&param_4,uVar3);
  uVar2 = FUN_005f6400(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005f6400(&param_2,uVar2);
  FUN_005f6f00(uVar2);
  return;
}



/* ===== 5f6d50  FUN_005f6d50  size=43 ===== */

void FUN_005f6d50(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 5f6d80  FUN_005f6d80  size=131 ===== */

int FUN_005f6d80(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8ab0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_005f67c0(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5f6e40  FUN_005f6e40  size=131 ===== */

int FUN_005f6e40(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8ad0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_005f6800(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5f6f00  FUN_005f6f00  size=74 ===== */

void * FUN_005f6f00(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 5f6f50  FUN_005f6f50  size=101 ===== */

undefined4 FUN_005f6f50(void)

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
  puStack_c = &LAB_006f8af8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005f7160();
  FUN_005f7090();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005f7010();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5f6fc0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f8b28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005f7100(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f7010  FUN_005f7010  size=126 ===== */

undefined4 __thiscall FUN_005f7010(int param_1,uint param_2)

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
    uVar1 = FUN_005f4860();
    if (uVar1 < param_2) {
      FUN_005f4880();
    }
    else {
      uVar2 = FUN_005f4920(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5f7090  FUN_005f7090  size=112 ===== */

undefined4 FUN_005f7090(void)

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
  puStack_c = &LAB_006f8b58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005f7230(&stack0x00000004);
  FUN_005f7170();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005f7230();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5f7100  FUN_005f7100  size=94 ===== */

void __fastcall FUN_005f7100(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8b88;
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



/* ===== 5f7160  FUN_005f7160  size=14 ===== */

undefined4 __fastcall FUN_005f7160(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7170  FUN_005f7170  size=182 ===== */

undefined4 * __fastcall FUN_005f7170(undefined4 *param_1)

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
  puStack_c = &LAB_006f8bc9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005f7240(&stack0x00000004);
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



/* ===== 5f7230  FUN_005f7230  size=16 ===== */

undefined4 __fastcall FUN_005f7230(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7240  FUN_005f7240  size=16 ===== */

undefined4 __fastcall FUN_005f7240(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7250  FUN_005f7250  size=101 ===== */

undefined4 FUN_005f7250(void)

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
  puStack_c = &LAB_006f8bf8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005f7460();
  FUN_005f7390();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005f7310();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5f72c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f8c28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005f7400(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f7310  FUN_005f7310  size=126 ===== */

undefined4 __thiscall FUN_005f7310(int param_1,uint param_2)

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
    uVar1 = FUN_005f4d40();
    if (uVar1 < param_2) {
      FUN_005f4d60();
    }
    else {
      uVar2 = FUN_005f4e00(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5f7390  FUN_005f7390  size=112 ===== */

undefined4 FUN_005f7390(void)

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
  puStack_c = &LAB_006f8c58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005f7530(&stack0x00000004);
  FUN_005f7470();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005f7530();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5f7400  FUN_005f7400  size=94 ===== */

void __fastcall FUN_005f7400(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8c88;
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



/* ===== 5f7460  FUN_005f7460  size=14 ===== */

undefined4 __fastcall FUN_005f7460(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7470  FUN_005f7470  size=182 ===== */

undefined4 * __fastcall FUN_005f7470(undefined4 *param_1)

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
  puStack_c = &LAB_006f8cc9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005f7540(&stack0x00000004);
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



/* ===== 5f7530  FUN_005f7530  size=16 ===== */

undefined4 __fastcall FUN_005f7530(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7540  FUN_005f7540  size=16 ===== */

undefined4 __fastcall FUN_005f7540(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7550  FUN_005f7550  size=101 ===== */

undefined4 FUN_005f7550(void)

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
  puStack_c = &LAB_006f8cf8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005f7760();
  FUN_005f7690();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005f7610();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5f75c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f8d28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005f7700(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f7610  FUN_005f7610  size=126 ===== */

undefined4 __thiscall FUN_005f7610(int param_1,uint param_2)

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
    uVar1 = FUN_005f5220();
    if (uVar1 < param_2) {
      FUN_005f5240();
    }
    else {
      uVar2 = FUN_005f52e0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5f7690  FUN_005f7690  size=112 ===== */

undefined4 FUN_005f7690(void)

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
  puStack_c = &LAB_006f8d58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005f7830(&stack0x00000004);
  FUN_005f7770();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005f7830();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5f7700  FUN_005f7700  size=94 ===== */

void __fastcall FUN_005f7700(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8d88;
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



/* ===== 5f7760  FUN_005f7760  size=14 ===== */

undefined4 __fastcall FUN_005f7760(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7770  FUN_005f7770  size=182 ===== */

undefined4 * __fastcall FUN_005f7770(undefined4 *param_1)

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
  puStack_c = &LAB_006f8dc9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005f7840(&stack0x00000004);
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



/* ===== 5f7830  FUN_005f7830  size=16 ===== */

undefined4 __fastcall FUN_005f7830(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7840  FUN_005f7840  size=16 ===== */

undefined4 __fastcall FUN_005f7840(undefined4 param_1)

{
  return param_1;
}



/* ===== 5f7850  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f8df8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005f78b0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f78b0  FUN_005f78b0  size=106 ===== */

void __fastcall FUN_005f78b0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005f4480(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005f4900(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5f7920  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f8e28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005f7980(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f7980  FUN_005f7980  size=106 ===== */

void __fastcall FUN_005f7980(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005f4960(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005f4de0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5f79f0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f8e58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005f7a50(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f7a50  FUN_005f7a50  size=106 ===== */

void __fastcall FUN_005f7a50(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005f4e40(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005f52c0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5f7ac0  FUN_005f7ac0  size=97 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f7ac0(void)

{
  if (0x766f < DAT_0077c838) {
    _DAT_00770710 = 0x7d;
    _DAT_00770714 = 0;
    _DAT_00770718 = 300;
    _DAT_0077071c = 0;
    _DAT_00770720 = 500;
    _DAT_00770724 = 0;
    _DAT_00770728 = 0x2ee;
    _DAT_0077072c = 0;
  }
  return;
}



/* ===== 5f7b30  FUN_005f7b30  size=50 ===== */

int FUN_005f7b30(int param_1)

{
  int iVar1;
  
  if (param_1 < 0) {
    iVar1 = 0;
  }
  else if (param_1 < 0x33) {
    iVar1 = *(int *)(&DAT_00770708 + param_1 * 8);
  }
  else {
    iVar1 = (param_1 + -0x32) * 0x2264f44 + 0x579eac5;
  }
  return iVar1;
}



/* ===== 5f7b70  FUN_005f7b70  size=493 ===== */

int FUN_005f7b70(void)

{
  int iVar1;
  int local_8;
  
  iVar1 = FUN_00402830();
  if (*(char *)(iVar1 + 0x291) == '\0') {
    local_8 = 0;
    if (DAT_008bf5ab == '\0') {
      switch(DAT_009e24dc) {
      case 0:
        FUN_00402830();
        iVar1 = FUN_004027d0();
        local_8 = iVar1 / 6 + -4 + DAT_009e2e1b / 2;
        break;
      case 1:
        FUN_00402830();
        iVar1 = FUN_004027d0();
        local_8 = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) + -4 + DAT_009e2e1b / 2;
        break;
      case 2:
        FUN_00402830();
        iVar1 = FUN_004027d0();
        local_8 = iVar1 / 6 + -4 + DAT_009e2e1b / 2;
        break;
      case 3:
        FUN_00402830();
        iVar1 = FUN_004027d0();
        local_8 = ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) + -4 + DAT_009e2e1b / 2;
        break;
      case 4:
        FUN_00402830();
        iVar1 = FUN_004027d0();
        local_8 = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) + -4 + DAT_009e2e1b / 2;
        break;
      case 5:
        FUN_00402830();
        iVar1 = FUN_004027d0();
        local_8 = iVar1 / 5 + -4 + DAT_009e2e1b / 2;
        break;
      case 6:
        FUN_00402830();
        iVar1 = FUN_004027d0();
        local_8 = iVar1 / 9 + -4 + DAT_009e2e1b / 2;
      }
      local_8 = DAT_009e2e32 + local_8;
      if (DAT_008bf58c == '\0') {
        if (DAT_008bf5ae != '\0') {
          local_8 = local_8 + 0xf;
        }
        if (DAT_008bf5ac != '\0') {
          local_8 = local_8 + 5;
        }
      }
      else {
        local_8 = local_8 + 0xc;
      }
    }
    else {
      local_8 = 0;
    }
  }
  else {
    local_8 = (int)DAT_009e2e38;
  }
  return local_8;
}



/* ===== 5f7d80  FUN_005f7d80  size=15 ===== */

void FUN_005f7d80(void)

{
  FUN_004cb5f0(0);
  return;
}



/* ===== 5f7d90  FUN_005f7d90  size=15 ===== */

void FUN_005f7d90(void)

{
  FUN_004cb680(0);
  return;
}



/* ===== 5f7da0  FUN_005f7da0  size=19 ===== */

void FUN_005f7da0(void)

{
  FUN_005a9cf0(DAT_009e33e8);
  return;
}



/* ===== 5f7dc0  FUN_005f7dc0  size=19 ===== */

void FUN_005f7dc0(void)

{
  FUN_005a9c70(DAT_009dfae0);
  return;
}



/* ===== 5f7de0  FUN_005f7de0  size=19 ===== */

void FUN_005f7de0(void)

{
  FUN_005a9c70(DAT_007a9124);
  return;
}



/* ===== 5f7e00  FUN_005f7e00  size=15 ===== */

void FUN_005f7e00(void)

{
  FUN_004c7200(0);
  return;
}



/* ===== 5f7e10  FUN_005f7e10  size=15 ===== */

void FUN_005f7e10(void)

{
  FUN_004c7170(0);
  return;
}



/* ===== 5f7e20  FUN_005f7e20  size=19 ===== */

void FUN_005f7e20(void)

{
  FUN_005a9cf0(DAT_009e3f6c);
  return;
}



/* ===== 5f7e40  FUN_005f7e40  size=24 ===== */

void FUN_005f7e40(void)

{
  DAT_009e2e37 = '\x01' - (DAT_009e2e37 != '\0');
  return;
}



/* ===== 5f7e60  FUN_005f7e60  size=5 ===== */

void FUN_005f7e60(void)

{
  return;
}



/* ===== 5f7e70  FUN_005f7e70  size=15 ===== */

void FUN_005f7e70(void)

{
  FUN_004c7130(0);
  return;
}



/* ===== 5f7e80  FUN_005f7e80  size=15 ===== */

void FUN_005f7e80(void)

{
  FUN_004c7130(1);
  return;
}



/* ===== 5f7e90  FUN_005f7e90  size=15 ===== */

void FUN_005f7e90(void)

{
  FUN_004c7130(2);
  return;
}



/* ===== 5f7ea0  FUN_005f7ea0  size=194 ===== */

void FUN_005f7ea0(void)

{
  char cVar1;
  
  if ((DAT_009e23e8 == 4) || (DAT_009dfec8 == 0)) {
    FUN_00436fd0(0x6c6,DAT_00762ac0,DAT_00762a98);
  }
  else {
    cVar1 = FUN_005ca240(DAT_009e23ec);
    if (cVar1 == '\0') {
      FUN_00443420();
      FUN_00443420();
      FUN_005c9b50(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                   *(undefined4 *)(DAT_009dfec8 + 0x38));
      FUN_005ca270(DAT_009e23ec);
      FUN_0056a140(0xed,0x7f);
    }
    else {
      FUN_005ca270(DAT_009e23ec);
      FUN_0056a140(0xed,0x7f);
    }
  }
  return;
}



/* ===== 5f7f70  FUN_005f7f70  size=50 ===== */

void FUN_005f7f70(void)

{
  char cVar1;
  
  if (DAT_009dfec8 != 0) {
    cVar1 = FUN_0059c0d0();
    if (cVar1 != '\x03') {
      FUN_00566ee0(&DAT_00722a20,0x58,5);
    }
  }
  return;
}



/* ===== 5f7fb0  FUN_005f7fb0  size=18 ===== */

void FUN_005f7fb0(void)

{
  FUN_0060b3d0(3);
  return;
}



/* ===== 5f7fd0  FUN_005f7fd0  size=18 ===== */

void FUN_005f7fd0(void)

{
  FUN_0060b840(4);
  return;
}



/* ===== 5f7ff0  FUN_005f7ff0  size=5822 ===== */

undefined4 * __fastcall FUN_005f7ff0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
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
  undefined1 local_15c [32];
  void *local_13c;
  undefined4 local_138;
  void *local_134;
  undefined4 local_130;
  undefined1 local_12c [8];
  void *local_124;
  undefined4 local_120;
  void *local_11c;
  undefined4 local_118;
  void *local_114;
  undefined4 local_110;
  void *local_10c;
  undefined4 local_108;
  void *local_104;
  undefined4 local_100;
  void *local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [32];
  undefined1 local_d4 [32];
  undefined1 local_b4 [32];
  undefined1 local_94 [32];
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  undefined *local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8f6b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722bf4;
  FUN_004292f0();
  FUN_004292f0();
  FUN_004292f0();
  FUN_004292f0();
  _vector_constructor_iterator_(param_1 + 0x53,0x10,8,FUN_004292f0);
  local_1c = *(int *)(*(int *)(DAT_009e2ea0 + 0x1c0) + 4);
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x1c0) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1c0));
  local_24 = FUN_00424970();
  local_24 = local_24 + local_1c;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1c0));
  local_28 = FUN_004249a0();
  local_28 = local_28 + local_14;
  uVar2 = FUN_004141e0(local_1c,local_14,local_24,local_28);
  FUN_00429320(local_94,uVar2);
  iVar8 = *(int *)(DAT_009e2ea0 + 0x60);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x60));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(iVar8 + 8);
  iVar8 = *(int *)(DAT_009e2ea0 + 0x60);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x60));
  iVar4 = FUN_00424970(iVar3);
  uVar2 = FUN_004141e0(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 100) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea0 + 100) + 8),iVar4 + *(int *)(iVar8 + 4)
                       ,iVar3);
  FUN_00429320(local_b4,uVar2);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x13] = *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1c4) + 4);
  param_1[0x14] = *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1c4) + 8);
  uVar2 = FUN_004141e0(param_1[0x13],param_1[0x14],param_1[0x13] + 0x88,param_1[0x14] + 0x44);
  FUN_00429320(local_d4,uVar2);
  param_1[0x12] = 0;
  param_1[0xd] = *(undefined4 *)(DAT_009e2ea0 + 0x218);
  param_1[0x10] = *(undefined4 *)(DAT_009e2ea0 + 0x23c);
  param_1[0xe] = *(undefined4 *)(DAT_009e2ea0 + 0x224);
  param_1[10] = 0;
  DAT_009e2e40 = 0;
  DAT_009e2e3a = 0;
  param_1[0xb] = 0;
  *(undefined1 *)((int)param_1 + 0x1cf) = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x77] = 0;
  param_1[0x75] = 0;
  param_1[0x79] = 0;
  param_1[0x11] = param_1[0xd] + param_1[0x10] + param_1[0xe];
  param_1[0x11] = param_1[0x11] + 1;
  param_1[0x11] = param_1[0x11] + 2;
  param_1[0x11] = param_1[0x11] + 6;
  param_1[0x4f] = param_1[0x11];
  param_1[0x52] = 0xffffffff;
  param_1[0x51] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0xff;
  for (local_20 = 0; (int)local_20 < 8; local_20 = local_20 + 1) {
    uVar1 = local_20 & 0x80000001;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
    }
    local_30 = uVar1 * 0x40 + 6;
    local_34 = 0x1ed;
    if ((int)local_20 < 6) {
      if ((int)local_20 < 4) {
        if (1 < (int)local_20) {
          local_34 = 0x207;
        }
      }
      else {
        local_34 = 0x21e;
      }
    }
    else {
      local_34 = 0x238;
    }
    uVar2 = FUN_004141e0(local_30,local_34,uVar1 * 0x40 + 0x44,local_34 + 0x19);
    FUN_00429320(local_f4,uVar2);
  }
  local_fc = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_fc == (void *)0x0) {
    local_1d4 = 0;
  }
  else {
    local_1d4 = FUN_00443980(param_1[0x11],0x36,0xffffffff);
  }
  local_f8 = local_1d4;
  local_8._0_1_ = 0;
  param_1[8] = local_1d4;
  for (local_20 = 0; (int)local_20 < (int)param_1[0xd]; local_20 = local_20 + 1) {
    puVar5 = (undefined4 *)FUN_004289a0(local_20);
    local_3c = *(int *)*puVar5;
    piVar6 = (int *)FUN_004289a0(local_20);
    uVar2 = *(undefined4 *)(*piVar6 + 8);
    piVar6 = (int *)FUN_004289a0(local_20);
    FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar2);
    piVar6 = (int *)FUN_004289a0(local_20);
    local_38 = (&PTR_FUN_00722a44)[*(int *)(*piVar6 + 0x14)];
    if (local_3c == 0xc5d) {
      local_10c = operator_new(0x54);
      local_8._0_1_ = 3;
      if (local_10c == (void *)0x0) {
        local_1dc = 0;
      }
      else {
        local_1dc = FUN_004fea20(local_3c,local_3c + 1,local_44,local_40,local_38,param_1,3,0,
                                 param_1[8]);
      }
      local_108 = local_1dc;
      local_8._0_1_ = 0;
      param_1[10] = local_1dc;
      FUN_00443420();
      (**(code **)(*(int *)param_1[10] + 0x58))(0);
      FUN_00443b00(local_20,param_1[10]);
      param_1[10] = 0;
    }
    else {
      local_104 = operator_new(0x54);
      local_8._0_1_ = 2;
      if (local_104 == (void *)0x0) {
        local_1d8 = 0;
      }
      else {
        local_1d8 = FUN_004fea20(local_3c,local_3c + 1,local_44,local_40,local_38,0,3,0,param_1[8]);
      }
      local_100 = local_1d8;
      local_8._0_1_ = 0;
      FUN_00443b00(local_20,local_1d8);
    }
  }
  for (local_20 = 0; (int)local_20 < (int)param_1[0x10]; local_20 = local_20 + 1) {
    puVar5 = (undefined4 *)FUN_004289a0(local_20);
    local_4c = *(undefined4 *)*puVar5;
    piVar6 = (int *)FUN_004289a0(local_20);
    uVar2 = *(undefined4 *)(*piVar6 + 8);
    piVar6 = (int *)FUN_004289a0(local_20);
    FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar2);
    piVar6 = (int *)FUN_004289a0(local_20);
    local_48 = (&PTR_FUN_00722a44)[*(int *)(*piVar6 + 0x14)];
    local_114 = operator_new(0x4c);
    local_8._0_1_ = 4;
    if (local_114 == (void *)0x0) {
      local_1e0 = 0;
    }
    else {
      local_1e0 = FUN_004fd7a0(local_4c,local_54,local_50,local_48,0,3,param_1[8]);
    }
    local_110 = local_1e0;
    local_8._0_1_ = 0;
    FUN_00443b00(local_20 + param_1[0xd],local_1e0);
  }
  uVar1 = (uint)(DAT_009e2e37 == '\0');
  FUN_00443b20(param_1[0xd]);
  FUN_004fd9f0(uVar1);
  for (local_20 = 0; (int)local_20 < (int)param_1[0xe]; local_20 = local_20 + 1) {
    puVar5 = (undefined4 *)FUN_004289a0(local_20);
    local_5c = *(int *)*puVar5;
    piVar6 = (int *)FUN_004289a0(local_20);
    uVar2 = *(undefined4 *)(*piVar6 + 8);
    piVar6 = (int *)FUN_004289a0(local_20);
    FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar2);
    piVar6 = (int *)FUN_004289a0(local_20);
    local_58 = (&PTR_FUN_00722a44)[*(int *)(*piVar6 + 0x14)];
    local_11c = operator_new(0x54);
    local_8._0_1_ = 5;
    if (local_11c == (void *)0x0) {
      local_1e4 = 0;
    }
    else {
      local_1e4 = FUN_004fea20(local_5c,local_5c + 2,local_64,local_60,local_58,0,3,0,param_1[8]);
    }
    local_118 = local_1e4;
    local_8._0_1_ = 0;
    FUN_00443b00(local_20 + param_1[0xd] + param_1[0x10],local_1e4);
  }
  local_18 = param_1[0xd] + param_1[0x10] + param_1[0xe];
  local_124 = operator_new(0x54);
  local_8._0_1_ = 6;
  if (local_124 == (void *)0x0) {
    local_1e8 = 0;
  }
  else {
    uVar2 = param_1[8];
    uVar14 = 0;
    uVar12 = 3;
    uVar10 = 0;
    pcVar9 = FUN_005f7f70;
    puVar5 = (undefined4 *)FUN_004fcbf0(local_12c);
    local_1e8 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0xb0),
                             **(int **)(DAT_009e2ea0 + 0xb0) + 1,*puVar5,puVar5[1],pcVar9,uVar10,
                             uVar12,uVar14,uVar2);
  }
  local_120 = local_1e8;
  local_8._0_1_ = 0;
  param_1[10] = local_1e8;
  FUN_005fd7b0(0);
  FUN_00443b00(local_18,param_1[10]);
  local_134 = operator_new(0x4c);
  local_8._0_1_ = 7;
  if (local_134 == (void *)0x0) {
    local_1ec = 0;
  }
  else {
    local_1ec = FUN_004fe4f0(*(undefined4 *)(DAT_009e2ea0 + 0x8c),FUN_005f7fd0,0,3,0,param_1[8]);
  }
  local_130 = local_1ec;
  local_8._0_1_ = 0;
  param_1[0xc] = local_1ec;
  FUN_00443b00(local_18 + 1,param_1[0xc]);
  FUN_0060b840(0);
  local_13c = operator_new(0x4c);
  local_8._0_1_ = 8;
  if (local_13c == (void *)0x0) {
    local_1f0 = 0;
  }
  else {
    local_1f0 = FUN_004fe4f0(*(undefined4 *)(DAT_009e2ea0 + 0xb4),FUN_005f7fb0,0,3,0,param_1[8]);
  }
  local_138 = local_1f0;
  local_8._0_1_ = 0;
  param_1[0xb] = local_1f0;
  FUN_00443b00(local_18 + 2,param_1[0xb]);
  FUN_0060b3d0(0);
  piVar6 = (int *)FUN_004289c0(0xf);
  iVar8 = *(int *)(*piVar6 + 0x14);
  piVar6 = (int *)FUN_004289c0(0xf);
  FUN_0041c3b0(**(undefined4 **)(*piVar6 + 0x14));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(iVar8 + 8);
  piVar6 = (int *)FUN_004289c0(0xf);
  iVar8 = *(int *)(*piVar6 + 0x14);
  piVar6 = (int *)FUN_004289c0(0xf);
  FUN_0041c3b0(**(undefined4 **)(*piVar6 + 0x14));
  iVar4 = FUN_00424970(iVar3);
  iVar4 = iVar4 + *(int *)(iVar8 + 4);
  piVar6 = (int *)FUN_004289c0(0xf);
  uVar2 = FUN_004141e0(0,*(int *)(*(int *)(*piVar6 + 0x14) + 8) + -0x28,iVar4,iVar3);
  FUN_00429320(local_15c,uVar2);
  *(undefined1 *)(param_1 + 0x50) = 0;
  pvVar7 = operator_new(0x54);
  local_8._0_1_ = 9;
  if (pvVar7 == (void *)0x0) {
    local_1f4 = 0;
  }
  else {
    uVar2 = param_1[8];
    uVar15 = 0;
    uVar13 = 3;
    uVar11 = 5;
    pcVar9 = FUN_005fedd0;
    uVar10 = 2;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar6 + 8);
    uVar12 = 2;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar12);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar10);
    uVar10 = puVar5[1];
    uVar12 = *puVar5;
    uVar14 = 2;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    iVar8 = *(int *)*puVar5 + 2;
    uVar14 = 2;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    local_1f4 = FUN_004fea20(*(undefined4 *)*puVar5,iVar8,uVar12,uVar10,pcVar9,uVar11,uVar13,uVar15,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(param_1[0x4f] + -6,local_1f4);
  pvVar7 = operator_new(0x54);
  local_8._0_1_ = 10;
  if (pvVar7 == (void *)0x0) {
    local_1f8 = 0;
  }
  else {
    uVar2 = param_1[8];
    uVar15 = 0;
    uVar13 = 3;
    uVar11 = 0;
    pcVar9 = FUN_005fedd0;
    uVar10 = 0;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar6 + 8);
    uVar12 = 0;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar12);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar10);
    uVar10 = puVar5[1];
    uVar12 = *puVar5;
    uVar14 = 0;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    iVar8 = *(int *)*puVar5 + 2;
    uVar14 = 0;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    local_1f8 = FUN_004fea20(*(undefined4 *)*puVar5,iVar8,uVar12,uVar10,pcVar9,uVar11,uVar13,uVar15,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(param_1[0x4f] + -5,local_1f8);
  pvVar7 = operator_new(0x54);
  local_8._0_1_ = 0xb;
  if (pvVar7 == (void *)0x0) {
    local_1fc = 0;
  }
  else {
    uVar2 = param_1[8];
    uVar15 = 0;
    uVar13 = 3;
    uVar11 = 1;
    pcVar9 = FUN_005fedd0;
    uVar10 = 1;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar6 + 8);
    uVar12 = 1;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar12);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar10);
    uVar10 = puVar5[1];
    uVar12 = *puVar5;
    uVar14 = 1;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    iVar8 = *(int *)*puVar5 + 2;
    uVar14 = 1;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    local_1fc = FUN_004fea20(*(undefined4 *)*puVar5,iVar8,uVar12,uVar10,pcVar9,uVar11,uVar13,uVar15,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(param_1[0x4f] + -4,local_1fc);
  pvVar7 = operator_new(0x54);
  local_8._0_1_ = 0xc;
  if (pvVar7 == (void *)0x0) {
    local_200 = 0;
  }
  else {
    uVar2 = param_1[8];
    uVar15 = 0;
    uVar13 = 3;
    uVar11 = 2;
    pcVar9 = FUN_005fedd0;
    uVar10 = 6;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar6 + 8);
    uVar12 = 6;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar12);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar10);
    uVar10 = puVar5[1];
    uVar12 = *puVar5;
    uVar14 = 6;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    iVar8 = *(int *)*puVar5 + 1;
    uVar14 = 6;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    local_200 = FUN_004fea20(*(undefined4 *)*puVar5,iVar8,uVar12,uVar10,pcVar9,uVar11,uVar13,uVar15,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(param_1[0x4f] + -3,local_200);
  pvVar7 = operator_new(0x54);
  local_8._0_1_ = 0xd;
  if (pvVar7 == (void *)0x0) {
    local_204 = 0;
  }
  else {
    uVar2 = param_1[8];
    uVar15 = 0;
    uVar13 = 3;
    uVar11 = 3;
    pcVar9 = FUN_005fedd0;
    uVar10 = 7;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar6 + 8);
    uVar12 = 7;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar12);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar10);
    uVar10 = puVar5[1];
    uVar12 = *puVar5;
    uVar14 = 7;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    iVar8 = *(int *)*puVar5 + 1;
    uVar14 = 7;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    local_204 = FUN_004fea20(*(undefined4 *)*puVar5,iVar8,uVar12,uVar10,pcVar9,uVar11,uVar13,uVar15,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(param_1[0x4f] + -2,local_204);
  pvVar7 = operator_new(0x54);
  local_8._0_1_ = 0xe;
  if (pvVar7 == (void *)0x0) {
    local_208 = 0;
  }
  else {
    uVar2 = param_1[8];
    uVar15 = 0;
    uVar13 = 3;
    uVar11 = 4;
    pcVar9 = FUN_005fedd0;
    uVar10 = 8;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar6 + 8);
    uVar12 = 8;
    FUN_004289c0(0xf);
    piVar6 = (int *)FUN_004289a0(uVar12);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar10);
    uVar10 = puVar5[1];
    uVar12 = *puVar5;
    uVar14 = 8;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    iVar8 = *(int *)*puVar5 + 1;
    uVar14 = 8;
    FUN_004289c0(0xf);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    local_208 = FUN_004fea20(*(undefined4 *)*puVar5,iVar8,uVar12,uVar10,pcVar9,uVar11,uVar13,uVar15,
                             uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(param_1[0x4f] + -1,local_208);
  FUN_005fe810(*(undefined1 *)(param_1 + 0x50));
  param_1[0xf] = *(undefined4 *)(DAT_009e2ea0 + 0x230);
  pvVar7 = operator_new(0x1c);
  local_8._0_1_ = 0xf;
  if (pvVar7 == (void *)0x0) {
    local_20c = 0;
  }
  else {
    local_20c = FUN_00443980(param_1[0xf],0x37,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[9] = local_20c;
  for (local_20 = 0; (int)local_20 < (int)param_1[0xf]; local_20 = local_20 + 1) {
    puVar5 = (undefined4 *)FUN_004289a0(local_20);
    local_6c = *(int *)*puVar5;
    piVar6 = (int *)FUN_004289a0(local_20);
    uVar2 = *(undefined4 *)(*piVar6 + 8);
    piVar6 = (int *)FUN_004289a0(local_20);
    FUN_00414220(*(undefined4 *)(*piVar6 + 4),uVar2);
    piVar6 = (int *)FUN_004289a0(local_20);
    local_68 = (&PTR_FUN_00722a44)[*(int *)(*piVar6 + 0x14)];
    pvVar7 = operator_new(0x58);
    local_8._0_1_ = 0x10;
    if (pvVar7 == (void *)0x0) {
      local_210 = 0;
    }
    else {
      local_210 = FUN_004ff3b0(local_6c,local_6c + 2,local_74,local_70,local_68,0,3,0,param_1[9]);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_20,local_210);
  }
  local_2c = FUN_00443b20(0);
  FUN_004ff700(1);
  for (local_20 = 0; (int)local_20 < 8; local_20 = local_20 + 1) {
    param_1[local_20 + 0x24] = 0;
    param_1[local_20 + 0x2c] = 0;
    param_1[local_20 + 0x34] = 0;
    param_1[local_20 + 0x3c] = 0;
  }
  param_1[0x44] = 0;
  param_1[0x48] = 0;
  param_1[0x45] = 0xffffffff;
  param_1[0x46] = 0;
  param_1[0x47] = 0xffffffff;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x1cd) = 0;
  *(undefined1 *)((int)param_1 + 0x1ce) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5f96b0  FUN_005f96b0  size=44 ===== */

void * __thiscall FUN_005f96b0(void *param_1,uint param_2)

{
  FUN_005f96e0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5f96e0  FUN_005f96e0  size=210 ===== */

void __fastcall FUN_005f96e0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8f98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722bf4;
  local_8 = 0;
  if (param_1[8] != 0) {
    if (param_1[8] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    if (param_1[9] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[9] = 0;
  }
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5f97c0  FUN_005f97c0  size=686 ===== */

void __thiscall FUN_005f97c0(int param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_80;
  int local_64;
  int local_60;
  char local_58;
  undefined1 local_57 [67];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8fcb;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(int *)(param_1 + 0x54) = param_2;
  if (DAT_009e2e6c != 0) {
    FUN_0060f1b0(local_14);
  }
  lVar1 = labs(param_2);
  local_64 = 8;
  do {
    if (local_64 < 0) {
LAB_005f984c:
      local_60 = 0;
      if (*(int *)(param_1 + 0x58) != 8) {
        local_60 = (lVar1 - *(int *)(&DAT_00722a80 + *(int *)(param_1 + 0x58) * 4)) /
                   ((*(int *)(&DAT_00722a84 + *(int *)(param_1 + 0x58) * 4) -
                    *(int *)(&DAT_00722a80 + *(int *)(param_1 + 0x58) * 4)) / 100);
      }
      local_58 = '\0';
      memset(local_57,0,0x3f);
      if (param_2 < 0) {
        *(undefined4 *)(param_1 + 0x5c) = 1;
        uVar2 = FUN_004021a0(0x653);
        uVar4 = *(undefined4 *)(param_1 + 0x58);
        uVar3 = FUN_004021a0(0x650);
        sprintf(&local_58,s__s____d__s___d____00722aa4,uVar3,uVar4,uVar2,local_60);
      }
      else if (param_2 < 1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        uVar4 = FUN_004021a0(0x652);
        sprintf(&local_58,&DAT_00722acc,uVar4);
      }
      else {
        *(undefined4 *)(param_1 + 0x5c) = 2;
        uVar2 = FUN_004021a0(0x653);
        uVar4 = *(undefined4 *)(param_1 + 0x58);
        uVar3 = FUN_004021a0(0x651);
        sprintf(&local_58,s__s____d__s___d____00722ab8,uVar3,uVar4,uVar2,local_60);
      }
      iVar5 = FUN_005803c0(5);
      if (iVar5 != 0) {
        FUN_0042e1e0(1);
      }
      pvVar6 = operator_new(0x5c);
      local_8 = 0;
      if (pvVar6 == (void *)0x0) {
        local_80 = 0;
      }
      else {
        local_80 = FUN_0057fca0(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                                *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                                &local_58,5,*(undefined4 *)(param_1 + 0x60),
                                *(int *)(param_1 + 100) + -0x14,FUN_0057fbb0);
      }
      local_8 = 0xffffffff;
      FUN_005803a0(5,local_80);
      if (DAT_009e2dfc != 0) {
        FUN_0060a8a0(*(undefined1 *)(DAT_009e2dfc + 0x204));
      }
      *unaff_FS_OFFSET = local_10;
      FUN_006ccf30();
      return;
    }
    if (*(int *)(&DAT_00722a80 + local_64 * 4) <= lVar1) {
      *(int *)(param_1 + 0x58) = local_64;
      goto LAB_005f984c;
    }
    local_64 = local_64 + -1;
  } while( true );
}



/* ===== 5f9a70  FUN_005f9a70  size=45 ===== */

undefined4 __fastcall FUN_005f9a70(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x54) < 0) {
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x54) < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



/* ===== 5f9ab0  FUN_005f9ab0  size=80 ===== */

int __fastcall FUN_005f9ab0(int param_1)

{
  long lVar1;
  int local_c;
  
  lVar1 = labs(*(long *)(param_1 + 0x54));
  local_c = 8;
  while( true ) {
    if (local_c < 0) {
      return -1;
    }
    if (*(int *)(&DAT_00722a80 + local_c * 4) <= lVar1) break;
    local_c = local_c + -1;
  }
  return local_c;
}



/* ===== 5f9b00  FUN_005f9b00  size=165 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_005f9b00(int param_1)

{
  long lVar1;
  int local_10;
  float local_c;
  
  lVar1 = labs(*(long *)(param_1 + 0x54));
  local_10 = 8;
  do {
    if (local_10 < 0) {
LAB_005f9b4f:
      local_c = 0.0;
      if (*(int *)(param_1 + 0x58) != 8) {
        local_c = (float)(lVar1 - *(int *)(&DAT_00722a80 + *(int *)(param_1 + 0x58) * 4)) /
                  ((float)(*(int *)(&DAT_00722a84 + *(int *)(param_1 + 0x58) * 4) -
                          *(int *)(&DAT_00722a80 + *(int *)(param_1 + 0x58) * 4)) /
                  (float)_DAT_00717870);
      }
      return (float10)local_c;
    }
    if (*(int *)(&DAT_00722a80 + local_10 * 4) <= lVar1) {
      *(int *)(param_1 + 0x58) = local_10;
      goto LAB_005f9b4f;
    }
    local_10 = local_10 + -1;
  } while( true );
}



/* ===== 5f9bb0  FUN_005f9bb0  size=11 ===== */

void FUN_005f9bb0(void)

{
  return;
}



/* ===== 5f9bc0  FUN_005f9bc0  size=11 ===== */

void FUN_005f9bc0(void)

{
  return;
}



/* ===== 5f9bd0  FUN_005f9bd0  size=41 ===== */

void FUN_005f9bd0(void)

{
  if (DAT_009dfec8 != 0) {
    *(byte *)(DAT_009dfec8 + 0x25) = *(byte *)(DAT_009dfec8 + 0x25) | 1;
  }
  return;
}



/* ===== 5f9c00  FUN_005f9c00  size=41 ===== */

void FUN_005f9c00(void)

{
  if (DAT_009dfec8 != 0) {
    *(byte *)(DAT_009dfec8 + 0x25) = *(byte *)(DAT_009dfec8 + 0x25) | 8;
  }
  return;
}



/* ===== 5f9c30  FUN_005f9c30  size=167 ===== */

void FUN_005f9c30(void)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 extraout_var;
  undefined4 uVar6;
  char local_14 [8];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = FUN_0056b9f0();
  if (0xfa < local_8) {
    local_8 = 0xfa;
  }
  uVar6 = extraout_var;
  sprintf(local_14,&DAT_00722ad0,local_8);
  uVar3 = (uint)(ushort)DAT_00762a98;
  pcVar5 = local_14;
  iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x90) + 8);
  iVar4 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x90) + 4);
  sVar2 = strlen(local_14);
  FUN_00469550(DAT_007a83f0,iVar4 + sVar2 * -2,iVar1,pcVar5,uVar3);
  FUN_006ccf30(uVar6);
  return;
}



/* ===== 5f9ce0  FUN_005f9ce0  size=143 ===== */

void FUN_005f9ce0(void)

{
  undefined4 uVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 extraout_var;
  undefined4 uVar7;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_0056b990();
  uVar7 = extraout_var;
  sprintf(local_10,&DAT_00722ad8,uVar1);
  uVar3 = (uint)(ushort)DAT_00762a98;
  pcVar6 = local_10;
  iVar4 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x94) + 8);
  iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x94) + 4);
  sVar2 = strlen(local_10);
  FUN_00469550(DAT_007a83f0,iVar5 + sVar2 * -2,iVar4,pcVar6,uVar3);
  FUN_006ccf30(uVar7);
  return;
}



/* ===== 5f9d70  FUN_005f9d70  size=163 ===== */

void FUN_005f9d70(void)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 extraout_var;
  undefined4 uVar6;
  int local_40;
  char local_3c [52];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_40 = (int)DAT_009e2e13;
  if (0x2c < local_40) {
    local_40 = local_40 + -0x100;
  }
  sprintf(local_3c,&DAT_00722adc,local_40);
  uVar2 = (uint)(ushort)DAT_00762a98;
  pcVar5 = local_3c;
  iVar3 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x68) + 8);
  iVar4 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x68) + 4);
  uVar6 = extraout_var;
  sVar1 = strlen(local_3c);
  FUN_00469550(DAT_007a83f0,iVar4 + sVar1 * -2,iVar3,pcVar5,uVar2);
  FUN_006ccf30(uVar6);
  return;
}



/* ===== 5f9e20  FUN_005f9e20  size=1068 ===== */

void FUN_005f9e20(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  int local_b0;
  int local_a8 [2];
  int local_a0;
  char local_98 [52];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  char local_50 [52];
  uint local_1c;
  undefined4 local_18;
  undefined8 local_14;
  undefined8 local_c;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_18 = 8;
  local_14._0_4_ = 0;
  local_14._4_4_ = 0;
  local_c._0_4_ = 0;
  local_c._4_4_ = 0;
  local_5c = 0;
  local_58 = 0;
  local_64 = 0;
  local_60 = 0;
  FUN_00402830();
  iVar1 = FUN_004027d0();
  local_5c = FUN_005f7b30(iVar1 + -1);
  local_5c = DAT_009e2e2c - local_5c;
  local_58 = local_5c >> 0x1f;
  FUN_00402830();
  uVar2 = FUN_004027d0();
  iVar1 = FUN_005f7b30(uVar2);
  FUN_00402830();
  iVar3 = FUN_004027d0();
  local_64 = FUN_005f7b30(iVar3 + -1);
  local_64 = iVar1 - local_64;
  local_60 = local_64 >> 0x1f;
  FUN_00402830();
  iVar1 = FUN_004027d0();
  if (iVar1 < 0x28) {
    uVar4 = __allmul(local_5c,local_58,10000,0);
    uVar4 = __alldiv(uVar4,local_64,local_60);
    local_c = __allrem(uVar4,100,0);
  }
  else {
    uVar4 = __allmul(local_5c,local_58,1000000,0);
    uVar4 = __alldiv(uVar4,local_64,local_60);
    local_c = __allrem(uVar4,10000,0);
  }
  uVar4 = __allmul(local_5c,local_58,100,0);
  local_14 = __alldiv(uVar4,local_64,local_60);
  FUN_00402830();
  uVar2 = FUN_004027d0();
  sprintf(local_98,&DAT_00722ae0,uVar2);
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  if (DAT_009e2e2c - iVar1 < 0) {
    FUN_00402830();
    iVar1 = FUN_004027d0();
    if (iVar1 < 0x28) {
      strcpy(local_50,s_0_00__00722b04);
    }
    else {
      strcpy(local_50,s_0_0000__00722afc);
    }
  }
  else {
    FUN_00402830();
    iVar1 = FUN_004027d0();
    if (iVar1 < 0x28) {
      sprintf(local_50,s__d__02d___00722af0,(undefined4)local_14,(undefined4)local_c);
    }
    else {
      sprintf(local_50,s__d__04d___00722ae4,(undefined4)local_14,(undefined4)local_c);
    }
  }
  if (-1 < local_14) {
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x48));
    iVar1 = FUN_00424970();
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x48));
    uVar2 = FUN_004249a0();
    uVar4 = __allmul(iVar1,iVar1 >> 0x1f,local_14);
    local_b0 = __alldiv(uVar4,100,0);
    if (iVar1 < local_b0) {
      local_b0 = iVar1;
    }
    func_0x02e208d8(local_a8,0,0,local_b0,uVar2);
    if (local_a8[0] != local_a0) {
      iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x48) + 8);
      iVar3 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x48) + 4);
      piVar5 = local_a8;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x48));
      FUN_004efdd0(uVar2,piVar5,iVar3,iVar1);
    }
  }
  FUN_00469550(DAT_007a83f0,DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x4c) + 4),
               DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x4c) + 8),local_98,
               (undefined2)DAT_00762a98);
  FUN_00402830();
  iVar1 = FUN_004027d0();
  if (iVar1 < 0x28) {
    FUN_00469550(DAT_007a83f0,DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x54) + 4),
                 DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x54) + 8),local_50,
                 (undefined2)DAT_00762a98);
  }
  else {
    FUN_00469550(DAT_007a83f0,DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x50) + 4),
                 DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x50) + 8),local_50,
                 (undefined2)DAT_00762a98);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5fa250  FUN_005fa250  size=339 ===== */

void __fastcall FUN_005fa250(int param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int local_44;
  char local_40 [52];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_005f7b70();
  sprintf(local_40,s__s__2d_00722b10,&DAT_00722b0c,uVar1);
  sVar2 = strlen(local_40);
  local_8 = sVar2 + 1 >> 1;
  iVar4 = DAT_008bf90c + 0x175;
  iVar3 = DAT_008bf908 + 0xf1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(0x1c4);
  FUN_0041c370(uVar1,iVar3,iVar4);
  for (local_44 = 0; local_44 < (int)local_8; local_44 = local_44 + 1) {
    iVar4 = DAT_008bf90c + 0x175;
    iVar3 = DAT_008bf908 + 0xfc + local_44 * 0xc;
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(0x1c5);
    FUN_0041c370(uVar1,iVar3,iVar4);
  }
  iVar4 = DAT_008bf90c + 0x175;
  iVar3 = DAT_008bf908 + 0xfc + local_8 * 0xc;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(0x1c6);
  FUN_0041c370(uVar1,iVar3,iVar4);
  FUN_0046b980(*(undefined4 *)(param_1 + 0x1c),local_40,DAT_008bf908 + 0xfc,DAT_008bf90c + 0x177,
               DAT_00762a60,1);
  FUN_006ccf30();
  return;
}



/* ===== 5fa3b0  FUN_005fa3b0  size=591 ===== */

void FUN_005fa3b0(void)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  undefined1 *puVar5;
  int local_48;
  int local_44;
  undefined1 local_40 [16];
  char local_30 [32];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00402800();
  if (iVar1 <= DAT_009e2e28) {
    iVar1 = FUN_00402800();
    if (-1 < iVar1) goto LAB_005fa3f3;
  }
  FUN_0055ffd0(0);
LAB_005fa3f3:
  uVar2 = FUN_00402800((int)DAT_009e2e28);
  sprintf(local_30,s__d__d_00722b18,uVar2);
  if (0 < DAT_009e2e28) {
    iVar1 = FUN_00402800(0x15);
    func_0x02e208d8(local_40,0,0,(iVar1 * 0x81) / (int)DAT_009e2e28);
    if (DAT_009dfec8 != 0) {
      if ((*(byte *)(DAT_009dfec8 + 0x25) & 8) == 0) {
        if ((*(byte *)(DAT_009dfec8 + 0x25) & 1) == 0) {
          iVar1 = DAT_008bf90c + 0x192;
          iVar4 = DAT_008bf908 + 3;
          puVar5 = local_40;
          uVar2 = DAT_007a83f0;
          FUN_0041c3b0(0x406);
          FUN_004efdd0(uVar2,puVar5,iVar4,iVar1);
        }
        else {
          iVar4 = DAT_008bf90c + 0x192;
          iVar1 = DAT_008bf908 + 3;
          puVar5 = local_40;
          uVar2 = DAT_007a83f0;
          FUN_0041c3b0(0x54d);
          FUN_004efdd0(uVar2,puVar5,iVar1,iVar4);
        }
      }
      else {
        iVar4 = DAT_008bf90c + 0x192;
        iVar1 = DAT_008bf908 + 3;
        puVar5 = local_40;
        uVar2 = DAT_007a83f0;
        FUN_0041c3b0(0x54e);
        FUN_004efdd0(uVar2,puVar5,iVar1,iVar4);
      }
    }
  }
  iVar1 = DAT_008bf908 + 0x53;
  sVar3 = strlen(local_30);
  local_8 = iVar1 + sVar3 * -2;
  local_c = DAT_008bf90c + 0x19a;
  for (local_44 = -1; local_44 < 2; local_44 = local_44 + 2) {
    FUN_00469550(DAT_007a83f0,local_8 + local_44,local_c,local_30,DAT_00762b2c);
  }
  for (local_48 = -1; local_48 < 2; local_48 = local_48 + 2) {
    FUN_00469550(DAT_007a83f0,local_8,local_c + local_48,local_30,DAT_00762b2c);
  }
  FUN_00469550(DAT_007a83f0,local_8,local_c,local_30,(undefined2)DAT_00762a98);
  FUN_006ccf30();
  return;
}



/* ===== 5fa600  FUN_005fa600  size=432 ===== */

void FUN_005fa600(void)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  undefined1 *puVar5;
  int local_5c;
  int local_58;
  undefined1 local_54 [16];
  char local_44 [52];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00402800();
  if (iVar1 <= DAT_009e2e24) {
    iVar1 = FUN_00402800();
    if (-1 < iVar1) goto LAB_005fa643;
  }
  FUN_0055ffd0(0);
LAB_005fa643:
  uVar2 = FUN_00402800((int)DAT_009e2e24);
  sprintf(local_44,s__d__d_00722b20,uVar2);
  if (0 < DAT_009e2e24) {
    iVar1 = FUN_00402800(0x13);
    func_0x02e208d8(local_54,0,0,(iVar1 * 0x81) / (int)DAT_009e2e24);
    iVar1 = DAT_008bf90c + 0x1a7;
    iVar4 = DAT_008bf908 + 3;
    puVar5 = local_54;
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0(0x407);
    FUN_004efdd0(uVar2,puVar5,iVar4,iVar1);
  }
  iVar1 = DAT_008bf908 + 0x53;
  sVar3 = strlen(local_44);
  local_8 = iVar1 + sVar3 * -2;
  local_c = DAT_008bf90c + 0x1ad;
  for (local_58 = -1; local_58 < 2; local_58 = local_58 + 2) {
    FUN_00469550(DAT_007a83f0,local_8 + local_58,local_c,local_44,(undefined2)DAT_00762b30);
  }
  for (local_5c = -1; local_5c < 2; local_5c = local_5c + 2) {
    FUN_00469550(DAT_007a83f0,local_8,local_c + local_5c,local_44,(undefined2)DAT_00762b30);
  }
  FUN_00469550(DAT_007a83f0,local_8,local_c,local_44,(undefined2)DAT_00762a98);
  FUN_006ccf30();
  return;
}



/* ===== 5fa7b0  FUN_005fa7b0  size=809 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005fa7b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  int local_68;
  char local_64 [52];
  uint local_30;
  double local_2c;
  double local_24;
  int local_18;
  double local_14;
  int local_8;
  
  local_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_18 = 0xc;
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  local_24 = (double)(DAT_009e2e2c - iVar1);
  FUN_00402830();
  uVar2 = FUN_004027d0();
  iVar1 = FUN_005f7b30(uVar2);
  FUN_00402830();
  iVar3 = FUN_004027d0();
  iVar3 = FUN_005f7b30(iVar3 + -1);
  local_2c = (double)(iVar1 - iVar3);
  local_14 = (local_24 * _DAT_00717870) / local_2c;
  if (local_14 < 0.0) {
    local_14 = 0.0;
  }
  if (_DAT_00717870 < local_14) {
    local_14 = _DAT_00717870;
  }
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  if (DAT_009e2e2c - iVar1 < 0) {
    sprintf(local_64,&DAT_00722b30,0);
  }
  else {
    uVar2 = FUN_006cd580();
    sprintf(local_64,&DAT_00722b28,uVar2);
  }
  iVar3 = DAT_008bf90c + 0x175;
  iVar1 = DAT_008bf908 + 0x136;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(0x1c4);
  FUN_0041c370(uVar2,iVar1,iVar3);
  for (local_68 = 0; local_68 < local_18; local_68 = local_68 + 1) {
    iVar3 = DAT_008bf90c + 0x175;
    iVar1 = DAT_008bf908 + 0x141 + local_68 * 0xc;
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(0x1c5);
    FUN_0041c370(uVar2,iVar1,iVar3);
  }
  iVar3 = DAT_008bf90c + 0x175;
  iVar1 = DAT_008bf908 + 0x141 + local_18 * 0xc;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(0x1c6);
  FUN_0041c370(uVar2,iVar1,iVar3);
  local_8 = FUN_006cd580();
  for (local_68 = 0; local_68 < local_8; local_68 = local_68 + 1) {
    if (local_68 == local_8 + -1) {
      iVar3 = DAT_008bf90c + 0x177;
      iVar1 = DAT_008bf908 + 0x13f + local_68;
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(0x1d1);
      FUN_0041c370(uVar2,iVar1,iVar3);
    }
    else {
      iVar3 = DAT_008bf90c + 0x177;
      iVar1 = DAT_008bf908 + 0x13f + local_68;
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(0x1d2);
      FUN_0041c370(uVar2,iVar1,iVar3);
    }
  }
  uVar6 = 1;
  iVar1 = DAT_008bf90c + 0x177;
  iVar3 = DAT_008bf908 + 0x141;
  uVar2 = DAT_00762a60;
  uVar4 = FUN_004021a0(0x5db);
  FUN_0046b980(*(undefined4 *)(param_1 + 0x1c),uVar4,iVar3,iVar1,uVar2,uVar6);
  uVar4 = 1;
  iVar1 = DAT_008bf90c + 0x177;
  iVar3 = DAT_008bf908 + 0x189;
  uVar2 = DAT_00762a60;
  sVar5 = strlen(local_64);
  FUN_0046b980(*(undefined4 *)(param_1 + 0x1c),local_64,iVar3 - (sVar5 >> 1),iVar1,uVar2,uVar4);
  FUN_006ccf30();
  return;
}



/* ===== 5faae0  FUN_005faae0  size=266 ===== */

void __fastcall FUN_005faae0(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0057e7c0(param_1);
  if (((DAT_009e2dfc != 0) && (*(uint *)(DAT_009e2dfc + 0x120) <= uVar1)) &&
     (uVar1 <= *(uint *)(DAT_009e2dfc + 0x118))) {
    if (*(int *)(DAT_009e2dfc + 0x11c) == -1) {
      if (*(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xe8) != -1) {
        FUN_004b4500(*(undefined4 *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xe8),0,1);
        *(undefined4 *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xe4) =
             *(undefined4 *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xe8);
        *(undefined4 *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xe8) = 0xffffffff;
      }
    }
    else {
      FUN_004b4500(*(undefined4 *)(DAT_009e2dfc + 0x11c),0,0);
      *(undefined4 *)(DAT_009e2dfc + 0x114) = *(undefined4 *)(DAT_009e2dfc + 0x11c);
      *(undefined4 *)(DAT_009e2dfc + 0x11c) = 0xffffffff;
    }
  }
  return;
}



/* ===== 5fabf0  FUN_005fabf0  size=691 ===== */

void __thiscall FUN_005fabf0(int param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x1cc) = 0xff;
  if (DAT_007686cc == 0x1fd) {
    if (DAT_009dfae4 != 0) {
      FUN_00571270(param_2,param_3,0);
    }
  }
  else if (((DAT_007ab4c4 == 3) && (DAT_007ab50c == '\0')) && (DAT_007aadba == '\0')) {
    uVar2 = FUN_0057e7c0();
    if (((&DAT_007a90a0)[*(int *)(param_1 + 0x110) * 8 + param_2] == '\0') ||
       (cVar1 = FUN_004c7090(0x18), cVar1 != '\0')) {
      if ((((&DAT_007a97a0)[*(int *)(param_1 + 0x110) * 8 + param_2] == '\0') || (DAT_009e2350 == 0)
          ) || (cVar1 = FUN_004c7090(0x18), cVar1 != '\0')) {
        if (((&DAT_007a97b8)[*(int *)(param_1 + 0x110) * 8 + param_2] == '\0') ||
           (*(int *)(param_1 + 0xf0 + param_2 * 4) == 0)) {
          if ((DAT_009dfae4 != 0) && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) {
            FUN_00571270(param_2,param_3,0);
          }
        }
        else {
          FUN_00642db0(0);
        }
      }
      else {
        FUN_005b0b10(param_2,0);
      }
    }
    else if ((DAT_007a9128 == 0) || (uVar2 < *(uint *)(param_1 + 0x120))) {
      if ((*(int *)(param_1 + 0x114) != param_2) &&
         (cVar1 = FUN_0057e5e0(FUN_005faae0,0), cVar1 == '\0')) {
        *(int *)(param_1 + 0x11c) = param_2;
        if (uVar2 < *(uint *)(param_1 + 0x120)) {
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x120) + 0xb4;
          FUN_0057e4c0(*(int *)(param_1 + 0x120) - uVar2,FUN_005faae0,0);
        }
        else {
          *(uint *)(param_1 + 0x118) = uVar2 + 0x168;
          FUN_0057e4c0(0xb4,FUN_005faae0,0);
        }
      }
    }
    else {
      if ((*(int *)(param_1 + 0x114) == param_2) && (*(int *)(param_1 + 0x11c) != -1)) {
        if (uVar2 < *(uint *)(param_1 + 0x118)) {
          param_2 = *(int *)(param_1 + 0x11c);
        }
        *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
      }
      if ((*(int *)(param_1 + 0x90 + param_2 * 4) == 0) ||
         (*(char *)(*(int *)(param_1 + 0x90 + param_2 * 4) + 9) == '\0')) {
        *(int *)(param_1 + 0x114) = param_2;
        FUN_004b4500(param_2,param_3,0);
      }
    }
  }
  return;
}



/* ===== 5faeb0  FUN_005faeb0  size=2156 ===== */

undefined4 __thiscall
FUN_005faeb0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined1 local_28 [8];
  int local_20;
  char local_19;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    local_8 = 7;
    if (*(char *)(param_1 + 0x1cd) != '\0') {
      local_8 = 8;
    }
    for (local_c = 0; local_c < 8; local_c = local_c + 1) {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 != '\0') {
        if (0x200 < param_2) {
          if (param_2 < 0x203) {
            if (local_c < local_8) {
              *(int *)(param_1 + 0x148) = local_c;
              if (DAT_008bf1f0 == (code *)0x0) {
                if (DAT_007ab4ff != '\0') {
                  if (*(char *)(param_1 + 0x1cd) == '\0') {
                    local_18 = (undefined4 *)FUN_00534130(local_c);
                  }
                  else {
                    local_18 = (undefined4 *)FUN_00534130(local_c);
                  }
                  if (local_18 != (undefined4 *)0x0) {
                    DAT_008bf300 = FUN_0059b260(*local_18);
                    if ((DAT_008bf300 != 0) &&
                       (cVar1 = FUN_0040e630(*(undefined4 *)(DAT_008bf300 + 0x34),
                                             *(undefined4 *)(DAT_008bf300 + 0x38),DAT_008bf1ec),
                       cVar1 != '\0')) {
                      if ((DAT_00773027 == '\0') && (DAT_007ab1fe == '\0')) {
                        FUN_004f3770(8);
                      }
                      else {
                        FUN_004f3770(0xf);
                      }
                      local_19 = FUN_0059c0d0();
                      if (DAT_007ab1fe == '\0') {
                        if (DAT_00773027 == '\0') {
                          if ((((local_19 == '\x02') || (local_19 == '\x03')) || (local_19 == '\n'))
                             || ((local_19 == '\v' || (local_19 == '\x05')))) {
                            FUN_0056f110(local_19,0);
                          }
                        }
                        else if (((local_19 == '\x02') || (local_19 == '\x03')) ||
                                ((local_19 == '\x05' || ((local_19 == '\n' || (local_19 == '\v')))))
                                ) {
                          FUN_0056f110(local_19,0);
                        }
                      }
                      else {
                        FUN_0056f110(local_19,1);
                      }
                    }
                    DAT_008bf300 = 0;
                    FUN_004f3770(3);
                  }
                }
              }
              else {
                if (*(char *)(param_1 + 0x1cd) == '\0') {
                  local_38 = (undefined4 *)FUN_00534130(local_c);
                }
                else {
                  local_38 = (undefined4 *)FUN_00534130(local_c);
                }
                local_14 = local_38;
                if (local_38 != (undefined4 *)0x0) {
                  if (*(char *)(param_1 + 0x1cc) == '\x03') {
                    FUN_005fec30(*local_38);
                  }
                  else if (*(char *)(param_1 + 0x1cc) == '\x04') {
                    FUN_005fe970(*local_38);
                  }
                  else {
                    DAT_008bf300 = FUN_0059b260(*local_38);
                    if ((DAT_008bf300 != 0) &&
                       (cVar1 = FUN_0040e630(*(undefined4 *)(DAT_008bf300 + 0x34),
                                             *(undefined4 *)(DAT_008bf300 + 0x38),DAT_008bf1ec),
                       cVar1 != '\0')) {
                      (*DAT_008bf1f0)(param_4,param_5);
                    }
                  }
                }
                DAT_008bf1f0 = (code *)0x0;
                DAT_008bf300 = 0;
                FUN_004f3770(3);
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
            }
          }
          else if (param_2 == 0x207) {
            if (local_c < local_8) {
              *(int *)(param_1 + 0x148) = local_c;
              if (*(char *)(param_1 + 0x1cd) == '\0') {
                local_34 = (undefined4 *)FUN_00534130(local_c);
              }
              else {
                local_34 = (undefined4 *)FUN_00534130(local_c);
              }
              local_10 = local_34;
              if (local_34 == (undefined4 *)0x0) {
                DAT_008bf300 = 0;
              }
              else {
                DAT_008bf300 = FUN_0059b260(*local_34);
              }
            }
            else {
              DAT_008bf300 = 0;
              FUN_004f3770(3);
              *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
            }
          }
        }
        return 1;
      }
    }
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    DAT_00766050 = -1;
    if (((((DAT_007a22dc == DAT_007a9128) && (*(char *)(DAT_007a9128 + 0x44) != '\0')) ||
         ((DAT_007a22dc == DAT_009dfae4 && (*(char *)(DAT_009dfae4 + 0x44) != '\0')))) ||
        ((DAT_007a22dc == DAT_009e2350 && (*(char *)(DAT_009e2350 + 0x44) != '\0')))) ||
       (((*(char *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xdd) != '\0' &&
         (*(char *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xdc) != '\0')) ||
        (cVar1 = FUN_005fb740(), cVar1 != '\0')))) {
      DAT_009e2e30 = '\0';
      DAT_009e2e31 = '\0';
      uVar2 = 0;
    }
    else {
      if (DAT_009e2e37 != '\0') {
        DAT_009e2e31 = '\0';
      }
      if (DAT_009e2e30 != '\0') {
        FUN_004f3770(5);
      }
      if ((DAT_009e2e30 != '\0') && (param_2 == 0x202)) {
        FUN_005fb760(param_4,param_5);
        DAT_009e2e31 = '\0';
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      uVar2 = 0;
    }
  }
  else if (((((DAT_007a22dc == DAT_007a9128) && (*(char *)(DAT_007a9128 + 0x44) != '\0')) ||
            ((DAT_007a22dc == DAT_009dfae4 && (*(char *)(DAT_009dfae4 + 0x44) != '\0')))) ||
           (((DAT_007a22dc == DAT_009e2350 && (*(char *)(DAT_009e2350 + 0x44) != '\0')) ||
            ((*(char *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xdd) != '\0' &&
             (*(char *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xdc) != '\0')))))) ||
          (cVar1 = FUN_005fb740(), cVar1 != '\0')) {
    DAT_009e2e30 = '\0';
    DAT_009e2e31 = '\0';
    uVar2 = 0;
  }
  else {
    FUN_004f3770(3);
    local_20 = (param_4 - *(int *)(param_1 + 0x4c)) / 0x22 +
               ((param_5 - *(int *)(param_1 + 0x50)) / 0x22) * 4;
    if (local_20 < 8) {
      if (local_20 < 0) {
        local_20 = 0;
      }
    }
    else {
      local_20 = 7;
    }
    switch(param_2) {
    case 0x200:
      cVar1 = FUN_006209e0();
      if (cVar1 == '\0') {
        FUN_004f3770(0xe);
      }
      else {
        FUN_004f3770(0x19);
      }
      if ((DAT_009e2e31 == '\0') || (DAT_009e2e37 != '\0')) {
        DAT_00766050 = local_20;
      }
      else {
        DAT_009e2e30 = '\x01';
        FUN_004f3770(5);
      }
      break;
    case 0x201:
      DAT_00766050 = local_20;
      DAT_007ab504 = local_20;
      FUN_0040cf50(local_28,&param_4);
      DAT_009e2e30 = '\0';
      DAT_009e2e31 = '\x01';
      *(int *)(param_1 + 0x124) = local_20 + *(int *)(param_1 + 0x110) * 8;
      DAT_007ab4fd = 0;
      FUN_005fb8d0(*(undefined4 *)(param_1 + 0x124),local_20);
      break;
    case 0x202:
      if ((DAT_009e2e30 != '\0') && (DAT_009e2e37 == '\0')) {
        FUN_004ad640(*(undefined4 *)(param_1 + 0x124),local_20 + *(int *)(param_1 + 0x110) * 8);
        FUN_0060b0b0();
        FUN_0056a140(0xf0,0x7f);
      }
      DAT_009e2e30 = '\0';
      DAT_009e2e31 = '\0';
      break;
    case 0x203:
      DAT_00766050 = local_20;
      DAT_007ab504 = local_20;
      DAT_007ab4fd = 0;
      FUN_005fabf0(local_20,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5fb740  FUN_005fb740  size=26 ===== */

undefined1 __fastcall FUN_005fb740(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x210) + 0x138);
}



/* ===== 5fb760  FUN_005fb760  size=361 ===== */

void __thiscall FUN_005fb760(int param_1,int param_2,int param_3)

{
  char cVar1;
  size_t sVar2;
  char *_Dest;
  
  FUN_004f3770(3);
  if (DAT_009e2e37 == '\0') {
    cVar1 = FUN_0041c7f0(&param_2);
    if (cVar1 == '\0') {
      if ((-1 < DAT_007ab504) && (DAT_007ab504 < 8)) {
        sVar2 = strlen(s_Empty_00722b38);
        _Dest = operator_new__(sVar2 + 1);
        strcpy(_Dest,s_Empty_00722b40);
        FUN_004ad580(DAT_007ab504 + *(int *)(param_1 + 0x110) * 8,_Dest,3,0);
        DAT_009e2e30 = 0;
        operator_delete(_Dest);
        FUN_0056a140(0xf0,0x7f);
      }
    }
    else {
      FUN_004adc60((param_2 - *(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xc4)) / 0x22 +
                   ((param_3 - *(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 200)) / 0x22) * 4,
                   DAT_007ab504 + *(int *)(param_1 + 0x110) * 8);
      DAT_009e2e30 = 0;
      FUN_0056a140(0xf0,0x7f);
    }
    FUN_0060b0b0();
  }
  return;
}



/* ===== 5fb8d0  FUN_005fb8d0  size=385 ===== */

void __thiscall FUN_005fb8d0(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 local_10c;
  undefined1 local_10b [255];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_006209e0();
  if (cVar1 != '\0') {
    local_8 = 0;
    if (((&DAT_007a90a0)[param_2] == '\0') || (*(int *)(param_1 + 0x90 + param_3 * 4) == 0)) {
      if (((&DAT_007a97a0)[param_2] == '\0') || (*(int *)(param_1 + 0xd0 + param_3 * 4) == 0)) {
        if (((&DAT_007a97b8)[param_2] == '\0') || (*(int *)(param_1 + 0xf0 + param_3 * 4) == 0)) {
          if (*(int *)(param_1 + 0xb0 + param_3 * 4) != 0) {
            local_8 = *(int *)(*(int *)(param_1 + 0xb0 + param_3 * 4) + 0xc);
          }
        }
        else {
          local_8 = FUN_00642d70();
        }
      }
      else {
        local_8 = *(int *)(*(int *)(param_1 + 0xd0 + param_3 * 4) + 0xc);
      }
    }
    else {
      local_8 = *(int *)(*(int *)(param_1 + 0x90 + param_3 * 4) + 0xc);
    }
    if (local_8 != 0) {
      local_10c = 0;
      memset(local_10b,0,0xff);
      FUN_004183d0(&local_10c,local_8);
      FUN_004a5c90(&local_10c);
      FUN_004a5ea0(&local_10c);
      FUN_00405410(&local_10c);
    }
    FUN_006209b0();
  }
  FUN_006ccf30();
  return;
}



/* ===== 5fba60  FUN_005fba60  size=106 ===== */

void __thiscall FUN_005fba60(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x48) = param_2;
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x3c); local_8 = local_8 + 1) {
    FUN_00443b20(local_8);
    if (local_8 == *(int *)(param_1 + 0x48)) {
      FUN_004ff700(1);
    }
    else {
      FUN_004ff700(0);
    }
  }
  return;
}



/* ===== 5fbad0  FUN_005fbad0  size=1261 ===== */

void __fastcall FUN_005fbad0(int param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int local_16c;
  undefined1 local_164 [68];
  char *local_120;
  int local_11c;
  int local_118;
  byte local_111;
  int local_110;
  char local_10c [256];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  do {
    if (7 < local_8) {
      FUN_006ccf30();
      return;
    }
    local_111 = (char)local_8 + (char)*(undefined4 *)(param_1 + 0x110) * '\b';
    (&DAT_00766028)[local_111] = 0;
    *(undefined4 *)(param_1 + 0x90 + local_8 * 4) = 0;
    *(undefined4 *)(param_1 + 0xb0 + local_8 * 4) = 0;
    *(undefined4 *)(param_1 + 0xd0 + local_8 * 4) = 0;
    *(undefined4 *)(param_1 + 0xf0 + local_8 * 4) = 0;
    if ((&DAT_007a9140)[(uint)local_111 * 0x40] != '\0') {
      FUN_005779c0(&DAT_007a9140 + (uint)local_111 * 0x40,local_10c,1,0xff);
      iVar1 = strcmp(s___nameId_00722b48,local_10c);
      if (iVar1 == 0) {
        for (local_118 = 0; local_118 < *(int *)(DAT_007a9128 + 0x2c); local_118 = local_118 + 1) {
          local_11c = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_118 * 4);
          if ((*(int *)(&DAT_007a97d0 + (uint)local_111 * 4) == *(int *)(local_11c + 0x84)) &&
             ((uint)(byte)(&DAT_007a90b8)[local_111] == *(uint *)(local_11c + 0x6c))) {
            (&DAT_00766028)[local_111] = 1;
            *(int *)(param_1 + 0x90 + local_8 * 4) = local_11c;
            *(undefined4 *)(&DAT_007a9740 + (uint)local_111 * 4) = *(undefined4 *)(local_11c + 4);
            sVar2 = strlen(*(char **)(local_11c + 0xc));
            local_120 = operator_new__(sVar2 + 1);
            strcpy(local_120,*(char **)(local_11c + 0xc));
            FUN_004a5c90(local_120);
            FUN_004ad580(local_111,local_120,*(undefined1 *)(local_11c + 0x6c),1);
            operator_delete__(local_120);
            break;
          }
        }
      }
      else if ((&DAT_007a90a0)[local_111] == '\0') {
        if ((&DAT_007a97a0)[local_111] == '\0') {
          if ((&DAT_007a97b8)[local_111] == '\0') {
            for (local_110 = 0; local_110 < *(int *)(DAT_009dfae4 + 0x2c); local_110 = local_110 + 1
                ) {
              iVar1 = FUN_004ad0c0(local_10c,
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(DAT_009dfae4 + 0x58) + local_110 * 4) + 0xc),
                                   0x40);
              if (iVar1 == 0) {
                *(undefined4 *)(param_1 + 0xb0 + local_8 * 4) =
                     *(undefined4 *)(*(int *)(DAT_009dfae4 + 0x58) + local_110 * 4);
                break;
              }
            }
          }
          else {
            uVar3 = FUN_005fbfc0(local_10c);
            *(undefined4 *)(param_1 + 0xf0 + local_8 * 4) = uVar3;
          }
        }
        else {
          for (local_110 = 0; local_110 < *(int *)(DAT_009e2350 + 0x2c); local_110 = local_110 + 1)
          {
            iVar1 = FUN_004ad0c0(local_10c,
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(DAT_009e2350 + 0x58) + local_110 * 4) + 0xc),
                                 0x40);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0xd0 + local_8 * 4) =
                   *(undefined4 *)(*(int *)(DAT_009e2350 + 0x58) + local_110 * 4);
              break;
            }
          }
        }
      }
      else {
        memset(local_164,0,0x40);
        for (local_16c = 0; local_16c < *(int *)(DAT_007a9128 + 0x2c); local_16c = local_16c + 1) {
          iVar1 = FUN_004ad160(local_10c,
                               *(undefined4 *)
                                (*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_16c * 4) + 0xc),0x40
                              );
          if ((iVar1 == 0) &&
             (iVar1 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_16c * 4),
             (uint)(byte)(&DAT_007a90b8)[local_111] == *(uint *)(iVar1 + 0x6c))) {
            (&DAT_00766028)[local_111] = 1;
            *(int *)(param_1 + 0x90 + local_8 * 4) = iVar1;
            *(undefined4 *)(&DAT_007a9740 + (uint)local_111 * 4) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)(&DAT_007a97d0 + (uint)local_111 * 4) = *(undefined4 *)(iVar1 + 0x84);
            break;
          }
        }
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 5fbfc0  FUN_005fbfc0  size=31 ===== */

void FUN_005fbfc0(undefined4 param_1)

{
  FUN_00644130(param_1);
  return;
}



/* ===== 5fbfe0  FUN_005fbfe0  size=117 ===== */

void __fastcall FUN_005fbfe0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x110) = 0;
  while (*(int *)(param_1 + 0x110) < 3) {
    if (iVar1 != *(int *)(param_1 + 0x110)) {
      FUN_005fbad0();
    }
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  }
  *(int *)(param_1 + 0x110) = iVar1;
  FUN_005fbad0();
  return;
}



/* ===== 5fc060  FUN_005fc060  size=340 ===== */

void FUN_005fc060(void)

{
  int iVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  int local_15c;
  int local_158;
  undefined1 local_14c [256];
  undefined1 local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_4c,0,0x40);
  uVar2 = extraout_var;
  for (local_158 = 0; local_158 < 0x18; local_158 = local_158 + 1) {
    if ((&DAT_007a9140)[local_158 * 0x40] != '\0') {
      FUN_005779c0(&DAT_007a9140 + local_158 * 0x40,local_14c,1,0xff);
    }
    for (local_15c = 0; local_15c < *(int *)(DAT_007a9128 + 0x2c); local_15c = local_15c + 1) {
      iVar1 = FUN_004ad160(local_14c,
                           *(undefined4 *)
                            (*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_15c * 4) + 0xc),0x40);
      if ((iVar1 == 0) &&
         (iVar1 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_15c * 4),
         (uint)(byte)(&DAT_007a90b8)[local_158] == *(uint *)(iVar1 + 0x6c))) {
        *(undefined4 *)(&DAT_007a9740 + local_158 * 4) = *(undefined4 *)(iVar1 + 4);
      }
    }
  }
  FUN_006ccf30(uVar2);
  return;
}



/* ===== 5fc1c0  FUN_005fc1c0  size=45 ===== */

void __thiscall FUN_005fc1c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x110) = param_2;
  FUN_005fbad0();
  FUN_005fba60(param_2);
  return;
}



/* ===== 5fc1f0  FUN_005fc1f0  size=3503 ===== */

void __fastcall FUN_005fc1f0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  size_t local_180;
  undefined4 local_17c;
  char *local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_13c;
  char *local_138;
  char local_134 [260];
  uint local_30;
  size_t local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar6 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c0) + 8);
  iVar7 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c0) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1c0));
  FUN_0041c370(uVar4,iVar7,iVar6);
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x44); local_8 = local_8 + 1) {
    local_c = (int *)FUN_00443b20(local_8);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 0x28))();
    }
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x3c); local_8 = local_8 + 1) {
    local_10 = (int *)FUN_00443b20(local_8);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 0x28))();
    }
  }
  if ((*(char *)(param_1 + 0x1ce) != '\0') && (cVar1 = FUN_0050e080(), cVar1 != '\0')) {
    piVar2 = (int *)FUN_004289a0(1);
    uVar4 = *(undefined4 *)(*piVar2 + 8);
    piVar2 = (int *)FUN_004289a0(1);
    FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar4);
    iVar6 = DAT_008bf90c + *(int *)(param_1 + 0x34) + -10 + local_14;
    iVar7 = DAT_008bf908 + 0xc + local_18;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(0x1407);
    FUN_0041c370(uVar4,iVar7,iVar6);
  }
  if (DAT_007686cc == 0x1fd) {
    for (local_1c = 0; (int)local_1c < 8; local_1c = local_1c + 1) {
      if (((*(int *)(param_1 + 0x110) == 0) && (0 < *(int *)(&DAT_009df590 + local_1c * 4))) &&
         (*(int *)(&DAT_009df570 + local_1c * 4) != 0)) {
        uVar8 = local_1c & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        puVar3 = (undefined4 *)
                 FUN_00414220(DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) +
                              uVar8 * 0x22,
                              DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) +
                              ((int)(local_1c + ((int)local_1c >> 0x1f & 3U)) >> 2) * 0x22);
        FUN_0056c100(DAT_007a83f0,*puVar3,puVar3[1]);
      }
    }
  }
  else {
    for (local_20 = 0; (int)local_20 < 8; local_20 = local_20 + 1) {
      if ((&DAT_007a90a0)[*(int *)(param_1 + 0x110) * 8 + local_20] == '\0') {
        uVar8 = (int)local_20 >> 0x1f;
        if (((&DAT_007a97a0)[*(int *)(param_1 + 0x110) * 8 + local_20] == '\0') ||
           (*(int *)(param_1 + 0xd0 + local_20 * 4) == 0)) {
          if ((&DAT_007a97b8)[*(int *)(param_1 + 0x110) * 8 + local_20] == '\0') {
            if (*(int *)(param_1 + 0xb0 + local_20 * 4) != 0) {
              uVar9 = local_20 & 0x80000003;
              if ((int)uVar9 < 0) {
                uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
              }
              puVar3 = (undefined4 *)
                       FUN_00414220(DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) +
                                    uVar9 * 0x22,
                                    DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) +
                                    ((int)(local_20 + (uVar8 & 3)) >> 2) * 0x22);
              FUN_0056c100(DAT_007a83f0,*puVar3,puVar3[1]);
            }
          }
          else if (*(int *)(param_1 + 0xf0 + local_20 * 4) != 0) {
            uVar9 = local_20 & 0x80000003;
            if ((int)uVar9 < 0) {
              uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
            }
            FUN_00642fa0(DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) + uVar9 * 0x22,
                         DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) +
                         ((int)(local_20 + (uVar8 & 3)) >> 2) * 0x22);
          }
        }
        else {
          uVar9 = local_20 & 0x80000003;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
          }
          puVar3 = (undefined4 *)
                   FUN_00414220(DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) +
                                uVar9 * 0x22,
                                DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) +
                                ((int)(local_20 + (uVar8 & 3)) >> 2) * 0x22);
          FUN_004a6a00(DAT_007a83f0,*puVar3,puVar3[1]);
        }
      }
      else if (*(int *)(param_1 + 0x90 + local_20 * 4) != 0) {
        local_24 = 0;
        uVar4 = FUN_004021a0(0x75);
        iVar6 = FUN_00576e50(*(undefined4 *)(*(int *)(param_1 + 0x90 + local_20 * 4) + 0xc),uVar4);
        if (iVar6 == 0) {
          uVar4 = FUN_004021a0(9);
          iVar6 = FUN_00576e50(*(undefined4 *)(*(int *)(param_1 + 0x90 + local_20 * 4) + 0xc),uVar4)
          ;
          if (iVar6 != 0) goto LAB_005fc520;
        }
        else {
LAB_005fc520:
          if ((*(short *)(*(int *)(param_1 + 0x90 + local_20 * 4) + 0x6a) != 0x1d1) &&
             (*(short *)(*(int *)(param_1 + 0x90 + local_20 * 4) + 0x6a) != 0x1d2)) {
            local_24 = 1;
            iVar6 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) +
                    ((int)(local_20 + ((int)local_20 >> 0x1f & 3U)) >> 2) * 0x22;
            uVar8 = local_20 & 0x80000003;
            if ((int)uVar8 < 0) {
              uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
            }
            iVar7 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) + uVar8 * 0x22;
            puVar11 = &DAT_009e12b0;
            uVar4 = FUN_00458cf0(0xa8c);
            FUN_00547330(DAT_007a83f0,uVar4,puVar11,iVar7,iVar6);
          }
        }
        uVar8 = local_20 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        puVar3 = (undefined4 *)
                 FUN_00414220(DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) +
                              uVar8 * 0x22,
                              DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) +
                              ((int)(local_20 + ((int)local_20 >> 0x1f & 3U)) >> 2) * 0x22);
        FUN_004a6a00(DAT_007a83f0,*puVar3,puVar3[1]);
        if (local_24 != 0) {
          iVar6 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) + 1 +
                  ((int)(local_20 + ((int)local_20 >> 0x1f & 3U)) >> 2) * 0x22;
          uVar8 = local_20 & 0x80000003;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
          }
          iVar7 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) + 1 + uVar8 * 0x22;
          puVar11 = &DAT_009e12b0;
          uVar4 = FUN_00458cf0(0xa8d);
          FUN_00547330(DAT_007a83f0,uVar4,puVar11,iVar7,iVar6);
        }
        if (1 < *(uint *)(*(int *)(param_1 + 0x90 + local_20 * 4) + 0x70)) {
          if (*(uint *)(*(int *)(param_1 + 0x90 + local_20 * 4) + 0x70) < 100000) {
            local_17c = *(undefined4 *)(*(int *)(param_1 + 0x90 + local_20 * 4) + 0x70);
          }
          else {
            local_17c = 99999;
          }
          sprintf(local_134,&DAT_00722b54,local_17c);
          local_2c = strlen(local_134);
          uVar8 = local_20 & 0x80000003;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
          }
          local_28 = *(int *)(param_1 + 0x4c) + 0x1b + uVar8 * 0x22 + local_2c * -5;
          FUN_0046c9e0(DAT_007a83f0,local_134,local_2c,DAT_008bf908 + local_28,
                       DAT_008bf90c + *(int *)(param_1 + 0x50) + 0x16 +
                       ((int)(local_20 + ((int)local_20 >> 0x1f & 3U)) >> 2) * 0x22,DAT_00762a94,
                       DAT_00762a60,0);
        }
        if (*(char *)(*(int *)(param_1 + 0x90 + local_20 * 4) + 9) != '\0') {
          uVar4 = 0x14;
          iVar6 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) +
                  ((int)(local_20 + ((int)local_20 >> 0x1f & 3U)) >> 2) * 0x22;
          uVar8 = local_20 & 0x80000003;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
          }
          iVar7 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) + uVar8 * 0x22;
          uVar10 = DAT_007a83f0;
          FUN_0041c3b0(0x126c);
          FUN_00428750(uVar10,iVar7,iVar6,uVar4);
          iVar6 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 8) + 1 +
                  ((int)(local_20 + ((int)local_20 >> 0x1f & 3U)) >> 2) * 0x22;
          uVar8 = local_20 & 0x80000003;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
          }
          iVar7 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c8) + 4) + 0x17 + uVar8 * 0x22;
          uVar4 = DAT_007a83f0;
          FUN_0041c3b0(0x126d);
          FUN_0041c370(uVar4,iVar7,iVar6);
        }
      }
    }
    if (DAT_007ab4fd == '\0') {
      iVar6 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c4) + 8) +
              ((int)(DAT_007ab504 + ((int)DAT_007ab504 >> 0x1f & 3U)) >> 2) * 0x22;
      uVar8 = DAT_007ab504 & 0x80000003;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
      }
      iVar7 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c4) + 4) + uVar8 * 0x22;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1c4));
      FUN_0041c370(uVar4,iVar7,iVar6);
    }
    if ((-1 < (int)DAT_00766050) && ((int)DAT_00766050 < 8)) {
      local_138 = (char *)0x0;
      if ((&DAT_007a90a0)[*(int *)(param_1 + 0x110) * 8 + DAT_00766050] == '\0') {
        if (((&DAT_007a97a0)[*(int *)(param_1 + 0x110) * 8 + DAT_00766050] == '\0') ||
           (*(int *)(param_1 + 0xd0 + DAT_00766050 * 4) == 0)) {
          if (((&DAT_007a97b8)[*(int *)(param_1 + 0x110) * 8 + DAT_00766050] == '\0') ||
             (*(int *)(param_1 + 0xf0 + DAT_00766050 * 4) == 0)) {
            if (*(int *)(param_1 + 0xb0 + DAT_00766050 * 4) != 0) {
              local_138 = *(char **)(*(int *)(param_1 + 0xb0 + DAT_00766050 * 4) + 0xc);
            }
          }
          else {
            local_138 = (char *)FUN_00642d70();
          }
        }
        else {
          local_138 = *(char **)(*(int *)(param_1 + 0xd0 + DAT_00766050 * 4) + 0xc);
        }
      }
      else if (*(int *)(param_1 + 0x90 + DAT_00766050 * 4) != 0) {
        local_138 = *(char **)(*(int *)(param_1 + 0x90 + DAT_00766050 * 4) + 0xc);
      }
      if (local_138 != (char *)0x0) {
        sVar5 = strlen(local_138);
        local_180 = sVar5;
        if (0x30 < (int)sVar5) {
          local_180 = 0x20;
        }
        uVar8 = DAT_00766050 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        iVar6 = *(int *)(param_1 + 0x4c) + uVar8 * 0x22 + local_180 * 6;
        if (iVar6 < 0x321) {
          uVar8 = DAT_00766050 & 0x80000003;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
          }
          local_13c = uVar8 * 0x22 + *(int *)(param_1 + 0x4c);
        }
        else {
          uVar8 = DAT_00766050 & 0x80000003;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
          }
          local_13c = (*(int *)(param_1 + 0x4c) + uVar8 * 0x22) - (iVar6 + -800);
        }
        if ((int)sVar5 < 0x31) {
          FUN_0046c9e0(DAT_007a83f0,local_138,sVar5,DAT_008bf908 + local_13c,
                       DAT_008bf90c + *(int *)(param_1 + 0x50) + 10 +
                       ((int)(DAT_00766050 + ((int)DAT_00766050 >> 0x1f & 3U)) >> 2) * 0x22,
                       DAT_00762a98,DAT_00762a60,0);
        }
        else {
          local_150 = 0;
          local_148 = 0;
          local_14c = 0;
          local_154 = local_138;
          while (*local_154 != '\0') {
            iVar6 = func_0x02d404e8(DAT_0076ba30,*local_154);
            if (iVar6 == 0) {
              local_150 = local_150 + 1;
              local_154 = local_154 + 1;
            }
            else {
              local_150 = local_150 + 2;
              local_154 = local_154 + 2;
            }
            if (0x20 < local_150) {
              FUN_0046c9e0(DAT_007a83f0,local_138 + local_148,local_150,DAT_008bf908 + local_13c,
                           ((int)(DAT_00766050 + ((int)DAT_00766050 >> 0x1f & 3U)) >> 2) * 0x22 + 4
                           + DAT_008bf90c + *(int *)(param_1 + 0x50) + local_14c,DAT_00762a98,
                           DAT_00762a60,0);
              local_148 = local_148 + local_150;
              local_14c = local_14c + 0xc;
              local_150 = 0;
            }
          }
          FUN_0046c9e0(DAT_007a83f0,local_138 + local_148,local_150,DAT_008bf908 + local_13c,
                       ((int)(DAT_00766050 + ((int)DAT_00766050 >> 0x1f & 3U)) >> 2) * 0x22 + 4 +
                       DAT_008bf90c + *(int *)(param_1 + 0x50) + local_14c,DAT_00762a98,DAT_00762a60
                       ,0);
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5fcfa0  FUN_005fcfa0  size=491 ===== */

void __fastcall FUN_005fcfa0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 local_98;
  int local_94 [2];
  int local_8c;
  undefined4 local_84;
  uint local_80;
  char local_7c [108];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = ((DAT_0077c838 < 0x115c3) - 1 & 0xd3) + 0x1d;
  local_80 = (uint)((ulonglong)((uint)DAT_009e2e2a * 100) / (ulonglong)(longlong)local_c);
  if (local_80 < 0x32) {
    local_98 = **(undefined4 **)(DAT_009e2ea0 + 0x7c);
  }
  else if (local_80 < 0x53) {
    local_98 = **(undefined4 **)(DAT_009e2ea0 + 0x80);
  }
  else {
    local_98 = **(undefined4 **)(DAT_009e2ea0 + 0x84);
  }
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x7c));
  local_8 = FUN_00424970();
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x7c));
  local_84 = FUN_004249a0();
  func_0x02e208d8(local_94,0,0,(int)((uint)DAT_009e2e2a * local_8) / local_c,local_84);
  if ((local_94[0] != local_8c) && (*(char *)(param_1 + 0x1d8) != '\0')) {
    iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x7c) + 8);
    iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x7c) + 4);
    piVar6 = local_94;
    uVar5 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(local_98);
    FUN_004efdd0(uVar5,piVar6,iVar2,iVar1);
  }
  sprintf(local_7c,&DAT_00722b58,
          (int)((longlong)(ulonglong)((uint)DAT_009e2e2a * 100) / (longlong)local_c));
  uVar3 = (uint)(ushort)DAT_00762a98;
  pcVar7 = local_7c;
  iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x88) + 8);
  iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x88) + 4);
  sVar4 = strlen(local_7c);
  FUN_00469550(DAT_007a83f0,iVar2 + sVar4 * -2,iVar1,pcVar7,uVar3);
  FUN_006ccf30();
  return;
}



/* ===== 5fd190  FUN_005fd190  size=101 ===== */

void FUN_005fd190(void)

{
  if (DAT_009e2e44 < 2) {
    DAT_009e2e44 = DAT_009e2e44 + 1;
    FUN_005da3a0(0xe,0xffffffff,0xffffffff,0xffffffff,0);
  }
  else {
    DAT_009e2e44 = 0;
    FUN_005da3a0(10,0xffffffff,0xffffffff,0xffffffff,0);
  }
  FUN_0057e4c0(5000,FUN_005fd190,0);
  return;
}



/* ===== 5fd200  FUN_005fd200  size=668 ===== */

void FUN_005fd200(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  int *local_68;
  char local_58 [68];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8ffb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  DAT_009e2e40 = DAT_009e2e40 + 1;
  local_14 = uVar2;
  if (DAT_009e2e40 < 0x708) {
    cVar1 = FUN_0057e5e0(FUN_005fd190,0,uVar2);
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_005fd190,0);
    }
    if (DAT_009e2e40 % 0x3c == 0) {
      iVar3 = (0x708 - DAT_009e2e40) / 0x3c;
      pcVar4 = (char *)FUN_004021a0(0x9af);
      sprintf(local_58,pcVar4,iVar3);
      if (DAT_009dfe3c != 0) {
        pcVar4 = local_58;
        FUN_005803c0(0xb);
        FUN_0057fdb0(pcVar4);
      }
    }
    cVar1 = FUN_0057e5e0(FUN_005fd200,param_1,uVar2);
    if (cVar1 == '\0') {
      FUN_0057e6b0(FUN_005fd200,param_1);
    }
    FUN_0057e4c0(1000,FUN_005fd200,param_1);
  }
  else {
    pvVar5 = operator_new(0x1c0);
    local_8 = 0;
    if (pvVar5 == (void *)0x0) {
      local_68 = (int *)0x0;
    }
    else {
      local_68 = (int *)FUN_004bbbf0(0,0x21ef,(int)*(char *)(DAT_009dfec8 + 0x15),0,
                                     *(undefined4 *)(DAT_009dfec8 + 0x34),
                                     *(undefined4 *)(DAT_009dfec8 + 0x38),0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_68 + 4))();
    cVar1 = FUN_0057e5e0(FUN_005fd200,param_1,uVar2);
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_005fd200,param_1);
    }
    if (DAT_009dfe3c != 0) {
      uVar6 = FUN_004021a0(0x786);
      FUN_005803c0(0xb);
      FUN_0057fdb0(uVar6);
    }
    if ((*(char *)(param_1 + 0x1cd) == '\0') && (*(char *)(param_1 + 0x140) == '\0')) {
      (**(code **)(**(int **)(DAT_009e2dfc + 0x28) + 0x58))(1);
      FUN_00443400();
      FUN_005da3a0(10,0xffffffff,0xffffffff,0xffffffff,0);
      DAT_009e2e44 = 0;
      cVar1 = FUN_0057e5e0(FUN_005fd190,0);
      if (cVar1 == '\0') {
        FUN_0057e6b0(FUN_005fd190,0);
      }
      FUN_0057e4c0(5000,FUN_005fd190,0);
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5fd4a0  FUN_005fd4a0  size=233 ===== */

void __fastcall FUN_005fd4a0(undefined4 param_1)

{
  char cVar1;
  
  if (DAT_009e2e40 < 0x708) {
    cVar1 = FUN_0057e5e0(FUN_005fd190,0);
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_005fd190,0);
    }
    cVar1 = FUN_0057e5e0(FUN_005fd200,param_1);
    if (cVar1 == '\0') {
      FUN_0057e6b0(FUN_005fd200,param_1);
    }
    FUN_0057e4c0(1000,FUN_005fd200,param_1);
  }
  else {
    cVar1 = FUN_0057e5e0(FUN_005fd200,param_1);
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_005fd200,param_1);
    }
    DAT_009e2e44 = 0;
    cVar1 = FUN_0057e5e0(FUN_005fd190,0);
    if (cVar1 == '\0') {
      FUN_0057e6b0(FUN_005fd190,0);
    }
    FUN_0057e4c0(5000,FUN_005fd190,0);
  }
  return;
}



/* ===== 5fd590  FUN_005fd590  size=23 ===== */

void __fastcall FUN_005fd590(undefined4 param_1)

{
  FUN_005f7f70(param_1);
  return;
}



/* ===== 5fd5b0  FUN_005fd5b0  size=183 ===== */

void FUN_005fd5b0(void)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 extraout_var;
  undefined4 uVar6;
  char local_4c [64];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = ((DAT_0077c838 < 0x115c3) - 1 & 0xc4) + 0x1d;
  sprintf(local_4c,&DAT_00722b74,
          (int)((ulonglong)((uint)DAT_009e2e2b * 100) / (ulonglong)(longlong)local_8));
  uVar3 = (uint)(ushort)DAT_00762a98;
  pcVar5 = local_4c;
  iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xac) + 8);
  iVar4 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xac) + 4);
  uVar6 = extraout_var;
  sVar2 = strlen(local_4c);
  FUN_00469550(DAT_007a83f0,iVar4 + sVar2 * -2,iVar1,pcVar5,uVar3);
  FUN_006ccf30(uVar6);
  return;
}



/* ===== 5fd670  FUN_005fd670  size=320 ===== */

void __fastcall FUN_005fd670(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char local_4c [64];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = ((DAT_0077c838 < 0x115c3) - 1 & 0xc4) + 0x1d;
  if (DAT_009e2e2b < local_8) {
    if (DAT_009e2e3a != '\0') {
      DAT_009e2e40 = 0;
      DAT_009e2e3a = '\0';
      cVar1 = FUN_0057e5e0(FUN_005fd200,param_1);
      if (cVar1 != '\0') {
        FUN_0057e6b0(FUN_005fd200,param_1);
      }
      if (DAT_009dfe3c != 0) {
        uVar2 = FUN_004021a0(0x260);
        FUN_005803c0(0xb);
        FUN_0057fdb0(uVar2);
      }
      FUN_005fd7b0(0);
    }
  }
  else if (DAT_009e2e3a == '\0') {
    DAT_009e2e40 = 0;
    DAT_009e2e3a = '\x01';
    uVar2 = 0x1e;
    pcVar3 = (char *)FUN_004021a0(0x9af);
    sprintf(local_4c,pcVar3,uVar2);
    if (DAT_009dfe3c != 0) {
      pcVar3 = local_4c;
      FUN_005803c0(0xb);
      FUN_0057fdb0(pcVar3);
    }
    FUN_005fd7b0(1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5fd7b0  FUN_005fd7b0  size=463 ===== */

void __thiscall FUN_005fd7b0(int param_1,char param_2)

{
  char cVar1;
  
  if (param_2 == '\0') {
    cVar1 = FUN_0057e5e0(FUN_005fd190,0);
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_005fd190,0);
    }
    (**(code **)(**(int **)(param_1 + 0x28) + 0x58))(0);
    FUN_00443420();
  }
  else if (((DAT_009e2e3a != '\0') && (*(char *)(param_1 + 0x1cd) == '\0')) &&
          (*(char *)(param_1 + 0x140) == '\0')) {
    if (DAT_009e2e40 < 0x708) {
      cVar1 = FUN_0057e5e0(FUN_005fd190,0);
      if (cVar1 != '\0') {
        FUN_0057e6b0(FUN_005fd190,0);
      }
      (**(code **)(**(int **)(param_1 + 0x28) + 0x58))(0);
      FUN_00443400();
      cVar1 = FUN_0057e5e0(FUN_005fd200,param_1);
      if (cVar1 == '\0') {
        FUN_0057e6b0(FUN_005fd200,param_1);
      }
      FUN_0057e4c0(1000,FUN_005fd200,param_1);
    }
    else {
      cVar1 = FUN_0057e5e0(FUN_005fd200,param_1);
      if (cVar1 != '\0') {
        FUN_0057e6b0(FUN_005fd200,param_1);
      }
      (**(code **)(**(int **)(param_1 + 0x28) + 0x58))(1);
      FUN_00443400();
      FUN_005da3a0(10,0xffffffff,0xffffffff,0xffffffff,0);
      DAT_009e2e44 = 0;
      cVar1 = FUN_0057e5e0(FUN_005fd190,0);
      if (cVar1 == '\0') {
        FUN_0057e6b0(FUN_005fd190,0);
      }
      FUN_0057e4c0(5000,FUN_005fd190,0);
    }
  }
  return;
}



/* ===== 5fd980  FUN_005fd980  size=664 ===== */

void __fastcall FUN_005fd980(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_40;
  int local_3c [2];
  int local_34;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20 [2];
  int local_18;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = ((DAT_0077c838 < 0x115c3) - 1 & 0xc4) + 0x1d;
  if (DAT_009e2e3a == '\0') {
    local_28 = (uint)((ulonglong)((uint)DAT_009e2e2b * 100) / (ulonglong)(longlong)(int)local_8);
    if (local_28 < 0x11) {
      local_40 = **(undefined4 **)(DAT_009e2ea0 + 0x98);
    }
    else {
      local_40 = **(undefined4 **)(DAT_009e2ea0 + 0x9c);
    }
    if (local_8 <= DAT_009e2e2b) {
      local_40 = **(undefined4 **)(DAT_009e2ea0 + 0xa0);
    }
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x9c));
    local_24 = FUN_00424970();
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x9c));
    local_2c = FUN_004249a0();
    func_0x02e208d8(local_3c,0,0,(int)((uint)DAT_009e2e2b * local_24) / (int)local_8,local_2c);
    if ((local_3c[0] != local_34) && (*(char *)(param_1 + 0x1cf) != '\0')) {
      iVar2 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x9c) + 8);
      iVar3 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x9c) + 4);
      piVar5 = local_3c;
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(local_40);
      FUN_004efdd0(uVar4,piVar5,iVar3,iVar2);
    }
  }
  else {
    puVar1 = (undefined4 *)
             FUN_00414220(DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xa8) + 4),
                          DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xa8) + 8));
    uVar4 = puVar1[1];
    uVar7 = *puVar1;
    uVar6 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xa8));
    FUN_004f09d0(uVar6,uVar7,uVar4);
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xa4));
    local_c = FUN_00424970();
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xa4));
    local_10 = FUN_004249a0();
    func_0x02e208d8(local_20,0,0,(local_c * DAT_009e2e40) / 0x708,local_10);
    if (local_20[0] != local_18) {
      iVar2 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xa4) + 8);
      iVar3 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xa4) + 4);
      piVar5 = local_20;
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xa4));
      FUN_004efdd0(uVar4,piVar5,iVar3,iVar2);
    }
  }
  return;
}



/* ===== 5fdc20  FUN_005fdc20  size=387 ===== */

void FUN_005fdc20(void)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char local_74 [108];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_009e2e20 < 0) {
    iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x6c) + 8);
    iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x6c) + 4);
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x6c));
    FUN_00424d40(uVar5,iVar2,iVar1);
  }
  else if (DAT_009e2e20 < 0x1f5) {
    iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x74) + 8);
    iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x74) + 4);
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x74));
    FUN_00424d40(uVar5,iVar2,iVar1);
  }
  else {
    iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x70) + 8);
    iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x70) + 4);
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x70));
    FUN_00424d40(uVar5,iVar2,iVar1);
  }
  sprintf(local_74,&DAT_00722b7c,(int)DAT_009e2e20);
  uVar4 = (uint)(ushort)DAT_00762a98;
  pcVar6 = local_74;
  iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x78) + 8);
  iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x78) + 4);
  sVar3 = strlen(local_74);
  FUN_00469550(DAT_007a83f0,iVar2 + sVar3 * -2,iVar1,pcVar6,uVar4);
  FUN_006ccf30();
  return;
}



/* ===== 5fddb0  FUN_005fddb0  size=506 ===== */

void __fastcall FUN_005fddb0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_1c [2];
  int local_14;
  undefined4 local_c;
  int local_8;
  
  iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x5c) + 8);
  iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x5c) + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x5c));
  FUN_00424d40(uVar3,iVar2,iVar1);
  if (*(int *)(param_1 + 0x5c) == 1) {
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x60));
    local_8 = FUN_00424970();
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x60));
    local_c = FUN_004249a0();
    iVar1 = local_8 * *(int *)(param_1 + 0x58);
    func_0x02e208d8(local_1c,0,0,(int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3,local_c);
    if (local_1c[0] != local_14) {
      iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x60) + 8);
      iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x60) + 4);
      piVar4 = local_1c;
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x60));
      FUN_004efdd0(uVar3,piVar4,iVar2,iVar1);
    }
  }
  else if (*(int *)(param_1 + 0x5c) == 2) {
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 100));
    local_8 = FUN_00424970();
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 100));
    local_c = FUN_004249a0();
    iVar1 = local_8 * *(int *)(param_1 + 0x58);
    iVar1 = local_8 - ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3);
    func_0x02e208d8(local_1c,iVar1,0,local_8,local_c);
    if (local_1c[0] != local_14) {
      iVar2 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 100) + 8);
      iVar1 = iVar1 + DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 100) + 4);
      piVar4 = local_1c;
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 100));
      FUN_004efdd0(uVar3,piVar4,iVar1,iVar2);
    }
  }
  return;
}



/* ===== 5fdfb0  FUN_005fdfb0  size=168 ===== */

void __fastcall FUN_005fdfb0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x44) + 8);
  iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x44) + 4);
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x44));
  FUN_0041c370(uVar3,iVar2,iVar1);
  if ((*(char *)(param_1 + 0x140) == '\0') && (*(char *)(param_1 + 0x1cd) == '\0')) {
    FUN_005f9e20();
    FUN_005f9d70();
    FUN_005f9c30();
    FUN_005f9ce0();
    FUN_005fcfa0();
    FUN_005fd980();
    FUN_005fdc20();
  }
  return;
}



/* ===== 5fe060  FUN_005fe060  size=43 ===== */

void __fastcall FUN_005fe060(undefined4 param_1)

{
  FUN_005fdfb0(param_1);
  FUN_005fc1f0();
  FUN_005fd5b0();
  FUN_005fe100();
  return;
}



/* ===== 5fe090  FUN_005fe090  size=112 ===== */

void FUN_005fe090(int param_1,char *param_2)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x18; local_8 = local_8 + 1) {
    if ((((&DAT_007a9140)[local_8 * 0x40] != '\0') && ((&DAT_007a90a0)[local_8] != '\0')) &&
       (*(int *)(&DAT_007a9740 + local_8 * 4) == param_1)) {
      strcpy(&DAT_007a9140 + local_8 * 0x40,param_2);
    }
  }
  return;
}



/* ===== 5fe100  FUN_005fe100  size=1383 ===== */

void __fastcall FUN_005fe100(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x140) == '\0') {
    if (*(char *)(param_1 + 0x1cd) == '\0') {
      uVar6 = 0;
      FUN_004289c0(0xf);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar4 = DAT_008bf90c + *(int *)(*piVar1 + 8);
      uVar6 = 0;
      FUN_004289c0(0xf);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar3 = DAT_008bf908 + *(int *)(*piVar1 + 4);
      uVar5 = 0;
      uVar6 = DAT_007a83f0;
      FUN_004289c0(0xf);
      puVar2 = (undefined4 *)FUN_004289a0(uVar5);
      FUN_0041c3b0(*(int *)*puVar2 + 2);
      FUN_0041c370(uVar6,iVar3,iVar4);
    }
    else {
      uVar6 = 3;
      FUN_004289c0(0xf);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar4 = DAT_008bf90c + *(int *)(*piVar1 + 8);
      uVar6 = 3;
      FUN_004289c0(0xf);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar3 = DAT_008bf908 + *(int *)(*piVar1 + 4);
      uVar5 = 3;
      uVar6 = DAT_007a83f0;
      FUN_004289c0(0xf);
      puVar2 = (undefined4 *)FUN_004289a0(uVar5);
      FUN_0041c3b0(*(undefined4 *)*puVar2);
      FUN_0041c370(uVar6,iVar3,iVar4);
      for (local_10 = 0; local_10 < *(int *)(*(int *)(param_1 + 0x20) + 4); local_10 = local_10 + 1)
      {
        piVar1 = (int *)FUN_00443b20(local_10);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x28))();
        }
      }
      uVar6 = 2;
      FUN_004289c0(0xf);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar4 = DAT_008bf90c + *(int *)(*piVar1 + 8);
      uVar6 = 2;
      FUN_004289c0(0xf);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar3 = DAT_008bf908 + *(int *)(*piVar1 + 4);
      uVar5 = 2;
      uVar6 = DAT_007a83f0;
      FUN_004289c0(0xf);
      puVar2 = (undefined4 *)FUN_004289a0(uVar5);
      FUN_0041c3b0(*(int *)*puVar2 + 2);
      FUN_0041c370(uVar6,iVar3,iVar4);
      FUN_005fe670();
      if (-1 < *(int *)(param_1 + 0x148)) {
        local_18 = (*(int *)(param_1 + 0x148) < 4) - 1 & 3;
        if (5 < *(int *)(param_1 + 0x148)) {
          local_18 = local_18 + 2;
        }
        iVar4 = *(int *)(param_1 + 0x150 + *(int *)(param_1 + 0x148) * 0x10) + local_18 +
                DAT_008bf90c;
        uVar6 = 6;
        FUN_004289c0(0x13);
        piVar1 = (int *)FUN_004289a0(uVar6);
        iVar4 = iVar4 + *(int *)(*piVar1 + 8);
        iVar3 = *(int *)(param_1 + 0x14c + *(int *)(param_1 + 0x148) * 0x10) + -2 + DAT_008bf908;
        uVar6 = 6;
        FUN_004289c0(0x13);
        piVar1 = (int *)FUN_004289a0(uVar6);
        iVar3 = iVar3 + *(int *)(*piVar1 + 4);
        uVar5 = 6;
        uVar6 = DAT_007a83f0;
        FUN_004289c0(0x13);
        puVar2 = (undefined4 *)FUN_004289a0(uVar5);
        FUN_0041c3b0(*(undefined4 *)*puVar2);
        FUN_0041c370(uVar6,iVar3,iVar4);
      }
    }
  }
  else {
    piVar1 = (int *)FUN_004289c0(0xf);
    iVar3 = DAT_008bf90c + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    piVar1 = (int *)FUN_004289c0(0xf);
    iVar4 = DAT_008bf908 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xf);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_0041c370(uVar6,iVar4,iVar3);
    for (local_8 = 1; local_8 < 4; local_8 = local_8 + 1) {
      piVar1 = (int *)FUN_00443b20(*(int *)(param_1 + 0x13c) - local_8);
      (**(code **)(*piVar1 + 0x28))();
    }
    uVar6 = 1;
    FUN_004289c0(0xf);
    piVar1 = (int *)FUN_004289a0(uVar6);
    iVar4 = DAT_008bf90c + *(int *)(*piVar1 + 8);
    uVar6 = 1;
    FUN_004289c0(0xf);
    piVar1 = (int *)FUN_004289a0(uVar6);
    iVar3 = DAT_008bf908 + *(int *)(*piVar1 + 4);
    uVar5 = 1;
    uVar6 = DAT_007a83f0;
    FUN_004289c0(0xf);
    puVar2 = (undefined4 *)FUN_004289a0(uVar5);
    FUN_0041c3b0(*(int *)*puVar2 + 2);
    FUN_0041c370(uVar6,iVar3,iVar4);
    FUN_005fe670();
    if (-1 < *(int *)(param_1 + 0x148)) {
      local_c = (*(int *)(param_1 + 0x148) < 4) - 1 & 2;
      if (5 < *(int *)(param_1 + 0x148)) {
        local_c = local_c + 2;
      }
      iVar4 = *(int *)(param_1 + 0x150 + *(int *)(param_1 + 0x148) * 0x10) + local_c + DAT_008bf90c;
      uVar6 = 9;
      FUN_004289c0(0xf);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar4 = iVar4 + *(int *)(*piVar1 + 8);
      iVar3 = *(int *)(param_1 + 0x14c + *(int *)(param_1 + 0x148) * 0x10) + -2 + DAT_008bf908;
      uVar6 = 9;
      FUN_004289c0(0xf);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar3 = iVar3 + *(int *)(*piVar1 + 4);
      uVar5 = 9;
      uVar6 = DAT_007a83f0;
      FUN_004289c0(0xf);
      puVar2 = (undefined4 *)FUN_004289a0(uVar5);
      FUN_0041c3b0(*(undefined4 *)*puVar2);
      FUN_0041c370(uVar6,iVar3,iVar4);
    }
  }
  return;
}



/* ===== 5fe670  FUN_005fe670  size=70 ===== */

void __fastcall FUN_005fe670(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    iVar1 = local_8;
    FUN_004d8820(local_8);
    FUN_0053e0a0(iVar1);
  }
  return;
}



/* ===== 5fe6c0  FUN_005fe6c0  size=328 ===== */

void __thiscall FUN_005fe6c0(int param_1,char param_2)

{
  int *piVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == '\0') {
    for (local_c = 1; local_c < 3; local_c = local_c + 1) {
      FUN_00443b20(*(int *)(param_1 + 0x13c) - local_c);
      FUN_00443420();
      piVar1 = (int *)FUN_00443b20(*(int *)(param_1 + 0x13c) - local_c);
      (**(code **)(*piVar1 + 0x58))(0);
    }
    FUN_005803c0(0xd);
    FUN_00518a70();
    FUN_005803c0(0xe);
    FUN_00518a70();
  }
  else if (*(char *)(param_1 + 0x140) != '\0') {
    for (local_8 = 1; local_8 < 4; local_8 = local_8 + 1) {
      FUN_00443b20(*(int *)(param_1 + 0x13c) - local_8);
      FUN_00443400();
      piVar1 = (int *)FUN_00443b20(*(int *)(param_1 + 0x13c) - local_8);
      (**(code **)(*piVar1 + 0x58))(1);
    }
    FUN_005803c0(0xd);
    FUN_00518a50();
    FUN_005803c0(0xe);
    FUN_00518a50();
  }
  return;
}



/* ===== 5fe810  FUN_005fe810  size=342 ===== */

void __thiscall FUN_005fe810(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == '\0') {
    for (local_c = 1; local_c < 4; local_c = local_c + 1) {
      FUN_00443b20(*(int *)(param_1 + 0x13c) - local_c);
      FUN_00443420();
      piVar2 = (int *)FUN_00443b20(*(int *)(param_1 + 0x13c) - local_c);
      (**(code **)(*piVar2 + 0x58))(0);
    }
  }
  else {
    iVar1 = FUN_00518bf0(*(undefined4 *)(DAT_009dfec8 + 0xc));
    if ((iVar1 == 0) && (iVar1 = FUN_00534190(), iVar1 != 0)) {
      FUN_00443b20(*(int *)(param_1 + 0x13c) + -3);
      FUN_00443400();
      piVar2 = (int *)FUN_00443b20(*(int *)(param_1 + 0x13c) + -3);
      (**(code **)(*piVar2 + 0x58))(1);
    }
    else {
      for (local_8 = 1; local_8 < 4; local_8 = local_8 + 1) {
        FUN_00443b20(*(int *)(param_1 + 0x13c) - local_8);
        FUN_00443400();
        piVar2 = (int *)FUN_00443b20(*(int *)(param_1 + 0x13c) - local_8);
        (**(code **)(*piVar2 + 0x58))(1);
      }
    }
  }
  return;
}



/* ===== 5fe970  FUN_005fe970  size=87 ===== */

void FUN_005fe970(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_00515900(param_1);
  if (iVar1 != 0) {
    DAT_0077c8c0 = 0x6a7;
    uVar5 = 1;
    pcVar4 = FUN_005fe9d0;
    uVar3 = 1;
    uVar2 = FUN_004021a0(0x6a7);
    FUN_00402240(uVar2,uVar3,pcVar4,uVar5);
  }
  return;
}



/* ===== 5fe9d0  FUN_005fe9d0  size=460 ===== */

void FUN_005fe9d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = FUN_005feba0(param_2);
  if (cVar1 != '\0') {
    if (DAT_0077c8c0 == 0x6a6) {
      cVar1 = FUN_004ec240();
      if (cVar1 == '\0') {
        FUN_00566ee0(&DAT_00722b80,0xcc);
      }
      DAT_0077c8c0 = 0;
    }
    else if (DAT_0077c8c0 == 0x6a7) {
      if (*(int *)(DAT_009e2dfc + 0x144) == 0) {
        if (*(char *)(DAT_009e2dfc + 0x1cc) == '\x04') {
          puVar3 = (undefined4 *)FUN_00534130(*(undefined4 *)(DAT_009e2dfc + 0x148));
          if (puVar3 != (undefined4 *)0x0) {
            FUN_00566ee0(&DAT_00722b90,0xa6,3,*puVar3);
          }
          *(undefined1 *)(DAT_009e2dfc + 0x1cc) = 0xff;
        }
      }
      else {
        FUN_00566ee0(&DAT_00722b8c,0xa6,3,*(undefined4 *)(*(int *)(DAT_009e2dfc + 0x144) + 0xc));
        *(undefined4 *)(DAT_009e2dfc + 0x144) = 0;
      }
      DAT_0077c8c0 = 0;
    }
    else if (DAT_0077c8c0 == 0x6c0) {
      if (*(int *)(DAT_009e2dfc + 0x144) == 0) {
        if (*(char *)(DAT_009e2dfc + 0x1cc) == '\x03') {
          iVar2 = FUN_00534130(*(undefined4 *)(DAT_009e2dfc + 0x148));
          if (iVar2 != 0) {
            FUN_00566ee0(&DAT_00722b88,0x46,iVar2 + 0xc);
          }
          *(undefined1 *)(DAT_009e2dfc + 0x1cc) = 0xff;
        }
      }
      else {
        FUN_00566ee0(&DAT_00722b84,0x46,*(undefined4 *)(*(int *)(DAT_009e2dfc + 0x144) + 0x60));
        *(undefined4 *)(DAT_009e2dfc + 0x144) = 0;
      }
      DAT_0077c8c0 = 0;
    }
  }
  FUN_00437090();
  return;
}



/* ===== 5feba0  FUN_005feba0  size=133 ===== */

undefined1 FUN_005feba0(short *param_1)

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



/* ===== 5fec30  FUN_005fec30  size=152 ===== */

void FUN_005fec30(undefined4 param_1)

{
  int iVar1;
  char *_Format;
  undefined4 extraout_var;
  undefined4 uVar2;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00515900(param_1);
  if (iVar1 != 0) {
    DAT_0077c8c0 = 0x6c0;
    iVar1 = iVar1 + 0xc;
    uVar2 = extraout_var;
    _Format = (char *)FUN_004021a0(0x6c0);
    sprintf(local_10c,_Format,iVar1,uVar2);
    FUN_00402240(local_10c,1,FUN_005fe9d0,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5fecd0  FUN_005fecd0  size=147 ===== */

void FUN_005fecd0(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  if (((DAT_009dfec8 != 0) && (param_1 != (char *)0x0)) && (*param_1 != '\0')) {
    iVar2 = FUN_00518bf0(*(undefined4 *)(DAT_009dfec8 + 0xc));
    uVar3 = extraout_var;
    if ((iVar2 == 0) || (cVar1 = FUN_005fed70(param_1), cVar1 == '\0')) {
      FUN_00566ee0(&PTR_DAT_00722b98,0xa6,(DAT_007ab4f2 != '\0') + '\x04',param_1,uVar3);
    }
    else {
      FUN_00566ee0(&DAT_00722b94,0x46,param_1);
    }
  }
  return;
}



/* ===== 5fed70  FUN_005fed70  size=89 ===== */

undefined4 __thiscall FUN_005fed70(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) <= local_8) {
      return 0;
    }
    piVar1 = (int *)FUN_004d8820(local_8);
    iVar2 = strcmp(param_2,(char *)(*piVar1 + 0xc));
    if (iVar2 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 5fedd0  FUN_005fedd0  size=1295 ===== */

void FUN_005fedd0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  local_8 = (undefined1)param_1;
  switch(param_1) {
  case 0:
    local_8 = 0xff;
    FUN_005ff300();
    *(undefined1 *)(DAT_009e2dfc + 0x140) = 0;
    *(undefined1 *)(DAT_009e2dfc + 0x1cd) = 0;
    FUN_005fe810(0);
    FUN_005fd7b0(1);
    FUN_0060b7b0();
    FUN_0060b3a0();
    break;
  case 1:
    local_8 = 0xff;
    FUN_005ff300();
    *(undefined1 *)(DAT_009e2dfc + 0x1cd) = 0;
    *(undefined1 *)(DAT_009e2dfc + 0x140) = 1;
    FUN_005fe810(1);
    FUN_005fd7b0(0);
    if (((*(int *)(DAT_009e2dfc + 0x1d0) == 1) || (*(int *)(DAT_009e2dfc + 0x1d0) == 2)) ||
       (*(int *)(DAT_009e2dfc + 0x1d0) == 3)) {
      FUN_0060b3d0(1);
    }
    else {
      FUN_0060b3d0(0);
    }
    if ((((*(int *)(DAT_009e2dfc + 0x1dc) == 1) || (*(int *)(DAT_009e2dfc + 0x1dc) == 2)) ||
        (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) || (*(int *)(DAT_009e2dfc + 0x1dc) == 4)) {
      FUN_0060b840(1);
    }
    else {
      FUN_0060b840(0);
    }
    break;
  case 2:
    iVar4 = FUN_00534190();
    if (0 < iVar4) {
      DAT_0077c8c0 = 0x6a6;
      uVar3 = 1;
      pcVar6 = FUN_005fe9d0;
      uVar5 = 1;
      uVar2 = FUN_004021a0(0x6a6);
      FUN_00402240(uVar2,uVar5,pcVar6,uVar3);
    }
    break;
  case 3:
    cVar1 = FUN_004ec240();
    if (cVar1 == '\0') {
      iVar4 = FUN_00518bf0(*(undefined4 *)(DAT_009dfec8 + 0xc));
      if (iVar4 == 0) {
        uVar8 = 0xffffffff;
        uVar7 = 0xffffffff;
        uVar2 = DAT_00762ac0;
        uVar5 = DAT_00762a98;
        uVar3 = FUN_004021a0(0x6a1);
        FUN_00436e60(uVar3,uVar2,uVar5,uVar7,uVar8);
      }
      else {
        FUN_004046a0(FUN_005ff380,0xf,0xb3);
      }
    }
    break;
  case 4:
    cVar1 = FUN_004ec240();
    if (cVar1 == '\0') {
      iVar4 = FUN_00518bf0(*(undefined4 *)(DAT_009dfec8 + 0xc));
      if (iVar4 == 0) {
        uVar8 = 0xffffffff;
        uVar7 = 0xffffffff;
        uVar2 = DAT_00762ac0;
        uVar5 = DAT_00762a98;
        uVar3 = FUN_004021a0(0x6a1);
        FUN_00436e60(uVar3,uVar2,uVar5,uVar7,uVar8);
      }
      else {
        FUN_004046a0(FUN_005ff330,3,0xb3);
      }
    }
    break;
  case 5:
    local_8 = 0xff;
    FUN_005ff300();
    *(undefined1 *)(DAT_009e2dfc + 0x1cd) = 1;
    *(undefined1 *)(DAT_009e2dfc + 0x140) = 0;
    FUN_005fe810(0);
    FUN_005fd7b0(0);
    if (((*(int *)(DAT_009e2dfc + 0x1d0) == 1) || (*(int *)(DAT_009e2dfc + 0x1d0) == 2)) ||
       (*(int *)(DAT_009e2dfc + 0x1d0) == 3)) {
      FUN_0060b3d0(1);
    }
    else {
      FUN_0060b3d0(0);
    }
    if (((*(int *)(DAT_009e2dfc + 0x1dc) == 1) || (*(int *)(DAT_009e2dfc + 0x1dc) == 2)) ||
       ((*(int *)(DAT_009e2dfc + 0x1dc) == 3 || (*(int *)(DAT_009e2dfc + 0x1dc) == 4)))) {
      FUN_0060b840(1);
    }
    else {
      FUN_0060b840(0);
    }
    break;
  default:
    local_8 = 0xff;
  }
  *(undefined1 *)(DAT_009e2dfc + 0x1cc) = local_8;
  if ((*(char *)(DAT_009e2dfc + 0x1cd) == '\0') && (*(char *)(DAT_009e2dfc + 0x140) == '\0')) {
    for (local_c = 3; local_c < 0xc; local_c = local_c + 1) {
      FUN_005803c0(local_c);
      FUN_00518a50();
    }
    for (local_c = 0xc; local_c < 0xf; local_c = local_c + 1) {
      FUN_005803c0(local_c);
      FUN_00518a70();
    }
  }
  else if (*(char *)(DAT_009e2dfc + 0x140) == '\0') {
    for (local_14 = 3; local_14 < 0xf; local_14 = local_14 + 1) {
      FUN_005803c0(local_14);
      FUN_00518a70();
    }
  }
  else {
    for (local_10 = 3; local_10 < 0xc; local_10 = local_10 + 1) {
      FUN_005803c0(local_10);
      FUN_00518a70();
    }
    if ((*(int *)(DAT_008ccc6c + 4) == 0) ||
       (iVar4 = FUN_00518bf0(*(undefined4 *)(DAT_009dfec8 + 0xc)), iVar4 != 0)) {
      FUN_005803c0(0xc);
      FUN_00518a50();
      FUN_005803c0(0xd);
      FUN_00518a50();
      FUN_005803c0(0xe);
      FUN_00518a50();
    }
    else {
      FUN_005803c0(0xc);
      FUN_00518a50();
    }
  }
  FUN_0060a8a0(*(undefined1 *)(DAT_009e2dfc + 0x204));
  return;
}



/* ===== 5ff300  FUN_005ff300  size=37 ===== */

void __fastcall FUN_005ff300(int param_1)

{
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  return;
}



/* ===== 5ff330  FUN_005ff330  size=65 ===== */

void FUN_005ff330(void)

{
  if ((DAT_008bf300 != 0) && (*(char *)(DAT_008bf300 + 0x26) == '\0')) {
    *(int *)(DAT_009e2dfc + 0x144) = DAT_008bf300;
    FUN_005fe970(*(undefined4 *)(DAT_008bf300 + 0xc));
  }
  return;
}



/* ===== 5ff380  FUN_005ff380  size=65 ===== */

void FUN_005ff380(void)

{
  if ((DAT_008bf300 != 0) && (*(char *)(DAT_008bf300 + 0x26) == '\0')) {
    *(int *)(DAT_009e2dfc + 0x144) = DAT_008bf300;
    FUN_005fec30(*(undefined4 *)(DAT_008bf300 + 0xc));
  }
  return;
}



/* ===== 5ff3d0  FUN_005ff3d0  size=40 ===== */

bool FUN_005ff3d0(void)

{
  char cVar1;
  
  cVar1 = FUN_0041c7f0(&stack0x00000004);
  return cVar1 != '\0';
}



/* ===== 5ff400  FUN_005ff400  size=463 ===== */

int FUN_005ff400(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_c;
  
  iVar1 = FUN_0057e820(param_1);
  if (*(int *)(iVar1 + 0x1c) < 0xad) {
    local_20 = 0x1c4 - (*(int *)(iVar1 + 0x1c) * 0xc0) / 0xac;
    local_c = 0x3da - (*(int *)(iVar1 + 0x1c) * -0xc5) / 0xac;
  }
  else {
    local_20 = 0x104 - ((*(int *)(iVar1 + 0x1c) + -0xad) * -0xc0) / 0xc0;
    local_c = 0x49f - ((*(int *)(iVar1 + 0x1c) + -0xad) * 0xc5) / 0xc0;
  }
  iVar1 = *(int *)(iVar1 + 8) * 0x3c + *(int *)(iVar1 + 4);
  if ((local_20 + -0x28 < iVar1) && (iVar1 < local_20)) {
    local_1c = ((iVar1 - (local_20 + -0x28)) * 0xf) / 0x28 + 1;
  }
  else if ((iVar1 < local_20) || (local_c < iVar1)) {
    if ((local_c < iVar1) && (iVar1 < local_c + 0x28)) {
      local_1c = (((local_c + 0x28) - iVar1) * 0xf) / 0x28 + 1;
    }
    else {
      local_1c = 2;
    }
  }
  else {
    local_1c = 0xf;
  }
  local_1c = (local_1c << 1) / 3 + 5;
  if (0xf < local_1c) {
    local_1c = 0xf;
  }
  if ((9 < local_1c) && (((DAT_008bf1e8 != 0 || (DAT_008bf1e4 != 0)) || (DAT_008bf748 != 0)))) {
    local_1c = local_1c + -1;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_20;
    *param_3 = local_c;
    *param_4 = iVar1;
  }
  if (local_1c < 5) {
    local_1c = 5;
  }
  return local_1c;
}



/* ===== 5ff5d0  FUN_005ff5d0  size=252 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005ff5d0(undefined4 param_1)

{
  char cVar1;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_10 = FUN_005ff400(param_1,&local_14,&local_8,&local_c);
  if ((local_c < local_14) || (local_8 < local_c)) {
    if (local_c < local_8) {
      local_18 = local_c + 0x5a0;
    }
    else {
      local_18 = local_c;
    }
    _DAT_009e2df0 = ((local_18 - local_8) * 0x53) / ((local_14 + 0x5a0) - local_8);
    _DAT_009e2dec = 0x3e1;
    _DAT_009e2df4 = 0x3e3;
    _DAT_009e2df8 = 0x3e2;
  }
  else {
    _DAT_009e2df0 = ((local_c - local_14) * 0x53) / (local_8 - local_14);
    _DAT_009e2dec = 0x3de;
    _DAT_009e2df4 = 0x3e0;
    _DAT_009e2df8 = 0x3df;
  }
  if (DAT_007abbaf == '\0') {
    cVar1 = FUN_0040a3f0(&local_10);
    if ((cVar1 != '\0') && (DAT_007aa99c < 1)) {
      FUN_0055ffd0(local_10);
    }
  }
  return local_c;
}



/* ===== 5ff6d0  FUN_005ff6d0  size=285 ===== */

int FUN_005ff6d0(void)

{
  int iVar1;
  uint3 uVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_c;
  
  iVar1 = FUN_0057e820(DAT_009e2e14,0x1c4,0x3da);
  if (*(int *)(iVar1 + 0x1c) < 0xad) {
    local_1c = 0x1c4 - (*(int *)(iVar1 + 0x1c) * 0xc0) / 0xac;
    local_c = 0x3da - (*(int *)(iVar1 + 0x1c) * -0xc5) / 0xac;
  }
  else {
    local_1c = 0x104 - ((*(int *)(iVar1 + 0x1c) + -0xad) * -0xc0) / 0xc0;
    local_c = 0x49f - ((*(int *)(iVar1 + 0x1c) + -0xad) * 0xc5) / 0xc0;
  }
  iVar3 = *(int *)(iVar1 + 8) * 0x3c + *(int *)(iVar1 + 4);
  iVar1 = local_1c + -0x28;
  if ((iVar1 < iVar3) && (iVar3 < local_1c)) {
    iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  else if ((iVar3 < local_1c) || (iVar1 = iVar3, local_c < iVar3)) {
    uVar2 = (uint3)((uint)iVar1 >> 8);
    if ((local_c < iVar3) && (iVar3 < local_c + 0x28)) {
      iVar1 = (uint)uVar2 << 8;
    }
    else {
      iVar1 = (uint)uVar2 << 8;
    }
  }
  else {
    iVar1 = CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return iVar1;
}



/* ===== 5ff800  FUN_005ff800  size=17 ===== */

void FUN_005ff800(undefined4 param_1)

{
  FUN_005ff5d0(param_1);
  return;
}



/* ===== 5ff820  FUN_005ff820  size=499 ===== */

uint __fastcall FUN_005ff820(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_5c [32];
  undefined1 local_3c [32];
  uint local_1c;
  int local_18;
  int local_8;
  
  local_18 = DAT_007ab4e4 * *(int *)(DAT_009e2ea0 + 0x20c);
  FUN_004292f0();
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 200));
    iVar2 = FUN_004249a0();
    iVar2 = iVar2 + -0x72 + local_18;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 200));
    uVar3 = FUN_00424970(iVar2);
    uVar3 = FUN_004141e0(0,0,uVar3,iVar2);
    FUN_00429320(local_3c,uVar3);
    FUN_00429620(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0xcc) + 4),
                 *(int *)(*(int *)(DAT_009e2ea0 + 0xcc) + 8) - local_8);
  }
  else {
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xc0));
    iVar2 = FUN_004249a0();
    iVar2 = iVar2 + -0x72 + local_18;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xc0));
    uVar3 = FUN_00424970(iVar2);
    uVar3 = FUN_004141e0(0,0,uVar3,iVar2);
    FUN_00429320(local_5c,uVar3);
    FUN_00429620(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0xc4) + 4),
                 *(int *)(*(int *)(DAT_009e2ea0 + 0xc4) + 8) - local_8);
  }
  uVar4 = FUN_0041c7f0(&stack0x0000000c);
  if ((uVar4 & 0xff) == 0) {
    if (DAT_007aadb4 != 4) {
      DAT_007aadb4 = 0;
    }
  }
  else {
    DAT_007aadb4 = 3;
  }
  local_1c = 0;
  while ((int)local_1c < 8) {
    if ((DAT_007a1857 != '\0') || (4 < (int)local_1c)) {
      cVar1 = FUN_0041c7f0(&stack0x0000000c);
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + local_1c + 0x8e0) = 0;
      }
      else {
        *(undefined1 *)(param_1 + local_1c + 0x8e0) = 1;
      }
    }
    uVar4 = local_1c + 1;
    local_1c = uVar4;
  }
  return uVar4 & 0xffffff00;
}



/* ===== 5ffa20  FUN_005ffa20  size=3295 ===== */

void __fastcall FUN_005ffa20(int param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  local_10 = DAT_007ab4e4 * *(int *)(DAT_009e2ea0 + 0x20c);
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    local_20 = 0;
    local_1c = 0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 200));
    local_18 = FUN_00424970();
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 200));
    iVar1 = FUN_004249a0();
    local_14 = iVar1 + -0x72 + local_10;
    iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 200) + 8)) - local_14;
    iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 200) + 4);
    puVar7 = &local_20;
    uVar6 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 200));
    FUN_00600700(uVar6,puVar7,iVar5,iVar1);
    uVar9 = 0x8003;
    iVar5 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xcc) + 8)) - local_14;
    iVar3 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xcc) + 4);
    uVar6 = DAT_007a83f0;
    uVar10 = local_20;
    uVar11 = local_1c;
    uVar8 = local_18;
    iVar1 = local_14;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xcc));
    FUN_00579300(uVar6,iVar3,iVar5,uVar10,uVar11,uVar8,iVar1,uVar9);
    iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xd8) + 8);
    iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xd8) + 4);
    uVar6 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xd8));
    FUN_00424d40(uVar6,iVar5,iVar1);
  }
  else {
    local_30 = 0;
    local_2c = 0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xc0));
    local_28 = FUN_00424970();
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xc0));
    iVar1 = FUN_004249a0();
    local_24 = iVar1 + -0x72 + local_10;
    iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xc0) + 8)) - local_24;
    iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xc0) + 4);
    puVar7 = &local_30;
    uVar6 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xc0));
    FUN_00600700(uVar6,puVar7,iVar5,iVar1);
    uVar9 = 0x8003;
    iVar5 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xc4) + 8)) - local_24;
    iVar3 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xc4) + 4);
    uVar6 = DAT_007a83f0;
    uVar10 = local_30;
    uVar11 = local_2c;
    uVar8 = local_28;
    iVar1 = local_24;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xc4));
    FUN_00579300(uVar6,iVar3,iVar5,uVar10,uVar11,uVar8,iVar1,uVar9);
    iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xd8) + 8);
    iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xd8) + 4);
    uVar6 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xd8));
    FUN_00424d40(uVar6,iVar5,iVar1);
  }
  local_c = (*(int *)(DAT_009e2dfc + 0x1ec) != 3) - 1 & 0xffffffa1;
  if (DAT_007a1857 != '\0') {
    if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1f0) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1f0) + 4);
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1f0));
      FUN_0041c370(uVar6,iVar5,iVar1);
      if (DAT_0076200a == '\0') {
        local_54 = **(undefined4 **)(DAT_009e2ea0 + 500);
      }
      else {
        local_54 = **(undefined4 **)(DAT_009e2ea0 + 0x1f8);
      }
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 500) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 500) + 4);
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(local_54);
      FUN_0041c370(uVar6,iVar5,iVar1);
      if (DAT_00762009 == '\0') {
        local_58 = **(undefined4 **)(DAT_009e2ea0 + 0x1fc);
      }
      else {
        local_58 = **(undefined4 **)(DAT_009e2ea0 + 0x200);
      }
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1fc) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1fc) + 4);
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(local_58);
      FUN_0041c370(uVar6,iVar5,iVar1);
      if (DAT_0077c8c9 == '\0') {
        local_5c = **(undefined4 **)(DAT_009e2ea0 + 0x208);
      }
      else {
        local_5c = **(undefined4 **)(DAT_009e2ea0 + 0x204);
      }
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x204) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x204) + 4);
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(local_5c);
      FUN_0041c370(uVar6,iVar5,iVar1);
    }
    else {
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x11c) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x11c) + 4) + local_c;
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x11c));
      FUN_0041c370(uVar6,iVar5,iVar1);
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4) + local_c;
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x124));
      FUN_0041c370(uVar6,iVar5,iVar1);
      if (DAT_00762002 == '\0') {
        local_60 = **(undefined4 **)(DAT_009e2ea0 + 0x128);
      }
      else {
        local_60 = **(undefined4 **)(DAT_009e2ea0 + 300);
      }
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4) + local_c;
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(local_60);
      FUN_0041c370(uVar6,iVar5,iVar1);
      if (DAT_0076200a == '\0') {
        local_64 = **(undefined4 **)(DAT_009e2ea0 + 0x130);
      }
      else {
        local_64 = **(undefined4 **)(DAT_009e2ea0 + 0x134);
      }
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4) + local_c;
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(local_64);
      FUN_0041c370(uVar6,iVar5,iVar1);
      if (DAT_00762009 == '\0') {
        local_68 = **(undefined4 **)(DAT_009e2ea0 + 0x138);
      }
      else {
        local_68 = **(undefined4 **)(DAT_009e2ea0 + 0x13c);
      }
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4) + local_c;
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(local_68);
      FUN_0041c370(uVar6,iVar5,iVar1);
      if (DAT_00762003 == '\0') {
        local_6c = **(undefined4 **)(DAT_009e2ea0 + 0x140);
      }
      else {
        local_6c = **(undefined4 **)(DAT_009e2ea0 + 0x144);
      }
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4) + local_c;
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(local_6c);
      FUN_0041c370(uVar6,iVar5,iVar1);
      if (DAT_0077c8c9 == '\0') {
        local_70 = **(undefined4 **)(DAT_009e2ea0 + 0x14c);
      }
      else {
        local_70 = **(undefined4 **)(DAT_009e2ea0 + 0x148);
      }
      iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 8)) - local_10;
      iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4) + local_c;
      uVar6 = DAT_007a83f0;
      FUN_0041c3b0(local_70);
      FUN_0041c370(uVar6,iVar5,iVar1);
    }
  }
  iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1dc) + 8)) - local_10;
  iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1dc) + 4);
  uVar6 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1dc));
  FUN_0041c370(uVar6,iVar5,iVar1);
  if (DAT_0077c8cd == '\0') {
    local_74 = **(undefined4 **)(DAT_009e2ea0 + 0x1e4);
  }
  else {
    local_74 = **(undefined4 **)(DAT_009e2ea0 + 0x1e0);
  }
  local_8 = local_74;
  iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 8)) - local_10;
  iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 4);
  uVar6 = DAT_007a83f0;
  FUN_0041c3b0(local_74);
  FUN_0041c370(uVar6,iVar5,iVar1);
  if (DAT_0077c8cf != '\0') {
    uVar10 = 0x14;
    iVar5 = ((DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 8)) - local_10) + -0x17;
    iVar1 = DAT_008bf908 + 9 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 4);
    uVar6 = DAT_007a83f0;
    FUN_0041c3b0(0x1562);
    FUN_00428750(uVar6,iVar1,iVar5,uVar10);
    iVar5 = ((DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 8)) - local_10) + -0x17;
    iVar1 = DAT_008bf908 + 9 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 4);
    uVar6 = DAT_007a83f0;
    FUN_0041c3b0(0x1563);
    FUN_0041c370(uVar6,iVar1,iVar5);
    uVar11 = 1;
    iVar5 = ((DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 8)) - local_10) + -0x14;
    iVar1 = DAT_008bf908 + 0xd + *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 4);
    uVar6 = DAT_00762a98;
    uVar10 = FUN_004021a0(0xcdd);
    FUN_0046b980(DAT_007a83f0,uVar10,iVar1,iVar5,uVar6,uVar11);
  }
  for (local_3c = 0; local_3c < 8; local_3c = local_3c + 1) {
    if ((*(char *)(param_1 + local_3c + 0x8e0) != '\0') &&
       ((DAT_007a1857 != '\0' || (4 < local_3c)))) {
      iVar1 = DAT_008bf908 + -10 + *(int *)(param_1 + 0x8a0 + local_3c * 8);
      iVar5 = DAT_008bf90c + -10 + *(int *)(param_1 + 0x8a4 + local_3c * 8);
      iVar3 = FUN_0046d940(param_1 + 0xa0 + local_3c * 0x100);
      uVar4 = iVar3 + 0xeU & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      iVar3 = (iVar3 + 0xeU) - uVar4;
      FUN_00549430(DAT_007a83f0,iVar1,iVar5,iVar3,0x16);
      FUN_00547050(DAT_007a83f0,iVar1,iVar5,iVar3 + -1,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,iVar1 + 1,iVar5 + 1,iVar3 + -2,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,iVar1,iVar5 + 1,1,0x15,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,iVar1 + 1,iVar5 + 2,1,0x14,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,iVar1 + 1,iVar5 + 0x15,iVar3 + -1,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,iVar1 + 2,iVar5 + 0x14,iVar3 + -2,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,iVar1 + -1 + iVar3,iVar5,1,0x15,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,iVar1 + -2 + iVar3,iVar5 + 1,1,0x14,DAT_00762a84);
      uVar10 = 1;
      iVar5 = iVar5 + 5;
      iVar1 = iVar1 + 5;
      uVar6 = DAT_00762a98;
      sVar2 = strlen((char *)(param_1 + 0xa0 + local_3c * 0x100));
      FUN_0046bf40(DAT_007a83f0,param_1 + 0xa0 + local_3c * 0x100,sVar2,iVar1,iVar5,uVar6,uVar10);
    }
  }
  return;
}



