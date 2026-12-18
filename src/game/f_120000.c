/* ===== 5200a0  FUN_005200a0  size=279 ===== */

void FUN_005200a0(int param_1)

{
  char local_11;
  int local_10;
  char local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_0071928c,&local_8,&local_11,&local_9);
  if (local_11 < '\b') {
    local_10 = FUN_0059b260(local_8);
    if (local_10 != 0) {
      *(char *)(local_10 + 0x25) = local_11;
      if (local_11 == '\0') {
        *(uint *)(local_10 + 0x20) = *(uint *)(local_10 + 0x20) & 0xffffffdf;
      }
      else {
        *(uint *)(local_10 + 0x20) = *(uint *)(local_10 + 0x20) | 0x20;
      }
      if (local_9 == '\0') {
        *(uint *)(local_10 + 0x20) = *(uint *)(local_10 + 0x20) & 0xfffffdff;
      }
      else {
        *(uint *)(local_10 + 0x20) = *(uint *)(local_10 + 0x20) | 0x200;
      }
      FUN_00590200();
      FUN_005902e0();
    }
    if (local_10 == DAT_009dfec8) {
      if (local_11 == '\0') {
        FUN_005f9bc0();
      }
      else {
        FUN_005f9bd0();
      }
      if (local_9 == '\0') {
        if (local_11 == '\0') {
          FUN_005f9bc0();
        }
      }
      else if (local_11 == '\0') {
        FUN_005f9c00();
      }
    }
  }
  return;
}



/* ===== 5201c0  FUN_005201c0  size=249 ===== */

void FUN_005201c0(undefined4 param_1)

{
  short local_c [3];
  char local_6;
  char local_5;
  
  if (DAT_0077c838 < 0x731ef29) {
    FUN_00514260(param_1,&DAT_00719294,&local_6,local_c);
  }
  else {
    FUN_00514260(param_1,&DAT_00719290,&local_6,local_c,&local_5);
  }
  FUN_004e1940(0x187);
  FUN_004e1940(0x182);
  FUN_004e1940(0x17d);
  if (local_6 == '\x01') {
    FUN_004e1a30((int)local_c[0],0x187,0,0xffffffff);
  }
  else if (local_6 == '\x02') {
    if (DAT_0077c838 < 0x731ef29) {
      FUN_004e1a30((int)local_c[0],0x182,0,0xffffffff);
    }
    else {
      FUN_004e1a30((int)local_5,0x182,0,0xffffffff);
    }
  }
  else if (local_6 == '\x06') {
    FUN_004e1a30((int)local_c[0],0x17d,0,0xffffffff);
  }
  return;
}



/* ===== 5202c0  FUN_005202c0  size=299 ===== */

void FUN_005202c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  byte local_7;
  byte local_6;
  byte local_5;
  
  FUN_00514260(param_1 + 1,&DAT_00719298,&local_5);
  DAT_008bf1e8 = 0;
  DAT_008bf1e4 = 0;
  local_7 = local_5 & 0xf0;
  local_6 = local_5 & 0xf;
  if (3 < local_6) {
    local_6 = 0;
  }
  if (local_6 != 0) {
    local_c = 10;
    cVar1 = FUN_005203f0(&local_c);
    if (cVar1 != '\0') {
      iVar2 = FUN_00402800();
      FUN_0055ffd0(iVar2 + -1);
    }
  }
  if (local_7 == 0) {
    DAT_008bf1e8 = (int)(char)local_6;
  }
  else if (local_7 == 0x10) {
    DAT_008bf1e4 = (int)(char)local_6;
  }
  else if ((local_7 == 0x20) && (DAT_008bf748 = (int)(char)local_6, DAT_008bf748 != 0)) {
    FUN_00549390(DAT_008bf748);
  }
  if (((0x1e5a < DAT_007686cc) && (DAT_007686cc < 0x1e65)) ||
     ((0x1e14 < DAT_007686cc && (DAT_007686cc < 0x1e1f)))) {
    DAT_008bf1e8 = 2;
  }
  return;
}



/* ===== 5203f0  FUN_005203f0  size=51 ===== */

undefined4 __thiscall FUN_005203f0(uint *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1[1] + (*param_1 ^ 0xc0017921) * 4) ^ param_1[2];
  return CONCAT31((int3)(uVar1 >> 8),*param_2 <= (int)uVar1);
}



/* ===== 520430  FUN_00520430  size=620 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00520430(int param_1)

{
  char cVar1;
  undefined4 local_14;
  int local_10;
  char local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_0071929c,&local_8,&local_9);
  local_10 = FUN_0059b260(local_8);
  if (local_10 != 0) {
    FUN_0059cb60(local_9);
    if (DAT_009dfec8 == local_10) {
      if (local_9 == '\0') {
        *(uint *)(local_10 + 0x20) = *(uint *)(local_10 + 0x20) & 0xfffffeff;
        _DAT_007a9084 = FUN_0057e7c0();
        _DAT_007a9084 = _DAT_007a9084 + 0xe85d;
        FUN_004e1940(0x179);
        FUN_004e1940(0x18c);
      }
      else {
        *(uint *)(local_10 + 0x20) = *(uint *)(local_10 + 0x20) | 0x100;
        if ((DAT_009e24dc == '\x04') && (DAT_008ccc46 == '\x01')) {
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x5860),0x179,0,0xffffffff);
        }
        else {
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x5cd4),0x18c,0,0xffffffff);
        }
      }
    }
    else if (local_9 == '\0') {
      *(uint *)(local_10 + 0x20) = *(uint *)(local_10 + 0x20) & 0xffffffbf;
    }
    else {
      *(uint *)(local_10 + 0x20) = *(uint *)(local_10 + 0x20) | 0x40;
    }
    local_14 = 1;
    cVar1 = FUN_0040a200(&local_14);
    if ((cVar1 == '\0') && (DAT_009dfec8 != local_10)) {
      if (local_9 == '\0') {
        FUN_0059c8d0();
      }
      else {
        FUN_0059c900();
      }
    }
    else {
      FUN_00590200();
      if ((local_9 != '\0') && ((DAT_008bf300 == local_10 && (DAT_009dfec8 != local_10)))) {
        DAT_008bf300 = 0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      if (((local_9 != '\0') && (DAT_008bf2fc == local_10)) && (DAT_009dfec8 != local_10)) {
        FUN_0057e6b0(FUN_004da150,0);
        DAT_007686d4 = 0xffffffff;
        DAT_008bf2fc = 0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      if (((local_9 != '\0') && (DAT_008bf20c == local_10)) && (DAT_009dfec8 != local_10)) {
        DAT_008bf20c = 0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      FUN_005902e0();
    }
  }
  return;
}



/* ===== 5206a0  FUN_005206a0  size=51 ===== */

void FUN_005206a0(int param_1)

{
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_007192a0,&local_8);
  FUN_00449170(local_8,param_1 + 5);
  return;
}



/* ===== 5206e0  FUN_005206e0  size=1691 ===== */

void FUN_005206e0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *local_424;
  char *local_420;
  undefined1 local_41c [256];
  int local_31c;
  int local_318;
  char local_314 [256];
  undefined1 local_214 [256];
  char local_114 [256];
  uint local_14;
  char *local_10;
  char *local_c;
  char local_5;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = local_114;
  local_c = local_314;
  FUN_00514260(param_1 + 1,&PTR_DAT_007192a4,&local_5,0x100,local_114,0x100,local_314);
  if ((local_5 == '\x01') || (local_5 == '\b')) {
    if (local_5 == '\x01') {
      cVar1 = FUN_005784f0(0xe2);
      if (cVar1 == '\0') {
        FUN_00517000(local_214,0xe2,2,&local_10);
      }
      FUN_00436e60(local_214,DAT_00762ac0,DAT_00762a98,7,1);
    }
    else {
      FUN_00517000(local_214,0xeb,1,&local_c);
      FUN_00436e60(local_214,DAT_00762ac0,DAT_00762a98,7,0xeb);
    }
    if ((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0x68) != 0)) {
      iVar2 = FUN_00576cb0(*(undefined4 *)(DAT_009dfec8 + 0x68),local_114);
      if (iVar2 == 0) {
        cVar1 = FUN_004ec240();
        if (cVar1 == '\0') {
          for (local_318 = 0; local_318 < DAT_009dfeec; local_318 = local_318 + 1) {
            piVar3 = (int *)FUN_004178c0(local_318);
            if ((*(int *)(*piVar3 + 0x68) != 0) &&
               (piVar3 = (int *)FUN_004178c0(local_318), **(char **)(*piVar3 + 0x68) != '\0')) {
              pcVar4 = local_314;
              piVar3 = (int *)FUN_004178c0(local_318);
              iVar2 = FUN_00576cb0(*(undefined4 *)(*piVar3 + 0x68),pcVar4);
              if (iVar2 == 0) {
                piVar3 = (int *)FUN_004178c0(local_318);
                *(undefined1 *)(*piVar3 + 0x28) = 2;
                piVar3 = (int *)FUN_004178c0(local_318);
                *(undefined1 *)(*piVar3 + 0x27) = 1;
              }
              else {
                pcVar4 = local_114;
                piVar3 = (int *)FUN_004178c0(local_318);
                iVar2 = FUN_00576cb0(*(undefined4 *)(*piVar3 + 0x68),pcVar4);
                if (iVar2 == 0) {
                  piVar3 = (int *)FUN_004178c0(local_318);
                  *(undefined1 *)(*piVar3 + 0x28) = 1;
                }
              }
            }
          }
        }
        local_420 = _strdup(local_314);
        FUN_00440600(&local_420);
        strcpy(&DAT_009dfeb0,local_114);
        DAT_009dfed0 = 1;
        FUN_004f6660(0xb);
      }
      else {
        iVar2 = FUN_00576cb0(*(undefined4 *)(DAT_009dfec8 + 0x68),local_314);
        if (iVar2 == 0) {
          cVar1 = FUN_004ec240();
          if (cVar1 == '\0') {
            for (local_31c = 0; local_31c < DAT_009dfeec; local_31c = local_31c + 1) {
              piVar3 = (int *)FUN_004178c0(local_31c);
              if ((*(int *)(*piVar3 + 0x68) != 0) &&
                 (piVar3 = (int *)FUN_004178c0(local_31c), **(char **)(*piVar3 + 0x68) != '\0')) {
                pcVar4 = local_114;
                piVar3 = (int *)FUN_004178c0(local_31c);
                iVar2 = FUN_00576cb0(*(undefined4 *)(*piVar3 + 0x68),pcVar4);
                if (iVar2 == 0) {
                  piVar3 = (int *)FUN_004178c0(local_31c);
                  *(undefined1 *)(*piVar3 + 0x28) = 2;
                  piVar3 = (int *)FUN_004178c0(local_31c);
                  *(undefined1 *)(*piVar3 + 0x27) = 1;
                }
                else {
                  pcVar4 = local_314;
                  piVar3 = (int *)FUN_004178c0(local_31c);
                  iVar2 = FUN_00576cb0(*(undefined4 *)(*piVar3 + 0x68),pcVar4);
                  if (iVar2 == 0) {
                    piVar3 = (int *)FUN_004178c0(local_31c);
                    *(undefined1 *)(*piVar3 + 0x28) = 1;
                  }
                }
              }
            }
          }
          local_424 = _strdup(local_114);
          FUN_00440600(&local_424);
          strcpy(&DAT_009dfeb0,local_314);
          DAT_009dfed0 = 1;
          FUN_004f6660(0xb);
        }
      }
    }
  }
  else if (((local_5 == '\x04') || (local_5 == '\x02')) || (local_5 == '\x03')) {
    if (local_5 == '\x04') {
      FUN_00517000(local_41c,0xe7,2,&local_10);
    }
    else if (local_5 == '\x02') {
      FUN_00517000(local_41c,0xe4,2,&local_10);
    }
    else {
      FUN_00517000(local_41c,0xe3,2,&local_10);
    }
    FUN_00436e60(local_41c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    if ((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0x68) != 0)) {
      iVar2 = FUN_00576cb0(*(undefined4 *)(DAT_009dfec8 + 0x68),local_114);
      if (iVar2 == 0) {
        FUN_00520e50(local_314);
        iVar2 = FUN_00417940();
        if (iVar2 == 0) {
          FUN_00520d80(local_114);
          DAT_009dfed0 = 0;
          if (local_5 == '\x04') {
            FUN_004f6ae0(0xc,0xffffffff);
          }
          else if (local_5 == '\x02') {
            FUN_004f6ae0(0xd,0xffffffff);
          }
          else {
            FUN_004f6900(0xffffffff);
          }
          DAT_009dfeb0 = 0;
        }
      }
      else {
        iVar2 = FUN_00576cb0(*(undefined4 *)(DAT_009dfec8 + 0x68),local_314);
        if (iVar2 == 0) {
          FUN_00520e50(local_114);
          iVar2 = FUN_00417940();
          if (iVar2 == 0) {
            FUN_00520d80(local_314);
            DAT_009dfed0 = 0;
            if (local_5 == '\x04') {
              FUN_004f6ae0(0xc,0xffffffff);
            }
            else if (local_5 == '\x02') {
              FUN_004f6ae0(0xd,0xffffffff);
            }
            else {
              FUN_004f6900(0xffffffff);
            }
            DAT_009dfeb0 = 0;
          }
        }
      }
    }
  }
  else if (local_5 == '\x06') {
    FUN_00517000(local_214,0xe0,2,&local_10);
    FUN_00436e60(local_214,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  }
  else if (local_5 == '\a') {
    FUN_00517000(local_214,0xe1,2,&local_10);
    FUN_00436e60(local_214,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  }
  FUN_006ccf30();
  return;
}



/* ===== 520d80  FUN_00520d80  size=194 ===== */

void FUN_00520d80(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < DAT_009dfeec; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_004178c0(local_8);
    if (*(int *)(*piVar2 + 0x68) != 0) {
      uVar4 = param_1;
      piVar2 = (int *)FUN_004178c0(local_8);
      iVar3 = FUN_00576cb0(*(undefined4 *)(*piVar2 + 0x68),uVar4);
      if (iVar3 == 0) {
        piVar2 = (int *)FUN_004178c0(local_8);
        *(undefined1 *)(*piVar2 + 0x28) = 0;
        piVar2 = (int *)FUN_004178c0(local_8);
        cVar1 = *(char *)(DAT_007a8df0 + *(short *)(*piVar2 + 0x18));
        if (((cVar1 == '\v') || (cVar1 == '\x06')) || (cVar1 == '\f')) {
          piVar2 = (int *)FUN_004178c0(local_8);
          *(undefined1 *)(*piVar2 + 0x27) = 0;
        }
      }
    }
  }
  return;
}



/* ===== 520e50  FUN_00520e50  size=164 ===== */

void FUN_00520e50(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004178e0(&local_c);
  do {
    uVar2 = FUN_00417910(local_1c);
    cVar1 = FUN_00417b00(uVar2);
    if (cVar1 == '\0') {
LAB_00520ee4:
      FUN_00520d80(param_1);
      return;
    }
    uVar2 = param_1;
    puVar3 = (undefined4 *)FUN_00417aa0(param_1);
    iVar4 = FUN_00576cb0(*puVar3,uVar2);
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)FUN_00417aa0();
      free((void *)*puVar3);
      local_24 = local_c;
      local_20 = local_8;
      FUN_00537b60(local_2c,local_c,local_8);
      goto LAB_00520ee4;
    }
    FUN_00417ac0(local_14,0);
  } while( true );
}



/* ===== 520f00  FUN_00520f00  size=5 ===== */

void FUN_00520f00(void)

{
  return;
}



/* ===== 520f10  FUN_00520f10  size=10263 ===== */

void FUN_00520f10(short param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_d98;
  int local_d94;
  int local_d90;
  int local_d8c;
  char local_d64 [260];
  int local_c60;
  char local_c5c [256];
  char local_b5c [256];
  char local_a5c [260];
  int local_958;
  char local_954 [256];
  int local_854;
  int local_850;
  char local_84c [260];
  int local_748;
  char local_744 [256];
  int local_644;
  int local_640;
  char local_63c [260];
  int local_538;
  char local_534 [256];
  char local_434 [260];
  int local_330;
  char local_32c [260];
  int local_228;
  char local_224 [260];
  int local_120;
  char local_11c [260];
  uint local_18;
  int local_14;
  char local_d;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = -1;
  local_d = '\x01';
  iVar1 = (int)param_1;
  if (iVar1 < 0x1a9e) {
    if (iVar1 == 0x1a9d) {
      local_8 = 0x554;
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1b34),0x74,0,0xffffffff);
    }
    else if (iVar1 < 0x80c) {
      if (iVar1 == 0x80b) {
        local_8 = *(int *)(DAT_008c4bb8 + 0x50ac);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x50a4),0x158,0,0xffffffff);
      }
      else if (iVar1 < 0xe5) {
        if (iVar1 == 0xe4) {
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x9a0),0x29,0,0xffffffff);
        }
        else {
          if (iVar1 != 0xbe) {
            if (iVar1 == 0xc1) goto switchD_00521012_caseD_880;
            goto switchD_00521012_caseD_87c;
          }
          local_8 = -1;
          if (DAT_007a9070 == 0x4b) {
            if (DAT_008bf5c3 == '\0') {
              FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x8ec),0x26,0,0xffffffff);
            }
          }
          else if ((DAT_007a9070 == 0x5ca) || (DAT_007a9070 == 0x9d3)) {
            FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x8ec),0x26,0,0xffffffff);
          }
          else if (DAT_007a9070 == 0x9a1) {
            if (DAT_008bf58e != '\0') {
              FUN_00503bb0(0x26);
            }
            FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1558),0x5b,0,0xffffffff);
          }
          else if ((DAT_007a9070 == 0x9d8) && (DAT_0077c838 < 0x11491)) {
            FUN_004e1a30(300,0x26,0,0xffffffff);
          }
          else if (DAT_007a9070 == 0xa26) {
            if (DAT_008bf5ec != '\0') {
              FUN_00503bb0(0x84);
            }
            if (DAT_008bf5b8 != '\0') {
              FUN_00503bb0(0x50);
            }
            if (DAT_008bf5b9 != '\0') {
              FUN_00503bb0(0x51);
            }
            FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1288),0x4f,0,0xffffffff);
          }
          else if (DAT_007a9070 == 0x9aa) {
            if (DAT_008bf5ec != '\0') {
              FUN_00503bb0(0x84);
            }
            if (DAT_008bf5b7 != '\0') {
              FUN_00503bb0(0x4f);
            }
            if (DAT_008bf5b9 != '\0') {
              FUN_00503bb0(0x51);
            }
            FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x12c4),0x50,0,0xffffffff);
          }
          else if (DAT_007a9070 == 0x998) {
            if (DAT_008bf5ec != '\0') {
              FUN_00503bb0(0x84);
            }
            if (DAT_008bf5b7 != '\0') {
              FUN_00503bb0(0x4f);
            }
            if (DAT_008bf5b8 != '\0') {
              FUN_00503bb0(0x50);
            }
            FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1300),0x51,0,0xffffffff);
          }
          else if (DAT_007a9070 == 0xbb4) {
            if (DAT_008bf5b7 != '\0') {
              FUN_00503bb0(0x4f);
            }
            if (DAT_008bf5b9 != '\0') {
              FUN_00503bb0(0x51);
            }
            if (DAT_008bf5b8 != '\0') {
              FUN_00503bb0(0x50);
            }
            FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1ef4),0x84,0,0xffffffff);
          }
        }
      }
      else if (iVar1 != 0x2eb) goto switchD_00521012_caseD_87c;
    }
    else if (iVar1 < 0xb7f) {
      if (iVar1 == 0xb7e) {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x6d0),0x1d,0,0xffffffff);
      }
      else {
        switch(iVar1) {
        case 0x875:
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2d4),0xc,0,0xffffffff);
          break;
        case 0x876:
        case 0x877:
        case 0x878:
        case 0x879:
          local_8 = 0x2af;
          break;
        case 0x87a:
          local_8 = 0x2ae;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xb08),0x2f,0,0xffffffff);
          break;
        case 0x87b:
          local_8 = 0x2b2;
          break;
        default:
          goto switchD_00521012_caseD_87c;
        case 0x87d:
          local_8 = 0x2b1;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xa90),0x2d,0,0xffffffff);
          break;
        case 0x87e:
          local_8 = 0x2b0;
          break;
        case 0x880:
switchD_00521012_caseD_880:
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x310),0xd,0,0xffffffff);
          break;
        case 0x881:
          local_8 = 0x2b9;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xb80),0x31,0,0xffffffff);
          break;
        case 0x882:
          local_8 = 0x2c1;
          break;
        case 0x884:
          local_8 = 0x2bf;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x400),0x11,0,0xffffffff);
          break;
        case 0x885:
switchD_00521012_caseD_885:
          if (DAT_008bf593 != '\0') goto LAB_00523719;
          local_8 = 0x2c8;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xce8),0x37,0,0xffffffff);
          break;
        case 0x886:
        case 0x8c2:
        case 0x8ee:
          local_8 = 0x2c3;
          break;
        case 0x888:
          local_8 = 0x2c0;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x388),0xf,0,0xffffffff);
          break;
        case 0x88a:
          local_8 = 0x2bd;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x34c),0xe,0,0xffffffff);
          break;
        case 0x8b4:
          local_8 = 0x2b4;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xbf8),0x33,0,0xffffffff);
          break;
        case 0x8b5:
          local_8 = 0x2b6;
          break;
        case 0x8b6:
          local_8 = 0x2b7;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xbbc),0x32,0,0xffffffff);
          break;
        case 0x8b7:
          local_8 = 0x2b8;
          break;
        case 0x8b8:
          local_8 = 0x2ba;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xb44),0x30,0,0xffffffff);
          break;
        case 0x8b9:
          local_8 = 699;
          break;
        case 0x8ba:
          local_8 = 700;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xa18),0x2b,0,0xffffffff);
          break;
        case 0x8bc:
          local_8 = 0x2be;
          break;
        case 0x8c1:
          local_8 = 0x2cb;
          break;
        case 0x8c3:
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xacc),0x2e,0,0xffffffff);
          break;
        case 0x8c4:
          local_8 = 0x2ca;
          break;
        case 0x8c6:
        case 0x8c8:
        case 0x8f0:
          local_8 = 0x2c4;
          break;
        case 0x8c7:
          local_8 = 0x2c5;
          break;
        case 0x8c9:
        case 0x8cc:
        case 0x8ef:
          local_8 = 0x2c6;
          break;
        case 0x8e7:
          local_8 = 0x2e0;
          break;
        case 0x8e8:
          local_8 = 0x2e1;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x694),0x1c,0,0xffffffff);
          break;
        case 0x8ed:
          local_8 = 0x2c0;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3c4),0x10,0,0xffffffff);
        }
      }
    }
    else if (iVar1 < 0xf48) {
      if (iVar1 == 0xf47) {
        if (DAT_008bf5ac != '\0') {
          FUN_004e1940(0x44);
        }
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x874),0x24,0,0xffffffff);
      }
      else {
        switch(iVar1) {
        case 0xb7f:
          local_8 = 0x32f;
          break;
        case 0xb80:
          local_8 = 0x330;
          break;
        case 0xb81:
          break;
        case 0xb82:
          local_8 = 0x332;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x70c),0x1e,0,0xffffffff);
          break;
        default:
          goto switchD_00521012_caseD_87c;
        case 0xb84:
          local_8 = 0x334;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x7c0),0x21,0,0xffffffff);
          break;
        case 0xb85:
          local_8 = 0x335;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x748),0x1f,0,0xffffffff);
          break;
        case 0xb86:
          local_8 = 0x336;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x784),0x20,0,0xffffffff);
          break;
        case 0xb87:
          local_8 = 0x337;
          break;
        case 0xb88:
          local_8 = 0x338;
        }
      }
    }
    else if (iVar1 < 0x16c2) {
      if (iVar1 == 0x16c1) {
        if (DAT_008bf5a0 != '\0') {
          FUN_004e1940(0x38);
        }
        local_8 = 0x42a;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xf7c),0x42,0,0xffffffff);
      }
      else if (iVar1 < 0x1131) {
        if (iVar1 == 0x1130) {
          if (DAT_008bf5aa != '\0') {
            FUN_004e1940(0x42);
          }
          local_8 = 0x3f4;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xd24),0x38,0,0xffffffff);
        }
        else if (iVar1 < 0x1083) {
          if (iVar1 == 0x1082) {
            local_8 = *(int *)(DAT_008c4bb8 + 0x5610);
            FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x5608),0x165,0,0xffffffff);
          }
          else {
            if (iVar1 == 0xf5f) goto LAB_00521581;
            if (iVar1 != 0xf67) goto switchD_00521012_caseD_87c;
            FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x964),0x28,0,0xffffffff);
          }
        }
        else {
          if (iVar1 != 0x112c) goto switchD_00521012_caseD_87c;
          local_8 = 0x3f1;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xc70),0x35,0,0xffffffff);
        }
      }
      else if (iVar1 < 0x1229) {
        if (iVar1 == 0x1228) {
          local_8 = 0x414;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xf40),0x41,0,0xffffffff);
        }
        else if (iVar1 == 0x1131) {
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xd60),0x39,0,0xffffffff);
        }
        else {
          if (iVar1 != 0x1132) goto switchD_00521012_caseD_87c;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xd9c),0x3a,0,0xffffffff);
        }
      }
      else {
        if (iVar1 != 0x12d8) goto switchD_00521012_caseD_87c;
        local_8 = 0x413;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xf04),0x40,0,0xffffffff);
      }
    }
    else if (iVar1 < 0x196a) {
      if (iVar1 == 0x1969) {
        local_8 = 0x55f;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1e04),0x80,0,0xffffffff);
      }
      else {
        switch(iVar1) {
        case 0x16c2:
          local_8 = 0x42b;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xfb8),0x43,0,0xffffffff);
          break;
        default:
          goto switchD_00521012_caseD_87c;
        case 0x16c5:
          if (DAT_008bf58c != '\0') goto LAB_00523719;
          local_8 = 0x42c;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xff4),0x44,0,0xffffffff);
          break;
        case 0x16c6:
          local_8 = 0x42d;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1030),0x45,0,0xffffffff);
          break;
        case 0x16c7:
          local_8 = 0x42e;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x106c),0x46,0,0xffffffff);
          break;
        case 0x16c8:
          local_8 = 0x42f;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x10a8),0x47,0,0xffffffff);
          break;
        case 0x16c9:
          local_8 = 0x430;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x10e4),0x48,0,0xffffffff);
        }
      }
    }
    else {
      switch(iVar1) {
      case 0x196a:
        local_8 = 0x560;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1e40),0x81,0,0xffffffff);
        break;
      case 0x196b:
        local_8 = 0x55b;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1cd8),0x7b,0,0xffffffff);
        break;
      case 0x196c:
        local_8 = 0x54c;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1954),0x6c,0,0xffffffff);
        break;
      default:
        goto switchD_00521012_caseD_87c;
      case 0x1977:
        local_8 = 0x551;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1a80),0x71,0,0xffffffff);
        break;
      case 0x197f:
        local_8 = 0x558;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1c24),0x78,0,0xffffffff);
        break;
      case 0x1982:
        local_8 = 0x55c;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1d14),0x7c,0,0xffffffff);
        break;
      case 0x1983:
        local_8 = 0x54b;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1918),0x6b,0,0xffffffff);
        break;
      case 0x19af:
        local_8 = 0x561;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1e7c),0x82,0,0xffffffff);
        break;
      case 0x19b0:
        local_8 = 0x55d;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1d8c),0x7e,0,0xffffffff);
        break;
      case 0x19b1:
        local_8 = 0x559;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1c60),0x79,0,0xffffffff);
        break;
      case 0x19b2:
        local_8 = 0x556;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1bac),0x76,0,0xffffffff);
        break;
      case 0x19ba:
        local_8 = 0x54f;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1a08),0x6f,0,0xffffffff);
        break;
      case 0x19bc:
        local_8 = 0x552;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1abc),0x72,0,0xffffffff);
      }
    }
  }
  else if (iVar1 < 0x1c52) {
    if (iVar1 < 0x1c4d) {
      switch(iVar1) {
      case 0x1b0a:
        if (DAT_008bf5d5 != '\0') {
          FUN_00503bb0(0x6d);
        }
        if (DAT_008bf5d8 != '\0') {
          FUN_00503bb0(0x70);
        }
        local_8 = 0x553;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1af8),0x73,0,0xffffffff);
        break;
      default:
        goto switchD_00521012_caseD_87c;
      case 0x1b3f:
        if (DAT_008bf5d8 != '\0') {
          FUN_00503bb0(0x70);
        }
        if (DAT_008bf5db != '\0') {
          FUN_00503bb0(0x73);
        }
        local_8 = 0x54d;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1990),0x6d,0,0xffffffff);
        break;
      case 0x1b40:
        if (DAT_008bf5d5 != '\0') {
          FUN_00503bb0(0x6d);
        }
        if (DAT_008bf5db != '\0') {
          FUN_00503bb0(0x73);
        }
        local_8 = 0x550;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1a44),0x70,0,0xffffffff);
        break;
      case 0x1b51:
switchD_0052120e_caseD_1b51:
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_224,&DAT_007192b0,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_224,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        if (param_1 == 0x1b51) {
          local_d90 = *(int *)(DAT_008c4bb8 + 0x1864);
        }
        else {
          local_d90 = *(int *)(DAT_008c4bb8 + 0x1864) >> 1;
        }
        local_120 = local_d90;
        FUN_004e1a30(local_d90,0x68,0,0xffffffff);
        break;
      case 0x1b52:
switchD_0052120e_caseD_1b52:
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_32c,&DAT_007192b8,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_32c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        if (param_1 == 0x1b52) {
          local_d94 = *(int *)(DAT_008c4bb8 + 0x18a0);
        }
        else {
          local_d94 = *(int *)(DAT_008c4bb8 + 0x18a0) >> 1;
        }
        local_228 = local_d94;
        FUN_004e1a30(local_d94,0x69,0,0xffffffff);
        break;
      case 0x1b53:
switchD_0052120e_caseD_1b53:
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_434,&DAT_007192c0,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_434,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        if (param_1 == 0x1b53) {
          local_d98 = *(int *)(DAT_008c4bb8 + 0x18dc);
        }
        else {
          local_d98 = *(int *)(DAT_008c4bb8 + 0x18dc) >> 1;
        }
        local_330 = local_d98;
        FUN_004e1a30(local_d98,0x6a,0,0xffffffff);
        break;
      case 0x1b65:
switchD_0052120e_caseD_1b65:
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_11c,&DAT_007192a8,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_11c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        if (param_1 == 0x1b65) {
          local_d8c = *(int *)(DAT_008c4bb8 + 0x1828);
        }
        else {
          local_d8c = *(int *)(DAT_008c4bb8 + 0x1828) >> 1;
        }
        local_14 = local_d8c;
        FUN_004e1a30(local_d8c,0x67,0,0xffffffff);
        break;
      case 0x1bbd:
      case 0x1bbe:
      case 0x1bbf:
      case 0x1bc0:
      case 0x1bc1:
      case 0x1bc2:
      case 0x1bc3:
      case 0x1bc4:
      case 0x1bc5:
        local_538 = param_1 + -0x1bbd;
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_534,&DAT_007192c8,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_534,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (local_538 + 0x90) * 0x3c),local_538 + 0x90,
                     0,0xffffffff);
        break;
      case 0x1bc6:
        local_8 = 0x5a5;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x23e0),0x99,0,0xffffffff);
        break;
      case 0x1bd0:
        local_8 = 0x55f;
        FUN_004e1a30(1000,0x80,0,0xffffffff);
        break;
      case 0x1bd1:
        local_8 = 0x55b;
        FUN_004e1a30(1000,0x7b,0,0xffffffff);
        break;
      case 0x1bd2:
        local_8 = 0x551;
        FUN_004e1a30(0x3fc,0x71,0,0xffffffff);
        break;
      case 0x1bd3:
        local_8 = 0x558;
        FUN_004e1a30(1000,0x78,0,0xffffffff);
        break;
      case 0x1bd4:
        local_8 = 0x54b;
        FUN_004e1a30(0x708,0x6b,0,0xffffffff);
        break;
      case 0x1bd5:
        local_8 = 0x554;
        FUN_004e1a30(1000,0x74,0,0xffffffff);
      }
    }
    else {
      for (local_644 = 0x9a; local_644 < 0x9f; local_644 = local_644 + 1) {
        if ((&DAT_008bf568)[local_644] != '\0') {
          FUN_00503bb0(local_644);
        }
      }
      for (local_644 = 0xab; local_644 < 0xad; local_644 = local_644 + 1) {
        if ((&DAT_008bf568)[local_644] != '\0') {
          FUN_00503bb0(local_644);
        }
      }
      uVar2 = FUN_004021a0(0x526);
      sprintf(local_744,&DAT_007192d8,&LAB_007aa7b0,uVar2);
      FUN_00436e60(local_744,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      iVar1 = (int)param_1;
      local_748 = iVar1 + -0x1c4d;
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x1bb3) * 0x3c),iVar1 + -0x1bb3,0,
                   0xffffffff);
    }
  }
  else if (iVar1 < 0x1d76) {
    if (iVar1 == 0x1d75) {
      uVar2 = FUN_004021a0(0x526);
      sprintf(local_b5c,&DAT_007192f8,&LAB_007aa7b0,uVar2);
      FUN_00436e60(local_b5c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      local_8 = 0x606;
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2890),0xad,0,0xffffffff);
    }
    else {
      switch(iVar1) {
      case 0x1c52:
      case 0x1c53:
      case 0x1c54:
      case 0x1c55:
      case 0x1c56:
      case 0x1c57:
      case 0x1c58:
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_84c,&DAT_007192e0,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_84c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        iVar1 = (int)param_1;
        local_850 = iVar1 + -0x1c52;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x1bb3) * 0x3c),iVar1 + -0x1bb3,0,
                     0xffffffff);
        break;
      default:
        goto switchD_00521012_caseD_87c;
      case 0x1c79:
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_a5c,&DAT_007192f0,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_a5c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x26ec),0xa6,0,0xffffffff);
        break;
      case 0x1c85:
      case 0x1c86:
      case 0x1c87:
      case 0x1c88:
      case 0x1c89:
        if (DAT_008bf5cf != '\0') {
          FUN_00503bb0(0x67);
        }
        if (DAT_008bf616 != '\0') {
          FUN_00503bb0(0xae);
        }
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x17b0),0x65,0,0xffffffff);
        break;
      case 0x1c99:
        local_8 = 0x61a;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2a70),0xb5,0,0xffffffff);
        break;
      case 0x1c9a:
        if (DAT_008bf610 != '\0') {
          FUN_00503bb0(0xa8);
        }
        local_8 = 0x5e4;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2728),0xa7,0,0xffffffff);
        break;
      case 0x1c9b:
        if (DAT_008bf60f != '\0') {
          FUN_00503bb0(0xa7);
        }
        local_8 = 0x5e4;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2764),0xa8,0,0xffffffff);
        break;
      case 0x1cd6:
        if (DAT_008bf612 != '\0') {
          FUN_00503bb0(0xaa);
        }
        local_8 = 0x5ef;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x27a0),0xa9,0,0xffffffff);
        break;
      case 0x1cd7:
        if (DAT_008bf611 != '\0') {
          FUN_00503bb0(0xa9);
        }
        local_8 = 0x5f0;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x27dc),0xaa,0,0xffffffff);
        break;
      case 0x1d36:
      case 0x1d37:
        for (local_854 = 0x9a; local_854 < 0x9f; local_854 = local_854 + 1) {
          if ((&DAT_008bf568)[local_854] != '\0') {
            FUN_00503bb0(local_854);
          }
        }
        for (local_854 = 0xab; local_854 < 0xad; local_854 = local_854 + 1) {
          if ((&DAT_008bf568)[local_854] != '\0') {
            FUN_00503bb0(local_854);
          }
        }
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_954,&DAT_007192e8,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_954,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        iVar1 = (int)param_1;
        local_958 = iVar1 + -0x1d36;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x1c8b) * 0x3c),iVar1 + -0x1c8b,0,
                     0xffffffff);
        break;
      case 0x1d47:
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_c5c,&DAT_00719300,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_c5c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        local_8 = 0x607;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x28cc),0xae,0,0xffffffff);
      }
    }
  }
  else if (iVar1 < 0x1e9b) {
    if (iVar1 == 0x1e9a) {
      local_8 = 0x68d;
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2f5c),0xca,0,0xffffffff);
    }
    else {
      switch(iVar1) {
      case 0x1d77:
      case 0x1d78:
      case 0x1d79:
      case 0x1d7a:
      case 0x1d7b:
        local_640 = param_1 + -0x1d77;
        uVar2 = FUN_004021a0(0x526);
        sprintf(local_63c,&DAT_007192d0,&LAB_007aa7b0,uVar2);
        FUN_00436e60(local_63c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (local_640 + 0xb0) * 0x3c),local_640 + 0xb0,
                     0,0xffffffff);
        break;
      default:
        goto switchD_00521012_caseD_87c;
      case 0x1df7:
        local_8 = 0x63d;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2b60),0xb9,0,0xffffffff);
        break;
      case 0x1df8:
      case 0x1df9:
      case 0x1dfa:
      case 0x1dfb:
      case 0x1dfc:
        local_8 = param_1 + -0x17ae;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (param_1 + -0x1d3e) * 0x3c),
                     param_1 + -0x1d3e,0,0xffffffff);
        break;
      case 0x1dfe:
        local_8 = 0x64f;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2cc8),0xbf,0,0xffffffff);
        break;
      case 0x1e00:
        local_8 = 0x68b;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2ee4),200,0,0xffffffff);
        break;
      case 0x1e01:
        local_8 = 0x63b;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2ae8),0xb7,0,0xffffffff);
        break;
      case 0x1e02:
        local_8 = 0x7b3;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x39ac),0xf6,0,0xffffffff);
        break;
      case 0x1e03:
        local_8 = 0x6fb;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3448),0xdf,0,0xffffffff);
        break;
      case 0x1e64:
        local_8 = 0x689;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2e6c),0xc6,0,0xffffffff);
        break;
      case 0x1e65:
        local_8 = 0x68a;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2ea8),199,0,0xffffffff);
        break;
      case 0x1e66:
        local_8 = 0x688;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2e30),0xc5,0,0xffffffff);
      }
    }
  }
  else if (iVar1 < 0x201d) {
    if (iVar1 == 0x201c) {
      local_8 = *(int *)(DAT_008c4bb8 + 0x52c8);
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x52c0),0x161,0,0xffffffff);
    }
    else {
      switch(iVar1) {
      case 0x1e9c:
        local_8 = 0x68e;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2f98),0xcb,0,0xffffffff);
        break;
      default:
        goto switchD_00521012_caseD_87c;
      case 0x1ed4:
        goto switchD_0052120e_caseD_1b65;
      case 0x1ed5:
        goto switchD_0052120e_caseD_1b51;
      case 0x1ed6:
        goto switchD_0052120e_caseD_1b52;
      case 0x1ed7:
        goto switchD_0052120e_caseD_1b53;
      case 0x1ef9:
        local_8 = 0x6b6;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x30c4),0xd0,0,0xffffffff);
        break;
      case 0x1f0b:
        local_8 = 0x699;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x2fd4),0xcc,0,0xffffffff);
        break;
      case 0x1f0c:
        local_8 = 0x69a;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3010),0xcd,0,0xffffffff);
        break;
      case 0x1f0d:
        local_8 = 0x69b;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x304c),0xce,0,0xffffffff);
        break;
      case 0x1f0e:
        local_8 = 0x69c;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3088),0xcf,0,0xffffffff);
        break;
      case 0x1f0f:
      case 0x1f10:
      case 0x1f11:
      case 0x1f12:
      case 0x1f13:
      case 0x1f14:
        if (param_1 < 0x1f13) {
          if (param_1 < 0x1f11) {
            local_8 = 0x6b7;
          }
          else {
            local_8 = 0x6b8;
          }
        }
        else {
          local_8 = 0x6b9;
        }
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (param_1 + -0x1e3e) * 0x3c),
                     param_1 + -0x1e3e,0,0xffffffff);
        break;
      case 0x1f71:
        local_8 = 0x6c9;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3268),0xd7,0,0xffffffff);
      }
    }
  }
  else if (iVar1 < 0x2810) {
    if (iVar1 == 0x280f) {
      local_8 = 0xaa5;
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x4f3c),0x152,0,0xffffffff);
    }
    else if (iVar1 < 0x2225) {
      if (iVar1 == 0x2224) {
        local_8 = 0x7c9;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3a24),0xf8,0,0xffffffff);
      }
      else {
        switch(iVar1) {
        case 0x2121:
          local_8 = 0x723;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x34fc),0xe2,0,0xffffffff);
          break;
        default:
          goto switchD_00521012_caseD_87c;
        case 0x2125:
          local_8 = 0x726;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3574),0xe4,0,0xffffffff);
          break;
        case 0x21db:
        case 0x21dc:
        case 0x21dd:
          local_8 = param_1 + -0x1a4b;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (param_1 + -0x20ef) * 0x3c),
                       param_1 + -0x20ef,0,0xffffffff);
          break;
        case 0x21de:
        case 0x21df:
        case 0x21e0:
          local_8 = param_1 + -0x1a51;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (param_1 + -0x20f5) * 0x3c),
                       param_1 + -0x20f5,0,0xffffffff);
          break;
        case 0x21e1:
        case 0x21e2:
        case 0x21e3:
          local_8 = param_1 + -0x1a4e;
          FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (param_1 + -0x20fb) * 0x3c),
                       param_1 + -0x20fb,0,0xffffffff);
        }
      }
    }
    else if (iVar1 < 0x2435) {
      if (iVar1 == 0x2434) {
        local_8 = *(int *)(DAT_008c4bb8 + 0x5070);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x5068),0x157,0,0xffffffff);
      }
      else if (iVar1 == 0x2299) {
LAB_00521581:
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xa54),0x2c,0,0xffffffff);
      }
      else {
        if ((iVar1 < 0x22eb) || (0x230e < iVar1)) goto switchD_00521012_caseD_87c;
        iVar1 = (int)param_1;
        local_c60 = iVar1 + -0x22eb;
        local_8 = iVar1 + -0x1b0e;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x21f1) * 0x3c),iVar1 + -0x21f1,0,
                     0xffffffff);
      }
    }
    else {
      if ((iVar1 < 0x243e) || (0x243f < iVar1)) goto switchD_00521012_caseD_87c;
      uVar2 = FUN_004021a0(0x526);
      sprintf(local_d64,&DAT_00719308,&LAB_007aa7b0,uVar2);
      FUN_00436e60(local_d64,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      if (param_1 == 0x243e) {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x430c),0x11e,0,0xffffffff);
      }
      else {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x4348),0x11f,0,0xffffffff);
      }
    }
  }
  else if (iVar1 < 0x29c9) {
    if (iVar1 < 0x29c4) {
      switch(iVar1) {
      case 0x2826:
        local_8 = *(int *)(DAT_008c4bb8 + 0x5034);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x502c),0x156,0,0xffffffff);
        break;
      default:
        goto switchD_00521012_caseD_87c;
      case 0x2892:
      case 0x2893:
      case 0x2894:
      case 0x2895:
      case 0x2896:
      case 0x2897:
        iVar1 = (int)param_1;
        local_8 = *(int *)(DAT_008c4bb8 + 0xc + (iVar1 + -0x2737) * 0x3c);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x2737) * 0x3c),iVar1 + -0x2737,0,
                     0xffffffff);
        break;
      case 0x28ac:
        local_8 = *(int *)(DAT_008c4bb8 + 0x53b8);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x53b0),0x165,0,0xffffffff);
        break;
      case 0x28c3:
        local_8 = *(int *)(DAT_008c4bb8 + 0x1ce0);
        FUN_004e1a30(0x40,0x7b,0,0xffffffff);
        break;
      case 0x28c4:
        local_8 = *(int *)(DAT_008c4bb8 + 0x1e0c);
        FUN_004e1a30(0x40,0x80,0,0xffffffff);
        break;
      case 0x28c5:
        local_8 = *(int *)(DAT_008c4bb8 + 0x1bb4);
        FUN_004e1a30(0x40,0x76,0,0xffffffff);
        break;
      case 0x28c6:
        local_8 = *(int *)(DAT_008c4bb8 + 0x1c68);
        FUN_004e1a30(0x40,0x79,0,0xffffffff);
        break;
      case 0x28c7:
        local_8 = *(int *)(DAT_008c4bb8 + 0x1d94);
        FUN_004e1a30(0x40,0x7e,0,0xffffffff);
        break;
      case 0x28c8:
        local_8 = *(int *)(DAT_008c4bb8 + 0x9a8);
        FUN_004e1a30(0x40,0x29,0,0xffffffff);
        break;
      case 0x28c9:
        local_8 = *(int *)(DAT_008c4bb8 + 0xa5c);
        FUN_004e1a30(0x708,0x2c,0,0xffffffff);
        break;
      case 0x28ca:
        local_8 = *(int *)(DAT_008c4bb8 + 0xad4);
        FUN_004e1a30(0x708,0x2e,0,0xffffffff);
        break;
      case 0x28cb:
        local_8 = *(int *)(DAT_008c4bb8 + 0xd2c);
        FUN_004e1a30(0x708,0x38,0,0xffffffff);
      }
    }
    else {
      iVar1 = (int)param_1;
      local_8 = *(int *)(DAT_008c4bb8 + 0xc + (iVar1 + -0x2836) * 0x3c);
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x2836) * 0x3c),iVar1 + -0x2836,0,
                   0xffffffff);
    }
  }
  else if (iVar1 < 0x2b16) {
    if (iVar1 < 0x2b14) {
      switch(iVar1) {
      case 0x29ce:
        if (DAT_008bf6f1 != '\0') {
          FUN_004e1940(0x189);
        }
        break;
      default:
        goto switchD_00521012_caseD_87c;
      case 0x29d2:
        goto switchD_00521012_caseD_885;
      case 0x2a3b:
      case 0x2a3c:
      case 0x2a3d:
      case 0x2a3e:
      case 0x2a3f:
      case 0x2a40:
      case 0x2a41:
      case 0x2a42:
      case 0x2a43:
      case 0x2a44:
      case 0x2a45:
      case 0x2a46:
      case 0x2a47:
      case 0x2a48:
      case 0x2a49:
      case 0x2a4a:
      case 0x2a4b:
      case 0x2a4c:
      case 0x2a4d:
      case 0x2a4e:
      case 0x2a4f:
      case 0x2a50:
      case 0x2a51:
      case 0x2a52:
      case 0x2a53:
      case 0x2a54:
      case 0x2a55:
      case 0x2a56:
      case 0x2a57:
      case 0x2a58:
      case 0x2a59:
      case 0x2a5a:
      case 0x2a5b:
      case 0x2a5c:
      case 0x2a5d:
      case 0x2a5e:
      case 0x2a5f:
      case 0x2a60:
      case 0x2a61:
      case 0x2a62:
        iVar1 = (int)param_1;
        local_8 = *(int *)(DAT_008c4bb8 + 0xc + (iVar1 + -0x28a1) * 0x3c);
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x28a1) * 0x3c),iVar1 + -0x28a1,0,
                     0xffffffff);
      }
    }
    else {
      iVar1 = (int)param_1;
      local_8 = *(int *)(DAT_008c4bb8 + 0xc + (iVar1 + -0x294f) * 0x3c);
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x294f) * 0x3c),iVar1 + -0x294f,0,
                   0xffffffff);
    }
  }
  else if (iVar1 < 0x2b17) {
switchD_00521012_caseD_87c:
    iVar1 = FUN_004487f0((int)param_1);
    if (-1 < iVar1) {
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + iVar1 * 0x3c),iVar1,0,0xffffffff);
    }
  }
  else if (iVar1 < 0x2b19) {
    iVar1 = (int)param_1;
    local_8 = *(int *)(DAT_008c4bb8 + 0xc + (iVar1 + -0x2950) * 0x3c);
    FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 4 + (iVar1 + -0x2950) * 0x3c),iVar1 + -0x2950,0,
                 0xffffffff);
  }
  else {
    if (iVar1 != 0x2bfd) goto switchD_00521012_caseD_87c;
    FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x6b98),0x1cb,0,0xffffffff);
  }
  local_c = FUN_004487f0((int)param_1);
  if (-1 < local_c) {
    local_8 = *(int *)(DAT_008c4bb8 + 0xc + local_c * 0x3c);
    local_d = *(char *)(DAT_008c4bb8 + 0x2c + local_c * 0x3c);
  }
  if (((param_4 != '\0') && (local_d != '\0')) && (local_8 != -1)) {
    FUN_00436fd0(local_8,DAT_00762ac0,DAT_00762a98);
  }
LAB_00523719:
  FUN_006ccf30();
  return;
}



/* ===== 523fc0  FUN_00523fc0  size=1850 ===== */

void FUN_00523fc0(int param_1)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int *local_98;
  int *local_94;
  int *local_90;
  undefined4 local_8c;
  int local_68;
  int local_64;
  int local_5c [13];
  undefined2 local_28;
  undefined1 local_22;
  undefined1 local_21;
  int *local_20;
  int local_1c;
  short local_18 [2];
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f193f;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00514260(param_1 + 1,&DAT_00719310,&local_14,local_18,uVar2);
  local_1c = FUN_0059b260(local_14);
  if (local_1c != 0) {
    if (local_18[0] == 0xa9) {
      *(uint *)(local_1c + 0x20) = *(uint *)(local_1c + 0x20) | 0x40;
    }
    FUN_00590200();
    FUN_005902e0();
    if (local_18[0] == 0x112a) {
      *(undefined4 *)(local_1c + 0x124) = 4;
    }
    else if (local_18[0] == 0x1b6c) {
      *(undefined4 *)(local_1c + 0x124) = 3;
    }
    cVar1 = FUN_004010f0((int)*(short *)(local_1c + 0x18));
    if ((cVar1 == '\0') || (local_18[0] != 0x2ef)) {
      if ((*(short *)(local_1c + 0x18) == 0x846) && (local_18[0] == 0xa9)) {
        pvVar3 = operator_new(0x1c0);
        local_8 = 0;
        if (pvVar3 == (void *)0x0) {
          local_8c = 0;
        }
        else {
          local_8c = FUN_004bbbf0(0,0x84c,(int)*(char *)(local_1c + 0x15),0,
                                  *(undefined4 *)(local_1c + 0x34),*(undefined4 *)(local_1c + 0x38),
                                  0,0);
        }
        local_8 = 0xffffffff;
        local_20 = (int *)local_8c;
      }
      if ((((local_18[0] == 0x1b49) || (local_18[0] == 0x1c0b)) || (local_18[0] == 0x1fd6)) ||
         (local_18[0] == 0x1fd8)) {
        pvVar3 = operator_new(0x1c0);
        local_8 = 1;
        if (pvVar3 == (void *)0x0) {
          local_90 = (int *)0x0;
        }
        else {
          local_90 = (int *)FUN_004bbbf0(0,(int)local_18[0],(int)*(char *)(local_1c + 0x15),0,
                                         *(undefined4 *)(local_1c + 0x34),
                                         *(undefined4 *)(local_1c + 0x38),0,0);
        }
        local_8 = 0xffffffff;
        local_20 = local_90;
        local_90[0x6d] = local_14;
      }
      else if (local_18[0] == 0x2315) {
        pvVar3 = operator_new(0x1c0);
        local_8 = 2;
        if (pvVar3 == (void *)0x0) {
          local_94 = (int *)0x0;
        }
        else {
          local_94 = (int *)FUN_004bbbf0(0,(int)local_18[0],(int)*(char *)(local_1c + 0x15),0,
                                         *(undefined4 *)(local_1c + 0x34),
                                         *(undefined4 *)(local_1c + 0x38),0,0);
        }
        local_8 = 0xffffffff;
        local_20 = local_94;
        local_94[0x6d] = local_14;
        local_94[0x6e] = 2;
      }
      else {
        pvVar3 = operator_new(0x1c0);
        local_8 = 3;
        if (pvVar3 == (void *)0x0) {
          local_98 = (int *)0x0;
        }
        else {
          local_98 = (int *)FUN_004bbbf0(0,(int)local_18[0],(int)*(char *)(local_1c + 0x15),0,
                                         *(undefined4 *)(local_1c + 0x34),
                                         *(undefined4 *)(local_1c + 0x38),0,0);
        }
        local_8 = 0xffffffff;
        local_20 = local_98;
        if ((local_18[0] == 0x1e9a) || (local_18[0] == 0x1e9c)) {
          local_98[0x6d] = local_14;
        }
        if (local_1c == DAT_009dfec8) {
          local_21 = 0;
          local_22 = 0xff;
          local_28 = 0xffff;
          FUN_00520f10(local_18[0],0xffffffff,0xffffffff,1);
          if (local_18[0] == 0x366) {
            if (DAT_008bf5b5 == '\0') {
              if (DAT_008bf5b6 != '\0') {
                FUN_004e1940(0x4e);
              }
            }
            else {
              FUN_004e1940(0x4d);
            }
            if (DAT_008bf593 == '\0') {
              for (local_64 = 0xc; local_64 < 0x3b; local_64 = local_64 + 1) {
                if (((local_64 != 0x2c) && (local_64 != 0x20)) && (local_64 != 0x24)) {
                  if (local_64 == 0x27) {
                    if (*(short *)(DAT_009dfec8 + 0x18) != 0x1793) {
                      FUN_004e1940(0x27);
                    }
                  }
                  else {
                    FUN_004e1940(local_64);
                  }
                }
              }
              for (local_64 = 0x42; local_64 < 0x49; local_64 = local_64 + 1) {
                if ((local_64 != 0x46) && (local_64 != 0x47)) {
                  FUN_004e1940(local_64);
                }
              }
            }
            for (local_68 = 0x53; local_68 < 0x5b; local_68 = local_68 + 1) {
              FUN_004e1940(local_68);
            }
            for (local_68 = 0x5d; local_68 < 0x65; local_68 = local_68 + 1) {
              FUN_004e1940(local_68);
            }
            for (local_68 = 0x88; local_68 < 0x90; local_68 = local_68 + 1) {
              FUN_004e1940(local_68);
            }
            for (local_68 = 0x129; local_68 < 0x131; local_68 = local_68 + 1) {
              FUN_004e1940(local_68);
            }
            for (local_68 = 0x132; local_68 < 0x152; local_68 = local_68 + 1) {
              FUN_004e1940(local_68);
            }
            if (DAT_008bf64b != '\0') {
              FUN_004e1940(0xe3);
            }
            if (DAT_008bf661 != '\0') {
              FUN_004e1940(0xf9);
            }
            for (local_68 = 0x162; local_68 < 0x165; local_68 = local_68 + 1) {
              FUN_004e1940(local_68);
            }
            if (DAT_008bf5b9 == '\0') {
              if (DAT_008bf5b7 == '\0') {
                if (DAT_008bf5b8 != '\0') {
                  FUN_004e1940(0x50);
                }
              }
              else {
                FUN_004e1940(0x4f);
              }
            }
            else {
              FUN_004e1940(0x51);
            }
            local_5c[0] = 0x6b;
            local_5c[1] = 0x6c;
            local_5c[2] = 0x6f;
            local_5c[3] = 0x71;
            local_5c[4] = 0x72;
            local_5c[5] = 0x74;
            local_5c[6] = 0x75;
            local_5c[7] = 0x78;
            local_5c[8] = 0x7b;
            local_5c[9] = 0x7c;
            local_5c[10] = 0x7d;
            local_5c[0xb] = 0x80;
            local_5c[0xc] = 0x81;
            for (local_68 = 0; local_68 < 0xd; local_68 = local_68 + 1) {
              if ((&DAT_008bf568)[local_5c[local_68]] != '\0') {
                FUN_004e1940(local_5c[local_68]);
              }
            }
            if (DAT_008bf5ec != '\0') {
              FUN_004e1940(0x84);
            }
            if (DAT_008bf601 != '\0') {
              FUN_004e1940(0x99);
            }
            if (DAT_008bf689 != '\0') {
              FUN_004e1940(0x121);
            }
            if (DAT_008bf6ba != '\0') {
              FUN_004e1940(0x152);
            }
            if (DAT_008bf6bb != '\0') {
              FUN_004e1940(0x153);
            }
            if (DAT_008bf6bc != '\0') {
              FUN_004e1940(0x154);
            }
            FUN_00448780();
          }
        }
      }
      (**(code **)(*local_20 + 4))();
      if (((DAT_00780878 != '\0') && (local_18[0] == 0xa9)) && (local_1c == DAT_009dfec8)) {
        FUN_004de190();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 524700  FUN_00524700  size=343 ===== */

void FUN_00524700(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  int *local_44;
  int *local_40;
  undefined4 local_24;
  undefined4 local_20;
  ushort local_1c [2];
  short local_18 [2];
  undefined2 local_14 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1976;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00514260(param_1 + 1,&DAT_00719314,local_1c,local_14,local_18,uVar1);
  FUN_00414220((uint)local_1c[0] * 2 + -0x8000,local_14[0]);
  if ((local_18[0] < 0x7ec) || (0x808 < local_18[0])) {
    pvVar2 = operator_new(0x1c0);
    local_8 = 1;
    if (pvVar2 == (void *)0x0) {
      local_44 = (int *)0x0;
    }
    else {
      local_44 = (int *)FUN_004bbbf0(0,(int)local_18[0],0,0,local_24,local_20,0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_44 + 4))();
  }
  else {
    pvVar2 = operator_new(0x1c0);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_40 = (int *)0x0;
    }
    else {
      local_40 = (int *)FUN_004bbbf0(0,(int)local_18[0],0,1,local_24,local_20,0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_40 + 4))();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 524860  FUN_00524860  size=276 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00524860(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [24];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f19b3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00514260(param_1 + 1,&DAT_00719318,&local_14,&local_18,uVar1);
  FUN_0055ffd0(local_14);
  FUN_0055ffd0(local_18);
  DAT_009dc910 = 1;
  local_38 = local_14;
  local_34 = 0x930fd7e2;
  FUN_005119b0(&local_38);
  _eh_vector_constructor_iterator_
            (local_30,0xc,2,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8 = 0;
  FUN_0055ffd0(local_38);
  FUN_0055ffd0(local_34);
  _DAT_009dc91c = FUN_00402800();
  _DAT_009dc920 = FUN_00402800();
  _DAT_009dc914 = FUN_00402800();
  _DAT_009dc918 = FUN_00402800();
  FUN_004d4800();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_30,0xc,2,Concurrency::details::TaskStack::~TaskStack);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 524980  FUN_00524980  size=426 ===== */

void FUN_00524980(int param_1)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_24 [16];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f19e6;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00514260(param_1 + 1,&DAT_0071931c,0xd,local_24,local_14);
  if (DAT_007ab200 != 0) {
    *(undefined4 *)(DAT_007ab200 + 0x2ac) = 0xffffffff;
  }
  FUN_00437090();
  if (DAT_007a8680 != 0) {
    FUN_0045c7a0();
    if (DAT_007a8680 != 0) {
      FUN_004164b0(1);
    }
    DAT_007a8680 = 0;
    FUN_0069acb0();
  }
  if (DAT_009dfec8 == 0) {
    if (DAT_009e22c4 != 0) {
      FUN_005a9c50(0);
    }
    pvVar1 = operator_new(0x158);
    local_8 = 1;
    if (pvVar1 != (void *)0x0) {
      FUN_00524b30();
    }
    local_8 = 0xffffffff;
    DAT_007a8680 = FUN_004592d0(&PTR_DAT_00719320,local_24);
  }
  else {
    if (DAT_009e22c4 != 0) {
      FUN_005a9c50(0);
    }
    pvVar1 = operator_new(0x158);
    local_8 = 0;
    if (pvVar1 != (void *)0x0) {
      FUN_00524b30();
    }
    local_8 = 0xffffffff;
    DAT_007a8680 = FUN_004592d0(*(undefined4 *)(DAT_009dfec8 + 0x60),local_24);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 524b30  FUN_00524b30  size=28 ===== */

undefined4 __fastcall FUN_00524b30(undefined4 param_1)

{
  FUN_0040cf40();
  return param_1;
}



/* ===== 524b50  FUN_00524b50  size=325 ===== */

void FUN_00524b50(void *param_1)

{
  undefined2 uVar1;
  undefined1 *_Dst;
  undefined2 local_21c [3];
  byte local_216;
  char local_215;
  undefined1 local_214 [263];
  char local_10d;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007a8680 != 0) {
    param_1 = (void *)FUN_00514260((int)param_1 + 1,s_chscc_00719324,&local_10d,local_21c,0x100,
                                   local_214,&local_215,&local_216);
    FUN_005779c0(local_214,local_10c,0,0xff);
    if ('\x03' < local_215) {
      local_215 = '\x01';
    }
    _Dst = (undefined1 *)0x0;
    if (local_216 != 0) {
      _Dst = local_214;
      memcpy(_Dst,param_1,(uint)local_216);
      _Dst[local_216] = 0;
      param_1 = (void *)((uint)local_216 + (int)param_1);
    }
    uVar1 = FUN_005159d0(&param_1,_Dst);
    FUN_0045c680((int)local_10d,local_21c[0],local_10c,(int)local_215,_Dst,uVar1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 524ca0  FUN_00524ca0  size=309 ===== */

void FUN_00524ca0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char local_5;
  
  FUN_00514260(param_1 + 1,&DAT_0071932c,&local_5);
  if (local_5 == '\x01') {
    uVar5 = 0xffffffff;
    uVar4 = 0xffffffff;
    uVar2 = DAT_00762ac0;
    uVar3 = DAT_00762a98;
    uVar1 = FUN_004021a0(0x100);
    FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
  }
  else {
    uVar5 = 0xffffffff;
    uVar4 = 0xffffffff;
    uVar2 = DAT_00762ac0;
    uVar3 = DAT_00762a98;
    uVar1 = FUN_004021a0(0x101);
    FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
  }
  if (DAT_007a8680 != 0) {
    if (DAT_007a22dc == DAT_007a9128) {
      DAT_007a22dc = 0;
      *(undefined1 *)(DAT_007a9128 + 0x44) = 0;
    }
    if (DAT_007a8680 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004164b0(1);
    }
    DAT_007a8680 = 0;
    FUN_0069acb0(uVar2);
    if (DAT_007ab200 != (int *)0x0) {
      DAT_007ab200[0xab] = -1;
      (**(code **)(*DAT_007ab200 + 0x80))(1,&DAT_00718693);
      (**(code **)(*DAT_007ab200 + 0x1c))();
    }
  }
  return;
}



/* ===== 524de0  FUN_00524de0  size=331 ===== */

void FUN_00524de0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  short local_228 [2];
  undefined4 local_224;
  short local_220 [2];
  undefined4 local_21c;
  short local_218 [2];
  undefined1 local_214 [260];
  undefined4 local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004be4c0();
  local_224 = 0;
  param_1 = FUN_00514260(param_1 + 1,&DAT_00719330,&local_110,&local_21c,local_220);
  *(undefined4 *)(DAT_009dfe4c + 0x74) = local_110;
  *(undefined4 *)(DAT_009dfe4c + 0x9c) = local_21c;
  while (local_220[0] != 0) {
    local_220[0] = local_220[0] + -1;
    param_1 = FUN_00514260(param_1,&DAT_00719334,local_218,0x100,local_214,local_228);
    FUN_005779c0(local_214,local_10c,1,0xff);
    uVar4 = 0;
    puVar3 = local_10c;
    iVar1 = (int)local_228[0];
    uVar2 = FUN_00524f30(local_10c);
    FUN_00582fa0((int)local_218[0],uVar2,iVar1,puVar3,uVar4);
    *(undefined4 *)(DAT_009dfe4c + 0x90) = 9999;
  }
  local_220[0] = local_220[0] + -1;
  FUN_005a98a0(0xf);
  FUN_006ccf30();
  return;
}



/* ===== 524f30  FUN_00524f30  size=109 ===== */

undefined2 FUN_00524f30(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *_Str1;
  int iVar3;
  char *_Str2;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_00537e10(local_c);
  uVar4 = extraout_var;
  while( true ) {
    uVar2 = FUN_00537e40(local_14);
    cVar1 = FUN_00537eb0(uVar2);
    if (cVar1 == '\0') {
      return 0;
    }
    _Str2 = param_1;
    _Str1 = (char *)FUN_00537e70(param_1,uVar4);
    iVar3 = _stricmp(_Str1,_Str2);
    if (iVar3 == 0) break;
    FUN_00537e90();
  }
  iVar3 = FUN_00537e70();
  return *(undefined2 *)(iVar3 + 0x40);
}



/* ===== 524fa0  FUN_00524fa0  size=322 ===== */

void FUN_00524fa0(int param_1)

{
  short local_218 [2];
  undefined1 local_214 [256];
  undefined1 local_114 [256];
  uint local_14;
  int local_10;
  ushort local_c [2];
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_1 = FUN_00514260(param_1 + 1,&DAT_00719338,&local_8,local_c);
  FUN_00494ff0();
  DAT_007a8d94[0x13] = local_8;
  if (6 < local_c[0]) {
    local_c[0] = 6;
  }
  for (local_10 = 0; local_10 < (int)(uint)local_c[0]; local_10 = local_10 + 1) {
    param_1 = FUN_00514260(param_1,&DAT_0071933c,local_218,0x100,local_214);
    FUN_005779c0(local_214,local_114,1,0xff);
    FUN_004950a0(local_114);
    *(int *)(&DAT_008c4bf0 + local_10 * 4) = (int)local_218[0];
  }
  for (; local_10 < 6; local_10 = local_10 + 1) {
    FUN_004950a0(&DAT_00719340);
    *(undefined4 *)(&DAT_008c4bf0 + local_10 * 4) = 0xffffffff;
  }
  (**(code **)(*DAT_007a8d94 + 0x58))(s_npcselect_00719344,0,1);
  FUN_006ccf30();
  return;
}



/* ===== 5250f0  FUN_005250f0  size=455 ===== */

void FUN_005250f0(int param_1)

{
  undefined4 uVar1;
  undefined2 local_224 [2];
  short local_220 [2];
  ushort local_21c [2];
  ushort local_218 [2];
  char local_214 [256];
  int local_114;
  int local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00514260(param_1 + 1,&DAT_00719350,&local_114,local_224,local_218,local_21c);
  if (1 < local_21c[0]) {
    local_21c[0] = 1;
  }
  FUN_00494ff0();
  DAT_007a8d94[0x13] = local_114;
  FUN_00514260(uVar1,&DAT_00719358,0x100,local_214,&local_110,local_220);
  FUN_005779c0(local_214,local_10c,1,0xff);
  FUN_004950a0(local_10c);
  sprintf(local_214,&DAT_0071935c,(uint)local_218[0]);
  FUN_004950a0(local_214);
  sprintf(local_214,&DAT_00719360,(int)local_220[0]);
  FUN_004950a0(local_214);
  DAT_007a8d94[0x15] = 5;
  DAT_007a8d94[0x14] = 0;
  DAT_007a8d94[0x61] = local_110;
  *(undefined2 *)(DAT_007a8d94 + 0x62) = local_224[0];
  DAT_007a8d94[0x18] = 0;
  DAT_007a8d94[0x16] = 0;
  DAT_007a8d94[0x17] = (int)local_220[0];
  (**(code **)(*DAT_007a8d94 + 0x5c))(s_npcdeloy_00719364);
  FUN_006ccf30();
  return;
}



/* ===== 5252c0  FUN_005252c0  size=393 ===== */

void FUN_005252c0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  short local_224 [2];
  ushort local_220 [2];
  ushort local_21c [2];
  short local_218 [2];
  undefined1 local_214 [256];
  undefined4 local_114;
  undefined1 local_110 [4];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004be4c0();
  uVar6 = 0;
  param_1 = FUN_00514260(param_1 + 1,&DAT_00719370,&local_114,local_110,local_220,local_21c);
  *(undefined4 *)(DAT_009dfe4c + 0x74) = local_114;
  *(uint *)(DAT_009dfe4c + 0x9c) = (uint)local_220[0];
  for (iVar5 = 0; iVar5 < (int)(uint)local_21c[0]; iVar5 = iVar5 + 1) {
    param_1 = FUN_00514260(param_1,&DAT_00719378,local_224,0x100,local_214,local_218);
    FUN_005779c0(local_214,local_10c,1,0xff);
    uVar4 = 0;
    puVar3 = local_10c;
    uVar2 = 1;
    uVar1 = FUN_00524f30(local_10c);
    FUN_00582fa0((int)local_224[0],uVar1,uVar2,puVar3,uVar4);
    FUN_00582e20((int)local_218[0],local_220[0]);
    *(uint *)(DAT_009dfe4c + 0x90) = (uint)local_220[0];
  }
  DAT_008ccc44 = 4;
  FUN_005a98a0(0x10,iVar5,uVar6);
  FUN_006ccf30();
  return;
}



/* ===== 525450  FUN_00525450  size=161 ===== */

void FUN_00525450(int param_1)

{
  byte local_b;
  byte local_a;
  byte local_9;
  int local_8;
  
  FUN_00514260(param_1 + 1,&DAT_0071937c,&local_8,&local_a,&local_9,&local_b);
  FUN_00494ff0();
  DAT_007a8d94[0x13] = local_8;
  DAT_007a8d94[0x15] = 1;
  DAT_007a8d94[0x14] = 0;
  DAT_007a8d94[0x18] = (uint)local_b;
  DAT_007a8d94[0x16] = (uint)local_a;
  DAT_007a8d94[0x17] = (uint)local_9;
  (**(code **)(*DAT_007a8d94 + 0x5c))(&PTR_DAT_00719384);
  return;
}



/* ===== 525500  FUN_00525500  size=317 ===== */

void FUN_00525500(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_110;
  char local_10c [256];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_00719388,&local_8,&local_110);
  FUN_00494ff0();
  DAT_007a8d94[0x13] = local_8;
  DAT_007a8d94[0x15] = 2;
  DAT_007a8d94[0x14] = 0;
  DAT_007a8d94[0x18] = 0;
  DAT_007a8d94[0x16] = 0;
  DAT_007a8d94[0x17] = local_110;
  iVar1 = FUN_0059b260(local_8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60) != 0)) {
    FUN_004950a0(*(undefined4 *)(iVar1 + 0x60));
  }
  uVar2 = FUN_004021a0(4);
  uVar3 = FUN_004021a0(0x1c9);
  sprintf(local_10c,s__s____d__s_0071938c,uVar3,local_110,uVar2);
  FUN_004950a0(local_10c);
  (**(code **)(*DAT_007a8d94 + 0x5c))(s_withdraw_00719398);
  FUN_006ccf30();
  return;
}



/* ===== 525640  FUN_00525640  size=320 ===== */

void FUN_00525640(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char local_10c [256];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_007193a4,&local_8);
  FUN_00494ff0();
  DAT_007a8d94[0x13] = local_8;
  DAT_007a8d94[0x15] = 3;
  DAT_007a8d94[0x14] = 0;
  DAT_007a8d94[0x18] = 0;
  DAT_007a8d94[0x16] = 0;
  iVar1 = FUN_004b4bf0();
  DAT_007a8d94[0x17] = iVar1;
  iVar1 = FUN_0059b260(local_8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60) != 0)) {
    FUN_004950a0(*(undefined4 *)(iVar1 + 0x60));
  }
  uVar2 = FUN_004021a0(4);
  uVar2 = FUN_004b4bf0(uVar2);
  uVar3 = FUN_004021a0(0x1c9);
  sprintf(local_10c,s__s____d__s_007193a8,uVar3,uVar2);
  FUN_004950a0(local_10c);
  (**(code **)(*DAT_007a8d94 + 0x5c))(s_deposit_007193b4);
  FUN_006ccf30();
  return;
}



/* ===== 525780  FUN_00525780  size=332 ===== */

void __thiscall FUN_00525780(undefined4 param_1,int param_2)

{
  char cVar1;
  
  FUN_0057e770(FUN_005e77b0,param_1);
  cVar1 = (char)((uint)param_1 >> 0x18);
  FUN_00514260((undefined1 *)(param_2 + 1),&DAT_007193bc,&stack0xfffffffb);
  *(undefined1 *)(param_2 + 1) = 0x80;
  FUN_0055ffd0((int)cVar1);
  FUN_00514260((undefined1 *)(param_2 + 2),&DAT_007193c0,&stack0xfffffffb);
  *(undefined1 *)(param_2 + 2) = 0xfe;
  FUN_0055ffd0((int)cVar1);
  FUN_00514260((undefined1 *)(param_2 + 3),&DAT_007193c4,&stack0xfffffffb);
  *(undefined1 *)(param_2 + 3) = 0x45;
  FUN_0055ffd0((int)cVar1);
  FUN_00514260((undefined1 *)(param_2 + 4),&DAT_007193c8,&stack0xfffffffb);
  *(undefined1 *)(param_2 + 4) = 0x1a;
  FUN_0055ffd0((int)cVar1);
  FUN_00514260((undefined1 *)(param_2 + 5),&DAT_007193cc,&stack0xfffffffb);
  *(undefined1 *)(param_2 + 5) = 0x74;
  FUN_0055ffd0((int)cVar1);
  FUN_00514260((undefined1 *)(param_2 + 6),&DAT_007193d0,&stack0xfffffffb);
  FUN_0055ffd0((int)cVar1);
  *(undefined1 *)(param_2 + 6) = 0x9c;
  FUN_005f3240();
  return;
}



/* ===== 5258d0  FUN_005258d0  size=260 ===== */

void FUN_005258d0(int param_1)

{
  char cVar1;
  char local_11;
  undefined4 local_10;
  int local_c;
  short local_8 [2];
  
  FUN_004be4c0();
  param_1 = FUN_00514260(param_1 + 1,&DAT_007193d4,&local_c,local_8);
  if (local_8[0] == 0) {
    if (DAT_008c4be7 == '\x01') {
      (**(code **)(*DAT_007a8d94 + 0x58))(s_touma3_007193dc,0,1);
    }
    else {
      (**(code **)(*DAT_007a8d94 + 0x58))(s_gayle5_007193e4,0,1);
    }
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 == '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
  }
  else {
    while (local_8[0] != 0) {
      local_8[0] = local_8[0] + -1;
      param_1 = FUN_00514260(param_1,&DAT_007193d8,&local_10,&local_11);
      FUN_005830e0(local_10,local_11 * local_c,0);
    }
    local_8[0] = local_8[0] + -1;
    FUN_005a98a0(6);
  }
  return;
}



/* ===== 5259e0  FUN_005259e0  size=494 ===== */

void FUN_005259e0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  short local_8 [2];
  
  FUN_004be4c0();
  *(undefined1 *)(DAT_009dfe4c + 0x95) = 1;
  param_1 = FUN_00514260(param_1 + 1,&DAT_007193ec,&local_c,local_8);
  if (local_8[0] == 0) {
    FUN_00514260(param_1,&DAT_00719404,&local_18);
    iVar2 = FUN_0059b260(local_18);
    if ((iVar2 == 0) || (*(short *)(iVar2 + 0x18) != 0xed)) {
      if ((iVar2 == 0) || (*(short *)(iVar2 + 0x18) != 0xb04)) {
        (**(code **)(*DAT_007a8d94 + 0x58))(s_Siriss1_0071941c,0,1);
      }
      else {
        (**(code **)(*DAT_007a8d94 + 0x58))(s_Sedia1_00719414,0,1);
      }
    }
    else {
      (**(code **)(*DAT_007a8d94 + 0x58))(s_GerengEv3_00719408,0,1);
    }
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 == '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
  }
  else {
    while (local_8[0] != 0) {
      local_8[0] = local_8[0] + -1;
      param_1 = FUN_00514260(param_1,&DAT_007193f0,&local_10);
      if (*(int *)(DAT_007a8dac + local_10 * 4) != 0) {
        local_14 = (local_10 >> 3) + 1;
        if ((DAT_007a8dac == 0) || (*(int *)(DAT_007a8dac + local_10 * 4) == 0)) {
          FUN_00583040(local_10,0x5b,local_c * local_14 * local_14,s_Unknown_Spell_007193f4);
        }
        else {
          FUN_00583040(local_10,*(undefined2 *)(&DAT_00765d80 + local_10 * 2),
                       local_c * local_14 * local_14,*(undefined4 *)(DAT_007a8dac + local_10 * 4));
        }
      }
    }
    local_8[0] = local_8[0] + -1;
    FUN_005a98a0(7);
  }
  return;
}



/* ===== 525bd0  FUN_00525bd0  size=61 ===== */

void FUN_00525bd0(int param_1)

{
  char local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00719424,&local_9,&local_8);
  if (local_9 < '\t') {
    *(undefined4 *)(&DAT_008bf350 + local_9 * 4) = local_8;
  }
  return;
}



/* ===== 525c10  FUN_00525c10  size=109 ===== */

void FUN_00525c10(int param_1)

{
  char local_9;
  short local_8 [2];
  
  FUN_00514260(param_1 + 1,&DAT_00719428,&local_9,local_8);
  if (local_9 == '\0') {
    FUN_0056a140((int)local_8[0],0x7f);
  }
  else if (local_9 == '\x01') {
    FUN_0056a1a0((int)local_8[0]);
  }
  else if (local_9 == '\x02') {
    FUN_0056a240((int)local_8[0]);
  }
  return;
}



/* ===== 525c80  FUN_00525c80  size=323 ===== */

void FUN_00525c80(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int local_14;
  byte local_d;
  int local_c;
  byte local_5;
  
  param_1 = param_1 + 1;
  param_1 = FUN_00514260(param_1,&DAT_0071942c,&local_5);
  if (local_5 != 0) {
    for (local_c = 0; local_c < (int)(uint)local_5; local_c = local_c + 1) {
      param_1 = FUN_00514260(param_1,&DAT_00719430,&local_d);
      for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
        if ((local_d & 1) != 0) {
          iVar2 = local_14 + local_c * 8;
          if (((DAT_007a8dac == 0) || (DAT_007a8da8 <= iVar2)) ||
             (*(int *)(DAT_007a8dac + iVar2 * 4) == 0)) {
            FUN_0056c3f0(iVar2,0x5b,s_unknown_spell_00719434);
          }
          else {
            FUN_0056c3f0(iVar2,*(undefined2 *)(&DAT_00765d80 + iVar2 * 2),
                         *(undefined4 *)(DAT_007a8dac + iVar2 * 4));
          }
        }
        local_d = (char)local_d >> 1;
      }
    }
  }
  uVar1 = FUN_00516920(&param_1);
  iVar2 = FUN_00402830();
  *(undefined1 *)(iVar2 + 0x151) = uVar1;
  *(undefined1 *)(DAT_009dfae4 + 0x60) = 1;
  FUN_0060b0b0();
  return;
}



/* ===== 525dd0  FUN_00525dd0  size=179 ===== */

void FUN_00525dd0(int param_1)

{
  int local_14;
  byte local_d;
  int local_c;
  byte local_5;
  
  param_1 = FUN_00514260(param_1 + 1,&DAT_00719444,&local_5);
  if (local_5 != 0) {
    for (local_c = 0; local_c < (int)(uint)local_5; local_c = local_c + 1) {
      param_1 = FUN_00514260(param_1,&DAT_00719448,&local_d);
      for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
        if ((local_d & 1) != 0) {
          FUN_00573ea0(local_14 + local_c * 8);
        }
        local_d = (char)local_d >> 1;
      }
    }
  }
  FUN_0060b0b0();
  return;
}



/* ===== 525e90  FUN_00525e90  size=69 ===== */

void FUN_00525e90(int param_1)

{
  short sVar1;
  
  param_1 = param_1 + 1;
  sVar1 = FUN_005159d0(&param_1);
  FUN_0055ffd0((int)sVar1);
  DAT_009e2e24 = FUN_005159d0(&param_1);
  FUN_00669430();
  return;
}



/* ===== 525ee0  FUN_00525ee0  size=460 ===== */

void FUN_00525ee0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_10c [256];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_0071944c,&local_8,0x100,local_10c);
  iVar1 = FUN_0059b260(local_8);
  if (iVar1 != 0) {
    pcVar2 = _strdup(local_10c);
    FUN_00599cc0(pcVar2);
    if (local_10c[0] != '\0') {
      pcVar2 = (char *)FUN_004021a0(0x237);
      strcat(local_10c,pcVar2);
    }
    pcVar2 = _strdup(local_10c);
    FUN_00599900(pcVar2);
    if ((*(int *)(iVar1 + 0x6c) != 0) && (DAT_009dfec8 != 0)) {
      iVar3 = FUN_00576cb0(*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(DAT_009dfec8 + 0x60));
      if ((iVar3 == 0) && (*(char *)(iVar1 + 0x12d) == '\0')) {
        FUN_0053f770(*(undefined4 *)(iVar1 + 0xc));
        DAT_008ccc88 = 1;
        FUN_005260d0(*(undefined4 *)(iVar1 + 0xc),DAT_007686cc,*(undefined2 *)(iVar1 + 0x34),
                     *(undefined2 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x60),
                     *(undefined1 *)(iVar1 + 0x59),1);
        iVar1 = FUN_00515900(*(undefined4 *)(iVar1 + 0xc));
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x2c) != 0)) {
          FUN_005260b0(1);
          FUN_00526270(DAT_007686cc);
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5260b0  FUN_005260b0  size=22 ===== */

void __thiscall FUN_005260b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



/* ===== 5260d0  FUN_005260d0  size=202 ===== */

void FUN_005260d0(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1a1b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00515900(param_1);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0x38);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_24 = 0;
    }
    else {
      local_24 = FUN_005261a0(uVar1);
    }
    local_8 = 0xffffffff;
    FUN_0053dbe0(param_1,param_2,param_3,param_4,param_5,param_6);
    FUN_00526250(param_7);
    FUN_00538030(local_24);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5261a0  FUN_005261a0  size=36 ===== */

int __fastcall FUN_005261a0(int param_1)

{
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_005261d0();
  return param_1;
}



/* ===== 5261d0  FUN_005261d0  size=123 ===== */

void __fastcall FUN_005261d0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  memset(param_1 + 3,0,0xd);
  memset((void *)((int)param_1 + 0x19),0,0xd);
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 1;
  return;
}



/* ===== 526250  FUN_00526250  size=22 ===== */

void __thiscall FUN_00526250(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



/* ===== 526270  FUN_00526270  size=69 ===== */

void __thiscall FUN_00526270(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004d8820(local_8);
    *(undefined4 *)(*piVar1 + 4) = param_2;
  }
  return;
}



/* ===== 5262c0  FUN_005262c0  size=196 ===== */

void FUN_005262c0(int param_1)

{
  param_1 = param_1 + 1;
  DAT_009e2e18 = FUN_00516920(&param_1);
  DAT_009e2e19 = FUN_00516920(&param_1);
  DAT_009e2e1a = FUN_00516920(&param_1);
  DAT_009e2e1b = FUN_00516920(&param_1);
  DAT_009e2e1c = FUN_00516920(&param_1);
  DAT_009e2e1d = FUN_00516920(&param_1);
  DAT_009e2e2a = FUN_00516920(&param_1);
  FUN_006b8020(DAT_009e2e1d);
  FUN_006b7f60();
  FUN_006b7ef0();
  FUN_00669430();
  FUN_0060b7b0();
  return;
}



/* ===== 526390  FUN_00526390  size=58 ===== */

void __thiscall FUN_00526390(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_00514260(param_2 + 1,&DAT_00719450,&stack0xfffffffb,&DAT_009e2e2c,param_1);
  iVar1 = (int)(char)((uint)param_1 >> 0x18);
  FUN_00402830(iVar1);
  FUN_0055fde0(iVar1);
  return;
}



/* ===== 5263d0  FUN_005263d0  size=213 ===== */

void FUN_005263d0(int param_1)

{
  FUN_00514260(param_1 + 1,s_ccccc_00719454,&DAT_009e2e13,&DAT_009e2e23,&DAT_009e2e22,&DAT_009e2e1f,
               &DAT_009e2e1e);
  if ('d' < DAT_009e2e23) {
    DAT_009e2e23 = 'd';
  }
  if ('d' < DAT_009e2e22) {
    DAT_009e2e22 = 'd';
  }
  if ('d' < DAT_009e2e1f) {
    DAT_009e2e1f = 'd';
  }
  if ('d' < DAT_009e2e1e) {
    DAT_009e2e1e = 'd';
  }
  if (DAT_009e2e23 < -100) {
    DAT_009e2e23 = 'd';
  }
  if (DAT_009e2e22 < -100) {
    DAT_009e2e22 = 'd';
  }
  if (DAT_009e2e1f < -100) {
    DAT_009e2e1f = 'd';
  }
  if (DAT_009e2e1e < -100) {
    DAT_009e2e1e = 'd';
  }
  FUN_00669430();
  return;
}



/* ===== 5264b0  FUN_005264b0  size=456 ===== */

void FUN_005264b0(int param_1)

{
  int iVar1;
  char local_11d;
  char local_11c [256];
  uint local_1c;
  int local_18;
  undefined1 local_14 [8];
  uint local_c;
  ushort local_8 [2];
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_1 = FUN_00514260(param_1 + 1,&DAT_0071945c,local_8,8,local_14);
  FUN_00494ff0();
  if (6 < local_8[0]) {
    local_8[0] = 6;
  }
  for (local_18 = 0; local_18 < (int)(uint)local_8[0]; local_18 = local_18 + 1) {
    param_1 = FUN_00514260(param_1,&DAT_00719460,&local_11d,&local_1c);
    iVar1 = FUN_0057e8a0(local_1c / 6 + 0x32ca1980);
    if (DAT_007aadb9 == '\0') {
      sprintf(local_11c,s__02d__02d__4d__02d__02d___s__00719464,*(int *)(iVar1 + 0x10) + 1,
              *(undefined4 *)(iVar1 + 0xc),*(int *)(iVar1 + 0x14) + 0x76c,*(undefined4 *)(iVar1 + 8)
              ,*(undefined4 *)(iVar1 + 4),local_14);
    }
    else {
      sprintf(local_11c,s__4d__02d__02d__02d__02d___s__00719484,*(int *)(iVar1 + 0x14) + 0x76c,
              *(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),
              *(undefined4 *)(iVar1 + 4),local_14);
    }
    *(int *)(&DAT_008c4c08 + local_18 * 4) = (int)local_11d;
    FUN_004950a0(local_11c);
  }
  (**(code **)(*DAT_007a8d94 + 0x58))(s_timetable_007194a4,0,1);
  FUN_006ccf30();
  return;
}



/* ===== 526680  FUN_00526680  size=213 ===== */

void FUN_00526680(void)

{
  char cVar1;
  
  if (DAT_00780879 != '\0') {
    DAT_00780878 = '\0';
    DAT_009dfeac = '\0';
  }
  if ((DAT_00780878 == '\0') && (DAT_009dfeac == '\0')) {
    if ((DAT_009dfec8 == 0) || (cVar1 = FUN_00598890(), cVar1 == '\0')) {
      FUN_00566ee0(&DAT_007194b0,0xf2,DAT_007ab4fe);
      FUN_0055fe70(7);
      DAT_00780878 = '\x01';
      if (DAT_007a8680 != 0) {
        FUN_0045c7a0();
      }
    }
    else {
      DAT_009dfe90 = 2;
      DAT_009dfe98 = DAT_007686cc;
      DAT_009dfe9c = 0;
      DAT_009dfea0 = 0;
      DAT_009dfe94 = 0;
      DAT_009dfeac = '\x01';
    }
  }
  return;
}



/* ===== 526760  FUN_00526760  size=35 ===== */

void FUN_00526760(int param_1)

{
  FUN_00514260(param_1 + 1,&DAT_007194b4,&DAT_009e2e12,&DAT_009e2e34);
  return;
}



/* ===== 526790  FUN_00526790  size=55 ===== */

void FUN_00526790(int param_1)

{
  FUN_00514260(param_1 + 1,&DAT_007194c0,&DAT_008c4be8,&DAT_008c4be4);
  FUN_004046a0(FUN_005267d0,0xf,0xb3);
  return;
}



/* ===== 5267d0  FUN_005267d0  size=165 ===== */

void FUN_005267d0(void)

{
  undefined4 uVar1;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [16];
  int local_8;
  
  FUN_0040cf40();
  if (DAT_008bf300 == 0) {
    local_8 = 0;
    uVar1 = FUN_005468d0(local_20);
    FUN_0040cf50(local_28,uVar1);
  }
  else {
    local_8 = *(int *)(DAT_008bf300 + 0xc);
    FUN_0040cf50(local_18,DAT_008bf300 + 0x34);
  }
  if (local_8 == 0) {
    FUN_00436fd0(0x148,DAT_00762ac0,DAT_00762a98);
  }
  else {
    FUN_00566ee0(&DAT_007194b8,0x9b,DAT_008c4be8,(int)DAT_008c4be4,local_8);
  }
  return;
}



/* ===== 526880  FUN_00526880  size=257 ===== */

void FUN_00526880(int param_1)

{
  char cVar1;
  char *_Source;
  int iVar2;
  undefined1 local_10c [256];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_007194c4,&local_8,0x100,local_10c);
  _Source = (char *)FUN_00577cc0(local_10c);
  iVar2 = FUN_0059b260(local_8);
  if (iVar2 != 0) {
    FUN_00599cf0(_Source);
    iVar2 = FUN_00515900(*(undefined4 *)(iVar2 + 0xc));
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2c) != 0)) {
      FUN_0053dd10(_Source);
      cVar1 = FUN_005a9600(DAT_008ccc94);
      if (cVar1 != '\0') {
        strcpy((char *)(DAT_008ccc94 + 0x4e7),_Source);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 526990  FUN_00526990  size=112 ===== */

void FUN_00526990(int param_1)

{
  int iVar1;
  undefined2 local_c [2];
  int local_8;
  
  FUN_00514260(param_1 + 1,&DAT_007194c8,&local_8,local_c);
  iVar1 = FUN_0059b260(local_8);
  if (iVar1 != 0) {
    if (DAT_008bf374 == local_8) {
      FUN_00417700(*(undefined2 *)(iVar1 + 0x1a),local_c[0]);
    }
    FUN_00599dd0(local_c[0]);
  }
  return;
}



/* ===== 526a00  FUN_00526a00  size=995 ===== */

void FUN_00526a00(int param_1)

{
  char cVar1;
  
  if (DAT_009dfec8 == 0) {
    return;
  }
  FUN_00514260(param_1 + 1,&DAT_007194cc,&DAT_009dfea6,&DAT_009dfea8,&DAT_009dfeaa);
  if (((DAT_007686cc == 0) && (DAT_009dfea6 == 5)) &&
     ((DAT_009dc8b0 != 5 || (cVar1 = FUN_004b4270(&DAT_007194d0), cVar1 == '\0')))) {
    FUN_00566ee0(&DAT_007194d8,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 4) && (DAT_009dfea6 == 6)) &&
     ((DAT_009dc8b0 != 1 || (cVar1 = FUN_004b4270(&DAT_007194dc), cVar1 == '\0')))) {
    FUN_00566ee0(&DAT_007194e4,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 5) && (DAT_009dfea6 == 0)) && (DAT_009dc8b0 != 5)) {
    FUN_00566ee0(&DAT_007194e8,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 6) && (DAT_009dfea6 == 4)) && (DAT_009dc8b0 != 1)) {
    FUN_00566ee0(&DAT_007194ec,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 0x1b8) && (DAT_009dfea6 == 0x1be)) &&
     ((DAT_009dc8b0 != 1 || (cVar1 = FUN_004b4270(s__3507_007194f0), cVar1 == '\0')))) {
    FUN_00566ee0(&DAT_007194f8,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 0x1bd) && (DAT_009dfea6 == 0x1bf)) &&
     ((DAT_009dc8b0 != 5 || (cVar1 = FUN_004b4270(s__3506_007194fc), cVar1 == '\0')))) {
    FUN_00566ee0(&DAT_00719504,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 0x1be) && (DAT_009dfea6 == 0x1b8)) && (DAT_009dc8b0 != 1)) {
    FUN_00566ee0(&DAT_00719508,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 0x1bf) && (DAT_009dfea6 == 0x1bd)) && (DAT_009dc8b0 != 5)) {
    FUN_00566ee0(&DAT_0071950c,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 0x46) && (DAT_009dfea6 == 0x54)) &&
     ((DAT_009dc8b0 != 5 || (cVar1 = FUN_004b4270(s__1945_00719510), cVar1 == '\0')))) {
    FUN_00566ee0(&DAT_00719518,0x75,0xffff);
    return;
  }
  if (((DAT_007686cc == 4) && (DAT_009dfea6 == 0x53)) &&
     ((DAT_009dc8b0 != 1 || (cVar1 = FUN_004b4270(s__1930_0071951c), cVar1 == '\0')))) {
    FUN_00566ee0(&DAT_00719524,0x75,0xffff);
  }
  else if (((DAT_007686cc == 0x54) && (DAT_009dfea6 == 0x46)) && (DAT_009dc8b0 != 5)) {
    FUN_00566ee0(&DAT_00719528,0x75,0xffff);
  }
  else if (((DAT_007686cc == 0x53) && (DAT_009dfea6 == 4)) && (DAT_009dc8b0 != 1)) {
    FUN_00566ee0(&DAT_0071952c,0x75,0xffff);
  }
  else if ((DAT_007686cc == 4) && (DAT_009dfea6 == 0x16)) {
    FUN_00566ee0(&DAT_00719530,0x75,0xffff);
  }
  else if (DAT_009dfed3 == '\0') {
    if (DAT_009dfeae == '\0') {
      FUN_004e8ea0();
      if (DAT_009dfead != '\0') {
        FUN_0057e6b0(FUN_00592900,0);
        DAT_009dfead = '\0';
      }
      DAT_009dfeac = 0;
      DAT_009dfeae = '\0';
    }
    else {
      DAT_009dfed3 = '\x01';
    }
  }
  return;
}



/* ===== 526df0  FUN_00526df0  size=417 ===== */

void FUN_00526df0(int param_1)

{
  char cVar1;
  int local_230;
  undefined1 local_22c [256];
  char local_12c [256];
  undefined1 local_2c [32];
  uint local_c;
  short local_8 [2];
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_1 = FUN_00514260(param_1 + 1,s_dddddcsssh_00719534,DAT_007a8d94 + 0x13,DAT_007a8d94 + 0x14,
                         DAT_007a8d94 + 0x18,DAT_007a8d94 + 0x16,DAT_007a8d94 + 0x17,
                         DAT_007a8d94 + 0x12,0x20,local_2c,0x100,local_12c,0x100,DAT_007a8d94 + 0x20
                         ,local_8);
  DAT_007a8d94[0x15] = 0;
  if (local_12c[0] == '\0') {
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
  }
  else {
    FUN_005779c0(local_2c,DAT_007a8d94 + 0x1c,1,0xf);
    FUN_00494ff0();
    for (local_230 = 0; local_230 < local_8[0]; local_230 = local_230 + 1) {
      param_1 = FUN_00514260(param_1,&DAT_00719540,0x100,local_22c);
      FUN_004950a0(local_22c);
    }
    (**(code **)(*DAT_007a8d94 + 0x5c))(local_12c);
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 == '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 526fa0  FUN_00526fa0  size=325 ===== */

void FUN_00526fa0(int param_1)

{
  char cVar1;
  int local_c;
  short local_8 [2];
  
  FUN_004be4c0();
  *(undefined1 *)(DAT_009dfe4c + 0x95) = 0;
  param_1 = FUN_00514260(param_1 + 1,&DAT_00719544,local_8);
  if (local_8[0] == 0) {
    (**(code **)(*DAT_007a8d94 + 0x58))(s_HorunEv3_0071955c,0,1);
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 == '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
  }
  else {
    while (local_8[0] != 0) {
      local_8[0] = local_8[0] + -1;
      param_1 = FUN_00514260(param_1,&DAT_00719548,&local_c);
      if (*(int *)(DAT_007a8dac + local_c * 4) != 0) {
        if ((DAT_007a8dac == 0) || (*(int *)(DAT_007a8dac + local_c * 4) == 0)) {
          FUN_00583040(local_c,0x5b,0,s_Unknown_Spell_0071954c);
        }
        else {
          FUN_00583040(local_c,*(undefined2 *)(&DAT_00765d80 + local_c * 2),0,
                       *(undefined4 *)(DAT_007a8dac + local_c * 4));
        }
      }
    }
    local_8[0] = local_8[0] + -1;
    FUN_005a98a0(7);
  }
  return;
}



/* ===== 5270f0  FUN_005270f0  size=158 ===== */

void FUN_005270f0(int param_1)

{
  char cVar1;
  int local_210;
  undefined1 local_20c [512];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_00719568,&local_210);
  local_8 = *(undefined4 *)(DAT_007a8dac + local_210 * 4);
  cVar1 = FUN_005784f0(0x153);
  if (cVar1 == '\0') {
    FUN_00517000(local_20c,0x153,1,&local_8);
    FUN_00436e60(local_20c,DAT_00762ac0,DAT_00762a98,7,0x153);
  }
  FUN_006ccf30();
  return;
}



/* ===== 527190  FUN_00527190  size=200 ===== */

void FUN_00527190(int param_1)

{
  undefined2 local_278 [3];
  undefined1 local_271;
  undefined1 local_270 [16];
  undefined1 local_260 [12];
  undefined2 local_254 [2];
  undefined1 local_250 [16];
  undefined1 local_240 [44];
  undefined1 local_214 [520];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,s_dhhssSScs_0071956c,&local_8,local_278,local_254,0xd,local_270,0xd,
               local_250,0x2a,local_240,0x202,local_214,&local_271,9,local_260);
  FUN_004b4470(local_8,local_278[0],local_254[0],local_270,local_250,local_240,local_214,local_271,
               local_260);
  FUN_006ccf30();
  return;
}



/* ===== 527260  FUN_00527260  size=101 ===== */

void FUN_00527260(int param_1)

{
  char cVar1;
  
  if (0x16259 < DAT_0077c838) {
    param_1 = param_1 + 1;
    cVar1 = FUN_005272d0(&param_1);
    if (cVar1 == '\0') {
      FUN_004271e0(param_1);
    }
    else if (cVar1 == '\x01') {
      FUN_005d7750(param_1);
    }
  }
  return;
}



/* ===== 5272d0  FUN_005272d0  size=34 ===== */

undefined1 FUN_005272d0(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = *param_1 + 1;
  return uVar1;
}



/* ===== 527300  FUN_00527300  size=23 ===== */

void FUN_00527300(int param_1)

{
  FUN_00425850(param_1 + 1);
  return;
}



/* ===== 527320  FUN_00527320  size=589 ===== */

void FUN_00527320(int param_1)

{
  char cVar1;
  short local_14 [2];
  int local_10;
  char local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00719578,&local_8,&local_9,local_14);
  local_10 = FUN_0059b260(local_8);
  if (local_10 != 0) {
    cVar1 = FUN_004010f0((int)*(short *)(local_10 + 0x18));
    if (cVar1 == '\0') {
      if (DAT_009dfec8 == local_10) {
        FUN_0055ffd0((int)local_9);
        if (local_9 == '\x01') {
          FUN_00436fd0(0x15b,DAT_00762ac0,DAT_00762a98);
          FUN_004e1a30((int)local_14[0],2,0,0xffffffff);
        }
        else if (local_9 == '\x03') {
          FUN_00436fd0(0x25b,DAT_00762ac0,DAT_00762a98);
          FUN_004e1a30((int)local_14[0],2,0,0xffffffff);
        }
        else if (local_9 == '\0') {
          FUN_00436fd0(0x15d,DAT_00762ac0,DAT_00762a98);
          FUN_004e1940(2);
          FUN_004e1940(0x25);
          FUN_004e1940(0x6e);
        }
        else if (local_9 == '\x04') {
          if (DAT_009e24dc == '\x02') {
            FUN_004e1a30((int)local_14[0],0x18,0,0xffffffff);
          }
          else if (DAT_009e24dc == '\x03') {
            FUN_004e1a30((int)local_14[0],0x2a,0,0xffffffff);
          }
          else {
            FUN_00436fd0(0x331,DAT_00762ac0,DAT_00762a98);
            FUN_004e1a30((int)local_14[0],0x25,0,0xffffffff);
          }
        }
        else if (local_9 == '\x05') {
          FUN_00436fd0(0x15b,DAT_00762ac0,DAT_00762a98);
          FUN_004e1a30((int)local_14[0],2,0,0xffffffff);
        }
        else if (local_9 == '\x06') {
          FUN_00436fd0(0x54e,DAT_00762ac0,DAT_00762a98);
          FUN_004e1a30((int)local_14[0],0x6e,0,0xffffffff);
        }
      }
      *(char *)(local_10 + 0x29) = local_9;
    }
    else if (DAT_009dfec8 == local_10) {
      FUN_00436fd0(0x4f,DAT_00762ac0,DAT_00762a98);
    }
  }
  return;
}



/* ===== 527570  FUN_00527570  size=178 ===== */

void FUN_00527570(void)

{
  char cVar1;
  
  if ((DAT_00780878 == '\0') && (DAT_009dfeac == '\0')) {
    if ((DAT_009dfec8 == 0) || (cVar1 = FUN_00598890(), cVar1 == '\0')) {
      FUN_00566ee0(&DAT_0071957c,0xe2);
      DAT_00780878 = '\x01';
      FUN_0055fe70(8);
      if (DAT_007a8680 != 0) {
        FUN_0045c7a0();
      }
    }
    else {
      DAT_009dfe90 = 3;
      DAT_009dfe98 = DAT_007686cc;
      DAT_009dfe9c = 0;
      DAT_009dfea0 = 0;
      DAT_009dfe94 = 0;
      DAT_009dfeac = '\x01';
    }
  }
  return;
}



/* ===== 527630  FUN_00527630  size=5 ===== */

void FUN_00527630(void)

{
  return;
}



/* ===== 527640  FUN_00527640  size=139 ===== */

void FUN_00527640(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  byte local_5;
  
  FUN_00514260(param_1 + 1,&LAB_00719580,&local_5);
  iVar1 = local_5 - 0x16;
  switch(local_5) {
  case 0x16:
    iVar2 = FUN_00402830();
    if (*(char *)(iVar2 + 0x1fc) == '\x01') {
      pcVar3 = (char *)FUN_004021a0(0xbca);
    }
    else {
      pcVar3 = (char *)FUN_004021a0(0xbc9);
    }
    break;
  default:
    pcVar3 = (char *)FUN_004021a0(0x40);
    break;
  case 0x1c:
    pcVar3 = (char *)FUN_004021a0(0xc1);
    break;
  case 0x1f:
    pcVar3 = (char *)FUN_004021a0(0x164);
    break;
  case 0x26:
    pcVar3 = (char *)FUN_004021a0(0x40b);
    break;
  case 0x2c:
    pcVar3 = (char *)FUN_004021a0(0x167);
    break;
  case 0x2d:
    pcVar3 = (char *)FUN_004021a0(0x341);
    break;
  case 0x53:
    if (DAT_007aadb9 == '\0') {
      pcVar3 = &LAB_00719584;
    }
    else {
      pcVar3 = s_GameGuard_is_not_running_or_curr_007195b4;
    }
    break;
  case 0x7f:
    pcVar3 = (char *)FUN_004021a0(0x5da);
    break;
  case 0xb4:
    pcVar3 = (char *)FUN_004021a0(0x7d5);
    break;
  case 0xde:
    pcVar3 = (char *)FUN_004021a0(0xc07);
  }
  FUN_0057e2c0(iVar1,pcVar3);
  FUN_004cac50();
  iVar1 = FUN_00402830();
  *(undefined1 *)(iVar1 + 0x1fd) = 1;
  FUN_004f0a10(pcVar3,1);
  func_0x02df0b04(0);
  return;
}



/* ===== 5278d0  FUN_005278d0  size=227 ===== */

void FUN_005278d0(int param_1)

{
  char *pcVar1;
  undefined4 local_21c;
  int local_218;
  char local_214 [260];
  undefined4 local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_21c = 0;
  FUN_00514260(param_1 + 1,&DAT_007195dc,&local_110,0x100,local_214,0x100,local_10c,&local_21c);
  local_218 = FUN_0059b260(local_110);
  if (local_218 != 0) {
    pcVar1 = _strdup(local_214);
    FUN_00599bb0(pcVar1);
    pcVar1 = _strdup(local_10c);
    FUN_00599900(pcVar1);
    *(undefined4 *)(local_218 + 0x50) = local_21c;
  }
  if (local_218 == DAT_009dfec8) {
    FUN_00662aa0();
  }
  FUN_006ccf30();
  return;
}



/* ===== 5279c0  FUN_005279c0  size=72 ===== */

void FUN_005279c0(int param_1)

{
  int iVar1;
  undefined1 local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_007195e4,&local_8,&local_9);
  iVar1 = FUN_0059b260(local_8);
  if (iVar1 != 0) {
    FUN_00599d20(local_9);
  }
  return;
}



/* ===== 527a10  FUN_00527a10  size=231 ===== */

void FUN_00527a10(int param_1)

{
  char cVar1;
  short sVar2;
  
  param_1 = param_1 + 1;
  sVar2 = FUN_005159d0(&param_1);
  DAT_009e2e18 = FUN_00516920(&param_1);
  DAT_009e2e2a = FUN_00516920(&param_1);
  cVar1 = FUN_00516920(&param_1);
  FUN_00669430();
  FUN_0060b7b0();
  if (sVar2 == 0) {
    FUN_00436fd0(0x125,DAT_00762ac0,DAT_00762a98);
    if (cVar1 == '\x01') {
      FUN_004e1940(0x22);
      FUN_004e1940(9);
    }
  }
  else if (cVar1 == '\x02') {
    FUN_004e1a30((int)sVar2,0x22,0,0xffffffff);
  }
  else {
    FUN_004e1a30((int)sVar2,9,6,cVar1);
  }
  return;
}



/* ===== 527b00  FUN_00527b00  size=203 ===== */

void FUN_00527b00(int param_1)

{
  char cVar1;
  short sVar2;
  
  param_1 = param_1 + 1;
  sVar2 = FUN_005159d0(&param_1);
  DAT_009e2e1b = FUN_00516920(&param_1);
  cVar1 = FUN_00516920(&param_1);
  FUN_00669430();
  if (sVar2 == 0) {
    FUN_00436fd0(0x127,DAT_00762ac0,DAT_00762a98);
    if (cVar1 == '\x01') {
      FUN_004e1940(0x23);
      FUN_004e1940(10);
    }
  }
  else if (cVar1 == '\x02') {
    FUN_004e1a30((int)sVar2,0x23,0,0xffffffff);
  }
  else {
    FUN_004e1a30((int)sVar2,10,6,cVar1);
  }
  return;
}



/* ===== 527bd0  FUN_00527bd0  size=177 ===== */

void FUN_00527bd0(int param_1)

{
  short local_c [3];
  char local_5;
  
  FUN_00514260(param_1 + 1,&DAT_00719600,local_c,&local_5);
  if (local_5 == '\x06') {
    FUN_004e1a30((int)local_c[0],6,0,0xffffffff);
  }
  else if (local_5 == '\x03') {
    FUN_004e1a30((int)local_c[0],5,0,0xffffffff);
  }
  else if (local_5 == '\a') {
    FUN_004e1a30((int)local_c[0],7,0,0xffffffff);
  }
  else if (local_5 == '\n') {
    FUN_004e1a30((int)local_c[0],8,0,0xffffffff);
  }
  else {
    FUN_004e1a30((int)local_c[0],4,0,0xffffffff);
  }
  return;
}



/* ===== 527c90  FUN_00527c90  size=113 ===== */

void FUN_00527c90(int param_1)

{
  char cVar1;
  byte local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00719604,&local_8,&local_9);
  cVar1 = FUN_004b4350(local_8,local_9);
  if (cVar1 != '\0') {
    if (*(int *)(DAT_008bf9e0 + 0xc) != local_9 - 1) {
      *(uint *)(DAT_008bf9e0 + 0xc) = local_9 - 1;
    }
    FUN_005a9c50(DAT_008bf9e0);
  }
  return;
}



/* ===== 527d10  FUN_00527d10  size=126 ===== */

void FUN_00527d10(int param_1)

{
  undefined1 local_10c [64];
  undefined1 local_cc [64];
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_00719608,0x40,local_10c,0x40,local_cc);
  sprintf(local_8c,s_Account__s_has_just_logged_in_fr_0071960c,local_10c,local_cc);
  strcpy(&DAT_008bf158,local_8c);
  FUN_006ccf30();
  return;
}



/* ===== 527d90  FUN_00527d90  size=215 ===== */

void FUN_00527d90(int param_1)

{
  undefined1 local_40 [24];
  uint local_28;
  undefined2 local_24 [3];
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_11;
  int local_10;
  ushort local_c [2];
  undefined4 local_8;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_1 = FUN_00514260(param_1 + 1,&DAT_00719634,&local_8,local_c);
  FUN_004be4c0();
  FUN_0041bf80(local_8);
  for (local_10 = 0; local_10 < (int)(uint)local_c[0]; local_10 = local_10 + 1) {
    param_1 = FUN_00514260(param_1,s_dshccd_00719638,&local_18,0x15,local_40,local_24,&local_1d,
                           &local_11,&local_1c);
    FUN_0041c0d0(local_18,local_40,local_24[0],local_1d,local_11,local_1c);
  }
  FUN_005a9c50(DAT_0077fd1c);
  FUN_006ccf30();
  return;
}



/* ===== 527e70  FUN_00527e70  size=116 ===== */

void FUN_00527e70(int param_1)

{
  uint local_c;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00719640,&local_8,&local_c);
  if (local_c >> 0x10 < 9) {
    FUN_0041d700(local_8,local_c >> 0x10,local_c & 0xffff);
    FUN_005a9c50(DAT_0077fd18);
  }
  return;
}



/* ===== 527ef0  FUN_00527ef0  size=333 ===== */

void FUN_00527ef0(int param_1)

{
  int iVar1;
  char local_23c [512];
  uint local_3c;
  short local_38 [2];
  int local_34;
  undefined4 uStack_30;
  int local_2c [10];
  
  local_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_00719644,local_38,(int)&uStack_30 + 3);
  if (local_38[0] == 0x3ee) {
    local_38[0] = 0x3f9;
  }
  local_2c[0] = param_1 + 4;
  for (local_34 = 1; local_34 < uStack_30._3_1_; local_34 = local_34 + 1) {
    iVar1 = FUN_00402e80((&uStack_30)[local_34],0);
    local_2c[local_34] = iVar1 + 1;
  }
  if (local_38[0] < DAT_009dfd10) {
    FUN_00517000(local_23c,(int)local_38[0],(int)uStack_30._3_1_,local_2c);
    if (local_38[0] == 0x725) {
      strcpy(&DAT_008bef48,local_23c);
    }
    else if (local_38[0] == 0x22a) {
      strcpy(&DAT_008befcc,local_23c);
    }
    else if (local_38[0] == 0x229) {
      strcpy(&DAT_008bf050,local_23c);
    }
    else {
      strcpy(&DAT_008bf158,local_23c);
      FUN_0057e4c0(15000,FUN_004e1880,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 528040  FUN_00528040  size=57 ===== */

void FUN_00528040(int param_1)

{
  short local_c [2];
  undefined1 local_8 [4];
  
  FUN_00514260(param_1 + 1,&DAT_00719660,local_8,local_c);
  FUN_004e1a30((int)local_c[0],0xb,0,0xffffffff);
  return;
}



/* ===== 528080  FUN_00528080  size=390 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00528080(int param_1)

{
  char cVar1;
  undefined4 local_a0;
  undefined4 local_9c;
  FILE *local_98;
  char local_94 [132];
  uint local_10;
  char local_9;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = FUN_0057e7c0();
  local_8 = local_8 - _DAT_00773210;
  FUN_00514260(param_1 + 1,&DAT_00719664,&local_9);
  if (local_9 == '\0') {
    FUN_00437020(_DAT_00762a90,s_Ping_time_Server_____d_00719668,local_8);
    local_9c = 1;
    cVar1 = FUN_0040a200(&local_9c);
    if (cVar1 != '\0') {
      local_a0 = 1;
      cVar1 = FUN_0040a200(&local_a0);
      if (cVar1 != '\0') {
        local_98 = fopen(s_pingLog_txt_00719684,&DAT_00719680);
        _strtime(local_94);
        fprintf(local_98,s___s____6d___6d_00719690,local_94,DAT_008ccc68,local_8);
        fclose(local_98);
        DAT_008ccc68 = DAT_008ccc68 + 1;
      }
    }
  }
  else if (local_9 == '\x03') {
    FUN_00437020(_DAT_00762a90,s_Ping_time_NPC_Server_____d_007196a0,local_8);
  }
  else if (local_9 == '\x01') {
    FUN_00437020(_DAT_00762a90,s_Ping_time_Auth_Server_____d_007196bc,local_8);
  }
  else if (local_9 == '\x02') {
    FUN_00437020(_DAT_00762a90,s_Ping_time_Cache_Server_____d_007196d8,local_8);
  }
  FUN_006ccf30();
  return;
}



/* ===== 528210  FUN_00528210  size=270 ===== */

void FUN_00528210(int param_1)

{
  char cVar1;
  char *pcVar2;
  char local_121;
  undefined4 local_120;
  int local_11c;
  short local_118 [2];
  undefined2 local_114 [2];
  undefined4 local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,s_ddhhcs_007196f8,&local_110,&local_120,local_118,local_114,&local_121,
               0x100,local_10c);
  local_11c = FUN_0059b260(local_110);
  if (local_11c != 0) {
    *(undefined4 *)(local_11c + 0x50) = local_120;
    pcVar2 = _strdup(local_10c);
    FUN_00599900(pcVar2);
    FUN_00599dd0(local_114[0]);
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_00590dd0((int)local_118[0],(int)local_121);
    }
    else {
      FUN_005985d0((int)local_118[0],(int)local_121);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 528320  FUN_00528320  size=368 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00528320(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int *local_58;
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  int *local_2c;
  int local_28;
  undefined4 local_24;
  undefined2 local_20 [2];
  undefined2 local_1c [2];
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1a4b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00514260(param_1 + 1,&DAT_00719700,&local_24,local_20,local_1c,0x35,&DAT_008bf2c4,uVar1);
  FUN_00414220(local_20[0],local_1c[0]);
  local_18 = local_18 * 2 + -0x8000;
  local_28 = FUN_0059b260(local_24);
  if (local_28 == 0) {
    _DAT_008bf918 = local_18;
    _DAT_008bf91c = local_14;
    pvVar3 = operator_new(0x1c0);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_58 = (int *)0x0;
    }
    else {
      local_58 = (int *)FUN_004bbbf0(0,0x6e5,0,0,local_18,local_14,0,0);
    }
    local_8 = 0xffffffff;
    local_2c = local_58;
    (**(code **)(*local_58 + 4))();
    FUN_0057e4c0(100,FUN_004da150,0);
    DAT_008bf2fc = 0;
  }
  else {
    DAT_008bf2fc = local_28;
    uVar2 = FUN_0058f5d0(local_3c);
    FUN_00429320(local_4c,uVar2);
    FUN_0057e4c0(100,FUN_004da150,0);
  }
  DAT_007686d4 = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 528490  FUN_00528490  size=431 ===== */

uint FUN_00528490(uint param_1,char *param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == (char *)0x0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 ^ 0xffffffff;
    for (; 7 < param_3; param_3 = param_3 - 8) {
      uVar1 = param_1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)*param_2 ^ param_1) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)param_2[1] ^ uVar1) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)param_2[2] ^ uVar1) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)param_2[3] ^ uVar1) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)param_2[4] ^ uVar1) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)param_2[5] ^ uVar1) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)param_2[6] ^ uVar1) & 0xff) * 4);
      param_1 = uVar1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)param_2[7] ^ uVar1) & 0xff) * 4);
      param_2 = param_2 + 8;
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      param_1 = param_1 >> 8 ^ *(uint *)(&DAT_00719708 + (((int)*param_2 ^ param_1) & 0xff) * 4);
      param_2 = param_2 + 1;
    }
    param_1 = param_1 ^ 0xffffffff;
  }
  return param_1;
}



/* ===== 528640  FUN_00528640  size=5514 ===== */

void FUN_00528640(void *param_1,rsize_t param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_22c;
  int local_1fc;
  int local_1e0;
  int local_1dc;
  int local_1c4;
  int local_1c0;
  int local_170;
  byte local_bc [3];
  byte local_b9;
  byte local_b8;
  byte local_b7;
  byte local_b6;
  byte local_b5;
  byte local_b4;
  byte local_b3;
  byte local_b2;
  undefined1 local_b1;
  undefined1 local_b0;
  char local_af;
  byte local_ae;
  undefined1 local_ad;
  char local_ac;
  byte local_ab;
  byte local_aa;
  undefined1 local_a9;
  byte local_a8;
  byte local_a7;
  byte local_a6;
  byte local_a5;
  byte local_a4;
  byte local_a2;
  byte local_a0;
  char local_9f;
  byte local_9e;
  byte local_9d;
  byte local_9c;
  byte local_9a;
  undefined1 local_99;
  byte local_98;
  byte local_97;
  byte local_96;
  undefined1 local_95;
  byte local_92;
  byte local_91;
  byte local_90;
  byte local_8f;
  byte local_8e;
  byte local_8d;
  byte local_8c;
  byte local_8b;
  byte local_8a;
  byte local_89;
  byte local_88;
  byte local_87;
  byte local_86;
  byte local_85;
  byte local_84;
  byte local_83;
  byte local_82;
  byte local_81;
  byte local_80;
  byte local_7f;
  undefined1 local_7e;
  byte local_7c;
  byte local_7b;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  byte local_5e;
  byte local_5d;
  byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  char local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  char local_52;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  char local_4c;
  byte local_4b;
  byte local_4a;
  byte local_3b;
  byte local_3a;
  byte local_39;
  byte local_2c;
  byte local_2b;
  short local_2a;
  byte local_21;
  byte local_20;
  char local_1f;
  char local_18;
  ushort local_17;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (0xb0 < (int)param_2) {
    param_2 = 0xb0;
  }
  memset(local_bc,0,0xb0);
  memcpy_s(local_bc,0xb0,param_1,param_2);
  iVar3 = (uint)local_bc[0] * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x2d,0,0xffffffff);
  }
  iVar3 = (uint)local_b9 * 0x10 + -8;
  if (iVar3 != 0) {
    FUN_004e1a30(iVar3,0x2f,0,0xffffffff);
  }
  iVar3 = (uint)local_b8 * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x30,0,0xffffffff);
  }
  iVar3 = (uint)local_b7 * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x2b,0,0xffffffff);
  }
  iVar3 = (uint)local_b6 * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x31,0,0xffffffff);
  }
  local_8 = (uint)local_b5 * 4 + -2;
  if (0 < local_8) {
    FUN_004e1a30(local_8,0x21,0,0xffffffff);
  }
  iVar3 = (uint)local_b4 * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x33,0,0xffffffff);
  }
  iVar3 = (uint)local_b3 * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x32,0,0xffffffff);
  }
  iVar3 = (uint)local_b2 * 4 + -2;
  if (0 < iVar3) {
    switch(local_b1) {
    case 0x93:
      FUN_004e1a30(iVar3,0x12,0,0xffffffff);
      break;
    case 0x94:
      FUN_004e1a30(iVar3,0x15,0,0xffffffff);
      break;
    case 0x9a:
      FUN_004e1a30(iVar3,0x13,0,0xffffffff);
      break;
    case 0x9b:
      FUN_004e1a30(iVar3,0x16,0,0xffffffff);
      break;
    case 0xa2:
      FUN_004e1a30(iVar3,0x14,0,0xffffffff);
      break;
    case 0xa5:
      FUN_004e1a30(iVar3,0x17,0,0xffffffff);
    }
  }
  iVar3 = (uint)CONCAT11(local_15,local_b0) * 4 + -2;
  if (0 < iVar3) {
    if (local_af == 'q') {
      FUN_004e1a30(iVar3,0x19,0,0xffffffff);
    }
    else if (local_af == 'r') {
      FUN_004e1a30(iVar3,0x1a,0,0xffffffff);
    }
    else if (local_af == -0x3c) {
      FUN_004e1a30(iVar3,0x1d2,0,0xffffffff);
    }
  }
  iVar3 = (uint)local_ae * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x1c,0,0xffffffff);
  }
  iVar3 = (uint)CONCAT11(local_14,local_ad) * 4 + -2;
  if (0 < iVar3) {
    if (local_ac == 't') {
      FUN_004e1a30(iVar3,0x1b,0,0xffffffff);
    }
    else if (local_ac == -0x3d) {
      FUN_004e1a30(iVar3,0x1d1,0,0xffffffff);
    }
  }
  iVar3 = (uint)local_ab * 4 + -2;
  iVar4 = (uint)local_aa * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x28,0,0xffffffff);
  }
  iVar4 = (uint)CONCAT11(local_13,local_a9) * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x2e,0,0xffffffff);
  }
  if (DAT_0077c838 < 0xc54f) goto LAB_0052ada5;
  iVar4 = (uint)local_a8 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x34,0,0xffffffff);
  }
  iVar4 = (uint)local_a7 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x37,0,0xffffffff);
  }
  iVar4 = (uint)local_a6 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x36,0,0xffffffff);
  }
  iVar4 = (uint)local_a5 * 0x10 + -8;
  if (0 < iVar4) {
    if (local_2a == 0x1130) {
      FUN_004e1a30(iVar4,0x38,0,0xffffffff);
    }
    else {
      FUN_004e1a30(iVar4,0x42,0,0xffffffff);
    }
  }
  iVar4 = (uint)local_a4 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x35,0,0xffffffff);
  }
  iVar4 = (uint)local_a2 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x3a,0,0xffffffff);
  }
  iVar4 = (uint)local_a0 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x4a,0,0xffffffff);
  }
  if (local_9f == -0x61) {
    if (0 < iVar3) {
      FUN_004e1a30(iVar3,0x44,0,0xffffffff);
    }
  }
  else if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x24,0,0xffffffff);
  }
  iVar3 = (uint)local_9e * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x43,0,0xffffffff);
  }
  iVar3 = (uint)local_9d * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x48,0,0xffffffff);
  }
  iVar3 = (uint)local_9c * 4 + -2;
  if (0 < iVar3) {
    FUN_004e1a30(iVar3,0x45,0,0xffffffff);
  }
  if (DAT_0077c838 < 0xb7e3c9) {
    local_170 = (uint)local_9a * 4 + -2;
  }
  else {
    local_170 = (uint)local_9a * 0x10 + -8;
  }
  if (0 < local_170) {
    switch(local_99) {
    case 1:
      FUN_004e1a30(local_170,0x4e,0,0xffffffff);
      break;
    case 2:
      FUN_004e1a30(local_170,0x4d,0,0xffffffff);
      break;
    case 3:
      FUN_004e1a30(local_170,0x4f,0,0xffffffff);
      break;
    case 4:
      FUN_004e1a30(local_170,0x50,0,0xffffffff);
      break;
    case 5:
      FUN_004e1a30(local_170,0x51,0,0xffffffff);
      break;
    case 6:
      FUN_004e1a30(local_170,0x84,0,0xffffffff);
      break;
    case 8:
      FUN_004e1a30(local_170,0x152,0,0xffffffff);
      break;
    case 0xb:
      FUN_004e1a30(local_170,0x156,0,0xffffffff);
    }
  }
  local_1e0 = 4;
  if (0x733b89d < DAT_0077c838) {
    local_1e0 = 8;
  }
  iVar3 = (uint)local_98 * local_1e0 + -2;
  if (0 < iVar3) {
    switch(local_97) {
    case 0:
    case 8:
      FUN_004e1a30(iVar3,0x53,0,0xffffffff);
      break;
    case 1:
    case 9:
      FUN_004e1a30(iVar3,0x54,0,0xffffffff);
      break;
    case 2:
    case 10:
      FUN_004e1a30(iVar3,0x55,0,0xffffffff);
      break;
    case 3:
    case 0xb:
      FUN_004e1a30(iVar3,0x56,0,0xffffffff);
      break;
    case 4:
    case 0xc:
      FUN_004e1a30(iVar3,0x57,0,0xffffffff);
      break;
    case 5:
    case 0xd:
      FUN_004e1a30(iVar3,0x58,0,0xffffffff);
      break;
    case 6:
    case 0xe:
      FUN_004e1a30(iVar3,0x59,0,0xffffffff);
      break;
    case 0x10:
    case 0x18:
      FUN_004e1a30(iVar3,0x5d,0,0xffffffff);
      break;
    case 0x11:
    case 0x19:
      FUN_004e1a30(iVar3,0x5e,0,0xffffffff);
      break;
    case 0x12:
    case 0x1a:
      FUN_004e1a30(iVar3,0x5f,0,0xffffffff);
      break;
    case 0x13:
    case 0x1b:
      FUN_004e1a30(iVar3,0x60,0,0xffffffff);
      break;
    case 0x14:
    case 0x1c:
      FUN_004e1a30(iVar3,0x61,0,0xffffffff);
      break;
    case 0x15:
    case 0x1d:
      FUN_004e1a30(iVar3,0x62,0,0xffffffff);
      break;
    case 0x16:
    case 0x1e:
      FUN_004e1a30(iVar3,99,0,0xffffffff);
      break;
    case 0x25:
    case 0x2d:
      FUN_004e1a30(iVar3,0x88,0,0xffffffff);
      break;
    case 0x26:
    case 0x2e:
      FUN_004e1a30(iVar3,0x89,0,0xffffffff);
      break;
    case 0x27:
    case 0x2f:
      FUN_004e1a30(iVar3,0x8a,0,0xffffffff);
      break;
    case 0x28:
    case 0x30:
      FUN_004e1a30(iVar3,0x8b,0,0xffffffff);
      break;
    case 0x29:
    case 0x31:
      FUN_004e1a30(iVar3,0x8c,0,0xffffffff);
      break;
    case 0x2a:
    case 0x32:
      FUN_004e1a30(iVar3,0x8d,0,0xffffffff);
      break;
    case 0x2b:
    case 0x33:
      FUN_004e1a30(iVar3,0x8e,0,0xffffffff);
      break;
    case 0x37:
      FUN_004e1a30(iVar3,0xe1,0,0xffffffff);
      break;
    case 0x3a:
      FUN_004e1a30(iVar3,0xf9,0,0xffffffff);
      break;
    case 0x3c:
      FUN_004e1a30(iVar3,0x121,0,0xffffffff);
      break;
    case 0x46:
    case 0x4e:
      FUN_004e1a30(iVar3,0x129,0,0xffffffff);
      break;
    case 0x47:
    case 0x4f:
      FUN_004e1a30(iVar3,0x12a,0,0xffffffff);
      break;
    case 0x48:
    case 0x50:
      FUN_004e1a30(iVar3,299,0,0xffffffff);
      break;
    case 0x49:
    case 0x51:
      FUN_004e1a30(iVar3,300,0,0xffffffff);
      break;
    case 0x4a:
    case 0x52:
      FUN_004e1a30(iVar3,0x12d,0,0xffffffff);
      break;
    case 0x4b:
    case 0x53:
      FUN_004e1a30(iVar3,0x12e,0,0xffffffff);
      break;
    case 0x4c:
    case 0x54:
      FUN_004e1a30(iVar3,0x12f,0,0xffffffff);
      break;
    case 0x56:
    case 0x5e:
      FUN_004e1a30(iVar3,0x132,0,0xffffffff);
      break;
    case 0x57:
    case 0x5f:
      FUN_004e1a30(iVar3,0x133,0,0xffffffff);
      break;
    case 0x58:
    case 0x60:
      FUN_004e1a30(iVar3,0x134,0,0xffffffff);
      break;
    case 0x59:
    case 0x61:
      FUN_004e1a30(iVar3,0x135,0,0xffffffff);
      break;
    case 0x5a:
    case 0x62:
      FUN_004e1a30(iVar3,0x136,0,0xffffffff);
      break;
    case 0x5b:
    case 99:
      FUN_004e1a30(iVar3,0x137,0,0xffffffff);
      break;
    case 0x5c:
    case 100:
      FUN_004e1a30(iVar3,0x138,0,0xffffffff);
      break;
    case 0x66:
    case 0x6e:
      FUN_004e1a30(iVar3,0x13a,0,0xffffffff);
      break;
    case 0x67:
    case 0x6f:
      FUN_004e1a30(iVar3,0x13b,0,0xffffffff);
      break;
    case 0x68:
    case 0x70:
      FUN_004e1a30(iVar3,0x13c,0,0xffffffff);
      break;
    case 0x69:
    case 0x71:
      FUN_004e1a30(iVar3,0x13d,0,0xffffffff);
      break;
    case 0x6a:
    case 0x72:
      FUN_004e1a30(iVar3,0x13e,0,0xffffffff);
      break;
    case 0x6b:
    case 0x73:
      FUN_004e1a30(iVar3,0x13f,0,0xffffffff);
      break;
    case 0x6c:
    case 0x74:
      FUN_004e1a30(iVar3,0x140,0,0xffffffff);
      break;
    case 0x76:
    case 0x7e:
      FUN_004e1a30(iVar3,0x142,0,0xffffffff);
      break;
    case 0x77:
    case 0x7f:
      FUN_004e1a30(iVar3,0x143,0,0xffffffff);
      break;
    case 0x78:
    case 0x80:
      FUN_004e1a30(iVar3,0x144,0,0xffffffff);
      break;
    case 0x79:
    case 0x81:
      FUN_004e1a30(iVar3,0x145,0,0xffffffff);
      break;
    case 0x7a:
    case 0x82:
      FUN_004e1a30(iVar3,0x146,0,0xffffffff);
      break;
    case 0x7b:
    case 0x83:
      FUN_004e1a30(iVar3,0x147,0,0xffffffff);
      break;
    case 0x7c:
    case 0x84:
      FUN_004e1a30(iVar3,0x148,0,0xffffffff);
      break;
    case 0x86:
    case 0x8e:
      FUN_004e1a30(iVar3,0x14a,0,0xffffffff);
      break;
    case 0x87:
    case 0x8f:
      FUN_004e1a30(iVar3,0x14b,0,0xffffffff);
      break;
    case 0x88:
    case 0x90:
      FUN_004e1a30(iVar3,0x14c,0,0xffffffff);
      break;
    case 0x89:
    case 0x91:
      FUN_004e1a30(iVar3,0x14d,0,0xffffffff);
      break;
    case 0x8a:
    case 0x92:
      FUN_004e1a30(iVar3,0x14e,0,0xffffffff);
      break;
    case 0x8b:
    case 0x93:
      FUN_004e1a30(iVar3,0x14f,0,0xffffffff);
      break;
    case 0x8c:
    case 0x94:
      FUN_004e1a30(iVar3,0x150,0,0xffffffff);
      break;
    case 0x97:
      FUN_004e1a30(iVar3,0x154,0,0xffffffff);
      break;
    case 0x99:
    case 0x9a:
    case 0x9b:
      FUN_004e1a30(iVar3,local_97 + 0xc9,0,0xffffffff);
      break;
    case 0xa4:
      FUN_004e1a30(iVar3,0x18d,0,0xffffffff);
    }
  }
  iVar3 = (uint)local_96 * local_1e0 + -2;
  if (0 < iVar3) {
    switch(local_95) {
    case 7:
    case 0xf:
      if (DAT_0077c838 < 0x115c3) {
        FUN_004e1a30(iVar3,0x5a,0,0xffffffff);
      }
      else {
        FUN_004e1a30(iVar3,0x5a,0,0xffffffff);
      }
      break;
    case 0x17:
    case 0x1f:
      if (DAT_0077c838 < 0x115c3) {
        FUN_004e1a30(iVar3,100,0,0xffffffff);
      }
      else {
        FUN_004e1a30(iVar3,100,0,0xffffffff);
      }
      break;
    case 0x2c:
    case 0x34:
      FUN_004e1a30(iVar3,0x8f,0,0xffffffff);
      break;
    case 0x38:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
      FUN_004e1a30(iVar3,0xe3,0,0xffffffff);
      break;
    case 0x4d:
    case 0x55:
      FUN_004e1a30(iVar3,0x130,0,0xffffffff);
      break;
    case 0x5d:
    case 0x65:
      FUN_004e1a30(iVar3,0x139,0,0xffffffff);
      break;
    case 0x6d:
    case 0x75:
      FUN_004e1a30(iVar3,0x141,0,0xffffffff);
      break;
    case 0x7d:
    case 0x85:
      FUN_004e1a30(iVar3,0x149,0,0xffffffff);
      break;
    case 0x8d:
    case 0x95:
      FUN_004e1a30(iVar3,0x151,0,0xffffffff);
      break;
    case 0x96:
      FUN_004e1a30(iVar3,0x153,0,0xffffffff);
      break;
    case 0x98:
      FUN_004e1a30(iVar3,0xe3,0,0xffffffff);
      break;
    case 0xa5:
      FUN_004e1a30(iVar3,0x1d3,0,0xffffffff);
      break;
    case 0xa6:
      FUN_004e1a30(iVar3,0x1d4,0,0xffffffff);
    }
  }
  iVar3 = (uint)local_92 * local_1e0 + -2;
  if ((0 < iVar3) && (0x1f < local_91)) {
    if (local_91 < 0x25) {
      FUN_004e1a30(iVar3,0x65,0,0xffffffff);
    }
    else if (local_91 == 0x36) {
      FUN_004e1a30(iVar3,0xc4,0,0xffffffff);
    }
  }
  iVar3 = (uint)local_90 * 4 + -2;
  if ((0 < iVar3) && (DAT_0077c838 < 0x7353700)) {
    FUN_004e1a30(iVar3,3,0,0xffffffff);
  }
  iVar3 = (uint)local_8f * 0x10 + -8;
  iVar4 = (uint)local_88 * 0x10 + -8;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x78,0,0xffffffff);
  }
  iVar4 = (uint)local_87 * 0x10 + -8;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x80,0,0xffffffff);
  }
  iVar4 = (uint)local_86 * 0x10 + -8;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x81,0,0xffffffff);
  }
  iVar4 = (uint)local_85 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x71,0,0xffffffff);
  }
  iVar4 = (uint)local_84 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x72,0,0xffffffff);
  }
  iVar4 = (uint)local_83 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x6f,0,0xffffffff);
  }
  iVar4 = (uint)local_82 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x7b,0,0xffffffff);
  }
  iVar4 = (uint)local_81 * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x6c,0,0xffffffff);
  }
  iVar4 = (uint)local_80 * 0x10 + -8;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x6b,0,0xffffffff);
  }
  iVar4 = (uint)local_7f * 4 + -2;
  if (0 < iVar4) {
    FUN_004e1a30(iVar4,0x99,0,0xffffffff);
  }
  iVar4 = (uint)local_7c * 0x20 + -0x10;
  switch(local_7b) {
  case 0x28:
  case 0x29:
    if (0 < iVar4) {
      FUN_004e1a30(iVar4,local_7b + 0x81,0,0xffffffff);
    }
    break;
  case 0x4b:
    if (0 < iVar4) {
      FUN_004e1a30(iVar4,0xe2,0,0xffffffff);
    }
    break;
  case 0xbf:
    if (0 < iVar4) {
      FUN_004e1a30(iVar4,0x1cb,0,0xffffffff);
    }
  }
  iVar4 = (uint)local_70 * 0x20 + -0x10;
  switch(local_6f & 0x7f) {
  case 0x2d:
    FUN_004e1a30(iVar4,0xb7,0,0xffffffff);
    break;
  case 0x3c:
    FUN_004e1a30(iVar4,200,0,0xffffffff);
    break;
  case 0x4a:
    FUN_004e1a30(iVar4,0xdf,0,0xffffffff);
    break;
  case 0x52:
    FUN_004e1a30(iVar4,0xf6,0,0xffffffff);
  }
  iVar4 = (uint)local_6e * 0x20 + -0x10;
  local_6d = local_6d & 0x7f;
  switch(local_6d) {
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
    if (local_6d == 0x2e) {
      FUN_004e1a30(iVar4,0xb9,0,0xffffffff);
    }
    else {
      FUN_004e1a30(iVar4,local_6d + 0x8b,0,0xffffffff);
    }
    break;
  case 0x7a:
    FUN_004e1a30(iVar4,0x156,0,0xffffffff);
    break;
  case 0x7b:
    FUN_004e1a30(iVar4,0x157,0,0xffffffff);
  }
  iVar4 = (uint)local_5c * 10;
  iVar5 = (uint)local_5b * 0x10 + -8;
  if (iVar4 == 100) {
    if (0 < iVar5) {
      FUN_004e1a30(iVar5,0xec,0,0xffffffff);
    }
  }
  else if (iVar4 == 500) {
    if (0 < iVar5) {
      FUN_004e1a30(iVar5,0xed,0,0xffffffff);
    }
  }
  else if ((iVar4 == 1000) && (0 < iVar5)) {
    FUN_004e1a30(iVar5,0xee,0,0xffffffff);
  }
  iVar4 = (uint)local_5a * 10;
  iVar5 = (uint)local_59 * 0x10 + -8;
  if (iVar4 == 0x32) {
    if (0 < iVar5) {
      FUN_004e1a30(iVar5,0xe9,0,0xffffffff);
    }
  }
  else if (iVar4 == 0xfa) {
    if (0 < iVar5) {
      FUN_004e1a30(iVar5,0xea,0,0xffffffff);
    }
  }
  else if ((iVar4 == 500) && (0 < iVar5)) {
    FUN_004e1a30(iVar5,0xeb,0,0xffffffff);
  }
  iVar4 = (uint)local_57 * 0x10 + -8;
  if (local_58 == '\x05') {
    if (0 < iVar4) {
      FUN_004e1a30(iVar4,0xe6,0,0xffffffff);
    }
  }
  else if (local_58 == '\n') {
    if (0 < iVar4) {
      FUN_004e1a30(iVar4,0xe7,0,0xffffffff);
    }
  }
  else if ((local_58 == '\x14') && (0 < iVar4)) {
    FUN_004e1a30(iVar4,0xe8,0,0xffffffff);
  }
  iVar4 = (uint)local_56 * 0x20 + -0x10;
  uVar6 = (uint)local_55;
  switch(uVar6) {
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
    FUN_004e1a30(iVar4,uVar6 + 0xa6,0,0xffffffff);
    break;
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
    FUN_004e1a30(iVar4,uVar6 + 0x10e,0,0xffffffff);
    break;
  case 0xc3:
    FUN_004e1a30(iVar4,0x1d8,0,0xffffffff);
  }
  if (DAT_0077c838 < 0xa854f9) {
    if (0 < iVar3) {
      switch(local_7e) {
      case 10:
        FUN_004e1a30(iVar3,0xd0,0,0xffffffff);
        break;
      case 0x14:
        if (DAT_007aadb9 == '\x04') {
          FUN_004e1a30(iVar3,0xae,0,0xffffffff);
        }
        else {
          FUN_004e1a30(iVar3,0x67,0,0xffffffff);
        }
        break;
      case 0x19:
        FUN_004e1a30(iVar3,0xad,0,0xffffffff);
        break;
      case 0x1e:
        FUN_004e1a30(iVar3,0xa6,0,0xffffffff);
        break;
      case 0x32:
      case 0x4b:
      case 100:
      case 0x7d:
      case 0x96:
        FUN_004e1a30(iVar3,0x65,0,0xffffffff);
      }
    }
  }
  else {
    if (local_52 == '\0') {
      if (0 < iVar3) {
        switch(local_7e) {
        case 10:
          FUN_004e1a30(iVar3,0xd0,0,0xffffffff);
          break;
        case 0x14:
          if (DAT_007aadb9 == '\x04') {
            FUN_004e1a30(iVar3,0xae,0,0xffffffff);
          }
          else {
            FUN_004e1a30(iVar3,0x67,0,0xffffffff);
          }
          break;
        case 0x19:
          FUN_004e1a30(iVar3,0xad,0,0xffffffff);
          break;
        case 0x1e:
        case 0x28:
          FUN_004e1a30(iVar3,0xa6,0,0xffffffff);
          break;
        case 0x32:
        case 0x4b:
        case 100:
        case 0x7d:
        case 0x96:
          FUN_004e1a30(iVar3,0x65,0,0xffffffff);
        }
      }
    }
    else if (0 < iVar3) {
      switch(local_52) {
      case '\x01':
        FUN_004e1a30(iVar3,0x67,0,0xffffffff);
        break;
      case '\x02':
        FUN_004e1a30(iVar3,0xad,0,0xffffffff);
        break;
      case '\x03':
        FUN_004e1a30(iVar3,0x11f,0,0xffffffff);
        break;
      case '\x05':
        FUN_004e1a30(iVar3,0x11e,0,0xffffffff);
      }
    }
  }
  if (DAT_0077c838 < 0xa87d38) {
LAB_0052a575:
    local_1dc = (uint)local_8e * 0x10 + -8;
    local_1c4 = (uint)local_8c * 0x10 + -8;
    local_1c0 = (uint)local_8a * 0x10 + -8;
    local_1fc = (uint)local_5e * 0x10 + -8;
  }
  else {
    if ((DAT_007aafe8 & 8) == 0) goto LAB_0052a575;
    local_1dc = ((uint)local_50 * 0x100 + (uint)local_8e) * 4 + -2;
    local_1c4 = ((uint)local_4f * 0x100 + (uint)local_8c) * 4 + -2;
    local_1c0 = ((uint)local_4e * 0x100 + (uint)local_8a) * 4 + -2;
    local_1fc = ((uint)local_4d * 0x100 + (uint)local_5e) * 4 + -2;
  }
  switch(local_8d) {
  case 0:
  case 0x3d:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,0x68,0,0xffffffff);
    }
    break;
  case 1:
  case 0x3e:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,0x69,0,0xffffffff);
    }
    break;
  case 2:
  case 0x3f:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,0x6a,0,0xffffffff);
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,local_8d + 0x8d,0,0xffffffff);
    }
    break;
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,local_8d + 0x85,0,0xffffffff);
    }
    break;
  case 0x4c:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,0xe4,0,0xffffffff);
    }
    break;
  case 0x53:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,0xf8,0,0xffffffff);
    }
    break;
  case 0x79:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,0xcc,0,0xffffffff);
    }
    break;
  case 0xc1:
    if (0 < local_1dc) {
      FUN_004e1a30(local_1dc,0x1cc,0,0xffffffff);
    }
  }
  switch(local_8b) {
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    if (0 < local_1c4) {
      FUN_004e1a30(local_1c4,local_8b + 0x85,0,0xffffffff);
    }
    break;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
    if (0 < local_1c4) {
      FUN_004e1a30(local_1c4,local_8b + 0x8d,0,0xffffffff);
    }
    break;
  case 0x2a:
  case 0x2b:
    if (0 < local_1c4) {
      FUN_004e1a30(local_1c4,local_8b + 0x81,0,0xffffffff);
    }
    break;
  case 0x2c:
    if (0 < local_1c4) {
      FUN_004e1a30(local_1c4,0xb5,0,0xffffffff);
    }
    break;
  case 0xc1:
    if (0 < local_1c4) {
      FUN_004e1a30(local_1c4,0x1cc,0,0xffffffff);
    }
  }
  switch(local_89) {
  case 0x21:
  case 0x22:
    FUN_004e1a30(local_1c0,local_89 + 0x86,0,0xffffffff);
    break;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
    if (0 < local_1c0) {
      FUN_004e1a30(local_1c0,local_89 + 0x91,0,0xffffffff);
    }
    break;
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
    FUN_004e1a30(local_1c0,local_89 + 0xdf,0,0xffffffff);
    break;
  case 0x84:
    FUN_004e1a30(local_1c0,0x161,0,0xffffffff);
    break;
  case 0x85:
    if (0 < local_1c0) {
      FUN_004e1a30(local_1c0,0x165,0,0xffffffff);
    }
    break;
  case 0xb5:
  case 0xb6:
    if (0 < local_1c0) {
      FUN_004e1a30(local_1c0,0x156,0,0xffffffff);
    }
    break;
  case 0xb9:
    if (0 < local_1c0) {
      FUN_004e1a30(local_1c0,5,0,0xffffffff);
    }
    break;
  case 0xbc:
    if (0 < local_1c0) {
      FUN_004e1a30(local_1c0,0x1c7,0,0xffffffff);
    }
    break;
  case 0xbd:
    if (0 < local_1c0) {
      FUN_004e1a30(local_1c0,0x1c8,0,0xffffffff);
    }
  }
  switch(local_5d) {
  case 0x46:
  case 0x79:
  case 0x82:
    if (0 < local_1fc) {
      FUN_004e1a30(local_1fc,0xcc,0,0xffffffff);
    }
    break;
  case 0x47:
  case 0x83:
    if (0 < local_1fc) {
      FUN_004e1a30(local_1fc,0xcd,0,0xffffffff);
    }
    break;
  case 0x48:
    if (0 < local_1fc) {
      FUN_004e1a30(local_1fc,0xce,0,0xffffffff);
    }
    break;
  case 0x49:
    if (0 < local_1fc) {
      FUN_004e1a30(local_1fc,0xcf,0,0xffffffff);
    }
    break;
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
    if (0 < local_1fc) {
      FUN_004e1a30(local_1fc,local_5d + 0x107,0,0xffffffff);
    }
    break;
  case 0xb4:
    if (0 < local_1fc) {
      FUN_004e1a30(local_1fc,0x1c5,0,0xffffffff);
    }
    break;
  case 0xbb:
    if (0 < local_1fc) {
      FUN_004e1a30(local_1fc,0x1c6,0,0xffffffff);
    }
    break;
  case 0xc2:
    if (0 < local_1fc) {
      FUN_004e1a30(local_1fc,0x1d0,0,0xffffffff);
    }
  }
  sVar2 = (ushort)local_4b + (ushort)local_4a * 0x100;
  cVar1 = local_4c >> 1;
  iVar3 = FUN_00402830();
  *(char *)(iVar3 + 0x148) = cVar1;
  if (cVar1 == '\x02') {
    FUN_004e1a30(sVar2,0x123,4,0xffffffff);
  }
  else if (cVar1 == '\x01') {
    FUN_004e1a30(sVar2,0x124,4,0xffffffff);
  }
  if (0x72ee9b8 < DAT_0077c838) {
    if ((local_3b >> 1 & 7) == 1) {
      FUN_004e1a30((ushort)local_3a + (ushort)local_39 * 0x100,0x178,4,0xffffffff);
    }
    if (((local_2c & 1) != 0) || ((local_2c & 2) != 0)) {
      FUN_004e1a30((uint)local_2b << 4,0x157,0,0xffffffff);
    }
    if (0x7398c64 < DAT_0077c838) {
      if ((DAT_0077c838 < 0xa87d38) || ((DAT_007aafe8 & 8) == 0)) {
        local_22c = (uint)local_21 * 0x10 + -8;
      }
      else {
        local_22c = ((uint)local_20 * 0x100 + (uint)local_21) * 4 + -2;
      }
      if ((local_1f == -0x3f) && (0 < local_22c)) {
        FUN_004e1a30(local_22c,0x1cc,0,0xffffffff);
      }
      if (local_18 == 'r') {
        FUN_004e1a30((uint)local_17 * 4 + -2,0x1a,0,0xffffffff);
      }
    }
  }
LAB_0052ada5:
  FUN_006ccf30();
  return;
}



/* ===== 52b6e0  FUN_0052b6e0  size=139 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052b6e0(void *param_1)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int *unaff_FS_OFFSET;
  float10 fVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uStack_5b20;
  undefined4 uStack_5b1c;
  undefined4 uStack_5b18;
  undefined4 uStack_5b14;
  int *piStack_5b08;
  int iStack_5b00;
  int *piStack_5af4;
  undefined4 *puStack_5aec;
  undefined4 *puStack_5ae4;
  int *piStack_5acc;
  uint uStack_5abc;
  void *pvStack_5ab8;
  int *piStack_5ab4;
  void *pvStack_5ab0;
  int *piStack_5aac;
  undefined1 auStack_5aa8 [16];
  void *pvStack_5a98;
  undefined4 auStack_5a94 [5];
  void *pvStack_5a80;
  undefined4 *puStack_5a7c;
  undefined4 *puStack_5a78;
  undefined4 *puStack_5a74;
  void *pvStack_5a60;
  undefined4 *puStack_5a5c;
  undefined4 *puStack_5a58;
  undefined4 *puStack_5a54;
  void *pvStack_5a50;
  int *piStack_5a4c;
  undefined1 auStack_5a48 [12];
  undefined4 uStack_5a3c;
  undefined4 uStack_5a38;
  undefined4 uStack_5a34;
  undefined4 uStack_5a30;
  undefined4 uStack_5a2c;
  undefined2 uStack_5a28;
  undefined1 uStack_5a26;
  char cStack_5a23;
  undefined1 uStack_5a22;
  undefined1 uStack_5a21;
  void *pvStack_5a20;
  int iStack_5a1c;
  int iStack_5a18;
  void *pvStack_5a14;
  int iStack_5a10;
  int iStack_5a0c;
  ushort uStack_5a08;
  int iStack_5a04;
  int iStack_5a00;
  undefined4 uStack_59fc;
  undefined4 uStack_59f8;
  undefined4 uStack_59f4;
  undefined4 uStack_59f0;
  short sStack_59ec;
  undefined4 uStack_59e8;
  int iStack_59e4;
  undefined4 uStack_59dc;
  undefined1 uStack_59d8;
  undefined4 uStack_59d7;
  undefined4 uStack_59d3;
  undefined4 uStack_59cf;
  undefined4 uStack_59cb;
  undefined2 uStack_59c7;
  undefined1 uStack_59c5;
  undefined4 uStack_59c4;
  undefined4 uStack_59c0;
  undefined4 uStack_59bc;
  undefined4 uStack_59b8;
  undefined2 uStack_59b4;
  undefined1 uStack_59b2;
  int iStack_59b0;
  undefined1 uStack_59a9;
  undefined4 uStack_59a8;
  int iStack_59a4;
  undefined4 uStack_59a0;
  undefined1 uStack_599c;
  char cStack_599b;
  char cStack_599a;
  char cStack_5999;
  int iStack_5998;
  byte bStack_5991;
  short sStack_5990;
  int iStack_598c;
  char cStack_5985;
  undefined2 uStack_5984;
  undefined2 uStack_5980;
  undefined2 uStack_597c;
  int iStack_5978;
  short sStack_5974;
  undefined1 uStack_596d;
  int iStack_596c;
  int iStack_5968;
  char cStack_5961;
  int iStack_5960;
  int iStack_595c;
  int iStack_5958;
  int iStack_5954;
  char cStack_594d;
  int iStack_594c;
  undefined1 auStack_5948 [32];
  undefined1 uStack_5928;
  char acStack_5927 [128];
  undefined1 uStack_58a7;
  undefined1 auStack_58a4 [4];
  undefined1 auStack_58a0 [12];
  int iStack_5894;
  char acStack_5890 [260];
  int iStack_578c;
  char cStack_5785;
  undefined4 uStack_5784;
  undefined1 auStack_5780 [32];
  int iStack_5760;
  char cStack_5759;
  undefined4 uStack_5758;
  int iStack_5754;
  int iStack_5750;
  undefined4 uStack_574c;
  int iStack_5748;
  char cStack_5741;
  undefined4 uStack_5740;
  undefined1 auStack_573c [16];
  undefined1 auStack_572c [16];
  uint uStack_571c;
  undefined2 auStack_5718 [2];
  undefined4 uStack_5714;
  int iStack_5710;
  undefined4 uStack_570c;
  undefined4 uStack_5708;
  uint uStack_5704;
  char cStack_56fe;
  char cStack_56fd;
  undefined4 uStack_56fc;
  undefined4 uStack_56f8;
  char cStack_56f1;
  undefined4 uStack_56f0;
  undefined4 uStack_56ec;
  undefined4 uStack_56e8;
  uint uStack_56e4;
  int iStack_56e0;
  int iStack_56dc;
  char acStack_56d8 [260];
  undefined4 uStack_55d4;
  undefined4 uStack_55d0;
  uint uStack_55cc;
  undefined1 auStack_55c8 [16];
  int iStack_55b8;
  undefined4 uStack_55b4;
  undefined4 uStack_55b0;
  undefined1 uStack_55a9;
  uint uStack_55a8;
  undefined1 auStack_55a4 [16];
  int iStack_5594;
  undefined1 uStack_558d;
  undefined4 uStack_558c;
  undefined1 uStack_5588;
  undefined1 uStack_5587;
  undefined1 uStack_5586;
  undefined1 uStack_5585;
  int iStack_5584;
  char cStack_557e;
  char cStack_557d;
  undefined4 uStack_557c;
  float fStack_5578;
  undefined4 uStack_5574;
  undefined4 uStack_5570;
  undefined4 uStack_556c;
  char cStack_5568;
  char cStack_5567;
  undefined1 uStack_5566;
  char cStack_5565;
  undefined2 uStack_5564;
  char cStack_555d;
  undefined2 uStack_555c;
  int *piStack_5558;
  int *piStack_5554;
  int *piStack_5550;
  int *piStack_554c;
  char cStack_5546;
  char cStack_5545;
  char cStack_5544;
  char cStack_5543;
  char cStack_5542;
  char cStack_5541;
  int iStack_5540;
  char cStack_5539;
  undefined1 auStack_5538 [132];
  int *piStack_54b4;
  undefined4 uStack_54b0;
  undefined4 uStack_54ac;
  int iStack_54a8;
  int iStack_54a4;
  int aiStack_54a0 [4];
  uint uStack_5490;
  int iStack_548c;
  undefined4 uStack_5488;
  int iStack_5484;
  int iStack_5480;
  uint uStack_547c;
  uint uStack_5478;
  uint uStack_5474;
  int iStack_5470;
  undefined4 uStack_546c;
  uint uStack_5468;
  int iStack_5464;
  undefined4 uStack_5460;
  short asStack_545c [2];
  int iStack_5458;
  char cStack_5451;
  char acStack_5450 [132];
  undefined4 uStack_53cc;
  short asStack_53c8 [2];
  short asStack_53c4 [2];
  undefined1 auStack_53c0 [128];
  int iStack_5340;
  short asStack_533c [2];
  short asStack_5338 [2];
  int iStack_5334;
  char cStack_532d;
  char acStack_532c [12];
  char acStack_5320 [128];
  int iStack_52a0;
  char *pcStack_529c;
  int iStack_5298;
  int iStack_5294;
  char acStack_5290 [260];
  int iStack_518c;
  int iStack_5188;
  int iStack_5184;
  undefined4 uStack_5180;
  int iStack_517c;
  char cStack_5175;
  int iStack_5174;
  int iStack_5170;
  int iStack_516c;
  int iStack_5168;
  int iStack_5164;
  int iStack_5160;
  int iStack_515c;
  int iStack_5158;
  int iStack_5154;
  int iStack_5150;
  uint uStack_514c;
  undefined1 uStack_5145;
  byte bStack_5144;
  undefined1 uStack_5143;
  undefined1 uStack_5142;
  undefined1 uStack_5141;
  bool bStack_5140;
  undefined1 uStack_513f;
  undefined1 uStack_513e;
  undefined1 uStack_513d;
  int iStack_513c;
  undefined1 uStack_5135;
  int iStack_5134;
  char cStack_512e;
  byte bStack_512d;
  undefined4 uStack_512c;
  int iStack_5128;
  int iStack_5124;
  int iStack_5120;
  int iStack_511c;
  char acStack_5118 [4096];
  int iStack_4118;
  undefined4 uStack_4114;
  uint uStack_4110;
  uint uStack_410c;
  char cStack_4105;
  int *piStack_4104;
  undefined4 uStack_4100;
  undefined4 uStack_40fc;
  int iStack_40f8;
  int iStack_40f4;
  int aiStack_40f0 [4];
  undefined4 uStack_40e0;
  int iStack_40dc;
  byte bStack_40d5;
  int iStack_40d4;
  byte bStack_40cd;
  undefined4 uStack_40cc;
  undefined1 auStack_40c8 [19];
  char cStack_40b5;
  size_t sStack_40ac;
  undefined1 uStack_40a7;
  undefined1 uStack_40a6;
  undefined1 uStack_40a5;
  undefined4 uStack_40a4;
  int iStack_40a0;
  undefined1 auStack_409c [16];
  ushort auStack_408c [2];
  char acStack_4088 [4102];
  byte bStack_3082;
  byte bStack_3081;
  int iStack_3080;
  byte bStack_3079;
  int iStack_3078;
  byte bStack_3071;
  int iStack_3070;
  undefined1 auStack_306c [16];
  ushort auStack_305c [2];
  char acStack_3058 [4101];
  byte bStack_2053;
  byte bStack_2052;
  byte bStack_2051;
  undefined4 uStack_2050;
  uint uStack_204c;
  int iStack_2048;
  uint uStack_2044;
  undefined4 uStack_2040;
  uint uStack_203c;
  undefined1 auStack_2038 [516];
  undefined4 uStack_1e34;
  int iStack_1e30;
  undefined4 uStack_1e2c;
  char cStack_1e28;
  undefined1 auStack_1e27 [515];
  char acStack_1c24 [35];
  byte bStack_1c01;
  char acStack_1c00 [516];
  int iStack_19fc;
  undefined1 auStack_19f8 [256];
  undefined1 auStack_18f8 [260];
  undefined4 uStack_17f4;
  char cStack_17ee;
  char cStack_17ed;
  int iStack_17ec;
  byte bStack_17e5;
  undefined1 auStack_17e4 [35];
  byte bStack_17c1;
  undefined1 auStack_17c0 [104];
  int iStack_1758;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_1754 [28];
  undefined1 auStack_1738 [32];
  char acStack_1718 [14];
  char cStack_170a;
  undefined1 uStack_1709;
  char acStack_1708 [263];
  undefined1 uStack_1601;
  char acStack_1600 [260];
  int iStack_14fc;
  int iStack_14f8;
  int iStack_14f4;
  undefined4 uStack_14f0;
  undefined1 uStack_14e9;
  char acStack_14e8 [35];
  undefined1 uStack_14c5;
  undefined1 uStack_14c4;
  char acStack_14c3 [35];
  uint uStack_14a0;
  undefined1 uStack_149c;
  uint uStack_1498;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_1494 [28];
  char acStack_1478 [32];
  char acStack_1458 [104];
  uint uStack_13f0;
  int iStack_13ec;
  undefined1 auStack_13e8 [24];
  undefined1 auStack_13d0 [258];
  undefined1 uStack_12ce;
  undefined1 uStack_12cd;
  uint uStack_12cc;
  char acStack_12c8 [132];
  char acStack_1244 [32];
  uint uStack_1224;
  undefined1 auStack_1220 [263];
  undefined1 uStack_1119;
  undefined1 auStack_1118 [263];
  undefined1 uStack_1011;
  int iStack_1010;
  int iStack_100c;
  int iStack_1008;
  undefined4 uStack_1004;
  undefined1 uStack_ffe;
  undefined1 uStack_ffd;
  uint uStack_ffc;
  char acStack_ff8 [260];
  char acStack_ef4 [32];
  uint uStack_ed4;
  int iStack_ed0;
  uint uStack_ecc;
  char acStack_ec8 [16];
  char acStack_eb8 [512];
  int iStack_cb8;
  uint uStack_cb4;
  short sStack_cb0;
  byte bStack_ca9;
  int iStack_ca8;
  int iStack_ca4;
  int iStack_ca0;
  int iStack_c9c;
  int iStack_c98;
  int iStack_c94;
  int iStack_c90;
  int iStack_c8c;
  char cStack_c85;
  int iStack_c84;
  void *pvStack_c80;
  undefined4 uStack_c7c;
  undefined1 auStack_c78 [263];
  char cStack_b71;
  undefined1 auStack_b70 [263];
  char cStack_a69;
  undefined1 auStack_a68 [260];
  int iStack_964;
  char cStack_95e;
  byte bStack_95d;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  undefined4 uStack_954;
  char acStack_950 [512];
  byte bStack_750;
  byte bStack_74f;
  byte bStack_74e;
  byte bStack_74d;
  uint uStack_74c;
  short sStack_748;
  uint uStack_744;
  char acStack_740 [256];
  int iStack_640;
  short sStack_63c;
  byte bStack_635;
  int iStack_634;
  int *piStack_630;
  int iStack_62c;
  undefined4 uStack_628;
  char cStack_624;
  char cStack_623;
  char cStack_622;
  char cStack_621;
  int iStack_620;
  int iStack_61c;
  char acStack_618 [263];
  byte bStack_511;
  char acStack_510 [260];
  int iStack_40c;
  int iStack_408;
  undefined1 auStack_404 [20];
  uint uStack_3f0;
  int iStack_3ec;
  undefined1 auStack_3e8 [20];
  uint uStack_3d4;
  int iStack_3d0;
  undefined1 auStack_3cc [20];
  uint uStack_3b8;
  char *pcStack_3b4;
  undefined1 auStack_3b0 [8];
  undefined1 auStack_3a8 [4];
  undefined1 auStack_3a4 [13];
  undefined1 auStack_397 [15];
  char acStack_388 [132];
  FILE *pFStack_304;
  char acStack_300 [160];
  char acStack_260 [71];
  byte bStack_219;
  char acStack_218 [512];
  uint local_18;
  undefined4 uStack_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_006f1b05;
  local_10 = *unaff_FS_OFFSET;
  uStack_14 = 0x52b6fb;
  uVar4 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1 = (void *)((int)param_1 + 1);
  local_18 = uVar4;
  uVar1 = FUN_005272d0(&param_1,uVar4);
  uStack_14 = CONCAT13(uVar1,(undefined3)uStack_14);
  switch(uVar1) {
  case 0:
    DAT_009dfed1 = '\x01';
    DAT_009dfed4 = FUN_00515740(&param_1);
    uVar19 = FUN_004021a0(DAT_009dfed4 + 0x390);
    pcVar8 = (char *)FUN_004021a0(0x27f);
    sprintf(acStack_218,pcVar8,uVar19);
    FUN_00436e60(acStack_218,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    if (((DAT_009dfec8 != 0) && (DAT_009dfed1 != '\0')) &&
       (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 != '\0')) {
      FUN_004f6660(0xe);
    }
    break;
  case 1:
    DAT_009dfed4 = FUN_00515740(&param_1);
    uVar19 = FUN_004021a0(DAT_009dfed4 + 0x390);
    pcVar8 = (char *)FUN_004021a0(0x280);
    sprintf(acStack_218,pcVar8,uVar19);
    FUN_00436e60(acStack_218,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    if (((DAT_009dfec8 != 0) && (DAT_009dfed1 != '\0')) &&
       (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 != '\0')) {
      FUN_004f6900(0xffffffff);
    }
    DAT_009dfed1 = '\0';
    break;
  case 2:
    DAT_009dfed1 = '\x01';
    DAT_009dfed4 = FUN_00515740(&param_1);
    cVar2 = FUN_005784f0(0x281);
    if (cVar2 == '\0') {
      uVar19 = FUN_004021a0(DAT_009dfed4 + 0x390);
      pcVar8 = (char *)FUN_004021a0(0x281);
      sprintf(acStack_218,pcVar8,uVar19);
      FUN_00436e60(acStack_218,DAT_00762ac0,DAT_00762a98,7,0x281);
    }
    if (((DAT_009dfec8 != 0) && (DAT_009dfed1 != '\0')) &&
       (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 != '\0')) {
      FUN_004f6660(0xe);
    }
    break;
  case 3:
    DAT_009dfed1 = '\x01';
    cVar2 = FUN_005784f0(0x282);
    if (cVar2 == '\0') {
      uVar21 = 0x282;
      uVar18 = 7;
      uVar19 = DAT_00762ac0;
      uVar7 = DAT_00762a98;
      uVar13 = FUN_004021a0(0x282);
      FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    }
    if (((DAT_009dfec8 != 0) && (DAT_009dfed1 != '\0')) &&
       (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 != '\0')) {
      FUN_004f6ae0(0x10,0xe);
    }
    break;
  case 4:
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x283);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    if (((DAT_009dfec8 != 0) && (DAT_009dfed1 != '\0')) &&
       (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 != '\0')) {
      FUN_004f6ae0(0xf,0xffffffff);
    }
    DAT_009dfed1 = '\0';
    break;
  case 5:
    iStack_40c = FUN_00515740(&param_1);
    if (iStack_40c == 0) {
      FUN_00436fd0(0x286,DAT_00762ac0,DAT_00762a98);
      DAT_008bf20c = 0;
      DAT_008bf260 = 0;
      FUN_004f6900(0xffffffff);
    }
    else {
      DAT_008bf20c = FUN_0059b260(iStack_40c);
      if (DAT_008bf20c != 0) {
        strcpy(&DAT_008bf260,*(char **)(DAT_008bf20c + 0x60));
        uVar19 = *(undefined4 *)(DAT_008bf20c + 0x60);
        pcVar8 = (char *)FUN_004021a0(0x285);
        sprintf(acStack_510,pcVar8,uVar19);
        cVar2 = FUN_005784f0(0x285);
        if (cVar2 == '\0') {
          FUN_00436e60(acStack_510,DAT_00762ac0,DAT_00762a98,7,0x285);
        }
      }
      if ((DAT_009dfed0 == '\0') &&
         (((DAT_009dfec8 == 0 || (DAT_009dfed1 == '\0')) ||
          (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 == '\0')))) {
        FUN_004f6660(10);
      }
    }
    break;
  case 6:
    bStack_511 = FUN_00516920(&param_1);
    if (bStack_511 == 0) {
      FUN_00436fd0(0x288,DAT_00762ac0,DAT_00762a98);
    }
    else if (0x289 < DAT_009dfd10) {
      uVar4 = (uint)bStack_511;
      pcVar8 = (char *)FUN_004021a0(0x289);
      sprintf(acStack_618,pcVar8,uVar4);
      FUN_00436e60(acStack_618,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    break;
  case 7:
    uVar19 = FUN_00515740(&param_1);
    iStack_61c = FUN_0059b260(uVar19);
    if (iStack_61c != 0) {
      FUN_0059cb20(1);
    }
    break;
  case 8:
    uVar19 = FUN_00515740(&param_1);
    iStack_620 = FUN_0059b260(uVar19);
    if (iStack_620 != 0) {
      FUN_0059cb20(0);
    }
    break;
  case 9:
    FUN_004f6ae0(0x14,0xffffffff);
    FUN_00436fd0(0x316,DAT_00762ac0,DAT_00762a98);
    break;
  case 10:
    DAT_009e2e2a = FUN_00516920(&param_1);
    FUN_00669640();
    FUN_0060b7b0();
    break;
  case 0xb:
    DAT_009e2e2b = FUN_00516920(&param_1);
    FUN_005fd670();
    FUN_0060b3a0();
    break;
  case 0xc:
    cStack_623 = FUN_00516920(&param_1);
    cStack_621 = FUN_00516920(&param_1);
    cStack_622 = FUN_00516920(&param_1);
    FUN_00402830();
    iVar12 = FUN_004027d0();
    if (iVar12 < cStack_623) {
      iVar12 = (int)cStack_623;
      uVar19 = FUN_004021a0(0x2a0);
      FUN_00437020(DAT_00762ac0,uVar19,iVar12);
    }
    else {
      FUN_00402830();
      iVar12 = FUN_004027d0();
      if (cStack_621 < iVar12) {
        iVar12 = (int)cStack_621;
        uVar19 = FUN_004021a0(0x2a1);
        FUN_00437020(DAT_00762ac0,uVar19,iVar12);
      }
    }
    if (cStack_622 != '\0') {
      DAT_00780878 = 0;
      DAT_00780879 = 0;
      FUN_0055ff20(3);
      FUN_0055ff20(4);
    }
    break;
  case 0xd:
    cStack_624 = FUN_00516920(&param_1);
    uStack_628 = FUN_00515740(&param_1);
    iStack_62c = FUN_0059b260(uStack_628);
    if ((iStack_62c != 0) && (cStack_624 != '\0')) {
      pvStack_5a50 = operator_new(0x1c0);
      uStack_8 = 1;
      if (pvStack_5a50 == (void *)0x0) {
        piStack_5acc = (int *)0x0;
      }
      else {
        piStack_5acc = (int *)FUN_004bbbf0(0,cStack_624 + 0x875,0,0,
                                           *(undefined4 *)(iStack_62c + 0x34),
                                           *(undefined4 *)(iStack_62c + 0x38),0,0);
      }
      piStack_5a4c = piStack_5acc;
      uStack_8 = 0xffffffff;
      piStack_630 = piStack_5acc;
      (**(code **)(*piStack_5acc + 4))();
    }
    break;
  case 0xe:
    bStack_74f = FUN_00516920(&param_1);
    bStack_74e = FUN_00516920(&param_1);
    uStack_744 = FUN_00515740(&param_1);
    uStack_74c = FUN_00515740(&param_1);
    sStack_63c = FUN_005159d0(&param_1);
    sStack_748 = FUN_005159d0(&param_1);
    bStack_74d = FUN_00516920(&param_1);
    bStack_635 = FUN_00516920(&param_1);
    *(undefined1 *)(DAT_007a8d94 + 0x20) = 0;
    FUN_00494ff0();
    iStack_634 = uStack_744 / 6 + 0x32ca1980;
    iStack_640 = FUN_0057e8a0(iStack_634);
    sprintf(acStack_740,s__02d__02d_0071af54,*(undefined4 *)(iStack_640 + 8),
            *(undefined4 *)(iStack_640 + 4));
    FUN_004950a0(acStack_740);
    acStack_740[0] = '\0';
    if ((bStack_74f & 0x40) != 0) {
      pcVar8 = (char *)FUN_004021a0(0x518);
      strcat(acStack_740,pcVar8);
      strcat(acStack_740,&DAT_0071af60);
    }
    if ((bStack_74f & 0x20) != 0) {
      pcVar8 = (char *)FUN_004021a0(0x516);
      strcat(acStack_740,pcVar8);
      strcat(acStack_740,&DAT_0071af64);
    }
    if ((bStack_74f & 0x10) != 0) {
      pcVar8 = (char *)FUN_004021a0(8);
      strcat(acStack_740,pcVar8);
      strcat(acStack_740,&DAT_0071af68);
    }
    if ((bStack_74f & 8) != 0) {
      pcVar8 = (char *)FUN_004021a0(4);
      strcat(acStack_740,pcVar8);
      strcat(acStack_740,&DAT_0071af6c);
    }
    if ((bStack_74f & 4) != 0) {
      pcVar8 = (char *)FUN_004021a0(6);
      strcat(acStack_740,pcVar8);
      strcat(acStack_740,&DAT_0071af70);
    }
    if ((bStack_74f & 2) != 0) {
      pcVar8 = (char *)FUN_004021a0(2);
      strcat(acStack_740,pcVar8);
      strcat(acStack_740,&DAT_0071af74);
    }
    if ((bStack_74f & 1) != 0) {
      pcVar8 = (char *)FUN_004021a0(0);
      strcat(acStack_740,pcVar8);
    }
    FUN_004950a0(acStack_740);
    acStack_740[0] = '\0';
    if ((bStack_74e & 1) != 0) {
      pcVar8 = (char *)FUN_004021a0(0x1f);
      strcat(acStack_740,pcVar8);
      strcat(acStack_740,&DAT_0071af78);
    }
    if ((bStack_74e & 2) != 0) {
      pcVar8 = (char *)FUN_004021a0(0x20);
      strcat(acStack_740,pcVar8);
    }
    FUN_004950a0(acStack_740);
    _itoa((uint)bStack_74d,acStack_740,10);
    FUN_004950a0(acStack_740);
    _itoa((uint)bStack_635,acStack_740,10);
    FUN_004950a0(acStack_740);
    if ((uStack_74c & 0x10) == 0) {
      uVar19 = FUN_004021a0(0x23d);
      FUN_004950a0(uVar19);
    }
    else {
      uVar19 = FUN_004021a0(0x23e);
      FUN_004950a0(uVar19);
    }
    if ((uStack_74c & 0x2000) == 0) {
      uVar19 = FUN_004021a0(0x23d);
      FUN_004950a0(uVar19);
    }
    else {
      uVar19 = FUN_004021a0(0x23e);
      FUN_004950a0(uVar19);
    }
    if ((uStack_74c & 0x200) == 0) {
      uVar19 = FUN_004021a0(0x23d);
      FUN_004950a0(uVar19);
    }
    else {
      uVar19 = FUN_004021a0(0x23e);
      FUN_004950a0(uVar19);
    }
    if (sStack_63c < 1) {
      if (sStack_63c < 0) {
        acStack_740[0] = '-';
      }
      else {
        acStack_740[0] = '0';
      }
    }
    else {
      acStack_740[0] = '+';
    }
    acStack_740[1] = 0;
    FUN_004950a0(acStack_740);
    if (sStack_748 < 1) {
      if (sStack_748 < 0) {
        acStack_740[0] = '-';
      }
      else {
        acStack_740[0] = '0';
      }
    }
    else {
      acStack_740[0] = '+';
    }
    acStack_740[1] = 0;
    FUN_004950a0(acStack_740);
    if ((uStack_74c & 0x100) == 0) {
      uVar19 = FUN_004021a0(0x23d);
      FUN_004950a0(uVar19);
    }
    else {
      uVar19 = FUN_004021a0(0x23e);
      FUN_004950a0(uVar19);
    }
    if ((uStack_74c & 0x40) == 0) {
      uVar19 = FUN_004021a0(0x2d7);
      FUN_004950a0(uVar19);
    }
    else {
      uVar19 = FUN_004021a0(0x2d6);
      FUN_004950a0(uVar19);
    }
    (**(code **)(*DAT_007a8d94 + 0x58))(s_colos2_0071af7c,0,1);
    cVar2 = FUN_005a9600(DAT_007a8d90);
    if (cVar2 == '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
    break;
  case 0xf:
    bStack_750 = FUN_00516920(&param_1);
    if (bStack_750 == 0) {
      FUN_00436fd0(0x2a6,DAT_00762ac0,DAT_00762a98);
    }
    else {
      uVar19 = FUN_004021a0(bStack_750 + 0x2a7);
      pcVar8 = (char *)FUN_004021a0(0x2a7);
      sprintf(acStack_950,pcVar8,uVar19);
      cVar2 = FUN_005784f0(0x2a7);
      if (cVar2 == '\0') {
        FUN_00436e60(acStack_950,DAT_00762ac0,DAT_00762a98,7,0x2a7);
      }
    }
    break;
  case 0x10:
    uStack_958 = FUN_00515740(&param_1);
    uStack_954 = FUN_00515740(&param_1);
    uStack_95c = FUN_0059b260(uStack_958);
    break;
  case 0x11:
    if ((DAT_007aafe8 & 0x2000) != 0) {
      cStack_95e = FUN_00516920(&param_1);
    }
    bStack_95d = FUN_00516920(&param_1);
    for (iStack_964 = 0; iStack_964 < (int)(uint)bStack_95d; iStack_964 = iStack_964 + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071af84,0x100,auStack_a68);
      if (cStack_95e == '\0') {
        FUN_0065c6d0(auStack_a68);
      }
      else {
        FUN_0065d280(auStack_a68);
      }
    }
    if (cStack_95e == '\0') {
      *(undefined1 *)(DAT_009e33d4 + 0x1c8) = 1;
      FUN_0065c8d0(1);
    }
    else {
      *(undefined1 *)(DAT_009e33d8 + 0x1c8) = 1;
      FUN_0065d4b0(1);
    }
    break;
  case 0x12:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071af88,0x100,auStack_b70,&cStack_a69);
    if (cStack_a69 == '\0') {
      FUN_0065c6d0(auStack_b70);
      FUN_0065c8d0(1);
    }
    else {
      FUN_0065d280(auStack_b70);
      FUN_0065d4b0(1);
    }
    break;
  case 0x13:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071af8c,0x100,auStack_c78,&cStack_b71);
    if (cStack_b71 == '\0') {
      FUN_0065c780(auStack_c78);
      FUN_0065c8d0(1);
    }
    else {
      FUN_0065d330(auStack_c78);
      FUN_0065d4b0(1);
    }
    break;
  case 0x14:
    pvStack_c80 = param_1;
    uStack_c7c = 0x8000;
    if ((DAT_007aafe8 & 0x800) != 0) {
      uStack_c7c = FUN_00515740(&param_1);
    }
    pvStack_c80 = param_1;
    FUN_00528640(param_1,uStack_c7c);
    break;
  case 0x15:
    uVar4 = FUN_005272d0(&param_1,uVar4);
    iStack_c94 = (uVar4 & 0xff) * 0x10 + -8;
    uVar4 = FUN_005272d0(&param_1);
    iStack_c90 = (uVar4 & 0xff) * 0x10 + -8;
    uVar4 = FUN_005272d0(&param_1);
    iStack_c8c = (uVar4 & 0xff) * 0x10 + -8;
    uVar4 = FUN_005272d0(&param_1);
    iStack_c98 = (uVar4 & 0xff) * 0x10 + -8;
    if (DAT_009e24dc == '\x04') {
      if (0 < iStack_c94) {
        FUN_004e1a30(iStack_c94,0x1f,0,0xffffffff);
      }
      if (0 < iStack_c90) {
        FUN_004e1a30(iStack_c90,0x1d,0,0xffffffff);
      }
      if (0 < iStack_c8c) {
        FUN_004e1a30(iStack_c8c,0x1e,0,0xffffffff);
      }
      if (0 < iStack_c98) {
        FUN_004e1a30(iStack_c98,0x20,0,0xffffffff);
      }
    }
    else if (DAT_009e24dc == '\x06') {
      if (0 < iStack_c98) {
        FUN_004e1a30(iStack_c98,0x74,0,0xffffffff);
      }
    }
    else {
      if (0 < iStack_c94) {
        FUN_004e1a30(iStack_c94,0xe,0,0xffffffff);
      }
      if (0 < iStack_c90) {
        FUN_004e1a30(iStack_c90,0x11,0,0xffffffff);
      }
      if (0 < iStack_c8c) {
        FUN_004e1a30(iStack_c8c,0xf,0,0xffffffff);
      }
      if (0 < iStack_c98) {
        FUN_004e1a30(iStack_c98,0x10,0,0xffffffff);
      }
    }
    break;
  case 0x16:
    bStack_ca9 = FUN_005272d0(&param_1,uVar4);
    switch(bStack_ca9) {
    case 0x71:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x19,0,0xffffffff);
      DAT_009e2e13 = FUN_00516920(&param_1);
      break;
    case 0x72:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x1a,0,0xffffffff);
      DAT_009e2e13 = FUN_00516920(&param_1);
      break;
    case 0x74:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x1b,0,0xffffffff);
      DAT_009e2e13 = FUN_00516920(&param_1);
      break;
    case 0x77:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x1c,0,0xffffffff);
      break;
    case 0x93:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x12,0,0xffffffff);
      break;
    case 0x94:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x15,0,0xffffffff);
      break;
    case 0x98:
      sStack_cb0 = FUN_005159d0(&param_1);
      if ((sStack_cb0 == 0) && (DAT_008bf59f != '\0')) {
        FUN_004e1940(0x37);
      }
      break;
    case 0x9a:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x13,0,0xffffffff);
      break;
    case 0x9b:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x16,0,0xffffffff);
      break;
    case 0xa2:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x14,0,0xffffffff);
      break;
    case 0xa5:
      sStack_cb0 = FUN_005159d0(&param_1);
      FUN_004e1a30(sStack_cb0,0x17,0,0xffffffff);
      break;
    case 0xdd:
      sStack_cb0 = FUN_005159d0(&param_1);
      uStack_cb4 = FUN_005272d0(&param_1,uVar4);
      uStack_cb4 = uStack_cb4 & 0xff;
      if (uStack_cb4 == 1) {
        FUN_004e1a30(sStack_cb0,0x4e,0,0xffffffff);
      }
      else if (uStack_cb4 == 2) {
        FUN_004e1a30(sStack_cb0,0x4d,0,0xffffffff);
      }
      else if (uStack_cb4 == 6) {
        FUN_004e1a30(sStack_cb0,0x84,0,0xffffffff);
      }
    }
    if (((0xb3 < bStack_ca9) && (iStack_cb8 = 0xff - (uint)bStack_ca9, iStack_cb8 == 0x1c)) &&
       (sStack_cb0 = FUN_005159d0(&param_1), sStack_cb0 != 0)) {
      FUN_004e1a30(sStack_cb0,0x4a,0,0xffffffff);
    }
    break;
  case 0x17:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071afc4,0xd,acStack_ec8);
    if (acStack_ec8[0] == '\0') {
      pcVar8 = acStack_ec8;
      pcVar9 = (char *)FUN_004021a0(0x2fc);
      sprintf(acStack_eb8,pcVar9,pcVar8);
      FUN_00436e60(acStack_eb8,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    break;
  case 0x18:
    uStack_ed4 = FUN_00515740(&param_1);
    FUN_005427b0(uStack_ed4);
    for (uStack_ffc = 0; uStack_ffc < uStack_ed4; uStack_ffc = uStack_ffc + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071afc8,0x100,acStack_ff8);
      uStack_ffd = FUN_00516920(&param_1);
      FUN_00542d60(uStack_ffd,acStack_ff8);
    }
    uStack_ecc = FUN_00515740(&param_1);
    FUN_005426d0(uStack_ecc);
    for (uStack_ffc = 0; uStack_ffc < uStack_ecc; uStack_ffc = uStack_ffc + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071afcc,0x100,acStack_ff8);
      uStack_ffe = 0;
      if ((DAT_007aafe8 & 0x100000) != 0) {
        uStack_ffe = FUN_00516920(&param_1);
      }
      FUN_00542df0(acStack_ff8,uStack_ffe);
    }
    uVar19 = *(undefined4 *)(DAT_009dfec8 + 0x68);
    uVar7 = FUN_004021a0(0x846);
    sprintf(acStack_ff8,s____s___s_0071afe4,uVar7,uVar19);
    FUN_00534050(acStack_ff8);
    iStack_ed0 = FUN_00515740(&param_1);
    if (iStack_ed0 == 0) {
      uVar19 = FUN_004021a0(0x847);
      sprintf(acStack_ff8,s____s__0071b000,uVar19);
    }
    else {
      iStack_100c = FUN_0057e8a0(iStack_ed0);
      iVar12 = *(int *)(iStack_100c + 0x14) + 0x76c;
      iVar14 = *(int *)(iStack_100c + 0x10) + 1;
      uVar19 = *(undefined4 *)(iStack_100c + 0xc);
      iStack_1010 = iVar12;
      iStack_1008 = iVar14;
      uStack_1004 = uVar19;
      uVar7 = FUN_004021a0(0x847);
      sprintf(acStack_ff8,s____s___d__d__d_0071aff0,uVar7,iVar12,iVar14,uVar19);
    }
    FUN_00534080(acStack_ff8);
    strcpy(acStack_ef4,&DAT_0071869f);
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b008,0x20,acStack_ef4);
    pcVar8 = acStack_ef4;
    uVar19 = FUN_004021a0(0xc26);
    sprintf(acStack_ff8,s____s___s_0071b00c,uVar19,pcVar8);
    FUN_005340b0(acStack_ff8);
    FUN_004be4c0();
    FUN_00542e60();
    if (uStack_ed4 != 0) {
      *(undefined1 *)(DAT_008cccac + 0x1c) = 1;
    }
    cVar2 = FUN_005a9600(DAT_008ccca8);
    if ((cVar2 == '\0') && (FUN_005a9c50(DAT_008ccca8), *(char *)((int)DAT_008cccac + 0x71) != '\0')
       ) {
      FUN_0056e580();
    }
    break;
  case 0x19:
    if (*(char *)(DAT_008cccac + 0x1c) != '\0') {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071b018,0x100,auStack_1118);
      uStack_1011 = FUN_00516920(&param_1);
      FUN_005428f0(uStack_1011,auStack_1118);
      cVar2 = FUN_005a9600(DAT_008ccca8);
      if (cVar2 != '\0') {
        FUN_004be4c0();
        FUN_00542e60();
      }
    }
    break;
  case 0x1a:
    if (*(char *)(DAT_008cccac + 0x1c) != '\0') {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071b01c,0x100,auStack_1220);
      uStack_1119 = FUN_00516920(&param_1);
      FUN_00542c00(auStack_1220);
      cVar2 = FUN_005a9600(DAT_008ccca8);
      if (cVar2 != '\0') {
        FUN_004be4c0();
        FUN_00542e60();
      }
    }
    break;
  case 0x1b:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b10c,&bStack_1c01,0x20,acStack_1c24);
    if ((1 < bStack_1c01) && (bStack_1c01 < 0xc)) {
      cStack_1e28 = '\0';
      memset(auStack_1e27,0,0x1ff);
      sVar5 = strlen(acStack_1c24);
      if (sVar5 == 0) {
        if (DAT_009dfec8 != 0) {
          *(byte *)(DAT_009dfec8 + 0xcd) = bStack_1c01;
        }
        if (bStack_1c01 == 2) {
          uVar19 = FUN_004021a0(0x305);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 3) {
          uVar19 = FUN_004021a0(0x756);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 4) {
          uVar19 = FUN_004021a0(0x303);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 5) {
          uVar19 = FUN_004021a0(0x757);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 6) {
          uVar19 = FUN_004021a0(0x304);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 7) {
          uVar19 = FUN_004021a0(0x305);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 8) {
          uVar19 = FUN_004021a0(0x757);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 9) {
          uVar19 = FUN_004021a0(0x304);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 10) {
          uVar19 = FUN_004021a0(0x303);
          pcVar8 = (char *)FUN_004021a0(0x310);
          sprintf(&cStack_1e28,pcVar8,uVar19);
        }
        else if ((bStack_1c01 == 0xb) && (DAT_008cccac != (undefined4 *)0x0)) {
          cVar2 = FUN_005a9600(DAT_008ccca8);
          if (cVar2 != '\0') {
            FUN_005a9c50(DAT_008ccca8);
          }
          puStack_5a78 = DAT_008cccac;
          puStack_5a74 = DAT_008cccac;
          if (DAT_008cccac != (undefined4 *)0x0) {
            (**(code **)*DAT_008cccac)(1);
          }
          pvStack_5a80 = operator_new(0x218);
          uStack_8 = 6;
          if (pvStack_5a80 == (void *)0x0) {
            puStack_5aec = (undefined4 *)0x0;
          }
          else {
            puVar11 = (undefined4 *)FUN_004141e0(10,0x30,0xcf,299);
            puStack_5aec = (undefined4 *)FUN_00542440(*puVar11,puVar11[1],puVar11[2],puVar11[3]);
          }
          puStack_5a7c = puStack_5aec;
          uStack_8 = 0xffffffff;
          DAT_008cccac = puStack_5aec;
          *(undefined4 **)(DAT_008ccca8 + 8) = puStack_5aec;
        }
      }
      else {
        if (*(char *)(DAT_008cccac + 0x1c) != '\0') {
          FUN_00544620(acStack_1c24,bStack_1c01);
        }
        if (bStack_1c01 == 2) {
          uVar19 = FUN_004021a0(0x305);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 3) {
          uVar19 = FUN_004021a0(0x756);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 4) {
          uVar19 = FUN_004021a0(0x303);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 5) {
          uVar19 = FUN_004021a0(0x757);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 6) {
          uVar19 = FUN_004021a0(0x304);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 7) {
          uVar19 = FUN_004021a0(0x305);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 8) {
          uVar19 = FUN_004021a0(0x757);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 9) {
          uVar19 = FUN_004021a0(0x304);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
        else if (bStack_1c01 == 10) {
          uVar19 = FUN_004021a0(0x303);
          pcVar8 = acStack_1c24;
          pcVar9 = (char *)FUN_004021a0(0x84d);
          sprintf(&cStack_1e28,pcVar9,pcVar8,uVar19);
        }
      }
      if (cStack_1e28 != '\0') {
        FUN_00436e60(&cStack_1e28,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      }
    }
    break;
  case 0x1c:
    if (DAT_008cccac != (undefined4 *)0x0) {
      cVar2 = FUN_005a9600(DAT_008ccca8);
      if (cVar2 != '\0') {
        FUN_005a9c50(DAT_008ccca8);
      }
      puStack_5a58 = DAT_008cccac;
      puStack_5a54 = DAT_008cccac;
      if (DAT_008cccac != (undefined4 *)0x0) {
        (**(code **)*DAT_008cccac)(1);
      }
      pvStack_5a60 = operator_new(0x218);
      uStack_8 = 2;
      if (pvStack_5a60 == (void *)0x0) {
        puStack_5ae4 = (undefined4 *)0x0;
      }
      else {
        puVar11 = (undefined4 *)FUN_004141e0(10,0x30,0xcf,299);
        puStack_5ae4 = (undefined4 *)FUN_00542440(*puVar11,puVar11[1],puVar11[2],puVar11[3]);
      }
      puStack_5a5c = puStack_5ae4;
      uStack_8 = 0xffffffff;
      DAT_008cccac = puStack_5ae4;
      *(undefined4 **)(DAT_008ccca8 + 8) = puStack_5ae4;
    }
    break;
  case 0x1d:
    uStack_1224 = FUN_00515740(&param_1);
    FUN_005426d0(uStack_1224);
    for (uStack_12cc = 0; uStack_12cc < uStack_1224; uStack_12cc = uStack_12cc + 1) {
      uStack_12cd = 0;
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071b020,0x100,auStack_13d0);
      uStack_12ce = FUN_00516920(&param_1);
      FUN_00544650(auStack_13d0,uStack_12ce);
      if ((DAT_007aafe8 & 0x100000) != 0) {
        uStack_12cd = FUN_00516920(&param_1);
      }
      FUN_00542df0(auStack_13d0,uStack_12cd);
    }
    strcpy(acStack_1244,&DAT_007186ee);
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b038,0x20,acStack_1244);
    pcVar8 = acStack_1244;
    uVar19 = FUN_004021a0(0xc26);
    sprintf(acStack_12c8,s____s___s_0071b03c,uVar19,pcVar8);
    FUN_005340b0(acStack_12c8);
    FUN_004be4c0();
    FUN_00542e60();
    cVar2 = FUN_005a9600(DAT_008ccca8);
    if (cVar2 == '\0') {
      FUN_005a9c50(DAT_008ccca8);
    }
    break;
  case 0x1e:
    uStack_17f4 = FUN_00515740(&param_1);
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b104,0x100,auStack_18f8);
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b108,0x100,auStack_19f8);
    iStack_19fc = 0;
    if (0x9e48 < DAT_0077c838) {
      iStack_19fc = FUN_00515740(&param_1);
    }
    if (iStack_19fc != 8) {
      puVar16 = auStack_18f8;
      puVar17 = auStack_19f8;
      pcVar8 = (char *)FUN_004021a0(0x30e);
      sprintf(acStack_1c00,pcVar8,puVar17,puVar16);
      FUN_00436e60(acStack_1c00,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    if ((iStack_19fc < 1) || (0xc < iStack_19fc)) {
      uVar19 = FUN_004021a0(0x397);
      puVar16 = auStack_19f8;
      pcVar8 = (char *)FUN_004021a0(0x30f);
      sprintf(acStack_1c00,pcVar8,puVar16,uVar19);
    }
    else {
      uVar19 = FUN_004021a0(iStack_19fc + 0x390);
      puVar16 = auStack_19f8;
      pcVar8 = (char *)FUN_004021a0(0x30f);
      sprintf(acStack_1c00,pcVar8,puVar16,uVar19);
    }
    FUN_00436e60(acStack_1c00,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    break;
  case 0x1f:
    uStack_1e2c = FUN_00515740(&param_1);
    iStack_1e30 = FUN_0059b260(uStack_1e2c);
    if (iStack_1e30 != 0) {
      uStack_1e34 = *(undefined4 *)(iStack_1e30 + 0x60);
      FUN_00517000(auStack_2038,0x11c,1,&uStack_1e34);
      FUN_00436e60(auStack_2038,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    FUN_00436fd0(0x4d,DAT_00762ac0,DAT_00762a98);
    DAT_008ccc45 = 1;
    break;
  case 0x20:
    bStack_5991 = FUN_005272d0(&param_1,uVar4);
    for (iStack_5998 = 0; iStack_5998 < (int)(uint)bStack_5991; iStack_5998 = iStack_5998 + 1) {
      uVar1 = FUN_005272d0(&param_1,uVar4);
      iVar12 = FUN_00402830();
      *(undefined1 *)(iVar12 + 0x251 + iStack_5998) = uVar1;
    }
    break;
  case 0x21:
    uStack_2050 = FUN_00515740(&param_1);
    uStack_204c = FUN_00515740(&param_1);
    iStack_2048 = FUN_00515740(&param_1);
    uStack_2044 = uStack_204c + iStack_2048;
    uStack_203c = thunk_FUN_0050e115();
    if (uStack_203c < uStack_204c) {
      uStack_204c = uStack_203c;
    }
    if (uStack_203c < uStack_2044) {
      uStack_2044 = uStack_203c + 4;
    }
    uStack_2040 = FUN_00528490(0xd883c01b,uStack_204c,uStack_2044 - uStack_204c);
    uVar19 = FUN_00402800();
    FUN_00566ee0(&DAT_0071b12c,0x78,uStack_2050,uStack_2040,uVar19);
    break;
  case 0x22:
    sVar3 = FUN_005159d0(&param_1);
    iStack_c9c = (int)sVar3;
    if (iStack_c9c != 0) {
      if (DAT_007a9070 == 0x9a1) {
        FUN_004e1a30(iStack_c9c,0x5b,0,0xffffffff);
      }
      else {
        FUN_004e1a30(iStack_c9c,0x26,0,0xffffffff);
      }
    }
    break;
  case 0x23:
    sVar3 = FUN_005159d0(&param_1);
    iStack_ca0 = (int)sVar3;
    if (iStack_ca0 == 0) {
      if (DAT_008bf58f != '\0') {
        FUN_00503bb0(0x27);
      }
      if ((DAT_009dfec8 != 0) && (cVar2 = FUN_00414250(), cVar2 != '\0')) {
        if (DAT_008bf5d5 != '\0') {
          FUN_00503bb0(0x6d);
        }
        if (DAT_008bf5d8 != '\0') {
          FUN_00503bb0(0x70);
        }
        if (DAT_008bf5db != '\0') {
          FUN_00503bb0(0x73);
        }
      }
    }
    else {
      cVar2 = FUN_00401000((int)*(short *)(DAT_009dfec8 + 0x18));
      if (cVar2 == '\0') {
        FUN_004e1a30(iStack_ca0,0x27,0,0xffffffff);
      }
      else {
        FUN_004e1a30(iStack_ca0,0x4b,0,0xffffffff);
      }
    }
    break;
  case 0x24:
    sVar3 = FUN_005159d0(&param_1);
    iStack_ca8 = (int)sVar3;
    if (iStack_ca8 != 0) {
      FUN_004e1a30(iStack_ca8,0x3f,0,0xffffffff);
    }
    break;
  case 0x25:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b1e8,&uStack_40a7,&uStack_40a4,&uStack_40a5,
                                   &uStack_40a6);
    DAT_008ccc98 = uStack_40a4;
    FUN_00566ee0(&DAT_0071b1f0,0xd9,uStack_40a4);
    break;
  case 0x26:
    auStack_5a94[0] = 1;
    cVar2 = FUN_0040a200(auStack_5a94);
    if (cVar2 == '\0') {
      FUN_00494ff0();
      *(undefined1 *)((int)DAT_007a8d94 + 0x181) = 1;
      bStack_3082 = FUN_005272d0(&param_1,uVar4);
      sprintf(acStack_4088,s_TotalUsers__d_0071b1b4,(uint)bStack_3082);
      FUN_004950a0(acStack_4088);
      iStack_3080 = 0;
      for (iStack_40a0 = 0; iStack_40a0 < (int)(uint)bStack_3082; iStack_40a0 = iStack_40a0 + 1) {
        param_1 = (void *)FUN_00514260(param_1,&DAT_0071b1c4,0x10,auStack_409c,&bStack_3079,
                                       &bStack_3081,auStack_408c);
        iVar12 = sprintf(acStack_4088 + iStack_3080,s__s__s__lv__d_m__d_0071b1cc,auStack_409c,
                         (&PTR_DAT_0076a1e4)[bStack_3081],(uint)bStack_3079,(uint)auStack_408c[0]);
        iStack_3080 = iVar12 + iStack_3080;
      }
      FUN_004950a0(acStack_4088);
      (**(code **)(*DAT_007a8d94 + 0x58))(s_pledgeM_0071b1e0,0,1);
      cVar2 = FUN_005a9600(DAT_007a8d90);
      if (cVar2 == '\0') {
        FUN_005a9c50(DAT_007a8d90);
      }
    }
    else {
      bStack_2053 = FUN_005272d0(&param_1,uVar4);
      sprintf(acStack_3058,s_TotalUsers__d_0071b150,(uint)bStack_2053);
      FUN_004be4c0();
      for (iStack_3070 = 0; iStack_3070 < (int)(uint)bStack_2053; iStack_3070 = iStack_3070 + 1) {
        param_1 = (void *)FUN_00514260(param_1,&DAT_0071b160,0x10,auStack_306c,&bStack_2051,
                                       &bStack_2052,auStack_305c);
        sprintf(acStack_3058,s__s___s__lv__d_m__d_0071b168,auStack_306c,
                (&PTR_DAT_0076a200)[bStack_2052],(uint)bStack_2051,(uint)auStack_305c[0]);
        FUN_0057a400(acStack_3058,0xffffff9d,0,0);
      }
      if (bStack_2053 == 0xff) {
        bStack_3071 = FUN_005272d0(&param_1);
        for (iStack_3078 = 0; iStack_3078 < (int)(uint)bStack_3071; iStack_3078 = iStack_3078 + 1) {
          param_1 = (void *)FUN_00514260(param_1,&DAT_0071b17c,0x10,auStack_306c,&bStack_2051,
                                         &bStack_2052,auStack_305c);
          sprintf(acStack_3058,s__s___s__lv__d_m__d_0071b184,auStack_306c,
                  (&PTR_DAT_0076a200)[bStack_2052],(uint)bStack_2051,(uint)auStack_305c[0]);
          FUN_0057a400(acStack_3058,0xffffff9d,0,0);
        }
      }
      cVar2 = FUN_005a9600(DAT_009dfdf4);
      if (cVar2 != '\0') {
        FUN_005a9c50(DAT_009dfdf4);
      }
      cVar2 = FUN_005a9600(DAT_009dfde4);
      if (cVar2 != '\0') {
        FUN_005a9c50(DAT_009dfde4);
      }
      cVar2 = FUN_005a9600(DAT_009dfdec);
      if (cVar2 == '\0') {
        FUN_005a9c50(DAT_009dfdec);
      }
    }
    break;
  case 0x28:
    sVar3 = FUN_005159d0(&param_1);
    iStack_ca4 = (int)sVar3;
    if (iStack_ca4 != 0) {
      FUN_004e1a30(iStack_ca4,0x29,0,0xffffffff);
    }
    break;
  case 0x29:
    sStack_40ac = FUN_00515740(&param_1);
    if ((sStack_40ac != 0) && (sStack_40ac < 0x401)) {
      if (DAT_008ccc34 == '\0') {
        DAT_008ccc38 = sStack_40ac;
        DAT_008ccc3c = operator_new__(sStack_40ac);
        pvStack_5a98 = DAT_008ccc3c;
        memcpy(DAT_008ccc3c,param_1,sStack_40ac);
      }
      else {
        cStack_40b5 = FUN_004b0b10(param_1,sStack_40ac);
        if ((DAT_0077c838 < 0xb80ccd) && (cStack_40b5 == '\0')) {
          puVar16 = auStack_40c8;
          FUN_00402830(puVar16);
          FUN_00403a50(puVar16);
          FUN_004b22f0(auStack_40c8);
          memset(auStack_40c8,0,0xd);
        }
        DAT_008ccc34 = '\0';
      }
    }
    FUN_006c4db0();
    uStack_8 = 7;
    iVar12 = FUN_00402830();
    if (*(char *)(iVar12 + 0x293) == '\0') {
      FUN_006c4e80(1);
    }
    else {
      FUN_006c4e60(1);
    }
    FUN_006c4e30(0,0);
    uStack_8 = 0xffffffff;
    FUN_006c4de0();
    break;
  case 0x2a:
    FUN_00402830();
    uVar19 = FUN_004027d0();
    uVar19 = FUN_00402800(DAT_009e2e13,uVar19);
    uVar19 = FUN_00402800(uVar19);
    FUN_005f32f0(*(undefined4 *)(DAT_009dfec8 + 0x60),*(undefined4 *)(DAT_009dfec8 + 0x68),
                 *(undefined2 *)(DAT_009dfec8 + 0x1a),uVar19);
    _DAT_009dc5c8 = FUN_0057e7c0();
    strcpy(&DAT_009dc5b8,*(char **)(DAT_009dfec8 + 0x60));
    FUN_004cfc60();
    uVar19 = FUN_00414220(0,0);
    FUN_0040cf50(auStack_5aa8,uVar19);
    FUN_005f1e70(0);
    break;
  case 0x2b:
    iVar12 = FUN_00402830();
    *(undefined1 *)(iVar12 + 0x298) = 0;
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x82);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    break;
  case 0x2c:
    FUN_00514260(param_1,&DAT_0071b1f4,&uStack_40cc,&bStack_40cd);
    iStack_40d4 = FUN_0059b260(uStack_40cc);
    if (((iStack_40d4 != 0) && (*(undefined1 *)(iStack_40d4 + 0x128) = 0, bStack_40cd != 0)) &&
       (*(undefined1 *)(iStack_40d4 + 0x128) = 1, iStack_40d4 == DAT_009dfec8)) {
      FUN_004e1a30((uint)bStack_40cd << 2,0x34,0,0xffffffff);
    }
    break;
  case 0x2d:
    FUN_004be4c0();
    bStack_219 = FUN_00516920(&param_1);
    if (bStack_219 != 0) {
      sprintf(acStack_260,s_bot_list_txt_0071af00);
      pFStack_304 = fopen(acStack_260,&DAT_0071af10);
      _strtime(acStack_300);
      fprintf(pFStack_304,s___s____d__0071af14,acStack_300,(uint)bStack_219);
      FUN_00538070();
      uStack_8 = 0;
      while (bStack_219 != 0) {
        bStack_219 = bStack_219 - 1;
        param_1 = (void *)FUN_00514260(param_1,&PTR_DAT_0071af20,auStack_3a8,0xd,auStack_3a4,0xd,
                                       auStack_397);
        FUN_005381b0(auStack_3a8);
      }
      bStack_219 = bStack_219 - 1;
      FUN_005381f0();
      FUN_00538150(auStack_3b0);
      while( true ) {
        uVar19 = FUN_00538180(auStack_5a48);
        cVar2 = FUN_00538530(uVar19);
        if (cVar2 == '\0') break;
        uVar19 = FUN_005384f0();
        pcStack_3b4 = (char *)FUN_00533f80(uVar19);
        sVar5 = strlen(pcStack_3b4);
        pcStack_3b4[sVar5 - 9] = '\0';
        iVar12 = FUN_005384f0(pcStack_3b4 + 4);
        iVar12 = FUN_005384f0(iVar12 + 0x11);
        sprintf(acStack_388,s___10s___s___s_0071af24,iVar12 + 4);
        FUN_0057a400(acStack_388,0xffffff9d,0,0);
        iVar12 = FUN_005384f0(pcStack_3b4 + 4);
        iVar12 = FUN_005384f0(iVar12 + 0x11);
        fprintf(pFStack_304,s___10s___s___s_0071af34,iVar12 + 4);
        FUN_00538510();
      }
      fprintf(pFStack_304,&DAT_0071af44);
      fclose(pFStack_304);
      uStack_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
    cVar2 = FUN_005a9600(DAT_009dfdf4);
    if (cVar2 != '\0') {
      FUN_005a9c50(DAT_009dfdf4);
    }
    cVar2 = FUN_005a9600(DAT_009dfde4);
    if (cVar2 != '\0') {
      FUN_005a9c50(DAT_009dfde4);
    }
    cVar2 = FUN_005a9600(DAT_009dfdec);
    if (cVar2 == '\0') {
      FUN_005a9c50(DAT_009dfdec);
    }
    break;
  case 0x2f:
    bStack_40d5 = FUN_005272d0(&param_1,uVar4);
    for (iStack_40dc = 0; iStack_40dc < (int)(uint)bStack_40d5; iStack_40dc = iStack_40dc + 1) {
      uStack_40e0 = FUN_00515740(&param_1);
      *(undefined4 *)(&DAT_009df590 + iStack_40dc * 4) = uStack_40e0;
      *(undefined4 *)(&DAT_009df570 + iStack_40dc * 4) = 0;
      *(undefined4 *)(&DAT_009df570 + iStack_40dc * 4) =
           *(undefined4 *)(*(int *)(DAT_009dfae4 + 0x58) + iStack_40dc * 4);
      *(undefined4 *)(*(int *)(&DAT_009df570 + iStack_40dc * 4) + 0x68) = 10;
    }
    break;
  case 0x30:
    aiStack_40f0[3] = FUN_00515740(&param_1);
    if (aiStack_40f0[3] < 0) {
      aiStack_40f0[3] = -aiStack_40f0[3];
      FUN_004f65a0(aiStack_40f0[3],0);
    }
    else if (aiStack_40f0[3] < 0x1a) {
      if (aiStack_40f0[3] == 0x19) {
        FUN_005f3650(0x32a,0x4c9);
        FUN_005f1b50(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      else if (aiStack_40f0[3] == 0xb) {
        FUN_005f3650(0x330,0x3f3);
        FUN_005f1b50(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      else if ((aiStack_40f0[3] == 0xc) && (cVar2 = FUN_004f5a90(), cVar2 == '\0')) {
        FUN_004f65a0(0x3f4,0);
      }
    }
    else if (aiStack_40f0[3] == 0x2711) {
      iStack_40f4 = 0;
      aiStack_40f0[0] = 0x7fa;
      aiStack_40f0[1] = 0x7ee;
      aiStack_40f0[2] = 0x7ed;
      for (iStack_40f8 = 0; iStack_40f8 < DAT_009dfeec; iStack_40f8 = iStack_40f8 + 1) {
        piVar10 = (int *)FUN_004178c0(iStack_40f8);
        if (*(char *)(*piVar10 + 0x27) != '\0') {
          piVar10 = (int *)FUN_004178c0(iStack_40f8);
          uVar19 = *(undefined4 *)(*piVar10 + 0x38);
          piVar10 = (int *)FUN_004178c0(iStack_40f8);
          FUN_00414220(*(undefined4 *)(*piVar10 + 0x34),uVar19);
          pvStack_5ab0 = operator_new(0x1c0);
          uStack_8 = 8;
          if (pvStack_5ab0 == (void *)0x0) {
            piStack_5af4 = (int *)0x0;
          }
          else {
            uVar20 = 0;
            uVar21 = 0;
            uVar18 = 1;
            uVar13 = 0;
            uVar19 = uStack_4100;
            uVar7 = uStack_40fc;
            iVar12 = rand();
            piStack_5af4 = (int *)FUN_004bbbf0(0,aiStack_40f0[iVar12 % 3],uVar13,uVar18,uVar19,uVar7
                                               ,uVar21,uVar20);
          }
          piStack_5aac = piStack_5af4;
          uStack_8 = 0xffffffff;
          piStack_4104 = piStack_5af4;
          (**(code **)(*piStack_5af4 + 4))();
          func_0x02d90741(10);
          iStack_40f4 = iStack_40f4 + 1;
          if (4 < iStack_40f4) break;
        }
      }
    }
    break;
  case 0x31:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b210,&cStack_4105);
    if (cStack_4105 == '\0') {
      FUN_00436fd0(0x415,DAT_00762ac0,DAT_00762a98);
    }
    else if (cStack_4105 == '\x01') {
      FUN_00436fd0(0x417,DAT_00762ac0,DAT_00762a98);
    }
    else if (cStack_4105 == '\x02') {
      FUN_00436fd0(0x416,DAT_00762ac0,DAT_00762a98);
    }
    break;
  case 0x32:
    uStack_4110 = FUN_00515740(&param_1);
    for (uStack_410c = 1; uStack_410c <= uStack_4110; uStack_410c = uStack_410c + 1) {
      uStack_4114 = FUN_00515740(&param_1);
      if (uStack_410c < 9) {
        *(undefined4 *)(&DAT_008bf350 + uStack_410c * 4) = uStack_4114;
      }
    }
    break;
  case 0x33:
    FUN_00494ff0();
    *(undefined1 *)((int)DAT_007a8d94 + 0x181) = 1;
    FUN_004950a0(s_Level_Distribution_0071b230);
    iStack_4118 = 0;
    for (iStack_511c = 0; iStack_511c < 99; iStack_511c = iStack_511c + 1) {
      iStack_5120 = FUN_00515740(&param_1);
      if (iStack_5120 != 0) {
        iVar12 = sprintf(acStack_5118 + iStack_4118,s_Lv__02d__d_0071b244,iStack_511c + 1,
                         iStack_5120);
        iStack_4118 = iVar12 + iStack_4118;
      }
    }
    FUN_004950a0(acStack_5118);
    (**(code **)(*DAT_007a8d94 + 0x58))(s_pledgeM_0071b250,0,1);
    cVar2 = FUN_005a9600(DAT_007a8d90);
    if (cVar2 == '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
    break;
  case 0x34:
    uStack_512c = FUN_00515740(&param_1);
    cStack_512e = FUN_005272d0(&param_1,uVar4);
    cVar2 = FUN_005272d0(&param_1);
    bStack_512d = cVar2 + 1;
    if (cStack_512e == '\0') {
      FUN_00566ee0(&DAT_0071b284,0x2c,uStack_512c,1);
    }
    else if (cStack_512e == '\x01') {
      cVar2 = FUN_005a9600(DAT_009e2354);
      if ((cVar2 == '\0') || (DAT_009e2380 != bStack_512d)) {
        cVar2 = FUN_005a9600(DAT_009e2354);
        if (cVar2 != '\0') {
          FUN_005a9c50(DAT_009e2354);
        }
        DAT_009e2380 = (uint)bStack_512d;
        FUN_005a9c50(DAT_009e2354);
      }
      else {
        FUN_005a9c50(DAT_009e2354);
      }
    }
    break;
  case 0x35:
    uStack_5143 = FUN_005272d0(&param_1,uVar4);
    uStack_5141 = FUN_005272d0(&param_1);
    uStack_5135 = FUN_005272d0(&param_1);
    uStack_513e = FUN_005272d0(&param_1);
    uStack_513d = FUN_005272d0(&param_1);
    uStack_5145 = FUN_005272d0(&param_1);
    FUN_0055ffd0(uStack_5143);
    FUN_0055ffd0(uStack_5141);
    FUN_0055ffd0(uStack_5135);
    FUN_0055ffd0(uStack_513e);
    FUN_0055ffd0(uStack_513d);
    FUN_0055ffd0(uStack_5145);
    sVar3 = FUN_005159d0(&param_1);
    iStack_5134 = (int)sVar3;
    bStack_5144 = FUN_005272d0(&param_1);
    uStack_5142 = FUN_005272d0(&param_1);
    sVar3 = FUN_005159d0(&param_1);
    iStack_513c = (int)sVar3;
    uStack_513f = FUN_005272d0(&param_1);
    bStack_5140 = false;
    if (DAT_0077c838 < 0x115c3) {
      if (0x1c < DAT_009e2e2b) {
        bStack_5140 = true;
        DAT_009e2e2b = (byte)(((iStack_5134 + 0xfa) * 0x1d) / 0x8ca);
      }
    }
    else {
      bStack_5140 = 0xe0 < DAT_009e2e2b;
      DAT_009e2e2b = (byte)(((iStack_5134 + 0xfa) * 0xe1) / 0x8ca);
    }
    FUN_005fd670();
    DAT_009e2e2a = uStack_513f;
    FUN_0060b7b0();
    FUN_0060b3a0();
    if ((bStack_5144 < 0xf) && (bStack_5144 != 7)) {
      uStack_514c = (uint)bStack_5144;
      if (7 < uStack_514c) {
        uStack_514c = uStack_514c - 8;
      }
      FUN_004e1a30(iStack_513c,uStack_514c + 0x53,0,0xffffffff);
    }
    else if ((bStack_5144 == 7) || (bStack_5144 == 0xf)) {
      if (bStack_5140 != false) {
        FUN_004e1a30(iStack_513c,0x5a,0,0xffffffff);
      }
    }
    else if (((bStack_5144 < 0x10) || (0x1e < bStack_5144)) || (bStack_5144 == 0x17)) {
      if ((bStack_5144 == 0x17) || (bStack_5144 == 0x1f)) {
        if (bStack_5140 != false) {
          FUN_004e1a30(iStack_513c,100,0,0xffffffff);
        }
      }
      else if (((bStack_5144 < 0x25) || (0x33 < bStack_5144)) || (bStack_5144 == 0x2c)) {
        if ((bStack_5144 == 0x2c) || (bStack_5144 == 0x34)) {
          if (bStack_5140 != false) {
            FUN_004e1a30(iStack_513c,0x8f,0,0xffffffff);
          }
        }
        else if (bStack_5144 == 0x36) {
          FUN_004e1a30(iStack_513c,0xc4,0,0xffffffff);
        }
        else if ((bStack_5144 < 0x20) || (0x24 < bStack_5144)) {
          if (bStack_5144 == 0x37) {
            FUN_004e1a30(iStack_513c,0xe1,0,0xffffffff);
          }
          else if ((bStack_5144 == 0x38) || ((0x3c < bStack_5144 && (bStack_5144 < 0x43)))) {
            if (bStack_5140 != false) {
              FUN_004e1a30(iStack_513c,0xe3,0,0xffffffff);
            }
          }
          else if (bStack_5144 == 0x3a) {
            FUN_004e1a30(iStack_513c,0xf9,0,0xffffffff);
          }
          else if (bStack_5144 == 0x3c) {
            FUN_004e1a30(iStack_513c,0x121,0,0xffffffff);
          }
          else if (((bStack_5144 < 0x46) || (0x54 < bStack_5144)) || (bStack_5144 == 0x4d)) {
            if ((bStack_5144 == 0x4d) || (bStack_5144 == 0x55)) {
              if (bStack_5140 != false) {
                FUN_004e1a30(iStack_513c,0x130,0,0xffffffff);
              }
            }
            else if (((bStack_5144 < 0x56) || (100 < bStack_5144)) || (bStack_5144 == 0x5d)) {
              if ((bStack_5144 == 0x5d) || (bStack_5144 == 0x65)) {
                if (bStack_5140 != false) {
                  FUN_004e1a30(iStack_513c,0x139,0,0xffffffff);
                }
              }
              else if (((bStack_5144 < 0x66) || (0x74 < bStack_5144)) || (bStack_5144 == 0x6d)) {
                if ((bStack_5144 == 0x6d) || (bStack_5144 == 0x75)) {
                  if (bStack_5140 != false) {
                    FUN_004e1a30(iStack_513c,0x141,0,0xffffffff);
                  }
                }
                else if (((bStack_5144 < 0x76) || (0x84 < bStack_5144)) || (bStack_5144 == 0x7d)) {
                  if ((bStack_5144 == 0x7d) || (bStack_5144 == 0x85)) {
                    if (bStack_5140 != false) {
                      FUN_004e1a30(iStack_513c,0x149,0,0xffffffff);
                    }
                  }
                  else if (((bStack_5144 < 0x86) || (0x94 < bStack_5144)) || (bStack_5144 == 0x8d))
                  {
                    if ((bStack_5144 == 0x8d) || (bStack_5144 == 0x95)) {
                      if (bStack_5140 != false) {
                        FUN_004e1a30(iStack_513c,0x151,0,0xffffffff);
                      }
                    }
                    else if (bStack_5144 == 0x96) {
                      if (bStack_5140 != false) {
                        FUN_004e1a30(iStack_513c,0x153,0,0xffffffff);
                      }
                    }
                    else if (bStack_5144 == 0x97) {
                      FUN_004e1a30(iStack_513c,0x154,0,0xffffffff);
                    }
                    else if (bStack_5144 == 0x98) {
                      FUN_004e1a30(iStack_513c,0xe3,0,0xffffffff);
                    }
                    else if ((bStack_5144 < 0x99) || (0x9b < bStack_5144)) {
                      if ((bStack_5144 < 0x9c) || (0xa3 < bStack_5144)) {
                        if (bStack_5144 == 0xa4) {
                          FUN_004e1a30(iStack_513c,0x18d,0,0xffffffff);
                        }
                        else if (bStack_5144 == 0xa5) {
                          FUN_004e1a30(iStack_513c,0x1d3,0,0xffffffff);
                        }
                        else if (bStack_5144 == 0xa6) {
                          FUN_004e1a30(iStack_513c,0x1d4,0,0xffffffff);
                        }
                        else if (bStack_5144 == 0xa7) {
                          FUN_004e1a30(iStack_513c,0x1d7,0,0xffffffff);
                        }
                        else if (bStack_5144 == 0xa8) {
                          FUN_004e1a30(iStack_513c,0x1da,0,0xffffffff);
                        }
                        else if (bStack_5144 == 0xa9) {
                          FUN_004e1a30(iStack_513c,0x1db,0,0xffffffff);
                        }
                        else {
                          iStack_5174 = FUN_004488b0(bStack_5144);
                          if (iStack_5174 != -1) {
                            FUN_004e1a30(iStack_513c,iStack_5174,0,0xffffffff);
                          }
                        }
                      }
                      else {
                        iStack_5170 = bStack_5144 - 0x9c;
                        FUN_004e1a30(iStack_513c,bStack_5144 + 0xd4,0,0xffffffff);
                      }
                    }
                    else {
                      iStack_516c = bStack_5144 - 0x99;
                      FUN_004e1a30(iStack_513c,bStack_5144 + 0xc9,0,0xffffffff);
                    }
                  }
                  else {
                    iStack_5168 = bStack_5144 - 0x86;
                    if (7 < iStack_5168) {
                      iStack_5168 = bStack_5144 - 0x8e;
                    }
                    FUN_004e1a30(iStack_513c,iStack_5168 + 0x14a,0,0xffffffff);
                  }
                }
                else {
                  iStack_5164 = bStack_5144 - 0x76;
                  if (7 < iStack_5164) {
                    iStack_5164 = bStack_5144 - 0x7e;
                  }
                  FUN_004e1a30(iStack_513c,iStack_5164 + 0x142,0,0xffffffff);
                }
              }
              else {
                iStack_5160 = bStack_5144 - 0x66;
                if (7 < iStack_5160) {
                  iStack_5160 = bStack_5144 - 0x6e;
                }
                FUN_004e1a30(iStack_513c,iStack_5160 + 0x13a,0,0xffffffff);
              }
            }
            else {
              iStack_515c = bStack_5144 - 0x56;
              if (7 < iStack_515c) {
                iStack_515c = bStack_5144 - 0x5e;
              }
              FUN_004e1a30(iStack_513c,iStack_515c + 0x132,0,0xffffffff);
            }
          }
          else {
            iStack_5158 = bStack_5144 - 0x46;
            if (7 < iStack_5158) {
              iStack_5158 = bStack_5144 - 0x4e;
            }
            FUN_004e1a30(iStack_513c,iStack_5158 + 0x129,0,0xffffffff);
          }
        }
        else {
          FUN_004e1a30(iStack_513c,0x65,0,0xffffffff);
        }
      }
      else {
        iStack_5154 = bStack_5144 - 0x25;
        if (7 < iStack_5154) {
          iStack_5154 = bStack_5144 - 0x2d;
        }
        FUN_004e1a30(iStack_513c,iStack_5154 + 0x88,0,0xffffffff);
      }
    }
    else {
      iStack_5150 = bStack_5144 - 0x10;
      if (7 < iStack_5150) {
        iStack_5150 = bStack_5144 - 0x18;
      }
      FUN_004e1a30(iStack_513c,iStack_5150 + 0x5d,0,0xffffffff);
    }
    break;
  case 0x38:
    sVar3 = FUN_005159d0(&param_1);
    iStack_5124 = (int)sVar3;
    sVar3 = FUN_005159d0(&param_1);
    iStack_5128 = (int)sVar3;
    if (iStack_5124 < 1) {
      FUN_004e1940(0x52);
      FUN_004e1940(0x5c);
    }
    else if ((iStack_5128 < 0xc20) || (0xc29 < iStack_5128)) {
      FUN_004e1a30(iStack_5124,0x52,0,0xffffffff);
    }
    else {
      FUN_004e1a30(iStack_5124,0x5c,0,0xffffffff);
    }
    break;
  case 0x39:
    cStack_5175 = FUN_005272d0(&param_1,uVar4);
    uVar4 = FUN_005272d0(&param_1);
    iStack_517c = (uVar4 & 0xff) * 4 + -2;
    if (cStack_5175 == ',') {
      FUN_004e1a30(iStack_517c,3,0,0xffffffff);
      FUN_00436fd0(0x15c,DAT_00762ac0,DAT_00762a98);
    }
    break;
  case 0x3a:
    uStack_5180 = FUN_00515740(&param_1);
    sVar3 = FUN_005159d0(&param_1);
    iStack_5188 = (int)sVar3;
    iStack_5184 = FUN_004a9f50(uStack_5180);
    if (iStack_5184 != 0) {
      *(undefined2 *)(iStack_5184 + 0x6a) = (undefined2)iStack_5188;
    }
    break;
  case 0x3b:
    if (DAT_008bf5a1 != '\0') {
      FUN_004e1940(0x39);
    }
    break;
  case 0x3c:
    uVar6 = FUN_005272d0(&param_1,uVar4);
    iStack_c84 = (uVar6 & 0xff) * 4 + -2;
    cStack_c85 = '\b';
    if (0x18718 < DAT_0077c838) {
      cStack_c85 = FUN_005272d0(&param_1,uVar4);
    }
    if ((cStack_c85 == '\b') && (0 < iStack_c84)) {
      FUN_004e1a30(iStack_c84,0x49,0,0xffffffff);
    }
    break;
  case 0x3d:
    FUN_0051ec30(&DAT_007ab52c);
    DAT_007ab530 = FUN_00515740(&param_1);
    uVar4 = FUN_005272d0(&param_1,uVar4);
    DAT_007ab534 = uVar4 & 0xff;
    if (((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x3a8)) && (DAT_007ab4c4 == 3)) {
      iStack_518c = 0;
      if (DAT_007ab530 != 0) {
        FUN_0051ec30(&iStack_5298);
        iStack_5294 = iStack_5298 - _DAT_007ab52c;
        if (DAT_007ab530 - iStack_5294 < 0x3c) {
          iStack_5b00 = 1;
        }
        else {
          iStack_5b00 = (DAT_007ab530 - iStack_5294) / 0x3c;
        }
        iStack_518c = iStack_5b00;
      }
      if (DAT_007ab529 == '\0') {
        iVar12 = iStack_518c;
        uVar4 = DAT_007ab534;
        pcVar8 = (char *)FUN_004021a0(0x4ac);
        sprintf(acStack_5290,pcVar8,iVar12,uVar4);
      }
      else {
        iVar12 = iStack_518c;
        pcVar8 = (char *)FUN_004021a0(0x4df);
        sprintf(acStack_5290,pcVar8,iVar12);
      }
      FUN_00436e60(acStack_5290,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    break;
  case 0x3e:
    FUN_00514260(param_1,&DAT_0071b310,0x80,acStack_5320);
    pcStack_529c = acStack_5320;
    iStack_52a0 = 0;
    while (*pcStack_529c != '\0') {
      iVar12 = func_0x02d90b72(*pcStack_529c);
      if (iVar12 == 0) {
        if (*pcStack_529c == ' ') {
          iStack_52a0 = iStack_52a0 + 1;
        }
        pcStack_529c = pcStack_529c + 1;
      }
      else if (pcStack_529c[1] == '\0') {
        pcStack_529c = pcStack_529c + 1;
      }
      else {
        pcStack_529c = pcStack_529c + 2;
      }
    }
    _itoa(iStack_52a0,acStack_532c,10);
    FUN_00494ff0();
    *(undefined1 *)((int)DAT_007a8d94 + 0x181) = 1;
    FUN_004950a0(acStack_532c);
    FUN_004950a0(acStack_5320);
    cVar2 = FUN_005a9600(DAT_007a8d90);
    if (cVar2 == '\0') {
      FUN_0056a140(0xed,0x7f);
      FUN_004c70d0(s_alliance_0071b32c);
    }
    else {
      iVar12 = strcmp((char *)((int)DAT_007a8d94 + 0x18a),s_alliance_0071b314);
      if (iVar12 == 0) {
        FUN_0056a140(0xee,0x7f);
        FUN_005a9c50(DAT_007a8d90);
      }
      else {
        FUN_004c70d0(s_alliance_0071b320);
      }
    }
    break;
  case 0x3f:
    DAT_007aa7f0 = FUN_00515740(&param_1);
    DAT_007aa7f4 = FUN_00515740(&param_1);
    break;
  case 0x40:
    FUN_00514260(param_1,&DAT_0071b338,&cStack_532d);
    cVar2 = FUN_004ec200();
    if (cVar2 != '\0') {
      FUN_00507620();
    }
    for (iStack_5334 = 0; iStack_5334 < cStack_532d; iStack_5334 = iStack_5334 + 1) {
      FUN_0057e4c0(iStack_5334 * 1000,FUN_0068c160,cStack_532d - iStack_5334);
    }
    FUN_0057e4c0(cStack_532d * 1000,FUN_0068c1a0,0);
    FUN_0057e4c0((cStack_532d + 1) * 1000,FUN_0068c160,0xffffffff);
    DAT_009e38f1 = 1;
    break;
  case 0x41:
    FUN_0068c070();
    break;
  case 0x42:
    asStack_533c[0] = 0;
    asStack_5338[0] = -1;
    FUN_0068bbb0();
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b350,asStack_533c,asStack_5338);
    FUN_0068bb90(asStack_5338[0] + 1);
    for (iStack_5340 = 0; iStack_5340 < asStack_533c[0]; iStack_5340 = iStack_5340 + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071b354,0x7f,auStack_53c0);
      FUN_0068bc30(auStack_53c0);
    }
    break;
  case 0x43:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b358,asStack_53c4,asStack_53c8);
    FUN_0068bf10((undefined1)asStack_53c4[0]);
    FUN_0068bf30((undefined1)asStack_53c8[0]);
    if ((1 < asStack_53c4[0]) && (asStack_53c8[0] == asStack_53c4[0])) {
      FUN_0068c200(0);
      FUN_0057e4c0(1000,FUN_0068c160,0xffffffff);
    }
    break;
  case 0x44:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b35c,0x80,acStack_5450,&uStack_53cc);
    FUN_0068bec0(acStack_5450,uStack_53cc);
    iVar12 = strcmp(*(char **)(DAT_009dfec8 + 0x60),acStack_5450);
    if (iVar12 == 0) {
      FUN_0068c0a0();
      FUN_0068c010(uStack_53cc);
      FUN_0057e720(FUN_0068c1d0);
      FUN_00533fa0(1);
      FUN_0056a140(0x120b,0x7f);
    }
    break;
  case 0x45:
    FUN_00514260(param_1,&DAT_0071b360,&cStack_5451);
    for (iStack_5458 = 0; iStack_5458 < cStack_5451; iStack_5458 = iStack_5458 + 1) {
      FUN_0057e4c0(iStack_5458 * 1000,FUN_0068c160,cStack_5451 - iStack_5458);
    }
    FUN_0057e4c0(cStack_5451 * 1000,FUN_0068c1d0,0);
    FUN_0057e4c0((cStack_5451 + 1) * 1000,FUN_0068c160,0xffffffff);
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x4eb);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    break;
  case 0x46:
    FUN_0068c0a0();
    FUN_0068c0c0();
    FUN_0068bd20();
    DAT_009e38f1 = 0;
    break;
  case 0x47:
    FUN_00514260(param_1,&DAT_0071b364,asStack_545c);
    FUN_0068aa40((int)asStack_545c[0]);
    DAT_009e38d0 = 1;
    break;
  case 0x48:
    DAT_009e38d0 = 0;
    break;
  case 0x49:
    FUN_00514260(param_1,&DAT_0071b384,&uStack_5460);
    FUN_0056a140(uStack_5460,0x7f);
    break;
  case 0x4a:
    uVar4 = FUN_005272d0(&param_1,uVar4);
    iStack_5464 = (uVar4 & 0xff) * 4 + -2;
    FUN_004e1a30(iStack_5464,0x7d,0,0xffffffff);
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x56c);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    break;
  case 0x4b:
    uStack_5468 = FUN_005272d0(&param_1,uVar4);
    uStack_5468 = uStack_5468 & 0xff;
    if (uStack_5468 == 0) {
      FUN_004e1940(0x87);
    }
    else {
      *(uint *)(DAT_008c4bb8 + 0x1fa4) = 0xc9e - uStack_5468;
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1fa8),0x87,0,0xffffffff);
    }
    break;
  case 0x4c:
    uStack_546c = FUN_00515740(&param_1);
    iStack_5470 = FUN_0059b260(uStack_546c);
    if (iStack_5470 != 0) {
      FUN_0059d0d0();
    }
    break;
  case 0x4d:
    uStack_5474 = FUN_005272d0(&param_1,uVar4);
    uStack_5474 = uStack_5474 & 0xff;
    FUN_0055fde0(uStack_5474);
    if (0 < (int)uStack_5474) {
      FUN_00566ee0(&DAT_0071b3b8,0x29,0x4d);
    }
    break;
  case 0x4e:
    uStack_3b8 = FUN_005272d0(&param_1,uVar4);
    uStack_3b8 = uStack_3b8 & 0xff;
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x5e6);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x5e9);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    for (iStack_3d0 = 0; iStack_3d0 < (int)uStack_3b8; iStack_3d0 = iStack_3d0 + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071af48,0x11,auStack_3cc);
      puVar16 = auStack_3cc;
      uVar19 = FUN_004021a0(iStack_3d0 + 0x391);
      pcVar8 = (char *)FUN_004021a0(0x5ea);
      sprintf(acStack_218,pcVar8,uVar19,puVar16);
      FUN_00436e60(acStack_218,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    if (((DAT_009dfec8 != 0) && (DAT_009dfed1 != '\0')) &&
       (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 != '\0')) {
      FUN_004f6660(0xe);
    }
    break;
  case 0x4f:
    uStack_3d4 = FUN_005272d0(&param_1,uVar4);
    uStack_3d4 = uStack_3d4 & 0xff;
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x5e7);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x5e9);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    for (iStack_3ec = 0; iStack_3ec < (int)uStack_3d4; iStack_3ec = iStack_3ec + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071af4c,0x11,auStack_3e8);
      puVar16 = auStack_3e8;
      uVar19 = FUN_004021a0(iStack_3ec + 0x391);
      pcVar8 = (char *)FUN_004021a0(0x5ea);
      sprintf(acStack_218,pcVar8,uVar19,puVar16);
      FUN_00436e60(acStack_218,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    if (((DAT_009dfec8 != 0) && (DAT_009dfed1 != '\0')) &&
       (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 != '\0')) {
      FUN_004f6900(0xffffffff);
    }
    DAT_009dfed1 = '\0';
    break;
  case 0x50:
    DAT_009dfed1 = '\x01';
    uStack_3f0 = FUN_005272d0(&param_1,uVar4);
    uStack_3f0 = uStack_3f0 & 0xff;
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x5e8);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0x5e9);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    for (iStack_408 = 0; iStack_408 < (int)uStack_3f0; iStack_408 = iStack_408 + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071af50,0x11,auStack_404);
      puVar16 = auStack_404;
      uVar19 = FUN_004021a0(iStack_408 + 0x391);
      pcVar8 = (char *)FUN_004021a0(0x5ea);
      sprintf(acStack_218,pcVar8,uVar19,puVar16);
      FUN_00436e60(acStack_218,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    if (((DAT_009dfec8 != 0) && (DAT_009dfed1 != '\0')) &&
       (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 != '\0')) {
      FUN_004f6660(0xe);
    }
    break;
  case 0x52:
    uStack_5490 = FUN_005272d0(&param_1,uVar4);
    uStack_5490 = uStack_5490 & 0xff;
    if (uStack_5490 == 0) {
      FUN_004e1940(0xaf);
    }
    else {
      FUN_004e1a30(uStack_5490,0xaf,1,0xffffffff);
    }
    break;
  case 0x53:
    aiStack_54a0[3] = FUN_00515740(&param_1);
    if (aiStack_54a0[3] == 1) {
      DAT_008bee34 = 0xf;
      FUN_0057e4c0(100,FUN_004e1840,0);
    }
    else if (aiStack_54a0[3] == 2) {
      if (DAT_007ab517 == '\0') {
        DAT_007ab517 = '\x01';
        FUN_0057e4c0(0x32,FUN_004e1500,0);
      }
      else {
        DAT_007ab517 = '\0';
      }
    }
    else if (aiStack_54a0[3] == 3) {
      iStack_54a4 = 0;
      aiStack_54a0[0] = 0x7fa;
      aiStack_54a0[1] = 0x7ee;
      aiStack_54a0[2] = 0x7ed;
      for (iStack_54a8 = 0; iStack_54a8 < DAT_009dfeec; iStack_54a8 = iStack_54a8 + 1) {
        piVar10 = (int *)FUN_004178c0(iStack_54a8);
        if (*(char *)(*piVar10 + 0x27) != '\0') {
          piVar10 = (int *)FUN_004178c0(iStack_54a8);
          uVar19 = *(undefined4 *)(*piVar10 + 0x38);
          piVar10 = (int *)FUN_004178c0(iStack_54a8);
          FUN_00414220(*(undefined4 *)(*piVar10 + 0x34),uVar19);
          pvStack_5ab8 = operator_new(0x1c0);
          uStack_8 = 9;
          if (pvStack_5ab8 == (void *)0x0) {
            piStack_5b08 = (int *)0x0;
          }
          else {
            uVar20 = 0;
            uVar21 = 0;
            uVar18 = 1;
            uVar13 = 0;
            uVar19 = uStack_54b0;
            uVar7 = uStack_54ac;
            iVar12 = rand();
            piStack_5b08 = (int *)FUN_004bbbf0(0,aiStack_54a0[iVar12 % 3],uVar13,uVar18,uVar19,uVar7
                                               ,uVar21,uVar20);
          }
          piStack_5ab4 = piStack_5b08;
          uStack_8 = 0xffffffff;
          piStack_54b4 = piStack_5b08;
          (**(code **)(*piStack_5b08 + 4))();
          func_0x02d90741(10);
          iStack_54a4 = iStack_54a4 + 1;
          if (4 < iStack_54a4) break;
        }
      }
    }
    else {
      FUN_005d9d10(aiStack_54a0[3]);
    }
    break;
  case 0x54:
    cStack_5539 = '\0';
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b3e8,&cStack_5539,0x80,auStack_5538);
    if ((cStack_5539 == '\x01') || (cStack_5539 == '\x02')) {
      DAT_008bf846 = cStack_5539 != '\x01';
      FUN_005779c0(auStack_5538,&DAT_008bee38,0,0x84);
      FUN_0057e6b0(FUN_004e1890,0);
      FUN_0057e4c0(7000,FUN_004e1890,0);
    }
    else if (cStack_5539 == '\x03') {
      FUN_0043f700();
    }
    else if (cStack_5539 == '\x04') {
      FUN_0043f6d0(auStack_5538);
    }
    break;
  case 0x55:
    iStack_5540 = FUN_00515740(&param_1);
    if (iStack_5540 == 1) {
      DAT_009dfed2 = 1;
      FUN_0055fde0(1);
      FUN_00566ee0(&DAT_0071b3ec,0x29,5,1);
    }
    else if (iStack_5540 == 2) {
      FUN_0055fde0(1);
      FUN_00566ee0(&DAT_0071b3f0,0x29,5,3);
    }
    else {
      FUN_0055fde0(0);
      FUN_0055fde0(0);
    }
    break;
  case 0x56:
    cStack_5542 = FUN_005272d0(&param_1,uVar4);
    cStack_5541 = FUN_005272d0(&param_1);
    switch(cStack_5542) {
    case 'L':
      if (DAT_0077c838 < 0x163ed) {
        cStack_5542 = '-';
      }
      else {
        cStack_5542 = FUN_005272d0(&param_1,uVar4);
      }
      switch(cStack_5542) {
      case '-':
        piStack_554c = (int *)FUN_00503f90(0xb7);
        if (piStack_554c != (int *)0x0) {
          if ((piStack_554c == (int *)0x0) || (cStack_5541 != '\0')) {
            uStack_5b14 = 0xb7;
          }
          else {
            uStack_5b14 = 0xb8;
          }
          *(undefined4 *)(*piStack_554c + 0x20) = uStack_5b14;
          FUN_00504440(*(undefined4 *)(*piStack_554c + 0x20));
        }
        break;
      case '<':
        piStack_5550 = (int *)FUN_00503f90(200);
        if (piStack_5550 != (int *)0x0) {
          if ((piStack_5550 == (int *)0x0) || (cStack_5541 != '\0')) {
            uStack_5b18 = 200;
          }
          else {
            uStack_5b18 = 0xc9;
          }
          *(undefined4 *)(*piStack_5550 + 0x20) = uStack_5b18;
          FUN_00504440(*(undefined4 *)(*piStack_5550 + 0x20));
        }
        break;
      case 'J':
        piStack_5554 = (int *)FUN_00503f90(0xdf);
        if (piStack_5554 != (int *)0x0) {
          if ((piStack_5554 == (int *)0x0) || (cStack_5541 != '\0')) {
            uStack_5b1c = 0xdf;
          }
          else {
            uStack_5b1c = 0xe0;
          }
          *(undefined4 *)(*piStack_5554 + 0x20) = uStack_5b1c;
          FUN_00504440(*(undefined4 *)(*piStack_5554 + 0x20));
        }
        break;
      case 'R':
        piStack_5558 = (int *)FUN_00503f90(0xf6);
        if (piStack_5558 != (int *)0x0) {
          if ((piStack_5558 == (int *)0x0) || (cStack_5541 != '\0')) {
            uStack_5b20 = 0xf6;
          }
          else {
            uStack_5b20 = 0xf7;
          }
          *(undefined4 *)(*piStack_5558 + 0x20) = uStack_5b20;
          FUN_00504440(*(undefined4 *)(*piStack_5558 + 0x20));
        }
      }
      break;
    case 'R':
      cStack_5543 = FUN_005272d0(&param_1,uVar4);
      if ((cStack_5543 == '5') || (cStack_5543 == -0x49)) {
        if (cStack_5541 == '\0') {
          FUN_004e1940(0xc0);
        }
        else {
          FUN_004e1a30(0xffffffff,0xc0,2,0xffffffff);
        }
      }
      break;
    case 'U':
      cStack_5544 = FUN_005272d0(&param_1,uVar4);
      if ((cStack_5544 == '8') || (cStack_5544 == -0x48)) {
        if (cStack_5541 == '\0') {
          FUN_004e1940(0xc1);
        }
        else {
          FUN_004e1a30(0xffffffff,0xc1,2,0xffffffff);
        }
      }
      break;
    case 'X':
      cStack_5545 = FUN_005272d0(&param_1,uVar4);
      if (cStack_5545 == '9') {
        if (cStack_5541 == '\0') {
          FUN_004e1940(0xc2);
        }
        else {
          FUN_004e1a30(0xffffffff,0xc2,2,0xffffffff);
        }
      }
      break;
    case '[':
      cStack_5546 = FUN_005272d0(&param_1,uVar4);
      if (cStack_5546 == ':') {
        if (cStack_5541 == '\0') {
          FUN_004e1940(0xc3);
        }
        else {
          FUN_004e1a30(0xffffffff,0xc3,2,0xffffffff);
        }
      }
      break;
    case 'p':
      cStack_5542 = FUN_005272d0(&param_1,uVar4);
      uStack_555c = FUN_00533f50(&param_1);
      iVar12 = FUN_00402830();
      *(char *)(iVar12 + 0x148) = cStack_5542;
      if (cStack_5541 == '\x01') {
        FUN_004e1940(0x123);
        FUN_004e1940(0x124);
        if (cStack_5542 == '\x02') {
          FUN_004e1a30(uStack_555c,0x123,4,0xffffffff);
        }
        else {
          FUN_004e1a30(uStack_555c,0x124,4,0xffffffff);
        }
      }
      else if (cStack_5542 == '\x02') {
        FUN_004e1940(0x123);
      }
      else {
        FUN_004e1940(0x124);
      }
      break;
    case 't':
      if (cStack_5541 == '\x01') {
        cStack_555d = FUN_005272d0(&param_1,uVar4);
        cStack_555d = cStack_555d << 4;
        FUN_004e1a30(cStack_555d,0x131,0,0xffffffff);
      }
      else {
        FUN_004e1940(0x131);
      }
      break;
    case -0x7f:
      cStack_5565 = FUN_005272d0(&param_1,uVar4);
      uStack_5564 = FUN_00533f50(&param_1);
      if (cStack_5541 == '\x01') {
        if (cStack_5565 == '\x01') {
          FUN_004e1a30(uStack_5564,0x178,4,0xffffffff);
        }
      }
      else if (cStack_5565 == '\x01') {
        FUN_004e1940(0x178);
      }
      break;
    case -0x7a:
      cStack_5567 = FUN_00516920(&param_1);
      uStack_5566 = FUN_00516920(&param_1);
      if (cStack_5541 == '\x01') {
        FUN_004e1a30((int)cStack_5567,0x199,0,0xffffffff);
      }
      else {
        FUN_004e1940(DAT_008bf701);
      }
      break;
    case -0x72:
      cStack_5568 = FUN_005272d0(&param_1,uVar4);
      uStack_556c = FUN_00515740(&param_1);
      if (cStack_5541 == '\x01') {
        if (cStack_5568 == -0x48) {
          FUN_004e1a30(uStack_556c,0x6d,0,0xffffffff);
        }
        else if (cStack_5568 == -0x43) {
          FUN_004e1a30(uStack_556c,0x70,0,0xffffffff);
        }
        else if (cStack_5568 == -0x3e) {
          FUN_004e1a30(uStack_556c,0x73,0,0xffffffff);
        }
      }
      else if (cStack_5568 == -0x48) {
        FUN_004e1940(0x6d);
      }
      else if (cStack_5568 == -0x43) {
        FUN_004e1940(0x70);
      }
      else if (cStack_5568 == -0x3e) {
        FUN_004e1940(0x73);
      }
    }
    break;
  case 0x57:
    uStack_557c = FUN_00515740(&param_1);
    FUN_005f97c0(uStack_557c);
    uStack_5574 = FUN_005f9a70();
    uStack_5570 = FUN_005f9ab0();
    fVar15 = (float10)FUN_005f9b00();
    fStack_5578 = (float)fVar15;
    FUN_0066afc0(uStack_5574,uStack_5570,fStack_5578);
    break;
  case 0x58:
    cStack_557d = FUN_00516920(&param_1);
    cStack_557e = FUN_00516920(&param_1);
    DAT_009e2e33 = cStack_557d * '\n' + (char)((cStack_557e + 5) / 10);
    FUN_00669430();
    break;
  case 100:
    uStack_5585 = FUN_00516920(&param_1);
    iStack_5584 = FUN_00515740(&param_1);
    switch(uStack_5585) {
    case 0x52:
      if (iStack_5584 < 1) {
        FUN_004e1940(0xc0);
      }
      else {
        FUN_004e1a30(iStack_5584,0xc0,2,0xffffffff);
      }
      break;
    case 0x55:
      if (iStack_5584 < 1) {
        FUN_004e1940(0xc1);
      }
      else {
        FUN_004e1a30(iStack_5584,0xc1,2,0xffffffff);
      }
      break;
    case 0x58:
      if (iStack_5584 < 1) {
        FUN_004e1940(0xc2);
      }
      else {
        FUN_004e1a30(iStack_5584,0xc2,2,0xffffffff);
      }
      break;
    case 0x5b:
      if (iStack_5584 < 1) {
        FUN_004e1940(0xc3);
      }
      else {
        FUN_004e1a30(iStack_5584,0xc3,2,0xffffffff);
      }
    }
    break;
  case 0x65:
    cVar2 = FUN_00516920(&param_1);
    DAT_009e2e36 = cVar2 * '\n';
    FUN_00669430();
    break;
  case 0x66:
    uStack_558c = FUN_00515740(&param_1);
    uStack_5587 = FUN_00516920(&param_1);
    uStack_5586 = FUN_00516920(&param_1);
    uStack_5588 = FUN_00516920(&param_1);
    uStack_558d = FUN_00516920(&param_1);
    if (DAT_009e2404 != 0) {
      FUN_00533fd0(uStack_558c);
      FUN_00533ff0(uStack_5587,uStack_5586,uStack_5588,uStack_558d);
      cVar2 = FUN_005a9600(DAT_009e2404);
      if (cVar2 == '\0') {
        FUN_005a9c50(DAT_009e2404);
      }
    }
    break;
  case 0x68:
    uStack_55b0 = 0;
    uStack_55b4 = 0;
    uStack_55a8 = 0;
    cVar2 = FUN_00516920(&param_1);
    iStack_5594 = (int)cVar2;
    FUN_004d15d0();
    for (iStack_55b8 = 0; iStack_55b8 < iStack_5594; iStack_55b8 = iStack_55b8 + 1) {
      param_1 = (void *)FUN_00514260(param_1,s_dscdd_0071b558,&uStack_55b0,0xd,auStack_55a4,
                                     &uStack_55a9,&uStack_55b4,&uStack_55a8);
      FUN_005260d0(uStack_55b0,uStack_55b4,uStack_55a8 >> 0x10,uStack_55a8 & 0xffff,auStack_55a4,
                   uStack_55a9,0);
    }
    FUN_005fedd0(1);
    puVar11 = (undefined4 *)FUN_00534130(0);
    FUN_00534170(*puVar11);
    FUN_005fe6c0(0);
    FUN_00604e80(0);
    break;
  case 0x69:
    uStack_55d0 = 0;
    uStack_55d4 = 0;
    uStack_55cc = 0;
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b560,&uStack_55d0,0xd,auStack_55c8,&uStack_55d4,
                                   &uStack_55cc);
    FUN_005260d0(uStack_55d0,uStack_55d4,uStack_55cc >> 0x10,uStack_55cc & 0xffff,auStack_55c8,
                 0xffffffff,0);
    iVar12 = FUN_00534190();
    if (iVar12 == 1) {
      FUN_00534170(*(undefined4 *)(DAT_009dfec8 + 0xc));
      FUN_005fedd0(1);
      FUN_005fe6c0(1);
      FUN_00604e80(1);
    }
    break;
  case 0x6a:
    iStack_56dc = FUN_00515740(&param_1);
    iStack_56e0 = FUN_00515900(iStack_56dc);
    if (iStack_56e0 == 0) {
      if ((DAT_009dfec8 != 0) || (iRam0000000c == iStack_56dc)) {
        uVar19 = *(undefined4 *)(DAT_009dfec8 + 0x60);
        pcVar8 = (char *)FUN_004021a0(0x6a2);
        sprintf(acStack_56d8,pcVar8,uVar19);
      }
    }
    else {
      iVar12 = iStack_56e0 + 0xc;
      pcVar8 = (char *)FUN_004021a0(0x6a2);
      sprintf(acStack_56d8,pcVar8,iVar12);
    }
    FUN_00534170(iStack_56dc);
    FUN_005fe6c0(iStack_56dc == *(int *)(DAT_009dfec8 + 0xc));
    FUN_00604e80(iStack_56dc == *(int *)(DAT_009dfec8 + 0xc));
    FUN_00436e60(acStack_56d8,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    break;
  case 0x6b:
    uStack_56e8 = FUN_00515740(&param_1);
    uStack_56ec = FUN_00515740(&param_1);
    uStack_56e4 = FUN_00515740(&param_1);
    uStack_56f0 = FUN_00515900(uStack_56e8);
    FUN_005340e0(uStack_56ec,uStack_56e4 & 0xffff,uStack_56e4 >> 0x10);
    break;
  case 0x6c:
    uStack_56f8 = FUN_00515740(&param_1);
    cStack_56f1 = FUN_005272d0(&param_1,uVar4);
    uStack_56fc = FUN_00515900(uStack_56f8);
    FUN_00534110(cStack_56f1 < '\x01');
    break;
  case 0x6d:
    uStack_5478 = FUN_005272d0(&param_1,uVar4);
    uStack_5478 = uStack_5478 & 0xff;
    uStack_547c = FUN_005272d0(&param_1);
    uStack_547c = uStack_547c & 0xff;
    if (uStack_5478 == 0) {
      FUN_0055fde0(uStack_547c);
      if (DAT_007ab200 != (int *)0x0) {
        (**(code **)(*DAT_007ab200 + 0x80))(1,&DAT_007186fd);
        (**(code **)(*DAT_007ab200 + 0x1c))();
      }
      FUN_00437090();
    }
    else if (uStack_5478 == 1) {
      FUN_0055fde0(uStack_547c);
      DAT_007ab1fc = 0;
      DAT_007ab1fe = 0;
      DAT_00773026 = 0;
      DAT_00773027 = 0;
      DAT_008c4404 = 0;
    }
    else if (uStack_5478 == 2) {
      FUN_0055fde0(uStack_547c);
    }
    else if (uStack_5478 == 3) {
      FUN_0055fde0(uStack_547c);
    }
    else if (uStack_5478 == 4) {
      DAT_0076679c = 2;
      FUN_004cfc60();
      FUN_005f2670();
      func_0x02df0b04(0);
    }
    else if (uStack_5478 == 5) {
      FUN_00402830();
      uVar19 = FUN_0047d530();
      FUN_00566ee0(&DAT_0071b3bc,0x29,0xd,uVar19);
    }
    if (0 < (int)uStack_547c) {
      FUN_00566ee0(&DAT_0071b3c0,0x29,0x6d,uStack_5478);
    }
    break;
  case 0x6e:
    cStack_56fd = FUN_00516920(&param_1);
    for (cStack_56fe = '\0'; cStack_56fe < cStack_56fd; cStack_56fe = cStack_56fe + '\x01') {
      uStack_5708 = FUN_00515740(&param_1);
      uStack_570c = FUN_00515740(&param_1);
      uStack_5704 = FUN_00515740(&param_1);
      iStack_5710 = FUN_00515900(uStack_5708);
      if (iStack_5710 != 0) {
        FUN_005340e0(uStack_570c,uStack_5704 & 0xffff,uStack_5704 >> 0x10);
      }
    }
    break;
  case 0x6f:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b568,0xd,auStack_572c,auStack_5718,&uStack_571c,
                                   &uStack_5714);
    FUN_005c8bb0(auStack_5718[0],uStack_571c & 0xffff,uStack_571c >> 0x10,auStack_572c,uStack_5714);
    break;
  case 0x70:
    uStack_5740 = FUN_00515740(&param_1);
    FUN_005341b0(uStack_5740);
    iStack_5748 = FUN_00515740(&param_1);
    iStack_5750 = 0;
    puVar16 = auStack_573c;
    FUN_00402830(puVar16);
    FUN_00403a50(puVar16);
    FUN_0043e7d0();
    iStack_5754 = 0;
    while (iStack_5754 < iStack_5748) {
      cStack_5759 = FUN_00516920(&param_1);
      uStack_5758 = FUN_00515740(&param_1);
      FUN_0043e8f0(iStack_5750,uStack_5758);
      for (iStack_5760 = 0; iStack_5760 < cStack_5759; iStack_5760 = iStack_5760 + 1) {
        param_1 = (void *)FUN_00514260(param_1,&DAT_0071b570,0x20,auStack_5780);
        FUN_0043e990(iStack_5750,auStack_5780);
        iVar12 = FUN_00444470(auStack_5780,auStack_573c);
        if (iVar12 == 0) {
          FUN_0043eab0(iStack_5750);
        }
        iStack_5754 = iStack_5754 + 1;
      }
      iStack_5750 = iStack_5750 + 1;
    }
    memset(auStack_573c,0,0xd);
    cStack_5741 = FUN_00516920(&param_1);
    uStack_574c = FUN_00515740(&param_1);
    FUN_0043e9c0((int)cStack_5741,uStack_574c);
    if (cStack_5741 == '\0') {
      FUN_0043eae0();
    }
    else {
      FUN_0043ec90(8000);
    }
    break;
  case 0x72:
    iStack_5484 = FUN_00515740(&param_1);
    iStack_5480 = FUN_00515740(&param_1);
    if (iStack_5484 == 0) {
      if (iStack_5480 == 0) {
        FUN_004e1940(0xd8);
      }
      else {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x32a4),0xd8,0,0xffffffff);
      }
    }
    else if (iStack_5484 == 1) {
      if (iStack_5480 == 0) {
        FUN_004e1940(0xd9);
      }
      else {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x32e0),0xd9,0,0xffffffff);
      }
    }
    else if (iStack_5484 == 2) {
      if (iStack_5480 == 0) {
        FUN_004e1940(0xda);
      }
      else {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x331c),0xda,0,0xffffffff);
      }
    }
    else if (iStack_5484 == 3) {
      if (iStack_5480 == 0) {
        FUN_004e1940(0xdb);
      }
      else {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3358),0xdb,0,0xffffffff);
      }
    }
    else if (iStack_5484 == 4) {
      if (iStack_5480 == 0) {
        FUN_004e1940(0xdc);
      }
      else {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x3394),0xdc,0,0xffffffff);
      }
    }
    else if (iStack_5484 == 5) {
      if (iStack_5480 == 0) {
        FUN_004e1940(0xdd);
      }
      else {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x33d0),0xdd,0,0xffffffff);
      }
    }
    else if (iStack_5484 == 6) {
      if (iStack_5480 == 0) {
        FUN_004e1940(0xde);
      }
      else {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x340c),0xde,0,0xffffffff);
      }
    }
    break;
  case 0x73:
    uStack_5488 = FUN_00515740(&param_1);
    iStack_548c = FUN_00515740(&param_1);
    DAT_007ab524 = iStack_548c / 0x3c + 5;
    break;
  case 0x74:
    uStack_5784 = FUN_00515740(&param_1);
    cStack_5785 = FUN_00516920(&param_1);
    FUN_004a8410(uStack_5784,(int)cStack_5785);
    break;
  case 0x75:
    FUN_00537db0();
    iStack_578c = FUN_00515740(&param_1);
    for (iStack_5894 = 0; iStack_5894 < iStack_578c; iStack_5894 = iStack_5894 + 1) {
      uStack_58a7 = 0;
      param_1 = (void *)FUN_00514260(param_1,s_scsdd_0071b574,0x20,auStack_5948,&uStack_5928,0x100,
                                     acStack_5890,auStack_58a4,auStack_58a0);
      iVar12 = _stricmp(acStack_5890,&DAT_0071b57c);
      if (iVar12 == 0) {
        uStack_58a7 = 1;
      }
      pcVar8 = (char *)FUN_00577cc0(acStack_5890);
      strcpy(acStack_5927,pcVar8);
      FUN_00537d30(auStack_5948);
    }
    if (iStack_578c < 1) {
      FUN_00436fd0(0x761,DAT_00762ac0,DAT_00762a98);
    }
    else {
      FUN_005a9c50(DAT_009e0240);
    }
    break;
  case 0x76:
    cStack_594d = FUN_00516920(&param_1);
    iStack_5954 = FUN_00515740(&param_1);
    iStack_594c = -1;
    if (iStack_5954 < 1) {
      if (cStack_594d == '\0') {
        FUN_004e1940(0xe5);
      }
    }
    else {
      if (cStack_594d == '\0') {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x35b0),0xe5,0,0xffffffff);
        iStack_594c = 0x77f;
      }
      if (iStack_594c != -1) {
        FUN_00436fd0(iStack_594c,DAT_00762ac0,DAT_00762a98);
      }
    }
    break;
  case 0x77:
    FUN_00494ff0();
    uStack_13f0 = FUN_00515740(&param_1);
    *(undefined1 *)((int)DAT_007a8d94 + 0x181) = 1;
    FUN_004950a0(*(undefined4 *)(DAT_009dfec8 + 0x68));
    if ((DAT_007aafe8 & 0x20) == 0) {
      if (*(byte *)(DAT_009dfec8 + 0xcd) < 7) {
        uVar19 = FUN_004021a0(0x9ab);
        FUN_004950a0(uVar19);
      }
      else {
        uVar19 = FUN_004021a0(0x305);
        FUN_004950a0(uVar19);
      }
    }
    else {
      uVar19 = FUN_004021a0(0x305);
      FUN_004950a0(uVar19);
    }
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1494);
    uStack_8 = 3;
    FUN_00538560();
    uStack_8 = CONCAT31(uStack_8._1_3_,4);
    for (uStack_1498 = 0; uStack_1498 < uStack_13f0; uStack_1498 = uStack_1498 + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071b048,0x20,acStack_14e8,&uStack_14e9);
      uStack_14c5 = 0;
      if ((DAT_007aafe8 & 0x100000) != 0) {
        uStack_14c5 = FUN_00516920(&param_1);
      }
      uStack_14a0 = uStack_1498;
      strcpy(acStack_14c3,acStack_14e8);
      uStack_14c4 = uStack_14e9;
      uStack_149c = uStack_14c5;
      FUN_00538680(&uStack_14c4);
    }
    iStack_13ec = FUN_00515740(&param_1);
    if (iStack_13ec == 0) {
      FUN_004950a0(&DAT_0071b068);
    }
    else {
      iStack_14f8 = FUN_0057e8a0(iStack_13ec);
      iStack_14fc = *(int *)(iStack_14f8 + 0x14) + 0x76c;
      iStack_14f4 = *(int *)(iStack_14f8 + 0x10) + 1;
      uStack_14f0 = *(undefined4 *)(iStack_14f8 + 0xc);
      sprintf(acStack_1458,s__d__d__d_0071b05c,iStack_14fc,iStack_14f4,uStack_14f0);
      FUN_004950a0(acStack_1458);
    }
    strcpy(acStack_1478,&DAT_007186ef);
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b06c,0x20,acStack_1478);
    FUN_004950a0(acStack_1478);
    sprintf(acStack_1458,&DAT_0071b070,uStack_13f0);
    FUN_004950a0(acStack_1458);
    FUN_00544750(auStack_13e8);
    uStack_1498 = 0;
    while (uVar4 = FUN_00538630(), uStack_1498 < uVar4) {
      pcVar8 = (char *)FUN_00538650(uStack_1498);
      if (*pcVar8 == '\x02') {
        uVar19 = FUN_004021a0(0x305);
        iVar12 = FUN_00538650(uStack_1498);
        sprintf(acStack_1458,s__s__s__0071b074,iVar12 + 1,uVar19);
      }
      else {
        pcVar8 = (char *)FUN_00538650(uStack_1498);
        if (*pcVar8 == '\x03') {
          uVar19 = FUN_004021a0(0x756);
          iVar12 = FUN_00538650(uStack_1498);
          sprintf(acStack_1458,s__s__s__0071b07c,iVar12 + 1,uVar19);
        }
        else {
          pcVar8 = (char *)FUN_00538650(uStack_1498);
          if (*pcVar8 == '\x04') {
            uVar19 = FUN_004021a0(0x303);
            iVar12 = FUN_00538650(uStack_1498);
            sprintf(acStack_1458,s__s__s__0071b084,iVar12 + 1,uVar19);
          }
          else {
            pcVar8 = (char *)FUN_00538650(uStack_1498);
            if (*pcVar8 == '\x05') {
              uVar19 = FUN_004021a0(0x757);
              iVar12 = FUN_00538650(uStack_1498);
              sprintf(acStack_1458,s__s__s__0071b08c,iVar12 + 1,uVar19);
            }
            else {
              pcVar8 = (char *)FUN_00538650(uStack_1498);
              if (*pcVar8 == '\x06') {
                uVar19 = FUN_004021a0(0x304);
                iVar12 = FUN_00538650(uStack_1498);
                sprintf(acStack_1458,s__s__s__0071b094,iVar12 + 1,uVar19);
              }
              else {
                pcVar8 = (char *)FUN_00538650(uStack_1498);
                if (*pcVar8 == '\a') {
                  uVar19 = FUN_004021a0(0x305);
                  iVar12 = FUN_00538650(uStack_1498);
                  sprintf(acStack_1458,s__s__s__0071b09c,iVar12 + 1,uVar19);
                }
                else {
                  pcVar8 = (char *)FUN_00538650(uStack_1498);
                  if (*pcVar8 == '\b') {
                    uVar19 = FUN_004021a0(0x757);
                    iVar12 = FUN_00538650(uStack_1498);
                    sprintf(acStack_1458,s__s__s__0071b0a4,iVar12 + 1,uVar19);
                  }
                  else {
                    pcVar8 = (char *)FUN_00538650(uStack_1498);
                    if (*pcVar8 == '\t') {
                      uVar19 = FUN_004021a0(0x304);
                      iVar12 = FUN_00538650(uStack_1498);
                      sprintf(acStack_1458,s__s__s__0071b0ac,iVar12 + 1,uVar19);
                    }
                    else {
                      pcVar8 = (char *)FUN_00538650(uStack_1498);
                      if (*pcVar8 == '\n') {
                        uVar19 = FUN_004021a0(0x303);
                        iVar12 = FUN_00538650(uStack_1498);
                        sprintf(acStack_1458,s__s__s__0071b0b4,iVar12 + 1,uVar19);
                      }
                      else {
                        uVar19 = FUN_004021a0(0x305);
                        iVar12 = FUN_00538650(uStack_1498);
                        sprintf(acStack_1458,s__s__s__0071b0bc,iVar12 + 1,uVar19);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar12 = FUN_00538650(uStack_1498);
      if (*(char *)(iVar12 + 0x28) == '\0') {
        sprintf_s(acStack_1600,0x100,&DAT_0071b0c8,acStack_1458);
      }
      else {
        sprintf_s(acStack_1600,0x100,&DAT_0071b0c4,acStack_1458);
      }
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (abStack_1494,acStack_1600);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (abStack_1494,&DAT_0071b0cc);
      uStack_1498 = uStack_1498 + 1;
    }
    pcVar8 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                       (abStack_1494);
    FUN_004950a0(pcVar8);
    (**(code **)(*DAT_007a8d94 + 0x58))(s_pledge_0071b0d0,1,1);
    cVar2 = FUN_005a9600(DAT_007a8d90);
    if (cVar2 == '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
    uStack_8 = CONCAT31(uStack_8._1_3_,3);
    FID_conflict__CAtlWinModule();
    uStack_8 = 0xffffffff;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1494);
    break;
  case 0x78:
    cStack_5961 = FUN_00516920(&param_1);
    iStack_5960 = FUN_00515740(&param_1);
    iStack_595c = -1;
    iStack_5958 = 0;
    if (cStack_5961 == '\0') {
      iStack_5968 = iStack_5960 / 1000000;
      iStack_5960 = iStack_5960 % 1000000;
      if ((-1 < iStack_5968) && (iStack_5968 < 4)) {
        FUN_004e1a30(iStack_5960,iStack_5968 + 0xef,3,0xffffffff);
        iStack_595c = iStack_5968 + 0x796;
        iStack_5958 = iStack_5968 + 0x7ab;
      }
    }
    else if ((-1 < iStack_5960) && (iStack_5960 < 4)) {
      FUN_004e1a30(0xffffffff,iStack_5960 + 0xf2,3,0xffffffff);
      iStack_595c = iStack_5960 + 0x799;
      iStack_5958 = iStack_5960 + 0x7af;
    }
    if ((iStack_595c != -1) && (iStack_595c < DAT_009dfd10)) {
      FUN_00436fd0(iStack_595c,DAT_00762ac0,DAT_00762a98);
    }
    if (DAT_0076a1e1 == '\x01') {
      if (iStack_5958 < DAT_009dfd10) {
        if (cStack_5961 == '\0') {
          iVar14 = iStack_5960 % 10000;
          iVar12 = iStack_5960 / 10000;
          pcVar8 = (char *)FUN_004021a0(iStack_5958);
          sprintf(&DAT_008bee38,pcVar8,iVar12,iVar14);
        }
        else {
          pcVar8 = (char *)FUN_004021a0(iStack_5958);
          strcpy(&DAT_008bee38,pcVar8);
        }
      }
      DAT_008bf846 = 1;
      FUN_0057e4c0(7000,FUN_004e1890,0);
      DAT_0076a1e1 = '\0';
    }
    break;
  case 0x79:
    iStack_596c = FUN_00515740(&param_1);
    if (DAT_007ab200[0xab] == iStack_596c) {
      FUN_00437090();
    }
    else {
      FUN_00589b30(iStack_596c);
    }
    break;
  case 0x7d:
    FUN_004e1a30(0xffffffff,0x120,0,0xffffffff);
    break;
  case 0x7f:
    uStack_596d = FUN_00516920(&param_1);
    FUN_004e1a30(0xffffffff,0x125,0,0xffffffff);
    break;
  case 0x81:
    sStack_5974 = FUN_005159d0(&param_1);
    for (iStack_5978 = 0; iStack_5978 < sStack_5974; iStack_5978 = iStack_5978 + 1) {
      uStack_5980 = FUN_005159d0(&param_1);
      uStack_597c = FUN_005159d0(&param_1);
      uStack_5984 = FUN_005159d0(&param_1);
      FUN_00520f10(uStack_5980,(undefined1)uStack_597c,uStack_5984,0);
    }
    break;
  case 0x83:
    cStack_5985 = FUN_00516920(&param_1);
    for (iStack_598c = 0; iStack_598c < cStack_5985; iStack_598c = iStack_598c + 1) {
      sStack_5990 = FUN_005159d0(&param_1);
      FUN_004e19c0((int)sStack_5990);
    }
    break;
  case 0x84:
    iVar12 = FUN_00402830();
    *(undefined1 *)(iVar12 + 0x291) = 1;
    DAT_009e2e38 = FUN_00516920(&param_1);
    FUN_00669430();
    break;
  case 0x86:
    cVar2 = FUN_005a9600(DAT_009e0244);
    if ((cVar2 != '\0') && (*(int *)(DAT_009e0244 + 0x14) == 0x15)) {
      FUN_005a9c50(DAT_009e0244);
    }
    break;
  case 0x8a:
    uVar1 = FUN_00516920(&param_1);
    iVar12 = FUN_00402830();
    *(undefined1 *)(iVar12 + 0x250) = uVar1;
    break;
  case 0x8d:
    cStack_5999 = FUN_00516920(&param_1);
    FUN_006a67e0((int)cStack_5999);
    uVar21 = 0xffffffff;
    uVar18 = 0xffffffff;
    uVar19 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar13 = FUN_004021a0(0xb45);
    FUN_00436e60(uVar13,uVar19,uVar7,uVar18,uVar21);
    break;
  case 0x8e:
    cStack_599a = FUN_00516920(&param_1);
    FUN_0069b250((int)cStack_599a,param_1);
    break;
  case 0x90:
    cStack_599b = FUN_00516920(&param_1);
    if (cStack_599b == '\0') {
      if (DAT_008bf6ce != '\0') {
        FUN_004e1940(0x166);
      }
    }
    else {
      FUN_004e1a30(0xffffffff,0x166,0,0xffffffff);
    }
    break;
  case 0x92:
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1754);
    uStack_8 = 5;
    cStack_170a = FUN_00516920(&param_1);
    for (iStack_1758 = 0; iStack_1758 < cStack_170a; iStack_1758 = iStack_1758 + 1) {
      param_1 = (void *)FUN_00514260(param_1,&DAT_0071b0d8,0x20,auStack_17e4,&bStack_17e5,
                                     &bStack_17c1);
      uVar19 = 0;
      uVar4 = (uint)bStack_17c1;
      puVar16 = auStack_17c0;
      FUN_00402830(puVar16,uVar4,0);
      FUN_0047c550(puVar16,uVar4,uVar19);
      sprintf(acStack_1708,s__s_Lv__d___s__0071b0dc,auStack_17e4,(uint)bStack_17e5,auStack_17c0);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (abStack_1754,acStack_1708);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (abStack_1754,&DAT_0071b0ec);
    }
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b0f0,0x20,auStack_1738);
    uStack_1709 = FUN_00516920(&param_1);
    uStack_1601 = FUN_00516920(&param_1);
    FUN_00494ff0();
    *(undefined1 *)((int)DAT_007a8d94 + 0x181) = 1;
    FUN_004950a0(auStack_1738);
    sprintf(acStack_1718,&DAT_0071b0f4,(int)cStack_170a);
    FUN_004950a0(acStack_1718);
    pcVar8 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                       (abStack_1754);
    FUN_004950a0(pcVar8);
    (**(code **)(*DAT_007a8d94 + 0x58))(s_mentor_0071b0f8,1,1);
    cVar2 = FUN_005a9600(DAT_007a8d90);
    if (cVar2 == '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
    uStack_8 = 0xffffffff;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1754);
    break;
  case 0x93:
    param_1 = (void *)FUN_00514260(param_1,&DAT_0071b100,&cStack_17ed,&cStack_17ee);
    iStack_17ec = cStack_17ee + 0x167;
    if (cStack_17ed == '\0') {
      if ((&DAT_008bf6cf)[cStack_17ee] != '\0') {
        FUN_004e1940(iStack_17ec);
      }
    }
    else {
      FUN_004e1a30(0xffffffff,iStack_17ec,0,0xffffffff);
    }
    break;
  case 0x94:
    uStack_59a0 = FUN_00515740(&param_1);
    uStack_599c = FUN_00516920(&param_1);
    iStack_59a4 = FUN_0059b260(uStack_59a0);
    if (iStack_59a4 != 0) {
      *(undefined1 *)(iStack_59a4 + 0x1a0) = uStack_599c;
    }
    break;
  case 0x95:
    uStack_59a8 = 0;
    uStack_59a9 = 0;
    FUN_004a6300();
    if ((DAT_007aafe8 & 0x400000) == 0) {
      uStack_59a8 = FUN_00515740(&param_1);
      uStack_59a9 = FUN_00516920(&param_1);
    }
    else {
      FUN_006c54f0();
      uStack_8 = 10;
      FUN_006c5560(param_1);
      uStack_59a8 = uStack_59dc;
      uStack_59a9 = uStack_59d8;
      uStack_59c4 = uStack_59d7;
      uStack_59c0 = uStack_59d3;
      uStack_59bc = uStack_59cf;
      uStack_59b8 = uStack_59cb;
      uStack_59b4 = uStack_59c7;
      uStack_59b2 = uStack_59c5;
      uStack_8 = 0xffffffff;
      FUN_006c5530();
    }
    iStack_59b0 = FUN_004a9f50(uStack_59a8);
    if (iStack_59b0 != 0) {
      *(undefined1 *)(iStack_59b0 + 0x74) = uStack_59a9;
      FUN_004a7150();
      if ((DAT_007aafe8 & 0x400000) != 0) {
        *(undefined4 *)(iStack_59b0 + 0x4cc) = uStack_59c4;
        *(undefined4 *)(iStack_59b0 + 0x4d0) = uStack_59c0;
        *(undefined4 *)(iStack_59b0 + 0x4d4) = uStack_59bc;
        *(undefined4 *)(iStack_59b0 + 0x4d8) = uStack_59b8;
        *(undefined2 *)(iStack_59b0 + 0x4dc) = uStack_59b4;
        *(undefined1 *)(iStack_59b0 + 0x4de) = uStack_59b2;
      }
    }
    break;
  case 0x99:
    uStack_59f4 = FUN_00515740(&param_1);
    FUN_0043fe30(uStack_59f4,1);
    break;
  case 0x9a:
    sStack_59ec = FUN_005159d0(&param_1);
    uStack_59e8 = FUN_00515740(&param_1);
    iStack_59e4 = FUN_004487f0(uStack_59e8);
    if (-1 < iStack_59e4) {
      if (sStack_59ec < 1) {
        FUN_004e1940(iStack_59e4);
        uStack_59f0 = *(undefined4 *)(DAT_008c4bb8 + 0x10 + iStack_59e4 * 0x3c);
      }
      else {
        FUN_004e1a30((int)sStack_59ec,iStack_59e4,0,0xffffffff);
        uStack_59f0 = *(undefined4 *)(DAT_008c4bb8 + 0xc + iStack_59e4 * 0x3c);
      }
    }
    break;
  case 0x9c:
    uStack_59f8 = FUN_00515740(&param_1);
    uStack_59fc = FUN_00515740(&param_1);
    FUN_0043fa00(uStack_59f8,uStack_59fc);
    break;
  case 0x9e:
    FUN_0043fa30();
    break;
  case 0x9f:
    FUN_006c0790(uVar1,param_1);
    break;
  case 0xa0:
    DAT_009dfeda = FUN_005272d0(&param_1,uVar4);
    break;
  case 0xa1:
    FUN_005201c0(param_1);
    break;
  case 0xa2:
    if (DAT_009dfe48 != 0) {
      iStack_5a00 = FUN_00515740(&param_1);
      FUN_0044be20();
      FUN_004339e0(iStack_5a00);
      for (iStack_5a04 = 0; iStack_5a04 < iStack_5a00; iStack_5a04 = iStack_5a04 + 1) {
        uStack_5a08 = FUN_00533f50(&param_1);
        uStack_5abc = (uint)uStack_5a08;
        FUN_00433bd0(&uStack_5abc);
      }
    }
    break;
  case 0xa3:
    FUN_004636f0();
    iStack_5a0c = FUN_00515740(&param_1);
    for (iStack_5a10 = 0; iStack_5a10 < iStack_5a0c; iStack_5a10 = iStack_5a10 + 1) {
      pvStack_5a14 = operator_new(0x60);
      param_1 = (void *)FUN_00514260(param_1,s_hccccdsccsddsccsddcc_0071b5b8,pvStack_5a14,
                                     (int)pvStack_5a14 + 2,(int)pvStack_5a14 + 3,
                                     (int)pvStack_5a14 + 4,(int)pvStack_5a14 + 5,
                                     (int)pvStack_5a14 + 8,0xd,(int)pvStack_5a14 + 0xc,
                                     (int)pvStack_5a14 + 0x19,(int)pvStack_5a14 + 0x1a,0x11,
                                     (int)pvStack_5a14 + 0x1b,(int)pvStack_5a14 + 0x2c,
                                     (int)pvStack_5a14 + 0x30,0xd,(int)pvStack_5a14 + 0x34,
                                     (int)pvStack_5a14 + 0x41,(int)pvStack_5a14 + 0x42,0x11,
                                     (int)pvStack_5a14 + 0x43,(int)pvStack_5a14 + 0x54,
                                     (int)pvStack_5a14 + 0x58,(int)pvStack_5a14 + 0x5c,
                                     (int)pvStack_5a14 + 0x5d);
      FUN_00465bd0(&pvStack_5a14);
    }
    FUN_004613f0(1);
    break;
  case 0xa4:
    FUN_00463640();
    iStack_5a18 = FUN_00515740(&param_1);
    if (iStack_5a18 < 0x65) {
      for (iStack_5a1c = 0; iStack_5a1c < iStack_5a18; iStack_5a1c = iStack_5a1c + 1) {
        pvStack_5a20 = operator_new(0x34);
        param_1 = (void *)FUN_00514260(param_1,s_scsddddd_0071b5d0,0xd,pvStack_5a20,
                                       (int)pvStack_5a20 + 0xd,0x11,(int)pvStack_5a20 + 0xe,
                                       (int)pvStack_5a20 + 0x20,(int)pvStack_5a20 + 0x24,
                                       (int)pvStack_5a20 + 0x28,(int)pvStack_5a20 + 0x2c,
                                       (int)pvStack_5a20 + 0x30);
        FUN_00537f00(&pvStack_5a20);
      }
      FUN_00463130();
    }
    break;
  case 0xa5:
    cStack_5a23 = FUN_00516920(&param_1);
    if (cStack_5a23 == '\0') {
      FUN_004e1940(0x1c2);
    }
    else {
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x697c),0x1c2,0,0xffffffff);
    }
    break;
  case 0xac:
    FUN_006c53f0();
    uStack_8 = 0xb;
    FUN_006c5440(param_1);
    if ((DAT_007aafe8 & 0x40000) != 0) {
      FUN_004a7ba0(uStack_5a3c,uStack_5a38,uStack_5a34,uStack_5a30,uStack_5a2c,
                   CONCAT12(uStack_5a26,uStack_5a28));
    }
    uStack_8 = 0xffffffff;
    FUN_006c5420();
    break;
  case 0xae:
    uStack_5a22 = 0;
    uStack_5a21 = 0;
    FUN_00514260(param_1,&DAT_0071b5dc,&uStack_5a22,&uStack_5a21);
    FUN_004639f0(uStack_5a22,uStack_5a21);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



