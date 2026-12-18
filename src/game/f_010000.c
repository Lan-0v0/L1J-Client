/* ===== 410020  FUN_00410020  size=48 ===== */

void FUN_00410020(void)

{
  if (DAT_008bf300 != 0) {
    FUN_00566ee0(&DAT_0070fd20,0x2c,*(undefined4 *)(DAT_00772df0 + 4),
                 *(undefined4 *)(DAT_008bf300 + 0xc));
  }
  return;
}



/* ===== 410050  FUN_00410050  size=76 ===== */

void FUN_00410050(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_00566ee0(&DAT_0070fd24,0x2c,*(undefined4 *)(DAT_00772dec + 4),DAT_0077ca1c);
      DAT_008ccc40 = 0x2c;
    }
  }
  FUN_00437090();
  return;
}



/* ===== 4100a0  FUN_004100a0  size=88 ===== */

void FUN_004100a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_00436fd0(param_2,DAT_00762ac0,DAT_00762a98);
  *(code **)(DAT_007a9128 + 0x50) = FUN_00410100;
  DAT_00772dec = param_1;
  cVar1 = FUN_005a9600(DAT_007a9124);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_007a9124);
  }
  return;
}



/* ===== 410100  FUN_00410100  size=1286 ===== */

void FUN_00410100(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  char local_294 [256];
  char local_194 [260];
  uint local_90;
  int local_8c;
  char local_85;
  int local_84 [31];
  int local_8;
  
  local_90 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_00410750(param_1);
  if (cVar1 == '\0') {
    if (DAT_00772dec == 0) {
      *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
      cVar1 = FUN_005a9600(DAT_007a9124);
      if (cVar1 != '\0') {
        FUN_005a9c50(DAT_007a9124);
      }
      uVar8 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar5 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x48c);
      FUN_00436e60(uVar2,uVar4,uVar5,uVar6,uVar8);
    }
    else {
      local_8 = *(int *)(param_1 + 0x70);
      if ((*(short *)(param_1 + 0x6a) == 0xa2e) && (*(short *)(DAT_00772dec + 0x6a) == 0xa30)) {
        *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
        uVar8 = 0xffffffff;
        uVar6 = 0xffffffff;
        uVar4 = DAT_00762ac0;
        uVar5 = DAT_00762a98;
        uVar2 = FUN_004021a0(0x489);
        FUN_00436e60(uVar2,uVar4,uVar5,uVar6,uVar8);
      }
      else {
        local_85 = '\0';
        local_84[0] = 0xb38;
        local_84[1] = 0xb39;
        local_84[2] = 0xb3a;
        local_84[3] = 0xb3b;
        local_84[4] = 0x1062;
        local_84[5] = 0x1063;
        local_84[6] = 0x1064;
        local_84[7] = 0x1065;
        local_84[8] = 0x1066;
        local_84[9] = 0x1067;
        local_84[10] = 0x1068;
        local_84[0xb] = 0x2595;
        local_84[0xc] = 0x2596;
        local_84[0xd] = 0x2597;
        local_84[0xe] = 0x2598;
        local_84[0xf] = 0x2599;
        local_84[0x10] = 0x259a;
        local_84[0x11] = 0x259b;
        local_84[0x12] = 0x259c;
        local_84[0x13] = 0x25b4;
        local_84[0x14] = 0x25b5;
        local_84[0x15] = 0x25b6;
        local_84[0x16] = 0x25b7;
        local_84[0x17] = 0x25b8;
        local_84[0x18] = 0x25b9;
        local_84[0x19] = 0x25ba;
        local_84[0x1a] = 0x25bb;
        local_84[0x1b] = 0x25bc;
        local_84[0x1c] = 0x25bd;
        if (*(short *)(DAT_00772dec + 0x82) == 0x2679) {
          for (local_8c = 0; local_8c < 0x1d; local_8c = local_8c + 1) {
            if ((int)*(short *)(param_1 + 0x82) == local_84[local_8c]) {
              local_85 = '\x01';
              break;
            }
          }
          if ((0x22e2 < *(short *)(param_1 + 0x82)) && (*(short *)(param_1 + 0x82) < 0x22fd)) {
            local_85 = '\x01';
          }
          if (local_85 == '\0') {
            *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
            uVar8 = 0xffffffff;
            uVar6 = 0xffffffff;
            uVar4 = DAT_00762ac0;
            uVar5 = DAT_00762a98;
            uVar2 = FUN_004021a0(0x9df);
            FUN_00436e60(uVar2,uVar4,uVar5,uVar6,uVar8);
            goto LAB_004105f9;
          }
        }
        DAT_0077ca1c = *(undefined4 *)(param_1 + 4);
        if (DAT_007aadb9 == '\0') {
          iVar3 = FUN_00576e50(*(undefined4 *)(param_1 + 0xc),&DAT_0070fd28);
          if (((iVar3 != 0) || (cVar1 = FUN_00578310(*(undefined4 *)(param_1 + 0xc)), cVar1 != '\0')
              ) && (*(short *)(DAT_00772dec + 0x6a) == 0xa30)) {
            *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
            uVar2 = 1;
            pcVar7 = FUN_00410050;
            uVar5 = 1;
            uVar4 = FUN_004021a0(0x4a2);
            FUN_00402240(uVar4,uVar5,pcVar7,uVar2);
            goto LAB_004105f9;
          }
        }
        else {
          iVar3 = FUN_00576e50(*(undefined4 *)(param_1 + 0xc),&DAT_0070fd2c);
          if ((((iVar3 != 0) ||
               (cVar1 = FUN_00578310(*(undefined4 *)(param_1 + 0xc)), cVar1 != '\0')) ||
              (1 < local_8)) && (*(short *)(DAT_00772dec + 0x6a) == 0xa30)) {
            *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
            uVar2 = 1;
            pcVar7 = FUN_00410050;
            uVar5 = 1;
            uVar4 = FUN_004021a0(0x4a2);
            FUN_00402240(uVar4,uVar5,pcVar7,uVar2);
            goto LAB_004105f9;
          }
        }
        cVar1 = FUN_00410610(*(undefined2 *)(DAT_00772dec + 0x82),*(undefined2 *)(param_1 + 0x82));
        if (cVar1 == '\0') {
          cVar1 = FUN_00410700(*(undefined2 *)(DAT_00772dec + 0x82),*(undefined2 *)(param_1 + 0x82))
          ;
          if (cVar1 == '\0') {
            *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
            FUN_00566ee0(&DAT_0070fd40,0x2c,*(undefined4 *)(DAT_00772dec + 4),
                         *(undefined4 *)(param_1 + 4));
            DAT_008ccc40 = 0x2c;
          }
          else {
            *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
            uVar4 = FUN_004021a0(0xb44);
            sprintf(local_294,s___s__s_0070fd38,*(undefined4 *)(param_1 + 0xc),uVar4);
            FUN_00402240(local_294,1,FUN_00410050,1);
          }
        }
        else {
          *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
          uVar4 = FUN_004021a0(0xb20);
          sprintf(local_194,s___s__s_0070fd30,*(undefined4 *)(param_1 + 0xc),uVar4);
          FUN_00402240(local_194,1,FUN_00410050,1);
        }
      }
    }
  }
  else {
    *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
    FUN_00417180(*(undefined4 *)(param_1 + 4),&DAT_007aa815);
  }
LAB_004105f9:
  FUN_006ccf30();
  return;
}



/* ===== 410610  FUN_00410610  size=233 ===== */

undefined4 FUN_00410610(short param_1,short param_2)

{
  int iVar1;
  undefined1 local_8;
  
  if (((((param_1 == 0x3183) && (0x315e < param_2)) && (iVar1 = 0x3183, param_2 < 0x316b)) ||
      (((param_1 == 0x3184 && (0x3175 < param_2)) && (iVar1 = 0x3184, param_2 < 0x3182)))) ||
     ((((iVar1 = (int)param_1, 0x3190 < iVar1 && (param_1 < 0x319c)) || (param_1 == 0x31e4)) &&
      (((iVar1 = (int)param_2, 0xb37 < iVar1 && (param_2 < 0xb3e)) ||
       ((((0x108f < param_2 && (iVar1 = (int)param_2, iVar1 < 0x109c)) ||
         ((iVar1 = (int)param_2, 0x2a81 < param_2 && (param_2 < 0x2a8a)))) ||
        ((iVar1 = (int)param_2, 0x2e73 < iVar1 && (param_2 < 0x2e86)))))))))) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_8);
}



/* ===== 410700  FUN_00410700  size=73 ===== */

undefined4 FUN_00410700(short param_1,short param_2)

{
  int iVar1;
  undefined1 local_8;
  
  iVar1 = (int)param_1;
  if ((((iVar1 < 0x314f) || (0x315e < param_1)) || (param_2 < 0x315f)) ||
     (iVar1 = (int)param_2, 0x316a < iVar1)) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_8);
}



/* ===== 410750  FUN_00410750  size=105 ===== */

undefined1 __thiscall FUN_00410750(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_d;
  
  uVar1 = FUN_004021a0(0x495);
  iVar2 = FUN_004107c0(*(undefined4 *)(param_2 + 0xc),uVar1);
  if ((*param_1 < 1) ||
     (((*(short *)(param_2 + 0x6a) != 0x1e7 && (*(short *)(param_2 + 0x6a) != 0x651)) ||
      (iVar2 == 0)))) {
    local_d = 0;
  }
  else {
    local_d = 1;
  }
  return local_d;
}



/* ===== 4107c0  FUN_004107c0  size=22 ===== */

void FUN_004107c0(char *param_1,char *param_2)

{
  strstr(param_1,param_2);
  return;
}



/* ===== 4107e0  FUN_004107e0  size=5 ===== */

void FUN_004107e0(void)

{
  return;
}



/* ===== 4107f0  FUN_004107f0  size=90 ===== */

void FUN_004107f0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_00436fd0(param_2,DAT_00762ac0,DAT_00762a98);
  *(code **)(DAT_009dfae4 + 0x50) = FUN_00410850;
  DAT_00772de8 = *(undefined4 *)(param_1 + 4);
  cVar1 = FUN_005a9600(DAT_009dfae0);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_009dfae0);
  }
  return;
}



/* ===== 410850  FUN_00410850  size=81 ===== */

void FUN_00410850(int param_1)

{
  char cVar1;
  
  *(undefined4 *)(DAT_009dfae4 + 0x50) = 0;
  FUN_00566ee0(&DAT_0070fd44,0x2c,DAT_00772de8,*(undefined4 *)(param_1 + 4));
  cVar1 = FUN_005a9600(DAT_007a9124);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_007a9124);
  }
  return;
}



/* ===== 4108b0  FUN_004108b0  size=1318 ===== */

void FUN_004108b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_b4 [28];
  char local_98 [128];
  uint local_18;
  char local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e69ac;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  cVar1 = FUN_004bae50(*(undefined4 *)(param_1 + 0xc),local_18);
  if (cVar1 == '\0') {
    uVar8 = 0xffffffff;
    uVar6 = 0xffffffff;
    uVar3 = DAT_00762ac0;
    uVar5 = DAT_00762a98;
    uVar2 = FUN_004021a0(0x233);
    FUN_00436e60(uVar2,uVar3,uVar5,uVar6,uVar8);
  }
  else {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_b4);
    local_8 = 0;
    DAT_00772de4 = param_1;
    FUN_00494ff0();
    strcpy(local_98,*(char **)(param_1 + 0xc));
    FUN_004a5c90(local_98);
    local_11 = '\x01';
    uVar3 = FUN_004021a0(0x1d73);
    iVar4 = FUN_00576cb0(local_98,uVar3);
    if (iVar4 == 0) {
      (**(code **)(*DAT_007a8d94 + 0x58))(s_archmonlist_0070fd54,0,1);
    }
    else {
      uVar3 = FUN_004021a0(0x1e41);
      iVar4 = FUN_00576cb0(local_98,uVar3);
      if (iVar4 == 0) {
        (**(code **)(*DAT_007a8d94 + 0x58))(s_archmonlist_0070fd60,0,1);
      }
      else {
        uVar3 = FUN_004021a0(0x22a2);
        iVar4 = FUN_00576cb0(local_98,uVar3);
        if (iVar4 == 0) {
          (**(code **)(*DAT_007a8d94 + 0x58))(s_evblacklist_0070fd6c,0,1);
        }
        else {
          uVar3 = FUN_004021a0(0x22a3);
          iVar4 = FUN_00576cb0(local_98,uVar3);
          if (iVar4 == 0) {
            (**(code **)(*DAT_007a8d94 + 0x58))(s_evsilverlist_0070fd78,0,1);
          }
          else {
            uVar3 = FUN_004021a0(0x22a4);
            iVar4 = FUN_00576cb0(local_98,uVar3);
            if (iVar4 == 0) {
              (**(code **)(*DAT_007a8d94 + 0x58))(s_evgoldlist_0070fd88,0,1);
            }
            else {
              uVar3 = FUN_004021a0(0x22a5);
              iVar4 = FUN_00576cb0(local_98,uVar3);
              if (iVar4 == 0) {
                (**(code **)(*DAT_007a8d94 + 0x58))(s_evarchlist_0070fd94,0,1);
              }
              else {
                uVar3 = FUN_004021a0(0x329e);
                iVar4 = FUN_00576cb0(local_98,uVar3);
                if (iVar4 == 0) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_magicp_0070fda0,0,1);
                }
                else if (*(short *)(param_1 + 0x82) == 0x3603) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_pixies_0070fda8,0,1);
                }
                else if (*(short *)(param_1 + 0x82) == 0x36d1) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_hero75_0070fdb0,0,1);
                }
                else if (*(short *)(param_1 + 0x82) == 0x36d2) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_hero80_0070fdb8,0,1);
                }
                else if (*(short *)(param_1 + 0x82) == 0x36d3) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_hero75_0070fdc0,0,1);
                }
                else if ((*(short *)(param_1 + 0x82) == 0x36d4) ||
                        (*(short *)(param_1 + 0x82) == 0x1b0c)) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_hero80_0070fdc8,0,1);
                }
                else if (*(short *)(param_1 + 0x82) == 0x36dd) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_tam52_0070fdd0,0,1);
                }
                else if (*(short *)(param_1 + 0x82) == 0x36de) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_tam60_0070fdd8,0,1);
                }
                else if (*(short *)(param_1 + 0x82) == 0x3876) {
                  (**(code **)(*DAT_007a8d94 + 0x58))(s_dionsevent_0070fde0,0,1);
                }
                else {
                  local_11 = '\0';
                  FUN_006b0c90(param_1);
                  FUN_006b0cb0(DAT_0077c9fb);
                }
              }
            }
          }
        }
      }
    }
    *(undefined1 *)((int)DAT_007a8d94 + 0x28a) = 0;
    if (DAT_00762008 == '\0') {
      uVar2 = 0;
      pcVar7 = FUN_00410de0;
      uVar5 = 1;
      uVar3 = FUN_004021a0(0xb4);
      FUN_00402240(uVar3,uVar5,pcVar7,uVar2);
    }
    else {
      if (local_11 == '\0') {
        DAT_0077c8e8 = 0;
        if ((char)DAT_009e3f60[0x21] == '\0') {
          (**(code **)(*DAT_009e3f60 + 0x30))(1);
        }
      }
      else {
        cVar1 = FUN_005a9600(DAT_007a8d90);
        if (cVar1 == '\0') {
          FUN_005a9c50(DAT_007a8d90);
        }
      }
      DAT_0077c8e8 = 2;
    }
    local_8 = 0xffffffff;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_b4);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 410de0  FUN_00410de0  size=136 ===== */

void FUN_00410de0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) && (*param_2 != '\0')) {
    if (*(char *)(DAT_00772de4 + 0x68) == '\'') {
      FUN_00566ee0(&DAT_0070fd48,0x2c,*(undefined4 *)(DAT_00772de4 + 4),DAT_008bf374,param_2);
      iVar1 = FUN_0057e7c0();
      iVar2 = FUN_0059ba20(0x11);
      DAT_007a9080 = iVar1 + iVar2;
    }
    else {
      FUN_00566ee0(&PTR_DAT_0070fd50,0x2c,*(undefined4 *)(DAT_00772de4 + 4),param_2);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 410e70  FUN_00410e70  size=42 ===== */

void FUN_00410e70(void)

{
  if ((char)DAT_009e3f64[0x21] == '\0') {
    (**(code **)(*DAT_009e3f64 + 0x30))(1);
  }
  return;
}



/* ===== 410ea0  FUN_00410ea0  size=267 ===== */

void FUN_00410ea0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (((-1 < param_1) && (param_1 < 3)) && (cVar1 = FUN_0040a3f0(&param_1), cVar1 != '\0')) {
    if (param_1 == 0) {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      uVar3 = DAT_00762a8c;
      uVar4 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x94);
      FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
      FUN_004e1940(0x17e);
      FUN_004e1940(0x17f);
      FUN_004e1940(0x180);
    }
    else if (param_1 == 1) {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      uVar3 = DAT_00762a8c;
      uVar4 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x93);
      FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
    }
    else if (param_1 == 2) {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      uVar3 = DAT_00762abc;
      uVar4 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x93);
      FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
    }
    FUN_0055ffd0(param_1);
  }
  return;
}



/* ===== 410fb0  FUN_00410fb0  size=107 ===== */

void FUN_00410fb0(undefined4 param_1,char *param_2)

{
  char *_Source;
  char local_74 [108];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_00772de0 = param_1;
  strcpy(&DAT_00772ce0,param_2);
  _Source = (char *)FUN_004021a0(0x1c5);
  strcpy(local_74,_Source);
  FUN_00402240(local_74,1,FUN_00411020,1);
  FUN_006ccf30();
  return;
}



/* ===== 411020  FUN_00411020  size=67 ===== */

void FUN_00411020(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_00566ee0(&DAT_0070fecc,0x25,DAT_00772de0,s_dismiss_0070fec4,&DAT_00772ce0);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 411070  FUN_00411070  size=12417 ===== */

void FUN_00411070(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_FS_OFFSET;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_1c0;
  char local_1b8 [256];
  int local_b8;
  undefined1 local_b4 [4];
  char local_b0 [128];
  uint local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6a18;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  DAT_0077c8f0 = param_1;
  local_30 = uVar2;
  if (DAT_007ab50c == '\x02') {
    iVar3 = strcmp(param_2,s_exitghost_0070fedc);
    if (iVar3 == 0) {
      FUN_00566ee0(&DAT_0070fee8,0xd2);
    }
    goto LAB_004141c6;
  }
  if (DAT_0077c8ec != 0) {
    DAT_0077c8e8 = 0;
    memset(&DAT_007a8c38,0,0x80);
  }
  iVar3 = strcmp(param_2,s_deposit_0070feec);
  if ((iVar3 == 0) || (iVar3 = strcmp(param_2,s_deposit_char_0070fef4), iVar3 == 0)) {
    local_14 = FUN_0059b260(param_1);
    if ((local_14 != 0) &&
       ((iVar3 = strcmp(param_2,s_deposit_0070ff04), iVar3 == 0 ||
        (iVar3 = strcmp(param_2,s_deposit_char_0070ff0c), iVar3 == 0)))) {
      *(undefined4 *)(DAT_009e0248 + 0xb4) = 7;
    }
    FUN_005a2a60();
    *(undefined4 *)(DAT_009e0248 + 0x74) = param_1;
    if ((DAT_007aafe8 & 0x400000) == 0) {
      FUN_005a4960(DAT_007a9128,0);
      iVar3 = strcmp(param_2,s_deposit_char_0070ff2c);
      if (iVar3 == 0) {
        FUN_005a9ab0(0x11);
      }
      else {
        FUN_005a9ab0(2);
      }
    }
    else {
      iVar3 = strcmp(param_2,s_deposit_char_0070ff1c);
      if (iVar3 == 0) {
        FUN_005a4960(DAT_007a9128,3);
        FUN_005a9ab0(0x11);
      }
      else {
        FUN_005a4960(DAT_007a9128,1);
        FUN_005a9ab0(2);
      }
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_deposit_pledge_0070ff3c);
  if (iVar3 == 0) {
    if (((DAT_009dfec8 == 0) || (*(int *)(DAT_009dfec8 + 0x68) == 0)) ||
       (**(char **)(DAT_009dfec8 + 0x68) == '\0')) {
      FUN_00436fd0(0xd0,DAT_00762ac0,DAT_00762a98,uVar2);
    }
    else if (((*(char *)(DAT_009dfec8 + 0xcd) == '\x02') || (*(char *)(DAT_009dfec8 + 0xcd) == '\a')
             ) && (0x50e2 < DAT_0077c838)) {
      FUN_00436fd0(0x2d8,DAT_00762ac0,DAT_00762a98,uVar2);
    }
    else {
      FUN_005a2a60();
      *(undefined4 *)(DAT_009e0248 + 0x74) = param_1;
      if ((DAT_007aafe8 & 0x400000) == 0) {
        FUN_005a4960(DAT_007a9128,0);
      }
      else {
        FUN_005a4960(DAT_007a9128,2);
      }
      FUN_005a9ab0(4);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_deposit_elven_0070ff4c);
  if (iVar3 == 0) {
    FUN_005a2a60();
    *(undefined4 *)(DAT_009e0248 + 0x74) = param_1;
    if ((DAT_007aafe8 & 0x400000) == 0) {
      FUN_005a4960(DAT_007a9128,0);
    }
    else {
      FUN_005a4960(DAT_007a9128,4);
    }
    FUN_005a9ab0(8);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_donate_0070ff5c);
  if (iVar3 == 0) {
    FUN_005a2a60();
    *(undefined4 *)(DAT_009e0248 + 0x74) = param_1;
    if ((DAT_007aafe8 & 0x400000) == 0) {
      FUN_005a4960(DAT_007a9128,0);
    }
    else {
      FUN_005a4960(DAT_007a9128,5);
    }
    FUN_005a9ab0(10);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_cancel_0070ff64);
  if (iVar3 == 0) {
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,(char *)&PTR_DAT_0070ff6c);
  if (iVar3 == 0) {
    local_18 = FUN_0059b260(param_1);
    if (local_18 != 0) {
      DAT_008c4be7 = *(short *)(local_18 + 0x18) == 0x2d7;
      FUN_00566ee0(&DAT_0070ff70,0x6a);
      DAT_0077321c = param_1;
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_buyspell_0070ff74);
  if (iVar3 == 0) {
    local_1c = FUN_0059b260(param_1);
    if ((local_1c != 0) && (*(short *)(local_1c + 0x18) != 0x342)) {
      FUN_00566ee0(&DAT_0070ff80,0xad,param_1);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_xchgspell_0070ff84);
  if (iVar3 == 0) {
    local_20 = FUN_0059b260(param_1);
    if ((local_20 != 0) && (*(short *)(local_20 + 0x18) == 0x342)) {
      FUN_00566ee0(&DAT_0070ff90,0xb7,param_1);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_asktime_0070ff94);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      FUN_00566ee0(&DAT_0070ff9c,0x97);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_dismiss_0070ffa0);
  if (iVar3 == 0) {
    FUN_00410fb0(param_1,DAT_007a8d94 + 0x20);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_declarewar_0070ffa8);
  if (iVar3 == 0) {
    uVar2 = FUN_00417940();
    if (2 < uVar2) {
      uVar10 = 0x19;
      puVar4 = (undefined4 *)FUN_00417960(1);
      FUN_004044c0(*puVar4,uVar10);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_security_0070ffb4);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      FUN_00566ee0(&DAT_0070ffc0,0x7d,DAT_007a8d94[0x13]);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_enableclear_0070ffc4);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      FUN_00566ee0(&DAT_0070ffd0,0x95,DAT_007a8d94[0x13],1,1);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_disableclear_0070ffd8);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      FUN_00566ee0(&DAT_0070ffe8,0x95,DAT_007a8d94[0x13],0,1);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_create_0070fff0);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      FUN_004142a0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strncmp(param_2,s_seigetime_0070fff8,9);
  if (iVar3 == 0) {
    iVar3 = atoi(param_2 + 9);
    FUN_00566ee0(&DAT_00710004,0x96,*(undefined4 *)(&DAT_008c4c08 + iVar3 * 4));
    FUN_005a9c50(DAT_007a8d90);
    goto LAB_004141c6;
  }
  iVar3 = strncmp(param_2,s_mercenarySelect_00710008,0xf);
  if (iVar3 == 0) {
    local_24 = atoi(param_2 + 0xf);
    if (*(int *)(&DAT_008c4bf0 + local_24 * 4) != -1) {
      FUN_00566ee0(&DAT_00710018,0x8a,DAT_007a8d94[0x13],
                   *(undefined4 *)(&DAT_008c4bf0 + local_24 * 4));
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_entership_0071001c);
  if (iVar3 == 0) {
    if (0x27dc < DAT_0077c838) {
      if ((DAT_0077cae0 & 1) == 0) {
        DAT_0077cae0 = DAT_0077cae0 | 1;
        local_8 = 0;
        FUN_004141e0(0x7f6e,0x80c0,0x7f7f,0x80d4);
        local_8 = 0xffffffff;
      }
      if ((DAT_0077cae0 & 2) == 0) {
        DAT_0077cae0 = DAT_0077cae0 | 2;
        local_8 = 1;
        FUN_004141e0(0x7f26,0x7fd0,0x7f35,0x7fda);
        local_8 = 0xffffffff;
      }
      if ((DAT_0077cae0 & 4) == 0) {
        DAT_0077cae0 = DAT_0077cae0 | 4;
        local_8 = 2;
        FUN_004141e0(0x7f26,0x7fd0,0x7f35,0x7fda);
        local_8 = 0xffffffff;
      }
      if ((DAT_0077cae0 & 8) == 0) {
        DAT_0077cae0 = DAT_0077cae0 | 8;
        local_8 = 3;
        FUN_004141e0(0x7f26,0x7fd0,0x7f35,0x7fda);
        local_8 = 0xffffffff;
      }
      local_28 = (*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000;
      local_2c = *(undefined4 *)(DAT_009dfec8 + 0x38);
      if ((((DAT_007686cc == 0) && (cVar1 = FUN_00404190(local_28,local_2c), cVar1 != '\0')) &&
          (DAT_009dc8b0 == 5)) && (cVar1 = FUN_004b4270(&DAT_00710028), cVar1 != '\0')) {
        FUN_00566ee0(&DAT_00710030,0xce,0);
      }
      else if (((DAT_007686cc == 4) && (cVar1 = FUN_00404190(local_28,local_2c), cVar1 != '\0')) &&
              ((DAT_009dc8b0 == 1 && (cVar1 = FUN_004b4270(&DAT_00710034), cVar1 != '\0')))) {
        FUN_00566ee0(&DAT_0071003c,0xce,1);
      }
    }
    goto LAB_004141c6;
  }
  iVar3 = strncmp(param_2,s_raise__00710040,6);
  if (iVar3 == 0) {
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
    iVar3 = strcmp(param_2 + 6,(char *)&PTR_DAT_00710048);
    if (iVar3 == 0) {
      uVar10 = FUN_004021a0(0x46b);
      pcVar5 = (char *)FUN_004021a0(0x3a1);
      sprintf(local_b0,pcVar5,uVar10);
      FUN_00402240(local_b0,1,FUN_00414ab0,1);
    }
    else {
      iVar3 = strcmp(param_2 + 6,(char *)&PTR_DAT_0071004c);
      if (iVar3 == 0) {
        uVar10 = FUN_004021a0(0x46c);
        pcVar5 = (char *)FUN_004021a0(0x3a1);
        sprintf(local_b0,pcVar5,uVar10);
        FUN_00402240(local_b0,1,FUN_00414ba0,1);
      }
      else {
        iVar3 = strcmp(param_2 + 6,(char *)&PTR_LAB_00710050);
        if (iVar3 == 0) {
          uVar10 = FUN_004021a0(0x46d);
          pcVar5 = (char *)FUN_004021a0(0x3a1);
          sprintf(local_b0,pcVar5,uVar10);
          FUN_00402240(local_b0,1,FUN_00414c90,1);
        }
        else {
          iVar3 = strcmp(param_2 + 6,(char *)&PTR_DAT_00710054);
          if (iVar3 == 0) {
            uVar10 = FUN_004021a0(0x46f);
            pcVar5 = (char *)FUN_004021a0(0x3a1);
            sprintf(local_b0,pcVar5,uVar10);
            FUN_00402240(local_b0,1,FUN_00414d80,1);
          }
          else {
            iVar3 = strcmp(param_2 + 6,(char *)&PTR_DAT_00710058);
            if (iVar3 == 0) {
              uVar10 = FUN_004021a0(0x46e);
              pcVar5 = (char *)FUN_004021a0(0x3a1);
              sprintf(local_b0,pcVar5,uVar10);
              FUN_00402240(local_b0,1,FUN_00414e80,1);
            }
            else {
              iVar3 = strcmp(param_2 + 6,(char *)&PTR_LAB_0071005c);
              if (iVar3 == 0) {
                uVar10 = FUN_004021a0(0x470);
                pcVar5 = (char *)FUN_004021a0(0x3a1);
                sprintf(local_b0,pcVar5,uVar10);
                FUN_00402240(local_b0,1,FUN_00414f80,1);
              }
            }
          }
        }
      }
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_volume_00710060);
  if (iVar3 == 0) {
    *(undefined4 *)(DAT_009df548 + 0xc) = DAT_009e22c8;
    FUN_005a9c50(DAT_009df548);
    FUN_00443b20(4);
    FUN_00443400();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_getall_00710068);
  if (iVar3 == 0) {
    DAT_00762000 = '\x01' - (DAT_00762000 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option13_00710070,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_bubbleon_0071007c);
  if (iVar3 == 0) {
    DAT_00780884 = '\x01' - (DAT_00780884 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_00710088,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_dochat_00710094);
  if (iVar3 == 0) {
    FUN_00415110(DAT_00762002 == '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_0071009c,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_dotradechat_007100a8);
  if (iVar3 == 0) {
    FUN_00415140(DAT_00762003 == '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_007100b4,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_dowhisper_007100c0);
  if (iVar3 == 0) {
    FUN_00415410(DAT_00762004 == '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_007100cc,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_doreceive_007100d8);
  if (iVar3 == 0) {
    FUN_00415440(DAT_00762005 == '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_optiong_007100e4,0,1);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_domail_007100ec);
  if (iVar3 == 0) {
    FUN_00415470(DAT_00762006 == '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_007100f4,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_doexchange_00710100);
  if (iVar3 == 0) {
    FUN_00415550(DAT_00762007 == '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_optiong_0071010c,0,1);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_chatstate_00710114);
  if (iVar3 == 0) {
    FUN_0043c500(0);
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_00710120,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_alpha_0071012c);
  if (iVar3 == 0) {
    DAT_007ab4e8 = DAT_007ab4e8 + 1 & 0x80000003;
    if ((int)DAT_007ab4e8 < 0) {
      DAT_007ab4e8 = (DAT_007ab4e8 - 1 | 0xfffffffc) + 1;
    }
    DAT_00768d30 = *(undefined4 *)(&DAT_00768d34 + DAT_007ab4e8 * 4);
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710134,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_showhpmp_00710140);
  if (iVar3 == 0) {
    DAT_007686c8 = '\x01' - (DAT_007686c8 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_0071014c,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_showfloathpmp_00710158);
  if (iVar3 == 0) {
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710168,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_autotrade_00710174);
  if (iVar3 == 0) {
    DAT_00762be0 = '\x01' - (DAT_00762be0 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_optiong_00710180,0,1);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_morphwin_00710188);
  if (iVar3 == 0) {
    DAT_00762008 = '\x01' - (DAT_00762008 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_optiong_00710194,0,1);
    goto LAB_004141c6;
  }
  if ((DAT_0076ba30 == 0x3b5) && (iVar3 = strcmp(param_2,s_keyboard_0071019c), iVar3 == 0)) {
    if (DAT_00780850 == 1) {
      DAT_00780850 = 0;
    }
    else if (DAT_00780850 == 0) {
      DAT_00780850 = 1;
    }
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007101a8,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_tooltip_007101b4);
  if (iVar3 == 0) {
    FUN_00415680(DAT_0076bb44 == '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007101bc,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_shortcutscroll_007101c8);
  if (iVar3 == 0) {
    DAT_007666f1 = '\x01' - (DAT_007666f1 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007101d8,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_showMargetMsg_007101e4);
  if (iVar3 == 0) {
    DAT_007666f2 = '\x01' - (DAT_007666f2 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_007101f4,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_randomParty_00710200);
  if (iVar3 == 0) {
    DAT_007ab4f2 = '\x01' - (DAT_007ab4f2 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option13_0071020c,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_cPartyReject_00710218);
  if (iVar3 == 0) {
    DAT_007ab4f4 = '\x01' - (DAT_007ab4f4 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_00710228,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_combatMusic_00710234);
  if (iVar3 == 0) {
    DAT_007ab4f5 = '\x01' - (DAT_007ab4f5 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710240,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_dropItemView_0071024c);
  if (iVar3 == 0) {
    DAT_007686ee = '\x01' - (DAT_007686ee != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_0071025c,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_npcNameView_00710268);
  if (iVar3 == 0) {
    DAT_007686ef = '\x01' - (DAT_007686ef != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710274,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_HPMPBarThicknessSet_00710280);
  if (iVar3 == 0) {
    FUN_00601da0();
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710294,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_deadTrans_007102a0);
  if (iVar3 == 0) {
    DAT_007686f2 = '\x01' - (DAT_007686f2 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007102ac,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_EnterSeller_007102b8);
  if (iVar3 == 0) {
    FUN_00402390(param_1);
    FUN_005a9c50(0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_pvpSet_007102c4);
  if (iVar3 == 0) {
    DAT_007ab549 = '\x01' - (DAT_007ab549 != '\0');
    if (DAT_007ab549 == '\0') {
      (**(code **)(*DAT_009e2e54 + 0x20))();
    }
    else {
      (**(code **)(*DAT_009e2e54 + 0x24))();
    }
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007102cc,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_topmostWin_007102d8);
  if (iVar3 == 0) {
    DAT_007abb50 = '\x01' - (DAT_007abb50 != '\0');
    if (DAT_007abb50 == '\0') {
      func_0x02df0d6d(DAT_007ab4dc,0xfffffffe,0,0,0,0,3);
    }
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007102e4,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_Enterchating_007102f0);
  if (iVar3 == 0) goto LAB_004141c6;
  iVar3 = strcmp(param_2,s_ShowHPMPRecovery_00710300);
  if (iVar3 == 0) {
    if (DAT_009e2de8 != 0) {
      *(char *)(DAT_009e2de8 + 0x60) = '\x01' - (*(char *)(DAT_009e2de8 + 0x60) != '\0');
      iVar3 = FUN_00402830();
      *(undefined1 *)(iVar3 + 0x292) = *(undefined1 *)(DAT_009e2de8 + 0x60);
    }
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710314,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strncmp(param_2,s_broadcasttopledge_00710320,0x11);
  if (iVar3 == 0) {
    iVar3 = FUN_00402830();
    cVar1 = *(char *)(iVar3 + 0x293);
    iVar3 = FUN_00402830();
    *(bool *)(iVar3 + 0x293) = cVar1 == '\0';
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option12_00710334,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_showDisableEffectIcon_00710340);
  if (iVar3 == 0) {
    if (DAT_008c4bb0 != 0) {
      FUN_00504080();
    }
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710358,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_showDungeonTimeLimit_00710364);
  if (iVar3 == 0) {
    DAT_00762bb4 = '\x01' - (DAT_00762bb4 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_0071037c,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_mapLocationReceive_00710388);
  if (iVar3 == 0) {
    FUN_0040a240();
    cVar1 = FUN_0040a260();
    if (cVar1 == '\0') {
      uVar11 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar10 = DAT_00762ac0;
      uVar12 = DAT_00762a98;
      uVar6 = FUN_004021a0(0x85a);
      FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
    }
    else {
      uVar11 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar10 = DAT_00762ac0;
      uVar12 = DAT_00762a98;
      uVar6 = FUN_004021a0(0x859);
      FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
    }
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_0071039c,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_uitype_007103a8);
  if (iVar3 == 0) {
    FUN_0060ade0();
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_007103b0,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_go_fightplace_007103bc);
  if (iVar3 == 0) {
    memset(local_b4,0,3);
    local_b4[0] = 0x65;
    FUN_00566ee0(&DAT_007103cc,0x25,param_1,local_b4,&DAT_0070df5f);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_view_fightlist_007103d4);
  if (iVar3 == 0) {
    FUN_005a9c50(DAT_007a8d90);
    *(undefined4 *)(DAT_007a8694 + 0x1e8) = param_1;
    FUN_00460dd0(4);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_view_fightrank_007103e4);
  if (iVar3 == 0) {
    FUN_005a9c50(DAT_007a8d90);
    *(undefined4 *)(DAT_007a8694 + 0x1e8) = param_1;
    FUN_00460dd0(3);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_mouseCursorChange_007103f4);
  if (iVar3 == 0) {
    DAT_0077c8ca = '\x01' - (DAT_0077c8ca != '\0');
    FUN_004f3810();
    uVar11 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar10 = DAT_00762ac0;
    uVar12 = DAT_00762a98;
    uVar6 = FUN_004021a0(0x84f);
    FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710408,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_drawMarriedMark_00710414);
  if (iVar3 == 0) {
    DAT_00762018 = '\x01' - (DAT_00762018 != '\0');
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710424,0,0);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_windowMode_00710430);
  if (iVar3 == 0) {
    if (DAT_007a83e0 != '\0') {
      cVar1 = FUN_004464b0(DAT_007669d0);
      if (cVar1 == '\0') {
        uVar12 = 0;
        pcVar5 = s_ERROR_0071043c;
        uVar10 = FUN_004021a0(0x6a4);
        func_0x02df0b0a(0,uVar10,pcVar5,uVar12);
        DAT_0076679c = 2;
        func_0x02df0b04(0);
      }
      FUN_004c99e0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_fullScreenMode_00710444);
  if (iVar3 == 0) {
    if (DAT_007a83e0 == '\0') {
      cVar1 = FUN_004464b0(0);
      if (cVar1 == '\0') {
        uVar12 = 0;
        pcVar5 = s_ERROR_00710454;
        uVar10 = FUN_004021a0(0x6a4);
        func_0x02df0b0a(0,uVar10,pcVar5,uVar12);
        DAT_0076679c = 2;
        func_0x02df0b04(0);
      }
      FUN_004c99e0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_win400x300_0071045c);
  if (iVar3 == 0) {
    if (DAT_007a83e0 == '\0') {
      DAT_007669cc = 4;
      FUN_004465d0(4);
    }
    else {
      cVar1 = FUN_004464b0(4);
      if (cVar1 == '\0') {
        uVar12 = 0;
        pcVar5 = s_ERROR_00710468;
        uVar10 = FUN_004021a0(0x6a4);
        func_0x02df0b0a(0,uVar10,pcVar5,uVar12);
        DAT_0076679c = 2;
        func_0x02df0b04(0);
      }
      FUN_004c99e0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_win800x600_00710470);
  if (iVar3 == 0) {
    DAT_007669cc = 5;
    if (DAT_007a83e0 == '\0') {
      DAT_007669cc = 5;
      cVar1 = FUN_00446810(DAT_007aa9f8,DAT_007aa9f4);
      if (cVar1 == '\0') {
        uVar11 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar10 = DAT_00762ac0;
        uVar12 = DAT_00762a94;
        uVar6 = FUN_004021a0(0x6bf);
        FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
      }
      FUN_004465d0(DAT_007669cc);
    }
    else {
      cVar1 = FUN_004464b0(5);
      if (cVar1 == '\0') {
        uVar12 = 0;
        pcVar5 = s_ERROR_0071047c;
        uVar10 = FUN_004021a0(0x6a4);
        func_0x02df0b0a(0,uVar10,pcVar5,uVar12);
        DAT_0076679c = 2;
        func_0x02df0b04(0);
      }
      FUN_004c99e0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_win1200x900_00710484);
  if (iVar3 == 0) {
    if (DAT_007a83e0 == '\0') {
      DAT_007669cc = 6;
      cVar1 = FUN_00446810(DAT_007aa9f8,DAT_007aa9f4);
      if (cVar1 == '\0') {
        uVar11 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar10 = DAT_00762ac0;
        uVar12 = DAT_00762a94;
        uVar6 = FUN_004021a0(0x6bf);
        FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
      }
      FUN_004465d0(DAT_007669cc);
    }
    else {
      cVar1 = FUN_004464b0(6);
      if (cVar1 == '\0') {
        uVar12 = 0;
        pcVar5 = s_ERROR_00710490;
        uVar10 = FUN_004021a0(0x6a4);
        func_0x02df0b0a(0,uVar10,pcVar5,uVar12);
        DAT_0076679c = 2;
        func_0x02df0b04(0);
      }
      FUN_004c99e0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_win1600x1200_00710498);
  if (iVar3 == 0) {
    if (DAT_007a83e0 == '\0') {
      DAT_007669cc = 7;
      cVar1 = FUN_00446810(DAT_007aa9f8,DAT_007aa9f4);
      if (cVar1 == '\0') {
        uVar11 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar10 = DAT_00762ac0;
        uVar12 = DAT_00762a94;
        uVar6 = FUN_004021a0(0x6bf);
        FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
      }
      FUN_004465d0(DAT_007669cc);
    }
    else {
      cVar1 = FUN_004464b0(7);
      if (cVar1 == '\0') {
        uVar12 = 0;
        pcVar5 = s_ERROR_007104a8;
        uVar10 = FUN_004021a0(0x6a4);
        func_0x02df0b0a(0,uVar10,pcVar5,uVar12);
        DAT_0076679c = 2;
        func_0x02df0b04(0);
      }
      FUN_004c99e0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_anitAliasing_007104b0);
  if (iVar3 == 0) {
    DAT_007669c8 = DAT_007669c8 + 1;
    if (DAT_007669c8 == 2) {
      DAT_007669c8 = 0;
    }
    FUN_00494ff0();
    (**(code **)(*DAT_007a8d94 + 0x58))(s_option14_007104c0,0,1);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,&DAT_007104cc);
  if (iVar3 == 0) {
    FUN_0040a430();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_leave_007104d4);
  if (iVar3 == 0) {
    if (**(char **)(DAT_009dfec8 + 0x68) == '\0') {
      uVar11 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar10 = DAT_00762ac0;
      uVar12 = DAT_00762a98;
      uVar6 = FUN_004021a0(0x428);
      FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
    }
    else if (*(char *)(DAT_009dfec8 + 0xcd) == '\v') {
      uVar11 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar10 = DAT_00762ac0;
      uVar12 = DAT_00762a98;
      uVar6 = FUN_004021a0(0x428);
      FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
    }
    else {
      FUN_0040a550();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_checkbmp_007104dc);
  if (iVar3 == 0) {
    FUN_00414490();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_emblem_007104e8);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      FUN_004144f0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,(char *)&PTR_DAT_007104f0);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      FUN_00414550();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_surrender_007104f4);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      if ((*(char *)(DAT_009dfec8 + 0xcd) == '\x04') || (*(char *)(DAT_009dfec8 + 0xcd) == '\n')) {
        FUN_00414630();
      }
      else {
        FUN_00436fd0(0x311,DAT_00762ac0,DAT_00762a98);
      }
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_cease_00710500);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      if ((*(char *)(DAT_009dfec8 + 0xcd) == '\x04') || (*(char *)(DAT_009dfec8 + 0xcd) == '\n')) {
        FUN_004146a0();
      }
      else {
        FUN_00436fd0(0x311,DAT_00762ac0,DAT_00762a98);
      }
    }
    goto LAB_004141c6;
  }
  iVar3 = _stricmp(param_2,s_leave_mentor_00710508);
  if (iVar3 == 0) {
    FUN_00402450();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,(char *)&PTR_DAT_00710518);
  if (iVar3 == 0) {
    if (DAT_009e24dc == '\0') {
      FUN_0040aaa0(&DAT_0070df8a);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_pledge_0071051c);
  if (iVar3 == 0) {
    FUN_00403e60();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,&DAT_00710524);
  if (iVar3 == 0) {
    uVar6 = 0;
    pcVar9 = FUN_00414460;
    uVar12 = 1;
    uVar10 = FUN_004021a0(0x866);
    FUN_00402240(uVar10,uVar12,pcVar9,uVar6);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,(char *)&PTR_LAB_0071052c);
  if (iVar3 == 0) {
    FUN_00414820();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_location_00710530);
  if (iVar3 == 0) {
    FUN_0040a2c0();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_version_0071053c);
  if (iVar3 == 0) {
    FUN_0040ccc0();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_trade_00710544);
  if (iVar3 == 0) {
    if (DAT_007aadb9 == '\x01') {
      FUN_004046a0(FUN_0040c800,3,0xb3);
    }
    else {
      FUN_0040cbc0();
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_bookmark_0071054c);
  if (iVar3 == 0) {
    FUN_00414710();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_exclude_00710558);
  if (iVar3 == 0) {
    FUN_004147c0();
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_include_00710560);
  if (iVar3 == 0) {
    FUN_00414760();
    goto LAB_004141c6;
  }
  cVar1 = FUN_00494ee0(s_slot7_00710568);
  if ((cVar1 != '\0') &&
     ((iVar3 = strcmp(param_2,&DAT_00710570), iVar3 == 0 ||
      (iVar3 = strcmp(param_2,&DAT_00710574), iVar3 == 0)))) {
    iVar3 = FUN_00402830();
    *(undefined4 *)(iVar3 + 0x20c) = param_1;
    iVar3 = FUN_00402830(param_2);
    FUN_004183b0(iVar3 + 0x210);
    iVar3 = strcmp(param_2,&DAT_00710578);
    if (iVar3 == 0) {
      FUN_00414880(1);
    }
    else {
      iVar3 = strcmp(param_2,&DAT_0071057c);
      if (iVar3 == 0) {
        FUN_00414880(2);
      }
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_obscene_00710580);
  if (iVar3 == 0) {
    if ((DAT_007aadb9 == '\x04') && (DAT_0076ba30 == 0x3a4)) {
      DAT_00762001 = '\x01' - (DAT_00762001 != '\0');
      FUN_00494ff0();
      (**(code **)(*DAT_007a8d94 + 0x58))(s_option11_00710588,0,0);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_violence_00710594);
  if (iVar3 == 0) {
    if ((DAT_007aadb9 != '\0') || (DAT_0076ba30 != 0x3b5)) {
      DAT_0077c8c6 = '\x01' - (DAT_0077c8c6 != '\0');
      FUN_00494ff0();
      (**(code **)(*DAT_007a8d94 + 0x58))(s_optiong_007105a0,0,1);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_invite_007105a8);
  if (iVar3 == 0) {
    if ((DAT_007686cc != 0x1fd) && (cVar1 = FUN_004ec240(), cVar1 == '\0')) {
      FUN_004046a0(FUN_0040c860,0x1e,0xb3);
    }
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_banish_007105b0);
  if (iVar3 == 0) {
    FUN_0040ab90(&DAT_0070df8b);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_party_007105b8);
  if (iVar3 == 0) {
    FUN_00566ee0(&DAT_007105c0,0x2a);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_outparty_007105c4);
  if (iVar3 == 0) {
    FUN_00566ee0(&DAT_007105d0,0xcc);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_checkpk_007105d4);
  if (iVar3 == 0) {
    FUN_00566ee0(&DAT_007105dc,0x89);
    goto LAB_004141c6;
  }
  iVar3 = strcmp(param_2,s_title_007105e0);
  if (iVar3 == 0) {
    FUN_00414940();
    goto LAB_004141c6;
  }
  iVar3 = _stricmp(param_2,s_buddy_007105e8);
  if (iVar3 == 0) {
    FUN_00566ee0(&DAT_007105f0,0x3c);
    goto LAB_004141c6;
  }
  iVar3 = _stricmp(param_2,s_propose_007105f4);
  if (iVar3 != 0) {
    pcVar5 = (char *)FUN_004021a0(0x314);
    iVar3 = strcmp(param_2,pcVar5);
    if (iVar3 != 0) {
      iVar3 = _stricmp(param_2,s_divorce_007105fc);
      if (iVar3 != 0) {
        pcVar5 = (char *)FUN_004021a0(0x314);
        iVar3 = strcmp(param_2,pcVar5);
        if (iVar3 != 0) {
          iVar3 = _stricmp(param_2,s_refreshbuddy_00710604);
          if (iVar3 == 0) {
            FUN_00566ee0(&DAT_00710614,0x3c);
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_addbuddy_00710618);
          if (iVar3 == 0) {
            FUN_004149a0();
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_delbuddy_00710624);
          if (iVar3 == 0) {
            FUN_00414a40();
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_checkpet_00710630);
          if (iVar3 == 0) {
            FUN_00566ee0(&DAT_0071063c,0xd9,param_1);
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_sendsm_00710640);
          if (iVar3 == 0) {
            FUN_005a9c50(DAT_007aa9dc);
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_sendsmp_00710648);
          if (iVar3 == 0) {
            if ((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0x68) != 0)) {
              FUN_005a9c50(DAT_007aa9d8);
            }
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_telcon_00710650);
          if (iVar3 == 0) {
            if (DAT_009e24dc == '\x02') {
              FUN_00402830();
              iVar3 = FUN_004027d0();
              if (0x31 < iVar3) {
                DAT_0077c8c7 = '\x01' - (DAT_0077c8c7 != '\0');
                FUN_00494ff0();
                (**(code **)(*DAT_007a8d94 + 0x58))(s_option13_00710658,0,0);
                goto LAB_004141c6;
              }
            }
            if (DAT_0077c8c7 != '\0') {
              DAT_0077c8c7 = '\0';
              FUN_00494ff0();
              (**(code **)(*DAT_007a8d94 + 0x58))(s_option13_00710664,0,0);
            }
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_infracon_00710670);
          if (iVar3 == 0) {
            if ((DAT_009e24dc == '\x02') || (DAT_009e24dc == '\x04')) {
              DAT_0077c8c8 = '\x01' - (DAT_0077c8c8 != '\0');
              FUN_00494ff0();
              (**(code **)(*DAT_007a8d94 + 0x58))(s_option13_0071067c,0,0);
            }
            else if (DAT_0077c8c7 != '\0') {
              DAT_0077c8c8 = '\0';
              FUN_00494ff0();
              (**(code **)(*DAT_007a8d94 + 0x58))(s_option13_00710688,0,0);
            }
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_accepttrade_00710694);
          if (iVar3 == 0) {
            DAT_00766703 = '\x01' - (DAT_00766703 != '\0');
            FUN_00494ff0();
            (**(code **)(*DAT_007a8d94 + 0x58))(s_option13_007106a0,0,0);
            goto LAB_004141c6;
          }
          iVar3 = _stricmp(param_2,s_forcet_007106ac);
          if (iVar3 == 0) {
            DAT_00772cdc = param_1;
            FUN_004046a0(FUN_00415070,0xf,0xb3);
            goto LAB_004141c6;
          }
          iVar3 = strncmp(param_2,s_retrieve_007106b4,8);
          if (iVar3 == 0) {
            DAT_0077320c = param_1;
            *(undefined4 *)(DAT_009e0248 + 0x74) = param_1;
            if (param_2[9] == 'p') {
              DAT_00772f83 = '\x02';
            }
            else if (param_2[9] == 'c') {
              DAT_00772f83 = '\x04';
            }
            else if (param_2[9] == 'j') {
              DAT_00772f83 = '\x05';
            }
            else {
              DAT_00772f83 = '\x01';
            }
            if (((((*(int *)(DAT_009e0244 + 0x14) != 3) && (*(int *)(DAT_009e0244 + 0x14) != 5)) &&
                 (*(int *)(DAT_009e0244 + 0x14) != 9)) ||
                (cVar1 = FUN_005a9600(DAT_009e0244), cVar1 == '\0')) &&
               ((cVar1 = FUN_005a9600(DAT_009e0244), cVar1 == '\0' ||
                (DAT_00772f83 == *(char *)(DAT_009e0250 + 0x60))))) {
              *(undefined4 *)(DAT_009e0250 + 0x160) = param_1;
              *(char *)(DAT_009e0250 + 0x60) = DAT_00772f83;
              if (DAT_0077c8e7 == '\0') {
                FUN_00566ee0(&DAT_007106c0,0x25,param_1,param_2,&DAT_0070df92);
              }
              else {
                FUN_005a7da0(3);
                FUN_005a9c50(0);
                FUN_005a9c50(DAT_009e0250);
              }
            }
            goto LAB_004141c6;
          }
          iVar3 = strncmp(param_2,s_userShop_007106c8,8);
          if (iVar3 == 0) {
            DAT_0077ca00 = atoi(param_2 + 8);
            FUN_00566ee0(&DAT_007106d4,0xc1,DAT_0077ca00,DAT_007a8d94[0x13]);
            goto LAB_004141c6;
          }
          iVar3 = strncmp(param_2,s_setwarepass_007106d8,0xb);
          if (iVar3 == 0) {
            FUN_005a7da0(0);
            FUN_005a9c50(DAT_009e0250);
            goto LAB_004141c6;
          }
          iVar3 = strncmp(param_2,s_alliancejoin_007106e4,0xc);
          if (iVar3 == 0) {
            if ((DAT_007aafe8 & 0x20) == 0) {
              FUN_00566ee0(&DAT_007106f4,0x58,3);
              uVar11 = 0xffffffff;
              uVar8 = 0xffffffff;
              uVar10 = DAT_00762ac0;
              uVar12 = DAT_00762a98;
              uVar6 = FUN_004021a0(0x80e);
              FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
            }
            else {
              FUN_00436fd0(0x9c7,DAT_00762ac0,DAT_00762a98);
            }
            goto LAB_004141c6;
          }
          iVar3 = strncmp(param_2,s_allianceleave_007106f8,0xd);
          if (iVar3 == 0) {
            if ((DAT_007aafe8 & 0x20) == 0) {
              FUN_00566ee0(&DAT_00710708,0x58,4);
            }
            else {
              FUN_00436fd0(0x9c7,DAT_00762ac0,DAT_00762a98);
            }
            goto LAB_004141c6;
          }
          iVar3 = strncmp(param_2,s_alliancelist_0071070c,0xc);
          if (iVar3 == 0) {
            FUN_00566ee0(&DAT_0071071c,0x58,2);
            goto LAB_004141c6;
          }
          if (DAT_0077c8e8 == 1) {
            iVar3 = strcmp(&DAT_00710720,param_2);
            if (iVar3 == 0) {
              FUN_00566ee0(s_chdhcs_00710728,0x3d,0,DAT_0077c83c,DAT_0077c8c0,0,&DAT_0070df93);
            }
            else {
              FUN_00566ee0(s_chdhcs_00710730,0x3d,0,DAT_0077c83c,DAT_0077c8c0,0,param_2);
            }
            FUN_005a9c50(0);
            DAT_0077c8c0 = 0;
            goto LAB_004141c6;
          }
          if (DAT_0077c8e8 == 2) {
            if ((*(char *)(DAT_00772de4 + 0x68) == '\'') && (DAT_0077c9fb != '\0')) {
              iVar3 = strcmp(&DAT_00710738,param_2);
              if (iVar3 == 0) {
                FUN_00566ee0(&DAT_00710740,0x2c,*(undefined4 *)(DAT_00772de4 + 4),DAT_008bf374,
                             &DAT_0070dfc2);
              }
              else {
                FUN_00566ee0(&DAT_00710748,0x2c,*(undefined4 *)(DAT_00772de4 + 4),DAT_008bf374,
                             param_2);
              }
              DAT_0077c9fb = '\0';
            }
            else {
              iVar3 = strcmp(&DAT_00710750,param_2);
              if (iVar3 == 0) {
                cVar1 = FUN_00401000((int)*(short *)(DAT_009dfec8 + 0x18));
                if (cVar1 == '\0') {
                  FUN_00566ee0(&PTR_DAT_00710758,0x2c,*(undefined4 *)(DAT_00772de4 + 4),
                               &DAT_0070dfc3);
                }
                else {
                  uVar11 = 0xffffffff;
                  uVar8 = 0xffffffff;
                  uVar10 = DAT_00762ac0;
                  uVar12 = DAT_00762a94;
                  uVar6 = FUN_004021a0(0x447);
                  FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
                }
                memset(&DAT_007a8bb8,0,0x80);
                memset(&DAT_007a8c38,0,0x80);
              }
              else {
                cVar1 = FUN_00414250();
                if (cVar1 != '\0') {
                  uVar11 = 0xffffffff;
                  uVar8 = 0xffffffff;
                  uVar10 = DAT_00762ac0;
                  uVar12 = DAT_00762a94;
                  uVar6 = FUN_004021a0(0x4f);
                  FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
                  goto LAB_004141c6;
                }
                FUN_00566ee0(&PTR_DAT_0071075c,0x2c,*(undefined4 *)(DAT_00772de4 + 4),param_2);
                strcpy(&DAT_007a8bb8,&DAT_007a8c38);
              }
            }
            FUN_005a9c50(0);
            goto LAB_004141c6;
          }
          if (DAT_0077c8ec == 1) {
            FUN_00402830();
            iVar3 = FUN_004027d0();
            local_b8 = ((int)(iVar3 + -0x1c + (iVar3 + -0x1c >> 0x1f & 3U)) >> 2) + 7;
            uVar2 = atoi(param_2);
            uVar2 = uVar2 & 0x800000ff;
            if ((int)uVar2 < 0) {
              uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
            }
            if (local_b8 < (int)uVar2) {
              FUN_00436fd0(0x2e7,DAT_00762ac0,DAT_00762a98);
            }
            else {
              iVar3 = atoi(param_2);
              FUN_00566ee0(&DAT_00710760,0x73,6,2,iVar3);
              if (DAT_008bf595 != '\0') {
                FUN_00503bb0(0x2d);
              }
            }
            FUN_005a9c50(0);
            goto LAB_004141c6;
          }
          iVar3 = strcmp(param_2,s_autorepairon_00710768);
          if (iVar3 == 0) {
            uVar11 = 0xffffffff;
            uVar8 = 0xffffffff;
            uVar10 = DAT_00762ac0;
            uVar12 = DAT_00762a98;
            uVar6 = FUN_004021a0(0x3de);
            FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
          }
          else {
            iVar3 = strcmp(param_2,s_autorepairoff_00710778);
            if (iVar3 == 0) {
              uVar11 = 0xffffffff;
              uVar8 = 0xffffffff;
              uVar10 = DAT_00762ac0;
              uVar12 = DAT_00762a98;
              uVar6 = FUN_004021a0(0x3df);
              FUN_00436e60(uVar6,uVar10,uVar12,uVar8,uVar11);
            }
          }
          DAT_008ccc44 = 0;
          cVar1 = FUN_00416ad0(param_2);
          if (cVar1 == '\0') goto LAB_004141c6;
          for (local_1c0 = 0; local_1c0 < 8; local_1c0 = local_1c0 + 1) {
            *(undefined4 *)(&DAT_009df590 + local_1c0 * 4) = 0xffffffff;
          }
          iVar3 = FUN_0059b260(param_1);
          if (iVar3 == 0) goto LAB_004141c6;
          memset(local_1b8,0,0x100);
          FUN_00515b60(local_1b8,*(undefined4 *)(iVar3 + 0x60),iVar3 + 0x158);
          if (iVar3 == 0) {
LAB_00414111:
            pcVar5 = (char *)FUN_004021a0(0x1524);
            iVar7 = strcmp(local_1b8,pcVar5);
            if ((iVar7 != 0) || (iVar7 = strcmp(param_2,s_record_0071078c), iVar7 != 0)) {
              FUN_00402830();
              iVar3 = FUN_004027d0();
              if ((iVar3 < 0xd) ||
                 (iVar3 = strcmp(param_2,s_teleport_valley_in_00710794), iVar3 != 0)) {
                FUN_00566ee0(&DAT_007107a8,0x25,param_1,param_2,DAT_007a8d94 + 0x20);
              }
              goto LAB_004141c6;
            }
          }
          else {
            pcVar5 = (char *)FUN_004021a0(0x14c0);
            iVar7 = strcmp(local_1b8,pcVar5);
            if ((iVar7 != 0) || (iVar7 = strcmp(param_2,(char *)&PTR_DAT_00710788), iVar7 != 0))
            goto LAB_00414111;
          }
          DAT_007aa810 = *(undefined4 *)(iVar3 + 0xc);
          strcpy(&DAT_007aa815,param_2);
          FUN_004100a0(0,0x11b);
          goto LAB_004141c6;
        }
      }
      FUN_0040a530();
      goto LAB_004141c6;
    }
  }
  FUN_0040a510();
LAB_004141c6:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4141e0  FUN_004141e0  size=51 ===== */

undefined4 __thiscall
FUN_004141e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_00414220(param_2,param_3);
  FUN_00414220(param_4,param_5);
  return param_1;
}



/* ===== 414220  FUN_00414220  size=33 ===== */

undefined4 * __thiscall FUN_00414220(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_1;
}



/* ===== 414250  FUN_00414250  size=76 ===== */

undefined1 __fastcall FUN_00414250(int param_1)

{
  undefined1 local_c;
  
  if (((*(short *)(param_1 + 0x18) == 0x2492) || (*(short *)(param_1 + 0x18) == 0x2493)) ||
     (*(short *)(param_1 + 0x18) == 0x2494)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 4142a0  FUN_004142a0  size=98 ===== */

void FUN_004142a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  
  FUN_00402830();
  iVar1 = FUN_004027d0();
  if (iVar1 < 5) {
    uVar7 = 0xffffffff;
    uVar5 = 0xffffffff;
    uVar3 = DAT_00762ac0;
    uVar4 = DAT_00762a98;
    uVar2 = FUN_004021a0(0xe9);
    FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar7);
  }
  else {
    uVar2 = 0;
    pcVar6 = FUN_00414310;
    uVar4 = 1;
    uVar3 = FUN_004021a0(0x53);
    FUN_00402240(uVar3,uVar4,pcVar6,uVar2);
  }
  return;
}



/* ===== 414310  FUN_00414310  size=327 ===== */

void FUN_00414310(int param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_1 == 0) && (*param_2 != '\0')) {
    sVar2 = strlen(param_2);
    if (sVar2 < 0x11) {
      cVar1 = FUN_00401ec0(param_2,0x10);
      if (cVar1 == '\0') {
        uVar7 = 0xffffffff;
        uVar6 = 0xffffffff;
        uVar4 = DAT_00762ac0;
        uVar5 = DAT_00762a98;
        uVar3 = FUN_004021a0(0x35);
        FUN_00436e60(uVar3,uVar4,uVar5,uVar6,uVar7);
      }
      else {
        cVar1 = FUN_00402140(param_2);
        if (cVar1 == '\0') {
          strcpy(local_8c,param_2);
          FUN_00576a90(local_8c);
          FUN_00576840(local_8c,local_8c);
          FUN_00566ee0(&DAT_0070e024,0x9a,local_8c);
        }
        else {
          uVar7 = 0xffffffff;
          uVar6 = 0xffffffff;
          uVar4 = DAT_00762ac0;
          uVar5 = DAT_00762a98;
          uVar3 = FUN_004021a0(0x35);
          FUN_00436e60(uVar3,uVar4,uVar5,uVar6,uVar7);
        }
      }
    }
    else {
      uVar7 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar5 = DAT_00762a98;
      uVar3 = FUN_004021a0(0x62);
      FUN_00436e60(uVar3,uVar4,uVar5,uVar6,uVar7);
    }
  }
  FUN_00437090();
  FUN_006ccf30();
  return;
}



/* ===== 414460  FUN_00414460  size=38 ===== */

void FUN_00414460(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_004028c0(param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 414490  FUN_00414490  size=41 ===== */

void FUN_00414490(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_004144c0;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x23f);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 4144c0  FUN_004144c0  size=38 ===== */

void FUN_004144c0(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_0040bd80(param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 4144f0  FUN_004144f0  size=41 ===== */

void FUN_004144f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_00414520;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x240);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 414520  FUN_00414520  size=40 ===== */

void FUN_00414520(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_004041d0(param_2,0);
  }
  FUN_00437090();
  return;
}



/* ===== 414550  FUN_00414550  size=170 ===== */

void FUN_00414550(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if ((DAT_009dfec8 == 0) || (DAT_009e24dc != '\0')) {
    FUN_00436fd0(0x1de,DAT_00762ac0,DAT_00762a98);
  }
  else if ((*(char *)(DAT_009dfec8 + 0xcd) == '\0') ||
          ((*(char *)(DAT_009dfec8 + 0xcd) == '\x04' || (*(char *)(DAT_009dfec8 + 0xcd) == '\n'))))
  {
    uVar4 = 0;
    pcVar3 = FUN_00414600;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0x241);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  }
  else {
    FUN_00436fd0(0x311,DAT_00762ac0,DAT_00762a98);
  }
  return;
}



/* ===== 414600  FUN_00414600  size=40 ===== */

void FUN_00414600(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_004044c0(param_2,0xf);
  }
  FUN_00437090();
  return;
}



/* ===== 414630  FUN_00414630  size=41 ===== */

void FUN_00414630(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_00414660;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x242);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 414660  FUN_00414660  size=50 ===== */

void FUN_00414660(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_00566ee0(&PTR_DAT_0070e754,0xeb,2,param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 4146a0  FUN_004146a0  size=41 ===== */

void FUN_004146a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_004146d0;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x243);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 4146d0  FUN_004146d0  size=50 ===== */

void FUN_004146d0(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_00566ee0(&PTR_DAT_0070e758,0xeb,3,param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 414710  FUN_00414710  size=41 ===== */

void FUN_00414710(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_00414740;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x246);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 414740  FUN_00414740  size=28 ===== */

void FUN_00414740(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_00403f90(param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 414760  FUN_00414760  size=41 ===== */

void FUN_00414760(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_00414790;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x247);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 414790  FUN_00414790  size=38 ===== */

void FUN_00414790(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_0040b850(param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 4147c0  FUN_004147c0  size=41 ===== */

void FUN_004147c0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_004147f0;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x248);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 4147f0  FUN_004147f0  size=38 ===== */

void FUN_004147f0(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_00403d40(param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 414820  FUN_00414820  size=41 ===== */

void FUN_00414820(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_00414850;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x249);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 414850  FUN_00414850  size=35 ===== */

void FUN_00414850(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_00566ee0(&DAT_0070e760,0x31,param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 414880  FUN_00414880  size=85 ===== */

void FUN_00414880(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (param_1 == 1) {
    uVar4 = 1;
    pcVar3 = FUN_004148e0;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0xcf0);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  }
  else {
    uVar4 = 1;
    pcVar3 = FUN_004148e0;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0xcf1);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  }
  return;
}



/* ===== 4148e0  FUN_004148e0  size=86 ===== */

void FUN_004148e0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      iVar2 = FUN_00402830(DAT_007a8d94 + 0x80);
      iVar2 = FUN_00402830(iVar2 + 0x210);
      FUN_00566ee0(&DAT_0070e764,0x25,*(undefined4 *)(iVar2 + 0x20c));
    }
  }
  FUN_00437090();
  return;
}



/* ===== 414940  FUN_00414940  size=41 ===== */

void FUN_00414940(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_00414970;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x24a);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 414970  FUN_00414970  size=38 ===== */

void FUN_00414970(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_004025c0(param_2);
  }
  FUN_00437090();
  return;
}



/* ===== 4149a0  FUN_004149a0  size=41 ===== */

void FUN_004149a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_004149d0;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x24c);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 4149d0  FUN_004149d0  size=106 ===== */

void FUN_004149d0(int param_1,char *param_2)

{
  char cVar1;
  
  if ((param_1 == 0) && (*param_2 != '\0')) {
    cVar1 = FUN_00401ec0(param_2,0xc);
    if (cVar1 == '\0') {
      FUN_00436fd0(0x35,DAT_00762ac0,DAT_00762a98);
    }
    else {
      FUN_00566ee0(&DAT_0070e76c,99,param_2);
      FUN_00566ee0(&DAT_0070e770,0x3c);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 414a40  FUN_00414a40  size=41 ===== */

void FUN_00414a40(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  pcVar3 = FUN_00414a70;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x24d);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 414a70  FUN_00414a70  size=63 ===== */

void FUN_00414a70(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_00566ee0(&DAT_0070e774,0xd3,param_2);
    FUN_00566ee0(&DAT_0070e778,0x3c);
  }
  FUN_00437090();
  return;
}



/* ===== 414ab0  FUN_00414ab0  size=236 ===== */

void __thiscall FUN_00414ab0(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    cVar1 = FUN_00402300(param_3,param_1);
    if (cVar1 == '\0') {
      FUN_00494ff0();
      (**(code **)(*DAT_007a8d94 + 0x58))(s_RaiseAttr_0070fe04,0,1);
      cVar1 = FUN_005a9600(DAT_007a8d90);
      if (cVar1 == '\0') {
        FUN_005a9c50(DAT_007a8d90);
      }
    }
    else {
      iVar2 = FUN_00417940();
      if (iVar2 == 0) {
        FUN_00566ee0(&DAT_0070fdfc,0x3d,0x1df,1,&PTR_DAT_0070fdf8);
      }
      else {
        puVar3 = (undefined4 *)FUN_00417960(0);
        iVar2 = atoi((char *)*puVar3);
        FUN_00566ee0(s_chdhcs_0070fdf0,0x3d,0,iVar2,0x1df,1,&PTR_DAT_0070fdec);
      }
    }
    FUN_00437090();
  }
  return;
}



/* ===== 414ba0  FUN_00414ba0  size=236 ===== */

void __thiscall FUN_00414ba0(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    cVar1 = FUN_00402300(param_3,param_1);
    if (cVar1 == '\0') {
      FUN_00494ff0();
      (**(code **)(*DAT_007a8d94 + 0x58))(s_RaiseAttr_0070fe28,0,1);
      cVar1 = FUN_005a9600(DAT_007a8d90);
      if (cVar1 == '\0') {
        FUN_005a9c50(DAT_007a8d90);
      }
    }
    else {
      iVar2 = FUN_00417940();
      if (iVar2 == 0) {
        FUN_00566ee0(&DAT_0070fe20,0x3d,0x1df,1,&PTR_DAT_0070fe1c);
      }
      else {
        puVar3 = (undefined4 *)FUN_00417960(0);
        iVar2 = atoi((char *)*puVar3);
        FUN_00566ee0(s_chdhcs_0070fe14,0x3d,0,iVar2,0x1df,1,&PTR_DAT_0070fe10);
      }
    }
    FUN_00437090();
  }
  return;
}



/* ===== 414c90  FUN_00414c90  size=236 ===== */

void __thiscall FUN_00414c90(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    cVar1 = FUN_00402300(param_3,param_1);
    if (cVar1 == '\0') {
      FUN_00494ff0();
      (**(code **)(*DAT_007a8d94 + 0x58))(s_RaiseAttr_0070fe4c,0,1);
      cVar1 = FUN_005a9600(DAT_007a8d90);
      if (cVar1 == '\0') {
        FUN_005a9c50(DAT_007a8d90);
      }
    }
    else {
      iVar2 = FUN_00417940();
      if (iVar2 == 0) {
        FUN_00566ee0(&DAT_0070fe44,0x3d,0x1df,1,&PTR_LAB_0070fe40);
      }
      else {
        puVar3 = (undefined4 *)FUN_00417960(0);
        iVar2 = atoi((char *)*puVar3);
        FUN_00566ee0(s_chdhcs_0070fe38,0x3d,0,iVar2,0x1df,1,&PTR_LAB_0070fe34);
      }
    }
    FUN_00437090();
  }
  return;
}



/* ===== 414d80  FUN_00414d80  size=242 ===== */

void __thiscall FUN_00414d80(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    cVar1 = FUN_00402300(param_3,param_1);
    if (cVar1 == '\0') {
      FUN_00494ff0();
      (**(code **)(*DAT_007a8d94 + 0x58))(s_RaiseAttr_0070fe70,0,1);
      cVar1 = FUN_005a9600(DAT_007a8d90);
      if (cVar1 == '\0') {
        FUN_005a9c50(DAT_007a8d90);
      }
    }
    else {
      iVar2 = FUN_00417940();
      if (iVar2 == 0) {
        FUN_00566ee0(&DAT_0070fe68,0x3d,0x1df,1,&PTR_DAT_0070fe64);
      }
      else {
        puVar3 = (undefined4 *)FUN_00417960(0);
        iVar2 = atoi((char *)*puVar3);
        FUN_00566ee0(s_chdhcs_0070fe5c,0x3d,0,iVar2,0x1df,1,&PTR_DAT_0070fe58);
      }
    }
    FUN_00437090();
  }
  return;
}



/* ===== 414e80  FUN_00414e80  size=242 ===== */

void __thiscall FUN_00414e80(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    cVar1 = FUN_00402300(param_3,param_1);
    if (cVar1 == '\0') {
      FUN_00494ff0();
      (**(code **)(*DAT_007a8d94 + 0x58))(s_RaiseAttr_0070fe94,0,1);
      cVar1 = FUN_005a9600(DAT_007a8d90);
      if (cVar1 == '\0') {
        FUN_005a9c50(DAT_007a8d90);
      }
    }
    else {
      iVar2 = FUN_00417940();
      if (iVar2 == 0) {
        FUN_00566ee0(&DAT_0070fe8c,0x3d,0x1df,1,&PTR_DAT_0070fe88);
      }
      else {
        puVar3 = (undefined4 *)FUN_00417960(0);
        iVar2 = atoi((char *)*puVar3);
        FUN_00566ee0(s_chdhcs_0070fe80,0x3d,0,iVar2,0x1df,1,&PTR_DAT_0070fe7c);
      }
    }
    FUN_00437090();
  }
  return;
}



/* ===== 414f80  FUN_00414f80  size=236 ===== */

void __thiscall FUN_00414f80(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    cVar1 = FUN_00402300(param_3,param_1);
    if (cVar1 == '\0') {
      FUN_00494ff0();
      (**(code **)(*DAT_007a8d94 + 0x58))(s_RaiseAttr_0070feb8,0,1);
      cVar1 = FUN_005a9600(DAT_007a8d90);
      if (cVar1 == '\0') {
        FUN_005a9c50(DAT_007a8d90);
      }
    }
    else {
      iVar2 = FUN_00417940();
      if (iVar2 == 0) {
        FUN_00566ee0(&DAT_0070feb0,0x3d,0x1df,1,&PTR_LAB_0070feac);
      }
      else {
        puVar3 = (undefined4 *)FUN_00417960(0);
        iVar2 = atoi((char *)*puVar3);
        FUN_00566ee0(s_chdhcs_0070fea4,0x3d,0,iVar2,0x1df,1,&PTR_LAB_0070fea0);
      }
    }
    FUN_00437090();
  }
  return;
}



/* ===== 415070  FUN_00415070  size=159 ===== */

void FUN_00415070(void)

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
    FUN_00566ee0(&DAT_0070fed4,0x9b,DAT_00772cdc,0,local_8);
  }
  return;
}



/* ===== 415110  FUN_00415110  size=41 ===== */

void FUN_00415110(char param_1)

{
  if (param_1 == '\0') {
    FUN_0040b8a0(&DAT_007107b4);
  }
  else {
    FUN_0040b8a0(&DAT_007107b0);
  }
  return;
}



/* ===== 415140  FUN_00415140  size=41 ===== */

void FUN_00415140(char param_1)

{
  if (param_1 == '\0') {
    FUN_0040b960(&DAT_007107bc);
  }
  else {
    FUN_0040b960(&DAT_007107b8);
  }
  return;
}



/* ===== 415170  FUN_00415170  size=41 ===== */

void FUN_00415170(char param_1)

{
  if (param_1 == '\0') {
    FUN_004151a0(&DAT_007107c4);
  }
  else {
    FUN_004151a0(&DAT_007107c0);
  }
  return;
}



/* ===== 4151a0  FUN_004151a0  size=189 ===== */

void FUN_004151a0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = _stricmp(param_1,&DAT_0070e55c);
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_004021a0(0x191);
    iVar1 = strcmp(param_1,pcVar2);
    if (iVar1 != 0) {
      iVar1 = _stricmp(param_1,&DAT_0070e564);
      if (iVar1 != 0) {
        pcVar2 = (char *)FUN_004021a0(0x192);
        iVar1 = strcmp(param_1,pcVar2);
        if (iVar1 != 0) {
          return;
        }
      }
      DAT_00762009 = 0;
      if (DAT_0076200d != '\0') {
        DAT_00762009 = 0;
        return;
      }
      FUN_00566ee0(&DAT_0070e568,0x4b,9,1);
      return;
    }
  }
  DAT_00762009 = 1;
  if (DAT_0076200d == '\0') {
    FUN_00566ee0(&DAT_0070e560,0x4b,9,0);
  }
  return;
}



/* ===== 415260  FUN_00415260  size=41 ===== */

void FUN_00415260(char param_1)

{
  if (param_1 == '\0') {
    FUN_00415290(&DAT_007107cc);
  }
  else {
    FUN_00415290(&DAT_007107c8);
  }
  return;
}



/* ===== 415290  FUN_00415290  size=189 ===== */

void FUN_00415290(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = _stricmp(param_1,&DAT_0070e56c);
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_004021a0(0x191);
    iVar1 = strcmp(param_1,pcVar2);
    if (iVar1 != 0) {
      iVar1 = _stricmp(param_1,&DAT_0070e574);
      if (iVar1 != 0) {
        pcVar2 = (char *)FUN_004021a0(0x192);
        iVar1 = strcmp(param_1,pcVar2);
        if (iVar1 != 0) {
          return;
        }
      }
      DAT_0076200a = 0;
      if (DAT_0076200e != '\0') {
        DAT_0076200a = 0;
        return;
      }
      FUN_00566ee0(&DAT_0070e578,0x4b,10,0);
      return;
    }
  }
  DAT_0076200a = 1;
  if (DAT_0076200e == '\0') {
    FUN_00566ee0(&DAT_0070e570,0x4b,10,1);
  }
  return;
}



/* ===== 415350  FUN_00415350  size=41 ===== */

void FUN_00415350(char param_1)

{
  if (param_1 == '\0') {
    FUN_00415380(&DAT_007107d4);
  }
  else {
    FUN_00415380(&DAT_007107d0);
  }
  return;
}



/* ===== 415380  FUN_00415380  size=129 ===== */

void FUN_00415380(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = _stricmp(param_1,&DAT_0070e554);
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_004021a0(0x191);
    iVar1 = strcmp(param_1,pcVar2);
    if (iVar1 != 0) {
      iVar1 = _stricmp(param_1,&DAT_0070e558);
      if (iVar1 != 0) {
        pcVar2 = (char *)FUN_004021a0(0x192);
        iVar1 = strcmp(param_1,pcVar2);
        if (iVar1 != 0) {
          return;
        }
      }
      DAT_0077c8c9 = 1;
      return;
    }
  }
  DAT_0077c8c9 = 0;
  return;
}



/* ===== 415410  FUN_00415410  size=41 ===== */

void FUN_00415410(char param_1)

{
  if (param_1 == '\0') {
    FUN_0040ba20(&DAT_007107dc);
  }
  else {
    FUN_0040ba20(&DAT_007107d8);
  }
  return;
}



/* ===== 415440  FUN_00415440  size=41 ===== */

void FUN_00415440(char param_1)

{
  if (param_1 == '\0') {
    FUN_0040bad0(&DAT_007107e4);
  }
  else {
    FUN_0040bad0(&DAT_007107e0);
  }
  return;
}



/* ===== 415470  FUN_00415470  size=41 ===== */

void FUN_00415470(char param_1)

{
  if (param_1 == '\0') {
    FUN_004154a0(&DAT_007107ec);
  }
  else {
    FUN_004154a0(&DAT_007107e8);
  }
  return;
}



/* ===== 4154a0  FUN_004154a0  size=167 ===== */

void FUN_004154a0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = _stricmp(param_1,&DAT_0070e5ac);
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_004021a0(0x191);
    iVar1 = strcmp(param_1,pcVar2);
    if (iVar1 != 0) {
      iVar1 = _stricmp(param_1,&DAT_0070e5b4);
      if (iVar1 != 0) {
        pcVar2 = (char *)FUN_004021a0(0x192);
        iVar1 = strcmp(param_1,pcVar2);
        if (iVar1 != 0) {
          return;
        }
      }
      DAT_00762006 = 0;
      FUN_00566ee0(&DAT_0070e5b8,0x4b,7,0);
      return;
    }
  }
  DAT_00762006 = 1;
  FUN_00566ee0(&DAT_0070e5b0,0x4b,7,1);
  return;
}



/* ===== 415550  FUN_00415550  size=41 ===== */

void FUN_00415550(char param_1)

{
  if (param_1 == '\0') {
    FUN_00415580(&DAT_007107f4);
  }
  else {
    FUN_00415580(&DAT_007107f0);
  }
  return;
}



/* ===== 415580  FUN_00415580  size=167 ===== */

void FUN_00415580(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = _stricmp(param_1,&DAT_0070e59c);
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_004021a0(0x191);
    iVar1 = strcmp(param_1,pcVar2);
    if (iVar1 != 0) {
      iVar1 = _stricmp(param_1,&DAT_0070e5a4);
      if (iVar1 != 0) {
        pcVar2 = (char *)FUN_004021a0(0x192);
        iVar1 = strcmp(param_1,pcVar2);
        if (iVar1 != 0) {
          return;
        }
      }
      DAT_00762007 = 0;
      FUN_00566ee0(&DAT_0070e5a8,0x4b,4,0);
      return;
    }
  }
  DAT_00762007 = 1;
  FUN_00566ee0(&DAT_0070e5a0,0x4b,4,1);
  return;
}



/* ===== 415630  FUN_00415630  size=67 ===== */

void FUN_00415630(char param_1)

{
  if (param_1 == '\0') {
    DAT_0077c8c5 = 0;
    FUN_00566ee0(&DAT_007107fc,0x4b,5,0);
  }
  else {
    DAT_0077c8c5 = 1;
    FUN_00566ee0(&DAT_007107f8,0x4b,5,1);
  }
  return;
}



/* ===== 415680  FUN_00415680  size=51 ===== */

void FUN_00415680(char param_1)

{
  if (param_1 == '\0') {
    DAT_0076bb44 = 0;
    FUN_005804b0();
  }
  else {
    DAT_0076bb44 = 1;
    FUN_00580490();
  }
  return;
}



/* ===== 4156c0  FUN_004156c0  size=101 ===== */

void FUN_004156c0(undefined4 param_1)

{
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _Format = (char *)FUN_004021a0(0x29c);
  sprintf_s(local_20c,0x200,_Format,param_1);
  FUN_00402240(local_20c,1,FUN_00415730,1);
  FUN_006ccf30();
  return;
}



/* ===== 415730  FUN_00415730  size=78 ===== */

void FUN_00415730(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      DAT_007aa7fc = *(int *)(DAT_007a9128 + 0x2c) + -1;
      FUN_004b4d40();
      goto LAB_00415777;
    }
  }
  *(undefined1 *)(DAT_007a9128 + 0x8c) = 0;
LAB_00415777:
  FUN_00437090();
  return;
}



/* ===== 415780  FUN_00415780  size=101 ===== */

void FUN_00415780(undefined4 param_1)

{
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _Format = (char *)FUN_004021a0(0xc32);
  sprintf_s(local_20c,0x200,_Format,param_1);
  FUN_00402240(local_20c,1,FUN_004157f0,1);
  FUN_006ccf30();
  return;
}



/* ===== 4157f0  FUN_004157f0  size=84 ===== */

void FUN_004157f0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_004b4cb0();
    }
  }
  DAT_007aa7fc = DAT_007aa7fc + -1;
  FUN_004b4d40();
  *(undefined1 *)(DAT_007a9128 + 0x8c) = 0;
  FUN_00437090();
  return;
}



/* ===== 415850  FUN_00415850  size=160 ===== */

void FUN_00415850(undefined4 param_1)

{
  char *_Format;
  undefined1 *puVar1;
  char local_30c [512];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_10c,0,0x100);
  FUN_004183d0(local_10c,param_1);
  FUN_004a5c90(local_10c);
  puVar1 = local_10c;
  _Format = (char *)FUN_004021a0(0xc32);
  sprintf_s(local_30c,0x200,_Format,puVar1);
  FUN_00402240(local_30c,1,FUN_004158f0,1);
  FUN_006ccf30();
  return;
}



/* ===== 4158f0  FUN_004158f0  size=112 ===== */

void FUN_004158f0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (((cVar1 != '\0') && (DAT_0077ca20 != 0)) && (DAT_0077ca20 <= DAT_00772df8)) {
      FUN_00566ee0(&DAT_00710800,0xd1,DAT_00772dfc,DAT_0077ca20);
    }
  }
  DAT_0077ca20 = 0;
  *(undefined1 *)(DAT_007a9128 + 0x8c) = 0;
  FUN_00437090();
  return;
}



/* ===== 415960  FUN_00415960  size=161 ===== */

void FUN_00415960(int param_1)

{
  char cVar1;
  char *_Format;
  undefined4 uVar2;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_00772dfc = *(undefined4 *)(param_1 + 4);
  DAT_00772df8 = *(undefined4 *)(param_1 + 0x70);
  cVar1 = FUN_004aa280(param_1);
  if (cVar1 == '\0') {
    DAT_0077ca24 = 0;
  }
  else {
    DAT_0077ca24 = param_1;
  }
  uVar2 = DAT_00772df8;
  _Format = (char *)FUN_004021a0(0xbee);
  sprintf(local_10c,_Format,uVar2);
  FUN_00402240(local_10c,1,FUN_00415a10,0);
  FUN_006ccf30();
  return;
}



/* ===== 415a10  FUN_00415a10  size=227 ===== */

void FUN_00415a10(int param_1,char *param_2)

{
  if (param_1 == 0) {
    DAT_0077ca20 = 0;
    if (*param_2 == '\0') {
      DAT_0077ca20 = DAT_00772df8;
    }
    else if (DAT_007aadb9 == '\x04') {
      DAT_0077ca20 = FUN_00576ef0(param_2);
    }
    else {
      sscanf(param_2,&DAT_00710804,&DAT_0077ca20);
    }
    if (DAT_0077ca24 != 0) {
      *(undefined1 *)(DAT_007a9128 + 0x8c) = 1;
      FUN_00415850(*(undefined4 *)(DAT_0077ca24 + 0xc));
      return;
    }
    if ((DAT_0077ca20 != 0) && (DAT_0077ca20 <= DAT_00772df8)) {
      FUN_00566ee0(&DAT_00710808,0xd1,DAT_00772dfc,DAT_0077ca20);
    }
  }
  else {
    DAT_0077ca24 = 0;
  }
  *(undefined1 *)(DAT_007a9128 + 0x8c) = 0;
  FUN_00437090();
  return;
}



/* ===== 415b00  FUN_00415b00  size=101 ===== */

void FUN_00415b00(undefined4 param_1)

{
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _Format = (char *)FUN_004021a0(0x4aa);
  sprintf_s(local_20c,0x200,_Format,param_1);
  FUN_00402240(local_20c,1,FUN_00415b70,1);
  FUN_006ccf30();
  return;
}



/* ===== 415b70  FUN_00415b70  size=59 ===== */

void FUN_00415b70(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_004b4f70();
    }
  }
  *(undefined1 *)(DAT_007a9128 + 0x8c) = 0;
  FUN_00437090();
  return;
}



/* ===== 415bb0  FUN_00415bb0  size=138 ===== */

void FUN_00415bb0(void)

{
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _Format = (char *)FUN_004021a0(0x7d8);
  sprintf_s(local_20c,0x200,_Format);
  FUN_004016e0(local_20c);
  FUN_00402240(local_20c,1,FUN_00415c50,1);
  (**(code **)(*DAT_007ab200 + 0x88))(FUN_00415c40);
  FUN_006ccf30();
  return;
}



/* ===== 415c40  FUN_00415c40  size=10 ===== */

void FUN_00415c40(void)

{
  FUN_00415e00();
  return;
}



/* ===== 415c50  FUN_00415c50  size=129 ===== */

void FUN_00415c50(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(DAT_009e0244 + 8);
  if ((param_1 == 0) && (cVar2 = FUN_00402300(param_2), cVar2 != '\0')) {
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb8) != 0)) {
      *(undefined1 *)(*(int *)(iVar1 + 0xb8) + 0x510) = 1;
    }
  }
  else if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb8) != 0)) {
    *(undefined1 *)(*(int *)(iVar1 + 0xb8) + 0x510) = 0;
  }
  FUN_00437090();
  FUN_005a4bd0(1);
  return;
}



/* ===== 415ce0  FUN_00415ce0  size=143 ===== */

void FUN_00415ce0(undefined4 param_1,undefined4 param_2)

{
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _Format = (char *)FUN_004021a0(0x801);
  sprintf_s(local_20c,0x200,_Format,param_2);
  FUN_004016e0(local_20c);
  FUN_00402240(local_20c,1,FUN_00415d70,1);
  (**(code **)(*DAT_007ab200 + 0x88))(FUN_00415c40);
  FUN_006ccf30();
  return;
}



/* ===== 415d70  FUN_00415d70  size=129 ===== */

void FUN_00415d70(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(DAT_009e0244 + 8);
  if ((param_1 == 0) && (cVar2 = FUN_00402300(param_2), cVar2 != '\0')) {
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb8) != 0)) {
      *(undefined1 *)(*(int *)(iVar1 + 0xb8) + 0x510) = 1;
    }
  }
  else if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb8) != 0)) {
    *(undefined1 *)(*(int *)(iVar1 + 0xb8) + 0x510) = 0;
  }
  FUN_005a4bd0(1);
  FUN_00437090();
  return;
}



/* ===== 415e00  FUN_00415e00  size=177 ===== */

void FUN_00415e00(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = *(int *)(DAT_009e0244 + 8);
  iVar3 = FUN_005a4640();
  if (iVar3 == 0) {
    FUN_005a47c0(*(undefined4 *)(iVar1 + 0x70));
    (**(code **)(*DAT_007ab200 + 0x88))(0);
    cVar2 = FUN_005a9600(DAT_009e0244);
    if (cVar2 != '\0') {
      FUN_005a9c50(DAT_009e0244);
    }
  }
  else if (*(char *)(iVar3 + 0x918) == '\x01') {
    FUN_00415ce0(iVar3 + 0x518,iVar3 + 0x618);
  }
  else {
    FUN_00415bb0(iVar3 + 0x518);
  }
  return;
}



/* ===== 415ec0  FUN_00415ec0  size=97 ===== */

void FUN_00415ec0(void)

{
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _Format = (char *)FUN_004021a0(0x404);
  sprintf_s(local_20c,0x200,_Format);
  FUN_00402240(local_20c,1,FUN_00415f30,1);
  FUN_006ccf30();
  return;
}



/* ===== 415f30  FUN_00415f30  size=48 ===== */

void FUN_00415f30(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_00584cc0(0);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 415f60  FUN_00415f60  size=117 ===== */

void FUN_00415f60(undefined4 param_1)

{
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_00772cd8 = param_1;
  if (0x2cc < DAT_009dfd10) {
    _Format = (char *)FUN_004021a0(0x2cc);
    sprintf_s(local_20c,0x200,_Format);
    FUN_00402240(local_20c,1,FUN_00415fe0,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 415fe0  FUN_00415fe0  size=55 ===== */

void FUN_00415fe0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_00411070(DAT_00772cd8,&DAT_0071080c);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 416020  FUN_00416020  size=152 ===== */

void FUN_00416020(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_00772cd8 = param_1;
  if (0x2fd < DAT_009dfd10) {
    FUN_00402830();
    iVar1 = FUN_004027d0();
    FUN_00402830();
    iVar2 = FUN_004027d0();
    iVar1 = iVar1 * iVar2 * 10;
    _Format = (char *)FUN_004021a0(0x2fd);
    sprintf_s(local_20c,0x200,_Format,iVar1);
    FUN_00402240(local_20c,1,FUN_004160c0,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4160c0  FUN_004160c0  size=55 ===== */

void FUN_004160c0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_00411070(DAT_00772cd8,&PTR_DAT_00710814);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 416100  FUN_00416100  size=117 ===== */

void FUN_00416100(undefined4 param_1)

{
  char *_Format;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_00772cd8 = param_1;
  if (0x302 < DAT_009dfd10) {
    _Format = (char *)FUN_004021a0(0x302);
    sprintf_s(local_20c,0x200,_Format);
    FUN_00402240(local_20c,1,FUN_00416180,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 416180  FUN_00416180  size=55 ===== */

void FUN_00416180(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_00411070(DAT_00772cd8,s_clear_00710818);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 4161c0  FUN_004161c0  size=12 ===== */

void FUN_004161c0(void)

{
  DAT_009dfed9 = 0;
  return;
}



/* ===== 4161d0  FUN_004161d0  size=137 ===== */

void FUN_004161d0(undefined4 param_1,char param_2)

{
  char cVar1;
  
  cVar1 = FUN_00598740();
  if ((cVar1 == '\0') && (DAT_009dfead == '\0')) {
    FUN_00566ee0(&DAT_00710840,0x9d,param_1);
    FUN_005952d0(param_1);
    DAT_009dfed8 = 1;
    if (param_2 != '\0') {
      FUN_0057e6b0(FUN_004161c0,0);
      DAT_009dfed8 = 0;
      DAT_009dfed9 = 1;
      FUN_0057e4c0(0x4d2,FUN_004161c0,0);
    }
  }
  return;
}



/* ===== 416260  FUN_00416260  size=315 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00416260(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint local_14;
  
  cVar1 = FUN_00598740();
  if ((cVar1 == '\0') && (DAT_009dfead == '\0')) {
    local_14 = 0x9c4;
    if (*(char *)(DAT_009dfec8 + 299) != '\0') {
      local_14 = 0x8d9;
    }
    iVar2 = FUN_00402800();
    if (iVar2 == 1) {
      local_14 = (int)(local_14 * 3) >> 2;
    }
    else if (iVar2 == 2) {
      local_14 = local_14 * 2;
    }
    iVar2 = FUN_00402800();
    if (iVar2 == 1) {
      local_14 = (int)(local_14 * 3) >> 2;
    }
    else if (iVar2 == 3) {
      local_14 = (int)(local_14 * 7) >> 3;
    }
    else if (iVar2 == 6) {
      local_14 = (int)(local_14 * 3) >> 2;
    }
    else if (iVar2 == 5) {
      local_14 = (int)(local_14 * 3) >> 3;
    }
    iVar2 = FUN_0057e7c0();
    if (local_14 < (uint)(iVar2 - _DAT_0077cae4)) {
      FUN_00566ee0(&DAT_00710844,0x9d,param_1);
      _DAT_0077cae4 = iVar2;
    }
    DAT_009dfed9 = 1;
    FUN_0057e4c0(0x4d2,FUN_004161c0,0);
  }
  return;
}



/* ===== 4163a0  FUN_004163a0  size=121 ===== */

void FUN_004163a0(void)

{
  char *_Format;
  undefined4 uVar1;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (0x301 < DAT_009dfd10) {
    uVar1 = *(undefined4 *)(DAT_007a8680 + 0x148);
    _Format = (char *)FUN_004021a0(0x301);
    sprintf_s(local_20c,0x200,_Format,uVar1);
    FUN_00402240(local_20c,1,FUN_00416420,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 416420  FUN_00416420  size=137 ===== */

void FUN_00416420(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 == '\0') {
      FUN_00566ee0(&DAT_00710864,0xa7);
      if (DAT_007a8680 != 0) {
        if (DAT_007a8680 != 0) {
          FUN_004164b0(1);
        }
        DAT_007a8680 = 0;
      }
    }
    else {
      FUN_00566ee0(&DAT_00710860,0x6e);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 4164b0  FUN_004164b0  size=44 ===== */

void * __thiscall FUN_004164b0(void *param_1,uint param_2)

{
  FUN_00459dc0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4164e0  FUN_004164e0  size=90 ===== */

void FUN_004164e0(undefined4 param_1)

{
  if (DAT_0077c8e6 != '\0') {
    DAT_0077c8e6 = '\0';
  }
  (**(code **)(*DAT_007ab200 + 0x18))();
  FUN_00402240(&DAT_0070e011,1,FUN_0040d6f0,0);
  (**(code **)(*DAT_007ab200 + 0x78))(param_1);
  return;
}



/* ===== 416540  FUN_00416540  size=7 ===== */

undefined4 FUN_00416540(void)

{
  return 0;
}



/* ===== 416550  FUN_00416550  size=66 ===== */

void FUN_00416550(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (0x34e < DAT_009dfd10) {
    uVar4 = 1;
    pcVar3 = FUN_004165a0;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0x34e);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
    FUN_006a4a00(0);
  }
  return;
}



/* ===== 4165a0  FUN_004165a0  size=59 ===== */

void FUN_004165a0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_006a46d0();
    }
  }
  FUN_006a4a00(1);
  FUN_00437090();
  return;
}



/* ===== 4165e0  FUN_004165e0  size=66 ===== */

void FUN_004165e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (0xb0f < DAT_009dfd10) {
    uVar4 = 0;
    pcVar3 = FUN_00416630;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0xb0f);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
    FUN_006a4a00(0);
  }
  return;
}



/* ===== 416630  FUN_00416630  size=67 ===== */

void FUN_00416630(int param_1,char *param_2)

{
  if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_006a4a40(param_2);
  }
  FUN_006a4a00(1);
  FUN_006a4a20(2);
  FUN_00437090();
  return;
}



/* ===== 416680  FUN_00416680  size=66 ===== */

void FUN_00416680(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (0x715 < DAT_009dfd10) {
    uVar4 = 1;
    pcVar3 = FUN_004166d0;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0x715);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
    FUN_006a4a00(0);
  }
  return;
}



/* ===== 4166d0  FUN_004166d0  size=59 ===== */

void FUN_004166d0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_0046e9f0();
    }
  }
  FUN_0046eba0(1);
  FUN_00437090();
  return;
}



/* ===== 416710  FUN_00416710  size=511 ===== */

void FUN_00416710(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char local_10c [256];
  uint local_c;
  char local_5;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_5 = '\0';
  if (((*(short *)(param_1 + 0x6a) == 0x48c) ||
      (cVar1 = FUN_00416950(*(undefined2 *)(param_1 + 0x82)), cVar1 != '\0')) &&
     (*(char *)(param_1 + 0x80) == '\0')) {
    local_5 = '\x01';
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    pcVar2 = (char *)FUN_004021a0(0x3b0);
    sprintf_s(local_10c,0x100,pcVar2,uVar3);
  }
  else {
    pcVar2 = (char *)FUN_004021a0(0x2e39);
    if (*pcVar2 != '\0') {
      uVar3 = FUN_004021a0(0x2e39);
      iVar4 = FUN_004107c0(*(undefined4 *)(param_1 + 0xc),uVar3);
      if (iVar4 != 0) {
        local_5 = '\x01';
        pcVar2 = (char *)FUN_004021a0(0x9db);
        sprintf_s(local_10c,0x100,pcVar2);
        goto LAB_004168b9;
      }
    }
    pcVar2 = (char *)FUN_004021a0(0x3418);
    if (*pcVar2 != '\0') {
      uVar3 = FUN_004021a0(0x3418);
      iVar4 = FUN_004107c0(*(undefined4 *)(param_1 + 0xc),uVar3);
      if (iVar4 != 0) {
        local_5 = '\x01';
        DAT_0077c8c4 = 1;
        pcVar2 = (char *)FUN_004021a0(0xb77);
        sprintf_s(local_10c,0x100,pcVar2);
        goto LAB_004168b9;
      }
    }
    cVar1 = FUN_00416910(*(undefined2 *)(param_1 + 0x82));
    if (cVar1 != '\0') {
      FUN_0069ad40(0,*(undefined4 *)(param_1 + 4));
      FUN_0069ac00(1);
      (**(code **)(*DAT_009e3f48 + 0x30))(1);
      goto LAB_00416901;
    }
  }
LAB_004168b9:
  if (local_5 == '\x01') {
    DAT_00773208 = *(undefined4 *)(param_1 + 4);
    (**(code **)(*DAT_007ab200 + 0x18))();
    FUN_00402240(local_10c,1,FUN_004169a0,1);
  }
LAB_00416901:
  FUN_006ccf30();
  return;
}



/* ===== 416910  FUN_00416910  size=62 ===== */

undefined4 FUN_00416910(short param_1)

{
  undefined1 local_8;
  
  if (((param_1 == 0x3205) || (param_1 == 0x3227)) || (param_1 == 0x3228)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),local_8);
}



/* ===== 416950  FUN_00416950  size=69 ===== */

int FUN_00416950(short param_1)

{
  char cVar1;
  
  cVar1 = (char)((ushort)param_1 >> 8);
  if (((param_1 != 0x2f88) && ((param_1 < 0x328 || (0x32b < param_1)))) &&
     ((param_1 < 0x3b1 || (0x3b5 < param_1)))) {
    return (uint)(uint3)(int3)cVar1 << 8;
  }
  return CONCAT31((int3)cVar1,1);
}



/* ===== 4169a0  FUN_004169a0  size=194 ===== */

void __thiscall FUN_004169a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0) {
    cVar1 = FUN_00402300(param_3,param_1);
    if ((cVar1 != '\0') && (iVar2 = FUN_004a9f50(DAT_00773208), iVar2 != 0)) {
      DAT_007a9070 = (int)*(short *)(iVar2 + 0x6a);
      if (DAT_0077c9f9 != '\0') {
        (**(code **)(*DAT_009e3f48 + 0x30))(0);
        DAT_0077c9f9 = '\0';
      }
      if (DAT_0077c8c4 != '\0') {
        FUN_006a7250(DAT_00773208);
        DAT_0077c8c4 = 0;
        FUN_00437090();
        return;
      }
      FUN_00566ee0(&PTR_DAT_00710868,0x2c,*(undefined4 *)(iVar2 + 4),&DAT_0070e012);
    }
    FUN_00437090();
  }
  return;
}



/* ===== 416a70  FUN_00416a70  size=82 ===== */

void FUN_00416a70(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  DAT_00773208 = FUN_0069ac20();
  DAT_0077c9f9 = 1;
  (**(code **)(*DAT_007ab200 + 0x18))();
  uVar4 = 1;
  pcVar3 = FUN_004169a0;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0xb78);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 416ad0  FUN_00416ad0  size=87 ===== */

bool FUN_00416ad0(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  iVar1 = strcmp(param_1,&DAT_00710878);
  if (iVar1 == 0) {
    (**(code **)(*DAT_007ab200 + 0x18))();
    uVar5 = 1;
    pcVar4 = FUN_00416b30;
    uVar3 = 1;
    uVar2 = FUN_004021a0(0x3d0);
    FUN_00402240(uVar2,uVar3,pcVar4,uVar5);
  }
  return iVar1 != 0;
}



/* ===== 416b30  FUN_00416b30  size=67 ===== */

void FUN_00416b30(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if (cVar1 != '\0') {
      FUN_00566ee0(&DAT_00710870,0x25,DAT_0077c8f0,&DAT_0071086c,&DAT_0070e013);
    }
    FUN_00437090();
  }
  return;
}



/* ===== 416b80  FUN_00416b80  size=304 ===== */

void FUN_00416b80(char *param_1)

{
  size_t sVar1;
  int iVar2;
  int local_124;
  int local_118;
  char local_114 [260];
  uint local_10;
  char *local_c;
  char local_8 [4];
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sVar1 = strlen(&DAT_0077c8f8);
  if (sVar1 != 0) {
    strcpy(local_114,&DAT_0077c8f8);
    local_118 = 0;
    if (*param_1 == '[') {
      sVar1 = strlen(param_1);
      for (local_124 = 0; local_124 < (int)sVar1; local_124 = local_124 + 1) {
        if (param_1[local_124] == ']') {
          local_118 = local_124 + 1;
          break;
        }
      }
    }
    local_8[0] = ' ';
    local_8[1] = 0;
    local_c = strtok(local_114,local_8);
    while ((local_c != (char *)0x0 &&
           (iVar2 = FUN_00576e50(param_1 + local_118,local_c), iVar2 == 0))) {
      local_c = strtok((char *)0x0,local_8);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 416cb0  FUN_00416cb0  size=626 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00416cb0(char *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char local_2a1c [10240];
  char local_21c [512];
  uint local_1c;
  FILE *local_18;
  int local_14;
  char *local_10;
  size_t local_c;
  char *local_8;
  
  local_8 = (char *)0x416cbd;
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004be4c0();
  local_18 = fopen(s_check_list_txt_00710880,&DAT_0071087c);
  local_c = fread(local_2a1c,1,0x2800,local_18);
  local_14 = 0;
  local_8 = local_2a1c;
  bVar1 = true;
  do {
    local_10 = strchr(local_8,10);
    if (local_10 == (char *)0x0) break;
    memcpy(local_21c,local_8,(size_t)(local_10 + (1 - (int)local_8)));
    local_10[(int)(local_21c + -(int)local_8)] = '\0';
    iVar3 = strcmp(local_21c,param_1);
    if (iVar3 == 0) {
      bVar1 = false;
    }
    FUN_0057a400(local_21c,0xffffffa8,0,0);
    local_10 = local_10 + 1;
    local_14 = local_14 + 1;
    local_8 = local_10;
  } while ((int)local_10 - (int)local_2a1c < (int)local_c);
  sVar4 = strlen(param_1);
  if ((sVar4 == 0) || (!bVar1)) {
    sVar4 = strlen(param_1);
    if ((sVar4 != 0) && (!bVar1)) {
      pcVar5 = (char *)FUN_004021a0(0x41c);
      sprintf_s(local_21c,0x200,pcVar5,param_1);
      FUN_00436e60(local_21c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
  }
  else {
    sprintf_s(local_21c,0x200,&DAT_00710890,param_1);
    fprintf(local_18,local_21c);
    FUN_0057a400(param_1,0xffffffa8,0,0);
    pcVar5 = (char *)FUN_004021a0(0x41b);
    sprintf_s(local_21c,0x200,pcVar5,param_1);
    FUN_00436e60(local_21c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  }
  fclose(local_18);
  cVar2 = FUN_005a9600(DAT_009dfde4);
  if (cVar2 == '\0') {
    FUN_005a9c50(DAT_009dfde4);
  }
  FUN_006ccf30();
  return;
}



/* ===== 416f30  FUN_00416f30  size=181 ===== */

void FUN_00416f30(void)

{
  int iVar1;
  undefined1 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = FUN_004a9f50(DAT_0077ca08);
  if (local_8 != 0) {
    FUN_005468d0(&local_10);
    iVar1 = FUN_00599da0(local_10,local_c);
    if ((*(char *)(DAT_009dfec8 + 0x15) != iVar1) && (iVar1 < 8)) {
      local_14 = (undefined1)iVar1;
      *(undefined1 *)(DAT_009dfec8 + 0x15) = local_14;
      FUN_00566ee0(&DAT_00710894,0x41,iVar1);
    }
    *(undefined1 *)(DAT_009dfec8 + 0x12e) = 1;
    FUN_00566ee0(&DAT_00710898,0x2c,DAT_0077ca08,(local_10 + -0x8000 >> 1) + 0x8000,local_c);
  }
  return;
}



/* ===== 416ff0  FUN_00416ff0  size=248 ===== */

undefined4 FUN_00416ff0(void)

{
  uint uVar1;
  undefined1 local_5;
  
  uVar1 = DAT_009dfec8;
  if (((((*(char *)(DAT_009dfec8 + 0x14) == '\x03') ||
        (uVar1 = (uint)*(char *)(DAT_009dfec8 + 0x14), uVar1 == 7)) ||
       (*(char *)(DAT_009dfec8 + 0x14) == '\x0e')) ||
      ((((uVar1 = DAT_009dfec8, *(char *)(DAT_009dfec8 + 0x14) == '\x17' ||
         (uVar1 = (uint)*(char *)(DAT_009dfec8 + 0x14), uVar1 == 0x1b)) ||
        ((*(char *)(DAT_009dfec8 + 0x14) == 'V' ||
         ((uVar1 = DAT_009dfec8, *(char *)(DAT_009dfec8 + 0x14) == '+' ||
          (uVar1 = (uint)*(char *)(DAT_009dfec8 + 0x14), uVar1 == 0x31)))))) ||
       (*(char *)(DAT_009dfec8 + 0x14) == '5')))) ||
     (((uVar1 = DAT_009dfec8, *(char *)(DAT_009dfec8 + 0x14) == '9' ||
       (uVar1 = (uint)*(char *)(DAT_009dfec8 + 0x14), uVar1 == 0x3d)) ||
      (*(char *)(DAT_009dfec8 + 0x14) == 'A')))) {
LAB_004170c6:
    if (*(char *)(DAT_009dfec8 + 0x134) == '\0') {
      local_5 = 1;
      goto LAB_004170e1;
    }
  }
  else {
    uVar1 = FUN_00598740();
    uVar1 = uVar1 & 0xff;
    if (uVar1 == 0) goto LAB_004170c6;
  }
  local_5 = 0;
LAB_004170e1:
  return CONCAT31((int3)(uVar1 >> 8),local_5);
}



/* ===== 4170f0  FUN_004170f0  size=113 ===== */

void FUN_004170f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00416ff0();
  if (cVar1 != '\0') {
    uVar2 = FUN_004021a0(0x147f);
    cVar1 = FUN_004b3e30(uVar2);
    if (cVar1 == '\0') {
      FUN_00436fd0(0x471,DAT_00762ac0,DAT_00762a98);
    }
    else {
      DAT_0077ca08 = *(undefined4 *)(param_1 + 4);
      FUN_004046a0(FUN_00416f30,0xf,0xb3);
    }
  }
  return;
}



/* ===== 417170  FUN_00417170  size=12 ===== */

void FUN_00417170(void)

{
  DAT_007aa814 = 0;
  return;
}



/* ===== 417180  FUN_00417180  size=185 ===== */

void FUN_00417180(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007aa814 == '\0') {
    sprintf_s(local_10c,0x100,&DAT_007108a0,param_1);
    FUN_00566ee0(&DAT_007108a4,0x25,DAT_007aa810,param_2,local_10c);
    FUN_00417240();
    DAT_007aa814 = '\x01';
    FUN_0057e4c0(1000,FUN_00417170,0);
    cVar1 = FUN_005a9600(DAT_007a9124);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_007a9124);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 417240  FUN_00417240  size=20 ===== */

void __fastcall FUN_00417240(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  return;
}



/* ===== 417260  FUN_00417260  size=37 ===== */

void FUN_00417260(int param_1)

{
  DAT_0077ca28 = *(undefined4 *)(param_1 + 4);
  FUN_004046a0(FUN_00417290,0xf,0xb3);
  return;
}



/* ===== 417290  FUN_00417290  size=118 ===== */

void FUN_00417290(void)

{
  undefined4 uVar1;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  FUN_0040cf40();
  if (DAT_008bf300 == 0) {
    uVar1 = FUN_005468d0(local_1c);
    FUN_0040cf50(local_24,uVar1);
  }
  else {
    FUN_0040cf50(local_14,DAT_008bf300 + 0x34);
  }
  FUN_00566ee0(&DAT_007108ac,0x2c,DAT_0077ca28,(local_c + -0x8000 >> 1) + 0x8000,local_8);
  return;
}



/* ===== 417310  FUN_00417310  size=177 ===== */

int FUN_00417310(int param_1)

{
  if ((param_1 < 0) || (0x12 < param_1)) {
    if ((param_1 < 0x13) || (0x1b < param_1)) {
      if ((param_1 < 0x1c) || (0x23 < param_1)) {
        if ((param_1 < 0x24) || (0x2d < param_1)) {
          if (param_1 == 100) {
            param_1 = 0x14;
          }
          else if (param_1 == 0x65) {
            param_1 = 0x1e;
          }
          else if (param_1 == 0x66) {
            param_1 = 0x27;
          }
        }
        else {
          param_1 = param_1 + 4;
        }
      }
      else {
        param_1 = param_1 + 3;
      }
    }
    else {
      param_1 = param_1 + 2;
    }
  }
  else {
    param_1 = param_1 + 1;
  }
  if (param_1 == 1000) {
    param_1 = 100;
  }
  else if (param_1 == 0x44c) {
    param_1 = 200;
  }
  return param_1;
}



/* ===== 4173d0  FUN_004173d0  size=555 ===== */

bool FUN_004173d0(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  HRESULT HVar1;
  size_t sVar2;
  OLECHAR *psz;
  int iVar3;
  bool bVar4;
  VARIANTARG local_64;
  VARIANTARG local_54;
  uint local_40;
  VARIANTARG local_3c;
  int *local_28;
  _union_2683 local_24;
  VARIANTARG local_14;
  
  CoInitialize((LPVOID)0x0);
  HVar1 = CoCreateInstance((IID *)&DAT_0072fdac,(LPUNKNOWN)0x0,4,(IID *)&DAT_0072fd6c,&local_28);
  if ((HVar1 < 0) || (local_28 == (int *)0x0)) {
    bVar4 = false;
  }
  else {
    (**(code **)(*local_28 + 0xc4))(local_28,-(uint)(param_2 != 0));
    (**(code **)(*local_28 + 0xbc))(local_28,(int)(short)-(ushort)(param_3 != 0));
    (**(code **)(*local_28 + 0x110))(local_28,-(uint)(param_4 != 0));
    (**(code **)(*local_28 + 0xac))(local_28,-(uint)(param_5 != 0));
    (**(code **)(*local_28 + 0x118))(local_28,-(uint)(param_6 != 0));
    if (-1 < param_7) {
      (**(code **)(*local_28 + 0x58))(local_28,param_7);
    }
    if (-1 < param_8) {
      (**(code **)(*local_28 + 0x60))(local_28,param_8);
    }
    if (-1 < param_9) {
      (**(code **)(*local_28 + 0x68))(local_28,param_9);
    }
    if (-1 < param_10) {
      (**(code **)(*local_28 + 0x70))(local_28,param_10);
    }
    sVar2 = strlen(param_1);
    local_40 = sVar2 + 1;
    psz = operator_new__(-(uint)((int)((ulonglong)local_40 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)local_40 * 2));
    func_0x02d609f2(0,0,param_1,0xffffffff,psz,local_40);
    VariantInit((VARIANTARG *)&local_24.n2);
    local_24.n2.vt = 8;
    local_24._8_4_ = SysAllocString(psz);
    operator_delete__(psz);
    VariantInit(&local_14);
    VariantInit(&local_3c);
    VariantInit(&local_64);
    VariantInit(&local_54);
    (**(code **)(*local_28 + 0xa4))(local_28,0xffffffff);
    iVar3 = (**(code **)(*local_28 + 0xd0))
                      (local_28,&local_24,&local_14,&local_3c,&local_64,&local_54);
    if (iVar3 < 0) {
      bVar4 = false;
    }
    else {
      (**(code **)(*local_28 + 8))(local_28);
      CoUninitialize();
      bVar4 = -1 < iVar3;
    }
  }
  return bVar4;
}



/* ===== 417600  FUN_00417600  size=17 ===== */

void FUN_00417600(void)

{
  FUN_0068f7b0(1);
  return;
}



/* ===== 417620  FUN_00417620  size=49 ===== */

void FUN_00417620(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  DAT_0077ca2c = param_1;
  uVar4 = 1;
  pcVar3 = FUN_00417660;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0xb71);
  FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  return;
}



/* ===== 417660  FUN_00417660  size=69 ===== */

void FUN_00417660(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_00402300(param_2);
    if ((cVar1 != '\0') && (DAT_0077ca2c != 0)) {
      FUN_004ac2c0(DAT_0077ca2c);
    }
  }
  FUN_00437090();
  DAT_0077ca2c = 0;
  return;
}



/* ===== 4176b0  FUN_004176b0  size=71 ===== */

void FUN_004176b0(char *param_1)

{
  size_t sVar1;
  
  sVar1 = strlen(param_1);
  if (sVar1 == 0) {
    FUN_00566ee0(&DAT_007108bc,0xa2,0xd,2);
  }
  else {
    FUN_00566ee0(&DAT_007108b4,0xa2,0xd,0,param_1);
  }
  return;
}



/* ===== 417700  FUN_00417700  size=436 ===== */

void FUN_00417700(short param_1,short param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *local_30;
  int *local_2c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6a56;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (((-1 < param_1) && (param_2 < 0)) && (DAT_009dfec8 != 0)) {
    uVar7 = 0xffffffff;
    uVar6 = 0xffffffff;
    uVar4 = DAT_00762ae0;
    uVar5 = DAT_00762a6c;
    uVar2 = FUN_004021a0(0xc8f);
    FUN_00436e60(uVar2,uVar4,uVar5,uVar6,uVar7);
    pvVar3 = operator_new(0x1c0);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_2c = (int *)0x0;
    }
    else {
      local_2c = (int *)FUN_004bbbf0(0,0x2a7f,0,0,*(undefined4 *)(DAT_009dfec8 + 0x34),
                                     *(undefined4 *)(DAT_009dfec8 + 0x38),0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_2c + 4))();
  }
  if (((param_1 < 500) && (499 < param_2)) && (DAT_009dfec8 != 0)) {
    uVar7 = 0xffffffff;
    uVar6 = 0xffffffff;
    uVar4 = DAT_00762a88;
    uVar5 = DAT_00762a64;
    uVar2 = FUN_004021a0(0xc90);
    FUN_00436e60(uVar2,uVar4,uVar5,uVar6,uVar7,uVar1);
    pvVar3 = operator_new(0x1c0);
    local_8 = 1;
    if (pvVar3 == (void *)0x0) {
      local_30 = (int *)0x0;
    }
    else {
      local_30 = (int *)FUN_004bbbf0(0,0x2a81,0,0,*(undefined4 *)(DAT_009dfec8 + 0x34),
                                     *(undefined4 *)(DAT_009dfec8 + 0x38),0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_30 + 4))();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4178c0  FUN_004178c0  size=25 ===== */

int __thiscall FUN_004178c0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4178e0  FUN_004178e0  size=35 ===== */

undefined4 __thiscall FUN_004178e0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 417910  FUN_00417910  size=35 ===== */

undefined4 __thiscall FUN_00417910(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 417940  FUN_00417940  size=26 ===== */

int __fastcall FUN_00417940(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 417960  FUN_00417960  size=48 ===== */

int __thiscall FUN_00417960(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00417940();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 417990  FUN_00417990  size=98 ===== */

void __fastcall FUN_00417990(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e6a8b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007108d0;
  local_8 = 0;
  FUN_00417c20(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 417a00  FUN_00417a00  size=147 ===== */

void FUN_00417a00(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_00417bc0(local_c);
  uVar5 = extraout_var;
  while( true ) {
    uVar2 = FUN_00417bf0(local_14);
    cVar1 = FUN_00417e20(uVar2);
    if (cVar1 == '\0') break;
    piVar3 = (int *)FUN_00417de0();
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_00417de0();
      if (*piVar3 != 0) {
        puVar4 = (undefined4 *)FUN_00417de0();
        operator_delete((void *)*puVar4);
        puVar4 = (undefined4 *)FUN_00417de0();
        *puVar4 = 0;
      }
    }
    FUN_00417e00();
  }
  FUN_00417c20(uVar5);
  return;
}



/* ===== 417aa0  FUN_00417aa0  size=19 ===== */

void __fastcall FUN_00417aa0(undefined4 param_1)

{
  FUN_00417cc0(param_1);
  return;
}



/* ===== 417ac0  FUN_00417ac0  size=54 ===== */

undefined4 * __thiscall FUN_00417ac0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00417ca0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 417b00  FUN_00417b00  size=35 ===== */

bool FUN_00417b00(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00417d70(param_1);
  return cVar1 == '\0';
}



/* ===== 417b30  FUN_00417b30  size=44 ===== */

void * __thiscall FUN_00417b30(void *param_1,uint param_2)

{
  FUN_00417990();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 417b60  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e6ab8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00417f40(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 417bc0  FUN_00417bc0  size=35 ===== */

undefined4 __thiscall FUN_00417bc0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 417bf0  FUN_00417bf0  size=35 ===== */

undefined4 __thiscall FUN_00417bf0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 417c20  FUN_00417c20  size=87 ===== */

void FUN_00417c20(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00417bf0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00417bc0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00417ea0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 417c80  _Vector_iterator<>  size=32 ===== */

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
  FUN_00418040(param_2,param_3);
  return param_1;
}



/* ===== 417ca0  FUN_00417ca0  size=22 ===== */

undefined4 __fastcall FUN_00417ca0(undefined4 param_1)

{
  FUN_004180c0();
  return param_1;
}



/* ===== 417cc0  FUN_00417cc0  size=71 ===== */

undefined4 __fastcall FUN_00417cc0(int param_1)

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



/* ===== 417d10  FUN_00417d10  size=46 ===== */

undefined4 __fastcall FUN_00417d10(int *param_1)

{
  undefined4 local_c;
  
  if (*param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_00417d40();
  }
  return local_c;
}



/* ===== 417d40  FUN_00417d40  size=16 ===== */

undefined4 __fastcall FUN_00417d40(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 417d50  FUN_00417d50  size=24 ===== */

bool __fastcall FUN_00417d50(int *param_1)

{
  return *param_1 != 0;
}



/* ===== 417d70  FUN_00417d70  size=76 ===== */

undefined4 __thiscall FUN_00417d70(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 417dc0  FUN_00417dc0  size=28 ===== */

bool __thiscall FUN_00417dc0(int *param_1,int *param_2)

{
  return *param_1 == *param_2;
}



/* ===== 417de0  FUN_00417de0  size=19 ===== */

void __fastcall FUN_00417de0(undefined4 param_1)

{
  FUN_00418140(param_1);
  return;
}



/* ===== 417e00  FUN_00417e00  size=22 ===== */

undefined4 __fastcall FUN_00417e00(undefined4 param_1)

{
  FUN_00418190();
  return param_1;
}



/* ===== 417e20  FUN_00417e20  size=35 ===== */

bool FUN_00417e20(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004181f0(param_1);
  return cVar1 == '\0';
}



/* ===== 417e50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e6ae8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00417fb0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 417ea0  FUN_00417ea0  size=145 ===== */

undefined4 * __thiscall
FUN_00417ea0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004182a0(&local_c,param_3,param_4);
  FUN_004182a0(local_14,param_5,param_6);
  cVar1 = FUN_00417e20(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004183f0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004182c0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 417f40  FUN_00417f40  size=106 ===== */

void __fastcall FUN_00417f40(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004182c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004182f0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 417fb0  FUN_00417fb0  size=94 ===== */

void __fastcall FUN_00417fb0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e6b18;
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



/* ===== 418010  FUN_00418010  size=11 ===== */

void FUN_00418010(void)

{
  return;
}



/* ===== 418020  FUN_00418020  size=25 ===== */

void FUN_00418020(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 418040  FUN_00418040  size=83 ===== */

int __thiscall FUN_00418040(int param_1,uint param_2,int param_3)

{
  FUN_00418240();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4180a0  FUN_004180a0  size=23 ===== */

void __thiscall FUN_004180a0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  return;
}



/* ===== 4180c0  FUN_004180c0  size=83 ===== */

int __fastcall FUN_004180c0(int param_1)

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



/* ===== 418120  _Vector_iterator<>  size=32 ===== */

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
  FUN_00418310(param_2,param_3);
  return param_1;
}



/* ===== 418140  FUN_00418140  size=71 ===== */

undefined4 __fastcall FUN_00418140(int param_1)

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



/* ===== 418190  FUN_00418190  size=83 ===== */

int __fastcall FUN_00418190(int param_1)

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



/* ===== 4181f0  FUN_004181f0  size=76 ===== */

undefined4 __thiscall FUN_004181f0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 418240  FUN_00418240  size=22 ===== */

undefined4 __fastcall FUN_00418240(undefined4 param_1)

{
  FUN_00418260();
  return param_1;
}



/* ===== 418260  FUN_00418260  size=22 ===== */

undefined4 __fastcall FUN_00418260(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 418280  FUN_00418280  size=23 ===== */

undefined4 * __fastcall FUN_00418280(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 4182a0  FUN_004182a0  size=32 ===== */

undefined4 __thiscall
FUN_004182a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4182c0  FUN_004182c0  size=36 ===== */

void __thiscall FUN_004182c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00418460(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 4182f0  FUN_004182f0  size=25 ===== */

void FUN_004182f0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 418310  FUN_00418310  size=83 ===== */

int __thiscall FUN_00418310(int param_1,uint param_2,int param_3)

{
  FUN_00418370();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 418370  FUN_00418370  size=22 ===== */

undefined4 __fastcall FUN_00418370(undefined4 param_1)

{
  FUN_00418390();
  return param_1;
}



/* ===== 418390  FUN_00418390  size=22 ===== */

undefined4 __fastcall FUN_00418390(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4183b0  FUN_004183b0  size=24 ===== */

void FUN_004183b0(char *param_1,char *param_2)

{
  strcpy_s(param_1,0x40,param_2);
  return;
}



/* ===== 4183d0  FUN_004183d0  size=27 ===== */

void FUN_004183d0(char *param_1,char *param_2)

{
  strcpy_s(param_1,0x100,param_2);
  return;
}



/* ===== 4183f0  FUN_004183f0  size=104 ===== */

void __thiscall FUN_004183f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004184d0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004184c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004184a0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004184a0(&param_2,uVar3);
  FUN_004184e0(uVar3);
  return;
}



/* ===== 418460  FUN_00418460  size=52 ===== */

void __thiscall
FUN_00418460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004184d0(&param_2,&param_3,param_1);
  FUN_00418530(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4184a0  FUN_004184a0  size=25 ===== */

void __thiscall FUN_004184a0(uint param_1,undefined4 param_2)

{
  FUN_00418540(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4184c0  FUN_004184c0  size=11 ===== */

undefined4 FUN_004184c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4184d0  FUN_004184d0  size=11 ===== */

undefined1 __fastcall FUN_004184d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4184e0  FUN_004184e0  size=74 ===== */

void * FUN_004184e0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 418530  FUN_00418530  size=5 ===== */

void FUN_00418530(void)

{
  return;
}



/* ===== 418540  FUN_00418540  size=10 ===== */

undefined4 FUN_00418540(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 418550  FUN_00418550  size=1894 ===== */

void FUN_00418550(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  if (DAT_0077fd10 == 0) {
    FUN_00418cc0();
    DAT_0077fd10 = 1;
  }
  if (param_3 == 0x80) {
    param_1[0x80] = 10;
  }
  else if (param_3 == 0xc0) {
    param_1[0x80] = 0xc;
  }
  else {
    if (param_3 != 0x100) {
      return;
    }
    param_1[0x80] = 0xe;
  }
  local_8 = param_1;
  for (local_c = 0; local_c < param_3 >> 5; local_c = local_c + 1) {
    param_1[local_c] =
         (uint)*(byte *)(param_2 + local_c * 4) << 0x18 |
         (uint)*(byte *)(param_2 + 1 + local_c * 4) << 0x10 |
         (uint)*(byte *)(param_2 + 2 + local_c * 4) << 8 |
         (uint)*(byte *)(param_2 + 3 + local_c * 4);
  }
  uVar1 = param_1[0x80];
  if (uVar1 == 10) {
    for (local_c = 0; local_c < 10; local_c = local_c + 1) {
      local_8[4] = *local_8 ^ *(uint *)(&DAT_0077d3e8 + local_c * 4) ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[3] >> 0x10 & 0xff] << 0x18 ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[3] >> 8 & 0xff] << 0x10 ^
                   (uint)(byte)(&DAT_0077cae8)[(byte)local_8[3]] << 8 ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[3] >> 0x18];
      local_8[5] = local_8[1] ^ local_8[4];
      local_8[6] = local_8[2] ^ local_8[5];
      local_8[7] = local_8[3] ^ local_8[6];
      local_8 = local_8 + 4;
    }
  }
  else if (uVar1 == 0xc) {
    for (local_c = 0; local_c < 8; local_c = local_c + 1) {
      local_8[6] = *local_8 ^ *(uint *)(&DAT_0077d3e8 + local_c * 4) ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[5] >> 0x10 & 0xff] << 0x18 ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[5] >> 8 & 0xff] << 0x10 ^
                   (uint)(byte)(&DAT_0077cae8)[(byte)local_8[5]] << 8 ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[5] >> 0x18];
      local_8[7] = local_8[1] ^ local_8[6];
      local_8[8] = local_8[2] ^ local_8[7];
      local_8[9] = local_8[3] ^ local_8[8];
      local_8[10] = local_8[4] ^ local_8[9];
      local_8[0xb] = local_8[5] ^ local_8[10];
      local_8 = local_8 + 6;
    }
  }
  else if (uVar1 == 0xe) {
    for (local_c = 0; local_c < 7; local_c = local_c + 1) {
      local_8[8] = *local_8 ^ *(uint *)(&DAT_0077d3e8 + local_c * 4) ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[7] >> 0x10 & 0xff] << 0x18 ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[7] >> 8 & 0xff] << 0x10 ^
                   (uint)(byte)(&DAT_0077cae8)[(byte)local_8[7]] << 8 ^
                   (uint)(byte)(&DAT_0077cae8)[local_8[7] >> 0x18];
      local_8[9] = local_8[1] ^ local_8[8];
      local_8[10] = local_8[2] ^ local_8[9];
      local_8[0xb] = local_8[3] ^ local_8[10];
      local_8[0xc] = (uint)(byte)(&DAT_0077cae8)[local_8[0xb] >> 0x18] << 0x18 ^ local_8[4] ^
                     (uint)(byte)(&DAT_0077cae8)[local_8[0xb] >> 0x10 & 0xff] << 0x10 ^
                     (uint)(byte)(&DAT_0077cae8)[local_8[0xb] >> 8 & 0xff] << 8 ^
                     (uint)(byte)(&DAT_0077cae8)[(byte)local_8[0xb]];
      local_8[0xd] = local_8[5] ^ local_8[0xc];
      local_8[0xe] = local_8[6] ^ local_8[0xd];
      local_8[0xf] = local_8[7] ^ local_8[0xe];
      local_8 = local_8 + 8;
    }
  }
  if (DAT_0077fd14 == 0) {
    for (local_c = 0; local_c < 0x100; local_c = local_c + 1) {
      *(undefined4 *)(&DAT_0077dc10 + local_c * 4) =
           *(undefined4 *)(&DAT_0077e410 + (uint)(byte)(&DAT_0077cae8)[local_c] * 4);
      *(undefined4 *)(&DAT_0077d810 + local_c * 4) =
           *(undefined4 *)(&DAT_0077e010 + (uint)(byte)(&DAT_0077cae8)[local_c] * 4);
      *(undefined4 *)(&DAT_0077d410 + local_c * 4) =
           *(undefined4 *)(&DAT_0077cfe8 + (uint)(byte)(&DAT_0077cae8)[local_c] * 4);
      *(undefined4 *)(&DAT_0077f910 + local_c * 4) =
           *(undefined4 *)(&DAT_0077cbe8 + (uint)(byte)(&DAT_0077cae8)[local_c] * 4);
    }
    DAT_0077fd14 = 1;
  }
  param_1[0x40] = *local_8;
  param_1[0x41] = local_8[1];
  param_1[0x42] = local_8[2];
  param_1[0x43] = local_8[3];
  local_10 = param_1 + 0x44;
  local_8 = local_8 + 4;
  for (local_c = 1; local_c < (int)param_1[0x80]; local_c = local_c + 1) {
    puVar2 = local_8 + -8;
    *local_10 = *(uint *)(&DAT_0077dc10 + (*puVar2 >> 0x18) * 4) ^
                *(uint *)(&DAT_0077d810 + (*puVar2 >> 0x10 & 0xff) * 4) ^
                *(uint *)(&DAT_0077d410 + (*puVar2 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_0077f910 + (uint)(byte)*puVar2 * 4);
    puVar2 = local_8 + -7;
    local_10[1] = *(uint *)(&DAT_0077dc10 + (*puVar2 >> 0x18) * 4) ^
                  *(uint *)(&DAT_0077d810 + (*puVar2 >> 0x10 & 0xff) * 4) ^
                  *(uint *)(&DAT_0077d410 + (*puVar2 >> 8 & 0xff) * 4) ^
                  *(uint *)(&DAT_0077f910 + (uint)(byte)*puVar2 * 4);
    puVar2 = local_8 + -6;
    local_10[2] = *(uint *)(&DAT_0077dc10 + (*puVar2 >> 0x18) * 4) ^
                  *(uint *)(&DAT_0077d810 + (*puVar2 >> 0x10 & 0xff) * 4) ^
                  *(uint *)(&DAT_0077d410 + (*puVar2 >> 8 & 0xff) * 4) ^
                  *(uint *)(&DAT_0077f910 + (uint)(byte)*puVar2 * 4);
    puVar2 = local_8 + -5;
    local_10[3] = *(uint *)(&DAT_0077dc10 + (*puVar2 >> 0x18) * 4) ^
                  *(uint *)(&DAT_0077d810 + (*puVar2 >> 0x10 & 0xff) * 4) ^
                  *(uint *)(&DAT_0077d410 + (*puVar2 >> 8 & 0xff) * 4) ^
                  *(uint *)(&DAT_0077f910 + (uint)(byte)*puVar2 * 4);
    local_10 = local_10 + 4;
    local_8 = local_8 + -4;
  }
  *local_10 = local_8[-8];
  local_10[1] = local_8[-7];
  local_10[2] = local_8[-6];
  local_10[3] = local_8[-5];
  return;
}



/* ===== 418cc0  FUN_00418cc0  size=1497 ===== */

void FUN_00418cc0(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint local_224;
  uint local_220;
  uint local_21c;
  uint local_218;
  byte abStack_214 [256];
  int local_114;
  byte local_10e;
  byte local_10d;
  byte abStack_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10e = 1;
  for (local_114 = 0; local_114 < 0x100; local_114 = local_114 + 1) {
    abStack_10c[local_114] = local_10e;
    abStack_214[local_10e] = (byte)local_114;
    local_10e = local_10e ^ local_10e << 1 ^ -((local_10e & 0x80) != 0) & 0x1bU;
  }
  local_10e = 1;
  for (local_114 = 0; local_114 < 10; local_114 = local_114 + 1) {
    *(uint *)(&DAT_0077d3e8 + local_114 * 4) = (uint)local_10e << 0x18;
    local_10e = local_10e << 1 ^ -((local_10e & 0x80) != 0) & 0x1bU;
  }
  DAT_0077cae8 = 99;
  DAT_0077f873 = 0;
  for (local_114 = 1; local_114 < 0x100; local_114 = local_114 + 1) {
    bVar2 = abStack_10c[0xff - (uint)abStack_214[local_114]];
    bVar3 = bVar2 << 1 | (byte)((int)(uint)bVar2 >> 7);
    bVar4 = bVar3 << 1 | (byte)((int)(uint)bVar3 >> 7);
    bVar1 = bVar4 << 1 | (byte)((int)(uint)bVar4 >> 7);
    local_10d = bVar1 << 1 | (byte)((int)(uint)bVar1 >> 7);
    local_10e = bVar2 ^ bVar3 ^ bVar4 ^ bVar1 ^ local_10d ^ 99;
    (&DAT_0077cae8)[local_114] = local_10e;
    (&DAT_0077f810)[local_10e] = (byte)local_114;
  }
  for (local_114 = 0; local_114 < 0x100; local_114 = local_114 + 1) {
    local_10e = (&DAT_0077cae8)[local_114];
    bVar2 = local_10e << 1 ^ -((local_10e & 0x80) != 0) & 0x1bU;
    *(uint *)(&DAT_0077f410 + local_114 * 4) =
         CONCAT13(bVar2,CONCAT12(local_10e,CONCAT11(local_10e,local_10e ^ bVar2)));
    *(undefined4 *)(&DAT_0077f410 + local_114 * 4) = *(undefined4 *)(&DAT_0077f410 + local_114 * 4);
    *(uint *)(&DAT_0077f010 + local_114 * 4) =
         *(int *)(&DAT_0077f410 + local_114 * 4) << 0x18 |
         *(uint *)(&DAT_0077f410 + local_114 * 4) >> 8;
    *(uint *)(&DAT_0077ec10 + local_114 * 4) =
         *(int *)(&DAT_0077f010 + local_114 * 4) << 0x18 |
         *(uint *)(&DAT_0077f010 + local_114 * 4) >> 8;
    *(uint *)(&DAT_0077e810 + local_114 * 4) =
         *(int *)(&DAT_0077ec10 + local_114 * 4) << 0x18 |
         *(uint *)(&DAT_0077ec10 + local_114 * 4) >> 8;
    local_10d = (&DAT_0077f810)[local_114];
    if (local_10d == 0) {
      local_218 = 0;
      local_21c = 0;
      local_220 = 0;
      local_224 = 0;
    }
    else {
      local_218 = (uint)abStack_10c[((uint)abStack_214[0xb] + (uint)abStack_214[local_10d]) % 0xff];
      local_21c = (uint)abStack_10c[((uint)abStack_214[0xd] + (uint)abStack_214[local_10d]) % 0xff];
      local_220 = (uint)abStack_10c[((uint)abStack_214[9] + (uint)abStack_214[local_10d]) % 0xff];
      local_224 = (uint)abStack_10c[((uint)abStack_214[0xe] + (uint)abStack_214[local_10d]) % 0xff];
    }
    *(uint *)(&DAT_0077e410 + local_114 * 4) =
         local_21c << 8 ^ local_218 ^ local_220 << 0x10 ^ local_224 << 0x18;
    *(undefined4 *)(&DAT_0077e410 + local_114 * 4) = *(undefined4 *)(&DAT_0077e410 + local_114 * 4);
    *(uint *)(&DAT_0077e010 + local_114 * 4) =
         *(int *)(&DAT_0077e410 + local_114 * 4) << 0x18 |
         *(uint *)(&DAT_0077e410 + local_114 * 4) >> 8;
    *(uint *)(&DAT_0077cfe8 + local_114 * 4) =
         *(int *)(&DAT_0077e010 + local_114 * 4) << 0x18 |
         *(uint *)(&DAT_0077e010 + local_114 * 4) >> 8;
    *(uint *)(&DAT_0077cbe8 + local_114 * 4) =
         *(int *)(&DAT_0077cfe8 + local_114 * 4) << 0x18 |
         *(uint *)(&DAT_0077cfe8 + local_114 * 4) >> 8;
  }
  FUN_006ccf30();
  return;
}



/* ===== 4192a0  FUN_004192a0  size=4437 ===== */

void FUN_004192a0(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte local_28;
  uint local_24;
  byte local_20;
  byte local_1c;
  uint local_18;
  byte local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  uVar12 = ((uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
           (uint)param_2[3]) ^ *param_1;
  uVar13 = ((uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8 |
           (uint)param_2[7]) ^ param_1[1];
  uVar14 = ((uint)param_2[8] << 0x18 | (uint)param_2[9] << 0x10 | (uint)param_2[10] << 8 |
           (uint)param_2[0xb]) ^ param_1[2];
  uVar15 = ((uint)param_2[0xc] << 0x18 | (uint)param_2[0xd] << 0x10 | (uint)param_2[0xe] << 8 |
           (uint)param_2[0xf]) ^ param_1[3];
  uVar18 = param_1[4] ^ *(uint *)(&DAT_0077f410 + (uVar12 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar14 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar15 & 0xff) * 4);
  uVar17 = param_1[5] ^ *(uint *)(&DAT_0077f410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar14 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar15 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar12 & 0xff) * 4);
  uVar16 = param_1[6] ^ *(uint *)(&DAT_0077f410 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar15 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar12 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar13 & 0xff) * 4);
  uVar13 = param_1[7] ^ *(uint *)(&DAT_0077f410 + (uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar12 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar14 & 0xff) * 4);
  uVar19 = param_1[8] ^ *(uint *)(&DAT_0077f410 + (uVar18 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar17 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar13 & 0xff) * 4);
  uVar14 = param_1[9] ^ *(uint *)(&DAT_0077f410 + (uVar17 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar18 & 0xff) * 4);
  uVar12 = param_1[10] ^ *(uint *)(&DAT_0077f410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar18 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar17 & 0xff) * 4);
  uVar16 = param_1[0xb] ^ *(uint *)(&DAT_0077f410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar18 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar17 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar16 & 0xff) * 4);
  uVar17 = param_1[0xc] ^ *(uint *)(&DAT_0077f410 + (uVar19 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar14 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar12 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar16 & 0xff) * 4);
  uVar15 = param_1[0xd] ^ *(uint *)(&DAT_0077f410 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar12 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar19 & 0xff) * 4);
  uVar13 = param_1[0xe] ^ *(uint *)(&DAT_0077f410 + (uVar12 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar19 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar14 & 0xff) * 4);
  uVar16 = param_1[0xf] ^ *(uint *)(&DAT_0077f410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar19 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar14 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar12 & 0xff) * 4);
  uVar18 = param_1[0x10] ^ *(uint *)(&DAT_0077f410 + (uVar17 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar15 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar16 & 0xff) * 4);
  uVar14 = param_1[0x11] ^ *(uint *)(&DAT_0077f410 + (uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar17 & 0xff) * 4);
  uVar12 = param_1[0x12] ^ *(uint *)(&DAT_0077f410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar17 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar15 & 0xff) * 4);
  uVar16 = param_1[0x13] ^ *(uint *)(&DAT_0077f410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar17 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar15 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar13 & 0xff) * 4);
  uVar17 = param_1[0x14] ^ *(uint *)(&DAT_0077f410 + (uVar18 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar14 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar12 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar16 & 0xff) * 4);
  uVar15 = param_1[0x15] ^ *(uint *)(&DAT_0077f410 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar12 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar18 & 0xff) * 4);
  uVar13 = param_1[0x16] ^ *(uint *)(&DAT_0077f410 + (uVar12 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar18 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar14 & 0xff) * 4);
  uVar16 = param_1[0x17] ^ *(uint *)(&DAT_0077f410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar18 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar14 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar12 & 0xff) * 4);
  uVar18 = param_1[0x18] ^ *(uint *)(&DAT_0077f410 + (uVar17 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar15 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar16 & 0xff) * 4);
  uVar14 = param_1[0x19] ^ *(uint *)(&DAT_0077f410 + (uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar17 & 0xff) * 4);
  uVar12 = param_1[0x1a] ^ *(uint *)(&DAT_0077f410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar17 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar15 & 0xff) * 4);
  uVar16 = param_1[0x1b] ^ *(uint *)(&DAT_0077f410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar17 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar15 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar13 & 0xff) * 4);
  uVar17 = param_1[0x1c] ^ *(uint *)(&DAT_0077f410 + (uVar18 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar14 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar12 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar16 & 0xff) * 4);
  uVar15 = param_1[0x1d] ^ *(uint *)(&DAT_0077f410 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar12 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar18 & 0xff) * 4);
  uVar13 = param_1[0x1e] ^ *(uint *)(&DAT_0077f410 + (uVar12 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar18 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar14 & 0xff) * 4);
  uVar16 = param_1[0x1f] ^ *(uint *)(&DAT_0077f410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar18 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar14 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar12 & 0xff) * 4);
  uVar18 = param_1[0x20] ^ *(uint *)(&DAT_0077f410 + (uVar17 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar15 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar16 & 0xff) * 4);
  uVar14 = param_1[0x21] ^ *(uint *)(&DAT_0077f410 + (uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar17 & 0xff) * 4);
  uVar12 = param_1[0x22] ^ *(uint *)(&DAT_0077f410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar17 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar15 & 0xff) * 4);
  uVar13 = param_1[0x23] ^ *(uint *)(&DAT_0077f410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077f010 + (uVar17 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077ec10 + (uVar15 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077e810 + (uVar13 & 0xff) * 4);
  local_c = param_1 + 0x24;
  local_24 = *local_c ^ *(uint *)(&DAT_0077f410 + (uVar18 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (uVar14 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (uVar12 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (uVar13 & 0xff) * 4);
  local_18 = param_1[0x25] ^ *(uint *)(&DAT_0077f410 + (uVar14 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (uVar12 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (uVar13 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (uVar18 & 0xff) * 4);
  local_8 = param_1[0x26] ^ *(uint *)(&DAT_0077f410 + (uVar12 >> 0x18) * 4) ^
            *(uint *)(&DAT_0077f010 + (uVar13 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0077ec10 + (uVar18 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0077e810 + (uVar14 & 0xff) * 4);
  local_10 = param_1[0x27] ^ *(uint *)(&DAT_0077f410 + (uVar13 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (uVar18 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (uVar14 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (uVar12 & 0xff) * 4);
  if (10 < (int)param_1[0x80]) {
    uVar12 = param_1[0x28] ^ *(uint *)(&DAT_0077f410 + (local_24 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (local_18 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (local_8 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (local_10 & 0xff) * 4);
    uVar15 = param_1[0x29] ^ *(uint *)(&DAT_0077f410 + (local_18 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (local_8 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (local_10 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (local_24 & 0xff) * 4);
    uVar14 = param_1[0x2a] ^ *(uint *)(&DAT_0077f410 + (local_8 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (local_10 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (local_24 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (local_18 & 0xff) * 4);
    uVar13 = param_1[0x2b] ^ *(uint *)(&DAT_0077f410 + (local_10 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (local_24 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (local_18 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (local_8 & 0xff) * 4);
    local_c = param_1 + 0x2c;
    local_24 = *local_c ^ *(uint *)(&DAT_0077f410 + (uVar12 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077f010 + (uVar15 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077ec10 + (uVar14 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077e810 + (uVar13 & 0xff) * 4);
    local_18 = param_1[0x2d] ^ *(uint *)(&DAT_0077f410 + (uVar15 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077f010 + (uVar14 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077ec10 + (uVar13 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077e810 + (uVar12 & 0xff) * 4);
    local_8 = param_1[0x2e] ^ *(uint *)(&DAT_0077f410 + (uVar14 >> 0x18) * 4) ^
              *(uint *)(&DAT_0077f010 + (uVar13 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0077ec10 + (uVar12 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0077e810 + (uVar15 & 0xff) * 4);
    local_10 = param_1[0x2f] ^ *(uint *)(&DAT_0077f410 + (uVar13 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077f010 + (uVar12 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077ec10 + (uVar15 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077e810 + (uVar14 & 0xff) * 4);
  }
  if (0xc < (int)param_1[0x80]) {
    uVar13 = local_c[4] ^ *(uint *)(&DAT_0077f410 + (local_24 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (local_18 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (local_8 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (local_10 & 0xff) * 4);
    uVar12 = local_c[5] ^ *(uint *)(&DAT_0077f410 + (local_18 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (local_8 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (local_10 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (local_24 & 0xff) * 4);
    uVar15 = local_c[6] ^ *(uint *)(&DAT_0077f410 + (local_8 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (local_10 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (local_24 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (local_18 & 0xff) * 4);
    uVar14 = local_c[7] ^ *(uint *)(&DAT_0077f410 + (local_10 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077f010 + (local_24 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077ec10 + (local_18 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077e810 + (local_8 & 0xff) * 4);
    local_24 = local_c[8] ^ *(uint *)(&DAT_0077f410 + (uVar13 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077f010 + (uVar12 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077ec10 + (uVar15 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077e810 + (uVar14 & 0xff) * 4);
    local_18 = local_c[9] ^ *(uint *)(&DAT_0077f410 + (uVar12 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077f010 + (uVar15 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077ec10 + (uVar14 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077e810 + (uVar13 & 0xff) * 4);
    local_8 = local_c[10] ^ *(uint *)(&DAT_0077f410 + (uVar15 >> 0x18) * 4) ^
              *(uint *)(&DAT_0077f010 + (uVar14 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0077ec10 + (uVar13 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0077e810 + (uVar12 & 0xff) * 4);
    local_10 = local_c[0xb] ^ *(uint *)(&DAT_0077f410 + (uVar14 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077f010 + (uVar13 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077ec10 + (uVar12 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077e810 + (uVar15 & 0xff) * 4);
    local_c = local_c + 8;
  }
  uVar12 = local_c[4];
  bVar1 = (&DAT_0077cae8)[local_18 >> 0x10 & 0xff];
  bVar2 = (&DAT_0077cae8)[local_8 >> 8 & 0xff];
  local_14 = (byte)uVar12 ^ (&DAT_0077cae8)[local_10 & 0xff];
  bVar3 = (&DAT_0077cae8)[local_18 >> 0x18];
  uVar13 = local_c[5];
  bVar4 = (&DAT_0077cae8)[local_8 >> 0x10 & 0xff];
  bVar5 = (&DAT_0077cae8)[local_10 >> 8 & 0xff];
  local_28 = (byte)uVar13 ^ (&DAT_0077cae8)[local_24 & 0xff];
  bVar6 = (&DAT_0077cae8)[local_8 >> 0x18];
  uVar14 = local_c[6];
  bVar7 = (&DAT_0077cae8)[local_10 >> 0x10 & 0xff];
  bVar8 = (&DAT_0077cae8)[local_24 >> 8 & 0xff];
  local_20 = (byte)uVar14 ^ (&DAT_0077cae8)[local_18 & 0xff];
  bVar9 = (&DAT_0077cae8)[local_10 >> 0x18];
  uVar15 = local_c[7];
  bVar10 = (&DAT_0077cae8)[local_24 >> 0x10 & 0xff];
  bVar11 = (&DAT_0077cae8)[local_18 >> 8 & 0xff];
  local_1c = (byte)uVar15 ^ (&DAT_0077cae8)[local_8 & 0xff];
  *param_3 = (&DAT_0077cae8)[local_24 >> 0x18] ^ (byte)(uVar12 >> 0x18);
  param_3[1] = (byte)(uVar12 >> 0x10) ^ bVar1;
  param_3[2] = (byte)(uVar12 >> 8) ^ bVar2;
  param_3[3] = local_14;
  param_3[4] = bVar3 ^ (byte)(uVar13 >> 0x18);
  param_3[5] = (byte)(uVar13 >> 0x10) ^ bVar4;
  param_3[6] = (byte)(uVar13 >> 8) ^ bVar5;
  param_3[7] = local_28;
  param_3[8] = bVar6 ^ (byte)(uVar14 >> 0x18);
  param_3[9] = (byte)(uVar14 >> 0x10) ^ bVar7;
  param_3[10] = (byte)(uVar14 >> 8) ^ bVar8;
  param_3[0xb] = local_20;
  param_3[0xc] = bVar9 ^ (byte)(uVar15 >> 0x18);
  param_3[0xd] = (byte)(uVar15 >> 0x10) ^ bVar10;
  param_3[0xe] = (byte)(uVar15 >> 8) ^ bVar11;
  param_3[0xf] = local_1c;
  return;
}



/* ===== 41a400  FUN_0041a400  size=4442 ===== */

void FUN_0041a400(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte local_28;
  uint local_24;
  byte local_20;
  byte local_1c;
  uint local_18;
  byte local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  uVar12 = ((uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
           (uint)param_2[3]) ^ *(uint *)(param_1 + 0x100);
  uVar13 = ((uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8 |
           (uint)param_2[7]) ^ *(uint *)(param_1 + 0x104);
  uVar14 = ((uint)param_2[8] << 0x18 | (uint)param_2[9] << 0x10 | (uint)param_2[10] << 8 |
           (uint)param_2[0xb]) ^ *(uint *)(param_1 + 0x108);
  uVar15 = ((uint)param_2[0xc] << 0x18 | (uint)param_2[0xd] << 0x10 | (uint)param_2[0xe] << 8 |
           (uint)param_2[0xf]) ^ *(uint *)(param_1 + 0x10c);
  uVar18 = *(uint *)(param_1 + 0x110) ^ *(uint *)(&DAT_0077e410 + (uVar12 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar15 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar14 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar13 & 0xff) * 4);
  uVar17 = *(uint *)(param_1 + 0x114) ^ *(uint *)(&DAT_0077e410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar12 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar15 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar14 & 0xff) * 4);
  uVar16 = *(uint *)(param_1 + 0x118) ^ *(uint *)(&DAT_0077e410 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar12 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar15 & 0xff) * 4);
  uVar13 = *(uint *)(param_1 + 0x11c) ^ *(uint *)(&DAT_0077e410 + (uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar14 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar12 & 0xff) * 4);
  uVar19 = *(uint *)(param_1 + 0x120) ^ *(uint *)(&DAT_0077e410 + (uVar18 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar17 & 0xff) * 4);
  uVar14 = *(uint *)(param_1 + 0x124) ^ *(uint *)(&DAT_0077e410 + (uVar17 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar18 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar16 & 0xff) * 4);
  uVar12 = *(uint *)(param_1 + 0x128) ^ *(uint *)(&DAT_0077e410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar17 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar18 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar13 & 0xff) * 4);
  uVar16 = *(uint *)(param_1 + 300) ^ *(uint *)(&DAT_0077e410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar17 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar18 & 0xff) * 4);
  uVar17 = *(uint *)(param_1 + 0x130) ^ *(uint *)(&DAT_0077e410 + (uVar19 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar12 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar14 & 0xff) * 4);
  uVar15 = *(uint *)(param_1 + 0x134) ^ *(uint *)(&DAT_0077e410 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar19 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar12 & 0xff) * 4);
  uVar13 = *(uint *)(param_1 + 0x138) ^ *(uint *)(&DAT_0077e410 + (uVar12 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar14 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar19 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar16 & 0xff) * 4);
  uVar16 = *(uint *)(param_1 + 0x13c) ^ *(uint *)(&DAT_0077e410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar12 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar14 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar19 & 0xff) * 4);
  uVar18 = *(uint *)(param_1 + 0x140) ^ *(uint *)(&DAT_0077e410 + (uVar17 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar15 & 0xff) * 4);
  uVar14 = *(uint *)(param_1 + 0x144) ^ *(uint *)(&DAT_0077e410 + (uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar17 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar13 & 0xff) * 4);
  uVar12 = *(uint *)(param_1 + 0x148) ^ *(uint *)(&DAT_0077e410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar15 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar17 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar16 & 0xff) * 4);
  uVar16 = *(uint *)(param_1 + 0x14c) ^ *(uint *)(&DAT_0077e410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar15 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar17 & 0xff) * 4);
  uVar17 = *(uint *)(param_1 + 0x150) ^ *(uint *)(&DAT_0077e410 + (uVar18 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar12 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar14 & 0xff) * 4);
  uVar15 = *(uint *)(param_1 + 0x154) ^ *(uint *)(&DAT_0077e410 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar18 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar12 & 0xff) * 4);
  uVar13 = *(uint *)(param_1 + 0x158) ^ *(uint *)(&DAT_0077e410 + (uVar12 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar14 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar18 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar16 & 0xff) * 4);
  uVar16 = *(uint *)(param_1 + 0x15c) ^ *(uint *)(&DAT_0077e410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar12 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar14 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar18 & 0xff) * 4);
  uVar18 = *(uint *)(param_1 + 0x160) ^ *(uint *)(&DAT_0077e410 + (uVar17 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar15 & 0xff) * 4);
  uVar14 = *(uint *)(param_1 + 0x164) ^ *(uint *)(&DAT_0077e410 + (uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar17 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar13 & 0xff) * 4);
  uVar12 = *(uint *)(param_1 + 0x168) ^ *(uint *)(&DAT_0077e410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar15 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar17 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar16 & 0xff) * 4);
  uVar16 = *(uint *)(param_1 + 0x16c) ^ *(uint *)(&DAT_0077e410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar15 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar17 & 0xff) * 4);
  uVar17 = *(uint *)(param_1 + 0x170) ^ *(uint *)(&DAT_0077e410 + (uVar18 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar12 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar14 & 0xff) * 4);
  uVar15 = *(uint *)(param_1 + 0x174) ^ *(uint *)(&DAT_0077e410 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar18 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar12 & 0xff) * 4);
  uVar13 = *(uint *)(param_1 + 0x178) ^ *(uint *)(&DAT_0077e410 + (uVar12 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar14 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar18 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar16 & 0xff) * 4);
  uVar16 = *(uint *)(param_1 + 0x17c) ^ *(uint *)(&DAT_0077e410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar12 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar14 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar18 & 0xff) * 4);
  uVar18 = *(uint *)(param_1 + 0x180) ^ *(uint *)(&DAT_0077e410 + (uVar17 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar16 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar13 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar15 & 0xff) * 4);
  uVar14 = *(uint *)(param_1 + 0x184) ^ *(uint *)(&DAT_0077e410 + (uVar15 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar17 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar16 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar13 & 0xff) * 4);
  uVar12 = *(uint *)(param_1 + 0x188) ^ *(uint *)(&DAT_0077e410 + (uVar13 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar15 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar17 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar16 & 0xff) * 4);
  uVar13 = *(uint *)(param_1 + 0x18c) ^ *(uint *)(&DAT_0077e410 + (uVar16 >> 0x18) * 4) ^
           *(uint *)(&DAT_0077e010 + (uVar13 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cfe8 + (uVar15 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_0077cbe8 + (uVar17 & 0xff) * 4);
  local_c = (uint *)(param_1 + 400);
  local_24 = *local_c ^ *(uint *)(&DAT_0077e410 + (uVar18 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (uVar13 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (uVar12 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (uVar14 & 0xff) * 4);
  local_18 = *(uint *)(param_1 + 0x194) ^ *(uint *)(&DAT_0077e410 + (uVar14 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (uVar18 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (uVar13 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (uVar12 & 0xff) * 4);
  local_8 = *(uint *)(param_1 + 0x198) ^ *(uint *)(&DAT_0077e410 + (uVar12 >> 0x18) * 4) ^
            *(uint *)(&DAT_0077e010 + (uVar14 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0077cfe8 + (uVar18 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0077cbe8 + (uVar13 & 0xff) * 4);
  local_10 = *(uint *)(param_1 + 0x19c) ^ *(uint *)(&DAT_0077e410 + (uVar13 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (uVar12 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (uVar14 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (uVar18 & 0xff) * 4);
  if (10 < *(int *)(param_1 + 0x200)) {
    uVar12 = *(uint *)(param_1 + 0x1a0) ^ *(uint *)(&DAT_0077e410 + (local_24 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (local_10 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (local_8 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (local_18 & 0xff) * 4);
    uVar15 = *(uint *)(param_1 + 0x1a4) ^ *(uint *)(&DAT_0077e410 + (local_18 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (local_24 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (local_10 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (local_8 & 0xff) * 4);
    uVar14 = *(uint *)(param_1 + 0x1a8) ^ *(uint *)(&DAT_0077e410 + (local_8 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (local_18 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (local_24 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (local_10 & 0xff) * 4);
    uVar13 = *(uint *)(param_1 + 0x1ac) ^ *(uint *)(&DAT_0077e410 + (local_10 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (local_8 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (local_18 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (local_24 & 0xff) * 4);
    local_c = (uint *)(param_1 + 0x1b0);
    local_24 = *local_c ^ *(uint *)(&DAT_0077e410 + (uVar12 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077e010 + (uVar13 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cfe8 + (uVar14 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cbe8 + (uVar15 & 0xff) * 4);
    local_18 = *(uint *)(param_1 + 0x1b4) ^ *(uint *)(&DAT_0077e410 + (uVar15 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077e010 + (uVar12 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cfe8 + (uVar13 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cbe8 + (uVar14 & 0xff) * 4);
    local_8 = *(uint *)(param_1 + 0x1b8) ^ *(uint *)(&DAT_0077e410 + (uVar14 >> 0x18) * 4) ^
              *(uint *)(&DAT_0077e010 + (uVar15 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0077cfe8 + (uVar12 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0077cbe8 + (uVar13 & 0xff) * 4);
    local_10 = *(uint *)(param_1 + 0x1bc) ^ *(uint *)(&DAT_0077e410 + (uVar13 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077e010 + (uVar14 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cfe8 + (uVar15 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cbe8 + (uVar12 & 0xff) * 4);
  }
  if (0xc < *(int *)(param_1 + 0x200)) {
    uVar13 = local_c[4] ^ *(uint *)(&DAT_0077e410 + (local_24 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (local_10 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (local_8 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (local_18 & 0xff) * 4);
    uVar12 = local_c[5] ^ *(uint *)(&DAT_0077e410 + (local_18 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (local_24 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (local_10 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (local_8 & 0xff) * 4);
    uVar15 = local_c[6] ^ *(uint *)(&DAT_0077e410 + (local_8 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (local_18 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (local_24 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (local_10 & 0xff) * 4);
    uVar14 = local_c[7] ^ *(uint *)(&DAT_0077e410 + (local_10 >> 0x18) * 4) ^
             *(uint *)(&DAT_0077e010 + (local_8 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cfe8 + (local_18 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0077cbe8 + (local_24 & 0xff) * 4);
    local_24 = local_c[8] ^ *(uint *)(&DAT_0077e410 + (uVar13 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077e010 + (uVar14 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cfe8 + (uVar15 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cbe8 + (uVar12 & 0xff) * 4);
    local_18 = local_c[9] ^ *(uint *)(&DAT_0077e410 + (uVar12 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077e010 + (uVar13 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cfe8 + (uVar14 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cbe8 + (uVar15 & 0xff) * 4);
    local_8 = local_c[10] ^ *(uint *)(&DAT_0077e410 + (uVar15 >> 0x18) * 4) ^
              *(uint *)(&DAT_0077e010 + (uVar12 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0077cfe8 + (uVar13 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0077cbe8 + (uVar14 & 0xff) * 4);
    local_10 = local_c[0xb] ^ *(uint *)(&DAT_0077e410 + (uVar14 >> 0x18) * 4) ^
               *(uint *)(&DAT_0077e010 + (uVar15 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cfe8 + (uVar12 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0077cbe8 + (uVar13 & 0xff) * 4);
    local_c = local_c + 8;
  }
  uVar12 = local_c[4];
  bVar1 = (&DAT_0077f810)[local_10 >> 0x10 & 0xff];
  bVar2 = (&DAT_0077f810)[local_8 >> 8 & 0xff];
  local_14 = (byte)uVar12 ^ (&DAT_0077f810)[local_18 & 0xff];
  bVar3 = (&DAT_0077f810)[local_18 >> 0x18];
  uVar13 = local_c[5];
  bVar4 = (&DAT_0077f810)[local_24 >> 0x10 & 0xff];
  bVar5 = (&DAT_0077f810)[local_10 >> 8 & 0xff];
  local_28 = (byte)uVar13 ^ (&DAT_0077f810)[local_8 & 0xff];
  bVar6 = (&DAT_0077f810)[local_8 >> 0x18];
  uVar14 = local_c[6];
  bVar7 = (&DAT_0077f810)[local_18 >> 0x10 & 0xff];
  bVar8 = (&DAT_0077f810)[local_24 >> 8 & 0xff];
  local_20 = (byte)uVar14 ^ (&DAT_0077f810)[local_10 & 0xff];
  bVar9 = (&DAT_0077f810)[local_10 >> 0x18];
  uVar15 = local_c[7];
  bVar10 = (&DAT_0077f810)[local_8 >> 0x10 & 0xff];
  bVar11 = (&DAT_0077f810)[local_18 >> 8 & 0xff];
  local_1c = (byte)uVar15 ^ (&DAT_0077f810)[local_24 & 0xff];
  *param_3 = (&DAT_0077f810)[local_24 >> 0x18] ^ (byte)(uVar12 >> 0x18);
  param_3[1] = (byte)(uVar12 >> 0x10) ^ bVar1;
  param_3[2] = (byte)(uVar12 >> 8) ^ bVar2;
  param_3[3] = local_14;
  param_3[4] = bVar3 ^ (byte)(uVar13 >> 0x18);
  param_3[5] = (byte)(uVar13 >> 0x10) ^ bVar4;
  param_3[6] = (byte)(uVar13 >> 8) ^ bVar5;
  param_3[7] = local_28;
  param_3[8] = bVar6 ^ (byte)(uVar14 >> 0x18);
  param_3[9] = (byte)(uVar14 >> 0x10) ^ bVar7;
  param_3[10] = (byte)(uVar14 >> 8) ^ bVar8;
  param_3[0xb] = local_20;
  param_3[0xc] = bVar9 ^ (byte)(uVar15 >> 0x18);
  param_3[0xd] = (byte)(uVar15 >> 0x10) ^ bVar10;
  param_3[0xe] = (byte)(uVar15 >> 8) ^ bVar11;
  param_3[0xf] = local_1c;
  return;
}



/* ===== 41b560  FUN_0041b560  size=215 ===== */

void FUN_0041b560(undefined4 param_1,void *param_2,int param_3,void *param_4,int param_5)

{
  undefined4 local_8;
  
  while (0 < param_5) {
    if (param_5 < 0x10) {
      for (local_8 = 0; local_8 < param_5; local_8 = local_8 + 1) {
        *(byte *)((int)param_4 + local_8) =
             *(byte *)(param_3 + local_8) ^ *(byte *)((int)param_2 + local_8);
      }
      param_5 = 0;
    }
    else {
      for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
        *(byte *)((int)param_4 + local_8) =
             *(byte *)(param_3 + local_8) ^ *(byte *)((int)param_2 + local_8);
      }
      FUN_004192a0(param_1,param_4,param_4);
      memcpy(param_2,param_4,0x10);
      param_3 = param_3 + 0x10;
      param_4 = (void *)((int)param_4 + 0x10);
      param_5 = param_5 + -0x10;
    }
  }
  return;
}



/* ===== 41b640  FUN_0041b640  size=259 ===== */

void FUN_0041b640(undefined4 param_1,void *param_2,void *param_3,int param_4,int param_5)

{
  undefined1 local_1c [16];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  while (0 < param_5) {
    if (param_5 < 0x10) {
      for (local_8 = 0; local_8 < param_5; local_8 = local_8 + 1) {
        *(byte *)(param_4 + local_8) =
             *(byte *)((int)param_3 + local_8) ^ *(byte *)((int)param_2 + local_8);
      }
      param_5 = 0;
    }
    else {
      memcpy(local_1c,param_3,0x10);
      FUN_0041a400(param_1,param_3,param_4);
      for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
        *(byte *)(param_4 + local_8) =
             *(byte *)(param_4 + local_8) ^ *(byte *)((int)param_2 + local_8);
      }
      memcpy(param_2,local_1c,0x10);
      param_3 = (void *)((int)param_3 + 0x10);
      param_4 = param_4 + 0x10;
      param_5 = param_5 + -0x10;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 41b750  FUN_0041b750  size=7 ===== */

undefined4 FUN_0041b750(void)

{
  return 0;
}



/* ===== 41b760  FUN_0041b760  size=232 ===== */

void __thiscall
FUN_0041b760(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined1 param_5,undefined1 param_6,undefined4 param_7)

{
  int *unaff_FS_OFFSET;
  undefined1 local_118 [260];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6b4b;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710924;
  *(undefined2 *)(param_1 + 0x1a) = param_4;
  *(undefined1 *)((int)param_1 + 0x6a) = param_5;
  *(undefined1 *)((int)param_1 + 0x6b) = param_6;
  param_1[0x1b] = param_7;
  param_1[3] = 0;
  FUN_005779c0(param_3,local_118,1,0xff);
  FUN_0041bb60(local_118);
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 41b850  FUN_0041b850  size=20 ===== */

void __fastcall FUN_0041b850(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00710948;
  return;
}



/* ===== 41b870  FUN_0041b870  size=13 ===== */

void FUN_0041b870(void)

{
  return;
}



/* ===== 41b880  FUN_0041b880  size=17 ===== */

undefined4 __fastcall FUN_0041b880(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 41b8a0  FUN_0041b8a0  size=13 ===== */

void FUN_0041b8a0(void)

{
  return;
}



/* ===== 41b8b0  FUN_0041b8b0  size=44 ===== */

void * __thiscall FUN_0041b8b0(void *param_1,uint param_2)

{
  FUN_0041b850();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41b8e0  FUN_0041b8e0  size=44 ===== */

void * __thiscall FUN_0041b8e0(void *param_1,uint param_2)

{
  FUN_0041b910();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41b910  FUN_0041b910  size=109 ===== */

void __fastcall FUN_0041b910(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e6b88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00710924;
  local_8 = 0;
  if (param_1[3] != 0) {
    free((void *)param_1[3]);
  }
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 41b980  FUN_0041b980  size=444 ===== */

void __thiscall FUN_0041b980(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char *_Format;
  uint uVar3;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 2,DAT_00762a84,1);
  uVar3 = (uint)*(byte *)(param_1 + 0x6b);
  uVar1 = (uint)*(byte *)(param_1 + 0x6a);
  uVar2 = FUN_004021a0(0x56d);
  sprintf(local_10c,s__s__d__d_007108e0,uVar2,uVar1,uVar3);
  FUN_0046b980(DAT_007a83f0,local_10c,param_2 + 0x69,param_3 + 2,DAT_00762a84,1);
  uVar2 = FUN_004021a0(0x565);
  sprintf(local_10c,s__s___007108ec,uVar2);
  FUN_0046b980(DAT_007a83f0,local_10c,param_2,param_3 + 0xf,DAT_00762a84,1);
  sprintf(local_10c,&DAT_007108f4,*(undefined4 *)(param_1 + 0x6c));
  FUN_004b9b70(local_10c);
  FUN_0046b980(DAT_007a83f0,local_10c,param_2 + 0x28,param_3 + 0xf,DAT_00762a84,1);
  uVar1 = (uint)*(ushort *)(param_1 + 0x68);
  _Format = (char *)FUN_004021a0(0x56e);
  sprintf(local_10c,_Format,uVar1);
  FUN_0046b980(DAT_007a83f0,local_10c,param_2 + 0x69,param_3 + 0xf,DAT_00762a84,1);
  FUN_006ccf30();
  return;
}



/* ===== 41bb40  FUN_0041bb40  size=13 ===== */

void FUN_0041bb40(void)

{
  return;
}



/* ===== 41bb50  FUN_0041bb50  size=13 ===== */

void FUN_0041bb50(void)

{
  return;
}



/* ===== 41bb60  FUN_0041bb60  size=422 ===== */

void __thiscall FUN_0041bb60(int param_1,char *param_2)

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
    goto LAB_0041bbf6;
  }
  goto LAB_0041bcdd;
  while (('/' < param_2[local_14] && (iVar1 = local_14, param_2[local_14] < ':'))) {
LAB_0041bbf6:
    local_14 = iVar1 + 1;
    if ((int)(local_c - 2) <= local_14) goto LAB_0041bc25;
  }
  local_5 = '\0';
LAB_0041bc25:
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
LAB_0041bcdd:
  uVar3 = FUN_004a6e10(param_2,param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  FUN_006ccf30();
  return;
}



/* ===== 41bd10  FUN_0041bd10  size=210 ===== */

undefined4 * __thiscall
FUN_0041bd10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6bb8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0x25,0x25,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071096c;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1c] = 0;
  FUN_0041c180(&DAT_007108e9);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 41bdf0  FUN_0041bdf0  size=22 ===== */

void __thiscall FUN_0041bdf0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



/* ===== 41be10  FUN_0041be10  size=13 ===== */

void FUN_0041be10(void)

{
  return;
}



/* ===== 41be20  FUN_0041be20  size=13 ===== */

void FUN_0041be20(void)

{
  return;
}



/* ===== 41be30  FUN_0041be30  size=13 ===== */

void FUN_0041be30(void)

{
  return;
}



/* ===== 41be40  FUN_0041be40  size=11 ===== */

void FUN_0041be40(void)

{
  return;
}



/* ===== 41be50  FUN_0041be50  size=11 ===== */

void FUN_0041be50(void)

{
  return;
}



/* ===== 41be60  FUN_0041be60  size=11 ===== */

void FUN_0041be60(void)

{
  return;
}



/* ===== 41be70  FUN_0041be70  size=17 ===== */

undefined1 __fastcall FUN_0041be70(int param_1)

{
  return *(undefined1 *)(param_1 + 0x15);
}



/* ===== 41be90  FUN_0041be90  size=22 ===== */

void __thiscall FUN_0041be90(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x15) = param_2;
  return;
}



/* ===== 41beb0  FUN_0041beb0  size=11 ===== */

void FUN_0041beb0(void)

{
  return;
}



/* ===== 41bec0  FUN_0041bec0  size=11 ===== */

void FUN_0041bec0(void)

{
  return;
}



/* ===== 41bed0  FUN_0041bed0  size=13 ===== */

void FUN_0041bed0(void)

{
  return;
}



/* ===== 41bee0  FUN_0041bee0  size=15 ===== */

undefined1 FUN_0041bee0(void)

{
  return 0;
}



/* ===== 41bef0  FUN_0041bef0  size=44 ===== */

void * __thiscall FUN_0041bef0(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41bf20  FID_conflict:~ctype<char>  size=92 ===== */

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
  
  puStack_c = &LAB_006e6be8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071096c;
  local_8 = 0;
  FUN_004be4c0(uVar1);
  local_8 = 0xffffffff;
  FUN_004be3a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 41bf80  FUN_0041bf80  size=322 ===== */

void __thiscall FUN_0041bf80(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x70) = param_2;
  iVar2 = (*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000;
  iVar1 = *(int *)(DAT_009dfec8 + 0x38);
  if (DAT_007686cc == 4) {
    if ((((iVar2 < 0x8289) || (0x8293 < iVar2)) || (iVar1 < 0x8032)) || (0x8041 < iVar1)) {
      if (((iVar2 < 0x832c) || (0x8336 < iVar2)) || ((iVar1 < 0x81cf || (0x81de < iVar1)))) {
        if (((iVar2 < 0x84a2) || (0x84ac < iVar2)) || ((iVar1 < 0x81e1 || (0x81f0 < iVar1)))) {
          if ((((0x7f5d < iVar2) && (iVar2 < 0x7f69)) && (0x8002 < iVar1)) && (iVar1 < 0x8012)) {
            uVar3 = FUN_004021a0(0xb74);
            FUN_0041c180(uVar3);
          }
        }
        else {
          uVar3 = FUN_004021a0(0x851);
          FUN_0041c180(uVar3);
        }
      }
      else {
        uVar3 = FUN_004021a0(0x5e9);
        FUN_0041c180(uVar3);
      }
    }
    else {
      uVar3 = FUN_004021a0(0x4da);
      FUN_0041c180(uVar3);
    }
  }
  return;
}



/* ===== 41c0d0  FUN_0041c0d0  size=167 ===== */

void __thiscall
FUN_0041c0d0(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,undefined1 param_5
            ,undefined1 param_6,undefined4 param_7)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6c1b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(int *)(param_1 + 0x2c) < 0x100) {
    pvVar1 = operator_new(0x70);
    local_8 = 0;
    if (pvVar1 == (void *)0x0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_0041b760(param_2,param_3,param_4,param_5,param_6,param_7);
    }
    local_8 = 0xffffffff;
    FUN_004be540(local_20);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 41c180  FUN_0041c180  size=32 ===== */

void __thiscall FUN_0041c180(int param_1,char *param_2)

{
  strcpy((char *)(param_1 + 0x74),param_2);
  return;
}



/* ===== 41c1a0  FUN_0041c1a0  size=22 ===== */

void __fastcall FUN_0041c1a0(undefined4 param_1)

{
  FUN_0041ce90(param_1);
  return;
}



/* ===== 41c1c0  FUN_0041c1c0  size=423 ===== */

void __fastcall FUN_0041c1c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *_Format;
  int iVar3;
  undefined1 local_130 [16];
  int local_120;
  char local_11c [260];
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_0040cf40();
    uVar1 = FUN_00414220(DAT_008bf908 + 0x1e,DAT_008bf90c + 0x32);
    FUN_0040cf50(local_130,uVar1);
    for (local_120 = *(int *)(param_1 + 0x28);
        (local_120 < *(int *)(param_1 + 0x2c) && (local_120 < *(int *)(param_1 + 0x28) + 8));
        local_120 = local_120 + 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_120 * 4) + 8) != '\0') {
        iVar2 = local_c + -0xc;
        uVar1 = DAT_007a83f0;
        iVar3 = local_8;
        FUN_0041c3b0(0x291);
        FUN_0041c370(uVar1,iVar2,iVar3);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_120 * 4) + 4))(local_c,local_8);
      local_8 = local_8 + 0x1e;
    }
    param_1 = param_1 + 0x74;
    _Format = (char *)FUN_004021a0(0x214);
    sprintf(local_11c,_Format,param_1);
    FUN_0046b980(DAT_007a83f0,local_11c,DAT_008bf908 + 0x1e,DAT_008bf90c + 0xf,DAT_00762a98,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 41c370  FUN_0041c370  size=62 ===== */

void __thiscall FUN_0041c370(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    FUN_00547c10(param_1[1],param_2,param_3,param_4);
  }
  return;
}



/* ===== 41c3b0  FUN_0041c3b0  size=113 ===== */

void __thiscall FUN_0041c3b0(int *param_1,int param_2)

{
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((0x1753 < param_2) || (*param_1 == 0)) {
    sprintf_s(local_4c,0x40,s_Surf_Resource_Error__d__007109cc,param_2);
    FUN_004f0a10(local_4c,1);
    func_0x02df0b04(0);
  }
  FUN_006ccf30();
  return;
}



/* ===== 41c430  FUN_0041c430  size=127 ===== */

int __thiscall FUN_0041c430(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_3 + -0x30) / 0x1e;
  if ((iVar1 < 9) && (0x2f < param_3)) {
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar1 = *(int *)(param_1 + 0x28) + iVar1;
    }
    else {
      iVar2 = (param_2 - *(int *)(param_1 + 4)) / *(int *)(param_1 + 0x20);
      if (iVar2 < 5) {
        iVar1 = *(int *)(param_1 + 0x28) + iVar1 * 5 + iVar2;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ===== 41c4b0  FUN_0041c4b0  size=42 ===== */

void FUN_0041c4b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0041c430(param_2,param_3);
  FUN_0041c4e0(param_1,uVar1);
  return;
}



/* ===== 41c4e0  FUN_0041c4e0  size=149 ===== */

void __thiscall FUN_0041c4e0(int param_1,int param_2,int param_3)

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



/* ===== 41c580  FUN_0041c580  size=603 ===== */

undefined4 __thiscall
FUN_0041c580(int *param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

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
        (**(code **)(*param_1 + 0x58))(param_4,param_5);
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
        if ((char)param_1[0x11] == '\0') {
          FUN_004bf150();
          FUN_0041c4b0(0,param_4,param_5);
        }
        else {
          (**(code **)(*param_1 + 0x58))(param_4,param_5);
        }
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
      FUN_004bf150();
      FUN_0041c4b0(param_3 & 4,param_4,param_5);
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



/* ===== 41c7f0  FUN_0041c7f0  size=72 ===== */

undefined4 __thiscall FUN_0041c7f0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 < *param_1) || (param_2[1] < param_1[1])) || (param_1[2] <= *param_2)) ||
     (param_1[3] <= param_2[1])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 41c840  FUN_0041c840  size=27 ===== */

void FUN_0041c840(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  return;
}



/* ===== 41c860  FUN_0041c860  size=27 ===== */

void FUN_0041c860(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



/* ===== 41c880  FUN_0041c880  size=22 ===== */

void FUN_0041c880(undefined4 param_1)

{
  FUN_0041ce90(param_1);
  return;
}



/* ===== 41c8a0  FUN_0041c8a0  size=592 ===== */

undefined4 * __thiscall FUN_0041c8a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6c7f;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_007109ec;
  pvVar1 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar1 == (void *)0x0) {
    local_60 = 0;
  }
  else {
    local_60 = FUN_00443980(4,0x1a,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[4] = local_60;
  pvVar1 = operator_new(0x44);
  local_8._0_1_ = 2;
  if (pvVar1 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    uVar5 = 0;
    pcVar4 = FUN_005a9c50;
    puVar2 = (undefined4 *)FUN_00414220(0xd1,0x131);
    local_64 = FUN_0059f420(0x292,*puVar2,puVar2[1],pcVar4,uVar5);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_64);
  pvVar1 = operator_new(0x44);
  local_8._0_1_ = 3;
  if (pvVar1 == (void *)0x0) {
    local_68 = 0;
  }
  else {
    pcVar4 = FUN_0041c880;
    puVar2 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0x22,0x14c);
    local_68 = FUN_0059f420(0x294,*puVar3,puVar3[1],pcVar4,puVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_68);
  pvVar1 = operator_new(0x44);
  local_8._0_1_ = 4;
  if (pvVar1 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    pcVar4 = FUN_0041c840;
    puVar2 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0x40,0x137);
    local_6c = FUN_0059f420(0x29a,*puVar3,puVar3[1],pcVar4,puVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_6c);
  pvVar1 = operator_new(0x44);
  local_8._0_1_ = 5;
  if (pvVar1 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    pcVar4 = FUN_0041c860;
    puVar2 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(99,0x137);
    local_70 = FUN_0059f420(0x29c,*puVar3,puVar3[1],pcVar4,puVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(3,local_70);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 41caf0  FUN_0041caf0  size=11 ===== */

void FUN_0041caf0(void)

{
  return;
}



/* ===== 41cb00  FUN_0041cb00  size=11 ===== */

void FUN_0041cb00(void)

{
  return;
}



/* ===== 41cb10  FUN_0041cb10  size=13 ===== */

void FUN_0041cb10(void)

{
  return;
}



/* ===== 41cb20  FUN_0041cb20  size=44 ===== */

void * __thiscall FUN_0041cb20(void *param_1,uint param_2)

{
  FUN_0041cb50();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41cb50  FUN_0041cb50  size=148 ===== */

void __fastcall FUN_0041cb50(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e6ca8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007109ec;
  local_8 = 0;
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 41cbf0  FUN_0041cbf0  size=44 ===== */

void * __thiscall FUN_0041cbf0(void *param_1,uint param_2)

{
  FUN_00443a70();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41cc20  FUN_0041cc20  size=33 ===== */

void __fastcall FUN_0041cc20(undefined4 param_1)

{
  FUN_004bf150(param_1);
  FUN_00443fc0();
  return;
}



/* ===== 41cc50  FUN_0041cc50  size=222 ===== */

undefined4 __thiscall
FUN_0041cc50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(0,0,0xee,0x15e);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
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
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 41cd30  FUN_0041cd30  size=15 ===== */

undefined1 FUN_0041cd30(void)

{
  return 0;
}



/* ===== 41cd40  FUN_0041cd40  size=142 ===== */

void FUN_0041cd40(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(8);
  FUN_00443420(extraout_var);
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
  FUN_00443f90();
  return;
}



/* ===== 41cdd0  FUN_0041cdd0  size=69 ===== */

void __fastcall FUN_0041cdd0(int param_1)

{
  if ((0 < *(int *)(*(int *)(param_1 + 8) + 0x28)) &&
     (*(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + -8,
     *(int *)(*(int *)(param_1 + 8) + 0x28) < 0)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
  }
  return;
}



/* ===== 41ce20  FUN_0041ce20  size=99 ===== */

void __fastcall FUN_0041ce20(int param_1)

{
  if ((*(int *)(*(int *)(param_1 + 8) + 0x28) < *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1) &&
     (*(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 8,
     *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1 < *(int *)(*(int *)(param_1 + 8) + 0x28))) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1;
  }
  return;
}



/* ===== 41ce90  FUN_0041ce90  size=180 ===== */

void __fastcall FUN_0041ce90(int param_1)

{
  char local_1c [12];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(*(int *)(param_1 + 8) + 0x2c); local_c = local_c + 1) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + local_c * 4) + 8) != '\0') {
      local_8 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + local_c * 4) + 4);
    }
  }
  if (local_8 != -1) {
    sprintf(local_1c,&DAT_007108f8,local_8);
    FUN_00566ee0(&DAT_00710904,0x25,*(undefined4 *)(*(int *)(param_1 + 8) + 0x70),s_select_007108fc,
                 local_1c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 41cf50  FUN_0041cf50  size=101 ===== */

void __fastcall FUN_0041cf50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x290);
  FUN_0041c370(uVar3,iVar2,iVar1);
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  FUN_00443f40();
  return;
}



/* ===== 41cfc0  FUN_0041cfc0  size=22 ===== */

void FUN_0041cfc0(undefined4 param_1)

{
  FUN_0041d7a0(param_1);
  return;
}



/* ===== 41cfe0  FUN_0041cfe0  size=403 ===== */

undefined4 * __thiscall FUN_0041cfe0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6cf9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710a2c;
  param_1[1] = param_2;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_00443980(2,0x1e,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_40;
  pvVar2 = operator_new(0x44);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_44 = 0;
  }
  else {
    pcVar4 = FUN_005a9c50;
    puVar5 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0xd5,0x129);
    local_44 = FUN_0059f420(0x2a6,*puVar3,puVar3[1],pcVar4,puVar5);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_44);
  pvVar2 = operator_new(0x44);
  local_8._0_1_ = 3;
  if (pvVar2 == (void *)0x0) {
    local_48 = 0;
  }
  else {
    pcVar4 = FUN_0041cfc0;
    puVar5 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0x5a,299);
    local_48 = FUN_0059f420(0x2a2,*puVar3,puVar3[1],pcVar4,puVar5);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_48);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 41d180  FUN_0041d180  size=20 ===== */

void __fastcall FUN_0041d180(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00710a68;
  return;
}



/* ===== 41d1a0  FUN_0041d1a0  size=13 ===== */

void FUN_0041d1a0(void)

{
  return;
}



/* ===== 41d1b0  FUN_0041d1b0  size=11 ===== */

void FUN_0041d1b0(void)

{
  return;
}



/* ===== 41d1c0  FUN_0041d1c0  size=11 ===== */

void FUN_0041d1c0(void)

{
  return;
}



/* ===== 41d1d0  FUN_0041d1d0  size=11 ===== */

void FUN_0041d1d0(void)

{
  return;
}



/* ===== 41d1e0  FUN_0041d1e0  size=11 ===== */

void FUN_0041d1e0(void)

{
  return;
}



/* ===== 41d1f0  FUN_0041d1f0  size=13 ===== */

void FUN_0041d1f0(void)

{
  return;
}



/* ===== 41d200  FUN_0041d200  size=15 ===== */

undefined1 FUN_0041d200(void)

{
  return 0;
}



/* ===== 41d210  FUN_0041d210  size=44 ===== */

void * __thiscall FUN_0041d210(void *param_1,uint param_2)

{
  FUN_0041d180();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41d240  FUN_0041d240  size=44 ===== */

void * __thiscall FUN_0041d240(void *param_1,uint param_2)

{
  FUN_0041d290();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41d270  FUN_0041d270  size=23 ===== */

undefined4 * __fastcall FUN_0041d270(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00710a68;
  return param_1;
}



/* ===== 41d290  FUN_0041d290  size=148 ===== */

void __fastcall FUN_0041d290(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e6d28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00710a2c;
  local_8 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[2] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 41d330  FUN_0041d330  size=52 ===== */

void __fastcall FUN_0041d330(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  FUN_00443fc0();
  return;
}



/* ===== 41d370  FUN_0041d370  size=176 ===== */

undefined4 __thiscall
FUN_0041d370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(0,0,0xee,0x157);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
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



/* ===== 41d420  FUN_0041d420  size=142 ===== */

void FUN_0041d420(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(8);
  FUN_00443420(extraout_var);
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
  FUN_00443f90();
  return;
}



/* ===== 41d4b0  FUN_0041d4b0  size=581 ===== */

void __fastcall FUN_0041d4b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x10) < 9) {
    if (*(int *)(param_1 + 0x10) == 1) {
      uVar3 = DAT_007a83f0;
      iVar1 = DAT_008bf908;
      iVar2 = DAT_008bf90c;
      FUN_0041c3b0(DAT_00762328);
      FUN_0041c370(uVar3,iVar1,iVar2);
    }
    else {
      uVar3 = DAT_007a83f0;
      iVar1 = DAT_008bf908;
      iVar2 = DAT_008bf90c;
      FUN_0041c3b0(*(undefined4 *)
                    (s___AV__CTList_PAUstBaseBonusUnit__007622f4 +
                    *(int *)(param_1 + 0x10) * 4 + 0x14));
      FUN_0041c370(uVar3,iVar1,iVar2);
    }
    if (((0 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x14) < 0x47)) &&
       (DAT_0076232c != '\0')) {
      if (*(int *)(param_1 + 0x10) == 1) {
        iVar1 = *(int *)(&DAT_007805e4 + *(int *)(param_1 + 0x14) * 8) + DAT_008bf90c;
        iVar2 = *(int *)(&DAT_007805e0 + *(int *)(param_1 + 0x14) * 8) + DAT_008bf908;
        uVar3 = DAT_007a83f0;
        FUN_0041c3b0(0x2b0);
        FUN_0041c370(uVar3,iVar2,iVar1);
      }
      else if (*(int *)(param_1 + 0x10) == 7) {
        iVar2 = *(int *)(&DAT_0077fd24 +
                        *(int *)(param_1 + 0x14) * 8 + (*(int *)(param_1 + 0x10) + -4) * 0x230) +
                DAT_008bf90c;
        iVar1 = (&DAT_0077fd20)
                [(*(int *)(param_1 + 0x10) + -4) * 0x8c + *(int *)(param_1 + 0x14) * 2] +
                DAT_008bf908;
        uVar3 = DAT_007a83f0;
        FUN_0041c3b0(0x322);
        FUN_0041c370(uVar3,iVar1,iVar2);
      }
      else {
        iVar2 = *(int *)(&DAT_0077fd24 +
                        *(int *)(param_1 + 0x14) * 8 + (*(int *)(param_1 + 0x10) + -4) * 0x230) +
                DAT_008bf90c;
        iVar1 = (&DAT_0077fd20)
                [(*(int *)(param_1 + 0x10) + -4) * 0x8c + *(int *)(param_1 + 0x14) * 2] +
                DAT_008bf908;
        uVar3 = DAT_007a83f0;
        FUN_0041c3b0(0x2b0);
        FUN_0041c370(uVar3,iVar1,iVar2);
      }
    }
    iVar2 = DAT_008bf90c + 0x138;
    iVar1 = DAT_008bf908 + 0x38;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x2a0);
    FUN_0041c370(uVar3,iVar1,iVar2);
    iVar2 = DAT_008bf90c + 0x138;
    iVar1 = DAT_008bf908 + 0x6e;
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0x2a4);
    FUN_0041c370(uVar3,iVar1,iVar2);
    FUN_00443f40();
  }
  return;
}



/* ===== 41d700  FUN_0041d700  size=75 ===== */

void __thiscall FUN_0041d700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  FUN_0057e6b0(FUN_0041d750,0);
  FUN_0057e4c0(1000,FUN_0041d750,0);
  return;
}



/* ===== 41d750  FUN_0041d750  size=77 ===== */

void FUN_0041d750(void)

{
  DAT_0076232c = '\x01' - (DAT_0076232c != '\0');
  if (DAT_0076232c == '\0') {
    FUN_0057e4c0(200,FUN_0041d750,0);
  }
  else {
    FUN_0057e4c0(800,FUN_0041d750,0);
  }
  return;
}



/* ===== 41d7a0  FUN_0041d7a0  size=98 ===== */

void __fastcall FUN_0041d7a0(int param_1)

{
  char local_14 [12];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_14,&DAT_0071090c,*(int *)(param_1 + 0x10) * 0x10000 + *(int *)(param_1 + 0x14));
  FUN_00566ee0(&DAT_00710918,0x25,*(undefined4 *)(param_1 + 0xc),s_select_00710910,local_14);
  FUN_006ccf30();
  return;
}



/* ===== 41d810  FUN_0041d810  size=419 ===== */

undefined4 * __thiscall
FUN_0041d810(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined1 in_stack_00000020;
  int in_stack_00000024;
  undefined2 in_stack_00000028;
  undefined1 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 local_48;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6d63;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710aa4;
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  param_1[3] = param_2;
  FUN_0040cf50(local_18,&stack0x00000010);
  FUN_0040cf50(local_20,&stack0x00000010);
  *(undefined1 *)((int)param_1 + 0x15) = in_stack_00000020;
  uVar2 = FUN_0041d9c0(local_28,0x10);
  FUN_0040cf50(local_30,uVar2);
  FUN_0040cf50(local_38,&stack0x00000018);
  *(undefined2 *)(param_1 + 6) = (undefined2)param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[8] = *(undefined4 *)(DAT_007a8de4 + param_3 * 4);
  *(undefined1 *)((int)param_1 + 0x16) = param_4;
  *(undefined1 *)(param_1 + 0x73) = in_stack_0000002c;
  param_1[0x18] = in_stack_00000030;
  if (in_stack_00000024 == 0) {
    param_1[0x1c] = 0;
  }
  else {
    pvVar3 = operator_new(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar3 == (void *)0x0) {
      local_48 = 0;
    }
    else {
      local_48 = FUN_0059fcd0(in_stack_00000024,in_stack_00000028);
    }
    param_1[0x1c] = local_48;
  }
  param_1[0x13] = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 41d9c0  FUN_0041d9c0  size=47 ===== */

undefined4 __thiscall FUN_0041d9c0(int *param_1,undefined4 param_2,byte param_3)

{
  FUN_00414220(*param_1 << (param_3 & 0x1f),param_1[1] << (param_3 & 0x1f));
  return param_2;
}



/* ===== 41d9f0  FUN_0041d9f0  size=44 ===== */

void * __thiscall FUN_0041d9f0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41da20  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e6d88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058fbe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 41da70  FUN_0041da70  size=1072 ===== */

void __fastcall FUN_0041da70(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  int *local_68;
  int *local_64;
  undefined1 local_54 [8];
  void *local_4c;
  int *local_48;
  undefined1 local_44 [8];
  void *local_3c;
  int *local_38;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6dc6;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041dea0(local_2c,param_1 + 0x6e);
  param_1[0xd] = param_1[0x6c] + 0x8000 >> 0x10 & 0xfffffffe;
  param_1[0xe] = param_1[0x6d] + 0x8000 >> 0x10;
  FUN_0040cf50(local_34,param_1 + 0xd);
  param_1[0x72] = param_1[0x72] + -1;
  cVar1 = FUN_0040cc80(param_1 + 0x70);
  if (cVar1 == '\0') {
    FUN_0057e4c0(0x1e,FUN_0041e160,param_1,uVar2);
  }
  else {
    if (((param_1[0x1c] != 0) && (**(short **)(param_1[0x1c] + 8) != 0)) &&
       (local_18 = FUN_0059b260(**(undefined4 **)(param_1[0x1c] + 4)), local_18 != 0)) {
      local_1c = FUN_0059d3e0();
      if (((local_1c < 1) || (*(char *)(local_18 + 0x14) == '\b')) ||
         (cVar1 = FUN_0059c7e0(), cVar1 != '\0')) {
        cVar1 = FUN_0041def0();
        if (((cVar1 == '\0') || (*(char *)(local_18 + 0x14) == '\b')) ||
           (cVar1 = FUN_0059c7e0(), cVar1 != '\0')) {
          FUN_00599280();
        }
        else {
          local_4c = operator_new(0x1c0);
          local_8 = 1;
          if (local_4c == (void *)0x0) {
            local_68 = (int *)0x0;
          }
          else {
            uVar5 = 0;
            uVar4 = 0;
            puVar3 = (undefined4 *)
                     FUN_00546c90(local_54,(int)*(char *)((int)param_1 + 0x15) + 4U & 7);
            local_68 = (int *)FUN_004bbbf0(0,0x4e0,0,0,*puVar3,puVar3[1],uVar4,uVar5);
          }
          local_48 = local_68;
          local_8 = 0xffffffff;
          local_24 = local_68;
          (**(code **)(*local_68 + 4))();
        }
      }
      else {
        local_3c = operator_new(0x1c0);
        local_8 = 0;
        if (local_3c == (void *)0x0) {
          local_64 = (int *)0x0;
        }
        else {
          uVar5 = 0;
          uVar4 = 0;
          puVar3 = (undefined4 *)FUN_00546c90(local_44,(int)*(char *)((int)param_1 + 0x15) + 4U & 7)
          ;
          local_64 = (int *)FUN_004bbbf0(0,local_1c,0,0,*puVar3,puVar3[1],uVar4,uVar5);
        }
        local_38 = local_64;
        local_8 = 0xffffffff;
        local_20 = local_64;
        (**(code **)(*local_64 + 4))();
      }
    }
    param_1[0x72] = 0;
  }
  if ((int)param_1[0x72] < 2) {
    if (param_1[0x72] == 1) {
      *(undefined1 *)((int)param_1 + 0x17) = 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x17) = 2;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x17) = 0;
  }
  FUN_005971c0(local_14);
  if ((0 < (int)param_1[0x72]) &&
     (FUN_00575740((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8],
                   param_1[3]), param_1[0x24] != 0)) {
    FUN_00575740((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8] | 5,
                 param_1[3]);
  }
  if ((int)param_1[0x72] < 1) {
    FUN_0059b330();
    if (*(char *)(param_1 + 0x73) != '\0') {
      FUN_0059a0b0(param_1[0xd],param_1[0xe],param_1[3],(int)*(short *)(param_1 + 6),0,
                   (int)*(char *)((int)param_1 + 0x15),(int)*(char *)((int)param_1 + 0x16),0,
                   param_1[0x13],0xe,param_1[0x18],param_1[0x19],0,0,0,0,0,0xffffffff,0);
      param_1[0x18] = 0;
      param_1[0x19] = 0;
    }
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 41dea0  FUN_0041dea0  size=65 ===== */

int * __thiscall FUN_0041dea0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  *param_1 = *param_1 + *param_3;
  param_1[1] = param_1[1] + param_3[1];
  iVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = iVar1;
  return param_2;
}



/* ===== 41def0  FUN_0041def0  size=612 ===== */

undefined1 __fastcall FUN_0041def0(int param_1)

{
  undefined1 local_c;
  
  if (((((((((*(short *)(param_1 + 0x18) == 0x4dd) || (*(short *)(param_1 + 0x18) == 0x636)) ||
           (*(short *)(param_1 + 0x18) == 0x7d1)) ||
          (((*(short *)(param_1 + 0x18) == 0x15f4 || (*(short *)(param_1 + 0x18) == 0x1c42)) ||
           ((*(short *)(param_1 + 0x18) == 0x1c44 ||
            ((*(short *)(param_1 + 0x18) == 0x1d73 || (*(short *)(param_1 + 0x18) == 0x1d85))))))))
         || (*(short *)(param_1 + 0x18) == 0x1d86)) ||
        (((((*(short *)(param_1 + 0x18) == 0x1d8e || (*(short *)(param_1 + 0x18) == 0x1d87)) ||
           (*(short *)(param_1 + 0x18) == 0x1d9c)) ||
          ((*(short *)(param_1 + 0x18) == 0x1d95 || (*(short *)(param_1 + 0x18) == 0x1eb8)))) ||
         (*(short *)(param_1 + 0x18) == 0x1ebd)))) ||
       (((*(short *)(param_1 + 0x18) == 0x1ebe || (*(short *)(param_1 + 0x18) == 0x1e68)) ||
        (((*(short *)(param_1 + 0x18) == 0x1e6a ||
          (((*(short *)(param_1 + 0x18) == 0x1e6c || (*(short *)(param_1 + 0x18) == 0x1f64)) ||
           (*(short *)(param_1 + 0x18) == 0x1f6f)))) ||
         (((*(short *)(param_1 + 0x18) == 0x1f76 || (*(short *)(param_1 + 0x18) == 0x1f77)) ||
          (*(short *)(param_1 + 0x18) == 0x1f78)))))))) ||
      (((*(short *)(param_1 + 0x18) == 0x1f79 || (*(short *)(param_1 + 0x18) == 0x202f)) ||
       ((*(short *)(param_1 + 0x18) == 0x2027 ||
        (((*(short *)(param_1 + 0x18) == 0x2025 || (*(short *)(param_1 + 0x18) == 0x2918)) ||
         (*(short *)(param_1 + 0x18) == 0x2988)))))))) ||
     (((*(short *)(param_1 + 0x18) == 0x2757 || (*(short *)(param_1 + 0x18) == 0x2a93)) ||
      (*(short *)(param_1 + 0x18) == 0x2ce2)))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 41e160  FUN_0041e160  size=21 ===== */

void FUN_0041e160(void)

{
  FUN_00590200();
  FUN_0041da70();
  return;
}



/* ===== 41e180  FUN_0041e180  size=309 ===== */

void __fastcall FUN_0041e180(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  if ((*(int *)(param_1 + 0x70) != 0) && (*(char *)(param_1 + 0x1cc) == '\0')) {
    local_8 = FUN_0059b260(**(undefined4 **)(*(int *)(param_1 + 0x70) + 4));
    if (local_8 != 0) {
      FUN_0040cf50(local_10,local_8 + 0x34);
    }
  }
  uVar1 = FUN_00546aa0(param_1 + 0x1c0,(int)*(char *)(param_1 + 0x15));
  *(undefined1 *)(param_1 + 0x15) = uVar1;
  uVar2 = FUN_00546ba0(local_18,param_1 + 0x1c0);
  FUN_0040cf50(local_20,uVar2);
  lVar3 = labs(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x1c0));
  lVar4 = labs(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x1c4));
  if (lVar4 < lVar3) {
    local_28 = labs(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x1c0));
  }
  else {
    local_28 = labs(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x1c4));
  }
  *(long *)(param_1 + 0x1c8) = local_28;
  FUN_00599e80();
  FUN_0041da70();
  return;
}



/* ===== 41e2c0  FUN_0041e2c0  size=228 ===== */

undefined4 * __thiscall
FUN_0041e2c0(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4,
            undefined1 param_5)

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
  puStack_c = &LAB_006e6df8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710ab4;
  param_1[3] = param_2;
  FUN_0040cf50(local_18,&stack0x00000014);
  FUN_0040cf50(local_20,&stack0x00000014);
  *(undefined1 *)((int)param_1 + 0x15) = param_4;
  *(undefined2 *)(param_1 + 6) = (undefined2)param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[8] = *(undefined4 *)(DAT_007a8de4 + param_3 * 4);
  *(undefined1 *)((int)param_1 + 0x16) = param_5;
  pcVar2 = _strdup(&DAT_00710aac);
  param_1[0x18] = pcVar2;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 41e3b0  FUN_0041e3b0  size=44 ===== */

void * __thiscall FUN_0041e3b0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 41e3e0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e6e28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058fbe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 41e430  FUN_0041e430  size=169 ===== */

void __fastcall FUN_0041e430(undefined4 *param_1)

{
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  if (*(char *)(param_1 + 0x6c) == '\0') {
    FUN_005971c0(&local_c);
    FUN_0057e4c0(local_c,FUN_0041e4e0,param_1);
    FUN_00575740((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8],param_1[3]
                );
  }
  else {
    local_5 = '\x01';
  }
  if ((local_5 != '\0') && (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}



/* ===== 41e4e0  FUN_0041e4e0  size=21 ===== */

void FUN_0041e4e0(void)

{
  FUN_00590200();
  FUN_0041e430();
  return;
}



/* ===== 41e500  FUN_0041e500  size=19 ===== */

void __fastcall FUN_0041e500(undefined4 param_1)

{
  FUN_0041e430(param_1);
  return;
}



/* ===== 41e520  FUN_0041e520  size=33 ===== */

undefined4 FUN_0041e520(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00762484;
  DAT_00762484 = param_1;
  FUN_0041e560();
  return uVar1;
}



/* ===== 41e550  FUN_0041e550  size=13 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e550(undefined4 param_1)

{
  _DAT_0076247c = param_1;
  return;
}



/* ===== 41e560  FUN_0041e560  size=67 ===== */

int FUN_0041e560(void)

{
  if (1 < DAT_00762484) {
    DAT_00762484 = 1;
  }
  DAT_0078083c = 1;
  DAT_00780838 = 2;
  DAT_00780834 = 1;
  DAT_00780844 = 0;
  return DAT_00762484;
}



/* ===== 41e5b0  FUN_0041e5b0  size=487 ===== */

void FUN_0041e5b0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (DAT_007ab200 != 0) {
    if ((*(int *)(DAT_007ab200 + 0x84) == 0x3b6) || (*(int *)(DAT_007ab200 + 0x84) == 0x3a8)) {
      uVar1 = func_0x02e00000(0);
      if ((uVar1 & 0x3ff) == 9) {
        DAT_00762484 = 0;
      }
      else {
        DAT_00762484 = 5;
      }
      if (DAT_00762484 == 0) {
        local_10 = **(undefined4 **)(DAT_009e2ea0 + 0x15c);
      }
      else {
        local_10 = 0x267;
      }
      iVar2 = DAT_008bf90c + 0x249;
      iVar3 = DAT_008bf908 + 0xa8;
      uVar5 = DAT_007a83f0;
      FUN_0041c3b0(local_10);
      FUN_0041e7a0(uVar5,iVar3,iVar2);
    }
    else if (*(int *)(DAT_007ab200 + 0x84) == 0x3a4) {
      uVar1 = func_0x02e00000(0);
      bVar4 = (uVar1 & 0x3ff) == 0x11;
      if (bVar4) {
        DAT_0078083c = 1;
        DAT_00780838 = 2;
        DAT_00780834 = 1;
      }
      DAT_00762484 = (uint)bVar4;
      if (DAT_00762484 == 0) {
        local_14 = **(undefined4 **)(DAT_009e2ea0 + 0x15c);
      }
      else {
        local_14 = 0x1da;
      }
      iVar2 = DAT_008bf90c + 0x249;
      iVar3 = DAT_008bf908 + 0xa8;
      uVar5 = DAT_007a83f0;
      FUN_0041c3b0(local_14);
      FUN_0041e7a0(uVar5,iVar3,iVar2);
    }
    else {
      if (DAT_00762484 == 0) {
        local_18 = **(undefined4 **)(DAT_009e2ea0 + 0x15c);
      }
      else {
        local_18 = **(undefined4 **)(DAT_009e2ea0 + 0x158);
      }
      iVar2 = DAT_008bf90c + 0x249;
      iVar3 = DAT_008bf908 + 0xa5;
      uVar5 = DAT_007a83f0;
      FUN_0041c3b0(local_18);
      FUN_0041e7a0(uVar5,iVar3,iVar2);
    }
  }
  return;
}



/* ===== 41e7a0  FUN_0041e7a0  size=62 ===== */

void __thiscall FUN_0041e7a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    FUN_00547b30(param_1[1],param_2,param_3,param_4);
  }
  return;
}



/* ===== 41e7e0  FUN_0041e7e0  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e7e0(int param_1,uint param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  
  if ((DAT_007ab200 == 0) || (*(int *)(DAT_007ab200 + 0x84) != 0x3a4)) {
    if ((param_1 == DAT_00762478) && ((param_2 & _DAT_0076247c) != 0)) {
      if (DAT_00762484 == 0) {
        DAT_0078083c = 1;
        DAT_00780838 = 2;
        DAT_00780834 = 1;
      }
      DAT_00762484 = (uint)(DAT_00762484 == 0);
      *param_3 = 0;
      uVar1 = 0;
    }
    else {
      *param_3 = (undefined2)param_1;
      uVar1 = 3;
    }
  }
  else {
    *param_3 = (undefined2)param_1;
    uVar1 = 3;
  }
  return uVar1;
}



/* ===== 41e880  FUN_0041e880  size=4195 ===== */

uint FUN_0041e880(uint param_1,uint param_2,short *param_3)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_c;
  uint local_8;
  
  if (DAT_00780844 != 0) {
    *param_3 = DAT_00780844;
    DAT_00780844 = 0;
    return DAT_00780840;
  }
  if (DAT_00762484 == 0) {
    uVar3 = FUN_0041e7e0(param_1,param_2,param_3);
    return uVar3;
  }
  if (((int)param_1 < 0x61) || (0x7a < (int)param_1)) {
    if ((0x40 < (int)param_1) && (((int)param_1 < 0x5b && ((param_2 & 0x2000) == 0)))) {
      param_1 = param_1 + 0x20;
    }
  }
  else if ((param_2 & 0x2000) != 0) {
    param_1 = param_1 - 0x20;
  }
  if (DAT_00780850 == 0) {
    switch(DAT_00762484) {
    case 1:
      DAT_0078082c = 0;
      iVar5 = FUN_0041fe10(param_1);
      if (iVar5 == 0) {
        iVar5 = FUN_0041fe30(param_1);
        if (iVar5 == 0) {
          uVar3 = FUN_0041e7e0(param_1,param_2,param_3);
        }
        else {
          DAT_00780834 = 1;
          DAT_0078083c = 1;
          DAT_00780838 = iVar5;
          sVar2 = FUN_0041f9a0(1,iVar5,1);
          *param_3 = sVar2;
          (&DAT_00780818)[DAT_0078082c] = *param_3;
          DAT_0078082c = DAT_0078082c + 1;
          DAT_00762484 = 3;
          uVar3 = 1;
        }
      }
      else {
        DAT_00780834 = 1;
        DAT_00780838 = 2;
        DAT_0078083c = iVar5;
        sVar2 = FUN_0041f9a0(iVar5,2,1);
        *param_3 = sVar2;
        (&DAT_00780818)[DAT_0078082c] = *param_3;
        DAT_0078082c = DAT_0078082c + 1;
        DAT_00762484 = 2;
        uVar3 = 1;
      }
      break;
    case 2:
      iVar5 = FUN_0041fe30(param_1);
      if (iVar5 == 0) {
        iVar5 = FUN_0041fe10(param_1);
        if (iVar5 == 0) {
          sVar2 = FUN_0041f9a0(DAT_0078083c,2,1);
          *param_3 = sVar2;
          DAT_00780840 = FUN_0041e7e0(param_1,param_2,&DAT_00780844);
          DAT_00762484 = 1;
          uVar3 = 6;
        }
        else {
          DAT_00780834 = 1;
          DAT_00780838 = 2;
          sVar2 = FUN_0041f9a0(DAT_0078083c,2,1);
          *param_3 = sVar2;
          DAT_00780834 = 1;
          DAT_00780838 = 2;
          DAT_0078083c = iVar5;
          DAT_00780844 = FUN_0041f9a0(iVar5,2,1);
          DAT_00780840 = 1;
          DAT_0078082c = 1;
          DAT_00762484 = 2;
          uVar3 = 6;
          DAT_00780818 = DAT_00780844;
        }
      }
      else {
        DAT_00780834 = 1;
        DAT_00780838 = iVar5;
        sVar2 = FUN_0041f9a0(DAT_0078083c,iVar5,1);
        *param_3 = sVar2;
        (&DAT_00780818)[DAT_0078082c] = *param_3;
        DAT_0078082c = DAT_0078082c + 1;
        DAT_00762484 = 3;
        uVar3 = 0;
      }
      break;
    case 3:
      iVar5 = FUN_0041fe50(param_1);
      if ((iVar5 == 0) || (iVar4 = FUN_0041f960(DAT_0078083c,DAT_00780838,iVar5), iVar4 == 0)) {
        iVar5 = FUN_0041ffc0(DAT_00780838,param_1);
        if (iVar5 == 0) {
          iVar5 = FUN_0041fe10(param_1);
          if (iVar5 == 0) {
            iVar5 = FUN_0041fe30(param_1);
            if (iVar5 == 0) {
              if ((param_1 == DAT_00762480) && (1 < DAT_0078082c)) {
                DAT_0078082c = DAT_0078082c + -1;
                *param_3 = *(short *)(&DAT_00780816 + DAT_0078082c * 2);
                FUN_0041f9f0(*param_3,&DAT_0078083c,&DAT_00780838,&DAT_00780834);
                if (DAT_00780838 == 2) {
                  DAT_00762484 = 2;
                }
                uVar3 = 0;
              }
              else {
                DAT_00780834 = 1;
                sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,1);
                *param_3 = sVar2;
                DAT_00780840 = FUN_0041e7e0(param_1,param_2,&DAT_00780844);
                DAT_00762484 = 1;
                uVar3 = 6;
              }
            }
            else {
              DAT_00780834 = 1;
              sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,1);
              *param_3 = sVar2;
              DAT_00780834 = 1;
              DAT_0078083c = 1;
              DAT_00780838 = iVar5;
              DAT_00780844 = FUN_0041f9a0(1,iVar5,1);
              DAT_00780840 = 1;
              DAT_0078082c = 1;
              uVar3 = 6;
              DAT_00780818 = DAT_00780844;
            }
          }
          else {
            DAT_00780834 = 1;
            sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,1);
            *param_3 = sVar2;
            DAT_00780834 = 1;
            DAT_00780838 = 2;
            DAT_0078083c = iVar5;
            DAT_00780844 = FUN_0041f9a0(iVar5,2,1);
            DAT_00780840 = 1;
            DAT_0078082c = 1;
            DAT_00762484 = 2;
            uVar3 = 6;
            DAT_00780818 = DAT_00780844;
          }
        }
        else {
          DAT_00780834 = 1;
          DAT_00780838 = iVar5;
          sVar2 = FUN_0041f9a0(DAT_0078083c,iVar5,1);
          *param_3 = sVar2;
          (&DAT_00780818)[DAT_0078082c] = *param_3;
          DAT_0078082c = DAT_0078082c + 1;
          uVar3 = 0;
        }
      }
      else {
        DAT_00780834 = iVar5;
        sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,iVar5);
        *param_3 = sVar2;
        (&DAT_00780818)[DAT_0078082c] = *param_3;
        DAT_0078082c = DAT_0078082c + 1;
        DAT_00780830 = param_1;
        DAT_00762484 = 4;
        uVar3 = 0;
      }
      break;
    case 4:
      iVar5 = FUN_0041fe70(DAT_00780834,param_1);
      if ((iVar5 == 0) || (iVar4 = FUN_0041f960(DAT_0078083c,DAT_00780838,iVar5), iVar4 == 0)) {
        iVar5 = FUN_0041fe30(param_1);
        if (iVar5 == 0) {
          iVar5 = FUN_0041fe10(param_1);
          if (iVar5 == 0) {
            if (param_1 == DAT_00762480) {
              DAT_0078082c = DAT_0078082c + -1;
              *param_3 = *(short *)(&DAT_00780816 + DAT_0078082c * 2);
              FUN_0041f9f0(*param_3,&DAT_0078083c,&DAT_00780838,&DAT_00780834);
              if (DAT_00780834 == 1) {
                DAT_00762484 = 3;
              }
              uVar3 = 0;
            }
            else {
              sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,DAT_00780834);
              *param_3 = sVar2;
              DAT_00780840 = FUN_0041e7e0(param_1,param_2,&DAT_00780844);
              DAT_00762484 = 1;
              uVar3 = 6;
            }
          }
          else {
            sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,DAT_00780834);
            *param_3 = sVar2;
            DAT_00780834 = 1;
            DAT_00780838 = 2;
            DAT_0078083c = iVar5;
            DAT_00780844 = FUN_0041f9a0(iVar5,2,1);
            DAT_00780840 = 1;
            DAT_0078082c = 1;
            DAT_00762484 = 2;
            uVar3 = 6;
            DAT_00780818 = DAT_00780844;
          }
        }
        else {
          DAT_0078082c = DAT_0078082c + -1;
          *param_3 = *(short *)(&DAT_00780816 + DAT_0078082c * 2);
          DAT_00780834 = 1;
          DAT_00780838 = iVar5;
          DAT_0078083c = FUN_0041fe10(DAT_00780830);
          DAT_00780844 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,DAT_00780834);
          DAT_00780840 = 1;
          DAT_0078082c = 0;
          uVar1 = FUN_0041f9a0(DAT_0078083c,2,1);
          (&DAT_00780818)[DAT_0078082c] = uVar1;
          DAT_0078082c = DAT_0078082c + 1;
          (&DAT_00780818)[DAT_0078082c] = DAT_00780844;
          DAT_0078082c = DAT_0078082c + 1;
          DAT_00762484 = 3;
          uVar3 = 6;
        }
      }
      else {
        DAT_00780834 = iVar5;
        sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,iVar5);
        *param_3 = sVar2;
        (&DAT_00780818)[DAT_0078082c] = *param_3;
        DAT_0078082c = DAT_0078082c + 1;
        DAT_00780830 = param_1;
        uVar3 = 0;
      }
      break;
    default:
      goto switchD_0041e93f_default;
    }
  }
  else {
    if (DAT_00780850 == 1) {
      local_c = FUN_0041fa30(param_1);
      if (local_c != 0) {
        iVar5 = FUN_0041faf0(DAT_0078083c,param_1);
        if (((DAT_0078083c < 2) || (iVar5 != 0)) && ((DAT_00780838 < 3 && (DAT_00780834 < 2)))) {
          if (iVar5 != 0) {
            local_c = iVar5;
          }
          local_8 = (uint)(iVar5 == 0);
          DAT_0078083c = local_c;
          sVar2 = FUN_0041f9a0(local_c,DAT_00780838,DAT_00780834);
          *param_3 = sVar2;
          (&DAT_00780818)[DAT_0078082c] = *param_3;
          DAT_0078082c = DAT_0078082c + 1;
          return local_8;
        }
        sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,DAT_00780834);
        *param_3 = sVar2;
        DAT_0078082c = 0;
        DAT_00780838 = 2;
        DAT_00780834 = 1;
        DAT_0078083c = local_c;
        DAT_00780844 = FUN_0041f9a0(local_c,2,1);
        DAT_00780840 = 1;
        (&DAT_00780818)[DAT_0078082c] = DAT_00780844;
        DAT_0078082c = DAT_0078082c + 1;
        return 6;
      }
      local_c = FUN_0041fa70(param_1);
      if (local_c != 0) {
        iVar5 = FUN_0041fbc0(DAT_00780838,param_1);
        if (((DAT_00780838 < 3) || (iVar5 != 0)) && (DAT_00780834 < 2)) {
          if (iVar5 == 0) {
            local_8 = (uint)(DAT_0078083c < 2);
          }
          else {
            local_8 = 0;
            local_c = iVar5;
          }
          DAT_00780838 = local_c;
          sVar2 = FUN_0041f9a0(DAT_0078083c,local_c,DAT_00780834);
          *param_3 = sVar2;
          (&DAT_00780818)[DAT_0078082c] = *param_3;
          DAT_0078082c = DAT_0078082c + 1;
          return local_8;
        }
        sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,DAT_00780834);
        *param_3 = sVar2;
        DAT_0078082c = 0;
        DAT_0078083c = 1;
        DAT_00780834 = 1;
        DAT_00780838 = local_c;
        DAT_00780844 = FUN_0041f9a0(1,local_c,1);
        DAT_00780840 = 1;
        (&DAT_00780818)[DAT_0078082c] = DAT_00780844;
        DAT_0078082c = DAT_0078082c + 1;
        return 6;
      }
      local_c = FUN_0041fab0(param_1);
      if (local_c != 0) {
        iVar5 = FUN_0041fc60(DAT_00780834,param_1);
        if (((DAT_0078083c < 2) || (2 < DAT_00780838)) && ((DAT_00780834 < 2 || (iVar5 != 0)))) {
          if (iVar5 == 0) {
            local_8 = (uint)(DAT_00780838 < 3);
          }
          else {
            local_8 = 0;
            local_c = iVar5;
          }
          DAT_00780834 = local_c;
          sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,local_c);
          *param_3 = sVar2;
          (&DAT_00780818)[DAT_0078082c] = *param_3;
          DAT_0078082c = DAT_0078082c + 1;
          return local_8;
        }
        sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,DAT_00780834);
        *param_3 = sVar2;
        DAT_0078082c = 0;
        DAT_0078083c = 1;
        DAT_00780838 = 2;
        DAT_00780834 = local_c;
        DAT_00780844 = FUN_0041f9a0(1,2,local_c);
        DAT_00780840 = 1;
        (&DAT_00780818)[DAT_0078082c] = DAT_00780844;
        DAT_0078082c = DAT_0078082c + 1;
        return 6;
      }
      if (param_1 != DAT_00762480) {
        if (((DAT_0078083c < 2) && (DAT_00780838 < 3)) && (DAT_00780834 < 2)) {
          if (((0x20 < (int)param_1) && ((int)param_1 < 0x7b)) &&
             ((*(ushort *)(&DAT_00762446 + param_1 * 2) & 0x800) != 0)) {
            param_1 = *(ushort *)(&DAT_00762446 + param_1 * 2) & 0xff;
          }
          uVar3 = FUN_0041e7e0(param_1,param_2,param_3);
          return uVar3;
        }
        sVar2 = FUN_0041f9a0(DAT_0078083c,DAT_00780838,DAT_00780834);
        *param_3 = sVar2;
        DAT_0078082c = 0;
        DAT_0078083c = 1;
        DAT_00780838 = 2;
        DAT_00780834 = 1;
        DAT_00780840 = FUN_0041e7e0(param_1,param_2,&DAT_00780844);
        return 6;
      }
      if (DAT_0078082c < 1) {
        *param_3 = (short)param_1;
        return 3;
      }
      DAT_0078082c = DAT_0078082c + -1;
      *param_3 = (&DAT_00780818)[DAT_0078082c];
      if (0 < DAT_0078082c) {
        *param_3 = *(short *)(&DAT_00780816 + DAT_0078082c * 2);
        FUN_0041f9f0(*param_3,&DAT_0078083c,&DAT_00780838,&DAT_00780834);
        return 0;
      }
      DAT_00780834 = 1;
      DAT_00780838 = 2;
      DAT_0078083c = 1;
      DAT_00780840 = 3;
      DAT_00780844 = (short)param_1;
      return 6;
    }
switchD_0041e93f_default:
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 41f960  FUN_0041f960  size=64 ===== */

void FUN_0041f960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004879b0(param_1,param_2,param_3,local_10);
  FUN_006ccf30();
  return;
}



/* ===== 41f9a0  FUN_0041f9a0  size=67 ===== */

void FUN_0041f9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004879b0(param_1,param_2,param_3,local_10);
  FUN_006ccf30();
  return;
}



/* ===== 41f9f0  FUN_0041f9f0  size=64 ===== */

void FUN_0041f9f0(uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint local_8;
  
  FUN_00487870((int)param_1 >> 8,param_1 & 0xff,&local_8);
  *param_2 = local_8 & 0xff;
  *param_3 = local_8 >> 8 & 0xff;
  *param_4 = local_8 >> 0x10 & 0xff;
  return;
}



/* ===== 41fa30  FUN_0041fa30  size=56 ===== */

ushort FUN_0041fa30(int param_1)

{
  ushort uVar1;
  
  if (((param_1 < 0x21) || (0x7a < param_1)) ||
     ((*(ushort *)(&DAT_00762446 + param_1 * 2) & 0x100) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(ushort *)(&DAT_00762446 + param_1 * 2) & 0xff;
  }
  return uVar1;
}



/* ===== 41fa70  FUN_0041fa70  size=56 ===== */

ushort FUN_0041fa70(int param_1)

{
  ushort uVar1;
  
  if (((param_1 < 0x21) || (0x7a < param_1)) ||
     ((*(ushort *)(&DAT_00762446 + param_1 * 2) & 0x200) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(ushort *)(&DAT_00762446 + param_1 * 2) & 0xff;
  }
  return uVar1;
}



/* ===== 41fab0  FUN_0041fab0  size=56 ===== */

ushort FUN_0041fab0(int param_1)

{
  ushort uVar1;
  
  if (((param_1 < 0x21) || (0x7a < param_1)) ||
     ((*(ushort *)(&DAT_00762446 + param_1 * 2) & 0x400) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(ushort *)(&DAT_00762446 + param_1 * 2) & 0xff;
  }
  return uVar1;
}



/* ===== 41faf0  FUN_0041faf0  size=167 ===== */

undefined4 FUN_0041faf0(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 2:
    if (param_2 == 0x6b) {
      return 3;
    }
    break;
  case 5:
    if (param_2 == 0x75) {
      return 6;
    }
    break;
  case 9:
    if (param_2 == 0x3b) {
      return 10;
    }
    break;
  case 0xb:
    if (param_2 == 0x6e) {
      return 0xc;
    }
    break;
  case 0xe:
    if (param_2 == 0x6c) {
      return 0xf;
    }
  }
  return 0;
}



/* ===== 41fbc0  FUN_0041fbc0  size=157 ===== */

undefined4 FUN_0041fbc0(int param_1,int param_2)

{
  if (param_1 == 0xd) {
    if (param_2 == 100) {
      return 0x12;
    }
    if (param_2 == 0x66) {
      return 0xe;
    }
    if (param_2 == 0x72) {
      return 0xf;
    }
  }
  else if (param_1 == 0x14) {
    if (param_2 == 99) {
      return 0x16;
    }
    if (param_2 == 100) {
      return 0x17;
    }
    if (param_2 == 0x74) {
      return 0x15;
    }
  }
  else if ((param_1 == 0x1b) && (param_2 == 100)) {
    return 0x1c;
  }
  return 0;
}



/* ===== 41fc60  FUN_0041fc60  size=277 ===== */

undefined4 FUN_0041fc60(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 2:
    if (param_2 == 0x71) {
      return 4;
    }
    if (param_2 == 0x78) {
      return 3;
    }
    break;
  case 5:
    if (param_2 == 0x21) {
      return 6;
    }
    if (param_2 == 0x31) {
      return 7;
    }
    break;
  case 9:
    switch(param_2) {
    case 0x31:
      return 0x10;
    default:
      break;
    case 0x33:
      return 0xc;
    case 0x51:
      return 0xf;
    case 0x57:
      return 0xe;
    case 0x71:
      return 0xd;
    case 0x78:
      return 10;
    case 0x7a:
      return 0xb;
    }
    break;
  case 0x13:
    if (param_2 == 0x71) {
      return 0x14;
    }
    break;
  case 0x15:
    if (param_2 == 0x71) {
      return 0x16;
    }
  }
  return 0;
}



/* ===== 41fe10  FUN_0041fe10  size=31 ===== */

int FUN_0041fe10(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0x45) || (0x7a < param_1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(char)(&DAT_007624f7)[param_1];
  }
  return iVar1;
}



/* ===== 41fe30  FUN_0041fe30  size=31 ===== */

int FUN_0041fe30(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0x4f) || (0x79 < param_1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(char)(&DAT_00762525)[param_1];
  }
  return iVar1;
}



/* ===== 41fe50  FUN_0041fe50  size=31 ===== */

int FUN_0041fe50(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0x52) || (0x7a < param_1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(char)(&DAT_0076254e)[param_1];
  }
  return iVar1;
}



/* ===== 41fe70  FUN_0041fe70  size=54 ===== */

undefined4 FUN_0041fe70(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 2:
    if (param_2 == 0x74) {
      return 4;
    }
    break;
  case 5:
    if (param_2 == 0x67) {
      return 7;
    }
    if (param_2 == 0x77) {
      return 6;
    }
    break;
  case 9:
    switch(param_2) {
    case 0x61:
      return 0xb;
    default:
      break;
    case 0x67:
      return 0x10;
    case 0x71:
      return 0xc;
    case 0x72:
      return 10;
    case 0x74:
      return 0xd;
    case 0x76:
      return 0xf;
    case 0x78:
      return 0xe;
    }
    break;
  case 0x13:
    if (param_2 == 0x74) {
      return 0x14;
    }
  }
  return 0;
}



/* ===== 41ffc0  FUN_0041ffc0  size=157 ===== */

undefined4 FUN_0041ffc0(int param_1,int param_2)

{
  if (param_1 == 0xd) {
    if (param_2 == 0x6b) {
      return 0xe;
    }
    if (param_2 == 0x6c) {
      return 0x12;
    }
    if (param_2 == 0x6f) {
      return 0xf;
    }
  }
  else if (param_1 == 0x14) {
    if (param_2 == 0x6a) {
      return 0x15;
    }
    if (param_2 == 0x6c) {
      return 0x17;
    }
    if (param_2 == 0x70) {
      return 0x16;
    }
  }
  else if ((param_1 == 0x1b) && (param_2 == 0x6c)) {
    return 0x1c;
  }
  return 0;
}



