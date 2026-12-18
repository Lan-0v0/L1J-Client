/* ===== 4b0080  FUN_004b0080  size=31 ===== */

void FUN_004b0080(undefined4 param_1)

{
  FUN_006441a0(param_1);
  return;
}



/* ===== 4b00a0  FUN_004b00a0  size=1823 ===== */

void FUN_004b00a0(char param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_63c;
  int local_638;
  char local_624 [256];
  int local_524;
  int local_520;
  char local_51c [256];
  uint local_41c;
  int local_418;
  uint local_414;
  char local_40d;
  uint local_40c;
  int local_408;
  uint auStack_404 [256];
  
  local_41c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_40d = '\0';
  local_414 = *(int *)(DAT_007a9128 + 0x2c) + -1;
  if (param_1 < 'B') {
    if (param_1 < 'A') {
      for (local_408 = 0; local_408 < *(int *)(DAT_007a9128 + 0x2c); local_408 = local_408 + 1) {
        iVar1 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_408 * 4);
        strcpy(local_624,*(char **)(iVar1 + 0xc));
        FUN_004a5c90(local_624);
        if ((*(short *)(iVar1 + 0x6a) == 0x1e7) || (*(short *)(iVar1 + 0x6a) == 0x651)) {
          uVar4 = (*(code *)PTR_FUN_0076605c)(local_624,1);
          auStack_404[local_408] = uVar4;
        }
        else {
          uVar4 = (*(code *)PTR_FUN_0076605c)(local_624,*(undefined4 *)(iVar1 + 0x6c));
          auStack_404[local_408] = uVar4;
        }
      }
    }
    else {
      for (local_408 = 0; local_408 < *(int *)(DAT_007a9128 + 0x2c); local_408 = local_408 + 1) {
        local_524 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_408 * 4);
        auStack_404[local_408] = *(uint *)(local_524 + 0x84);
      }
    }
  }
  else {
    for (local_408 = 0; local_408 < *(int *)(DAT_007a9128 + 0x2c); local_408 = local_408 + 1) {
      local_520 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_408 * 4);
      strcpy(local_51c,*(char **)(local_520 + 0xc));
      FUN_004a5c90(local_51c);
      uVar3 = FUN_004a76f0();
      uVar4 = (*(code *)PTR_FUN_0076605c)(local_51c,uVar3);
      auStack_404[local_408] = uVar4;
      cVar2 = FUN_004a5da0(local_51c);
      if (cVar2 == '\x01') {
        if ((DAT_007aafe8 & 0x40000) == 0) {
          auStack_404[local_408] = *(uint *)(local_520 + 4);
        }
        else {
          auStack_404[local_408] = *(uint *)(local_520 + 0x4d2);
        }
      }
    }
  }
  local_408 = 0;
  do {
    if ((int)local_414 <= local_408) {
      local_414 = local_414 + 1;
      local_408 = 0;
      do {
        if ((int)(uint)DAT_007a9133 <= local_408) {
          local_63c = local_414;
          if ((int)(uint)DAT_007a9133 < (int)local_414) {
            local_63c = (uint)DAT_007a9133;
          }
          local_40c = local_63c;
          local_408 = 0;
          do {
            iVar1 = local_408;
            if ((int)local_63c <= local_408) {
              for (local_408 = 0; local_408 < (int)(uint)DAT_007a9133; local_408 = local_408 + 1) {
                for (local_638 = 0;
                    (local_638 < (int)local_414 &&
                    (*(uint *)(&DAT_007a9bb0 + local_408 * 4) != auStack_404[local_638]));
                    local_638 = local_638 + 1) {
                }
              }
              FUN_006ccf30();
              return;
            }
            do {
              local_418 = iVar1 + 1;
              if ((int)local_63c <= local_418) goto LAB_004b05ec;
              iVar1 = local_418;
            } while (*(uint *)(&DAT_007a9bb0 + local_408 * 4) != auStack_404[local_418]);
            uVar3 = *(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + local_408 * 4);
            *(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + local_408 * 4) =
                 *(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + local_418 * 4);
            *(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + local_418 * 4) = uVar3;
            auStack_404[local_408] = auStack_404[local_408] ^ auStack_404[local_418];
            auStack_404[local_418] = auStack_404[local_418] ^ auStack_404[local_408];
            auStack_404[local_408] = auStack_404[local_408] ^ auStack_404[local_418];
LAB_004b05ec:
            local_408 = local_408 + 1;
          } while( true );
        }
        local_40d = '\x01';
        for (local_418 = 0; local_418 < (int)local_414; local_418 = local_418 + 1) {
          if (*(uint *)(&DAT_007a9bb0 + local_408 * 4) == auStack_404[local_418]) {
            local_40d = '\0';
            break;
          }
        }
        if (local_40d != '\0') {
          DAT_007a9133 = DAT_007a9133 - 1;
          for (local_418 = local_408; local_418 < (int)(uint)DAT_007a9133; local_418 = local_418 + 1
              ) {
            *(undefined4 *)(&DAT_007a9bb0 + local_418 * 4) =
                 *(undefined4 *)(&DAT_007a9bb4 + local_418 * 4);
          }
          local_408 = local_408 + -1;
        }
        local_408 = local_408 + 1;
      } while( true );
    }
    local_40d = '\x01';
    for (local_418 = 0; local_418 < (int)(uint)DAT_007a9133; local_418 = local_418 + 1) {
      if (auStack_404[local_408] == *(uint *)(&DAT_007a9bb0 + local_418 * 4)) {
        local_40d = '\0';
        break;
      }
    }
    if (local_40d != '\0') {
      uVar3 = *(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + local_408 * 4);
      *(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + local_408 * 4) =
           *(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + local_414 * 4);
      *(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + local_414 * 4) = uVar3;
      auStack_404[local_408] = auStack_404[local_408] ^ auStack_404[local_414];
      auStack_404[local_414] = auStack_404[local_414] ^ auStack_404[local_408];
      auStack_404[local_408] = auStack_404[local_408] ^ auStack_404[local_414];
      local_414 = local_414 + -1;
      local_408 = local_408 + -1;
    }
    local_408 = local_408 + 1;
  } while( true );
}



/* ===== 4b07c0  FUN_004b07c0  size=282 ===== */

void FUN_004b07c0(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  int local_94;
  int local_90;
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *param_3 = '\0';
  local_90 = 0;
  do {
    if (*(int *)(DAT_007a9128 + 0x2c) <= local_90) {
LAB_004b08cc:
      FUN_006ccf30();
      return;
    }
    iVar1 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_90 * 4);
    strcpy(local_8c,*(char **)(iVar1 + 0xc));
    FUN_004a5c90(local_8c);
    local_94 = (*(code *)PTR_FUN_0076605c)(local_8c,0);
    cVar2 = FUN_004a5da0(local_8c);
    if (cVar2 == '\x01') {
      if ((DAT_007aafe8 & 0x40000) == 0) {
        local_94 = *(int *)(iVar1 + 4);
      }
      else {
        local_94 = *(int *)(iVar1 + 0x4d2);
      }
    }
    if (param_1 == local_94) {
      strcpy(param_3,local_8c);
      goto LAB_004b08cc;
    }
    local_90 = local_90 + 1;
  } while( true );
}



/* ===== 4b08e0  FUN_004b08e0  size=559 ===== */

void FUN_004b08e0(void)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 *local_38;
  undefined1 local_30;
  undefined1 local_2c;
  undefined1 local_28;
  byte local_12;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed8fb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((DAT_009e256d == '\0') || (DAT_007ab4c4 != 3)) {
    DAT_009e256d = '\x01';
    DAT_00768d30 = *(undefined4 *)(&DAT_00768d34 + DAT_007ab4e8 * 4);
    local_12 = 0x5f;
    if ((DAT_00762002 == '\0') && (DAT_0076200b == '\0')) {
      local_12 = 0x5e;
    }
    if (DAT_00762004 == '\0') {
      local_12 = local_12 & 0xfb;
    }
    if (DAT_00762005 == '\0') {
      local_12 = local_12 & 0xf7;
    }
    if (local_12 != 0x5f) {
      FUN_00566ee0(&DAT_00715074,0x4b,0xff,local_12,uVar1);
    }
    if ((DAT_00762003 == '\0') && (DAT_0076200c == '\0')) {
      local_28 = 0;
    }
    else {
      local_28 = 1;
    }
    FUN_00566ee0(&DAT_00715078,0x4b,6,local_28,uVar1);
    if ((DAT_00762009 == '\0') && (DAT_0076200d == '\0')) {
      local_2c = 1;
    }
    else {
      local_2c = 0;
    }
    FUN_00566ee0(&DAT_0071507c,0x4b,9,local_2c,uVar1);
    if ((DAT_0076200a == '\0') && (DAT_0076200e == '\0')) {
      local_30 = 0;
    }
    else {
      local_30 = 1;
    }
    FUN_00566ee0(&DAT_00715080,0x4b,10,local_30,uVar1);
    if (DAT_009e2de8 != (undefined4 *)0x0) {
      if (DAT_009e2de8 != (undefined4 *)0x0) {
        if (DAT_009e2de8 != (undefined4 *)0x0) {
          (**(code **)*DAT_009e2de8)(1);
        }
        DAT_009e2de8 = (undefined4 *)0x0;
      }
      pvVar2 = operator_new(0x68);
      local_8 = 0;
      if (pvVar2 == (void *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      else {
        local_38 = (undefined4 *)FUN_00601a40();
      }
      DAT_009e2de8 = local_38;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4b0b10  FUN_004b0b10  size=3571 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b0b10(char *param_1,size_t param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_53c;
  int local_538;
  char local_524 [128];
  undefined2 local_4a4;
  byte local_4a0;
  byte local_49f;
  byte local_49e;
  byte local_49d;
  short local_49c;
  size_t local_498;
  char local_494 [133];
  byte local_40f;
  byte local_40e;
  char local_40d;
  char acStack_40c [1024];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memcpy(&DAT_007a9fb0,param_1,param_2);
  local_40d = FUN_004b19d0(&param_1);
  for (local_8 = 0; local_8 < (int)param_2; local_8 = local_8 + 1) {
    acStack_40c[local_8] = param_1[local_8];
  }
  if ('0' < local_40d) {
    PTR_FUN_0076605c = FUN_004a5b10;
    local_40f = FUN_004b19d0(&param_1);
    local_40e = 0;
    for (local_8 = 0; local_8 < (int)(param_2 - 2); local_8 = local_8 + 1) {
      local_40e = local_40e ^ param_1[local_8];
    }
    if (local_40f != local_40e) goto LAB_004b18f3;
  }
  if ('1' < local_40d) {
    PTR_FUN_0076605c = FUN_004a5bd0;
  }
  uVar6 = FUN_004b1940(&param_1,local_40d);
  FUN_004ae290(uVar6);
  if ('7' < local_40d) {
    uVar6 = FUN_004b1940(&param_1,local_40d);
    FUN_004ae6b0(uVar6);
  }
  if (DAT_007abb50 == '\0') {
    func_0x02df0d6d(DAT_007ab4dc,0xfffffffe,0,0,0,0,3);
  }
  sVar4 = FUN_004b1970(&param_1);
  _DAT_008bf8b8 = labs((int)sVar4 % 800);
  sVar4 = FUN_004b1970(&param_1);
  _DAT_008bf8bc = labs((int)sVar4 % 0x226);
  uVar6 = FUN_004b1940(&param_1,0);
  FUN_004ae950(uVar6);
  uVar5 = FUN_004b19a0(&param_1);
  FUN_004aeaf0(0,uVar5);
  uVar5 = FUN_004b19a0(&param_1);
  FUN_004aeaf0(1,uVar5);
  uVar5 = FUN_004b19a0(&param_1);
  FUN_004aeaf0(2,uVar5);
  uVar6 = FUN_004b1940(&param_1,1);
  FUN_004ae950(uVar6);
  if ('4' < local_40d) {
    uVar6 = FUN_004b1940(&param_1);
    FUN_004aea00(uVar6);
  }
  if ('D' < local_40d) {
    uVar6 = FUN_004b1940(&param_1);
    FUN_004aeaa0(uVar6);
  }
  for (local_8 = 0; local_8 < 0x18; local_8 = local_8 + 1) {
    if ((&DAT_007a90a0)[local_8] == '\0') {
      if ((local_40d < '5') || ((&DAT_007a97a0)[local_8] == '\0')) {
        if ((local_40d < 'E') || ((&DAT_007a97b8)[local_8] == '\0')) {
          local_49f = FUN_004b1a00(&param_1);
          if (local_49f == 0xfe) {
            FUN_004ad580(local_8,s_Empty_007150b0,3,0);
          }
          else if (((local_49f != 0xff) && ((int)(uint)local_49f < DAT_007a8da8)) &&
                  (*(int *)(DAT_007a8dac + (uint)local_49f * 4) != 0)) {
            FUN_004ad580(local_8,*(undefined4 *)(DAT_007a8dac + (uint)local_49f * 4),
                         (&DAT_007a90b8)[local_8],(&DAT_007a90a0)[local_8]);
          }
        }
        else {
          local_49e = FUN_004b1a00(&param_1);
          if (local_49e == 0xfe) {
            FUN_004ad610(local_8,s_Empty_007150a0);
          }
          else if ((local_49e == 0xff) ||
                  (uVar7 = (uint)local_49e, iVar8 = CMultiPaneFrameWnd::GetPaneCount(DAT_009e302c),
                  iVar8 <= (int)uVar7)) {
            FUN_004ad610(local_8,s_Empty_007150a8);
          }
          else {
            uVar6 = FUN_004b1a90(local_49e);
            FUN_004ad610(local_8,uVar6);
          }
        }
      }
      else {
        local_49d = FUN_004b1a00(&param_1);
        if (local_49d == 0xfe) {
          FUN_004ad580(local_8,s_Empty_00715090,3,0);
        }
        else if ((local_49d == 0xff) || (0x2f < local_49d)) {
          FUN_004ad580(local_8,s_Empty_00715098,3,0);
        }
        else {
          uVar12 = 0;
          uVar11 = 3;
          uVar6 = FUN_004b1910(local_49d);
          FUN_004ad580(local_8,uVar6,uVar11,uVar12);
        }
      }
    }
    else if ((&DAT_00766028)[local_8] == '\0') {
      if (local_40d < '9') {
        local_498 = strlen(param_1);
        if (0x3f < (int)local_498) goto LAB_004b18f3;
        if ((*param_1 == '$') && (local_40d == '2')) {
          param_1 = param_1 + 1;
          local_49c = FUN_004b1970(&param_1);
          uVar10 = (uint)(byte)(&DAT_007a90a0)[local_8];
          uVar7 = (uint)(byte)(&DAT_007a90b8)[local_8];
          uVar6 = FUN_004021a0((int)local_49c);
          FUN_004ad580(local_8,uVar6,uVar7,uVar10);
        }
        else {
          strcpy(local_494,param_1);
          param_1 = param_1 + local_498 + 1;
          FUN_004ad580(local_8,local_494,(&DAT_007a90b8)[local_8],(&DAT_007a90a0)[local_8]);
        }
      }
      else {
        uVar6 = FUN_004b1940(&param_1);
        *(undefined4 *)(&DAT_007a97d0 + local_8 * 4) = uVar6;
        strcpy(local_494,s___nameId_00715084);
        FUN_004ad580(local_8,local_494,(&DAT_007a90b8)[local_8],(&DAT_007a90a0)[local_8]);
      }
    }
    else {
      uVar6 = FUN_004b1940(&param_1,(&DAT_007a90a0)[local_8],local_494);
      FUN_004b07c0(uVar6);
      if (local_494[0] != '\0') {
        FUN_004ad580(local_8,local_494,(&DAT_007a90b8)[local_8],(&DAT_007a90a0)[local_8]);
      }
    }
  }
  DAT_007a9133 = FUN_004b1a00(&param_1);
  for (local_8 = 0; local_8 < (int)(uint)DAT_007a9133; local_8 = local_8 + 1) {
    uVar6 = FUN_004b1940(&param_1);
    *(undefined4 *)(&DAT_007a9bb0 + local_8 * 4) = uVar6;
  }
  if (1 < DAT_007a9133) {
    FUN_004b00a0(local_40d);
  }
  if (('5' < local_40d) && (DAT_007a8bb0 != 0)) {
    local_4a0 = FUN_004b1a00(&param_1);
    for (local_8 = 0; local_8 < (int)(uint)local_4a0; local_8 = local_8 + 1) {
      local_4a4 = FUN_004b19a0(&param_1);
      if (('9' < local_40d) && (DAT_007a8bb0 != 0)) {
        FUN_00498700(local_4a4);
      }
    }
  }
  if ('7' < local_40d) {
    uVar6 = FUN_004b1940(&param_1,0);
    FUN_004aec80(uVar6);
    uVar6 = FUN_004b1940(&param_1,1);
    FUN_004aec80(uVar6);
    uVar6 = FUN_004b1940(&param_1);
    FUN_004aee20(uVar6);
    uVar6 = FUN_004b1940(&param_1);
    FUN_004aed80(uVar6);
    uVar6 = FUN_004b1940(&param_1);
    FUN_004aedd0(uVar6);
    for (local_8 = 0; local_8 < 0xc; local_8 = local_8 + 1) {
      if ((&DAT_007a9088)[local_8] == '\0') {
        if ((&DAT_007a9134)[local_8] == '\0') {
          if ((local_40d < 'E') || ((&DAT_007a9b60)[local_8] == '\0')) {
            bVar1 = FUN_004b1a00(&param_1);
            if (bVar1 == 0xfe) {
              FUN_004ada00(local_8,s_Empty_007150dc,3,0);
            }
            else if (((bVar1 != 0xff) && ((int)(uint)bVar1 < DAT_007a8da8)) &&
                    (*(int *)(DAT_007a8dac + (uint)bVar1 * 4) != 0)) {
              FUN_004ada00(local_8,*(undefined4 *)(DAT_007a8dac + (uint)bVar1 * 4),
                           (&DAT_007a9094)[local_8],(&DAT_007a9088)[local_8]);
            }
          }
          else {
            bVar1 = FUN_004b1a00(&param_1);
            if (bVar1 == 0xfe) {
              FUN_004ada90(local_8,s_Empty_007150cc);
            }
            else if ((bVar1 == 0xff) ||
                    (iVar8 = CMultiPaneFrameWnd::GetPaneCount(DAT_009e302c),
                    iVar8 <= (int)(uint)bVar1)) {
              FUN_004ada90(local_8,s_Empty_007150d4);
            }
            else {
              uVar6 = FUN_004b1a90(bVar1);
              FUN_004ada90(local_8,uVar6);
            }
          }
        }
        else {
          bVar1 = FUN_004b1a00(&param_1);
          if (bVar1 == 0xfe) {
            FUN_004ada00(local_8,s_Empty_007150c4,3,0);
          }
          else if ((bVar1 != 0xff) && (bVar1 < 0x30)) {
            uVar12 = 0;
            uVar11 = 3;
            uVar6 = FUN_004b1910(bVar1);
            FUN_004ada00(local_8,uVar6,uVar11,uVar12);
          }
        }
      }
      else if ((&DAT_00766040)[local_8] == '\0') {
        if (local_40d < '9') {
          sVar9 = strlen(param_1);
          if (0x3f < (int)sVar9) goto LAB_004b18f3;
          if (*param_1 == '$') {
            param_1 = param_1 + 1;
            sVar4 = FUN_004b1970(&param_1);
            uVar7 = (uint)(byte)(&DAT_007a9088)[local_8];
            uVar10 = (uint)(byte)(&DAT_007a9094)[local_8];
            uVar6 = FUN_004021a0((int)sVar4);
            FUN_004ada00(local_8,uVar6,uVar10,uVar7);
          }
          else {
            strcpy(local_524,param_1);
            param_1 = param_1 + sVar9 + 1;
            FUN_004ad580(local_8,local_524,(&DAT_007a9094)[local_8],(&DAT_007a9088)[local_8]);
          }
        }
        else {
          uVar6 = FUN_004b1940(&param_1);
          *(undefined4 *)(&DAT_007a9b78 + local_8 * 4) = uVar6;
          strcpy(local_524,s___nameId_007150b8);
          FUN_004ada00(local_8,local_524,(&DAT_007a9094)[local_8],(&DAT_007a9088)[local_8]);
        }
      }
      else {
        uVar6 = FUN_004b1940(&param_1,(&DAT_007a9088)[local_8],local_524);
        FUN_004b07c0(uVar6);
        if (local_524[0] != '\0') {
          FUN_004ada00(local_8,local_524,(&DAT_007a9094)[local_8],(&DAT_007a9088)[local_8]);
        }
      }
    }
  }
  if ('C' < local_40d) {
    bVar1 = FUN_004b1a00(&param_1);
    for (local_538 = 0; local_538 < (int)(uint)bVar1; local_538 = local_538 + 1) {
      uVar2 = FUN_004b1a00(&param_1);
      FUN_006b7e60(local_538,uVar2);
    }
    FUN_006b7f60();
    bVar1 = FUN_004b1a00(&param_1);
    for (local_53c = 0; local_53c < (int)(uint)bVar1; local_53c = local_53c + 1) {
      uVar2 = FUN_004b1a00(&param_1);
      FUN_006b1fa0(local_53c,uVar2);
    }
    FUN_006b19c0();
    cVar3 = FUN_004b1a00(&param_1);
    if (cVar3 != '\0') {
      sVar4 = FUN_004b1970(&param_1);
      _DAT_008bf8c0 = (int)sVar4;
      sVar4 = FUN_004b1970(&param_1);
      _DAT_008bf8c4 = (int)sVar4;
      if (DAT_009e2e54 != 0) {
        FUN_00603eb0(&DAT_008bf8c0);
      }
    }
  }
  if ('E' < local_40d) {
    uVar6 = FUN_004b1940(&param_1);
    *(undefined4 *)(DAT_008c4bc0 + 0x54) = uVar6;
  }
  FUN_004b08e0();
  FUN_0060b0b0();
  FUN_0060b190();
  FUN_0050cee0(0);
  FUN_0050cee0(3);
  FUN_0050cee0(8);
  FUN_004b1a30(1);
  if (('G' < local_40d) && (DAT_008ccc7c != 0)) {
    sVar4 = FUN_004b1970(&param_1);
    *(int *)(DAT_008ccc7c + 0x18) = (int)sVar4;
    sVar4 = FUN_004b1970(&param_1);
    *(int *)(DAT_008ccc7c + 0x1c) = (int)sVar4;
    FUN_0053f7b0(*(undefined4 *)(DAT_008ccc7c + 0x18),*(undefined4 *)(DAT_008ccc7c + 0x1c));
  }
  if ('H' < local_40d) {
    cVar3 = FUN_004b19d0(&param_1);
    FUN_00620500((int)cVar3);
  }
  if ('I' < local_40d) {
    uVar2 = FUN_004b19d0(&param_1);
    iVar8 = FUN_00402830();
    *(undefined1 *)(iVar8 + 0x293) = uVar2;
  }
LAB_004b18f3:
  FUN_006ccf30();
  return;
}



/* ===== 4b1910  FUN_004b1910  size=46 ===== */

int FUN_004b1910(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004bb020(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}



/* ===== 4b1940  FUN_004b1940  size=34 ===== */

undefined4 FUN_004b1940(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = *param_1 + 4;
  return uVar1;
}



/* ===== 4b1970  FUN_004b1970  size=37 ===== */

undefined2 FUN_004b1970(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = *param_1 + 2;
  return uVar1;
}



/* ===== 4b19a0  FUN_004b19a0  size=37 ===== */

undefined2 FUN_004b19a0(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = *param_1 + 2;
  return uVar1;
}



/* ===== 4b19d0  FUN_004b19d0  size=34 ===== */

undefined1 FUN_004b19d0(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = *param_1 + 1;
  return uVar1;
}



/* ===== 4b1a00  FUN_004b1a00  size=34 ===== */

undefined1 FUN_004b1a00(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = *param_1 + 1;
  return uVar1;
}



/* ===== 4b1a30  FUN_004b1a30  size=22 ===== */

void __thiscall FUN_004b1a30(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x50) = param_2;
  return;
}



/* ===== 4b1a50  GetPaneCount  size=25 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CMultiPaneFrameWnd::GetPaneCount(void)const 
   
   Library: Visual Studio 2010 Debug */

int __thiscall CMultiPaneFrameWnd::GetPaneCount(CMultiPaneFrameWnd *this)

{
  int iVar1;
  
  iVar1 = FUN_004b1a70(this);
  return iVar1;
}



/* ===== 4b1a70  FUN_004b1a70  size=22 ===== */

void __fastcall FUN_004b1a70(undefined4 param_1)

{
  FUN_004bb0b0(param_1);
  return;
}



/* ===== 4b1a90  FUN_004b1a90  size=31 ===== */

void FUN_004b1a90(undefined4 param_1)

{
  FUN_004b1ab0(param_1);
  return;
}



/* ===== 4b1ab0  FUN_004b1ab0  size=35 ===== */

void FUN_004b1ab0(undefined4 param_1)

{
  undefined4 extraout_var;
  
  FUN_004bb0d0(param_1);
  FUN_00642d70(extraout_var);
  return;
}



/* ===== 4b1ae0  FUN_004b1ae0  size=2058 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004b1ae0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int local_30;
  char local_2c [11];
  undefined1 local_21;
  size_t local_20;
  int local_1c;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    puVar5 = local_18;
    FUN_00402830(puVar5);
    FUN_00403a50(puVar5);
    cVar1 = FUN_00468630(local_18);
    if (cVar1 == '\0') {
      sprintf(&DAT_007a90d0,s__s_inv_007150f0,local_18);
    }
    else {
      sprintf(&DAT_007a90d0,s__s_c_inv_007150e4,local_18);
    }
    memset(local_18,0,0xd);
    func_0x02d70b15(&DAT_007a90d0,0x80);
    local_20 = *(int *)(param_1 + 0x2c) * 0x100 + 0x12b2;
    DAT_007a9060 = operator_new__(local_20);
    if (DAT_007a9060 == (void *)0x0) {
      DAT_007a9060 = (void *)0x0;
    }
    else {
      memset(DAT_007a9060,0,local_20);
      DAT_007a905c = local_20;
      DAT_007a9058 = 0;
      FUN_004ad450(s_LinInv1_00766104,8,&DAT_007a9058);
      sprintf(local_2c,&DAT_007150f8,*(undefined4 *)(param_1 + 0x2c));
      FUN_004ad450(local_2c,8,&DAT_007a9058);
      for (local_30 = 0; local_30 < *(int *)(param_1 + 0x2c); local_30 = local_30 + 1) {
        FUN_004ad450(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_30 * 4) + 0xc),0x100,
                     &DAT_007a9058);
      }
      for (local_30 = 0; local_30 < 0x18; local_30 = local_30 + 1) {
        uVar3 = FUN_004ad530(local_30,0xc3,&DAT_007a9058);
        FUN_004ad450(uVar3);
      }
      FUN_004ad4d0(DAT_00762002,&DAT_007a9058);
      FUN_004ad4d0(DAT_00762002,&DAT_007a9058);
      FUN_004ad4d0(DAT_00762004,&DAT_007a9058);
      iVar4 = func_0x02d404e2();
      if ((iVar4 == 0x3b5) && (iVar4 = FUN_00420060(), iVar4 != 0)) {
        FUN_004ad450(&DAT_007150fc,0x10,&DAT_007a9058);
      }
      else {
        FUN_004ad450(&DAT_00715100,0x10,&DAT_007a9058);
      }
      FUN_004ad4d0(DAT_00762005,&DAT_007a9058);
      for (local_30 = 0; local_30 < 0x18; local_30 = local_30 + 1) {
        FUN_004ad4d0((&DAT_007a90b8)[local_30],&DAT_007a9058);
      }
      for (local_30 = 0; local_30 < 0x18; local_30 = local_30 + 1) {
        FUN_004ad4d0((&DAT_007a90a0)[local_30],&DAT_007a9058);
      }
      FUN_004ad4d0(DAT_0077c8c7,&DAT_007a9058);
      FUN_004ad4d0(DAT_0077c8c8,&DAT_007a9058);
      FUN_004ad4d0(DAT_007ab50e,&DAT_007a9058);
      FUN_004ad4d0(DAT_00766703,&DAT_007a9058);
      FUN_004ad4d0(DAT_00762003,&DAT_007a9058);
      FUN_004ad4d0(DAT_0076bb28 == '\0',&DAT_007a9058);
      FUN_004ad4d0(DAT_007ab4e8,&DAT_007a9058);
      FUN_004ad4d0(DAT_007686c8,&DAT_007a9058);
      FUN_004ad4d0(DAT_007686c9,&DAT_007a9058);
      FUN_004ad4d0(DAT_008bf83c,&DAT_007a9058);
      sprintf(local_2c,&DAT_00715104,_DAT_008bf8b8);
      FUN_004ad450(local_2c,8,&DAT_007a9058);
      sprintf(local_2c,&DAT_0071510c,_DAT_008bf8bc);
      FUN_004ad450(local_2c,8,&DAT_007a9058);
      FUN_004ad4d0(DAT_007666f1,&DAT_007a9058);
      FUN_004ad4d0(DAT_007666f2,&DAT_007a9058);
      FUN_004ad4d0(DAT_007ab4f2,&DAT_007a9058);
      FUN_004ad4d0(DAT_007ab4f5,&DAT_007a9058);
      FUN_004ad4d0(DAT_007ab4f4,&DAT_007a9058);
      local_21 = 0;
      if (DAT_009e2428 != 0) {
        local_21 = *(undefined1 *)(DAT_009e2428 + 0x18);
      }
      FUN_004ad4d0(local_21,&DAT_007a9058);
      FUN_004ad4d0(DAT_009e2e48,&DAT_007a9058);
      FUN_004ad4d0(DAT_009e2e4c,&DAT_007a9058);
      FUN_004ad4d0(DAT_009e2e37,&DAT_007a9058);
      FUN_004ad4d0(DAT_0077c8c9,&DAT_007a9058);
      FUN_004ad4d0(DAT_0076200a,&DAT_007a9058);
      FUN_004ad4d0(DAT_00762009,&DAT_007a9058);
      uVar2 = FUN_0040a260(&DAT_007a9058);
      FUN_004ad4d0(uVar2);
      FUN_004ad4d0(*(undefined4 *)(DAT_009e2dfc + 0x1ec),&DAT_007a9058);
      FUN_004ad4d0(DAT_0076200b,&DAT_007a9058);
      FUN_004ad4d0(DAT_0076200e,&DAT_007a9058);
      FUN_004ad4d0(DAT_0076200d,&DAT_007a9058);
      FUN_004ad4d0(DAT_0076200c,&DAT_007a9058);
      FUN_004ad4d0(DAT_0076200f,&DAT_007a9058);
      FUN_004ad4d0(*(undefined1 *)(DAT_009e2dfc + 0x204),&DAT_007a9058);
      for (local_30 = 0; local_30 < 0xc; local_30 = local_30 + 1) {
        uVar3 = FUN_004ad9b0(local_30,0xc3,&DAT_007a9058);
        FUN_004ad450(uVar3);
      }
      for (local_30 = 0; local_30 < 0xc; local_30 = local_30 + 1) {
        FUN_004ad4d0((&DAT_007a9094)[local_30],&DAT_007a9058);
      }
      for (local_30 = 0; local_30 < 0xc; local_30 = local_30 + 1) {
        FUN_004ad4d0((&DAT_007a9088)[local_30],&DAT_007a9058);
      }
      sprintf(local_2c,&DAT_00715114,_DAT_008bf8c0);
      FUN_004ad450(local_2c,8,&DAT_007a9058);
      sprintf(local_2c,&DAT_00715118,_DAT_008bf8c4);
      FUN_004ad450(local_2c,8,&DAT_007a9058);
      FUN_004ad4d0(DAT_007686f2,&DAT_007a9058);
      FUN_004ad4d0(DAT_007ab549,&DAT_007a9058);
      if (DAT_008ccc7c != 0) {
        sprintf(local_2c,&DAT_0071511c,*(undefined4 *)(DAT_008ccc7c + 0x18));
        FUN_004ad450(local_2c,8,&DAT_007a9058);
        sprintf(local_2c,&DAT_00715124,*(undefined4 *)(DAT_008ccc7c + 0x1c));
        FUN_004ad450(local_2c,8,&DAT_007a9058);
      }
      FUN_004444f0((int)DAT_007a9060 + 8,DAT_007a9058);
      if ((DAT_007ab50e != '\0') && (DAT_007aadb9 != '\x01')) {
        DAT_007ab50e = '\0';
      }
      local_1c = FUN_00467b20(&DAT_007a90d0,0x8302,0x180);
      if (local_1c != 0) {
        _write(local_1c,DAT_007a9060,DAT_007a9058 + 8);
        _close(local_1c);
      }
      DAT_007a9130 = 0;
      DAT_007a90d0 = 0;
      operator_delete(DAT_007a9060);
      DAT_007a9060 = (void *)0x0;
      if (DAT_007aa804 != (void *)0x0) {
        operator_delete(DAT_007aa804);
        DAT_007aa804 = (void *)0x0;
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4b22f0  FUN_004b22f0  size=4541 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b22f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  long lVar5;
  undefined1 *puVar6;
  int local_10c;
  int local_100;
  int local_fc;
  char local_f8 [16];
  int local_e8;
  undefined1 local_e4 [16];
  undefined1 local_d4 [204];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  puVar6 = local_e4;
  FUN_00402830(puVar6);
  FUN_00403a50(puVar6);
  cVar1 = FUN_00468630(local_e4);
  if (cVar1 == '\0') {
    sprintf(&DAT_007a90d0,s__s_inv_00715138,local_e4);
  }
  else {
    sprintf(&DAT_007a90d0,s__s_c_inv_0071512c,local_e4);
  }
  memset(local_e4,0,0xd);
  DAT_007a9060 = (void *)FUN_004a0550(&DAT_007a90d0,&DAT_007a905c,0);
  if (DAT_007a9060 != (void *)0x0) {
    DAT_007a9058 = 0;
    FUN_004ad380(local_f8,8,&DAT_007a9058);
    DAT_007a9058 = DAT_007a9058 + 1;
    iVar2 = strcmp(local_f8,s_LinInv1_00766104);
    if (iVar2 == 0) {
      FUN_00445130((int)DAT_007a9060 + DAT_007a9058,DAT_007a905c - DAT_007a9058);
      FUN_004ad380(local_f8,8,&DAT_007a9058);
      DAT_007aa800 = atoi(local_f8);
      if ((0 < (int)DAT_007aa800) && ((int)DAT_007aa800 < 0x100)) {
        if (DAT_007aa804 != (void *)0x0) {
          operator_delete(DAT_007aa804);
          DAT_007aa804 = (void *)0x0;
        }
        DAT_007aa804 = operator_new__(-(uint)((int)((ulonglong)DAT_007aa800 * 0x108 >> 0x20) != 0) |
                                      (uint)((ulonglong)DAT_007aa800 * 0x108));
        for (local_fc = 0; local_fc < (int)DAT_007aa800; local_fc = local_fc + 1) {
          iVar2 = FUN_004ad380((void *)(local_fc * 0x108 + (int)DAT_007aa804),0x100,&DAT_007a9058);
          if (iVar2 == 0) {
            operator_delete(DAT_007aa804);
            DAT_007aa804 = (void *)0x0;
            break;
          }
          *(undefined4 *)((int)DAT_007aa804 + local_fc * 0x108 + 0x100) = 0xffffffff;
          *(int *)((int)DAT_007aa804 + local_fc * 0x108 + 0x104) = local_fc;
        }
      }
      local_100 = 0;
      while ((local_100 < 0x18 && (iVar2 = FUN_004ad380(local_d4,0xc3,&DAT_007a9058), iVar2 != 0)))
      {
        if (local_100 < 4) {
          FUN_004ad580(local_100,local_d4,3,1);
        }
        else {
          FUN_004ad580(local_100,local_d4,3,0);
        }
        local_100 = local_100 + 1;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if (iVar2 != 0) {
        iVar2 = atoi(local_f8);
        DAT_00762002 = iVar2 != 0;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if (iVar2 != 0) {
        iVar2 = atoi(local_f8);
        DAT_00762002 = iVar2 != 0;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if (iVar2 != 0) {
        iVar2 = atoi(local_f8);
        DAT_00762004 = iVar2 != 0;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if (iVar2 != 0) {
        iVar2 = func_0x02d404e2();
        if ((iVar2 == 0x3b5) && (local_f8[0] == '1')) {
          FUN_00420070(1);
        }
        else {
          FUN_00420070(0);
        }
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if (iVar2 != 0) {
        iVar2 = atoi(local_f8);
        DAT_00762005 = iVar2 != 0;
      }
      for (local_100 = 0; local_100 < 0x18; local_100 = local_100 + 1) {
        iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
        if (iVar2 != 0) {
          uVar3 = atoi(local_f8);
          uVar3 = uVar3 & 0x80000003;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
          }
          (&DAT_007a90b8)[local_100] = (char)uVar3;
        }
      }
      for (local_100 = 0; local_100 < 0x18; local_100 = local_100 + 1) {
        iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
        if (iVar2 != 0) {
          iVar2 = atoi(local_f8);
          (&DAT_007a90a0)[local_100] = iVar2 != 0;
        }
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        DAT_0077c8c7 = iVar2 != 0;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        DAT_0077c8c8 = iVar2 != 0;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        DAT_007ab50e = iVar2 != 0;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_00766703 = local_f8[0] == '1';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_00762003 = local_f8[0] == '1';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_0076bb28 = local_f8[0] != '1';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        uVar3 = labs(iVar2);
        DAT_007ab4e8 = uVar3 & 0x80000003;
        if ((int)DAT_007ab4e8 < 0) {
          DAT_007ab4e8 = (DAT_007ab4e8 - 1 | 0xfffffffc) + 1;
        }
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007686c8 = local_f8[0] == '1';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007686c9 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        lVar5 = labs(iVar2);
        DAT_008bf83c = lVar5 % 3;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        lVar5 = labs(iVar2);
        _DAT_008bf8b8 = lVar5 % 0x280;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        lVar5 = labs(iVar2);
        _DAT_008bf8bc = lVar5 % 0x1e0;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007666f1 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007666f2 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007ab4f2 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007ab4f5 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007ab4f4 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007ab4f6 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        lVar5 = labs(iVar2);
        DAT_009e2e48 = lVar5 % 3;
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_009e2e4c = (uint)(local_f8[0] != '0');
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_009e2e37 = local_f8[0] != '0';
        uVar3 = (uint)!(bool)DAT_009e2e37;
        FUN_00443b20(DAT_009e2dfc[0xd]);
        FUN_004fd9f0(uVar3);
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_0077c8c9 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_0076200a = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_00762009 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        FUN_004ae040(local_f8[0] != '0');
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        iVar2 = atoi(local_f8);
        lVar5 = labs(iVar2);
        FUN_0060aa20(lVar5 % 3);
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_0076200b = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_0076200e = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_0076200d = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_0076200c = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_0076200f = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        FUN_0060a8a0(local_f8[0] != '0');
      }
      for (local_100 = 0; local_100 < 0xc; local_100 = local_100 + 1) {
        FUN_004ad380(local_f8,0xc3,&DAT_007a9058);
      }
      for (local_100 = 0; local_100 < 0xc; local_100 = local_100 + 1) {
        FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      }
      for (local_100 = 0; local_100 < 0xc; local_100 = local_100 + 1) {
        FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      }
      local_e8 = 0;
      iVar2 = FUN_004ad380(local_f8,8,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        _DAT_008bf8c0 = atoi(local_f8);
        local_e8 = local_e8 + 1;
      }
      iVar2 = FUN_004ad380(local_f8,8,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        _DAT_008bf8c4 = atoi(local_f8);
        local_e8 = local_e8 + 1;
      }
      if ((local_e8 == 2) && (DAT_009e2e54 != (int *)0x0)) {
        FUN_00603eb0(&DAT_008bf8c0);
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007686f2 = local_f8[0] != '0';
      }
      iVar2 = FUN_004ad380(local_f8,0x10,&DAT_007a9058);
      if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
        DAT_007ab549 = local_f8[0] != '0';
        if ((bool)DAT_007ab549) {
          (**(code **)(*DAT_009e2e54 + 0x24))();
        }
        else {
          (**(code **)(*DAT_009e2e54 + 0x20))();
        }
      }
      if (DAT_008ccc7c != 0) {
        local_10c = 0;
        iVar2 = FUN_004ad380(local_f8,8,&DAT_007a9058);
        if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
          iVar2 = atoi(local_f8);
          *(int *)(DAT_008ccc7c + 0x18) = iVar2;
          local_10c = 1;
        }
        iVar2 = FUN_004ad380(local_f8,8,&DAT_007a9058);
        if ((iVar2 != 0) && (sVar4 = strlen(local_f8), sVar4 != 0)) {
          iVar2 = atoi(local_f8);
          *(int *)(DAT_008ccc7c + 0x1c) = iVar2;
          local_10c = local_10c + 1;
        }
        if (local_10c == 2) {
          FUN_0053f7b0(*(undefined4 *)(DAT_008ccc7c + 0x18),*(undefined4 *)(DAT_008ccc7c + 0x1c));
        }
      }
      if (DAT_007a9060 != (void *)0x0) {
        operator_delete(DAT_007a9060);
        DAT_007a9060 = (void *)0x0;
      }
      FUN_004b08e0();
      if ((DAT_007a9128 != 0) && (DAT_009e2dfc != (int *)0x0)) {
        (**(code **)(*DAT_009e2dfc + 0x58))(0);
      }
    }
    else {
      DAT_007a9058 = 0;
      if (DAT_007a9060 != (void *)0x0) {
        operator_delete(DAT_007a9060);
        DAT_007a9060 = (void *)0x0;
      }
      FUN_004b39b0(param_1);
      if ((DAT_007a9128 != 0) && (DAT_009e2dfc != (int *)0x0)) {
        (**(code **)(*DAT_009e2dfc + 0x58))(0);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4b34b0  FUN_004b34b0  size=1280 ===== */

void FUN_004b34b0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  undefined1 *puVar4;
  int local_1fc;
  int local_1f8;
  undefined1 local_1f4 [256];
  char local_f4 [16];
  undefined1 local_e4 [16];
  undefined1 local_d4 [204];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  puVar4 = local_e4;
  FUN_00402830(puVar4);
  FUN_00403a50(puVar4);
  cVar1 = FUN_00468630(local_e4);
  if (cVar1 == '\0') {
    sprintf(&DAT_007a90d0,s__s_inv_0071514c,local_e4);
  }
  else {
    sprintf(&DAT_007a90d0,s__s_c_inv_00715140,local_e4);
  }
  memset(local_e4,0,0xd);
  DAT_007a9060 = (void *)FUN_004a0550(&DAT_007a90d0,&DAT_007a905c,0);
  if (DAT_007a9060 == (void *)0x0) {
    DAT_007ab4f6 = 1;
  }
  else {
    DAT_007a9058 = 0;
    FUN_004ad380(local_f4,8,&DAT_007a9058);
    DAT_007a9058 = DAT_007a9058 + 1;
    iVar2 = strcmp(local_f4,s_LinInv1_00766104);
    if (iVar2 == 0) {
      FUN_00445130((int)DAT_007a9060 + DAT_007a9058,DAT_007a905c - DAT_007a9058);
      FUN_004ad380(local_f4,8,&DAT_007a9058);
      DAT_007aa800 = atoi(local_f4);
      if ((0 < DAT_007aa800) && (DAT_007aa800 < 0x100)) {
        for (local_1f8 = 0; local_1f8 < DAT_007aa800; local_1f8 = local_1f8 + 1) {
          FUN_004ad380(local_1f4,0x100,&DAT_007a9058);
        }
      }
      for (local_1fc = 0; local_1fc < 0x18; local_1fc = local_1fc + 1) {
        FUN_004ad380(local_d4,0xc3,&DAT_007a9058);
      }
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      for (local_1fc = 0; local_1fc < 0x18; local_1fc = local_1fc + 1) {
        FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      }
      for (local_1fc = 0; local_1fc < 0x18; local_1fc = local_1fc + 1) {
        FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      }
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      iVar2 = FUN_004ad380(local_f4,0x10,&DAT_007a9058);
      if (iVar2 != 0) {
        sVar3 = strlen(local_f4);
        if (sVar3 != 0) {
          DAT_007ab4f6 = local_f4[0] != '0';
        }
      }
      if (DAT_007a9060 != (void *)0x0) {
        operator_delete(DAT_007a9060);
        DAT_007a9060 = (void *)0x0;
      }
    }
    else {
      DAT_007a9058 = 0;
      if (DAT_007a9060 != (void *)0x0) {
        operator_delete(DAT_007a9060);
        DAT_007a9060 = (void *)0x0;
      }
      FUN_004b39b0(param_1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4b39b0  FUN_004b39b0  size=177 ===== */

void FUN_004b39b0(void)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  puVar2 = local_18;
  FUN_00402830(puVar2);
  FUN_00403a50(puVar2);
  cVar1 = FUN_00468630(local_18);
  if (cVar1 == '\0') {
    sprintf(&DAT_007a90d0,s__s_inv_00715160,local_18);
  }
  else {
    sprintf(&DAT_007a90d0,s__s_c_inv_00715154,local_18);
  }
  memset(local_18,0,0xd);
  func_0x02d70b15(&DAT_007a90d0,0x80);
  func_0x02d70b1b(&DAT_007a90d0);
  remove(&DAT_007a90d0);
  DAT_007a90d0 = 0;
  FUN_006ccf30();
  return;
}



/* ===== 4b3a70  FUN_004b3a70  size=42 ===== */

int FUN_004b3a70(int param_1,int param_2)

{
  return *(int *)(param_1 + 0x100) - *(int *)(param_2 + 0x100);
}



/* ===== 4b3aa0  FUN_004b3aa0  size=727 ===== */

void __fastcall FUN_004b3aa0(int param_1)

{
  longlong lVar1;
  int iVar2;
  void *pvVar3;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if (((DAT_007a9130 == '\0') && (DAT_007aa804 != (void *)0x0)) &&
     (*(size_t *)(param_1 + 0x2c) == DAT_007aa800)) {
    for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
      for (local_18 = 0; local_18 < *(int *)(param_1 + 0x2c); local_18 = local_18 + 1) {
        if ((*(int *)((int)DAT_007aa804 + local_18 * 0x108 + 0x100) == -1) &&
           (iVar2 = FUN_004ad040(*(undefined4 *)
                                  (*(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) + 0xc),
                                 (void *)(local_18 * 0x108 + (int)DAT_007aa804)), iVar2 == 0)) {
          *(int *)((int)DAT_007aa804 + local_18 * 0x108 + 0x100) = local_14;
          break;
        }
      }
    }
    qsort(DAT_007aa804,DAT_007aa800,0x108,FUN_004b3a70);
    local_10 = 0;
    local_c = 0;
    for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
      if (*(int *)((int)DAT_007aa804 + local_14 * 0x108 + 0x100) == -1) {
        local_10 = local_10 + 1;
      }
      else if (*(int *)((int)DAT_007aa804 + local_14 * 0x108 + 0x100) == local_c) {
        local_c = local_c + 1;
      }
      else if (local_10 != 0) {
        local_10 = local_10 + -1;
        *(int *)((int)DAT_007aa804 + local_10 * 0x108 + 0x100) = local_c;
        local_c = local_c + 1;
        local_14 = local_14 + -1;
      }
    }
    while (local_10 != 0) {
      local_10 = local_10 + -1;
      *(int *)((int)DAT_007aa804 + local_10 * 0x108 + 0x100) = local_c;
      local_c = local_c + 1;
    }
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x2c) * 4;
    pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
      *(undefined4 *)((int)pvVar3 + local_14 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x58) + local_14 * 4);
    }
    for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
      *(undefined4 *)
       (*(int *)(param_1 + 0x58) + *(int *)((int)DAT_007aa804 + local_14 * 0x108 + 0x104) * 4) =
           *(undefined4 *)((int)pvVar3 + *(int *)((int)DAT_007aa804 + local_14 * 0x108 + 0x100) * 4)
      ;
    }
    operator_delete__(pvVar3);
    operator_delete(DAT_007aa804);
    DAT_007aa804 = (void *)0x0;
    DAT_007a9130 = '\x01';
  }
  return;
}



/* ===== 4b3d80  FUN_004b3d80  size=156 ===== */

uint __thiscall
FUN_004b3d80(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  undefined1 local_1c [16];
  undefined1 local_c [8];
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_00414220(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    FUN_004295a0(local_1c,local_c);
    if ((*(char *)(param_1 + 0x44) == '\0') || (cVar1 = FUN_0041c7f0(&param_4), cVar1 == '\0')) {
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x88) = 1;
    }
    uVar2 = FUN_004b9800(param_2,param_3,param_4,param_5);
    return uVar2;
  }
  return param_1 & 0xffffff00;
}



/* ===== 4b3e20  FUN_004b3e20  size=15 ===== */

undefined1 FUN_004b3e20(void)

{
  return 0;
}



/* ===== 4b3e30  FUN_004b3e30  size=162 ===== */

void __thiscall FUN_004b3e30(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005779c0(param_2,local_10c,1,0xff);
  local_110 = 0;
  while ((local_110 < *(int *)(param_1 + 0x2c) &&
         (iVar1 = FUN_004107c0(*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x58) + local_110 * 4) + 0xc),local_10c
                              ), iVar1 == 0))) {
    local_110 = local_110 + 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 4b3ee0  FUN_004b3ee0  size=72 ===== */

uint __thiscall FUN_004b3ee0(int param_1,int param_2)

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
    if (*(int *)(iVar1 + 4) == param_2) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



/* ===== 4b3f30  FUN_004b3f30  size=123 ===== */

undefined4 __thiscall FUN_004b3f30(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if ((*(short *)(iVar2 + 0x6a) == param_2) && (*(char *)(iVar2 + 0x68) == '\x16')) {
      uVar1 = FUN_004021a0(0x75);
      iVar2 = FUN_004107c0(*(undefined4 *)(iVar2 + 0xc),uVar1);
      if (iVar2 != 0) {
        return 1;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4b3fb0  FUN_004b3fb0  size=233 ===== */

undefined4 __thiscall FUN_004b3fb0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  int local_8;
  
  if (param_2 == -1) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      if (*(char *)(iVar2 + 0x68) == '\x19') {
        uVar1 = FUN_004021a0(0x75);
        iVar2 = FUN_004107c0(*(undefined4 *)(iVar2 + 0xc),uVar1);
        if (iVar2 != 0) {
          return 1;
        }
      }
    }
  }
  else {
    for (local_10 = 0; local_10 < *(int *)(param_1 + 0x2c); local_10 = local_10 + 1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x58) + local_10 * 4);
      if ((*(short *)(iVar2 + 0x6a) == param_2) && (*(char *)(iVar2 + 0x68) == '\x19')) {
        uVar1 = FUN_004021a0(0x75);
        iVar2 = FUN_004107c0(*(undefined4 *)(iVar2 + 0xc),uVar1);
        if (iVar2 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}



/* ===== 4b40a0  FUN_004b40a0  size=143 ===== */

int __thiscall FUN_004b40a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;
  
  if (-1 < param_2) {
    for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
      if (*(char *)(iVar1 + 0x68) == param_2) {
        uVar2 = FUN_004021a0((-(param_2 != 1) & 0x6cU) + 9);
        iVar3 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar2);
        if (iVar3 != 0) {
          return iVar1;
        }
      }
    }
  }
  return 0;
}



/* ===== 4b4130  FUN_004b4130  size=189 ===== */

bool __thiscall FUN_004b4130(int param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  *param_3 = -1;
  *param_4 = 0;
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return *param_3 != -1;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    uVar1 = FUN_004021a0(param_2);
    iVar2 = FUN_004107c0(*(undefined4 *)(iVar3 + 0xc),uVar1);
    if ((iVar2 != 0) && (*(char *)(iVar3 + 0x68) == '(')) {
      *param_3 = local_8;
      uVar1 = FUN_004021a0(0x75);
      iVar3 = FUN_004107c0(*(undefined4 *)(iVar3 + 0xc),uVar1);
      if (iVar3 != 0) {
        *param_4 = 1;
        return true;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4b41f0  FUN_004b41f0  size=123 ===== */

undefined4 __thiscall FUN_004b41f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if ((*(short *)(iVar2 + 0x6a) == param_2) && (*(char *)(iVar2 + 0x68) == '\x18')) {
      uVar1 = FUN_004021a0(0x75);
      iVar2 = FUN_004107c0(*(undefined4 *)(iVar2 + 0xc),uVar1);
      if (iVar2 != 0) {
        return 1;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4b4270  FUN_004b4270  size=202 ===== */

void __thiscall FUN_004b4270(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005779c0(param_2,local_10c,0,0xff);
  local_110 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_110) {
LAB_004b432a:
      FUN_006ccf30();
      return;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_110 * 4);
    iVar2 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),local_10c);
    if ((iVar2 != 0) && (*(char *)(iVar1 + 0x68) == '\0')) {
      DAT_007a907c = *(undefined4 *)(iVar1 + 4);
      goto LAB_004b432a;
    }
    local_110 = local_110 + 1;
  } while( true );
}



/* ===== 4b4340  FUN_004b4340  size=13 ===== */

undefined1 FUN_004b4340(void)

{
  return 1;
}



/* ===== 4b4350  FUN_004b4350  size=81 ===== */

uint __thiscall FUN_004b4350(int param_1,int param_2)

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
    if (*(int *)(iVar1 + 4) == param_2) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  DAT_007a9ba8 = param_2;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



/* ===== 4b43b0  FUN_004b43b0  size=189 ===== */

void __thiscall FUN_004b43b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005779c0(param_2,local_10c,1,0xff);
  local_110 = 0;
  while ((local_110 < *(int *)(param_1 + 0x2c) &&
         ((iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_110 * 4),
          *(short *)(iVar1 + 0x6a) != 0x57 ||
          (iVar1 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),local_10c), iVar1 == 0))))) {
    local_110 = local_110 + 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 4b4470  FUN_004b4470  size=134 ===== */

void __thiscall
FUN_004b4470(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
            undefined4 param_10)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x1c))
                (param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    }
  }
  return;
}



/* ===== 4b4500  FUN_004b4500  size=1600 ===== */

void __thiscall FUN_004b4500(int param_1,int param_2,undefined1 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int local_118;
  undefined1 local_114 [256];
  uint local_14;
  byte local_d;
  uint local_c;
  undefined *local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_4 == '\x01') {
    local_8 = &DAT_007a9830 + param_2 * 0x40;
    local_d = (&DAT_007a9094)[param_2];
  }
  else {
    param_2 = param_2 + *(int *)(DAT_009e2dfc + 0x110) * 8;
    local_8 = &DAT_007a9140 + param_2 * 0x40;
    local_d = (&DAT_007a90b8)[param_2];
  }
  iVar2 = FUN_00402800();
  if ((((iVar2 != 1) && (iVar2 = FUN_00402800(), iVar2 != 1)) &&
      (cVar1 = FUN_004ec200(), cVar1 == '\0')) && (cVar1 = FUN_004ec220(), cVar1 == '\0')) {
    local_c = FUN_0057e7c0();
    if (local_c < DAT_007a9080) {
      if (DAT_007a9132 != '\0') {
        FUN_00436fd0(0x157,DAT_00762ac0,DAT_00762a98);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x50) = 0;
      DAT_007a9132 = '\0';
      if (local_8 != (undefined *)0x0) {
        FUN_005779c0(local_8,local_114,1,0xff);
        for (local_118 = 0; local_118 < *(int *)(param_1 + 0x2c); local_118 = local_118 + 1) {
          iVar2 = FUN_004ad160(local_114,
                               *(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x58) + local_118 * 4) + 0xc),0x40);
          if ((iVar2 == 0) &&
             (iVar2 = *(int *)(*(int *)(param_1 + 0x58) + local_118 * 4),
             *(uint *)(iVar2 + 0x6c) == (uint)local_d)) {
            if ((*(int *)(iVar2 + 0x4e4) == 0) ||
               (cVar1 = (**(code **)(iVar2 + 0x4e4))(iVar2), cVar1 == '\0')) {
              switch(*(undefined1 *)(iVar2 + 0x68)) {
              case 1:
                FUN_004ac2c0(iVar2);
                DAT_007a9080 = local_c + 100;
                if ((*(char *)(DAT_009dfec8 + 0x1c) == '2') && (DAT_008bf5af != '\0')) {
                  FUN_004e1940(0x47);
                }
                break;
              default:
                cVar1 = FUN_004a8b00(iVar2);
                if (cVar1 == '\0') {
                  FUN_004ac2c0(iVar2);
                }
                DAT_007a9080 = local_c + 100;
                if (DAT_009e2dfc != 0) {
                  if (param_4 == '\0') {
                    *(undefined4 *)(&DAT_007a9740 + param_2 * 4) = *(undefined4 *)(iVar2 + 4);
                  }
                  else {
                    *(undefined4 *)(&DAT_007a9b30 + param_2 * 4) = *(undefined4 *)(iVar2 + 4);
                  }
                }
                break;
              case 3:
                FUN_0040f520(iVar2);
                iVar2 = FUN_0059ba20(0x11);
                DAT_007a9080 = iVar2 + local_c;
                break;
              case 4:
                FUN_0040f230(iVar2);
                DAT_007a9080 = local_c + 100;
                break;
              case 5:
                FUN_0040f670(iVar2,param_3);
                break;
              case 6:
                FUN_0040fc90(iVar2,1);
                DAT_007a9080 = local_c + 100;
                break;
              case 7:
                FUN_0040ff30(iVar2);
                DAT_007a9080 = local_c + 100;
                break;
              case 8:
                FUN_0040fff0(iVar2);
                DAT_007a9080 = local_c + 100;
                break;
              case 9:
                FUN_0040fc90(iVar2,0);
                DAT_007a9080 = local_c + 100;
                break;
              case 10:
                FUN_004ac2c0(iVar2);
                break;
              case 0xe:
                FUN_004100a0(iVar2,0x11b);
                DAT_007a9080 = local_c + 100;
                break;
              case 0xf:
                FUN_004ac2c0(iVar2);
                DAT_007a9132 = '\x01';
                DAT_007a9080 = local_c + 0xdac;
                break;
              case 0x10:
                FUN_004108b0(iVar2);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x11:
                FUN_0040f7b0(iVar2,param_3);
                break;
              case 0x19:
                cVar1 = FUN_004b3fb0(0xffffffff);
                if ((cVar1 != '\0') && (DAT_008bf5ae != '\0')) {
                  FUN_004e1940(0x46);
                }
                FUN_004ac2c0(iVar2);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x1a:
                FUN_004100a0(iVar2,0x1ca);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x1b:
                FUN_004100a0(iVar2,0x1cb);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x1c:
                FUN_004107f0(iVar2,0x1e5);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x1d:
                FUN_0040fed0(iVar2);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x1e:
                FUN_0056e600(iVar2,local_c,param_3);
                break;
              case 0x27:
                FUN_0040f670(iVar2,0);
                break;
              case 0x2a:
                FUN_004170f0(iVar2);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x2e:
                FUN_004100a0(iVar2,0x5a9);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x32:
                FUN_00417260(iVar2);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x37:
                FUN_004100a0(iVar2,0x85d);
                DAT_007a9080 = local_c + 100;
                break;
              case 0x39:
                FUN_00417600(iVar2);
              }
            }
            break;
          }
        }
        if (local_118 == *(int *)(param_1 + 0x2c)) {
          FUN_00436fd0(0x852,DAT_00762ac0,DAT_00762a98);
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4b4bf0  FUN_004b4bf0  size=148 ===== */

int __fastcall FUN_004b4bf0(int param_1)

{
  int iVar1;
  char *pcVar2;
  size_t _MaxCount;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    pcVar2 = (char *)FUN_004021a0(4);
    _MaxCount = strlen(pcVar2);
    pcVar2 = (char *)FUN_004021a0(4);
    iVar3 = strncmp(*(char **)(iVar1 + 0xc),pcVar2,_MaxCount);
    if ((iVar3 == 0) && (*(short *)(iVar1 + 0x6a) == 5)) {
      local_8 = local_8 + *(int *)(iVar1 + 0x70);
    }
  }
  return local_8;
}



/* ===== 4b4c90  FUN_004b4c90  size=19 ===== */

void __fastcall FUN_004b4c90(undefined4 param_1)

{
  FUN_004b7580(param_1);
  return;
}



/* ===== 4b4cb0  FUN_004b4cb0  size=135 ===== */

void __fastcall FUN_004b4cb0(int param_1)

{
  int iVar1;
  
  if ((DAT_007aa7fc < *(int *)(param_1 + 0x2c)) &&
     (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + DAT_007aa7fc * 4) + 8) != '\0')) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + DAT_007aa7fc * 4);
    if ((DAT_007aafe8 & 0x1000) == 0) {
      FUN_00566ee0(&DAT_00715184,0xd1,*(undefined4 *)(iVar1 + 4));
    }
    else {
      FUN_00566ee0(&DAT_00715180,0xd1,*(undefined4 *)(iVar1 + 4),0);
    }
  }
  return;
}



/* ===== 4b4d40  FUN_004b4d40  size=548 ===== */

void __fastcall FUN_004b4d40(int param_1)

{
  char cVar1;
  char *pcVar2;
  size_t _MaxCount;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  do {
    if (DAT_007aa7fc < 0) {
      iVar5 = FUN_00402830();
      if (*(int *)(iVar5 + 0x1a0) != 0) {
        FUN_0056a140(0xb14,0x7f);
      }
      iVar5 = FUN_00402830();
      sprintf(local_10c,s_send_C_DESTROY_ITEM_packet_count_007151b0,*(undefined4 *)(iVar5 + 0x1a0));
      iVar5 = FUN_00402830();
      *(undefined4 *)(iVar5 + 0x1a0) = 0;
      DAT_007aa7fc = *(int *)(param_1 + 0x2c) + -1;
      *(undefined1 *)(param_1 + 0x8c) = 0;
LAB_004b4f56:
      FUN_006ccf30();
      return;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + DAT_007aa7fc * 4) + 8) != '\0') {
      iVar5 = *(int *)(*(int *)(param_1 + 0x58) + DAT_007aa7fc * 4);
      pcVar2 = (char *)FUN_004021a0(4);
      _MaxCount = strlen(pcVar2);
      pcVar2 = (char *)FUN_004021a0(4);
      iVar3 = strncmp(*(char **)(iVar5 + 0xc),pcVar2,_MaxCount);
      if ((iVar3 == 0) && (*(short *)(iVar5 + 0x6a) == 5)) {
        uVar9 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar6 = DAT_00762ac0;
        uVar7 = DAT_00762a98;
        uVar4 = FUN_004021a0(0x3e0);
        FUN_00436e60(uVar4,uVar6,uVar7,uVar8,uVar9);
      }
      else {
        iVar3 = FUN_00402830();
        if (*(int *)(iVar3 + 0x1a0) < *(int *)(param_1 + 0x94)) {
          cVar1 = FUN_004aa280(iVar5);
          if (cVar1 != '\0') {
            *(undefined1 *)(param_1 + 0x8c) = 1;
            FUN_00415780(*(undefined4 *)(iVar5 + 0xc));
            goto LAB_004b4f56;
          }
          if ((DAT_007aafe8 & 0x1000) == 0) {
            FUN_00566ee0(&DAT_007151ac,0xd1,*(undefined4 *)(iVar5 + 4));
          }
          else {
            FUN_00566ee0(&DAT_007151a8,0xd1,*(undefined4 *)(iVar5 + 4),0);
          }
          iVar5 = FUN_00402830();
          *(int *)(iVar5 + 0x1a0) = *(int *)(iVar5 + 0x1a0) + 1;
        }
      }
    }
    DAT_007aa7fc = DAT_007aa7fc + -1;
  } while( true );
}



/* ===== 4b4f70  FUN_004b4f70  size=484 ===== */

void __fastcall FUN_004b4f70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_110;
  undefined1 local_10c [256];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_110 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_110) {
LAB_004b5148:
      FUN_006ccf30();
      return;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_110 * 4) + 8) != '\0') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_110 * 4) + 8) = 0;
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_110 * 4);
      if ((((((DAT_007686cc == 5) || (DAT_007686cc == 6)) || (DAT_007686cc == 0x53)) ||
           ((DAT_007686cc == 0x54 || (DAT_007686cc == 0x1be)))) || (DAT_007686cc == 0x1bf)) &&
         ((*(int *)(iVar1 + 4) == DAT_007a907c || (*(int *)(iVar1 + 4) == DAT_007a9ba8)))) {
        local_8 = *(undefined4 *)(iVar1 + 0xc);
        FUN_00517000(local_10c,0xd2,1,&local_8);
        FUN_00436e60(local_10c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      }
      else if (*(uint *)(iVar1 + 0x70) < 2) {
        uVar2 = FUN_004021a0(9);
        iVar3 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar2);
        if ((iVar3 == 0) || (*(char *)(iVar1 + 0x68) != '\x01')) {
          FUN_00566ee0(s_chhdd_007151d8,0x36,DAT_007aa924,DAT_007aa928,*(undefined4 *)(iVar1 + 4),1)
          ;
        }
        else {
          FUN_00436fd0(0x7d,DAT_00762ac0,DAT_00762a98);
        }
      }
      else {
        FUN_004a9420(iVar1);
      }
      goto LAB_004b5148;
    }
    local_110 = local_110 + 1;
  } while( true );
}



/* ===== 4b5160  FUN_004b5160  size=622 ===== */

void __fastcall FUN_004b5160(int param_1)

{
  char *_Str2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_21c [516];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = -1;
  local_8 = 0;
  local_10 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_10) {
      if (local_8 != 0) {
        FUN_004f3770(3);
        *(undefined1 *)(param_1 + 0x44) = 0;
        if ((local_c != -1) &&
           (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0xc) != 0)) {
          if (local_8 == 1) {
            if ((DAT_007aafe8 & 0x1000) == 0) {
              FUN_004156c0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0xc));
            }
            else {
              local_14 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
              if ((*(uint *)(local_14 + 0x70) < 2) || (*(short *)(local_14 + 0x6a) == 5)) {
                FUN_004156c0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0xc)
                            );
              }
              else {
                FUN_00415960(local_14);
              }
            }
          }
          else {
            uVar3 = FUN_004021a0(0xbe9);
            sprintf(local_21c,&DAT_007151e0,local_8,uVar3);
            FUN_004156c0(local_21c);
          }
        }
        *(undefined1 *)(param_1 + 0x8c) = 1;
      }
LAB_004b53c0:
      FUN_006ccf30();
      return;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      if (((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0x130) != 0)) &&
         (**(char **)(DAT_009dfec8 + 0x130) != '\0')) {
        _Str2 = (char *)FUN_004021a0(0x147e);
        iVar1 = strcmp(*(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 0xc),_Str2);
        if (iVar1 == 0) goto LAB_004b53c0;
      }
      if (((*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4) == DAT_009dff48) &&
          (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 0x6a) == DAT_009dff4c)) &&
         (DAT_008bf5ba != '\0')) {
        uVar6 = 0xffffffff;
        uVar5 = 0xffffffff;
        uVar3 = DAT_00762ac0;
        uVar4 = DAT_00762a98;
        uVar2 = FUN_004021a0(0x49d);
        FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
        goto LAB_004b53c0;
      }
      if (local_c == -1) {
        local_c = local_10;
      }
      local_8 = local_8 + 1;
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* ===== 4b53d0  FUN_004b53d0  size=19 ===== */

void FUN_004b53d0(void)

{
  FUN_005a9c50(DAT_007a9124);
  return;
}



/* ===== 4b53f0  FUN_004b53f0  size=41 ===== */

void FUN_004b53f0(int param_1)

{
  if (DAT_007a9128 != 0) {
    *(int *)(*(int *)(DAT_007a9124 + 8) + 0x28) = param_1 << 2;
  }
  return;
}



/* ===== 4b5420  FUN_004b5420  size=204 ===== */

void FUN_004b5420(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_007a9124 != 0)) {
    *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x18) + param_1[1];
    *(int *)(*(int *)(DAT_007a9124 + 8) + 4) = *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x14) + 0x1d
    ;
    *(int *)(*(int *)(DAT_007a9124 + 8) + 8) = *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x18) + 0x1f
    ;
    *(int *)(*(int *)(DAT_007a9124 + 8) + 0xc) =
         *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x14) + 0xa5;
    *(int *)(*(int *)(DAT_007a9124 + 8) + 0x10) =
         *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x18) + 0xe9;
  }
  return;
}



/* ===== 4b54f0  FUN_004b54f0  size=2670 ===== */

undefined4 * __thiscall FUN_004b54f0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 local_78 [32];
  void *local_58;
  int local_54;
  void *local_40;
  undefined4 local_3c;
  void *local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed9b6;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_007152c4;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_3 != 0) {
    local_1c = 9;
    if (DAT_007aadb9 != '\0') {
      local_1c = 8;
    }
    local_28 = operator_new(0x1c);
    local_8._0_1_ = 1;
    if (local_28 == (void *)0x0) {
      local_f0 = 0;
    }
    else {
      local_f0 = FUN_00443980(local_1c,0x26,0xffffffff);
    }
    local_24 = local_f0;
    local_8._0_1_ = 0;
    param_1[4] = local_f0;
    local_30 = operator_new(0x4c);
    local_8._0_1_ = 2;
    if (local_30 == (void *)0x0) {
      local_f4 = 0;
    }
    else {
      uVar19 = param_1[4];
      uVar16 = 0;
      uVar15 = 3;
      uVar13 = 0;
      pcVar12 = FUN_004b53d0;
      uVar11 = 0;
      FUN_004bb090(2);
      piVar1 = (int *)FUN_004289a0(uVar11);
      uVar11 = *(undefined4 *)(*piVar1 + 8);
      uVar10 = 0;
      FUN_004bb090(2);
      piVar1 = (int *)FUN_004289a0(uVar10);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar11);
      uVar11 = puVar2[1];
      uVar10 = *puVar2;
      uVar9 = 0;
      FUN_004bb090(2);
      puVar2 = (undefined4 *)FUN_004289a0(uVar9);
      local_f4 = FUN_004fe430(*(undefined4 *)*puVar2,uVar10,uVar11,pcVar12,uVar13,uVar15,uVar16,
                              uVar19);
    }
    local_2c = local_f4;
    local_8._0_1_ = 0;
    FUN_00443b00(0,local_f4);
    local_40 = operator_new(0x88);
    local_8._0_1_ = 3;
    if (local_40 == (void *)0x0) {
      local_f8 = 0;
    }
    else {
      uVar19 = param_1[4];
      piVar1 = (int *)FUN_004bb090(2);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
      uVar11 = FUN_004249a0(uVar19);
      piVar1 = (int *)FUN_004bb090(2);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
      uVar10 = FUN_00424970(uVar11);
      uVar13 = 3;
      uVar9 = 0;
      pcVar12 = FUN_004b5420;
      puVar2 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
      local_f8 = FUN_004fda70(*puVar2,puVar2[1],puVar2[2],puVar2[3],pcVar12,uVar9,uVar13,uVar10,
                              uVar11,uVar19);
    }
    local_3c = local_f8;
    local_8._0_1_ = 0;
    FUN_00443b00(1,local_f8);
    local_58 = operator_new(0x78);
    local_8._0_1_ = 4;
    if (local_58 == (void *)0x0) {
      local_fc = 0;
    }
    else {
      uVar19 = param_1[4];
      uVar17 = 3;
      pcVar12 = FUN_004b53f0;
      uVar14 = 0;
      uVar11 = 4;
      FUN_004bb090(2);
      puVar2 = (undefined4 *)FUN_004289a0(uVar11);
      uVar11 = *(undefined4 *)*puVar2;
      uVar10 = 2;
      FUN_004bb090(2);
      piVar1 = (int *)FUN_004289a0(uVar10);
      uVar10 = *(undefined4 *)(*piVar1 + 8);
      uVar9 = 2;
      FUN_004bb090(2);
      piVar1 = (int *)FUN_004289a0(uVar9);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar10);
      uVar10 = puVar2[1];
      uVar9 = *puVar2;
      uVar13 = 2;
      FUN_004bb090(2);
      puVar2 = (undefined4 *)FUN_004289a0(uVar13);
      uVar13 = *(undefined4 *)*puVar2;
      uVar15 = 3;
      FUN_004bb090(2);
      piVar1 = (int *)FUN_004289a0(uVar15);
      uVar15 = *(undefined4 *)(*piVar1 + 8);
      uVar16 = 3;
      FUN_004bb090(2);
      piVar1 = (int *)FUN_004289a0(uVar16);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar15);
      uVar15 = puVar2[1];
      uVar16 = *puVar2;
      uVar8 = 3;
      FUN_004bb090(2);
      puVar2 = (undefined4 *)FUN_004289a0(uVar8);
      uVar8 = *(undefined4 *)*puVar2;
      uVar7 = 1;
      FUN_004bb090(2);
      piVar1 = (int *)FUN_004289a0(uVar7);
      uVar7 = *(undefined4 *)(*piVar1 + 8);
      uVar6 = 1;
      FUN_004bb090(2);
      piVar1 = (int *)FUN_004289a0(uVar6);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar7);
      uVar7 = puVar2[1];
      uVar6 = *puVar2;
      uVar5 = 1;
      FUN_004bb090(2);
      puVar2 = (undefined4 *)FUN_004289a0(uVar5);
      local_fc = FUN_005005a0(*(undefined4 *)*puVar2,uVar6,uVar7,uVar8,uVar16,uVar15,uVar13,uVar9,
                              uVar10,uVar11,uVar14,pcVar12,uVar17,uVar19);
    }
    local_54 = local_fc;
    local_8._0_1_ = 0;
    local_20 = local_fc;
    uVar19 = 0;
    piVar1 = (int *)FUN_004bb090(2);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
    iVar3 = FUN_00424970(uVar19);
    FUN_00414220(800 - iVar3,uVar19);
    *(undefined4 *)(local_20 + 0x50) = 0;
    *(undefined4 *)(local_20 + 0x54) = 299;
    *(undefined4 *)(local_20 + 0x4c) = 1;
    *(undefined4 *)(*(int *)(local_20 + 0x5c) + 0x68) = 299;
    FUN_00443b00(2,local_20);
    *(int *)(param_1[4] + 0x14) = *(int *)(param_1[4] + 0x14) + local_18;
    *(int *)(param_1[4] + 0x18) = *(int *)(param_1[4] + 0x18) + local_14;
    *(int *)(param_1[2] + 4) = *(int *)(param_1[2] + 4) + local_18;
    *(int *)(param_1[2] + 0xc) = *(int *)(param_1[2] + 0xc) + local_18;
    *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + local_14;
    *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + local_14;
    piVar1 = &local_18;
    puVar18 = local_78;
    FUN_00443b20(1);
    FUN_0040cf50(puVar18,piVar1);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 5;
    if (pvVar4 == (void *)0x0) {
      local_100 = 0;
    }
    else {
      uVar19 = param_1[4];
      uVar9 = 0;
      pcVar12 = FUN_004b5f90;
      uVar10 = 0x11;
      uVar11 = 0x23;
      puVar2 = (undefined4 *)FUN_00414220(0x1b,0xeb);
      local_100 = FUN_00505c60(0x36e,*puVar2,puVar2[1],uVar11,uVar10,pcVar12,uVar9,uVar19);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(3,local_100);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 6;
    if (pvVar4 == (void *)0x0) {
      local_104 = 0;
    }
    else {
      uVar19 = param_1[4];
      uVar9 = 1;
      pcVar12 = FUN_004b5f90;
      uVar10 = 0x11;
      uVar11 = 0x23;
      puVar2 = (undefined4 *)FUN_00414220(0x3e,0xeb);
      local_104 = FUN_00505c60(0x36f,*puVar2,puVar2[1],uVar11,uVar10,pcVar12,uVar9,uVar19);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(4,local_104);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 7;
    if (pvVar4 == (void *)0x0) {
      local_108 = 0;
    }
    else {
      uVar19 = param_1[4];
      uVar9 = 2;
      pcVar12 = FUN_004b5f90;
      uVar10 = 0x11;
      uVar11 = 0x23;
      puVar2 = (undefined4 *)FUN_00414220(0x60,0xeb);
      local_108 = FUN_00505c60(0x370,*puVar2,puVar2[1],uVar11,uVar10,pcVar12,uVar9,uVar19);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(5,local_108);
    pvVar4 = operator_new(0x50);
    local_8._0_1_ = 8;
    if (pvVar4 == (void *)0x0) {
      local_10c = 0;
    }
    else {
      uVar19 = param_1[4];
      uVar9 = 3;
      pcVar12 = FUN_004b5f90;
      uVar10 = 0x11;
      uVar11 = 0x23;
      puVar2 = (undefined4 *)FUN_00414220(0x82,0xeb);
      local_10c = FUN_00505c60(0x371,*puVar2,puVar2[1],uVar11,uVar10,pcVar12,uVar9,uVar19);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(6,local_10c);
    if (local_1c < 9) {
      pvVar4 = operator_new(0x50);
      local_8._0_1_ = 0xb;
      if (pvVar4 == (void *)0x0) {
        local_118 = 0;
      }
      else {
        uVar19 = param_1[4];
        uVar16 = 0;
        uVar15 = 0;
        uVar13 = 0x12;
        uVar9 = 0x14;
        uVar11 = 9;
        FUN_004bb090(2);
        piVar1 = (int *)FUN_004289a0(uVar11);
        uVar11 = *(undefined4 *)(*piVar1 + 8);
        uVar10 = 9;
        FUN_004bb090(2);
        piVar1 = (int *)FUN_004289a0(uVar10);
        puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar11);
        local_118 = FUN_00505c60(0x66a,*puVar2,puVar2[1],uVar9,uVar13,uVar15,uVar16,uVar19);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(7,local_118);
    }
    else {
      pvVar4 = operator_new(0x50);
      local_8._0_1_ = 9;
      if (pvVar4 == (void *)0x0) {
        local_110 = 0;
      }
      else {
        uVar19 = param_1[4];
        uVar9 = 4;
        pcVar12 = FUN_004b5f90;
        uVar10 = 0x12;
        uVar11 = 0x14;
        puVar2 = (undefined4 *)FUN_00414220(0x75,0x104);
        local_110 = FUN_00505c60(0x640,*puVar2,puVar2[1],uVar11,uVar10,pcVar12,uVar9,uVar19);
      }
      local_8._0_1_ = 0;
      FUN_00443b00(7,local_110);
      pvVar4 = operator_new(0x50);
      local_8._0_1_ = 10;
      if (pvVar4 == (void *)0x0) {
        local_114 = 0;
      }
      else {
        uVar19 = param_1[4];
        uVar16 = 0;
        uVar15 = 0;
        uVar13 = 0x12;
        uVar9 = 0x14;
        uVar11 = 9;
        FUN_004bb090(2);
        piVar1 = (int *)FUN_004289a0(uVar11);
        uVar11 = *(undefined4 *)(*piVar1 + 8);
        uVar10 = 9;
        FUN_004bb090(2);
        piVar1 = (int *)FUN_004289a0(uVar10);
        puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar11);
        local_114 = FUN_00505c60(0x66a,*puVar2,puVar2[1],uVar9,uVar13,uVar15,uVar16,uVar19);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(8,local_114);
    }
  }
  param_1[5] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4b5f60  FUN_004b5f60  size=44 ===== */

void * __thiscall FUN_004b5f60(void *param_1,uint param_2)

{
  FUN_004b6060();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4b5f90  FUN_004b5f90  size=206 ===== */

void FUN_004b5f90(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0056a140(0xb16,0x7f);
  if (param_1 == 4) {
    if (DAT_007aadb9 == '\0') {
      if (DAT_00766058 == '\0') {
        if (DAT_00766059 == '\x01') {
          uVar5 = 0xffffffff;
          uVar4 = 0xffffffff;
          uVar2 = DAT_00762ac0;
          uVar3 = DAT_00762a98;
          uVar1 = FUN_004021a0(0x80c);
          FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
        }
      }
      else {
        FUN_00566ee0(&DAT_007151e8,0x48,6,1);
        DAT_00766058 = '\0';
        DAT_00766059 = '\x01';
        FUN_0057e4c0(0x1068,FUN_004a5af0,0);
      }
    }
  }
  else {
    *(int *)(DAT_007a9124 + 0x14) = param_1;
    *(int *)(*(int *)(DAT_007a9124 + 8) + 0x70) = param_1;
  }
  return;
}



/* ===== 4b6060  FUN_004b6060  size=148 ===== */

void __fastcall FUN_004b6060(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed9e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007152c4;
  local_8 = 0;
  if ((param_1[4] != 0) && (param_1[4] != 0)) {
    FUN_0041cbf0(1);
  }
  param_1[4] = 0;
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4b6100  FUN_004b6100  size=22 ===== */

void __fastcall FUN_004b6100(undefined4 param_1)

{
  FUN_004bf150(param_1);
  return;
}



/* ===== 4b6120  FUN_004b6120  size=673 ===== */

void __thiscall
FUN_004b6120(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char local_21c;
  undefined1 local_21b [255];
  char local_11c [256];
  uint local_1c;
  int local_18;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  piVar2 = (int *)FUN_004bb090(2);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  piVar2 = (int *)FUN_004bb090(2);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 0x10) + 0x14),iVar3);
  if (((((param_2 == 0x201) || (param_2 == 0x204)) &&
       (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0')) &&
      ((FUN_005a9680(param_1), param_2 == 0x204 && ((param_3 & 4) != 0)))) &&
     (local_18 = FUN_004b9040(param_4,param_5), local_18 != 0)) {
    local_21c = '\0';
    memset(local_21b,0,0xff);
    strcpy_s(&local_21c,0x100,*(char **)(local_18 + 0xc));
    FUN_004a5ea0(&local_21c);
    FUN_004a5c90(&local_21c);
    pcVar6 = &local_21c;
    uVar5 = FUN_004021a0(0xaa3);
    sprintf(local_11c,s___s__s_007151ec,uVar5,pcVar6);
    (**(code **)(*DAT_007ab200 + 0x78))(local_11c);
    (**(code **)(*DAT_007ab200 + 0x18))();
  }
  else {
    cVar1 = FUN_0041c7f0(&param_4);
    if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
      cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
      if ((cVar1 == '\0') &&
         ((cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,param_4,param_5),
          cVar1 == '\0' && (cVar1 = FUN_0041c7f0(&param_4), cVar1 == '\0')))) {
        DAT_007aadb4 = 0;
      }
    }
    else {
      FUN_005a9c50(param_1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4b63d0  FUN_004b63d0  size=53 ===== */

bool __thiscall FUN_004b63d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2,param_3);
  return cVar1 != '\0';
}



/* ===== 4b6410  FUN_004b6410  size=361 ===== */

void FUN_004b6410(void)

{
  int iVar1;
  undefined4 extraout_var;
  
  FUN_00443b20(1);
  FUN_00443420(extraout_var);
  FUN_00443b20(2);
  FUN_00443420();
  FUN_00443b20(6);
  FUN_00443420();
  FUN_00443b20(3);
  FUN_00443400();
  FUN_00443b20(4);
  FUN_00443400();
  FUN_00443b20(5);
  FUN_00443400();
  FUN_00443b20(0);
  FUN_00443400();
  iVar1 = FUN_00443b20(3);
  *(undefined4 *)(iVar1 + 4) = 0x26c;
  iVar1 = FUN_00443b20(3);
  *(undefined4 *)(iVar1 + 8) = 0x1d;
  iVar1 = FUN_00443b20(3);
  *(undefined4 *)(iVar1 + 0xc) = 0x277;
  iVar1 = FUN_00443b20(3);
  *(undefined4 *)(iVar1 + 0x10) = 0x28;
  iVar1 = FUN_00443b20(4);
  *(undefined4 *)(iVar1 + 4) = 0x26c;
  iVar1 = FUN_00443b20(4);
  *(undefined4 *)(iVar1 + 8) = 0x123;
  iVar1 = FUN_00443b20(4);
  *(undefined4 *)(iVar1 + 0xc) = 0x277;
  iVar1 = FUN_00443b20(4);
  *(undefined4 *)(iVar1 + 0x10) = 0x12e;
  *(undefined4 *)(DAT_009e22b4 + 4) = 0x26b;
  *(undefined4 *)(DAT_009e22b4 + 8) = 0x2b;
  *(undefined4 *)(DAT_009e22b4 + 0xc) = 0x277;
  *(undefined4 *)(DAT_009e22b4 + 0x10) = 0x118;
  return;
}



/* ===== 4b6580  FUN_004b6580  size=52 ===== */

void __fastcall FUN_004b6580(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = 1;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0x22;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0x22;
  return;
}



/* ===== 4b65c0  FUN_004b65c0  size=133 ===== */

void __fastcall FUN_004b65c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < *(int *)(*(int *)(param_1 + 8) + 0x28) + -4) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + -4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(2);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 4b6650  FUN_004b6650  size=168 ===== */

void __fastcall FUN_004b6650(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    local_8 = FUN_004b72a0(0);
    break;
  case 1:
    local_8 = FUN_004b7110(0);
    break;
  case 2:
    local_8 = FUN_004b7300(0);
    break;
  case 3:
    local_8 = FUN_004b73d0(0);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) + 4 < local_8) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(2);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 4b6810  FUN_004b6810  size=230 ===== */

void __fastcall FUN_004b6810(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    local_8 = FUN_004b72a0(0);
    break;
  case 1:
    local_8 = FUN_004b7110(0);
    break;
  case 2:
    local_8 = FUN_004b7300(0);
    break;
  case 3:
    local_8 = FUN_004b73d0(0);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) < local_8 + -1) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 0x24;
    if (local_8 + -1 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
      *(int *)(*(int *)(param_1 + 8) + 0x28) = local_8 + -1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
    *(int *)(*(int *)(param_1 + 8) + 0x28) = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) << 2;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(2);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 4b6950  FUN_004b6950  size=233 ===== */

void __thiscall FUN_004b6950(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_2 < 0x2b) {
    param_2 = 0x2b;
  }
  else if (0xee < param_2) {
    param_2 = 0xee;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 2) {
    local_8 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1;
    iVar2 = ((((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) * (param_2 + -0x2b)) / 0xc3) * 4;
    local_8 = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) << 2;
  }
  if (local_8 != *(int *)(*(int *)(param_1 + 8) + 0x28)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = local_8;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(2);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(2);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 4b6a40  FUN_004b6a40  size=1289 ===== */

void __fastcall FUN_004b6a40(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_20;
  char local_1c [16];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_20 = 0;
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    local_20 = FUN_004b72a0(0);
    break;
  case 1:
    local_20 = FUN_004b7110(0);
    break;
  case 2:
    local_20 = FUN_004b7300(0);
    break;
  case 3:
    local_20 = FUN_004b73d0(0);
  }
  if (local_20 < 5) {
    iVar1 = FUN_00443b20(2);
    *(undefined4 *)(iVar1 + 0x54) = 2;
    iVar1 = FUN_00443b20(2);
    *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x68) = 2;
  }
  else {
    iVar1 = FUN_00443b20(2);
    *(int *)(iVar1 + 0x54) = ((int)(local_20 + 3 + (local_20 + 3 >> 0x1f & 3U)) >> 2) + -1;
    iVar1 = FUN_00443b20(2);
    *(int *)(*(int *)(iVar1 + 0x5c) + 0x68) =
         ((int)(local_20 + 3 + (local_20 + 3 >> 0x1f & 3U)) >> 2) + -1;
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 0x14)) {
    iVar1 = *(int *)(param_1 + 0x10);
    piVar2 = (int *)FUN_004bb090(2);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    iVar3 = FUN_00424970();
    if (*(int *)(iVar1 + 0x14) <= 800 - iVar3) goto LAB_004b6bb8;
  }
  piVar2 = (int *)FUN_004bb090(2);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar1 = FUN_00424970();
  *(int *)(*(int *)(param_1 + 0x10) + 0x14) = 800 - iVar1;
LAB_004b6bb8:
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  local_8 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  if (DAT_00768d30 == 0x1f) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004bb090(2);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004bb090(2);
    iVar6 = iVar6 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar8 = DAT_007a83f0;
    piVar2 = (int *)FUN_004bb090(2);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00424d40(uVar8,iVar6,iVar3);
  }
  else if (DAT_00768d30 != 0) {
    uVar5 = DAT_00768d30 & 0xffff;
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004bb090(2);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004bb090(2);
    iVar6 = iVar6 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar8 = DAT_007a83f0;
    piVar2 = (int *)FUN_004bb090(2);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00428750(uVar8,iVar6,iVar3,uVar5);
  }
  uVar8 = DAT_007a83f0;
  iVar3 = iVar1;
  iVar6 = local_8;
  piVar2 = (int *)FUN_004bb090(2);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  FUN_0041c370(uVar8,iVar3,iVar6);
  uVar8 = 5;
  FUN_004bb090(2);
  piVar2 = (int *)FUN_004289a0(uVar8);
  iVar6 = local_8 + *(int *)(*piVar2 + 8);
  uVar8 = 5;
  FUN_004bb090(2);
  piVar2 = (int *)FUN_004289a0(uVar8);
  iVar3 = iVar1 + *(int *)(*piVar2 + 4);
  uVar7 = 5;
  uVar8 = DAT_007a83f0;
  FUN_004bb090(2);
  puVar4 = (undefined4 *)FUN_004289a0(uVar7);
  FUN_0041c3b0(*(int *)*puVar4 + *(int *)(param_1 + 0x14));
  FUN_00424d40(uVar8,iVar3,iVar6);
  if (DAT_007aadb9 == '\0') {
    uVar8 = 10;
    FUN_004bb090(2);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = local_8 + *(int *)(*piVar2 + 8);
    uVar8 = 10;
    FUN_004bb090(2);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar3 = iVar1 + *(int *)(*piVar2 + 4);
    uVar7 = 10;
    uVar8 = DAT_007a83f0;
    FUN_004bb090(2);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    FUN_0041c3b0(*(int *)*puVar4 + *(int *)(*(int *)(param_1 + 8) + 0x90));
    FUN_0041c370(uVar8,iVar3,iVar6);
  }
  uVar8 = 9;
  FUN_004bb090(2);
  piVar2 = (int *)FUN_004289a0(uVar8);
  iVar6 = local_8 + *(int *)(*piVar2 + 8);
  uVar8 = 9;
  FUN_004bb090(2);
  piVar2 = (int *)FUN_004289a0(uVar8);
  iVar3 = iVar1 + *(int *)(*piVar2 + 4);
  uVar7 = 9;
  uVar8 = DAT_007a83f0;
  FUN_004bb090(2);
  puVar4 = (undefined4 *)FUN_004289a0(uVar7);
  FUN_0041c3b0(*(int *)*puVar4 + *(int *)(*(int *)(param_1 + 8) + 0x88));
  FUN_0041c370(uVar8,iVar3,iVar6);
  FUN_00443f40();
  sprintf_s(local_1c,0x10,s__d___180_007151f4,*(undefined4 *)(DAT_007a9128 + 0x2c));
  uVar7 = 1;
  uVar8 = DAT_00762a98;
  piVar2 = (int *)FUN_004bb090(2);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0(uVar8,uVar7);
  FUN_0046b980(DAT_007a83f0,local_1c,iVar1 + 0x1c,local_8 + -0x14 + iVar3);
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  FUN_006ccf30();
  return;
}



/* ===== 4b6fa0  FUN_004b6fa0  size=218 ===== */

undefined4 * __thiscall
FUN_004b6fa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eda18;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,param_6,param_7,0);
  *param_1 = &PTR_FUN_00715304;
  param_1[8] = param_6;
  param_1[9] = param_7;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0x15] = 1;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x1d) = param_8;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4b7080  FUN_004b7080  size=44 ===== */

void * __thiscall FUN_004b7080(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4b70b0  FID_conflict:~ctype<char>  size=92 ===== */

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
  
  puStack_c = &LAB_006eda48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00715304;
  local_8 = 0;
  FUN_004be4c0(uVar1);
  local_8 = 0xffffffff;
  FUN_004be3a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4b7110  FUN_004b7110  size=387 ===== */

int __thiscall FUN_004b7110(int param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    if (((((*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x01') ||
          (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x02')) ||
         (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\n')) ||
        (((*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x12' ||
          (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x13')) ||
         ((*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x14' ||
          ((*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x15' ||
           (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x16')))))))) ||
       ((*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x17' ||
        ((((*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x18' ||
           (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '\x19')) ||
          (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '%')) ||
         (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x68) == '(')))))) {
      if (param_2 != 0) {
        *(int *)(param_2 + local_8 * 4) = local_c;
      }
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 4b72a0  FUN_004b72a0  size=83 ===== */

int __thiscall FUN_004b72a0(int param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    if (param_2 != 0) {
      *(int *)(param_2 + local_8 * 4) = local_c;
    }
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ===== 4b7300  FUN_004b7300  size=200 ===== */

int __thiscall FUN_004b7300(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    for (local_14 = 0; local_14 < DAT_007a9028; local_14 = local_14 + 1) {
      if ((int)*(short *)(iVar1 + 0x6a) == *(int *)(DAT_007a902c + local_14 * 8)) {
        uVar2 = FUN_004021a0(*(undefined4 *)(DAT_007a902c + 4 + local_14 * 8));
        iVar3 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar2);
        if (iVar3 != 0) {
          if (param_2 != 0) {
            *(int *)(param_2 + local_8 * 4) = local_c;
          }
          local_8 = local_8 + 1;
        }
      }
    }
  }
  return local_8;
}



/* ===== 4b73d0  FUN_004b73d0  size=427 ===== */

int __thiscall FUN_004b73d0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_c) {
      return local_8;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (((((*(char *)(iVar1 + 0x68) != '\x01') && (*(char *)(iVar1 + 0x68) != '\x02')) &&
         (*(char *)(iVar1 + 0x68) != '\n')) &&
        (((*(char *)(iVar1 + 0x68) != '\x12' && (*(char *)(iVar1 + 0x68) != '\x13')) &&
         ((*(char *)(iVar1 + 0x68) != '\x14' &&
          ((*(char *)(iVar1 + 0x68) != '\x15' && (*(char *)(iVar1 + 0x68) != '\x16')))))))) &&
       ((*(char *)(iVar1 + 0x68) != '\x17' &&
        ((((*(char *)(iVar1 + 0x68) != '\x18' && (*(char *)(iVar1 + 0x68) != '\x19')) &&
          (*(char *)(iVar1 + 0x68) != '%')) && (*(char *)(iVar1 + 0x68) != '(')))))) {
      bVar2 = false;
      for (local_18 = 0; local_18 < DAT_007a9028; local_18 = local_18 + 1) {
        if ((int)*(short *)(iVar1 + 0x6a) == *(int *)(DAT_007a902c + local_18 * 8)) {
          uVar3 = FUN_004021a0(*(undefined4 *)(DAT_007a902c + 4 + local_18 * 8));
          iVar4 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar3);
          if (iVar4 != 0) {
            bVar2 = true;
            break;
          }
        }
      }
      if (!bVar2) {
        if (param_2 != 0) {
          *(int *)(param_2 + local_8 * 4) = local_c;
        }
        local_8 = local_8 + 1;
      }
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 4b7580  FUN_004b7580  size=4090 ===== */

void __fastcall FUN_004b7580(int param_1)

{
  longlong lVar1;
  bool bVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  undefined4 uVar13;
  size_t local_68;
  size_t local_64;
  int local_4c;
  size_t local_48;
  int local_44;
  int local_3c;
  int local_38;
  int local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = -1;
  local_10 = -1;
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_0040cf40();
    if (*(char *)(param_1 + 0x74) == '\0') {
      iVar6 = *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x14);
      iVar11 = *(int *)(*(int *)(DAT_007a9124 + 0x10) + 0x18);
    }
    else {
      iVar6 = *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x14);
      iVar11 = *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x18);
    }
    local_18 = iVar11 + 0x1f + DAT_008bf90c;
    local_1c = iVar6 + 0x1d + DAT_008bf908;
    local_c = local_1c;
    local_8 = local_18;
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x2c) * 4;
    pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    local_20 = 0;
    switch(*(undefined4 *)(param_1 + 0x70)) {
    case 0:
      local_20 = FUN_004b72a0(pvVar3);
      break;
    case 1:
      local_20 = FUN_004b7110(pvVar3);
      break;
    case 2:
      local_20 = FUN_004b7300(pvVar3);
      break;
    case 3:
      local_20 = FUN_004b73d0(pvVar3);
    }
    if (local_20 < *(int *)(param_1 + 0x28)) {
      *(int *)(param_1 + 0x28) = ((int)(local_20 + (local_20 >> 0x1f & 3U)) >> 2) << 2;
    }
    uVar4 = *(uint *)(param_1 + 0x28) & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 != 0) {
      *(int *)(param_1 + 0x28) = ((int)(local_20 + -1 + (local_20 + -1 >> 0x1f & 3U)) >> 2) << 2;
    }
    for (local_2c = *(int *)(param_1 + 0x28);
        (local_2c < local_20 && (local_2c < *(int *)(param_1 + 0x28) + 0x18));
        local_2c = local_2c + 1) {
      uVar5 = FUN_004021a0(0x75);
      iVar6 = FUN_00576e50(*(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0x58) +
                                     *(int *)((int)pvVar3 + local_2c * 4) * 4) + 0xc),uVar5);
      if (iVar6 == 0) {
        uVar5 = FUN_004021a0(9);
        iVar6 = FUN_00576e50(*(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0x58) +
                                       *(int *)((int)pvVar3 + local_2c * 4) * 4) + 0xc),uVar5);
        if (iVar6 != 0) goto LAB_004b7789;
LAB_004b77f7:
        bVar2 = false;
      }
      else {
LAB_004b7789:
        if ((*(short *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + local_2c * 4) * 4
                                ) + 0x6a) == 0x1d1) ||
           (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + local_2c * 4) * 4)
                      + 0x6a) == 0x1d2)) goto LAB_004b77f7;
        bVar2 = true;
        puVar12 = &DAT_009e12b0;
        iVar6 = local_c;
        iVar11 = local_8;
        uVar5 = FUN_00458cf0(0xa8c);
        FUN_00547330(DAT_007a83f0,uVar5,puVar12,iVar6,iVar11);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + local_2c * 4) * 4) +
                   8) != '\0') {
        iVar6 = local_8 + -1;
        iVar11 = local_c + -1;
        uVar5 = DAT_007a83f0;
        FUN_0041c3b0(0x218);
        FUN_0041c370(uVar5,iVar11,iVar6);
      }
      FUN_004a6a00(DAT_007a83f0,local_c,local_8);
      if (bVar2) {
        iVar6 = local_8 + 1;
        iVar11 = local_c + 1;
        puVar12 = &DAT_009e12b0;
        uVar5 = FUN_00458cf0(0xa8d);
        FUN_00547330(DAT_007a83f0,uVar5,puVar12,iVar11,iVar6);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + local_2c * 4) * 4) +
                   0x81) == '\0') {
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + local_2c * 4) * 4)
                     + 0x80) != '\0') {
          iVar6 = local_8 + 0x18;
          iVar11 = local_c + 0x18;
          puVar12 = &DAT_009e12b0;
          uVar5 = FUN_00458cf0(0xa8e);
          FUN_00547330(DAT_007a83f0,uVar5,puVar12,iVar11,iVar6);
        }
      }
      else {
        iVar11 = local_8 + 0x18;
        iVar6 = local_c + 0x18;
        puVar12 = &DAT_009e12b0;
        uVar5 = FUN_00458cf0(0x1016);
        FUN_00547330(DAT_007a83f0,uVar5,puVar12,iVar6,iVar11);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + local_2c * 4) * 4) +
                   9) != '\0') {
        uVar13 = 0x14;
        iVar6 = local_8 + 1;
        iVar11 = local_c + 1;
        uVar5 = DAT_007a83f0;
        FUN_0041c3b0(0x126c);
        FUN_004b8590(uVar5,iVar11,iVar6,uVar13);
        iVar6 = local_8 + 2;
        iVar11 = local_c + 0x18;
        uVar5 = DAT_007a83f0;
        FUN_0041c3b0(0x126d);
        FUN_0041c370(uVar5,iVar11,iVar6);
      }
      if (local_2c == *(int *)(param_1 + 0x4c)) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + local_2c * 4) * 4) +
                    0x10) == 0) {
          local_64 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) +
                                               *(int *)((int)pvVar3 + local_2c * 4) * 4) + 0xc));
        }
        else {
          local_64 = *(size_t *)
                      (*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + local_2c * 4) * 4)
                      + 0x10);
        }
        local_14 = local_c;
        if (DAT_008bf908 + 0x31c < (int)(local_c + local_64 * 6)) {
          local_14 = local_64 * -6 + 0x31c + DAT_008bf908;
        }
        local_10 = local_8 + 0x20;
        if (DAT_008bf90c + 600 < local_8 + 0x2c) {
          local_10 = local_8 + -0xc + DAT_008bf90c;
        }
      }
      local_c = local_c + *(int *)(param_1 + 0x20);
      uVar4 = local_2c - *(int *)(param_1 + 0x28) & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      if (uVar4 == 3) {
        local_c = local_1c;
        local_8 = local_8 + *(int *)(param_1 + 0x24);
      }
    }
    if (0 < local_14) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x58) +
                      *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4);
      if ((*(byte *)(iVar6 + 0x74) & 1) == 0) {
        local_38 = 3;
      }
      else {
        local_38 = *(int *)(iVar6 + 0x6c);
      }
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                            *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14) == 0)
         || (*(char *)(*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 8) ==
             '\0')) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                             *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10) == 0)
        {
          uVar13 = 0;
          iVar9 = (int)(short)(&DAT_009e02a8)[local_38];
          iVar11 = local_14;
          iVar8 = local_10;
          uVar5 = DAT_00762a60;
          sVar7 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0xc));
          FUN_0046c9e0(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc),
                       sVar7,iVar11,iVar8,iVar9,uVar5,uVar13);
          uVar13 = 0;
          iVar11 = (int)(short)(&DAT_009e02a8)[local_38];
          local_10 = local_10 + 0xc;
          uVar5 = DAT_00762a60;
          sVar7 = strlen((char *)(iVar6 + 0x48c));
          FUN_0046c9e0(DAT_007a83f0,iVar6 + 0x48c,sVar7,local_14,local_10,iVar11,uVar5,uVar13);
        }
        else {
          FUN_0046c9e0(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc),
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10),
                       local_14,local_10,(int)(short)(&DAT_009e02a8)[local_38],DAT_00762a60,0);
          uVar13 = 0;
          iVar6 = (int)(short)(&DAT_009e02a8)[local_38];
          local_10 = local_10 + 0xc;
          uVar5 = DAT_00762a60;
          sVar7 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                   *(int *)((int)pvVar3 +
                                                           *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc)
                                 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                    *(int *)((int)pvVar3 +
                                                            *(int *)(param_1 + 0x4c) * 4) * 4) +
                                           0x10)));
          FUN_0046c9e0(DAT_007a83f0,
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                               0xc) +
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                               0x10),sVar7,local_14,local_10,iVar6,uVar5,uVar13);
        }
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                             *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10) < 1)
        {
          local_68 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) +
                                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4)
                                               * 4) + 0xc));
        }
        else {
          local_68 = *(size_t *)
                      (*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10);
        }
        local_48 = local_68;
        if ((int)local_68 <
            *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                             *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18)) {
          local_48 = *(size_t *)
                      (*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18);
        }
        for (local_4c = 1;
            local_4c <
            *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                             *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14);
            local_4c = local_4c + 1) {
          if ((int)local_48 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18 +
                      local_4c * 4) -
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14 +
                      local_4c * 4)) {
            local_48 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                                0x18 + local_4c * 4) -
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                                0x14 + local_4c * 4);
          }
        }
        if ((*(char *)(iVar6 + 0x48c) != '\0') &&
           (sVar7 = strlen((char *)(iVar6 + 0x48c)), (int)local_48 < (int)sVar7)) {
          local_48 = sVar7;
        }
        iVar11 = local_48 * 6;
        iVar8 = iVar11 + 10;
        local_44 = (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                             *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) *
                                             4) + 0x10) != 0) & 0xc) + 0x16 +
                   *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                    *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14
                           ) * 0xc;
        if (*(char *)(iVar6 + 0x48c) != '\0') {
          local_44 = local_44 + 0xc;
        }
        local_14 = local_1c;
        if (local_18 + 0xa1 < local_10) {
          local_10 = (local_10 + -0x28 +
                     (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                       *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                              0x14) + 1) * -0xc) -
                     (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4)
                                               * 4) + 0x10) != 0) & 0xc);
          if (local_10 < local_18 + 10) {
            local_10 = local_18 + 10;
          }
        }
        else if (local_18 + 0x14a < local_10 + local_44) {
          local_10 = (0x14a - local_44) + local_18;
        }
        if (600 < local_10 + local_44) {
          local_10 = 600 - local_44;
        }
        if (800 < local_1c + iVar8) {
          local_14 = (800 - iVar8) + DAT_008bf908;
        }
        FUN_00549430(DAT_007a83f0,local_14,local_10,iVar8,local_44);
        FUN_00547050(DAT_007a83f0,local_14,local_10,iVar11 + 9,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 1,iVar11 + 8,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_14,local_10 + 1,1,local_44 + -1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 2,1,local_44 + -2,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + -1 + local_44,iVar11 + 9,1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,local_14 + 2,local_10 + -2 + local_44,iVar11 + 8,1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,local_14 + -1 + iVar8,local_10,1,local_44 + -1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,local_14 + -2 + iVar8,local_10 + 1,1,local_44 + -2,DAT_00762a84);
        local_14 = local_14 + 5;
        iVar8 = local_10 + 5;
        iVar11 = (**(code **)(**(int **)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                             0x18))();
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                             *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10) == 0)
        {
          FUN_0046b980(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc),
                       local_14,iVar8,(int)(short)(&DAT_009e02a8)[local_38],1);
          FUN_0046bf40(DAT_007a83f0,iVar11,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18),
                       local_14,local_10 + 0x11,(int)(short)(&DAT_009e02a8)[local_38],1);
          for (local_3c = 1;
              local_3c <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14);
              local_3c = local_3c + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18 +
                        local_3c * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           iVar11 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                     *(int *)((int)pvVar3 +
                                                             *(int *)(param_1 + 0x4c) * 4) * 4) +
                                             0x14 + local_3c * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0x18 + local_3c * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0x14 + local_3c * 4),local_14,
                           (local_3c + 1) * 0xc + iVar8,(int)(short)(&DAT_009e02a8)[local_38]);
            }
          }
          iVar11 = (int)(short)(&DAT_009e02a8)[local_38];
          iVar8 = (local_3c + 1) * 0xc + iVar8;
          sVar7 = strlen((char *)(iVar6 + 0x48c));
          FUN_0046d750(DAT_007a83f0,iVar6 + 0x48c,sVar7,local_14,iVar8,iVar11);
        }
        else {
          FUN_0046bf40(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc),
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x10),
                       local_14,iVar8,(int)(short)(&DAT_009e02a8)[local_38],1);
          iVar9 = (int)(short)(&DAT_009e02a8)[local_38];
          iVar10 = local_10 + 0x11;
          iVar6 = local_14;
          sVar7 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                   *(int *)((int)pvVar3 +
                                                           *(int *)(param_1 + 0x4c) * 4) * 4) + 0xc)
                                 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                    *(int *)((int)pvVar3 +
                                                            *(int *)(param_1 + 0x4c) * 4) * 4) +
                                           0x10)));
          FUN_0046d750(DAT_007a83f0,
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                               0xc) +
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                        *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) +
                               0x10),sVar7,iVar6,iVar10,iVar9);
          FUN_0046bf40(DAT_007a83f0,iVar11,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18),
                       local_14,local_10 + 0x1d,(int)(short)(&DAT_009e02a8)[local_38],1);
          for (local_3c = 1;
              local_3c <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                               *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x14);
              local_3c = local_3c + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                 *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4) + 0x18 +
                        local_3c * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           iVar11 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                     *(int *)((int)pvVar3 +
                                                             *(int *)(param_1 + 0x4c) * 4) * 4) +
                                             0x14 + local_3c * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0x18 + local_3c * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                            *(int *)((int)pvVar3 + *(int *)(param_1 + 0x4c) * 4) * 4
                                            ) + 0x14 + local_3c * 4),local_14,
                           (local_3c + 2) * 0xc + iVar8,(int)(short)(&DAT_009e02a8)[local_38]);
            }
          }
        }
      }
    }
    operator_delete(pvVar3);
  }
  return;
}



/* ===== 4b8590  FUN_004b8590  size=68 ===== */

void __thiscall
FUN_004b8590(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc594)(param_1[1],param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 4b85e0  FUN_004b85e0  size=2531 ===== */

void __fastcall FUN_004b85e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  size_t local_58;
  size_t local_54;
  undefined1 local_4c [16];
  int local_3c;
  int local_38;
  int local_34;
  size_t local_30;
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
  
  local_14 = -1;
  local_10 = -1;
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_0040cf40();
    uVar1 = FUN_00414220(0x2f,0x17);
    FUN_0040cf50(local_4c,uVar1);
    local_18 = *(int *)(param_1 + 0x28);
    while ((local_18 < *(int *)(param_1 + 0x2c) && (local_8 + *(int *)(param_1 + 0x24) < 0x13c))) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_18 * 4) + 8) != '\0') {
        iVar5 = local_8 + -1;
        iVar2 = local_c + -1;
        uVar1 = DAT_007a83f0;
        FUN_0041c3b0(0x218);
        FUN_0041c370(uVar1,iVar2,iVar5);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_18 * 4) + 8))(local_c,local_8);
      if (local_18 == *(int *)(param_1 + 0x4c)) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_18 * 4) + 0x10) == 0) {
          local_54 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_18 * 4) + 0xc));
        }
        else {
          local_54 = *(size_t *)(*(int *)(*(int *)(param_1 + 0x58) + local_18 * 4) + 0x10);
        }
        local_1c = local_54 * 6;
        local_14 = local_c;
        if (0xc6 < local_c + local_1c) {
          local_14 = local_54 * -6 + 0xc6;
        }
        local_10 = local_8 + 0x20;
        if (0x14f < local_8 + 0x2c) {
          local_10 = local_8 + -0xc;
        }
      }
      local_c = local_c + *(int *)(param_1 + 0x20);
      if (0xc1 < local_c + *(int *)(param_1 + 0x20)) {
        local_c = 0x2f;
        local_8 = local_8 + *(int *)(param_1 + 0x24);
      }
      local_18 = local_18 + 1;
    }
    if (0 < local_14) {
      local_20 = *(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4);
      if (*(char *)(local_20 + 0x74) == '\0') {
        local_24 = 3;
      }
      else {
        local_24 = *(int *)(local_20 + 0x6c);
      }
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14) == 0)
         || (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 8) ==
             '\0')) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10) == 0)
        {
          uVar6 = 0;
          iVar4 = (int)(short)(&DAT_009e02a8)[local_24];
          iVar2 = local_14;
          iVar5 = local_10;
          uVar1 = DAT_00762a60;
          sVar3 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0xc));
          FUN_0046c9e0(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                       sVar3,iVar2,iVar5,iVar4,uVar1,uVar6);
        }
        else {
          FUN_0046c9e0(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10),
                       local_14,local_10,(int)(short)(&DAT_009e02a8)[local_24],DAT_00762a60,0);
          uVar6 = 0;
          iVar4 = (int)(short)(&DAT_009e02a8)[local_24];
          iVar5 = local_10 + 0xc;
          iVar2 = local_14;
          uVar1 = DAT_00762a60;
          sVar3 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                   *(int *)(param_1 + 0x4c) * 4) + 0xc) +
                                 *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                  *(int *)(param_1 + 0x4c) * 4) + 0x10)));
          FUN_0046c9e0(DAT_007a83f0,
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                               0xc) +
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                               0x10),sVar3,iVar2,iVar5,iVar4,uVar1,uVar6);
        }
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10) < 1)
        {
          local_58 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) +
                                               *(int *)(param_1 + 0x4c) * 4) + 0xc));
        }
        else {
          local_58 = *(size_t *)
                      (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10);
        }
        local_30 = local_58;
        for (local_34 = 1;
            local_34 <
            *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14);
            local_34 = local_34 + 1) {
          if ((int)local_30 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18 +
                      local_34 * 4) -
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14 +
                      local_34 * 4)) {
            local_30 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                                0x18 + local_34 * 4) -
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                                0x14 + local_34 * 4);
          }
        }
        local_30 = local_30 * 6 + 10;
        local_2c = (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                             *(int *)(param_1 + 0x4c) * 4) + 0x10) != 0) & 0xc) +
                   0x16 + *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4)
                                  + 0x14) * 0xc;
        local_14 = 0x30;
        if (local_10 < 0xa2) {
          if (0x14a < local_10 + local_2c) {
            local_10 = 0x14a - local_2c;
          }
        }
        else {
          local_10 = (local_10 + -0x28 +
                     (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                              0x14) + 1) * -0xc) -
                     (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                               *(int *)(param_1 + 0x4c) * 4) + 0x10) != 0) & 0xc);
          if (local_10 < 10) {
            local_10 = 10;
          }
        }
        FUN_00549430(DAT_007a83f0,0x30,local_10,local_30,local_2c);
        FUN_00547050(DAT_007a83f0,local_14,local_10,local_30 + -1,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 1,local_30 + -2,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_14,local_10 + 1,1,local_2c + -1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 2,1,local_2c + -2,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + -1 + local_2c,local_30 + -1,1,DAT_00762a84
                    );
        FUN_00547050(DAT_007a83f0,local_14 + 2,local_10 + -2 + local_2c,local_30 + -2,1,DAT_00762a84
                    );
        FUN_00547050(DAT_007a83f0,local_14 + -1 + local_30,local_10,1,local_2c + -1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,local_14 + -2 + local_30,local_10 + 1,1,local_2c + -2,DAT_00762a84
                    );
        local_14 = local_14 + 5;
        local_10 = local_10 + 5;
        local_28 = (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4)
                               + 0x18))();
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10) == 0)
        {
          FUN_0046b980(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                       local_14,local_10,(int)(short)(&DAT_009e02a8)[local_24],1);
          FUN_0046bf40(DAT_007a83f0,local_28,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18),
                       local_14,local_10 + 0xc,(int)(short)(&DAT_009e02a8)[local_24],1);
          for (local_3c = 1;
              local_3c <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14);
              local_3c = local_3c + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18 +
                        local_3c * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           local_28 +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_3c * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x18 + local_3c * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_3c * 4),local_14,
                           (local_3c + 1) * 0xc + local_10,(int)(short)(&DAT_009e02a8)[local_24]);
            }
          }
        }
        else {
          FUN_0046bf40(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10),
                       local_14,local_10,(int)(short)(&DAT_009e02a8)[local_24],1);
          iVar5 = (int)(short)(&DAT_009e02a8)[local_24];
          iVar4 = local_10 + 0xc;
          iVar2 = local_14;
          sVar3 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                   *(int *)(param_1 + 0x4c) * 4) + 0xc) +
                                 *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                  *(int *)(param_1 + 0x4c) * 4) + 0x10)));
          FUN_0046d750(DAT_007a83f0,
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                               0xc) +
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                               0x10),sVar3,iVar2,iVar4,iVar5);
          FUN_0046bf40(DAT_007a83f0,local_28,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18),
                       local_14,local_10 + 0x18,(int)(short)(&DAT_009e02a8)[local_24],1);
          for (local_38 = 1;
              local_38 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14);
              local_38 = local_38 + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18 +
                        local_38 * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           local_28 +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_38 * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x18 + local_38 * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_38 * 4),local_14,
                           (local_38 + 2) * 0xc + local_10,(int)(short)(&DAT_009e02a8)[local_24]);
            }
          }
        }
      }
    }
  }
  return;
}



/* ===== 4b8fd0  FUN_004b8fd0  size=102 ===== */

int __thiscall FUN_004b8fd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_3 - *(int *)(param_1 + 8)) / *(int *)(param_1 + 0x24);
  if (iVar1 < 9) {
    iVar2 = (param_2 - *(int *)(param_1 + 4)) / *(int *)(param_1 + 0x20);
    if (iVar2 < 4) {
      iVar2 = *(int *)(param_1 + 0x28) + iVar1 * 4 + iVar2;
    }
    else {
      iVar2 = -1;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}



/* ===== 4b9040  FUN_004b9040  size=275 ===== */

undefined4 __thiscall FUN_004b9040(int param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_14;
  int local_c;
  
  iVar2 = FUN_004b8fd0(param_2,param_3);
  if ((iVar2 < 0) || (*(int *)(param_1 + 0x2c) <= iVar2)) {
    local_14 = 0;
  }
  else {
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x2c) * 4;
    pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    local_c = 0;
    switch(*(undefined4 *)(param_1 + 0x70)) {
    case 0:
      local_c = FUN_004b72a0(pvVar3);
      break;
    case 1:
      local_c = FUN_004b7110(pvVar3);
      break;
    case 2:
      local_c = FUN_004b7300(pvVar3);
      break;
    case 3:
      local_c = FUN_004b73d0(pvVar3);
    }
    local_14 = 0;
    if ((iVar2 < local_c) &&
       (iVar2 = *(int *)((int)pvVar3 + iVar2 * 4), iVar2 < *(int *)(param_1 + 0x2c))) {
      local_14 = *(undefined4 *)(*(int *)(param_1 + 0x58) + iVar2 * 4);
    }
    operator_delete__(pvVar3);
  }
  return local_14;
}



/* ===== 4b9170  FUN_004b9170  size=891 ===== */

void __thiscall FUN_004b9170(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int local_818;
  int local_814 [256];
  undefined4 local_414 [256];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  cVar2 = FUN_0041c7f0(&param_2);
  if ((cVar2 != '\0') && (1 < *(int *)(param_1 + 0x2c))) {
    local_8 = 0;
    local_c = FUN_004b8fd0(param_2,param_3);
    if (-1 < local_c) {
      local_14 = 0;
      switch(*(undefined4 *)(param_1 + 0x70)) {
      case 0:
        local_14 = FUN_004b72a0(local_814);
        break;
      case 1:
        local_14 = FUN_004b7110(local_814);
        break;
      case 2:
        local_14 = FUN_004b7300(local_814);
        break;
      case 3:
        local_14 = FUN_004b73d0(local_814);
      }
      if (local_c < local_14) {
        local_c = local_814[local_c];
        if (DAT_007ab1fe != '\0') {
          local_818 = -1;
          for (local_10 = 0; local_10 < *(int *)(param_1 + 0x2c); local_10 = local_10 + 1) {
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
              if (local_818 != -1) {
                local_818 = -1;
                break;
              }
              local_818 = local_10;
            }
          }
          if (local_818 != -1) {
            if (local_c == -1) {
              local_c = *(int *)(param_1 + 0x2c) + -1;
            }
            uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x58) + local_818 * 4);
            *(undefined4 *)(*(int *)(param_1 + 0x58) + local_818 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x58) + local_c * 4);
            *(undefined4 *)(*(int *)(param_1 + 0x58) + local_c * 4) = uVar1;
            return;
          }
        }
        local_10 = 0;
        while (local_10 < *(int *)(param_1 + 0x2c) - local_8) {
          if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) == '\0') {
            local_10 = local_10 + 1;
          }
          else {
            local_414[local_8] = *(undefined4 *)(*(int *)(param_1 + 0x58) + local_10 * 4);
            iVar3 = ((*(int *)(param_1 + 0x2c) - local_8) - local_10) + -1;
            if (0 < iVar3) {
              memmove((void *)(*(int *)(param_1 + 0x58) + local_10 * 4),
                      (void *)(*(int *)(param_1 + 0x58) + 4 + local_10 * 4),iVar3 * 4);
            }
            local_8 = local_8 + 1;
            if (local_10 < local_c) {
              local_c = local_c + -1;
            }
          }
        }
        if (0 < local_8) {
          if (local_c < 0) {
            local_c = 0;
          }
          if (*(int *)(param_1 + 0x2c) - local_8 < local_c) {
            local_c = *(int *)(param_1 + 0x2c) - local_8;
          }
          iVar3 = (*(int *)(param_1 + 0x2c) - local_8) - local_c;
          if (0 < iVar3) {
            memmove((void *)(*(int *)(param_1 + 0x58) + local_c * 4 + local_8 * 4),
                    (void *)(*(int *)(param_1 + 0x58) + local_c * 4),iVar3 * 4);
          }
          memcpy((void *)(*(int *)(param_1 + 0x58) + local_c * 4),local_414,local_8 << 2);
          *(undefined1 *)(param_1 + 0x60) = 1;
        }
      }
    }
  }
  return;
}



/* ===== 4b9500  FUN_004b9500  size=42 ===== */

void FUN_004b9500(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004b8fd0(param_2,param_3);
  FUN_004b9530(param_1,uVar1);
  return;
}



/* ===== 4b9530  FUN_004b9530  size=432 ===== */

void __thiscall FUN_004b9530(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  char cVar2;
  void *pvVar3;
  int local_8;
  
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x2c) * 4;
  pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  local_8 = 0;
  switch(*(undefined4 *)(param_1 + 0x70)) {
  case 0:
    local_8 = FUN_004b72a0(pvVar3);
    break;
  case 1:
    local_8 = FUN_004b7110(pvVar3);
    break;
  case 2:
    local_8 = FUN_004b7300(pvVar3);
    break;
  case 3:
    local_8 = FUN_004b73d0(pvVar3);
  }
  if ((param_3 < 0) || (local_8 <= param_3)) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_004bf150();
  }
  else {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + param_3 * 4) * 4) + 8)
        != '\0') {
      if (param_2 != 0) {
        *(undefined1 *)
         (*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + param_3 * 4) * 4) + 8) = 0;
      }
      operator_delete(pvVar3);
      return;
    }
    if (param_2 == 0) {
      FUN_004bf150();
    }
    *(undefined1 *)
     (*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + param_3 * 4) * 4) + 8) = 1;
    if (param_2 != 0) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    }
    cVar2 = FUN_006209e0();
    if (cVar2 != '\0') {
      FUN_006207b0(*(undefined4 *)
                    (*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + param_3 * 4) * 4),9);
      FUN_006209b0();
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      (**(code **)(param_1 + 0x50))
                (*(undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar3 + param_3 * 4) * 4)
                );
    }
  }
  operator_delete(pvVar3);
  return;
}



/* ===== 4b96f0  FUN_004b96f0  size=242 ===== */

int __fastcall FUN_004b96f0(int param_1)

{
  longlong lVar1;
  void *pvVar2;
  int local_14;
  int local_c;
  int local_8;
  
  local_8 = 0;
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x2c) * 4;
  pvVar2 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  local_c = 0;
  switch(*(undefined4 *)(param_1 + 0x70)) {
  case 0:
    local_c = FUN_004b72a0(pvVar2);
    break;
  case 1:
    local_c = FUN_004b7110(pvVar2);
    break;
  case 2:
    local_c = FUN_004b7300(pvVar2);
    break;
  case 3:
    local_c = FUN_004b73d0(pvVar2);
  }
  for (local_14 = 0; local_14 < local_c; local_14 = local_14 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)((int)pvVar2 + local_14 * 4) * 4) + 8)
        != '\0') {
      local_8 = local_8 + 1;
    }
  }
  operator_delete(pvVar2);
  return local_8;
}



/* ===== 4b9800  FUN_004b9800  size=866 ===== */

undefined4 __thiscall FUN_004b9800(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [20];
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        iVar2 = FUN_00546940(&param_4);
        if (0x19 < iVar2) {
          *(undefined1 *)(param_1 + 0x11) = 1;
          FUN_004f3770(5);
        }
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          FUN_004ea7a0(param_4,param_5,param_3);
        }
      }
      else if (param_2 == 0x202) {
        if ((char)param_1[0x11] != '\0') {
          (**(code **)(*param_1 + 0x58))(param_4,param_5);
          *(undefined1 *)(param_1 + 0x11) = 0;
        }
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      uVar3 = 1;
    }
    else {
      param_1[0x13] = -1;
      if ((param_2 == 0x201) || (param_2 == 0x203)) {
        *(undefined1 *)(param_1 + 0x11) = 0;
        FUN_004bf150();
      }
      uVar3 = 0;
    }
  }
  else {
    param_1[0x12] = 0;
    DAT_007aadb4 = DAT_007a9124;
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        iVar2 = FUN_00546940(&param_4);
        if (0x19 < iVar2) {
          *(undefined1 *)(param_1 + 0x11) = 1;
          FUN_004f3770(5);
        }
      }
      else if (param_2 == 0x202) {
        if ((char)param_1[0x11] == '\0') {
          FUN_004bf150();
          FUN_004b9500(0,param_4,param_5);
        }
        else {
          (**(code **)(*param_1 + 0x58))(param_4,param_5);
          *(undefined1 *)(param_1 + 0x11) = 0;
        }
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
    }
    else if (param_2 == 0x200) {
      if ((param_3 & 1) == 0) {
        if (param_1[0x14] == 0) {
          cVar1 = FUN_006209e0();
          if (cVar1 == '\0') {
            FUN_004f3770(3);
          }
          else {
            FUN_004f3770(0x19);
          }
        }
        else {
          FUN_004f3770(9);
        }
        iVar2 = (param_4 - param_1[1]) / 0x22;
        if (iVar2 < 4) {
          iVar2 = param_1[10] + ((param_5 - param_1[2]) / 0x22) * 4 + iVar2;
          if (iVar2 < param_1[0xb]) {
            if (param_1[0x13] != iVar2) {
              param_1[0x13] = iVar2;
            }
          }
          else {
            param_1[0x13] = -1;
          }
        }
      }
    }
    else if (param_2 == 0x201) {
      if (300 < param_5) {
        FUN_004bf150();
      }
      FUN_004b9500(param_3 & 4,param_4,param_5);
      FUN_0040cf50(local_18,&param_4);
      *(undefined1 *)(param_1 + 0x11) = 0;
      if (((param_3 & 4) == 0) && ((char)param_1[0x1d] == '\0')) {
        DAT_007a22dc = param_1;
      }
    }
    else if (param_2 == 0x203) {
      *(undefined1 *)(param_1 + 0x11) = 0;
      (**(code **)(*param_1 + 0x5c))();
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 4b9b70  FUN_004b9b70  size=417 ===== */

void FUN_004b9b70(char *param_1)

{
  int iVar1;
  int iVar2;
  char local_21c [512];
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  size_t local_c;
  int local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = strlen(param_1);
  local_8 = 0;
  local_10 = 0;
  if ((*param_1 == '-') && (3 < (int)local_c)) {
    param_1 = param_1 + 1;
    local_c = local_c - 1;
  }
  if (3 < (int)local_c) {
    iVar2 = (int)local_c / 3;
    local_18 = (int)local_c % 3;
    for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
      local_21c[local_14] = param_1[local_14];
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    }
    for (local_14 = 0; local_14 < iVar2; local_14 = local_14 + 1) {
      if ((local_18 != 0) || (local_14 != 0)) {
        local_21c[local_8] = ',';
        local_8 = local_8 + 1;
      }
      local_21c[local_8] = param_1[local_10];
      local_10 = local_10 + 1;
      iVar1 = local_8 + 1;
      local_8 = local_8 + 1;
      local_21c[iVar1] = param_1[local_10];
      local_10 = local_10 + 1;
      iVar1 = local_8 + 1;
      local_8 = local_8 + 1;
      local_21c[iVar1] = param_1[local_10];
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    }
    local_21c[local_8] = param_1[local_10];
    strcpy(param_1,local_21c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4b9d20  FUN_004b9d20  size=1668 ===== */

undefined4 * __thiscall FUN_004b9d20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_74 [32];
  void *local_54;
  int local_50;
  void *local_3c;
  undefined4 local_38;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006edab2;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004b54f0(0,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071536c;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 3) = 1;
  local_24 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_24 == (void *)0x0) {
    local_8c = 0;
  }
  else {
    local_8c = FUN_00443980(4,0x26,0xffffffff);
  }
  local_20 = local_8c;
  local_8._0_1_ = 0;
  param_1[4] = local_8c;
  local_2c = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_2c == (void *)0x0) {
    local_90 = 0;
  }
  else {
    uVar19 = param_1[4];
    uVar16 = 0;
    uVar15 = 3;
    uVar13 = 0;
    pcVar12 = FUN_004ba6d0;
    uVar11 = 0;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)(*piVar1 + 8);
    uVar10 = 0;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar10);
    puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar11);
    uVar11 = puVar2[1];
    uVar10 = *puVar2;
    uVar9 = 0;
    FUN_004bb090(4);
    puVar2 = (undefined4 *)FUN_004289a0(uVar9);
    local_90 = FUN_004fe430(*(undefined4 *)*puVar2,uVar10,uVar11,pcVar12,uVar13,uVar15,uVar16,uVar19
                           );
  }
  local_28 = local_90;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_90);
  local_3c = operator_new(0x88);
  local_8._0_1_ = 3;
  if (local_3c == (void *)0x0) {
    local_94 = 0;
  }
  else {
    uVar19 = param_1[4];
    piVar1 = (int *)FUN_004bb090(4);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
    uVar11 = FUN_004249a0(uVar19);
    piVar1 = (int *)FUN_004bb090(4);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
    uVar10 = FUN_00424970(uVar11);
    uVar13 = 3;
    uVar9 = 0;
    pcVar12 = FUN_004ba720;
    puVar2 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
    local_94 = FUN_004fda70(*puVar2,puVar2[1],puVar2[2],puVar2[3],pcVar12,uVar9,uVar13,uVar10,uVar11
                            ,uVar19);
  }
  local_38 = local_94;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_94);
  local_54 = operator_new(0x78);
  local_8._0_1_ = 4;
  if (local_54 == (void *)0x0) {
    local_98 = 0;
  }
  else {
    uVar19 = param_1[4];
    uVar17 = 3;
    pcVar12 = FUN_004ba6f0;
    uVar14 = 0;
    uVar11 = 5;
    FUN_004bb090(4);
    puVar2 = (undefined4 *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)*puVar2;
    uVar10 = 3;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar1 + 8);
    uVar9 = 3;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar9);
    puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar10);
    uVar10 = puVar2[1];
    uVar9 = *puVar2;
    uVar13 = 3;
    FUN_004bb090(4);
    puVar2 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar2;
    uVar15 = 4;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)(*piVar1 + 8);
    uVar16 = 4;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar16);
    puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar15);
    uVar15 = puVar2[1];
    uVar16 = *puVar2;
    uVar8 = 4;
    FUN_004bb090(4);
    puVar2 = (undefined4 *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)*puVar2;
    uVar7 = 2;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar1 + 8);
    uVar6 = 2;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar6);
    puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar7);
    uVar7 = puVar2[1];
    uVar6 = *puVar2;
    uVar5 = 2;
    FUN_004bb090(4);
    puVar2 = (undefined4 *)FUN_004289a0(uVar5);
    local_98 = FUN_005005a0(*(undefined4 *)*puVar2,uVar6,uVar7,uVar8,uVar16,uVar15,uVar13,uVar9,
                            uVar10,uVar11,uVar14,pcVar12,uVar17,uVar19);
  }
  local_50 = local_98;
  local_8._0_1_ = 0;
  local_1c = local_98;
  *(undefined4 *)(local_98 + 0x50) = 0;
  *(undefined4 *)(local_98 + 0x54) = 299;
  *(undefined4 *)(local_98 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_98 + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_98);
  uVar19 = 0;
  piVar1 = (int *)FUN_004bb090(4);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  iVar3 = FUN_00424970(uVar19);
  FUN_00414220(800 - iVar3,uVar19);
  *(int *)(param_1[4] + 0x14) = *(int *)(param_1[4] + 0x14) + local_18;
  *(int *)(param_1[4] + 0x18) = *(int *)(param_1[4] + 0x18) + local_14;
  *(int *)(param_1[2] + 4) = *(int *)(param_1[2] + 4) + local_18;
  *(int *)(param_1[2] + 0xc) = *(int *)(param_1[2] + 0xc) + local_18;
  *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + local_14;
  *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + local_14;
  piVar1 = &local_18;
  puVar18 = local_74;
  FUN_00443b20(1);
  FUN_0040cf50(puVar18,piVar1);
  pvVar4 = operator_new(0x50);
  local_8._0_1_ = 5;
  if (pvVar4 == (void *)0x0) {
    local_9c = 0;
  }
  else {
    uVar19 = param_1[4];
    uVar15 = 0;
    pcVar12 = FUN_004b5f90;
    uVar13 = 0x11;
    uVar9 = 0x23;
    uVar11 = 1;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)(*piVar1 + 8);
    uVar10 = 1;
    FUN_004bb090(4);
    piVar1 = (int *)FUN_004289a0(uVar10);
    puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar11);
    local_9c = FUN_00505c60(0x39e,*puVar2,puVar2[1],uVar9,uVar13,pcVar12,uVar15,uVar19);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(3,local_9c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4ba3b0  FUN_004ba3b0  size=44 ===== */

void * __thiscall FUN_004ba3b0(void *param_1,uint param_2)

{
  FUN_004ba7f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4ba3e0  FUN_004ba3e0  size=746 ===== */

void __fastcall FUN_004ba3e0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = FUN_004b72a0(0);
  }
  if (local_8 < 5) {
    iVar1 = FUN_00443b20(2);
    *(undefined4 *)(iVar1 + 0x54) = 2;
    iVar1 = FUN_00443b20(2);
    *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x68) = 2;
  }
  else {
    iVar1 = FUN_00443b20(2);
    *(int *)(iVar1 + 0x54) = ((int)(local_8 + 3 + (local_8 + 3 >> 0x1f & 3U)) >> 2) + -1;
    iVar1 = FUN_00443b20(2);
    *(int *)(*(int *)(iVar1 + 0x5c) + 0x68) =
         ((int)(local_8 + 3 + (local_8 + 3 >> 0x1f & 3U)) >> 2) + -1;
  }
  if (DAT_00768d30 == 0x1f) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004bb090(4);
    iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004bb090(4);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar2 = (int *)FUN_004bb090(4);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00424d40(uVar7,iVar5,iVar1);
  }
  else if (DAT_00768d30 != 0) {
    uVar3 = DAT_00768d30 & 0xffff;
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004bb090(4);
    iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004bb090(4);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar2 = (int *)FUN_004bb090(4);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00428750(uVar7,iVar5,iVar1,uVar3);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar7 = DAT_007a83f0;
  piVar2 = (int *)FUN_004bb090(4);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  FUN_0041c370(uVar7,iVar5,iVar1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  uVar7 = 1;
  FUN_004bb090(4);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar1 = iVar1 + *(int *)(*piVar2 + 8);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar7 = 1;
  FUN_004bb090(4);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar5 = iVar5 + *(int *)(*piVar2 + 4);
  uVar6 = 1;
  uVar7 = DAT_007a83f0;
  FUN_004bb090(4);
  puVar4 = (undefined4 *)FUN_004289a0(uVar6);
  FUN_0041c3b0(*(int *)*puVar4 + *(int *)(param_1 + 0x14));
  FUN_00424d40(uVar7,iVar5,iVar1);
  FUN_00443f40();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  return;
}



/* ===== 4ba6d0  FUN_004ba6d0  size=19 ===== */

void FUN_004ba6d0(void)

{
  FUN_005a9c50(DAT_007a911c);
  return;
}



/* ===== 4ba6f0  FUN_004ba6f0  size=41 ===== */

void FUN_004ba6f0(int param_1)

{
  if (DAT_007a9120 != 0) {
    *(int *)(*(int *)(DAT_007a911c + 8) + 0x28) = param_1 << 2;
  }
  return;
}



/* ===== 4ba720  FUN_004ba720  size=204 ===== */

void FUN_004ba720(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_007a911c != 0)) {
    *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x18) + param_1[1];
    *(int *)(*(int *)(DAT_007a911c + 8) + 4) = *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x14) + 0x1d
    ;
    *(int *)(*(int *)(DAT_007a911c + 8) + 8) = *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x18) + 0x1f
    ;
    *(int *)(*(int *)(DAT_007a911c + 8) + 0xc) =
         *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x14) + 0xa5;
    *(int *)(*(int *)(DAT_007a911c + 8) + 0x10) =
         *(int *)(*(int *)(DAT_007a911c + 0x10) + 0x18) + 0xe9;
  }
  return;
}



/* ===== 4ba7f0  FUN_004ba7f0  size=84 ===== */

void __fastcall FUN_004ba7f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006edad8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071536c;
  local_8 = 0xffffffff;
  FUN_004b6060(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ba850  FUN_004ba850  size=296 ===== */

undefined4
FUN_004ba850(undefined4 param_1,char *param_2,char *param_3,int param_4,int param_5,char *param_6)

{
  char *_Str2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_4;
  while( true ) {
    if (param_5 < local_8) {
      return 0;
    }
    _Str2 = (char *)FUN_004021a0(local_8);
    iVar1 = _stricmp(param_2,_Str2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  if (param_3 != (char *)0x0) {
    iVar1 = atoi(param_3);
    iVar1 = iVar1 << 1;
    uVar2 = FUN_004021a0(9);
    iVar3 = FUN_004107c0(param_3,uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_004021a0(0x75);
      iVar3 = FUN_004107c0(param_3,uVar2);
      if (iVar3 == 0) {
        sprintf(param_2,s__s___d__00715220,param_1,iVar1);
      }
      else {
        uVar2 = FUN_004021a0(0x75);
        sprintf(param_2,s__s___d____s__00715210,param_1,iVar1,uVar2);
      }
    }
    else {
      uVar2 = FUN_004021a0(9);
      sprintf(param_2,s__s___d____s__00715200,param_1,iVar1,uVar2);
    }
    strcpy(param_6,param_2);
  }
  return 1;
}



/* ===== 4ba980  FUN_004ba980  size=620 ===== */

void FUN_004ba980(char *param_1)

{
  char cVar1;
  int iVar2;
  int local_264;
  int local_260 [17];
  undefined2 local_21c [2];
  uchar *local_218;
  uchar local_214 [260];
  uchar *local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar2 = _stricmp(param_1,&DAT_00714f45);
  if (iVar2 != 0) {
    strcpy((char *)local_214,param_1);
    local_21c[0] = DAT_00715228;
    local_110 = _mbstok(local_214,(uchar *)local_21c);
    FUN_00576a90(local_110);
    local_110 = _mbstok((uchar *)0x0,(uchar *)local_21c);
    if (local_110 != (uchar *)0x0) {
      local_218 = local_214;
      strcpy(local_10c,(char *)local_218);
      FUN_004bac40(local_218);
      if (DAT_007aafe0 == 0x3b6) {
        local_260[7] = 0x13fd;
        local_260[8] = 0x1406;
        local_260[9] = 0x16c4;
        local_260[10] = 0x16c9;
        local_260[0xb] = 0x1905;
        local_260[0xc] = 0x1906;
        local_260[0xd] = 0x1cfe;
        local_260[0xe] = 0x1d03;
        local_260[0xf] = 0x2154;
        local_260[0x10] = 0x2155;
        local_260[6] = 0;
        while ((local_260[6] < 5 &&
               (cVar1 = FUN_004ba850(local_10c,local_214,local_110,local_260[local_260[6] * 2 + 7],
                                     local_260[local_260[6] * 2 + 8],param_1), cVar1 == '\0'))) {
          local_260[6] = local_260[6] + 1;
        }
      }
      else {
        local_260[0] = 0x13fd;
        local_260[1] = 0x1406;
        local_260[2] = 0x1cfe;
        local_260[3] = 0x1d03;
        local_260[4] = 0x2154;
        local_260[5] = 0x2155;
        local_264 = 0;
        while ((local_264 < 3 &&
               (cVar1 = FUN_004ba850(local_10c,local_214,local_110,local_260[local_264 * 2],
                                     local_260[local_264 * 2 + 1],param_1), cVar1 == '\0'))) {
          local_264 = local_264 + 1;
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4babf0  FUN_004babf0  size=74 ===== */

uint FUN_004babf0(int param_1)

{
  uint in_EAX;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (10 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    if ((*(int *)(&DAT_00766110 + local_8 * 0xc) <= param_1) &&
       (param_1 <= *(int *)(&DAT_00766114 + local_8 * 0xc))) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)(local_8 * 0xc >> 8),1);
}



/* ===== 4bac40  FUN_004bac40  size=141 ===== */

void FUN_004bac40(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '+') {
    *param_1 = ' ';
    FUN_00576a90(param_1,0);
    iVar1 = atoi(param_1);
    if (iVar1 != 0) {
      if (iVar1 < 100) {
        if (iVar1 < 10) {
          *param_1 = ' ';
        }
        else {
          param_1[1] = ' ';
          *param_1 = ' ';
        }
      }
      else {
        param_1[2] = ' ';
        param_1[1] = ' ';
        *param_1 = ' ';
      }
      FUN_00576a90(param_1);
    }
  }
  return;
}



/* ===== 4bacd0  FUN_004bacd0  size=374 ===== */

void FUN_004bacd0(char *param_1)

{
  int iVar1;
  char *_Str2;
  int local_224;
  int local_220;
  undefined2 local_21c [2];
  uchar *local_218;
  uchar local_214 [260];
  uchar *local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = _stricmp(param_1,&DAT_00714f46);
  if (iVar1 != 0) {
    strcpy((char *)local_214,param_1);
    local_21c[0] = DAT_0071522c;
    local_110 = _mbstok(local_214,(uchar *)local_21c);
    FUN_00576a90(local_110);
    local_110 = _mbstok((uchar *)0x0,(uchar *)local_21c);
    if (local_110 != (uchar *)0x0) {
      local_218 = local_214;
      strcpy(local_10c,(char *)local_218);
      FUN_004bac40(local_218);
      for (local_220 = 0; local_220 < 0xb; local_220 = local_220 + 1) {
        for (local_224 = *(int *)(&DAT_00766110 + local_220 * 0xc);
            local_224 <= *(int *)(&DAT_00766114 + local_220 * 0xc); local_224 = local_224 + 1) {
          _Str2 = (char *)FUN_004021a0(local_224);
          iVar1 = strcmp((char *)local_218,_Str2);
          if (iVar1 == 0) goto LAB_004bae38;
        }
      }
    }
  }
LAB_004bae38:
  FUN_006ccf30();
  return;
}



/* ===== 4bae50  FUN_004bae50  size=94 ===== */

undefined4 FUN_004bae50(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_007686cc < 0x1421) || (0x142d < DAT_007686cc)) {
    iVar1 = _stricmp(param_1,&DAT_00714f47);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004021a0(0x17b5);
      iVar1 = FUN_00576e50(param_1,uVar2);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4baeb0  FUN_004baeb0  size=227 ===== */

void FUN_004baeb0(int param_1,char *param_2)

{
  char *_Str2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 local_110 [2];
  uchar local_10c [256];
  uint local_c;
  uchar *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy((char *)local_10c,param_2);
  local_110[0] = DAT_00715230;
  local_8 = _mbstok(local_10c,(uchar *)local_110);
  FUN_00576a90(local_8);
  _Str2 = (char *)FUN_004021a0(0x18cb);
  iVar1 = _stricmp((char *)local_8,_Str2);
  if (((iVar1 == 0) && (param_1 == 0xccd)) && (DAT_009e2570 < '\b')) {
    DAT_009e2570 = DAT_009e2570 + '\x01';
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    uVar3 = DAT_00762ac0;
    uVar4 = DAT_00762a98;
    uVar2 = FUN_004021a0(0x59b);
    FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4bafa0  FUN_004bafa0  size=55 ===== */

undefined4 FUN_004bafa0(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < local_8) {
      return 0;
    }
    if (param_1 == *(int *)(&DAT_00766194 + local_8 * 4)) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 4bafe0  FUN_004bafe0  size=55 ===== */

undefined4 FUN_004bafe0(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < local_8) {
      return 0;
    }
    if (param_1 == *(int *)(&DAT_007661a4 + local_8 * 4)) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 4bb020  FUN_004bb020  size=111 ===== */

undefined4 FUN_004bb020(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  local_8 = 0;
  FUN_004bb110(local_10);
  uVar4 = extraout_var;
  while( true ) {
    uVar2 = FUN_004bb140(local_18);
    cVar1 = FUN_004bb1b0(uVar2);
    if (cVar1 == '\0') {
      return 0;
    }
    if (param_1 == local_8) break;
    FUN_004bb190(uVar4);
    local_8 = local_8 + 1;
  }
  puVar3 = (undefined4 *)FUN_004bb170();
  return *puVar3;
}



/* ===== 4bb090  FUN_004bb090  size=25 ===== */

int __thiscall FUN_004bb090(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4bb0b0  FUN_004bb0b0  size=31 ===== */

int __fastcall FUN_004bb0b0(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x84;
}



/* ===== 4bb0d0  FUN_004bb0d0  size=51 ===== */

int __thiscall FUN_004bb0d0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004bb0b0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x84 + *(int *)(param_1 + 0xc);
}



/* ===== 4bb110  FUN_004bb110  size=35 ===== */

undefined4 __thiscall FUN_004bb110(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 4bb140  FUN_004bb140  size=35 ===== */

undefined4 __thiscall FUN_004bb140(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4bb170  FUN_004bb170  size=19 ===== */

void __fastcall FUN_004bb170(undefined4 param_1)

{
  FUN_004bb200(param_1);
  return;
}



/* ===== 4bb190  FUN_004bb190  size=22 ===== */

undefined4 __fastcall FUN_004bb190(undefined4 param_1)

{
  FUN_004bb250();
  return param_1;
}



/* ===== 4bb1b0  FUN_004bb1b0  size=35 ===== */

bool FUN_004bb1b0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004bb2b0(param_1);
  return cVar1 == '\0';
}



/* ===== 4bb1e0  _Vector_iterator<>  size=32 ===== */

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
  FUN_004bb300(param_2,param_3);
  return param_1;
}



/* ===== 4bb200  FUN_004bb200  size=71 ===== */

undefined4 __fastcall FUN_004bb200(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(uint *)(iVar2 + 0x10) <= *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 4bb250  FUN_004bb250  size=83 ===== */

int __fastcall FUN_004bb250(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(uint *)(iVar2 + 0x10) <= *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  return param_1;
}



/* ===== 4bb2b0  FUN_004bb2b0  size=76 ===== */

undefined4 __thiscall FUN_004bb2b0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4bb300  FUN_004bb300  size=83 ===== */

int __thiscall FUN_004bb300(int param_1,uint param_2,int param_3)

{
  FUN_004bb360();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4bb360  FUN_004bb360  size=22 ===== */

undefined4 __fastcall FUN_004bb360(undefined4 param_1)

{
  FUN_004bb380();
  return param_1;
}



/* ===== 4bb380  FUN_004bb380  size=22 ===== */

undefined4 __fastcall FUN_004bb380(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4bb3a0  FUN_004bb3a0  size=30 ===== */

undefined4 * __fastcall FUN_004bb3a0(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}



/* ===== 4bb3c0  CGlobalUtils  size=43 ===== */

/* Library Function - Single Match
    public: __thiscall CGlobalUtils::CGlobalUtils(void)
   
   Library: Visual Studio 2010 Debug */

CGlobalUtils * __thiscall CGlobalUtils::CGlobalUtils(CGlobalUtils *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return this;
}



/* ===== 4bb3f0  FUN_004bb3f0  size=11 ===== */

void FUN_004bb3f0(void)

{
  return;
}



/* ===== 4bb400  FUN_004bb400  size=181 ===== */

void __fastcall FUN_004bb400(int *param_1)

{
  int local_8;
  
  if (param_1[1] != 0) {
    for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
      if (*(int *)(param_1[1] + local_8 * 4) != 0) {
        operator_delete(*(void **)(param_1[1] + local_8 * 4));
        *(undefined4 *)(param_1[1] + local_8 * 4) = 0;
      }
    }
    operator_delete__((void *)param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    operator_delete((void *)param_1[2]);
    param_1[2] = 0;
  }
  return;
}



/* ===== 4bb4c0  FUN_004bb4c0  size=41 ===== */

void FUN_004bb4c0(byte param_1,uint *param_2)

{
  *param_2 = *param_2 >> 8 ^ *(uint *)(&DAT_00766240 + ((uint)param_1 ^ *param_2 & 0xff) * 4);
  return;
}



/* ===== 4bb4f0  FUN_004bb4f0  size=77 ===== */

void FUN_004bb4f0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint local_8;
  
  for (local_8 = param_2; local_8 <= param_3; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(char *)(param_1 + local_8) = *(char *)(param_1 + local_8) - (char)iVar1;
  }
  return;
}



/* ===== 4bb540  FUN_004bb540  size=102 ===== */

uint FUN_004bb540(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  uint local_8;
  
  local_8 = param_1 ^ 0xffffffff;
  DAT_007aa994 = DAT_007aa994 + 1;
  puVar2 = &DAT_00766240;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    FUN_004bb4c0(*(undefined1 *)(param_2 + iVar1),&local_8,iVar1,puVar2);
  }
  return ~local_8;
}



/* ===== 4bb5b0  FUN_004bb5b0  size=319 ===== */

undefined1 FUN_004bb5b0(undefined4 param_1,uint *param_2)

{
  undefined1 local_44 [4];
  int *local_40;
  uint local_3c;
  uint *local_38;
  void *local_34;
  undefined1 local_2d;
  int local_2c;
  undefined1 local_28 [20];
  uint local_14;
  
  local_2d = 1;
  local_2c = 0;
  *param_2 = 0xffffffff;
  stat32(param_1,local_28);
  local_2c = func_0x02d40417(param_1,0x80000000,1,0,3,0x8000027,0);
  local_34 = (void *)0x0;
  if (local_2c == -1) {
    local_2d = 0;
  }
  else {
    local_34 = operator_new__(local_14);
    func_0x02d70b21(local_2c,local_34,local_14,local_44,0);
    local_40 = (int *)((int)local_34 + (local_14 - 8));
    local_38 = (uint *)((int)local_34 + (local_14 - 4));
    if (*local_40 != local_14 - 8) {
      return 0;
    }
    for (local_3c = 0; local_3c < local_14 - 8; local_3c = local_3c + 1) {
      FUN_004bb4c0(*(undefined1 *)((int)local_34 + local_3c),param_2);
    }
  }
  if (local_2c != 0) {
    func_0x02d404dc(local_2c);
  }
  *param_2 = ~*param_2;
  if (*param_2 != *local_38) {
    local_2d = 0;
  }
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  return local_2d;
}



/* ===== 4bb6f0  FUN_004bb6f0  size=17 ===== */

void FUN_004bb6f0(void)

{
  FUN_0055ffd0(3);
  return;
}



/* ===== 4bb710  FUN_004bb710  size=316 ===== */

undefined4 * __thiscall
FUN_004bb710(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined2 param_8)

{
  uint uVar1;
  char *pcVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_30;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006edb13;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007153d0;
  param_1[3] = param_2;
  FUN_0040cf50(local_18,&param_5);
  FUN_0040cf50(local_20,&param_5);
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)(param_1 + 6) = (undefined2)param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[8] = *(undefined4 *)(DAT_007a8de4 + param_3 * 4);
  *(undefined1 *)((int)param_1 + 0x16) = param_4;
  pcVar2 = _strdup(&DAT_007153a8);
  param_1[0x18] = pcVar2;
  if (param_7 == 0) {
    param_1[0x1c] = 0;
  }
  else {
    pvVar3 = operator_new(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar3 == (void *)0x0) {
      local_30 = 0;
    }
    else {
      local_30 = FUN_0059fcd0(param_7,param_8);
    }
    param_1[0x1c] = local_30;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4bb850  FUN_004bb850  size=44 ===== */

void * __thiscall FUN_004bb850(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4bb880  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006edb38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058fbe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4bb8d0  FUN_004bb8d0  size=372 ===== */

void __fastcall FUN_004bb8d0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  if (*(char *)(param_1 + 0x6c) == '\0') {
    cVar1 = FUN_005971c0(&local_c);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 1;
    }
    FUN_0057e4c0(local_c,FUN_004bba50,param_1);
    FUN_005902e0();
  }
  else {
    local_5 = '\x01';
  }
  if (*(char *)((int)param_1 + 0x17) == '\x02') {
    DAT_007aa99c = DAT_007aa99c + 1;
    if (DAT_007aa99c == 1) {
      DAT_007aa998 = FUN_00402800();
      FUN_0055ffd0(0xf);
    }
  }
  else if ((local_5 != '\0') && (DAT_007aa99c = DAT_007aa99c + -1, DAT_007aa99c < 1)) {
    FUN_0055ffd0(DAT_007aa998);
  }
  if ((((param_1[0x1c] != 0) && (**(short **)(param_1[0x1c] + 8) != 0)) &&
      (iVar2 = FUN_00447470((int)*(short *)(param_1 + 6),(int)*(char *)(param_1 + 5)),
      (*(byte *)(iVar2 + 0x16 + *(char *)((int)param_1 + 0x17) * 0x20) & 1) != 0)) &&
     (iVar2 = FUN_0059b260(**(undefined4 **)(param_1[0x1c] + 4)), iVar2 != 0)) {
    FUN_00599280();
  }
  if ((local_5 != '\0') && (FUN_0059b330(), param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}



/* ===== 4bba50  FUN_004bba50  size=21 ===== */

void FUN_004bba50(void)

{
  FUN_00590200();
  FUN_004bb8d0();
  return;
}



/* ===== 4bba70  FUN_004bba70  size=111 ===== */

void __fastcall FUN_004bba70(int param_1)

{
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    local_8 = FUN_0059b260(**(undefined4 **)(*(int *)(param_1 + 0x70) + 4));
    if (local_8 != 0) {
      FUN_0040cf50(local_10,local_8 + 0x34);
      FUN_0040cf50(local_18,local_8 + 0x34);
    }
  }
  FUN_00599e80();
  FUN_004bb8d0();
  return;
}



/* ===== 4bbae0  FUN_004bbae0  size=265 ===== */

void FUN_004bbae0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  int *local_34;
  undefined4 *local_30;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006edb6b;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (0 < *(int *)(param_1 + 0x150)) {
    if ((*(int *)(param_1 + 0x44) < 1) || (*(int *)(param_1 + 0x48) < 1)) {
      local_30 = (undefined4 *)(param_1 + 0x34);
    }
    else {
      local_30 = (undefined4 *)(param_1 + 0x44);
    }
    uVar1 = *local_30;
    uVar2 = local_30[1];
    pvVar4 = operator_new(0x1c0);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_34 = (int *)0x0;
    }
    else {
      local_34 = (int *)FUN_004bbbf0(0,*(undefined4 *)(param_1 + 0x150),
                                     *(undefined4 *)(param_1 + 0x154),0,uVar1,uVar2,0,0);
    }
    local_8 = 0xffffffff;
    local_34[0x6d] = *(int *)(param_1 + 0xc);
    (**(code **)(*local_34 + 4))(uVar3);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4bbbf0  FUN_004bbbf0  size=343 ===== */

undefined4 * __thiscall
FUN_004bbbf0(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4,
            undefined1 param_5,undefined4 param_6,undefined4 param_7,int param_8,undefined2 param_9)

{
  uint uVar1;
  char *pcVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_30;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006edba3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007153dc;
  param_1[3] = param_2;
  FUN_0040cf50(local_18,&param_6);
  FUN_0040cf50(local_20,&param_6);
  *(undefined1 *)((int)param_1 + 0x15) = param_4;
  *(undefined2 *)(param_1 + 6) = (undefined2)param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[8] = *(undefined4 *)(DAT_007a8de4 + param_3 * 4);
  *(undefined1 *)((int)param_1 + 0x16) = param_5;
  pcVar2 = _strdup(&DAT_007153a9);
  param_1[0x18] = pcVar2;
  if (param_8 == 0) {
    param_1[0x1c] = 0;
  }
  else {
    pvVar3 = operator_new(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar3 == (void *)0x0) {
      local_30 = 0;
    }
    else {
      local_30 = FUN_0059fcd0(param_8,param_9);
    }
    param_1[0x1c] = local_30;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4bbd50  FUN_004bbd50  size=44 ===== */

void * __thiscall FUN_004bbd50(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4bbd80  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006edbc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058fbe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4bbdd0  FUN_004bbdd0  size=250 ===== */

undefined4 * __thiscall
FUN_004bbdd0(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4,
            undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  char *pcVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006edbf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007153dc;
  param_1[3] = param_2;
  FUN_0040cf50(local_18,&param_6);
  FUN_0040cf50(local_20,&param_6);
  *(undefined1 *)((int)param_1 + 0x15) = param_4;
  *(undefined2 *)(param_1 + 6) = (undefined2)param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[8] = *(undefined4 *)(DAT_007a8de4 + param_3 * 4);
  *(undefined1 *)((int)param_1 + 0x16) = param_5;
  pcVar2 = _strdup(&DAT_007153aa);
  param_1[0x18] = pcVar2;
  param_1[0x1c] = param_8;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[0x6e] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4bbed0  FUN_004bbed0  size=2942 ===== */

void __fastcall FUN_004bbed0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  int *local_b0;
  undefined4 *local_a8;
  int *local_a4;
  undefined4 *local_a0;
  int *local_9c;
  int *local_98;
  undefined4 local_60;
  undefined4 local_54;
  int local_2c;
  undefined4 local_1c;
  int local_18;
  char local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006edc4f;
  local_10 = *unaff_FS_OFFSET;
  uVar4 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_11 = '\0';
  if (*(char *)(param_1 + 0x6c) == '\0') {
    cVar3 = FUN_005971c0(&local_1c);
    if (cVar3 == '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 1;
    }
    if ((*(short *)(param_1 + 6) == 0xf5) && (*(char *)((int)param_1 + 0x1d) == '\0')) {
      pvVar5 = operator_new(0x1c0);
      local_8 = 0;
      if (pvVar5 == (void *)0x0) {
        local_98 = (int *)0x0;
      }
      else {
        local_98 = (int *)FUN_004bbbf0(0,0xf4,(int)*(char *)((int)param_1 + 0x15),0,param_1[0xd],
                                       param_1[0xe],0,0);
      }
      local_8 = 0xffffffff;
      (**(code **)(*local_98 + 4))();
      if (DAT_007ab517 == '\0') {
        DAT_007ab517 = '\x01';
        DAT_007686c4 = 0x10;
        FUN_0057e4c0(0x32,FUN_004e1500,0);
      }
      else {
        DAT_008bf830 = DAT_008bf830 & 0x80000003;
        if ((int)DAT_008bf830 < 0) {
          DAT_008bf830 = (DAT_008bf830 - 1 | 0xfffffffc) + 1;
        }
      }
    }
    else if (*(short *)(param_1 + 6) == 0x4e1) {
      if (DAT_007ab517 == '\0') {
        DAT_007ab517 = '\x01';
        DAT_007686c4 = 0x10;
        FUN_0057e4c0(0x32,FUN_004e1500,0);
      }
      else {
        DAT_008bf830 = DAT_008bf830 & 0x80000003;
        if ((int)DAT_008bf830 < 0) {
          DAT_008bf830 = (DAT_008bf830 - 1 | 0xfffffffc) + 1;
        }
      }
    }
    else if (*(short *)(param_1 + 6) == 0x9b3) {
      if (DAT_007ab517 == '\0') {
        DAT_007ab517 = '\x01';
        DAT_007686c4 = 0x10;
        FUN_0057e4c0(0x32,FUN_004e1500,0);
      }
      else {
        DAT_008bf830 = DAT_008bf830 & 0x80000003;
        if ((int)DAT_008bf830 < 0) {
          DAT_008bf830 = (DAT_008bf830 - 1 | 0xfffffffc) + 1;
        }
      }
    }
    else if (*(short *)(param_1 + 6) == 0x9b4) {
      if (DAT_007ab517 == '\0') {
        DAT_007ab517 = '\x01';
        DAT_007686c4 = 0x10;
        FUN_0057e4c0(0x32,FUN_004e1500,0);
      }
      else {
        DAT_008bf830 = DAT_008bf830 & 0x80000003;
        if ((int)DAT_008bf830 < 0) {
          DAT_008bf830 = (DAT_008bf830 - 1 | 0xfffffffc) + 1;
        }
      }
    }
    else if (*(short *)(param_1 + 6) == 0x2b30) {
      if (DAT_007ab517 == '\0') {
        DAT_007ab517 = '\x01';
        DAT_007686c4 = 0x10;
        FUN_0057e4c0(0x32,FUN_004e1500,0);
      }
      else {
        DAT_008bf830 = DAT_008bf830 & 0x80000003;
        if ((int)DAT_008bf830 < 0) {
          DAT_008bf830 = (DAT_008bf830 - 1 | 0xfffffffc) + 1;
        }
      }
    }
    FUN_0057e4c0(local_1c,FUN_004bcc60,param_1);
    local_18 = FUN_00447470((int)*(short *)(param_1 + 6),(int)*(char *)(param_1 + 5));
    local_18 = local_18 + *(char *)((int)param_1 + 0x17) * 0x20;
    if ((local_18 != 0) && ((*(byte *)(local_18 + 0x16) & 4) != 0)) {
      iVar6 = FUN_00447470((int)*(short *)(param_1 + 6),(int)*(char *)(param_1 + 5));
      iVar6 = (int)*(short *)(iVar6 + 0x12 + *(char *)((int)param_1 + 0x17) * 0x20);
      if (iVar6 != -1) {
        pvVar5 = operator_new(0x1c0);
        local_8 = 1;
        if (pvVar5 == (void *)0x0) {
          local_9c = (int *)0x0;
        }
        else {
          local_9c = (int *)FUN_004bbbf0(0,iVar6,(int)*(char *)((int)param_1 + 0x15),0,param_1[0xd],
                                         param_1[0xe],0,0);
        }
        local_8 = 0xffffffff;
        (**(code **)(*local_9c + 4))();
      }
    }
    if (((local_18 != 0) && ((*(byte *)(local_18 + 0x16) & 0x20) != 0)) &&
       (*(int *)(local_18 + 0x18) != 0)) {
      FUN_005d9ed0(*(undefined4 *)(local_18 + 0x18));
    }
    FUN_005902e0();
  }
  else {
    local_11 = '\x01';
  }
  if (*(char *)((int)param_1 + 0x16) != '\0') {
    if (*(char *)((int)param_1 + 0x17) == '\x01') {
      DAT_007aa99c = DAT_007aa99c + 1;
      if (DAT_007aa99c == 1) {
        DAT_007aa998 = FUN_00402800(uVar4);
        FUN_0055ffd0(0xf);
      }
    }
    else if ((local_11 != '\0') && (DAT_007aa99c = DAT_007aa99c + -1, DAT_007aa99c < 1)) {
      FUN_0055ffd0(DAT_007aa998);
    }
  }
  if ((param_1[0x1c] != 0) && (0 < *(short *)param_1[0x1c])) {
    for (local_2c = 0; local_2c < *(short *)param_1[0x1c]; local_2c = local_2c + 1) {
      if (((*(short *)(*(int *)(param_1[0x1c] + 8) + local_2c * 2) != 0) &&
          (iVar6 = FUN_00447470((int)*(short *)(param_1 + 6),(int)*(char *)(param_1 + 5)),
          (*(byte *)(iVar6 + 0x16 + *(char *)((int)param_1 + 0x17) * 0x20) & 1) != 0)) &&
         (iVar6 = FUN_0059b260(*(undefined4 *)(*(int *)(param_1[0x1c] + 4) + local_2c * 4)),
         iVar6 != 0)) {
        FUN_00599280();
      }
    }
  }
  if (((((((*(short *)(param_1 + 6) == 0x1b49) || (*(short *)(param_1 + 6) == 0x1b71)) ||
         ((*(short *)(param_1 + 6) == 0x1b72 ||
          ((*(short *)(param_1 + 6) == 0x1c0b || (*(short *)(param_1 + 6) == 0x1c36)))))) ||
        (*(short *)(param_1 + 6) == 0x1c38)) ||
       ((((*(short *)(param_1 + 6) == 0x1fd6 || (*(short *)(param_1 + 6) == 0x2000)) ||
         (*(short *)(param_1 + 6) == 0x2001)) ||
        ((*(short *)(param_1 + 6) == 0x1fd8 || (*(short *)(param_1 + 6) == 0x2002)))))) ||
      ((*(short *)(param_1 + 6) == 0x2003 || (*(short *)(param_1 + 6) == 0x2315)))) &&
     ((iVar6 = FUN_0059b260(param_1[0x6d]), iVar6 != 0 &&
      (iVar6 = FUN_00447470((int)*(short *)(param_1 + 6),(int)*(char *)(param_1 + 5)),
      (*(byte *)(iVar6 + 0x16 + *(char *)((int)param_1 + 0x17) * 0x20) & 1) != 0)))) {
    FUN_00599280();
  }
  if (local_11 != '\0') {
    FUN_0059b330();
    if ((int)param_1[0x6e] < 1) {
      if ((((*(short *)(param_1 + 6) == 0x1b49) || (*(short *)(param_1 + 6) == 0x1b71)) ||
          (*(short *)(param_1 + 6) == 0x1c0b)) ||
         (((*(short *)(param_1 + 6) == 0x1c36 || (*(short *)(param_1 + 6) == 0x1fd6)) ||
          ((*(short *)(param_1 + 6) == 0x2000 ||
           ((*(short *)(param_1 + 6) == 0x1fd8 || (*(short *)(param_1 + 6) == 0x2002)))))))) {
        iVar6 = FUN_0059b260(param_1[0x6d]);
        if (iVar6 != 0) {
          if ((*(int *)(iVar6 + 0x44) < 1) || (*(int *)(iVar6 + 0x48) < 1)) {
            local_a8 = (undefined4 *)(iVar6 + 0x34);
          }
          else {
            local_a8 = (undefined4 *)(iVar6 + 0x44);
          }
          uVar1 = *local_a8;
          uVar2 = local_a8[1];
          local_54 = 0;
          iVar6 = (int)*(short *)(param_1 + 6);
          if (iVar6 < 0x1fd7) {
            if (iVar6 == 0x1fd6) {
              local_54 = 0x2000;
            }
            else {
              switch(iVar6) {
              case 0x1b49:
                local_54 = 0x1b71;
                break;
              case 0x1b71:
                local_54 = 0x1b72;
                break;
              case 0x1c0b:
                local_54 = 0x1c36;
                break;
              case 0x1c36:
                local_54 = 0x1c38;
              }
            }
          }
          else if (iVar6 == 0x1fd8) {
            local_54 = 0x2002;
          }
          else if (iVar6 == 0x2000) {
            local_54 = 0x2001;
          }
          else if (iVar6 == 0x2002) {
            local_54 = 0x2003;
          }
          pvVar5 = operator_new(0x1c0);
          local_8 = 3;
          if (pvVar5 == (void *)0x0) {
            local_b0 = (int *)0x0;
          }
          else {
            local_b0 = (int *)FUN_004bbbf0(0,local_54,(int)*(char *)((int)param_1 + 0x15),0,uVar1,
                                           uVar2,0,0);
          }
          local_8 = 0xffffffff;
          local_b0[0x6d] = param_1[0x6d];
          (**(code **)(*local_b0 + 4))();
        }
      }
      else if ((((*(short *)(param_1 + 6) == 0x1e9a) || (*(short *)(param_1 + 6) == 0x1e9c)) ||
               ((0x1eea < *(short *)(param_1 + 6) && (*(short *)(param_1 + 6) < 0x1ef3)))) &&
              (iVar6 = FUN_0059b260(param_1[0x6d]), iVar6 != 0)) {
        switch(*(undefined2 *)(param_1 + 6)) {
        case 0x1e9a:
          local_60 = 0x1eeb;
          break;
        default:
          local_60 = 0;
          break;
        case 0x1e9c:
          local_60 = 0x1eec;
          break;
        case 0x1eeb:
          local_60 = 0x1eed;
          break;
        case 0x1eec:
          local_60 = 0x1eee;
          break;
        case 0x1eed:
          local_60 = 0x1eef;
          break;
        case 0x1eee:
          local_60 = 0x1ef0;
          break;
        case 0x1eef:
          local_60 = 0x1ef1;
          break;
        case 0x1ef0:
          local_60 = 0x1ef2;
          break;
        case 0x1ef1:
          local_60 = 0x1ef3;
          break;
        case 0x1ef2:
          local_60 = 0x1ef4;
        }
        *(undefined4 *)(iVar6 + 0x150) = local_60;
        *(int *)(iVar6 + 0x154) = (int)*(char *)((int)param_1 + 0x15);
        FUN_0057e4c0(4000,FUN_004bbae0,iVar6);
      }
    }
    else {
      iVar6 = FUN_0059b260(param_1[0x6d]);
      if (iVar6 != 0) {
        if ((*(int *)(iVar6 + 0x44) < 1) || (*(int *)(iVar6 + 0x48) < 1)) {
          local_a0 = (undefined4 *)(iVar6 + 0x34);
        }
        else {
          local_a0 = (undefined4 *)(iVar6 + 0x44);
        }
        uVar1 = *local_a0;
        uVar2 = local_a0[1];
        pvVar5 = operator_new(0x1c0);
        local_8 = 2;
        if (pvVar5 == (void *)0x0) {
          local_a4 = (int *)0x0;
        }
        else {
          local_a4 = (int *)FUN_004bbbf0(0,(int)*(short *)(param_1 + 6),
                                         (int)*(char *)((int)param_1 + 0x15),0,uVar1,uVar2,0,0);
        }
        local_8 = 0xffffffff;
        local_a4[0x6d] = param_1[0x6d];
        local_a4[0x6e] = param_1[0x6e] + -1;
        (**(code **)(*local_a4 + 4))();
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4bcc60  FUN_004bcc60  size=26 ===== */

void FUN_004bcc60(int *param_1)

{
  FUN_00590200();
  (**(code **)(*param_1 + 8))();
  return;
}



/* ===== 4bcc80  FUN_004bcc80  size=5238 ===== */

void __fastcall FUN_004bcc80(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined1 local_298 [8];
  void *local_290;
  undefined4 local_28c;
  undefined1 local_288 [8];
  void *local_280;
  undefined4 local_27c;
  undefined1 local_278 [8];
  void *local_270;
  undefined4 local_26c;
  undefined1 local_268 [8];
  void *local_260;
  undefined4 local_25c;
  undefined1 local_258 [8];
  void *local_250;
  undefined4 local_24c;
  undefined1 local_248 [8];
  void *local_240;
  undefined4 local_23c;
  undefined1 local_238 [8];
  void *local_230;
  undefined4 local_22c;
  undefined1 local_228 [8];
  void *local_220;
  undefined4 local_21c;
  undefined1 local_218 [8];
  void *local_210;
  undefined4 local_20c;
  undefined1 local_208 [8];
  void *local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [8];
  void *local_1f0;
  undefined4 local_1ec;
  undefined1 local_1e8 [8];
  void *local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8 [8];
  void *local_1d0;
  undefined4 local_1cc;
  undefined1 local_1c8 [8];
  void *local_1c0;
  undefined4 local_1bc;
  undefined1 local_1b8 [8];
  void *local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8 [8];
  void *local_1a0;
  undefined4 local_19c;
  undefined1 local_198 [8];
  void *local_190;
  undefined4 local_18c;
  undefined1 local_188 [8];
  void *local_180;
  undefined4 local_17c;
  undefined1 local_178 [8];
  void *local_170;
  undefined4 local_16c;
  undefined1 local_168 [8];
  void *local_160;
  undefined4 local_15c;
  undefined1 local_158 [8];
  void *local_150;
  undefined4 local_14c;
  undefined1 local_148 [8];
  void *local_140;
  undefined4 local_13c;
  undefined1 local_138 [8];
  void *local_130;
  undefined4 local_12c;
  undefined1 local_128 [8];
  void *local_120;
  undefined4 local_11c;
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  void *local_100;
  undefined4 local_fc;
  undefined1 local_f8 [8];
  void *local_f0;
  undefined4 local_ec;
  undefined1 local_e8 [8];
  void *local_e0;
  undefined4 local_dc;
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  void *local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [8];
  void *local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [8];
  void *local_a0;
  undefined4 local_9c;
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ede14;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((*(short *)(param_1 + 0x18) == 0x9b3) || (*(short *)(param_1 + 0x18) == 0x9b4)) {
    uVar2 = FUN_00546cd0(local_90,(int)*(char *)(param_1 + 0x15),2);
    FUN_0040cf50(local_98,uVar2);
  }
  else if ((*(short *)(param_1 + 0x18) == 0x2f6) ||
          ((*(short *)(param_1 + 0x18) == 0x1705 || (*(short *)(param_1 + 0x18) == 0x1f8d)))) {
    local_a0 = operator_new(0x1c0);
    local_8 = 0;
    if (local_a0 == (void *)0x0) {
      local_2a0 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_a8,3,2);
      local_2a0 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_9c = local_2a0;
    local_8 = 0xffffffff;
    local_18 = local_2a0;
    local_b0 = operator_new(0x1c0);
    local_8 = 1;
    if (local_b0 == (void *)0x0) {
      local_2a4 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_b8,7,2);
      local_2a4 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_ac = local_2a4;
    local_8 = 0xffffffff;
    local_14 = local_2a4;
    local_c0 = operator_new(0x1c0);
    local_8 = 2;
    if (local_c0 == (void *)0x0) {
      local_2a8 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_c8,5,2);
      local_2a8 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_bc = local_2a8;
    local_8 = 0xffffffff;
    local_1c = local_2a8;
    uVar2 = FUN_00546cd0(local_d0,1,2);
    FUN_0040cf50(local_d8,uVar2);
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
  }
  else if (*(short *)(param_1 + 0x18) == 0x71b) {
    local_e0 = operator_new(0x1c0);
    local_8 = 3;
    if (local_e0 == (void *)0x0) {
      local_2ac = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_e8,3,1);
      local_2ac = FUN_004bbbf0(0,0x71b,0,(int)*(char *)(param_1 + 0x16),*puVar3,puVar3[1],uVar2,
                               uVar4);
    }
    local_dc = local_2ac;
    local_8 = 0xffffffff;
    local_24 = local_2ac;
    local_f0 = operator_new(0x1c0);
    local_8 = 4;
    if (local_f0 == (void *)0x0) {
      local_2b0 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_f8,7,1);
      local_2b0 = FUN_004bbbf0(0,0x71b,0,(int)*(char *)(param_1 + 0x16),*puVar3,puVar3[1],uVar2,
                               uVar4);
    }
    local_ec = local_2b0;
    local_8 = 0xffffffff;
    local_20 = local_2b0;
    local_100 = operator_new(0x1c0);
    local_8 = 5;
    if (local_100 == (void *)0x0) {
      local_2b4 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_108,5,1);
      local_2b4 = FUN_004bbbf0(0,0x71b,0,(int)*(char *)(param_1 + 0x16),*puVar3,puVar3[1],uVar2,
                               uVar4);
    }
    local_fc = local_2b4;
    local_8 = 0xffffffff;
    local_28 = local_2b4;
    uVar2 = FUN_00546cd0(local_110,1,1);
    FUN_0040cf50(local_118,uVar2);
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
  }
  else if ((*(short *)(param_1 + 0x18) == 0x2f5) || (*(short *)(param_1 + 0x18) == 0x8d5)) {
    local_120 = operator_new(0x1c0);
    local_8 = 6;
    if (local_120 == (void *)0x0) {
      local_2b8 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_128,0,5);
      local_2b8 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_11c = local_2b8;
    local_8 = 0xffffffff;
    local_60 = local_2b8;
    local_130 = operator_new(0x1c0);
    local_8 = 7;
    if (local_130 == (void *)0x0) {
      local_2bc = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_138,0,3);
      local_2bc = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_12c = local_2bc;
    local_8 = 0xffffffff;
    local_34 = local_2bc;
    local_140 = operator_new(0x1c0);
    local_8 = 8;
    if (local_140 == (void *)0x0) {
      local_2c0 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_148,1,5);
      local_2c0 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_13c = local_2c0;
    local_8 = 0xffffffff;
    local_84 = local_2c0;
    local_150 = operator_new(0x1c0);
    local_8 = 9;
    if (local_150 == (void *)0x0) {
      local_2c4 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_158,1,3);
      local_2c4 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_14c = local_2c4;
    local_8 = 0xffffffff;
    local_54 = local_2c4;
    local_160 = operator_new(0x1c0);
    local_8 = 10;
    if (local_160 == (void *)0x0) {
      local_2c8 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_168,2,5);
      local_2c8 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_15c = local_2c8;
    local_8 = 0xffffffff;
    local_30 = local_2c8;
    local_170 = operator_new(0x1c0);
    local_8 = 0xb;
    if (local_170 == (void *)0x0) {
      local_2cc = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_178,2,3);
      local_2cc = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_16c = local_2cc;
    local_8 = 0xffffffff;
    local_5c = local_2cc;
    local_180 = operator_new(0x1c0);
    local_8 = 0xc;
    if (local_180 == (void *)0x0) {
      local_2d0 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_188,3,5);
      local_2d0 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_17c = local_2d0;
    local_8 = 0xffffffff;
    local_74 = local_2d0;
    local_190 = operator_new(0x1c0);
    local_8 = 0xd;
    if (local_190 == (void *)0x0) {
      local_2d4 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_198,3,3);
      local_2d4 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_18c = local_2d4;
    local_8 = 0xffffffff;
    local_40 = local_2d4;
    local_1a0 = operator_new(0x1c0);
    local_8 = 0xe;
    if (local_1a0 == (void *)0x0) {
      local_2d8 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_1a8,4,5);
      local_2d8 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_19c = local_2d8;
    local_8 = 0xffffffff;
    local_88 = local_2d8;
    local_1b0 = operator_new(0x1c0);
    local_8 = 0xf;
    if (local_1b0 == (void *)0x0) {
      local_2dc = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_1b8,4,3);
      local_2dc = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_1ac = local_2dc;
    local_8 = 0xffffffff;
    local_6c = local_2dc;
    local_1c0 = operator_new(0x1c0);
    local_8 = 0x10;
    if (local_1c0 == (void *)0x0) {
      local_2e0 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_1c8,5,5);
      local_2e0 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_1bc = local_2e0;
    local_8 = 0xffffffff;
    local_80 = local_2e0;
    local_1d0 = operator_new(0x1c0);
    local_8 = 0x11;
    if (local_1d0 == (void *)0x0) {
      local_2e4 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_1d8,5,3);
      local_2e4 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_1cc = local_2e4;
    local_8 = 0xffffffff;
    local_3c = local_2e4;
    local_1e0 = operator_new(0x1c0);
    local_8 = 0x12;
    if (local_1e0 == (void *)0x0) {
      local_2e8 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_1e8,6,5);
      local_2e8 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_1dc = local_2e8;
    local_8 = 0xffffffff;
    local_50 = local_2e8;
    local_1f0 = operator_new(0x1c0);
    local_8 = 0x13;
    if (local_1f0 == (void *)0x0) {
      local_2ec = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_1f8,6,3);
      local_2ec = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_1ec = local_2ec;
    local_8 = 0xffffffff;
    local_68 = local_2ec;
    local_200 = operator_new(0x1c0);
    local_8 = 0x14;
    if (local_200 == (void *)0x0) {
      local_2f0 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_208,7,5);
      local_2f0 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_1fc = local_2f0;
    local_8 = 0xffffffff;
    local_7c = local_2f0;
    local_210 = operator_new(0x1c0);
    local_8 = 0x15;
    if (local_210 == (void *)0x0) {
      local_2f4 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_218,7,3);
      local_2f4 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_20c = local_2f4;
    local_8 = 0xffffffff;
    local_38 = local_2f4;
    local_220 = operator_new(0x1c0);
    local_8 = 0x16;
    if (local_220 == (void *)0x0) {
      local_2f8 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_228,0,7);
      local_2f8 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_21c = local_2f8;
    local_8 = 0xffffffff;
    local_4c = local_2f8;
    local_230 = operator_new(0x1c0);
    local_8 = 0x17;
    if (local_230 == (void *)0x0) {
      local_2fc = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_238,1,7);
      local_2fc = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_22c = local_2fc;
    local_8 = 0xffffffff;
    local_64 = local_2fc;
    local_240 = operator_new(0x1c0);
    local_8 = 0x18;
    if (local_240 == (void *)0x0) {
      local_300 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_248,2,7);
      local_300 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_23c = local_300;
    local_8 = 0xffffffff;
    local_78 = local_300;
    local_250 = operator_new(0x1c0);
    local_8 = 0x19;
    if (local_250 == (void *)0x0) {
      local_304 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_258,3,7);
      local_304 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_24c = local_304;
    local_8 = 0xffffffff;
    local_48 = local_304;
    local_260 = operator_new(0x1c0);
    local_8 = 0x1a;
    if (local_260 == (void *)0x0) {
      local_308 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_268,4,7);
      local_308 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_25c = local_308;
    local_8 = 0xffffffff;
    local_58 = local_308;
    local_270 = operator_new(0x1c0);
    local_8 = 0x1b;
    if (local_270 == (void *)0x0) {
      local_30c = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_278,5,7);
      local_30c = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_26c = local_30c;
    local_8 = 0xffffffff;
    local_70 = local_30c;
    local_280 = operator_new(0x1c0);
    local_8 = 0x1c;
    if (local_280 == (void *)0x0) {
      local_310 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_288,6,7);
      local_310 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_27c = local_310;
    local_8 = 0xffffffff;
    local_2c = local_310;
    local_290 = operator_new(0x1c0);
    local_8 = 0x1d;
    if (local_290 == (void *)0x0) {
      local_314 = 0;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      puVar3 = (undefined4 *)FUN_00546cd0(local_298,7,7);
      local_314 = FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),0,(int)*(char *)(param_1 + 0x16),
                               *puVar3,puVar3[1],uVar2,uVar4);
    }
    local_28c = local_314;
    local_8 = 0xffffffff;
    local_44 = local_314;
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
    FUN_004be100();
  }
  FUN_004be100(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4be100  FUN_004be100  size=32 ===== */

void __fastcall FUN_004be100(int *param_1)

{
  FUN_00599e80();
  (**(code **)(*param_1 + 8))();
  return;
}



/* ===== 4be120  FUN_004be120  size=84 ===== */

void __fastcall FUN_004be120(int param_1)

{
  char cVar1;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x1c0) == '\0') {
    cVar1 = FUN_005971c0(&local_8);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x17) = 0;
    }
    FUN_0057e4c0(local_8,FUN_004be180,param_1);
    FUN_005902e0();
  }
  return;
}



/* ===== 4be180  FUN_004be180  size=42 ===== */

void FUN_004be180(int *param_1)

{
  if ((char)param_1[0x70] == '\0') {
    FUN_00590200();
    (**(code **)(*param_1 + 8))();
  }
  return;
}



/* ===== 4be1b0  FUN_004be1b0  size=128 ===== */

void FUN_004be1b0(int param_1)

{
  if (DAT_009e22c0 != (int *)0x0) {
    if (*(int *)(param_1 + 0x48) == 1) {
      (**(code **)(*DAT_009e22c0 + 0xc))();
      FUN_0057e4c0(0x7d,FUN_004be1b0,param_1);
    }
    else if (*(int *)(param_1 + 0x48) == 2) {
      (**(code **)(*DAT_009e22c0 + 0x10))();
      FUN_0057e4c0(0x7d,FUN_004be1b0,param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x45) = 0;
    }
  }
  return;
}



/* ===== 4be230  FUN_004be230  size=309 ===== */

undefined4 * __thiscall
FUN_004be230(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ede48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0055f2d0(param_2,param_3,param_4,param_5);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071540c;
  FUN_0040cf40(uVar1);
  FUN_0040cf40();
  param_1[0x1b] = param_8;
  param_1[8] = param_6;
  param_1[9] = param_7;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0x17] = 0x100;
  pvVar2 = operator_new__(-(uint)((int)((ulonglong)(uint)param_1[0x17] * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)(uint)param_1[0x17] * 4));
  param_1[0x16] = pvVar2;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4be370  FUN_004be370  size=44 ===== */

void * __thiscall FUN_004be370(void *param_1,uint param_2)

{
  FUN_004be3a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4be3a0  FUN_004be3a0  size=115 ===== */

void __fastcall FUN_004be3a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ede78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071540c;
  local_8 = 0;
  FUN_004be4c0(uVar1);
  operator_delete((void *)param_1[0x16]);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4be420  FUN_004be420  size=34 ===== */

void FUN_004be420(void)

{
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,&stack0x00000004);
  return;
}



/* ===== 4be450  FUN_004be450  size=99 ===== */

void __thiscall FUN_004be450(int param_1,int param_2)

{
  longlong lVar1;
  void *pvVar2;
  
  if (*(int *)(param_1 + 0x5c) != param_2) {
    *(int *)(param_1 + 0x5c) = param_2;
    operator_delete(*(void **)(param_1 + 0x58));
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x5c) * 4;
    pvVar2 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(void **)(param_1 + 0x58) = pvVar2;
  }
  return;
}



/* ===== 4be4c0  FUN_004be4c0  size=126 ===== */

void __fastcall FUN_004be4c0(int param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x58) + local_8 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



/* ===== 4be540  FUN_004be540  size=60 ===== */

void __thiscall FUN_004be540(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x2c) < *(int *)(param_1 + 0x5c)) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x2c) * 4) = param_2;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  return;
}



/* ===== 4be580  FUN_004be580  size=257 ===== */

void __thiscall FUN_004be580(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while (local_8 < *(int *)(param_1 + 0x2c)) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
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
      if (*(int *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x28)) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x2c) + -1;
      }
      if (*(int *)(param_1 + 0x28) < 0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
    }
    else {
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 4be690  FUN_004be690  size=263 ===== */

void __thiscall FUN_004be690(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  if (param_2 < *(int *)(param_1 + 0x2c)) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      if (param_2 == local_8) {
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
        if (*(int *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x28)) {
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x2c) + -1;
        }
        if (-1 < *(int *)(param_1 + 0x28)) {
          return;
        }
        *(undefined4 *)(param_1 + 0x28) = 0;
        return;
      }
    }
  }
  return;
}



/* ===== 4be7a0  FUN_004be7a0  size=28 ===== */

bool __fastcall FUN_004be7a0(int param_1)

{
  return *(int *)(param_1 + 0x5c) <= *(int *)(param_1 + 0x2c);
}



/* ===== 4be7c0  FUN_004be7c0  size=834 ===== */

undefined4 __thiscall FUN_004be7c0(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [20];
  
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
        (**(code **)(*param_1 + 0x58))(param_4,param_5);
        param_1[0x14] = 0;
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      uVar3 = 1;
    }
    else {
      param_1[0x13] = -1;
      uVar3 = 0;
    }
  }
  else {
    param_1[0x12] = 0;
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        iVar2 = FUN_00546940(&param_4);
        if ((0x19 < iVar2) && ((char)param_1[0x1a] != '\0')) {
          *(undefined1 *)(param_1 + 0x11) = 1;
          FUN_004f3770(5);
        }
      }
      else if (param_2 == 0x202) {
        if ((char)param_1[0x11] == '\0') {
          if (param_1[0x15] == 1) {
            FUN_004bf150();
            FUN_004bf090(0,param_4,param_5);
          }
        }
        else {
          (**(code **)(*param_1 + 0x58))(param_4,param_5);
        }
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
    }
    else if (param_2 == 0x200) {
      if (((((param_3 & 1) == 0) && (FUN_004f3770(3), param_1[0x15] == 1)) &&
          (iVar2 = (int)((param_4 - param_1[1]) + (param_4 - param_1[1] >> 0x1f & 0x1fU)) >> 5,
          iVar2 < 5)) &&
         ((iVar2 = param_1[10] +
                   ((int)((param_5 - param_1[2]) + (param_5 - param_1[2] >> 0x1f & 0x1fU)) >> 5) * 5
                   + iVar2, iVar2 < param_1[0xb] && (param_1[0x13] != iVar2)))) {
        param_1[0x13] = iVar2;
      }
    }
    else if (param_2 == 0x201) {
      FUN_004bf090(param_3 & 4,param_4,param_5);
      FUN_0040cf50(local_18,&param_4);
      *(undefined1 *)(param_1 + 0x11) = 0;
      if ((param_3 & 4) == 0) {
        DAT_007a22dc = param_1;
      }
    }
    else if (param_2 == 0x203) {
      if ((param_3 & 8) != 0) {
        *(undefined1 *)(param_1 + 0xc) = 1;
      }
      (**(code **)(*param_1 + 0x5c))();
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 4beb10  FUN_004beb10  size=1251 ===== */

void __fastcall FUN_004beb10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  undefined *puVar4;
  int iVar5;
  size_t local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  int local_28;
  int local_24;
  int local_20;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = -1;
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_0040cf40();
    if (*(int *)(param_1 + 0x6c) == 1) {
      if (*(int *)(param_1 + 0x54) == 0) {
        uVar1 = FUN_00414220(0x15,0xb);
        FUN_0040cf50(local_38,uVar1);
      }
      else {
        uVar1 = FUN_00414220(0x1d,0x16);
        FUN_0040cf50(local_48,uVar1);
      }
    }
    else if (*(int *)(param_1 + 0x6c) == 2) {
      if (*(int *)(param_1 + 0x54) == 0) {
        uVar1 = FUN_00414220(0x10,10);
        FUN_0040cf50(local_58,uVar1);
      }
      else {
        uVar1 = FUN_00414220(0x15,10);
        FUN_0040cf50(local_68,uVar1);
      }
    }
    else {
      FUN_00414220(0x10,0x12);
    }
    if (*(int *)(param_1 + 0x54) == 0) {
      local_20 = *(int *)(param_1 + 0x28);
      for (; (local_20 < *(int *)(param_1 + 0x2c) && (local_8 + *(int *)(param_1 + 0x24) < 0x152));
          local_8 = local_8 + *(int *)(param_1 + 0x24)) {
        puVar4 = &DAT_009e12b0;
        iVar5 = local_c;
        iVar2 = local_8;
        uVar1 = FUN_00458cf0(0);
        FUN_00547330(DAT_007a83f0,uVar1,puVar4,iVar5,iVar2);
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_20 * 4) + 8) != '\0') {
          FUN_00547870(DAT_007a83f0,local_c,local_8,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4),
                       *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_20 * 4) + 4))(local_c,local_8);
        local_20 = local_20 + 1;
      }
    }
    else {
      local_24 = *(int *)(param_1 + 0x28);
      while ((local_24 < *(int *)(param_1 + 0x2c) && (local_8 + *(int *)(param_1 + 0x24) < 0x152)))
      {
        puVar4 = &DAT_009e12b0;
        iVar5 = local_c;
        iVar2 = local_8;
        uVar1 = FUN_00458cf0(0);
        FUN_00547330(DAT_007a83f0,uVar1,puVar4,iVar5,iVar2);
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_24 * 4) + 8) != '\0') {
          FUN_00547870(DAT_007a83f0,local_c,local_8,*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_24 * 4) + 8))(local_c,local_8);
        if (local_24 == *(int *)(param_1 + 0x4c)) {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_24 * 4) + 0x10) == 0) {
            local_70 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_24 * 4) + 0xc));
          }
          else {
            local_70 = *(size_t *)(*(int *)(*(int *)(param_1 + 0x58) + local_24 * 4) + 0x10);
          }
          local_28 = local_70 * 6;
          local_14 = (local_c + 0x10) - local_28 / 2;
          if (local_14 < 6) {
            local_14 = 6;
          }
          if ((*(int *)(param_1 + 0xc) + 6) - *(int *)(param_1 + 4) < local_14 + local_28) {
            local_14 = local_70 * -6 + ((*(int *)(param_1 + 0xc) + 6) - *(int *)(param_1 + 4));
          }
          local_10 = local_8 + 0x20;
          if (0x132 < local_8 + 0x2c) {
            local_10 = local_8 + -0xc;
          }
        }
        local_c = local_c + *(int *)(param_1 + 0x20);
        if (0x101 < local_c + *(int *)(param_1 + 0x20)) {
          if (*(int *)(param_1 + 0x6c) == 1) {
            if (*(int *)(param_1 + 0x54) == 0) {
              local_c = 0x15;
            }
            else {
              local_c = 0x1d;
            }
          }
          else if (*(int *)(param_1 + 0x6c) == 2) {
            if (*(int *)(param_1 + 0x54) == 0) {
              local_c = 0x10;
            }
            else {
              local_c = 0x15;
            }
          }
          else {
            local_c = 6;
          }
          local_8 = local_8 + *(int *)(param_1 + 0x24);
        }
        local_24 = local_24 + 1;
      }
      if (0 < local_14) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10) == 0)
        {
          FUN_0046b980(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                       local_14,local_10,DAT_00762a98,1);
        }
        else {
          FUN_0046bf40(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10),
                       local_14,local_10,DAT_00762a98,1);
          iVar2 = local_10 + 0xc;
          iVar5 = local_14;
          uVar1 = DAT_00762a98;
          sVar3 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                   *(int *)(param_1 + 0x4c) * 4) + 0xc) +
                                 *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                  *(int *)(param_1 + 0x4c) * 4) + 0x10)));
          FUN_0046d750(DAT_007a83f0,
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                               0xc) +
                       *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                               0x10),sVar3,iVar5,iVar2,uVar1);
        }
      }
    }
  }
  return;
}



/* ===== 4bf000  FUN_004bf000  size=139 ===== */

int __thiscall FUN_004bf000(int param_1,int param_2,int param_3)

{
  int local_c;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    local_c = (param_3 - *(int *)(param_1 + 8)) / *(int *)(param_1 + 0x24) +
              *(int *)(param_1 + 0x28);
  }
  else {
    local_c = (param_2 - *(int *)(param_1 + 4)) / *(int *)(param_1 + 0x20);
    if (4 < local_c) {
      return -1;
    }
    local_c = *(int *)(param_1 + 0x28) +
              ((param_3 - *(int *)(param_1 + 8)) / *(int *)(param_1 + 0x24)) * 5 + local_c;
  }
  if (*(int *)(param_1 + 0x2c) <= local_c) {
    local_c = -1;
  }
  return local_c;
}



/* ===== 4bf090  FUN_004bf090  size=42 ===== */

void FUN_004bf090(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004bf000(param_2,param_3);
  FUN_004bf0c0(param_1,uVar1);
  return;
}



/* ===== 4bf0c0  FUN_004bf0c0  size=137 ===== */

void __thiscall FUN_004bf0c0(int param_1,int param_2,int param_3)

{
  if ((-1 < param_3) && (param_3 < *(int *)(param_1 + 0x2c))) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + param_3 * 4) + 8) == '\0') {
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
  }
  return;
}



/* ===== 4bf150  FUN_004bf150  size=70 ===== */

void __fastcall FUN_004bf150(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) = 0;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



/* ===== 4bf1a0  FUN_004bf1a0  size=563 ===== */

void __thiscall FUN_004bf1a0(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  char cVar2;
  void *_Src;
  int iVar3;
  int iVar4;
  int local_14;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  else {
    cVar2 = FUN_0041c7f0(&param_2);
    if (cVar2 != '\0') {
      if (*(int *)(param_1 + 0x54) == 0) {
        iVar3 = (param_3 - *(int *)(param_1 + 8)) + 0x10;
        local_c = ((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5) + *(int *)(param_1 + 0x28);
      }
      else {
        iVar4 = param_3 - *(int *)(param_1 + 8);
        iVar3 = (param_2 - *(int *)(param_1 + 4)) + 0x10;
        local_c = *(int *)(param_1 + 0x28) + ((int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5) * 5 +
                  ((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5);
      }
      local_8 = 0;
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x5c) * 4;
      _Src = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      local_14 = 0;
      while (local_14 < *(int *)(param_1 + 0x2c) - local_8) {
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) + 8) == '\0') {
          local_14 = local_14 + 1;
        }
        else {
          *(undefined4 *)((int)_Src + local_8 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x58) + local_14 * 4);
          iVar3 = ((*(int *)(param_1 + 0x2c) - local_8) - local_14) + -1;
          if (0 < iVar3) {
            memmove((void *)(*(int *)(param_1 + 0x58) + local_14 * 4),
                    (void *)(*(int *)(param_1 + 0x58) + 4 + local_14 * 4),iVar3 * 4);
          }
          local_8 = local_8 + 1;
          if (local_14 < local_c) {
            local_c = local_c + -1;
          }
        }
      }
      if (0 < local_8) {
        if (local_c < 0) {
          local_c = 0;
        }
        if (*(int *)(param_1 + 0x2c) - local_8 < local_c) {
          local_c = *(int *)(param_1 + 0x2c) - local_8;
        }
        iVar3 = (*(int *)(param_1 + 0x2c) - local_8) - local_c;
        if (0 < iVar3) {
          memmove((void *)(*(int *)(param_1 + 0x58) + local_c * 4 + local_8 * 4),
                  (void *)(*(int *)(param_1 + 0x58) + local_c * 4),iVar3 * 4);
        }
        memcpy((void *)(*(int *)(param_1 + 0x58) + local_c * 4),_Src,local_8 << 2);
        *(undefined1 *)(param_1 + 0x60) = 1;
      }
      operator_delete(_Src);
    }
  }
  return;
}



/* ===== 4bf3e0  FUN_004bf3e0  size=82 ===== */

undefined4 __thiscall FUN_004bf3e0(int param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4);
}



/* ===== 4bf440  FUN_004bf440  size=83 ===== */

int __fastcall FUN_004bf440(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 8) != '\0') {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 4bf4a0  FUN_004bf4a0  size=48 ===== */

undefined4 * __thiscall FUN_004bf4a0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_00710948;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  return param_1;
}



/* ===== 4bf4d0  FUN_004bf4d0  size=98 ===== */

int __fastcall FUN_004bf4d0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006edea8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bfaf0(uVar1);
  *(undefined4 *)(param_1 + 0x18) = 10;
  *(undefined4 *)(param_1 + 0x1c) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4bf540  function<>  size=92 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::function<void __cdecl(unsigned int const &)>::function<void
   __cdecl(unsigned int const &)>(class std::function<void __cdecl(unsigned int const &)> const &)
    public: __thiscall std::function<void __cdecl(class Concurrency::message<unsigned int>
   *)>::function<void __cdecl(class Concurrency::message<unsigned int> *)>(class std::function<void
   __cdecl(class Concurrency::message<unsigned int> *)> const &)
    public: __thiscall std::function<void __cdecl(class Concurrency::message<enum
   Concurrency::agent_status> *)>::function<void __cdecl(class Concurrency::message<enum
   Concurrency::agent_status> *)>(class std::function<void __cdecl(class Concurrency::message<enum
   Concurrency::agent_status> *)> const &)
    public: __thiscall std::function<void __cdecl(void)>::function<void __cdecl(void)>(class
   std::function<void __cdecl(void)> const &)
     6 names - too many to list
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

undefined4 __thiscall function<>(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eded8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bfaf0(uVar1);
  local_8 = 0;
  FUN_004bf600(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4bf5a0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006edf08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004bfcc0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4bf600  FUN_004bf600  size=360 ===== */

void __thiscall FUN_004bf600(int param_1,char *param_2)

{
  int iVar1;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_438 [28];
  int local_41c;
  char local_418 [512];
  char local_218 [512];
  uint local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006edf3c;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bfcc0(local_18);
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    strcpy_s(local_218,0x200,param_2);
    local_14 = 0;
    do {
      FUN_005764d0(0x5e,local_218,local_418,0x200,local_218,0x200);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_438,local_418);
      local_8 = 0;
      FUN_004bfc40(local_438);
      local_41c = FUN_0046e190(local_418);
      if (local_14 < local_41c) {
        local_14 = local_41c;
      }
      local_8 = 0xffffffff;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_438);
      iVar1 = strcmp(local_218,&DAT_007153e8);
    } while (iVar1 != 0);
    *(int *)(param_1 + 0x18) = local_14 * 6 + 10;
    iVar1 = FUN_004bfc20();
    *(int *)(param_1 + 0x1c) = iVar1 * 0xc + 10;
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4bf770  FUN_004bf770  size=721 ===== */

void __thiscall FUN_004bf770(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this;
  uint uVar4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *this_00;
  char *pcVar5;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  iVar2 = FUN_004bfc20();
  if (iVar2 != 0) {
    if (800 < param_2 + *(int *)(param_1 + 0x18)) {
      param_2 = 800 - *(int *)(param_1 + 0x18);
    }
    if ((0x1d6 < param_3 + *(int *)(param_1 + 0x1c)) &&
       (param_3 = (param_3 - *(int *)(param_1 + 0x1c)) + -0x22, param_3 < 0)) {
      param_3 = 0;
    }
    param_2 = param_2 + DAT_008bf908;
    param_3 = param_3 + DAT_008bf90c;
    FUN_00549430(DAT_007a83f0,param_2,param_3,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c));
    FUN_00547050(DAT_007a83f0,param_2,param_3,*(int *)(param_1 + 0x18) + -1,1,DAT_00762a7c);
    FUN_00547050(DAT_007a83f0,param_2 + 1,param_3 + 1,*(int *)(param_1 + 0x18) + -2,1,DAT_00762a7c);
    FUN_00547050(DAT_007a83f0,param_2,param_3 + 1,1,*(int *)(param_1 + 0x1c) + -1,DAT_00762a7c);
    FUN_00547050(DAT_007a83f0,param_2 + 1,param_3 + 2,1,*(int *)(param_1 + 0x1c) + -2,DAT_00762a7c);
    FUN_00547050(DAT_007a83f0,param_2 + 1,param_3 + -1 + *(int *)(param_1 + 0x1c),
                 *(int *)(param_1 + 0x18) + -1,1,DAT_00762a84);
    FUN_00547050(DAT_007a83f0,param_2 + 2,param_3 + -2 + *(int *)(param_1 + 0x1c),
                 *(int *)(param_1 + 0x18) + -2,1,DAT_00762a84);
    FUN_00547050(DAT_007a83f0,param_2 + -1 + *(int *)(param_1 + 0x18),param_3,1,
                 *(int *)(param_1 + 0x1c) + -1,DAT_00762a84);
    FUN_00547050(DAT_007a83f0,param_2 + -2 + *(int *)(param_1 + 0x18),param_3 + 1,1,
                 *(int *)(param_1 + 0x1c) + -2,DAT_00762a84);
    param_3 = param_3 + 5;
    FUN_004bfbc0(local_c);
    while( true ) {
      uVar3 = FUN_004bfbf0(local_1c);
      cVar1 = FUN_004bfd80(uVar3);
      if (cVar1 == '\0') break;
      this = (basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
             FUN_004bfd20(param_2 + 5,param_3,DAT_00762a98,DAT_00762b9c,0);
      uVar4 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                        (this);
      this_00 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                FUN_004bfd20(uVar4);
      pcVar5 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(this_00);
      FUN_0046c9e0(DAT_007a83f0,pcVar5);
      param_3 = param_3 + 0xc;
      FUN_004bfd40(local_14,0);
    }
  }
  return;
}



/* ===== 4bfa50  FUN_004bfa50  size=94 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bfa50(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_007aa9a0 + local_8 * 4) = 0;
  }
  _DAT_007aa9a0 = FUN_004a17e0(s_SpellExDesc_007153ec,&DAT_007aa9a8);
  _DAT_007aa9a4 = FUN_004a17e0(s_ActionExDesc_007153f8,&DAT_007aa9ac);
  return;
}



/* ===== 4bfab0  FUN_004bfab0  size=64 ===== */

void FUN_004bfab0(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    FUN_004a19c0(*(undefined4 *)(&DAT_007aa9a0 + local_8 * 4),
                 *(undefined4 *)(&DAT_007aa9a8 + local_8 * 4));
  }
  return;
}



/* ===== 4bfaf0  FUN_004bfaf0  size=101 ===== */

undefined4 FUN_004bfaf0(void)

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
  puStack_c = &LAB_006edf78;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004c0170();
  FUN_004c00a0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_004bff60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4bfb60  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006edfa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004bffe0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4bfbc0  FUN_004bfbc0  size=35 ===== */

undefined4 __thiscall FUN_004bfbc0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 4bfbf0  FUN_004bfbf0  size=35 ===== */

undefined4 __thiscall FUN_004bfbf0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4bfc20  FUN_004bfc20  size=31 ===== */

int __fastcall FUN_004bfc20(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x1c;
}



/* ===== 4bfc40  FUN_004bfc40  size=115 ===== */

void __thiscall FUN_004bfc40(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_004bfc20();
  uVar2 = FUN_004bfe00();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004c0060(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_004bfbf0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_004bfe40(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 4bfcc0  FUN_004bfcc0  size=87 ===== */

void FUN_004bfcc0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004bfbf0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004bfbc0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004bfec0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 4bfd20  FUN_004bfd20  size=19 ===== */

void __fastcall FUN_004bfd20(undefined4 param_1)

{
  FUN_004c01c0(param_1);
  return;
}



/* ===== 4bfd40  FUN_004bfd40  size=54 ===== */

undefined4 * __thiscall FUN_004bfd40(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_004c01a0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 4bfd80  FUN_004bfd80  size=35 ===== */

bool FUN_004bfd80(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004c0210(param_1);
  return cVar1 == '\0';
}



/* ===== 4bfdb0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006edfd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004c0110(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4bfe00  FUN_004bfe00  size=57 ===== */

int __fastcall FUN_004bfe00(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x1c;
  }
  return local_c;
}



/* ===== 4bfe40  FUN_004bfe40  size=118 ===== */

undefined4 FUN_004bfe40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_004bfc20();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004bfbc0(local_10);
    local_20 = FUN_004c0960(uVar2);
  }
  local_8 = local_20;
  FUN_004c02d0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004bfbc0(local_18);
  FUN_004c0860(uVar2,uVar3);
  return param_1;
}



/* ===== 4bfec0  FUN_004bfec0  size=145 ===== */

undefined4 * __thiscall
FUN_004bfec0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004c0260(&local_c,param_3,param_4);
  FUN_004c0260(local_14,param_5,param_6);
  cVar1 = FUN_004bfd80(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004c0ac0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004c02a0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 4bff60  FUN_004bff60  size=126 ===== */

undefined4 __thiscall FUN_004bff60(int param_1,uint param_2)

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
    uVar1 = FUN_004c0280();
    if (uVar1 < param_2) {
      FUN_004c06d0();
    }
    else {
      uVar2 = FUN_004c0840(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x1c + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4bffe0  FUN_004bffe0  size=113 ===== */

void __fastcall FUN_004bffe0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004c02a0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004c0820(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x1c);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



