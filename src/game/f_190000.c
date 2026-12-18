/* ===== 590140  FUN_00590140  size=21 ===== */

void __fastcall FUN_00590140(int param_1)

{
  *(undefined1 *)(param_1 + 0x1b0) = 1;
  return;
}



/* ===== 590160  FUN_00590160  size=40 ===== */

void __fastcall FUN_00590160(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004293e0(param_1);
  if (cVar1 == '\0') {
    FUN_00429b60();
  }
  return;
}



/* ===== 590190  FUN_00590190  size=105 ===== */

undefined4 * __thiscall FUN_00590190(int param_1,undefined4 *param_2)

{
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004141e0(0,0,0,0);
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00429320(local_24,*(int *)(param_1 + 0x78) + 900);
    FUN_00429b60();
  }
  *param_2 = local_14;
  param_2[1] = local_10;
  param_2[2] = local_c;
  param_2[3] = local_8;
  return param_2;
}



/* ===== 590200  FUN_00590200  size=217 ===== */

void __fastcall FUN_00590200(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0x8c) != 0) && (*(short *)(*(int *)(param_1 + 0x8c) + 0xc) != 0)) {
    FUN_00575fc0((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xc));
  }
  if ((*(int *)(param_1 + 0x94) != 0) &&
     (((param_1 != DAT_009dfec8 ||
       (cVar1 = FUN_004c7300((int)*(short *)(param_1 + 0x18)), cVar1 == '\0')) ||
      (*(char *)(param_1 + 0x14) == 'G')))) {
    FUN_005991c0();
  }
  if ((*(int *)(param_1 + 0x90) != 0) && (*(short *)(*(int *)(param_1 + 0x90) + 0xc) != 0)) {
    FUN_00575fc0((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}



/* ===== 5902e0  FUN_005902e0  size=196 ===== */

void __fastcall FUN_005902e0(int param_1)

{
  char cVar1;
  
  FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0xc));
  if ((*(int *)(param_1 + 0x94) != 0) &&
     (((param_1 != DAT_009dfec8 ||
       (cVar1 = FUN_004c7300((int)*(short *)(param_1 + 0x18)), cVar1 == '\0')) ||
      (*(char *)(param_1 + 0x14) == 'G')))) {
    FUN_00598f70();
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),*(uint *)(param_1 + 0x20) & 0xffff0fff | 5,
                 *(undefined4 *)(param_1 + 0xc));
  }
  return;
}



/* ===== 5903b0  FUN_005903b0  size=127 ===== */

void __thiscall FUN_005903b0(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0x15) != param_2) && (param_2 < 8)) {
    if (param_1 == DAT_009dfec8) {
      FUN_00566ee0(&DAT_007200fc,0x41,param_2);
    }
    FUN_00590200();
    if (*(short *)(param_1 + 0x18) != 0x7a) {
      *(undefined1 *)(param_1 + 0x15) = (undefined1)param_2;
    }
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_1 + 0x1c);
    *(undefined1 *)(param_1 + 0x17) = 0;
    FUN_005974c0(1);
    FUN_005902e0();
  }
  return;
}



/* ===== 590430  FUN_00590430  size=600 ===== */

void __thiscall FUN_00590430(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0x7c)) {
    FUN_00590690();
    FUN_0057e4c0(param_2,FUN_0059d840,param_1);
    return;
  }
  if ((*(char *)(DAT_007a8df0 + *(short *)(param_1 + 0x18)) == '\v') &&
     (*(char *)(param_1 + 0x1c) == ' ')) {
    uVar2 = FUN_0059bdf0(0x20,0);
    FUN_005980c0(0x20);
    FUN_0057e4c0(uVar2,FUN_0059d840,param_1);
    return;
  }
  if (((((*(char *)(param_1 + 0x1c) < '\x1c') || ('\'' < *(char *)(param_1 + 0x1c))) &&
       (*(char *)(param_1 + 0x1c) + 3 < 0x7b)) &&
      (iVar3 = FUN_00447470((int)*(short *)(param_1 + 0x18),*(char *)(param_1 + 0x1c) + 3),
      iVar3 != 0)) &&
     (((param_1 != DAT_009dfec8 || ((DAT_007aadba == '\0' && (iVar3 = FUN_00402800(), iVar3 == 0))))
      || (*(char *)(param_1 + 0x1a8) == '\0')))) {
    if (*(int *)(param_1 + 0x130) == 0) {
      if (((int)*(char *)(param_1 + 0x14) == *(char *)(param_1 + 0x1c) + 3) ||
         ((*(char *)(param_1 + 0x14) == '\t' && (cVar1 = FUN_0059d510(), cVar1 != '\0')))) {
        uVar2 = FUN_0059bdf0((int)*(char *)(param_1 + 0x14),0);
      }
      else {
        uVar2 = 0x248;
      }
      if ((param_1 != DAT_009dfec8) || (cVar1 = FUN_004c7090(0x14,param_1,uVar2), cVar1 == '\0')) {
        FUN_005980c0(*(char *)(param_1 + 0x1c) + 3);
      }
      FUN_0057e4c0(uVar2,FUN_0059d840,param_1);
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 0x47;
    FUN_005980c0(0x47);
    FUN_0057e4c0(param_2,FUN_0059d840,param_1);
    return;
  }
  iVar3 = FUN_00447470((int)*(short *)(param_1 + 0x18),0x1c);
  if ((((iVar3 != 0) && (iVar3 = FUN_00447470((int)*(short *)(param_1 + 0x18),0x1d), iVar3 != 0)) &&
      (iVar3 = FUN_00447470((int)*(short *)(param_1 + 0x18),3), iVar3 != 0)) &&
     ((*(char *)(param_1 + 0x14) == '\x1d' || (*(char *)(param_1 + 0x14) == '\x03')))) {
    FUN_005980c0(3);
    FUN_0057e4c0(param_2,FUN_0059d840,param_1);
  }
  return;
}



/* ===== 590690  FUN_00590690  size=5 ===== */

void FUN_00590690(void)

{
  return;
}



/* ===== 5906a0  FUN_005906a0  size=186 ===== */

void __thiscall FUN_005906a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x1c) != param_2) {
    FUN_00590200();
    *(undefined1 *)(param_1 + 0x1c) = (undefined1)param_2;
    if (DAT_009dfec8 == param_1) {
      FUN_0055ffd0(param_2);
      iVar1 = FUN_00402800();
      uVar2 = FUN_00402800(iVar1 + 1);
      iVar1 = FUN_00447470(uVar2);
      if (iVar1 == 0) {
        DAT_008c4404 = 0;
        DAT_007ab1fc = 0;
      }
    }
    *(undefined1 *)(param_1 + 0x14) = (undefined1)param_2;
    *(undefined1 *)(param_1 + 0x17) = 0;
    FUN_005974c0(1);
    FUN_005902e0();
  }
  if ((DAT_009dfec8 != param_1) || (DAT_009dfead == '\0')) {
    FUN_00590430(0x248);
  }
  return;
}



/* ===== 590760  FUN_00590760  size=49 ===== */

void FUN_00590760(undefined1 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  FUN_00566ee0(&DAT_00720100,param_1,param_2,(param_3 + -0x8000 >> 1) + 0x8000,param_4);
  return;
}



/* ===== 5907a0  FUN_005907a0  size=1361 ===== */

void FUN_005907a0(void)

{
  char cVar1;
  int iVar2;
  int local_6c;
  char local_68;
  undefined1 local_64 [8];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  char local_1d;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00402800();
  if (0 < iVar2) {
    return;
  }
  FUN_0040cf40();
  if (DAT_009dfec8 == 0) {
    return;
  }
  if (((((DAT_009dfec4 == 0) || (*(char *)(DAT_009dfec4 + 0x58) != '\0')) ||
       (*(char *)(DAT_009dfec4 + 0x14) == '\b')) ||
      ((DAT_008c4404 == '\0' || (DAT_007aadba != '\0')))) ||
     ((cVar1 = FUN_004c7090(0x18), cVar1 != '\0' || (cVar1 = FUN_0059c670(), cVar1 == '\0')))) {
    DAT_007ab1fc = 0;
    return;
  }
  if (((DAT_00773027 == '\0') && (DAT_007ab1fe == '\0')) &&
     ((*(int *)(DAT_009dfec4 + 0x6c) != 0 &&
      (iVar2 = strcmp(*(char **)(DAT_009dfec4 + 0x6c),*(char **)(DAT_009dfec8 + 0x60)), iVar2 == 0))
     )) {
    DAT_007ab1fc = 0;
    return;
  }
  local_2c = 0x14;
  cVar1 = FUN_0040a200(&local_2c);
  if (cVar1 == '\0') {
    local_30 = 0x448;
    cVar1 = FUN_0040a200(&local_30);
    if (cVar1 != '\0') goto LAB_00590900;
    local_34 = 0x465;
    cVar1 = FUN_0040a200(&local_34);
    if (cVar1 != '\0') goto LAB_00590900;
    local_38 = 0x3e;
    cVar1 = FUN_0040a200(&local_38);
    if (cVar1 != '\0') goto LAB_00590900;
    local_68 = '\0';
  }
  else {
LAB_00590900:
    local_68 = '\x01';
  }
  local_1d = local_68;
  cVar1 = FUN_00598740();
  if (((cVar1 != '\0') && ((local_1d == '\0' || (*(int *)(DAT_009dfec8 + 0x7c) != 0)))) &&
     ((*(int *)(DAT_009dfec8 + 0x7c) != 0 ||
      ((int)*(char *)(DAT_009dfec8 + 0x17) <
       *(char *)(*(short *)(DAT_009dfec8 + 0x18) * 0x3d8 + DAT_009dfecc + 1 +
                *(char *)(DAT_009dfec8 + 0x14) * 8) + -1)))) {
    FUN_0057e6b0(FUN_005907a0,0);
    FUN_0057e4c0(0x32,FUN_005907a0,0);
    return;
  }
  FUN_0040cf50(local_40,DAT_009dfec4 + 0x34);
  local_24 = 1;
  local_44 = 0x58;
  cVar1 = FUN_00590d90(&local_44);
  if (cVar1 != '\0') {
    iVar2 = FUN_00402800();
    local_24 = *(uint *)(&DAT_00717150 + iVar2 * 4);
  }
  if (DAT_009dfeda != 0) {
    local_24 = (uint)DAT_009dfeda;
  }
  if (*(char *)(DAT_009dfec4 + 0x2a) < '\x02') {
    local_6c = (int)*(char *)(DAT_009dfec4 + 0x2a);
  }
  else {
    local_6c = 1;
  }
  local_14 = local_6c;
  local_18 = (int)*(char *)(DAT_009dfec4 + 0x2a) & 0xf;
  local_1c = (int)*(char *)(DAT_009dfec4 + 0x2a) >> 4;
  if (*(char *)(DAT_009dfec4 + 0x2a) == '\0') {
    cVar1 = FUN_0040e630(local_c,local_8,local_24 + local_6c);
    if (cVar1 != '\0') goto LAB_00590b88;
    local_48 = 0x20;
    cVar1 = FUN_0040a200(&local_48);
    if ((cVar1 != '\0') && (DAT_0077c838 < 0x5086)) goto LAB_00590b88;
    local_4c = 0x448;
    cVar1 = FUN_0040a200(&local_4c);
    if (cVar1 != '\0') goto LAB_00590b88;
    local_50 = 0x465;
    cVar1 = FUN_0040a200(&local_50);
    if (cVar1 != '\0') goto LAB_00590b88;
  }
  if (*(char *)(DAT_009dfec4 + 0x2a) == '\0') {
    DAT_007ab1fc = 0;
    return;
  }
  cVar1 = FUN_00590d00(local_c,local_8,local_24 + local_18,local_24 + local_1c);
  if (cVar1 == '\0') {
    local_54 = 0x20;
    cVar1 = FUN_0040a200(&local_54);
    if ((cVar1 == '\0') || (0x5085 < DAT_0077c838)) {
      local_58 = 0x448;
      cVar1 = FUN_0040a200(&local_58);
      if (cVar1 == '\0') {
        local_5c = 0x465;
        cVar1 = FUN_0040a200(&local_5c);
        if (cVar1 == '\0') {
          DAT_007ab1fc = 0;
          return;
        }
      }
    }
  }
LAB_00590b88:
  local_10 = *(undefined4 *)(DAT_009dfec4 + 0xc);
  FUN_00560c10(local_10);
  FUN_0058f770(DAT_009dfec4,1);
  FUN_0040cf50(local_64,DAT_009dfec4 + 0x3c);
  if (local_1d == '\0') {
    if ((DAT_009dfec4 == 0) ||
       ((((DAT_009dfec4 != 0 && (*(char *)(DAT_009dfec4 + 0x2b) != '\x02')) &&
         (*(char *)(DAT_009dfec4 + 0x14) != ',')) && (*(char *)(DAT_009dfec4 + 0x14) != '-')))) {
      FUN_00590760(0x44,local_10,local_c,local_8);
    }
  }
  else if ((DAT_009dfec4 == 0) ||
          (((DAT_009dfec4 != 0 && (*(char *)(DAT_009dfec4 + 0x2b) != '\x02')) &&
           ((*(char *)(DAT_009dfec4 + 0x14) != ',' && (*(char *)(DAT_009dfec4 + 0x14) != '-')))))) {
    FUN_00590760(0xf7,local_10,local_c,local_8);
  }
  iVar2 = FUN_00402800();
  local_28 = FUN_0059ba20(iVar2 + 1);
  iVar2 = FUN_0057e7c0();
  DAT_009dfe8c = iVar2 + local_28;
  if ((DAT_007ab1fc != '\0') && (iVar2 = FUN_00402830(), *(char *)(iVar2 + 0x1b5) != '\0')) {
    iVar2 = FUN_00402830();
    *(undefined1 *)(iVar2 + 0x1b5) = 0;
  }
  FUN_0057e4c0(local_28 + 5,FUN_005907a0,0);
  return;
}



/* ===== 590d00  FUN_00590d00  size=143 ===== */

undefined1 __thiscall FUN_00590d00(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  long lVar2;
  
  lVar1 = labs(*param_1 - param_2);
  if ((lVar1 <= param_4 * 2) && (lVar1 = labs(param_1[1] - param_3), lVar1 <= param_5)) {
    lVar1 = labs(param_1[1] - param_3);
    lVar2 = labs(*param_1 - param_2);
    if (lVar1 + lVar2 / 2 <= param_4 + -1 + param_5) {
      return 1;
    }
  }
  return 0;
}



/* ===== 590d90  FUN_00590d90  size=51 ===== */

undefined4 __thiscall FUN_00590d90(uint *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1[1] + (*param_1 ^ 0xc0017921) * 4) ^ param_1[2];
  return CONCAT31((int3)(uVar1 >> 8),(int)uVar1 < *param_2);
}



/* ===== 590dd0  FUN_00590dd0  size=320 ===== */

void __thiscall FUN_00590dd0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_009dfec8 != param_1) || (DAT_007ab50c != '\x02')) {
    FUN_00590200();
    *(undefined1 *)(param_1 + 0x14) = (undefined1)param_3;
    *(undefined2 *)(param_1 + 0x18) = (undefined2)param_2;
    *(undefined1 *)(param_1 + 0x1c) = (undefined1)param_3;
    if (DAT_009dfec8 == param_1) {
      FUN_0055ffd0(param_3);
      FUN_0055ffd0(param_2);
      DAT_007ab1fc = 0;
    }
    *(undefined1 *)(param_1 + 0x17) = 0;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(DAT_007a8de4 + param_2 * 4);
    if (*(char *)(param_1 + 0x25) == '\x01') {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20;
    }
    if (*(char *)(param_1 + 0x26) != '\0') {
      if (param_1 == DAT_009dfec8) {
        *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x100;
      }
      else {
        *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40;
      }
    }
    FUN_005974c0(1);
    FUN_005902e0();
    iVar1 = FUN_00402800();
    uVar2 = FUN_00402800(iVar1 + 1);
    iVar1 = FUN_00447470(uVar2);
    if ((iVar1 == 0) && (DAT_008c4404 != '\0')) {
      DAT_008c4404 = '\0';
      FUN_0057e6b0(FUN_005907a0,0);
    }
  }
  return;
}



/* ===== 590f10  FUN_00590f10  size=673 ===== */

void __thiscall FUN_00590f10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  int local_18;
  uint local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00402800(param_1);
  if ((((iVar2 < 1) && (FUN_0040cf40(), DAT_007ab50c == '\0')) &&
      (local_c = FUN_0057e7c0(), DAT_009dfe8c <= local_c)) &&
     (((DAT_007ab1fc == '\0' &&
       (iVar2 = FUN_00402800(param_1), *(int *)(&DAT_00720150 + iVar2 * 4) != 0)) &&
      (cVar1 = FUN_00598740(), cVar1 == '\0')))) {
    iVar2 = FUN_00402800();
    uVar3 = FUN_00402800(iVar2 + 1);
    iVar2 = FUN_00447470(uVar3);
    if (iVar2 != 0) {
      iVar2 = FUN_00402800();
      local_18 = FUN_0059ba20(iVar2 + 1);
      DAT_009dfe8c = local_c + local_18;
      if (((param_2 == 0) || (cVar1 = FUN_0059c5f0(), cVar1 == '\0')) ||
         (*(char *)(param_2 + 0x26) != '\0')) {
        local_8 = 0;
      }
      else {
        local_8 = *(undefined4 *)(param_2 + 0xc);
        FUN_0040cf50(local_20,param_2 + 0x3c);
        FUN_00560c10(local_8);
        FUN_0058f770(param_2,1);
        if (DAT_008c4404 != '\0') {
          FUN_0057e4c0(local_18 + 5,FUN_005907a0,0);
          iVar2 = FUN_00402830();
          *(undefined1 *)(iVar2 + 0x1b5) = 1;
          if ((DAT_007aafe8 & 0x800000) == 0) {
            DAT_007ab1fc = '\x01';
          }
        }
      }
      local_24 = 0x14;
      cVar1 = FUN_0040a200(&local_24);
      if (cVar1 == '\0') {
        local_28 = 0x448;
        cVar1 = FUN_0040a200(&local_28);
        if (cVar1 == '\0') {
          local_2c = 0x465;
          cVar1 = FUN_0040a200(&local_2c);
          if (cVar1 == '\0') {
            local_30 = 0x3e;
            cVar1 = FUN_0040a200(&local_30);
            if (cVar1 == '\0') {
              if (DAT_009dfec4 != 0) {
                if (DAT_009dfec4 == 0) {
                  return;
                }
                if (*(char *)(DAT_009dfec4 + 0x2b) == '\x02') {
                  return;
                }
                if (*(char *)(DAT_009dfec4 + 0x14) == ',') {
                  return;
                }
                if (*(char *)(DAT_009dfec4 + 0x14) == '-') {
                  return;
                }
              }
              FUN_00590760(0x44,local_8,param_3,param_4);
              return;
            }
          }
        }
      }
      if ((DAT_009dfec4 == 0) ||
         ((((DAT_009dfec4 != 0 && (*(char *)(DAT_009dfec4 + 0x2b) != '\x02')) &&
           (*(char *)(DAT_009dfec4 + 0x14) != ',')) && (*(char *)(DAT_009dfec4 + 0x14) != '-')))) {
        FUN_00590760(0xf7,local_8,param_3,param_4);
      }
    }
  }
  return;
}



/* ===== 5911c0  FUN_005911c0  size=803 ===== */

void __thiscall
FUN_005911c0(int param_1,int param_2,byte param_3,int param_4,uint param_5,undefined4 param_6,
            undefined4 param_7)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  int *local_64;
  int *local_60;
  undefined4 local_54;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4011;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = 0;
  if (param_4 == 0) {
    FUN_005903b0(param_6);
  }
  else {
    local_14 = FUN_0059b260(param_4,uVar2);
    if (local_14 == 0) {
      FUN_005903b0(param_6);
      param_4 = 0;
    }
    else {
      uVar3 = FUN_00599da0(*(undefined4 *)(local_14 + 0x34),*(undefined4 *)(local_14 + 0x38));
      FUN_005903b0(uVar3);
    }
  }
  if ((param_4 == DAT_008bf374) && (FUN_00560c10(*(undefined4 *)(param_1 + 0xc)), param_5 != 0)) {
    FUN_0058f770(local_14,0);
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_0040f4f0(1);
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (param_5 != 0) {
    pvVar4 = operator_new(0xc);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_54 = 0;
    }
    else {
      local_54 = FUN_0059fcd0(param_4,param_5 & 0xffff);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x70) = local_54;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    if (*(undefined4 **)(param_1 + 0x88) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x88))(1);
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  *(undefined4 *)(param_1 + 0x88) = param_7;
  *(undefined1 *)(param_1 + 200) = 1;
  if ((param_3 & 0x80) != 0) {
    param_3 = param_3 & 0x7f;
  }
  if ((*(char *)(param_1 + 0x1c) == '\x14') || (*(char *)(param_1 + 0x1c) == '>')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((!bVar1) && (param_3 == 2)) {
    pvVar4 = operator_new(0x1c0);
    local_8 = 1;
    if (pvVar4 == (void *)0x0) {
      local_60 = (int *)0x0;
    }
    else {
      local_60 = (int *)FUN_004bbbf0(0,0xe57,(int)*(char *)(param_1 + 0x15),0,
                                     *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38)
                                     ,0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_60 + 4))();
  }
  if ((!bVar1) && (param_3 == 4)) {
    pvVar4 = operator_new(0x1c0);
    local_8 = 2;
    if (pvVar4 == (void *)0x0) {
      local_64 = (int *)0x0;
    }
    else {
      local_64 = (int *)FUN_004bbbf0(0,0xd46,(int)*(char *)(param_1 + 0x15),0,
                                     *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38)
                                     ,0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_64 + 4))();
  }
  if (param_2 == 3) {
    param_2 = *(char *)(param_1 + 0x1c) + 1;
  }
  FUN_005952d0(param_2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5914f0  FUN_005914f0  size=286 ===== */

void __thiscall FUN_005914f0(int param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    local_18 = *(int *)(param_1 + 0x70);
    local_14 = local_18;
    if (local_18 != 0) {
      FUN_0040f4f0(1);
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(undefined4 *)(param_1 + 0x70) = param_3;
  local_1c = 1;
  cVar1 = FUN_0040a200(&local_1c);
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x70) != 0)) {
    for (local_8 = 0; local_8 < **(short **)(param_1 + 0x70); local_8 = local_8 + 1) {
      local_c = FUN_0059b260(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 4) + local_8 * 4));
    }
  }
  if ((*(int *)(param_1 + 0x70) != 0) && (cVar1 = FUN_0059fda0(DAT_008bf374), cVar1 != '\0')) {
    FUN_00560c10(*(undefined4 *)(param_1 + 0xc));
    local_10 = FUN_0059b260(*(undefined4 *)(param_1 + 0xc));
    if (local_10 != 0) {
      FUN_0058f770(local_10,0);
    }
  }
  FUN_005952d0((int)param_2);
  return;
}



/* ===== 591610  FUN_00591610  size=411 ===== */

void __thiscall
FUN_00591610(int param_1,char param_2,short *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (param_3 == (short *)0x0) {
    FUN_005903b0(param_4);
  }
  else {
    local_18 = 1;
    cVar1 = FUN_0040a200(&local_18);
    if (cVar1 != '\0') {
      for (local_c = 0; local_c < *param_3; local_c = local_c + 1) {
        local_10 = FUN_0059b260(*(undefined4 *)(*(int *)(param_3 + 2) + local_c * 4));
      }
    }
    local_8 = FUN_0059b260(**(undefined4 **)(param_3 + 2));
    if (local_8 == 0) {
      FUN_005903b0(param_4);
    }
    else {
      uVar2 = FUN_00599da0(*(undefined4 *)(local_8 + 0x34),*(undefined4 *)(local_8 + 0x38));
      FUN_005903b0(uVar2);
    }
    cVar1 = FUN_0059fda0(DAT_008bf374);
    if (cVar1 != '\0') {
      FUN_00560c10(*(undefined4 *)(param_1 + 0xc));
      local_14 = FUN_0059b260(*(undefined4 *)(param_1 + 0xc));
      if (local_14 != 0) {
        FUN_0058f770(local_14,0);
      }
    }
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    if (*(undefined4 **)(param_1 + 0x88) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x88))(1);
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  *(undefined4 *)(param_1 + 0x88) = param_5;
  if (*(int *)(param_1 + 0x88) != 0) {
    *(undefined1 *)(param_1 + 200) = 1;
  }
  if (param_2 == '\x03') {
    param_2 = *(char *)(param_1 + 0x1c) + '\x01';
  }
  FUN_005952d0((int)param_2);
  return;
}



/* ===== 5917b0  FUN_005917b0  size=1190 ===== */

void FUN_005917b0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *local_c0;
  undefined1 local_bc [16];
  undefined1 local_ac [16];
  undefined1 local_9c [16];
  undefined1 local_8c [16];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  void *local_5c;
  int *local_58;
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  int local_24;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f403b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (((((param_1 != 0) && (-1 < *(char *)(param_1 + 0x17))) && (-1 < *(short *)(param_1 + 0x18)))
      && ((-1 < *(char *)(param_1 + 0x15) && (*(char *)(param_1 + 0x17) < '1')))) &&
     (local_14 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x14),uVar2),
     local_14 != 0)) {
    FUN_00590200();
    if (*(int *)(param_1 + 0x78) != 0) {
      local_1c = FUN_0059c7b0();
      if (local_1c == 0xc) {
        FUN_0041dea0(local_2c,&DAT_009e0080 + *(char *)(param_1 + 0x15) * 8);
        FUN_00590160();
      }
      else if (local_1c == 8) {
        if ((*(byte *)(param_1 + 0x17) & 1) == 0) {
          FUN_0041dea0(local_3c,&DAT_009e0140 + *(char *)(param_1 + 0x15) * 8);
        }
        else {
          FUN_0041dea0(local_34,&DAT_009e0100 + *(char *)(param_1 + 0x15) * 8);
        }
        FUN_00590160();
      }
      else if (local_1c == 6) {
        FUN_0041dea0(local_44,&DAT_009e00c0 + *(char *)(param_1 + 0x15) * 8);
        FUN_00590160();
      }
      else if (local_1c == 4) {
        FUN_0041dea0(local_4c,&DAT_009e0040 + *(char *)(param_1 + 0x15) * 8);
        FUN_00590160();
      }
      else {
        cVar1 = FUN_0059c720();
        if (cVar1 != '\0') {
          FUN_0041dea0(local_54,&DAT_009e0040 + *(char *)(param_1 + 0x15) * 8);
          FUN_00590160();
        }
      }
    }
    FUN_00591c60();
    if ((*(byte *)(local_14 + 0x16 + *(char *)(param_1 + 0x17) * 0x20) & 4) != 0) {
      local_5c = operator_new(0x1c0);
      local_8 = 0;
      if (local_5c == (void *)0x0) {
        local_c0 = (int *)0x0;
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        uVar5 = *(undefined4 *)(param_1 + 0x38);
        uVar7 = *(undefined4 *)(param_1 + 0x34);
        uVar6 = 0;
        iVar3 = (int)*(char *)(param_1 + 0x15);
        iVar4 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x14),iVar3,0,
                             uVar7,uVar5,0,0);
        local_c0 = (int *)FUN_004bbbf0(0,(int)*(short *)(iVar4 + 0x12 +
                                                        *(char *)(param_1 + 0x17) * 0x20),iVar3,
                                       uVar6,uVar7,uVar5,uVar8,uVar9);
      }
      local_58 = local_c0;
      local_8 = 0xffffffff;
      local_20 = local_c0;
      *(undefined1 *)(local_c0 + 9) = *(undefined1 *)(param_1 + 0x24);
      *(undefined1 *)((int)local_c0 + 0x29) = *(undefined1 *)(param_1 + 0x29);
      (**(code **)(*local_c0 + 4))();
    }
    cVar1 = FUN_005971c0(&local_18);
    if (cVar1 == '\0') {
      uVar5 = FUN_00546c90(local_64,(int)*(char *)(param_1 + 0x15));
      FUN_0040cf50(local_6c,uVar5);
      if (*(int *)(param_1 + 0x2c) != 0) {
        for (local_24 = 0; local_24 < 8; local_24 = local_24 + 1) {
          uVar5 = FUN_00546c90(local_74,(int)*(char *)(param_1 + 0x15));
          FUN_0040cf50(local_7c,uVar5);
        }
      }
      if ((DAT_009dfec8 != 0) &&
         (iVar3 = FUN_0056d7c0(*(undefined4 *)(DAT_009dfec8 + 0x34),
                               *(undefined4 *)(DAT_009dfec8 + 0x38)), 9 < iVar3)) {
        FUN_00560d00(*(undefined4 *)(param_1 + 0xc));
      }
      if (*(char *)(param_1 + 0x58) != '\0') {
        local_18 = 1;
      }
      FUN_00590430(local_18);
    }
    FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0xc));
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_00598f70();
    }
    if (*(int *)(param_1 + 0x90) != 0) {
      FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                   *(undefined4 *)(param_1 + 0x38),*(uint *)(param_1 + 0x20) & 0xffff0fff | 5,
                   *(undefined4 *)(param_1 + 0xc));
    }
    if (DAT_008bf300 == param_1) {
      uVar5 = FUN_00599560(local_8c,DAT_008bf204);
      FUN_00429320(local_9c,uVar5);
    }
    if (DAT_008bf2fc == param_1) {
      uVar5 = FUN_0058f5d0(local_ac);
      FUN_00429320(local_bc,uVar5);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 591c60  FUN_00591c60  size=5 ===== */

void FUN_00591c60(void)

{
  return;
}



/* ===== 591c70  FUN_00591c70  size=2125 ===== */

void __thiscall FUN_00591c70(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  int *local_11c;
  int *local_118;
  int *local_114;
  undefined1 local_10c [8];
  void *local_104;
  int *local_100;
  undefined1 local_fc [8];
  void *local_f4;
  int *local_f0;
  void *local_ec;
  int *local_e8;
  undefined1 local_e4 [16];
  undefined1 local_d4 [16];
  undefined1 local_c4 [16];
  undefined1 local_b4 [16];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  int *local_3c;
  int *local_38;
  int *local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [7];
  char local_19;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f408a;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00590200(uVar2);
  *(undefined1 *)(param_1 + 0x17) = 0;
  if (*(int *)(param_1 + 0x78) != 0) {
    local_24 = FUN_0059c7b0();
    if (local_24 == 0xc) {
      FUN_0041dea0(local_44,&DAT_009e0080 + param_4 * 8);
      FUN_00590160();
    }
    else if (local_24 == 8) {
      if ((*(byte *)(param_1 + 0x17) & 1) == 0) {
        FUN_0041dea0(local_54,&DAT_009e0140 + param_4 * 8);
      }
      else {
        FUN_0041dea0(local_4c,&DAT_009e0100 + param_4 * 8);
      }
      FUN_00590160();
    }
    else if (local_24 == 6) {
      FUN_0041dea0(local_5c,&DAT_009e00c0 + param_4 * 8);
      FUN_00590160();
    }
    else if (local_24 == 4) {
      FUN_0041dea0(local_64,&DAT_009e0040 + param_4 * 8);
      FUN_00590160();
    }
    else if ((local_24 != 0) && (cVar1 = FUN_0059c720(), cVar1 != '\0')) {
      FUN_0041dea0(local_6c,&DAT_009e0040 + param_4 * 8);
      FUN_00590160();
    }
  }
  FUN_0040cf50(local_74,&param_2);
  uVar3 = FUN_00546c90(local_7c,param_4);
  FUN_0040cf50(local_84,uVar3);
  if (*(int *)(param_1 + 0x2c) != 0) {
    for (local_28 = 0; local_28 < 8; local_28 = local_28 + 1) {
      uVar3 = FUN_00546c90(local_8c,local_28);
      FUN_0040cf50(local_94,uVar3);
      uVar3 = FUN_00546c90(local_9c,param_4);
      FUN_0040cf50(local_a4,uVar3);
    }
  }
  *(undefined1 *)(param_1 + 0x15) = (undefined1)param_4;
  if (*(char *)(DAT_007a8dd4 + *(short *)(param_1 + 0x18)) == '\0') {
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_1 + 0x1c);
  }
  else {
    local_2c = 0;
    if (*(char *)(param_1 + 0x2b) == '\x02') {
      local_2c = 2;
    }
    if (*(char *)(param_1 + 0x14) == '\b') {
      *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_1 + 0x1c);
    }
    else {
      *(undefined1 *)(param_1 + 0x14) =
           *(undefined1 *)(*(char *)(param_1 + 0xc9) + 0x76c358 + local_2c);
    }
    *(char *)(param_1 + 0xc9) = *(char *)(param_1 + 0xc9) + '\x01';
    if ((int)(uint)*(byte *)(DAT_007a8dd4 + *(short *)(param_1 + 0x18)) <
        (int)*(char *)(param_1 + 0xc9)) {
      *(undefined1 *)(param_1 + 0xc9) = 0;
    }
  }
  FUN_005971c0(local_20);
  if (DAT_008bf300 == param_1) {
    uVar3 = FUN_00599560(local_b4,DAT_008bf204);
    FUN_00429320(local_c4,uVar3);
  }
  if (DAT_008bf2fc == param_1) {
    uVar3 = FUN_0058f5d0(local_d4);
    FUN_00429320(local_e4,uVar3);
  }
  local_18 = 0;
  for (local_14 = 1;
      local_14 <
      *(char *)(*(short *)(param_1 + 0x18) * 0x3d8 + DAT_009dfecc + 1 +
               *(char *)(param_1 + 0x14) * 8); local_14 = local_14 + 1) {
    if (*(char *)(param_1 + 0x14) == '\b') {
      local_18 = local_18 + 1;
    }
    else {
      iVar4 = FUN_0059bdf0((int)*(char *)(param_1 + 0x14),local_14);
      local_18 = iVar4 + local_18;
    }
    FUN_0057e4c0(local_18,FUN_005917b0,param_1);
  }
  FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_00598f70();
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),*(uint *)(param_1 + 0x20) & 0xffff0fff | 5,
                 *(undefined4 *)(param_1 + 0xc));
  }
  local_19 = *(char *)(DAT_007a8df0 + *(short *)(param_1 + 0x18));
  if (DAT_007ab51e != '\0') {
    local_30 = rand();
    local_30 = local_30 & 0x80000001;
    if ((int)local_30 < 0) {
      local_30 = (local_30 - 1 | 0xfffffffe) + 1;
    }
    if (local_30 == 0) {
      if ((*(char *)(param_1 + 0x27) == '\0') &&
         ((local_19 != '\n' ||
          ((((*(short *)(param_1 + 0x18) != 0x62c && (*(short *)(param_1 + 0x18) != 0x64a)) &&
            (*(short *)(param_1 + 0x18) != 0x653)) && (*(short *)(param_1 + 0x18) != 0x65a)))))) {
        if ((local_19 == '\n') &&
           (((*(short *)(param_1 + 0x18) == 0x650 || (*(short *)(param_1 + 0x18) == 0x660)) ||
            (*(short *)(param_1 + 0x18) == 0x671)))) {
          local_f4 = operator_new(0x1c0);
          local_8 = 1;
          if (local_f4 == (void *)0x0) {
            local_118 = (int *)0x0;
          }
          else {
            uVar6 = 0;
            uVar3 = 0;
            puVar5 = (undefined4 *)FUN_00546cd0(local_fc,(int)*(char *)(param_1 + 0x15),1);
            local_118 = (int *)FUN_004bbbf0(0,0x659,(int)*(char *)(param_1 + 0x15),0,*puVar5,
                                            puVar5[1],uVar3,uVar6);
          }
          local_f0 = local_118;
          local_8 = 0xffffffff;
          local_38 = local_118;
          (**(code **)(*local_118 + 4))();
        }
        else if ((local_19 == '\n') && (*(short *)(param_1 + 0x18) == 0x636)) {
          local_104 = operator_new(0x1c0);
          local_8 = 2;
          if (local_104 == (void *)0x0) {
            local_11c = (int *)0x0;
          }
          else {
            uVar6 = 0;
            uVar3 = 0;
            puVar5 = (undefined4 *)FUN_00546cd0(local_10c,(int)*(char *)(param_1 + 0x15),2);
            local_11c = (int *)FUN_004bbbf0(0,0x659,(int)*(char *)(param_1 + 0x15),0,*puVar5,
                                            puVar5[1],uVar3,uVar6);
          }
          local_100 = local_11c;
          local_8 = 0xffffffff;
          local_3c = local_11c;
          (**(code **)(*local_11c + 4))();
        }
      }
      else {
        local_ec = operator_new(0x1c0);
        local_8 = 0;
        if (local_ec == (void *)0x0) {
          local_114 = (int *)0x0;
        }
        else {
          local_114 = (int *)FUN_004bbbf0(0,0x659,(int)*(char *)(param_1 + 0x15),0,
                                          *(undefined4 *)(param_1 + 0x34),
                                          *(undefined4 *)(param_1 + 0x38),0,0);
        }
        local_e8 = local_114;
        local_8 = 0xffffffff;
        local_34 = local_114;
        (**(code **)(*local_114 + 4))();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5924c0  FUN_005924c0  size=736 ===== */

int FUN_005924c0(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 local_50;
  int local_4c;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  
  local_20 = 0;
  cVar1 = FUN_0040cc80(&DAT_007abb68);
  if (cVar1 == '\0') {
    FUN_0040cf40();
    local_1c = 0xffffffff;
    for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
      cVar1 = FUN_004e86c0(*(undefined4 *)(DAT_009dfec8 + 0x34),*(undefined4 *)(DAT_009dfec8 + 0x38)
                           ,local_10);
      if (cVar1 == '\0') {
        uVar3 = FUN_00546c90(local_40,local_10);
        FUN_0040cf50(local_48,uVar3);
        local_18 = FUN_00546990(&DAT_007abb68);
      }
      else {
        local_18 = 99999999;
      }
      if (local_18 < local_1c) {
        local_1c = local_18;
        local_20 = local_10;
      }
    }
    local_24 = FUN_00402800();
    local_14 = FUN_00402800();
    if (local_1c == 0) {
      *param_1 = 1;
    }
    else if (DAT_007ab1f8 == 3) {
      uVar2 = FUN_0040e630(DAT_007abb68,DAT_007abb6c,1);
      *param_1 = uVar2;
    }
    else if (DAT_007ab1f8 == 1) {
      local_28 = 0;
      if (DAT_009dfec4 != 0) {
        if (*(char *)(DAT_009dfec4 + 0x2a) < '\x02') {
          local_4c = (int)*(char *)(DAT_009dfec4 + 0x2a);
        }
        else {
          local_4c = 1;
        }
        local_28 = local_4c;
      }
      local_38 = 1;
      if (local_24 < 0x58) {
        local_38 = *(uint *)(&DAT_00717150 + local_24 * 4);
      }
      if (DAT_009dfeda != 0) {
        local_38 = (uint)DAT_009dfeda;
      }
      local_34 = 0;
      if (DAT_009dfec4 != 0) {
        local_34 = (uint)*(char *)(DAT_009dfec4 + 0x2a);
      }
      local_2c = local_34 & 0xf;
      local_30 = (int)local_34 >> 4;
      if (((local_34 == 0) &&
          (((cVar1 = FUN_0040e630(DAT_007abb68,DAT_007abb6c,local_38 + local_28), cVar1 != '\0' ||
            (((local_14 == 0x20 && (DAT_0077c838 < 0x5086)) || (local_14 == 0x465)))) ||
           (local_14 == 0x448)))) ||
         ((local_34 != 0 &&
          (((cVar1 = FUN_00590d00(DAT_007abb68,DAT_007abb6c,local_38 + local_2c,local_38 + local_30)
            , cVar1 != '\0' || ((local_14 == 0x20 && (DAT_0077c838 < 0x5086)))) ||
           ((local_14 == 0x465 || (local_14 == 0x448)))))))) {
        local_50 = 1;
      }
      else {
        local_50 = 0;
      }
      *param_1 = local_50;
    }
    else if (DAT_007ab1f8 == 2) {
      uVar2 = FUN_0040e630(DAT_007abb68,DAT_007abb6c,*(undefined1 *)(DAT_007a8de8 + local_14));
      *param_1 = uVar2;
    }
    else {
      *param_1 = 0;
    }
  }
  else {
    local_20 = 8;
  }
  return local_20;
}



/* ===== 5927a0  FUN_005927a0  size=227 ===== */

void FUN_005927a0(void)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  uint local_8;
  
  local_8 = 0;
  do {
    uVar2 = FUN_00538880();
    if (uVar2 <= local_8) {
      if (DAT_008bf5a3 != '\0') {
        FUN_004e1940(0x3b);
      }
      return;
    }
    iVar5 = *(int *)(DAT_009dfec8 + 0x34);
    piVar3 = (int *)FUN_0059de90(local_8);
    lVar4 = labs(((iVar5 + -0x8000 >> 1) + 0x8000) - *piVar3);
    if (lVar4 < 4) {
      iVar5 = FUN_0059de90(local_8);
      lVar4 = labs(*(int *)(DAT_009dfec8 + 0x38) - *(int *)(iVar5 + 4));
      if (3 < lVar4) goto LAB_00592832;
      bVar1 = true;
    }
    else {
LAB_00592832:
      bVar1 = false;
    }
    if (bVar1) {
      if (DAT_008bf5a3 != '\0') {
        return;
      }
      FUN_004e1a30(0xffffffff,0x3b,0,0xffffffff);
      return;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 592890  FUN_00592890  size=111 ===== */

void FUN_00592890(void)

{
  undefined4 uVar1;
  undefined1 local_1c [8];
  undefined1 local_14 [16];
  
  DAT_009dfeaf = 1;
  DAT_007ab1f8 = 0;
  DAT_009dfec4 = 0;
  FUN_00414220(0x137,0xd8);
  uVar1 = FUN_005468d0(local_14);
  FUN_0040cf50(local_1c,uVar1);
  DAT_007abb68 = DAT_007abb68 & 0xfffffffe;
  DAT_007ab4bf = 0;
  DAT_009dfed2 = 0;
  return;
}



/* ===== 592900  FUN_00592900  size=6799 ===== */

void FUN_00592900(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *unaff_FS_OFFSET;
  undefined1 *puVar8;
  code *pcVar9;
  undefined4 uVar10;
  int *local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined1 local_204 [16];
  undefined1 local_1f4 [16];
  undefined1 local_1e4 [16];
  undefined1 local_1d4 [16];
  undefined1 local_1c4 [16];
  undefined1 local_1b4 [16];
  undefined1 local_1a4 [16];
  undefined1 local_194 [16];
  undefined1 local_184 [16];
  undefined1 local_174 [8];
  undefined1 local_16c [8];
  undefined1 local_164 [8];
  undefined1 local_15c [8];
  undefined1 local_154 [8];
  undefined1 local_14c [8];
  undefined1 local_144 [8];
  undefined1 local_13c [8];
  undefined1 local_134 [8];
  undefined1 local_12c [8];
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  undefined1 local_114 [8];
  undefined1 local_10c [8];
  undefined1 local_104 [8];
  undefined1 local_fc [8];
  undefined1 local_f4 [8];
  undefined1 local_ec [8];
  undefined1 local_e4 [8];
  undefined1 local_dc [8];
  undefined1 local_d4 [8];
  undefined1 local_cc [8];
  undefined1 local_c4 [8];
  undefined1 local_bc [8];
  undefined1 local_b4 [8];
  undefined1 local_ac [8];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  int *local_54;
  uint local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  uint local_34;
  char local_2f;
  char local_2e;
  char local_2d;
  int local_2c;
  undefined4 local_28;
  short local_24;
  int local_20;
  char local_19;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f40be;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_2d = FUN_00402800(uVar2);
  local_24 = FUN_00402800();
  local_2c = (int)*(char *)(local_24 * 0x3d8 + DAT_009dfecc + 1 + local_2d * 8);
  if ((((*(int *)(&DAT_00720150 + local_2d * 4) == 0) || (local_2c < 3)) || (local_24 < 0)) ||
     (DAT_007a8df8 <= local_24)) goto LAB_00594380;
  local_20 = (int)*(char *)(DAT_009dfec8 + 0x15);
  DAT_009dfead = '\0';
  local_19 = '\0';
  *(undefined1 *)(DAT_009dfec8 + 0x134) = 1;
  if ((*(char *)(DAT_009dfec8 + 0x17) == '\0') || (cVar1 = FUN_0059b3a0(), cVar1 != '\0')) {
    DAT_009dfeae = 0;
    cVar1 = FUN_0059b3a0();
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_00594630,DAT_009dfec8);
      local_19 = '\x01';
    }
    if (((DAT_007ab4bf == '\0') || (DAT_007aadba != '\0')) ||
       (cVar1 = FUN_004c7090(0x18), cVar1 != '\0')) goto LAB_00594380;
    cVar1 = FUN_0040cc80(&DAT_007abb68);
    if (cVar1 != '\0') {
      DAT_007ab4bf = '\0';
      if (DAT_008c4404 == '\0') {
        *(undefined1 *)(DAT_009dfec8 + 0x134) = 0;
        FUN_00590430(1);
        goto LAB_00594380;
      }
      FUN_004e8b90(DAT_007abb70,DAT_007abb74);
    }
    DAT_008bf378 = FUN_005924c0(&local_2f);
    if (((DAT_007ab1f8 == 3) && (DAT_009dfec4 != 0)) &&
       ((local_2e = FUN_0059c0d0(), local_2e == '\f' ||
        (((local_2e == '\x0f' || (local_2e == '\x12')) || (local_2e == '\x06')))))) {
      local_3c = 3;
      if (0x735337b < DAT_0077c838) {
        local_3c = 5;
      }
      if (((*(short *)(DAT_009dfec4 + 0x18) == 0x30c) || (*(short *)(DAT_009dfec4 + 0x18) == 0x610))
         || ((((*(short *)(DAT_009dfec4 + 0x18) == 0x611 ||
               ((*(short *)(DAT_009dfec4 + 0x18) == 0x1da1 ||
                (*(short *)(DAT_009dfec4 + 0x18) == 0x24a0)))) ||
              (*(short *)(DAT_009dfec4 + 0x18) == 0x4f7)) ||
             ((*(short *)(DAT_009dfec4 + 0x18) == 0x27a5 ||
              (*(short *)(DAT_009dfec4 + 0x18) == 0x27a6)))))) {
        local_3c = 7;
      }
      if ((((((*(short *)(DAT_009dfec4 + 0x18) == 0x1866) ||
             (*(short *)(DAT_009dfec4 + 0x18) == 0x506)) ||
            (*(short *)(DAT_009dfec4 + 0x18) == 0x186c)) ||
           ((*(short *)(DAT_009dfec4 + 0x18) == 0x85f || (*(short *)(DAT_009dfec4 + 0x18) == 0x1731)
            ))) || (*(short *)(DAT_009dfec4 + 0x18) == 0xa59)) ||
         (((*(short *)(DAT_009dfec4 + 0x18) == 0x3fd || (*(short *)(DAT_009dfec4 + 0x18) == 0x1dc2))
          || ((*(short *)(DAT_009dfec4 + 0x18) == 0x1ebc ||
              (((*(short *)(DAT_009dfec4 + 0x18) == 0x1a70 ||
                (*(short *)(DAT_009dfec4 + 0x18) == 0x1411)) ||
               (*(short *)(DAT_009dfec4 + 0x18) == 0x843)))))))) {
        local_210 = 0xc;
      }
      else {
        local_210 = local_3c;
      }
      if (((*(short *)(DAT_009dfec4 + 0x18) == 0x274c) ||
          (*(short *)(DAT_009dfec4 + 0x18) == 0x274d)) ||
         ((*(short *)(DAT_009dfec4 + 0x18) == 0x29ad || (*(short *)(DAT_009dfec4 + 0x18) == 0x29d9))
         )) {
        local_214 = 5;
      }
      else {
        local_214 = local_210;
      }
      if (((*(short *)(DAT_009dfec4 + 0x18) == 0x25bc) ||
          (*(short *)(DAT_009dfec4 + 0x18) == 0x28f3)) ||
         ((*(short *)(DAT_009dfec4 + 0x18) == 0x102e || (*(short *)(DAT_009dfec4 + 0x18) == 0x1a70))
         )) {
        local_218 = 10;
      }
      else {
        local_218 = local_214;
      }
      if ((((*(short *)(DAT_009dfec4 + 0x18) == 0x1719) ||
           (*(short *)(DAT_009dfec4 + 0x18) == 0x201d)) ||
          (*(short *)(DAT_009dfec4 + 0x18) == 0x18e9)) || (*(short *)(DAT_009dfec4 + 0x18) == 0x4f7)
         ) {
        local_21c = 10;
      }
      else {
        local_21c = local_218;
      }
      if (((*(short *)(DAT_009dfec4 + 0x18) == 0x1cc) || (*(short *)(DAT_009dfec4 + 0x18) == 0x4c0))
         || (*(short *)(DAT_009dfec4 + 0x18) == 0x4b8)) {
        local_220 = 0xf;
      }
      else {
        local_220 = local_21c;
      }
      local_3c = local_220;
      iVar3 = FUN_00417310(DAT_007669b8);
      if (iVar3 == 0x2c) {
        if ((*(short *)(DAT_009dfec4 + 0x18) == 0x85b) ||
           (*(short *)(DAT_009dfec4 + 0x18) == 0x22c9)) {
          local_224 = 0xc;
        }
        else {
          local_224 = local_3c;
        }
        local_3c = local_224;
      }
      cVar1 = FUN_0040e630(*(undefined4 *)(DAT_009dfec4 + 0x34),*(undefined4 *)(DAT_009dfec4 + 0x38)
                           ,local_3c);
      if (cVar1 != '\0') {
        FUN_0040e1b0(DAT_009dfec4);
        DAT_007ab1f8 = 0;
        goto LAB_00594380;
      }
    }
    else if (((DAT_007ab1f8 == 3) && (DAT_009dfec4 != 0)) &&
            (local_2e = FUN_0059c0d0(), local_2e == '\x0e')) {
      if (((*(short *)(DAT_009dfec4 + 0x18) == 0x28cd) ||
          (*(short *)(DAT_009dfec4 + 0x18) == 0x28ce)) ||
         (*(short *)(DAT_009dfec4 + 0x18) == 0x28cf)) {
        local_228 = 0xc;
      }
      else {
        local_228 = 1;
      }
      local_40 = local_228;
      cVar1 = FUN_0040e630(*(undefined4 *)(DAT_009dfec4 + 0x34),*(undefined4 *)(DAT_009dfec4 + 0x38)
                           ,local_228);
      if (cVar1 != '\0') {
        FUN_0040e1b0(DAT_009dfec4);
        DAT_007ab1f8 = 0;
        goto LAB_00594380;
      }
    }
    else if ((((DAT_007ab1f8 == 3) && (DAT_009dfec4 != 0)) &&
             (*(char *)(DAT_009dfec4 + 8) == '\x01')) && (*(char *)(DAT_009dfec4 + 0x27) == '\x01'))
    {
      local_44 = 3;
      cVar1 = FUN_0040e630(*(undefined4 *)(DAT_009dfec4 + 0x34),*(undefined4 *)(DAT_009dfec4 + 0x38)
                           ,3);
      if (cVar1 != '\0') {
        FUN_0040e1b0(DAT_009dfec4);
        goto LAB_00594380;
      }
    }
    if (((DAT_009dfeaf == '\0') && (DAT_008bf378 != local_20)) &&
       (lVar4 = labs(DAT_008bf378 + -4), lVar4 == local_20)) {
      *(undefined1 *)(DAT_009dfec8 + 0x134) = 0;
      goto LAB_00594380;
    }
    if ((local_2f != '\0') && (DAT_007ab1f8 != 0)) {
      DAT_007ab4bf = '\0';
      if (*(int *)(DAT_009dfec8 + 0x7c) == 0) {
        if (DAT_007ab1f8 == 3) {
          if ((DAT_009dfec4 != 0) && (cVar1 = FUN_0040cc80(&DAT_007abb68), cVar1 != '\0')) {
            FUN_0040e1b0(DAT_009dfec4);
          }
        }
        else if ((DAT_007ab1f8 == 1) || (DAT_007ab1f8 == 2)) {
          *(undefined1 *)(DAT_009dfec8 + 0x134) = 0;
          if (DAT_008bf595 != '\0') {
            FUN_00503bb0(0x2d);
          }
          cVar1 = FUN_00401070(DAT_007686cc,(int)*(short *)(DAT_009dfec8 + 0x18));
          if ((cVar1 == '\0') &&
             (((DAT_009dfec4 != 0 &&
               (cVar1 = FUN_004010c0(DAT_007686cc,(int)*(short *)(DAT_009dfec8 + 0x18),
                                     (int)*(short *)(DAT_009dfec4 + 0x18)), cVar1 == '\0')) ||
              ((DAT_007ab1fe != '\0' || (DAT_00773026 != '\0')))))) {
            FUN_00590f10(DAT_009dfec4,DAT_007abb68,DAT_007abb6c,DAT_007ab1f8 == 2);
          }
          else if (DAT_009dfec4 != 0) {
            FUN_00566ee0(&DAT_00720304,0x3a,*(undefined4 *)(DAT_009dfec4 + 0xc));
          }
        }
        DAT_007ab1f8 = 0;
      }
      goto LAB_00594380;
    }
    cVar1 = FUN_004e8810(DAT_008bf378);
    if (cVar1 == '\0') {
      if (((DAT_007ab1f8 == 3) && (DAT_009dfec4 != 0)) &&
         ((cVar1 = FUN_0059c0d0(), cVar1 == '\x06' &&
          (cVar1 = FUN_0040e630(*(undefined4 *)(DAT_009dfec4 + 0x34),
                                *(undefined4 *)(DAT_009dfec4 + 0x38),3), cVar1 != '\0')))) {
        FUN_0040e1b0(DAT_009dfec4);
        DAT_007ab1f8 = 0;
      }
      *(undefined1 *)(DAT_009dfec8 + 0x134) = 0;
      goto LAB_00594380;
    }
    iVar3 = FUN_00402800();
    if (iVar3 != 0) {
      *(undefined1 *)(DAT_009dfec8 + 0x134) = 0;
      goto LAB_00594380;
    }
    if (DAT_008bf595 != '\0') {
      FUN_00503bb0(0x2d);
    }
    uVar5 = FUN_00546c90(local_5c,DAT_008bf378);
    FUN_0040cf50(local_64,uVar5);
    *(undefined1 *)(DAT_009dfec8 + 0x15) = (undefined1)DAT_008bf378;
    local_34 = ((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000U |
               *(int *)(DAT_009dfec8 + 0x38) << 0x10) ^ 0x43f8a19c;
    uVar2 = FUN_00402800();
    local_34 = (uVar2 | 1) * local_34;
    if (local_2c == 0x18) {
      uVar5 = FUN_00428720(local_6c,&DAT_009e01c0 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_0040cf50(local_74,uVar5);
      FUN_004e1760(-*(int *)(&DAT_009e01c0 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e01c4 + *(char *)(DAT_009dfec8 + 0x15) * 8));
    }
    else if (local_2c == 0xc) {
      uVar5 = FUN_00428720(local_7c,&DAT_009e0080 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_0040cf50(local_84,uVar5);
      FUN_004e1760(-*(int *)(&DAT_009e0080 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e0084 + *(char *)(DAT_009dfec8 + 0x15) * 8));
      cVar1 = FUN_0041c7f0(&DAT_008bf908);
      if (cVar1 == '\0') {
        FUN_0040cf50(local_8c,&DAT_008bf900);
      }
    }
    else if ((local_2c == 8) || (local_2c == 9)) {
      uVar5 = FUN_00428720(local_94,&DAT_009e0140 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_0040cf50(local_9c,uVar5);
      FUN_004e1760(-*(int *)(&DAT_009e0140 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e0144 + *(char *)(DAT_009dfec8 + 0x15) * 8));
      cVar1 = FUN_0041c7f0(&DAT_008bf908);
      if (cVar1 == '\0') {
        FUN_0040cf50(local_a4,&DAT_008bf900);
      }
    }
    else if (local_2c == 6) {
      uVar5 = FUN_00428720(local_ac,&DAT_009e00c0 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_0040cf50(local_b4,uVar5);
      FUN_004e1760(-*(int *)(&DAT_009e00c0 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e00c4 + *(char *)(DAT_009dfec8 + 0x15) * 8));
      cVar1 = FUN_0041c7f0(&DAT_008bf908);
      if (cVar1 == '\0') {
        FUN_0040cf50(local_bc,&DAT_008bf900);
      }
    }
    else {
      uVar5 = FUN_00428720(local_c4,&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_0040cf50(local_cc,uVar5);
      FUN_004e1760(-*(int *)(&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e0044 + *(char *)(DAT_009dfec8 + 0x15) * 8));
      cVar1 = FUN_0041c7f0(&DAT_008bf908);
      if (cVar1 == '\0') {
        FUN_0040cf50(local_d4,&DAT_008bf900);
      }
    }
    if (*(char *)(DAT_007a8dd4 + local_24) == '\0') {
      *(char *)(DAT_009dfec8 + 0x14) = local_2d;
    }
    else {
      local_48 = 0;
      if (*(char *)(DAT_009dfec8 + 0x2b) == '\x02') {
        local_48 = 2;
      }
      if (*(char *)(DAT_009dfec8 + 0x14) == '\b') {
        *(char *)(DAT_009dfec8 + 0x14) = local_2d;
      }
      else {
        *(undefined1 *)(DAT_009dfec8 + 0x14) =
             *(undefined1 *)(*(char *)(DAT_009dfec8 + 0xc9) + 0x76c358 + local_48);
      }
      *(char *)(DAT_009dfec8 + 0xc9) = *(char *)(DAT_009dfec8 + 0xc9) + '\x01';
      if ((int)(uint)*(byte *)(DAT_007a8dd4 + local_24) < (int)*(char *)(DAT_009dfec8 + 0xc9)) {
        *(undefined1 *)(DAT_009dfec8 + 0xc9) = 0;
      }
    }
    if (DAT_007aadb9 == '\x03') {
      FUN_00566ee0(&DAT_00720368,0x5f,local_34,(int)*(char *)(DAT_009dfec8 + 0x15) ^ 0x49);
    }
    else {
      FUN_00566ee0(&DAT_0072036c,0x5f,(*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
                   *(undefined4 *)(DAT_009dfec8 + 0x38),(int)*(char *)(DAT_009dfec8 + 0x15));
    }
    local_38 = 0;
    for (local_4c = 1; local_4c < local_2c; local_4c = local_4c + 1) {
      iVar3 = FUN_0059bdf0((int)local_2d,local_4c);
      local_38 = iVar3 + local_38;
      FUN_0057e4c0(local_38,FUN_00592900,0);
    }
    DAT_009dfeae = 1;
    DAT_009dfeaf = '\0';
  }
  else if (local_2c == 0x18) {
    if ((*(byte *)(DAT_009dfec8 + 0x17) & 1) == 0) {
      FUN_0041dea0(local_e4,&DAT_009e01c0 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_004e1760(-*(int *)(&DAT_009e01c0 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e01c4 + *(char *)(DAT_009dfec8 + 0x15) * 8));
    }
    else {
      FUN_0041dea0(local_dc,&DAT_009e0180 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_004e1760(-*(int *)(&DAT_009e0180 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e0184 + *(char *)(DAT_009dfec8 + 0x15) * 8));
    }
  }
  else if (local_2c == 0xc) {
    FUN_0041dea0(local_ec,&DAT_009e0080 + *(char *)(DAT_009dfec8 + 0x15) * 8);
    FUN_004e1760(-*(int *)(&DAT_009e0080 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                 -*(int *)(&DAT_009e0084 + *(char *)(DAT_009dfec8 + 0x15) * 8));
  }
  else if (local_2c == 8) {
    if ((*(byte *)(DAT_009dfec8 + 0x17) & 1) == 0) {
      FUN_0041dea0(local_fc,&DAT_009e0140 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_004e1760(-*(int *)(&DAT_009e0140 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e0144 + *(char *)(DAT_009dfec8 + 0x15) * 8));
    }
    else {
      FUN_0041dea0(local_f4,&DAT_009e0100 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_004e1760(-*(int *)(&DAT_009e0100 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e0104 + *(char *)(DAT_009dfec8 + 0x15) * 8));
    }
  }
  else if (local_2c == 6) {
    FUN_0041dea0(local_104,&DAT_009e00c0 + *(char *)(DAT_009dfec8 + 0x15) * 8);
    FUN_004e1760(-*(int *)(&DAT_009e00c0 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                 -*(int *)(&DAT_009e00c4 + *(char *)(DAT_009dfec8 + 0x15) * 8));
  }
  else if (local_2c == 4) {
    FUN_0041dea0(local_10c,&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8);
    FUN_004e1760(-*(int *)(&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                 -*(int *)(&DAT_009e0044 + *(char *)(DAT_009dfec8 + 0x15) * 8));
  }
  else {
    cVar1 = FUN_0059c720();
    if (cVar1 != '\0') {
      FUN_0041dea0(local_114,&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_004e1760(-*(int *)(&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                   -*(int *)(&DAT_009e0044 + *(char *)(DAT_009dfec8 + 0x15) * 8));
    }
  }
  FUN_00575fc0((int)*(char *)(DAT_009dfec8 + 0x1d),*(undefined4 *)(DAT_009dfec8 + 0x34),
               *(undefined4 *)(DAT_009dfec8 + 0x38),*(undefined4 *)(DAT_009dfec8 + 0xc));
  if (*(int *)(DAT_009dfec8 + 0x94) != 0) {
    FUN_005991c0();
  }
  if (*(int *)(DAT_009dfec8 + 0x90) != 0) {
    FUN_00575fc0((int)*(char *)(DAT_009dfec8 + 0x1d),*(undefined4 *)(DAT_009dfec8 + 0x34),
                 *(undefined4 *)(DAT_009dfec8 + 0x38),*(undefined4 *)(DAT_009dfec8 + 0xc));
  }
  if (*(int *)(DAT_009dfec8 + 0x78) != 0) {
    if (local_2c == 0x18) {
      if ((*(byte *)(DAT_009dfec8 + 0x17) & 1) == 0) {
        FUN_0041dea0(local_124,&DAT_009e01c0 + *(char *)(DAT_009dfec8 + 0x15) * 8);
        FUN_004e1760(-*(int *)(&DAT_009e01c0 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                     -*(int *)(&DAT_009e01c4 + *(char *)(DAT_009dfec8 + 0x15) * 8));
      }
      else {
        FUN_0041dea0(local_11c,&DAT_009e0180 + *(char *)(DAT_009dfec8 + 0x15) * 8);
        FUN_004e1760(-*(int *)(&DAT_009e0180 + *(char *)(DAT_009dfec8 + 0x15) * 8),
                     -*(int *)(&DAT_009e0184 + *(char *)(DAT_009dfec8 + 0x15) * 8));
      }
    }
    else if (local_2c == 0xc) {
      FUN_0041dea0(local_12c,&DAT_009e0080 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_00590160();
    }
    else if (local_2c == 8) {
      if ((*(byte *)(DAT_009dfec8 + 0x17) & 1) == 0) {
        FUN_0041dea0(local_13c,&DAT_009e0140 + *(char *)(DAT_009dfec8 + 0x15) * 8);
        FUN_00590160();
      }
      else {
        FUN_0041dea0(local_134,&DAT_009e0100 + *(char *)(DAT_009dfec8 + 0x15) * 8);
        FUN_00590160();
      }
    }
    else if (local_2c == 6) {
      FUN_0041dea0(local_144,&DAT_009e00c0 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_00590160();
    }
    else if (local_2c == 4) {
      FUN_0041dea0(local_14c,&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8);
      FUN_00590160();
    }
    else {
      cVar1 = FUN_0059c720();
      if (cVar1 != '\0') {
        FUN_0041dea0(local_154,&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8);
        FUN_00590160();
      }
    }
  }
  local_18 = *(undefined4 *)(DAT_009dfec8 + 0x34);
  local_14 = *(undefined4 *)(DAT_009dfec8 + 0x38);
  if (local_19 != '\0') {
    *(undefined1 *)(DAT_009dfec8 + 0x17) = 0;
  }
  cVar1 = FUN_005971c0(&local_28);
  if (cVar1 == '\0') {
    puVar6 = (undefined4 *)FUN_00546c90(local_15c,(int)*(char *)(DAT_009dfec8 + 0x15));
    FUN_004dde40(*puVar6,puVar6[1]);
    uVar5 = FUN_00546c90(local_164,(int)*(char *)(DAT_009dfec8 + 0x15));
    FUN_0040cf50(local_16c,uVar5);
    if ((DAT_009e23e8 == 1) ||
       ((*(int *)(DAT_009e2dfc + 0x1ec) == 0 &&
        (*(int *)(*(int *)(DAT_009e2dfc + 0x1f8) + 0x18) == 1)))) {
      FUN_005bbdf0(*(undefined4 *)(DAT_009dfec8 + 0x34),*(undefined4 *)(DAT_009dfec8 + 0x38));
    }
    FUN_005af810((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
    FUN_005c9b50(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
    FUN_0040cf50(local_174,&DAT_008bf900);
    FUN_004e7b40(local_18,local_14);
    uVar5 = 4;
    puVar8 = local_184;
    CPoint::operator-((CPoint *)(&DAT_009e0040 + *(char *)(DAT_009dfec8 + 0x15) * 8));
    puVar6 = (undefined4 *)FUN_00447c40(puVar8,uVar5);
    FUN_0042a650(*puVar6,puVar6[1]);
    if (DAT_008bf300 != 0) {
      uVar5 = FUN_00599560(local_194,DAT_008bf204);
      FUN_00429320(local_1a4,uVar5);
    }
    if (DAT_008bf2fc != 0) {
      uVar5 = FUN_0058f5d0(local_1b4);
      FUN_00429320(local_1c4,uVar5);
    }
    if (*(int *)(DAT_009dfec8 + 0x7c) < 1) {
      if ((DAT_008c4404 != '\0') || (DAT_007ab4bf != '\0')) {
        DAT_009dfead = '\x01';
        FUN_0057e4c0(local_28,FUN_00592900,0);
      }
    }
    else {
      FUN_0057e4c0(local_28,FUN_0059d840,DAT_009dfec8);
    }
  }
  else {
    if (DAT_008bf300 == DAT_009dfec8) {
      uVar5 = FUN_00599560(local_1d4,DAT_008bf204);
      FUN_00429320(local_1e4,uVar5);
    }
    if (DAT_008bf2fc == DAT_009dfec8) {
      uVar5 = FUN_0058f5d0(local_1f4);
      FUN_00429320(local_204,uVar5);
    }
  }
  FUN_00575740((int)*(char *)(DAT_009dfec8 + 0x1d),*(undefined4 *)(DAT_009dfec8 + 0x34),
               *(undefined4 *)(DAT_009dfec8 + 0x38),*(undefined4 *)(DAT_009dfec8 + 0x20),
               *(undefined4 *)(DAT_009dfec8 + 0xc));
  if (*(int *)(DAT_009dfec8 + 0x94) != 0) {
    FUN_00598f70();
  }
  if (*(int *)(DAT_009dfec8 + 0x90) != 0) {
    FUN_00575740((int)*(char *)(DAT_009dfec8 + 0x1d),*(undefined4 *)(DAT_009dfec8 + 0x34),
                 *(undefined4 *)(DAT_009dfec8 + 0x38),
                 *(uint *)(DAT_009dfec8 + 0x20) & 0xffff0fff | 1,*(undefined4 *)(DAT_009dfec8 + 0xc)
                );
  }
  if (*(char *)(DAT_009dfec8 + 0x17) == '\0') {
    if (DAT_009dfed3 == '\0') {
      if (DAT_009dfeac == '\0') {
        if (DAT_009dfead == '\0') {
          DAT_009dfeae = 0;
        }
        else {
          if (DAT_007a22c8 == '\0') {
            FUN_004e2fd0();
          }
          if (DAT_007ab51e != '\0') {
            local_50 = rand();
            local_50 = local_50 & 0x80000001;
            if ((int)local_50 < 0) {
              local_50 = (local_50 - 1 | 0xfffffffe) + 1;
            }
            if (local_50 == 0) {
              pvVar7 = operator_new(0x1c0);
              local_8 = 0;
              if (pvVar7 == (void *)0x0) {
                local_22c = (int *)0x0;
              }
              else {
                local_22c = (int *)FUN_004bbbf0(0,0x659,(int)*(char *)(DAT_009dfec8 + 0x15),0,
                                                *(undefined4 *)(DAT_009dfec8 + 0x34),
                                                *(undefined4 *)(DAT_009dfec8 + 0x38),0,0);
              }
              local_8 = 0xffffffff;
              local_54 = local_22c;
              (**(code **)(*local_22c + 4))();
            }
          }
        }
      }
      else {
        if (DAT_009dfe90 == 1) {
          FUN_00566ee0(s_cdhhh_00720374,0x2c,DAT_009dfe94,DAT_009dfe98,DAT_009dfe9c,DAT_009dfea0);
          FUN_0055fe70(3);
          DAT_00780879 = 1;
        }
        else if (DAT_009dfe90 == 0) {
          FUN_0056f3a0(DAT_009dfadc);
          FUN_0055fe70(4);
        }
        else if (DAT_009dfe90 == 2) {
          FUN_00566ee0(&DAT_0072037c,0xf2,DAT_007ab4fe);
          FUN_0055fe70(7);
        }
        else if (DAT_009dfe90 == 3) {
          FUN_00566ee0(&DAT_00720380,0xe2);
          FUN_0055fe70(8);
        }
        DAT_00780878 = 1;
        DAT_009dfeac = '\0';
        DAT_009dfeae = 0;
        DAT_0078086c = 0;
        if (DAT_009dfe98 != DAT_007686cc) {
          DAT_008bf384 = DAT_009dfe98;
        }
        if (DAT_007a8680 != 0) {
          FUN_0045c7a0();
        }
      }
    }
    else {
      FUN_004e8ea0();
      if (DAT_009dfead != '\0') {
        FUN_0057e6b0(FUN_00592900,0);
        DAT_009dfead = '\0';
      }
      DAT_009dfeac = '\0';
      DAT_009dfeae = 0;
      DAT_009dfed3 = '\0';
    }
  }
  else if (DAT_007a22c8 == '\0') {
    FUN_004e2fd0();
  }
  if (((DAT_009dfed2 != '\0') && (DAT_009dfec8 != 0)) &&
     ((int)*(char *)(DAT_009dfec8 + 0x17) == local_2c + -1)) {
    uVar10 = 0;
    pcVar9 = FUN_00592890;
    uVar5 = FUN_0059bdf0((int)*(char *)(DAT_009dfec8 + 0x1c),(int)*(char *)(DAT_009dfec8 + 0x17));
    FUN_0057e4c0(uVar5,pcVar9,uVar10);
  }
  FUN_005927a0();
LAB_00594380:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 594390  operator-  size=41 ===== */

/* Library Function - Single Match
    public: class CPoint __thiscall CPoint::operator-(void)const 
   
   Library: Visual Studio */

undefined4 __thiscall CPoint::operator-(CPoint *this)

{
  undefined4 in_stack_00000004;
  
  FUN_00414220(-*(int *)this,-*(int *)(this + 4));
  return in_stack_00000004;
}



/* ===== 5943c0  FUN_005943c0  size=310 ===== */

void __thiscall FUN_005943c0(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  if (*(int *)(param_2 + 0x138) < 1) {
    *(undefined1 *)(param_2 + 0x140) = 0x1f;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffbffff;
    FUN_00590200(param_1);
    FUN_005902e0();
  }
  else {
    uVar1 = FUN_006cd580();
    *(undefined1 *)(param_2 + 0x140) = uVar1;
    *(int *)(param_2 + 0x138) = *(int *)(param_2 + 0x138) + -1;
    *(int *)(param_2 + 0x13c) = *(int *)(param_2 + 0x13c) + 1;
    FUN_0057e4c0(10,FUN_005943c0,param_2);
  }
  if (*(char *)(param_2 + 0x140) < ' ') {
    uVar1 = *(undefined1 *)(param_2 + 0x140);
  }
  else {
    uVar1 = 0x1f;
  }
  *(undefined1 *)(param_2 + 0x140) = uVar1;
  FUN_00575ba0((int)*(char *)(param_2 + 0x1d),*(undefined4 *)(param_2 + 0x34),
               *(undefined4 *)(param_2 + 0x38),*(undefined1 *)(param_2 + 0x140));
  if (*(int *)(param_2 + 0x90) != 0) {
    FUN_00575ba0((int)*(char *)(param_2 + 0x1d),*(undefined4 *)(param_2 + 0x34),
                 *(undefined4 *)(param_2 + 0x38),(int)*(char *)(param_2 + 0x140) >> 1);
  }
  return;
}



/* ===== 594500  FUN_00594500  size=302 ===== */

void __thiscall FUN_00594500(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  if (*(int *)(param_2 + 0x138) < 1) {
    *(undefined1 *)(param_2 + 0x140) = 0;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfff7ffff;
    FUN_00590200(param_1);
  }
  else {
    uVar1 = FUN_006cd580();
    *(undefined1 *)(param_2 + 0x140) = uVar1;
    *(int *)(param_2 + 0x138) = *(int *)(param_2 + 0x138) + -1;
    *(int *)(param_2 + 0x13c) = *(int *)(param_2 + 0x13c) + -1;
    FUN_0057e4c0(10,FUN_00594500,param_2);
  }
  if (*(char *)(param_2 + 0x140) < ' ') {
    uVar1 = *(undefined1 *)(param_2 + 0x140);
  }
  else {
    uVar1 = 0x1f;
  }
  *(undefined1 *)(param_2 + 0x140) = uVar1;
  FUN_00575ba0((int)*(char *)(param_2 + 0x1d),*(undefined4 *)(param_2 + 0x34),
               *(undefined4 *)(param_2 + 0x38),*(undefined1 *)(param_2 + 0x140));
  if (*(int *)(param_2 + 0x90) != 0) {
    FUN_00575ba0((int)*(char *)(param_2 + 0x1d),*(undefined4 *)(param_2 + 0x34),
                 *(undefined4 *)(param_2 + 0x38),(int)*(char *)(param_2 + 0x140) >> 1);
  }
  return;
}



/* ===== 594630  FUN_00594630  size=3146 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00594630(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *local_188;
  int *local_184;
  int local_180;
  int *local_17c;
  int *local_178;
  int *local_174;
  int *local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  int *local_160;
  int *local_15c;
  int *local_158;
  undefined1 local_154 [8];
  void *local_14c;
  int *local_148;
  undefined1 local_144 [8];
  void *local_13c;
  int *local_138;
  undefined1 local_134 [16];
  undefined1 local_124 [16];
  undefined1 local_114 [16];
  undefined1 local_104 [16];
  void *local_f4;
  int *local_f0;
  undefined1 local_ec [8];
  void *local_e4;
  int *local_e0;
  undefined1 local_dc [8];
  void *local_d4;
  int *local_d0;
  undefined1 local_cc [8];
  void *local_c4;
  int *local_c0;
  undefined1 local_bc [8];
  void *local_b4;
  int *local_b0;
  undefined1 local_ac [8];
  void *local_a4;
  int *local_a0;
  undefined1 local_9c [8];
  void *local_94;
  int *local_90;
  undefined1 local_8c [8];
  void *local_84;
  int *local_80;
  undefined1 local_7c [8];
  void *local_74;
  int *local_70;
  void *local_6c;
  int *local_68;
  int *local_64;
  undefined4 local_60;
  int *local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f417f;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((((param_1 != 0) && (-1 < *(short *)(param_1 + 0x18))) &&
      (*(short *)(param_1 + 0x18) < DAT_007a8df8)) &&
     (((-1 < *(char *)(param_1 + 0x14) && (*(char *)(param_1 + 0x14) < '{')) &&
      (-1 < *(char *)(param_1 + 0x17))))) {
    FUN_00590200(uVar2);
    if (((*(short *)(param_1 + 0x18) == 0x35) && (*(char *)(param_1 + 0x14) == '\x01')) &&
       (*(char *)(param_1 + 0x17) == '\x03')) {
      local_6c = operator_new(0x1c0);
      local_8 = 0;
      if (local_6c == (void *)0x0) {
        local_158 = (int *)0x0;
      }
      else {
        local_158 = (int *)FUN_004bbbf0(0,0xd6,(int)*(char *)(param_1 + 0x15),0xf,
                                        *(undefined4 *)(param_1 + 0x34),
                                        *(undefined4 *)(param_1 + 0x38),0,0);
      }
      local_68 = local_158;
      local_8 = 0xffffffff;
      local_18 = local_158;
      (**(code **)(*local_158 + 4))();
    }
    else if ((((*(short *)(param_1 + 0x18) == 0x98) || (*(short *)(param_1 + 0x18) == 0x37e)) &&
             (*(char *)(param_1 + 0x14) == '\x11')) && (*(char *)(param_1 + 0x17) == '\a')) {
      local_74 = operator_new(0x1c0);
      local_8 = 1;
      if (local_74 == (void *)0x0) {
        local_15c = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar3 = 0;
        puVar5 = (undefined4 *)FUN_00546c90(local_7c,0);
        local_15c = (int *)FUN_004bbbf0(0,0xa6,0,0,*puVar5,puVar5[1],uVar3,uVar10);
      }
      local_70 = local_15c;
      local_8 = 0xffffffff;
      local_30 = local_15c;
      local_84 = operator_new(0x1c0);
      local_8 = 2;
      if (local_84 == (void *)0x0) {
        local_160 = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar3 = 0;
        puVar5 = (undefined4 *)FUN_00546c90(local_8c,1);
        local_160 = (int *)FUN_004bbbf0(0,0xa6,1,0,*puVar5,puVar5[1],uVar3,uVar10);
      }
      local_80 = local_160;
      local_8 = 0xffffffff;
      local_20 = local_160;
      local_94 = operator_new(0x1c0);
      local_8 = 3;
      if (local_94 == (void *)0x0) {
        local_164 = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar3 = 0;
        puVar5 = (undefined4 *)FUN_00546c90(local_9c,2);
        local_164 = (int *)FUN_004bbbf0(0,0xa6,2,0,*puVar5,puVar5[1],uVar3,uVar10);
      }
      local_90 = local_164;
      local_8 = 0xffffffff;
      local_38 = local_164;
      local_a4 = operator_new(0x1c0);
      local_8 = 4;
      if (local_a4 == (void *)0x0) {
        local_168 = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar3 = 0;
        puVar5 = (undefined4 *)FUN_00546c90(local_ac,3);
        local_168 = (int *)FUN_004bbbf0(0,0xa6,3,0,*puVar5,puVar5[1],uVar3,uVar10);
      }
      local_a0 = local_168;
      local_8 = 0xffffffff;
      local_28 = local_168;
      local_b4 = operator_new(0x1c0);
      local_8 = 5;
      if (local_b4 == (void *)0x0) {
        local_16c = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar3 = 0;
        puVar5 = (undefined4 *)FUN_00546c90(local_bc,4);
        local_16c = (int *)FUN_004bbbf0(0,0xa6,4,0,*puVar5,puVar5[1],uVar3,uVar10);
      }
      local_b0 = local_16c;
      local_8 = 0xffffffff;
      local_1c = local_16c;
      local_c4 = operator_new(0x1c0);
      local_8 = 6;
      if (local_c4 == (void *)0x0) {
        local_170 = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar3 = 0;
        puVar5 = (undefined4 *)FUN_00546c90(local_cc,5);
        local_170 = (int *)FUN_004bbbf0(0,0xa6,5,0,*puVar5,puVar5[1],uVar3,uVar10);
      }
      local_c0 = local_170;
      local_8 = 0xffffffff;
      local_2c = local_170;
      local_d4 = operator_new(0x1c0);
      local_8 = 7;
      if (local_d4 == (void *)0x0) {
        local_174 = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar3 = 0;
        puVar5 = (undefined4 *)FUN_00546c90(local_dc,6);
        local_174 = (int *)FUN_004bbbf0(0,0xa6,6,0,*puVar5,puVar5[1],uVar3,uVar10);
      }
      local_d0 = local_174;
      local_8 = 0xffffffff;
      local_34 = local_174;
      local_e4 = operator_new(0x1c0);
      local_8 = 8;
      if (local_e4 == (void *)0x0) {
        local_178 = (int *)0x0;
      }
      else {
        uVar10 = 0;
        uVar3 = 0;
        puVar5 = (undefined4 *)FUN_00546c90(local_ec,7);
        local_178 = (int *)FUN_004bbbf0(0,0xa6,7,0,*puVar5,puVar5[1],uVar3,uVar10);
      }
      local_e0 = local_178;
      local_8 = 0xffffffff;
      local_24 = local_178;
      (**(code **)(*local_30 + 4))();
      (**(code **)(*local_20 + 4))();
      (**(code **)(*local_38 + 4))();
      (**(code **)(*local_28 + 4))();
      (**(code **)(*local_1c + 4))();
      (**(code **)(*local_2c + 4))();
      (**(code **)(*local_34 + 4))();
      (**(code **)(*local_24 + 4))();
    }
    else {
      local_3c = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x14));
      local_3c = local_3c + *(char *)(param_1 + 0x17) * 0x20;
      if (local_3c == 0) goto LAB_0059526b;
      if ((*(byte *)(local_3c + 0x16) & 4) == 0) {
        if ((*(byte *)(local_3c + 0x16) & 8) == 0) {
          if ((*(byte *)(local_3c + 0x16) & 0x10) != 0) {
            *(int *)(param_1 + 0x138) = (int)*(short *)(local_3c + 0x12);
            *(double *)(param_1 + 0x148) = _DAT_00720510 / (double)*(int *)(param_1 + 0x138);
            *(undefined1 *)(param_1 + 0x140) = 0x1f;
            *(int *)(param_1 + 0x13c) = (int)*(short *)(local_3c + 0x12);
            *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffbffff;
            *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x80000;
            FUN_0057e4c0(10,FUN_00594500,param_1);
          }
        }
        else {
          *(int *)(param_1 + 0x138) = (int)*(short *)(local_3c + 0x12);
          *(double *)(param_1 + 0x148) = _DAT_00720510 / (double)*(int *)(param_1 + 0x138);
          *(undefined1 *)(param_1 + 0x140) = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfff7ffff;
          *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40000;
          FUN_0057e4c0(10,FUN_005943c0,param_1);
        }
      }
      else {
        local_f4 = operator_new(0x1c0);
        local_8 = 9;
        if (local_f4 == (void *)0x0) {
          local_17c = (int *)0x0;
        }
        else {
          uVar9 = 0;
          uVar8 = 0;
          uVar3 = *(undefined4 *)(param_1 + 0x38);
          uVar10 = *(undefined4 *)(param_1 + 0x34);
          uVar7 = 0;
          iVar6 = (int)*(char *)(param_1 + 0x15);
          iVar4 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x14),iVar6,
                               0,uVar10,uVar3,0,0);
          local_17c = (int *)FUN_004bbbf0(0,(int)*(short *)(iVar4 + 0x12 +
                                                           *(char *)(param_1 + 0x17) * 0x20),iVar6,
                                          uVar7,uVar10,uVar3,uVar8,uVar9);
        }
        local_f0 = local_17c;
        local_8 = 0xffffffff;
        local_40 = local_17c;
        *(undefined1 *)(local_17c + 9) = *(undefined1 *)(param_1 + 0x24);
        *(undefined1 *)((int)local_17c + 0x29) = *(undefined1 *)(param_1 + 0x29);
        (**(code **)(*local_17c + 4))();
      }
      if (((local_3c != 0) && ((*(byte *)(local_3c + 0x16) & 0x20) != 0)) &&
         (*(int *)(local_3c + 0x18) != 0)) {
        FUN_005d9ed0(*(undefined4 *)(local_3c + 0x18));
      }
    }
    cVar1 = FUN_005971c0(&local_14);
    if (cVar1 == '\0') {
      if ((*(char *)(param_1 + 0x58) != '\0') && (*(char *)(param_1 + 0x14) != '\b')) {
        local_14 = 1;
      }
      if ((param_1 == DAT_009dfec8) &&
         ((((*(char *)(param_1 + 0x14) == 'B' || (*(char *)(param_1 + 0x14) == 'C')) ||
           (*(char *)(param_1 + 0x14) == 'D')) || (*(char *)(param_1 + 0x14) == 'E')))) {
        FUN_0057e720(FUN_0058f8e0);
        FUN_0057e4c0(700,FUN_0058f8e0,0);
      }
      FUN_00590430(local_14);
      if ((*(int *)(param_1 + 0xc) == DAT_008bf374) && (*(char *)(param_1 + 0x14) == '\b')) {
        FUN_004ca320();
      }
    }
    else {
      local_48 = FUN_0057e7c0();
      local_4c = local_48 - *(int *)(param_1 + 0x10);
      if (local_14 - local_4c < 1) {
        local_180 = 1;
      }
      else {
        local_180 = local_14 - local_4c;
      }
      local_44 = local_180;
      FUN_0057e550(local_180 + 1,FUN_00594630,param_1,local_48);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1 + local_14;
    }
    if (param_1 == DAT_008bf300) {
      uVar3 = FUN_00599560(local_104,DAT_008bf204);
      FUN_00429320(local_114,uVar3);
    }
    if (param_1 == DAT_008bf2fc) {
      uVar3 = FUN_0058f5d0(local_124);
      FUN_00429320(local_134,uVar3);
    }
    FUN_005902e0();
    iVar4 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x14));
    if ((*(byte *)(iVar4 + 0x16 + *(char *)(param_1 + 0x17) * 0x20) & 1) != 0) {
      if (*(int *)(param_1 + 0x88) == 0) {
        if (*(int *)(param_1 + 0x70) != 0) {
          for (local_50 = 0; local_50 < **(short **)(param_1 + 0x70); local_50 = local_50 + 1) {
            if ((*(short *)(*(int *)(*(int *)(param_1 + 0x70) + 8) + local_50 * 2) != 0) &&
               (local_54 = FUN_0059b260(*(undefined4 *)
                                         (*(int *)(*(int *)(param_1 + 0x70) + 4) + local_50 * 4)),
               local_54 != 0)) {
              local_58 = FUN_0059d3e0();
              if ((local_58 < 1) ||
                 ((*(char *)(local_54 + 0x14) == '\b' || (cVar1 = FUN_0059c7e0(), cVar1 != '\0'))))
              {
                cVar1 = FUN_0041def0();
                if (((cVar1 == '\0') || (*(char *)(local_54 + 0x14) == '\b')) ||
                   (cVar1 = FUN_0059c7e0(), cVar1 != '\0')) {
                  FUN_00599280();
                }
                else {
                  local_60 = 0x4e0;
                  if (*(short *)(local_54 + 0x18) == 0x2988) {
                    local_60 = 0x2a12;
                  }
                  local_14c = operator_new(0x1c0);
                  local_8 = 0xb;
                  if (local_14c == (void *)0x0) {
                    local_188 = (int *)0x0;
                  }
                  else {
                    uVar10 = 0;
                    uVar3 = 0;
                    puVar5 = (undefined4 *)FUN_00546c90(local_154,(int)*(char *)(param_1 + 0x15));
                    local_188 = (int *)FUN_004bbbf0(0,local_60,0,0,*puVar5,puVar5[1],uVar3,uVar10);
                  }
                  local_148 = local_188;
                  local_8 = 0xffffffff;
                  local_64 = local_188;
                  (**(code **)(*local_188 + 4))();
                }
              }
              else {
                local_13c = operator_new(0x1c0);
                local_8 = 10;
                if (local_13c == (void *)0x0) {
                  local_184 = (int *)0x0;
                }
                else {
                  uVar10 = 0;
                  uVar3 = 0;
                  puVar5 = (undefined4 *)FUN_00546c90(local_144,(int)*(char *)(param_1 + 0x15));
                  local_184 = (int *)FUN_004bbbf0(0,local_58,0,0,*puVar5,puVar5[1],uVar3,uVar10);
                }
                local_138 = local_184;
                local_8 = 0xffffffff;
                local_5c = local_184;
                (**(code **)(*local_184 + 4))();
              }
            }
          }
        }
      }
      else {
        FUN_00595280();
      }
    }
  }
LAB_0059526b:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 595280  FUN_00595280  size=73 ===== */

void __fastcall FUN_00595280(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    *(undefined1 *)(param_1 + 200) = 0;
    piVar1 = *(int **)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x88) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



/* ===== 5952d0  FUN_005952d0  size=7273 ===== */

void __thiscall FUN_005952d0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  int *local_21c;
  int *local_218;
  int *local_214;
  int *local_210;
  int *local_20c;
  int *local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int *local_1f4;
  int *local_1f0;
  int *local_1ec;
  int *local_1e8;
  int *local_1e4;
  undefined1 local_1d0;
  undefined1 local_1c4 [8];
  void *local_1bc;
  int *local_1b8;
  undefined1 local_1b4 [8];
  void *local_1ac;
  int *local_1a8;
  void *local_1a4;
  int *local_1a0;
  void *local_19c;
  int *local_198;
  void *local_194;
  int *local_190;
  void *local_184;
  int *local_180;
  void *local_174;
  undefined4 local_170;
  void *local_164;
  undefined4 local_160;
  void *local_154;
  undefined4 local_150;
  void *local_144;
  undefined4 local_140;
  void *local_134;
  int *local_130;
  void *local_12c;
  int *local_128;
  undefined1 local_124 [8];
  void *local_11c;
  int *local_118;
  undefined1 local_114 [8];
  void *local_10c;
  int *local_108;
  void *local_104;
  int *local_100;
  undefined1 local_fc [16];
  undefined1 local_ec [16];
  undefined1 local_dc [16];
  undefined1 local_cc [16];
  int *local_bc;
  int *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int local_9c;
  int *local_98 [17];
  undefined4 local_54;
  int *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4272;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((0 < *(int *)(param_1 + 0x124)) && (param_2 == 1)) {
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + -1;
  }
  if (*(char *)(DAT_007a8df0 + *(short *)(param_1 + 0x18)) == '\v') {
    if (((param_2 < 0x1c) || (0x1d < param_2)) && ((param_2 < 0x20 || (0x27 < param_2)))) {
      if (param_2 == 2) {
        local_20 = (*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) -
                   (*(int *)(param_1 + 0x34) + -0x8000 >> 1);
        local_24 = *(int *)(DAT_009dfec8 + 0x38) - *(int *)(param_1 + 0x38);
        local_1c = (((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) -
                   ((*(int *)(param_1 + 0x34) + -0x8000 >> 1) + 0x8000)) *
                   (((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) -
                   ((*(int *)(param_1 + 0x34) + -0x8000 >> 1) + 0x8000)) +
                   (*(int *)(DAT_009dfec8 + 0x38) - *(int *)(param_1 + 0x38)) *
                   (*(int *)(DAT_009dfec8 + 0x38) - *(int *)(param_1 + 0x38));
        iVar3 = FUN_00597190(local_1c);
        local_28 = iVar3 * -7 + 0x7f;
        FUN_0056a140(0xd1,local_28);
      }
      FUN_00590430(1);
      goto LAB_00596f27;
    }
    *(undefined1 *)(param_1 + 0x1c) = (undefined1)param_2;
  }
  if (*(char *)(DAT_007a8dbc + *(short *)(param_1 + 0x18)) == '\x01') {
    cVar1 = FUN_005ff6d0(uVar2);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x1c) = 0xb;
    }
    else {
      *(undefined1 *)(param_1 + 0x1c) = 0;
    }
  }
  if ((param_1 == DAT_009dfec8) && (DAT_009dfead != '\0')) {
    DAT_009dfead = '\0';
    DAT_009dfeae = 0;
    FUN_0057e6b0(FUN_00592900,0);
  }
  FUN_00597180();
  if (*(char *)(param_1 + 0x14) == '\b') {
    FUN_0057e6b0(FUN_005917b0,param_1);
    FUN_00590430(0x248);
  }
  else {
    FUN_00590200();
    if (param_2 == 2) {
      *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x1c) + '\x02';
    }
    else if (param_2 == 1) {
      *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x1c) + '\x01';
      cVar1 = FUN_0059d510();
      if ((cVar1 != '\0') && (iVar3 = rand(), iVar3 % 5 == 0)) {
        switch(*(undefined1 *)(param_1 + 0x1c)) {
        case 0:
          *(undefined1 *)(param_1 + 0x14) = 0x48;
          break;
        case 4:
          *(undefined1 *)(param_1 + 0x14) = 0x49;
          break;
        case 0xb:
          *(undefined1 *)(param_1 + 0x14) = 0x4a;
          break;
        case 0x14:
          *(undefined1 *)(param_1 + 0x14) = 0x4b;
          break;
        case 0x18:
          *(undefined1 *)(param_1 + 0x14) = 0x4c;
          break;
        case 0x28:
          *(undefined1 *)(param_1 + 0x14) = 0x4d;
          break;
        case 0x2e:
          *(undefined1 *)(param_1 + 0x14) = 0x4e;
          break;
        case 0x32:
          *(undefined1 *)(param_1 + 0x14) = 0x4f;
          break;
        case 0x36:
          *(undefined1 *)(param_1 + 0x14) = 0x50;
          break;
        case 0x3a:
          *(undefined1 *)(param_1 + 0x14) = 0x51;
          break;
        case 0x3e:
          *(undefined1 *)(param_1 + 0x14) = 0x52;
        }
      }
      cVar1 = FUN_005970f0();
      if (((cVar1 == '\0') && (cVar1 = FUN_004014f0((int)*(short *)(param_1 + 0x18)), cVar1 == '\0')
          ) || (*(char *)(param_1 + 0x14) != ')')) {
        cVar1 = FUN_005970b0();
        if (((cVar1 == '\0') &&
            (cVar1 = FUN_00401450((int)*(short *)(param_1 + 0x18)), cVar1 == '\0')) ||
           ((*(char *)(param_1 + 0x14) != '\x19' && (*(char *)(param_1 + 0x14) != 'T')))) {
          cVar1 = FUN_005970b0();
          if (((cVar1 != '\0') ||
              (cVar1 = FUN_00401450((int)*(short *)(param_1 + 0x18)), cVar1 != '\0')) &&
             ((*(char *)(param_1 + 0x14) == '3' && (iVar3 = rand(), iVar3 % 5 == 0)))) {
            *(undefined1 *)(param_1 + 0x14) = 0x37;
          }
        }
        else {
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x29;
          }
        }
      }
      else {
        uVar2 = rand();
        uVar2 = uVar2 & 0x80000001;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
        }
        if (uVar2 != 0) {
          *(undefined1 *)(param_1 + 0x14) = 0x37;
        }
      }
      if ((((*(short *)(param_1 + 0x18) == 0xae2) || (*(short *)(param_1 + 0x18) == 0xaec)) ||
          (cVar1 = FUN_004013b0((int)*(short *)(param_1 + 0x18)), cVar1 != '\0')) &&
         (*(char *)(param_1 + 0x14) == ';')) {
        uVar2 = rand();
        uVar2 = uVar2 & 0x80000001;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
        }
        if (uVar2 != 0) {
          *(undefined1 *)(param_1 + 0x14) = 0xc;
        }
      }
      if (((((*(short *)(param_1 + 0x18) == 0x165f) || (*(short *)(param_1 + 0x18) == 0x1662)) ||
           ((*(short *)(param_1 + 0x18) == 0x1665 ||
            ((*(short *)(param_1 + 0x18) == 0x1668 || (*(short *)(param_1 + 0x18) == 0x1887)))))) ||
          (*(short *)(param_1 + 0x18) == 0x1888)) ||
         ((*(short *)(param_1 + 0x18) == 0x1889 || (*(short *)(param_1 + 0x18) == 0x188a)))) {
        uVar2 = rand();
        uVar2 = uVar2 & 0x80000001;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
        }
        if (uVar2 != 0) {
          if (((*(char *)(param_1 + 0x1c) == '\0') || (*(char *)(param_1 + 0x1c) == '6')) ||
             (*(char *)(param_1 + 0x1c) == ':')) {
            local_1d0 = 0x11;
          }
          else {
            local_1d0 = 0x1f;
          }
          *(undefined1 *)(param_1 + 0x14) = local_1d0;
        }
      }
      if ((((*(short *)(param_1 + 0x18) == 0) || (*(short *)(param_1 + 0x18) == 1)) ||
          (cVar1 = FUN_004011d0((int)*(short *)(param_1 + 0x18)), cVar1 != '\0')) &&
         (*(char *)(param_1 + 0x14) == '\x05')) {
        iVar3 = rand();
        if (iVar3 % 5 == 0) {
          *(undefined1 *)(param_1 + 0x14) = 0x37;
        }
      }
      else if ((((*(short *)(param_1 + 0x18) == 0x3d) || (*(short *)(param_1 + 0x18) == 0x30)) ||
               (cVar1 = FUN_00401270((int)*(short *)(param_1 + 0x18)), cVar1 != '\0')) &&
              (*(char *)(param_1 + 0x14) == '\x05')) {
        iVar3 = rand();
        if (iVar3 % 5 == 0) {
          *(undefined1 *)(param_1 + 0x14) = 0x37;
        }
      }
      else if ((((*(short *)(param_1 + 0x18) == 0x3d) || (*(short *)(param_1 + 0x18) == 0x30)) ||
               (cVar1 = FUN_00401270((int)*(short *)(param_1 + 0x18)), cVar1 != '\0')) &&
              (*(char *)(param_1 + 0x14) == '3')) {
        iVar3 = rand();
        if (iVar3 % 5 == 0) {
          *(undefined1 *)(param_1 + 0x14) = 0x38;
        }
      }
      else if ((*(short *)(param_1 + 0x18) == 0x1f17) || (*(short *)(param_1 + 0x18) == 0x1f1f)) {
        switch(*(undefined1 *)(param_1 + 0x14)) {
        case 5:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x37;
          }
          break;
        case 0xc:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x3b;
          }
          break;
        case 0x19:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x20;
          }
          break;
        case 0x29:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x21;
          }
          break;
        case 0x2f:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x22;
          }
          break;
        case 0x33:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x23;
          }
        }
      }
      else if (*(short *)(param_1 + 0x18) == 0x1f20) {
        switch(*(undefined1 *)(param_1 + 0x14)) {
        case 5:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x29;
          }
          break;
        case 0x2f:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x22;
          }
          break;
        case 0x37:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0xc;
          }
          break;
        case 0x3b:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x33;
          }
        }
      }
      else if (*(short *)(param_1 + 0x18) == 0x1f21) {
        switch(*(undefined1 *)(param_1 + 0x14)) {
        case 5:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x37;
          }
          break;
        case 0xc:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x3b;
          }
          break;
        case 0x19:
        case 0x54:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x20;
          }
          break;
        case 0x33:
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x23;
          }
        }
      }
      else if (*(short *)(param_1 + 0x18) == 0x1f22) {
        cVar1 = *(char *)(param_1 + 0x14);
        if (cVar1 == '\f') {
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 5;
          }
        }
        else if (cVar1 == ')') {
          iVar3 = rand();
          if (iVar3 % 5 == 0) {
            *(undefined1 *)(param_1 + 0x14) = 0x21;
          }
        }
        else if ((cVar1 == ';') && (iVar3 = rand(), iVar3 % 5 == 0)) {
          *(undefined1 *)(param_1 + 0x14) = 0x33;
        }
      }
    }
    else if ((param_2 == 0x12) &&
            (((*(short *)(param_1 + 0x18) == 0x2de || (*(short *)(param_1 + 0x18) == 0x4a2)) ||
             (cVar1 = FUN_00401310((int)*(short *)(param_1 + 0x18)), cVar1 != '\0')))) {
      iVar3 = rand();
      if (iVar3 % 5 == 0) {
        *(undefined1 *)(param_1 + 0x14) = 0x1f;
      }
      else {
        *(undefined1 *)(param_1 + 0x14) = 0x12;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x14) = (undefined1)param_2;
      if (param_2 - *(char *)(param_1 + 0x1c) == 3) {
        *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x1c) + '\x03';
        cVar1 = FUN_0059d510();
        if (((cVar1 != '\0') || (cVar1 = FUN_00597130(), cVar1 != '\0')) &&
           (iVar3 = rand(), iVar3 % 10 == 0)) {
          *(undefined1 *)(param_1 + 0x14) = 9;
        }
      }
      if ((*(char *)(param_1 + 8) != '\0') &&
         (cVar1 = FUN_004c7300((int)*(short *)(param_1 + 0x18)), cVar1 != '\0')) {
        *(undefined1 *)(param_1 + 0x14) = 0x46;
      }
      if (param_2 == 8) {
        if (*(int *)(param_1 + 0x54) != 0) {
          *(undefined4 *)(param_1 + 0x54) = 0;
          FUN_00599770();
          FUN_0057e6b0(FUN_0058f5b0,param_1);
        }
        FUN_00560d00(*(undefined4 *)(param_1 + 0xc));
        *(undefined1 *)(param_1 + 0x1c) = 8;
        if (DAT_009dfec8 == param_1) {
          FUN_0055ffd0(8);
        }
      }
    }
    *(undefined1 *)(param_1 + 0x17) = 0;
    cVar1 = FUN_005971c0(&local_18);
    if (cVar1 == '\0') {
      FUN_00590430(local_18);
    }
    else {
      if (param_2 == 2) {
        for (local_2c = 0; local_2c < *(int *)(param_1 + 0x7c); local_2c = local_2c + 1) {
          puVar4 = (undefined4 *)FUN_00537af0(local_2c);
          if ((*(int *)*puVar4 == 0xda) &&
             (piVar5 = (int *)FUN_00537af0(local_2c), *(int *)(*piVar5 + 4) == 2)) {
            local_18 = 1;
            break;
          }
        }
      }
      iVar3 = FUN_0057e4c0(local_18 + 1,FUN_00594630,param_1);
      *(int *)(param_1 + 0x10) = iVar3 + 1 + local_18;
    }
    if (param_1 == DAT_008bf300) {
      uVar6 = FUN_00599560(local_cc,DAT_008bf204);
      FUN_00429320(local_dc,uVar6);
    }
    if (param_1 == DAT_008bf2fc) {
      uVar6 = FUN_0058f5d0(local_ec);
      FUN_00429320(local_fc,uVar6);
    }
    FUN_005902e0();
    local_11 = *(char *)(DAT_007a8df0 + *(short *)(param_1 + 0x18));
    if (DAT_007ab51e != '\0') {
      local_30 = rand();
      local_30 = local_30 & 0x80000001;
      if ((int)local_30 < 0) {
        local_30 = (local_30 - 1 | 0xfffffffe) + 1;
      }
      if (local_30 == 0) {
        if ((*(char *)(param_1 + 0x27) == '\0') &&
           ((local_11 != '\n' ||
            ((((*(short *)(param_1 + 0x18) != 0x62c && (*(short *)(param_1 + 0x18) != 0x64a)) &&
              (*(short *)(param_1 + 0x18) != 0x653)) && (*(short *)(param_1 + 0x18) != 0x65a)))))) {
          if ((local_11 == '\n') &&
             (((*(short *)(param_1 + 0x18) == 0x650 || (*(short *)(param_1 + 0x18) == 0x660)) ||
              (*(short *)(param_1 + 0x18) == 0x671)))) {
            local_10c = operator_new(0x1c0);
            local_8 = 1;
            if (local_10c == (void *)0x0) {
              local_1e8 = (int *)0x0;
            }
            else {
              uVar7 = 0;
              uVar6 = 0;
              puVar4 = (undefined4 *)FUN_00546cd0(local_114,(int)*(char *)(param_1 + 0x15),1);
              local_1e8 = (int *)FUN_004bbbf0(0,0x659,(int)*(char *)(param_1 + 0x15),0,*puVar4,
                                              puVar4[1],uVar6,uVar7);
            }
            local_108 = local_1e8;
            local_8 = 0xffffffff;
            local_38 = local_1e8;
            (**(code **)(*local_1e8 + 4))();
          }
          else if ((local_11 == '\n') && (*(short *)(param_1 + 0x18) == 0x636)) {
            local_11c = operator_new(0x1c0);
            local_8 = 2;
            if (local_11c == (void *)0x0) {
              local_1ec = (int *)0x0;
            }
            else {
              uVar7 = 0;
              uVar6 = 0;
              puVar4 = (undefined4 *)FUN_00546cd0(local_124,(int)*(char *)(param_1 + 0x15),2);
              local_1ec = (int *)FUN_004bbbf0(0,0x659,(int)*(char *)(param_1 + 0x15),0,*puVar4,
                                              puVar4[1],uVar6,uVar7);
            }
            local_118 = local_1ec;
            local_8 = 0xffffffff;
            local_3c = local_1ec;
            (**(code **)(*local_1ec + 4))();
          }
        }
        else {
          local_104 = operator_new(0x1c0);
          local_8 = 0;
          if (local_104 == (void *)0x0) {
            local_1e4 = (int *)0x0;
          }
          else {
            local_1e4 = (int *)FUN_004bbbf0(0,0x659,(int)*(char *)(param_1 + 0x15),0,
                                            *(undefined4 *)(param_1 + 0x34),
                                            *(undefined4 *)(param_1 + 0x38),0,0);
          }
          local_100 = local_1e4;
          local_8 = 0xffffffff;
          local_34 = local_1e4;
          (**(code **)(*local_1e4 + 4))();
        }
      }
    }
    if ((*(short *)(param_1 + 0x18) == 0xf0) && (*(char *)(param_1 + 0x14) == '\x1f')) {
      local_12c = operator_new(0x1c0);
      local_8 = 3;
      if (local_12c == (void *)0x0) {
        local_1f0 = (int *)0x0;
      }
      else {
        local_1f0 = (int *)FUN_004bbbf0(0,0xf3,(int)*(char *)(param_1 + 0x15),0,
                                        *(undefined4 *)(param_1 + 0x34),
                                        *(undefined4 *)(param_1 + 0x38),0,0);
      }
      local_128 = local_1f0;
      local_8 = 0xffffffff;
      local_40 = local_1f0;
      (**(code **)(*local_1f0 + 4))();
    }
    if ((*(short *)(param_1 + 0x18) == 0x7d1) && (*(char *)(param_1 + 0x14) == '\x13')) {
      local_134 = operator_new(0x1c0);
      local_8 = 4;
      if (local_134 == (void *)0x0) {
        local_1f4 = (int *)0x0;
      }
      else {
        uVar7 = 0;
        uVar6 = 0;
        puVar4 = (undefined4 *)
                 FUN_00414220(*(int *)(param_1 + 0x34) + 10,*(int *)(param_1 + 0x38) + -2);
        local_1f4 = (int *)FUN_004bbbf0(0,0x2fa,(int)*(char *)(param_1 + 0x15),5,*puVar4,puVar4[1],
                                        uVar6,uVar7);
      }
      local_130 = local_1f4;
      local_8 = 0xffffffff;
      local_50 = local_1f4;
      local_144 = operator_new(0x1c0);
      local_8 = 5;
      if (local_144 == (void *)0x0) {
        local_1f8 = 0;
      }
      else {
        uVar7 = 0;
        uVar6 = 0;
        puVar4 = (undefined4 *)
                 FUN_00414220(*(int *)(param_1 + 0x34) + 4,*(int *)(param_1 + 0x38) + -5);
        local_1f8 = FUN_004bbbf0(0,0x2fa,(int)*(char *)(param_1 + 0x15),5,*puVar4,puVar4[1],uVar6,
                                 uVar7);
      }
      local_140 = local_1f8;
      local_8 = 0xffffffff;
      local_48 = local_1f8;
      local_154 = operator_new(0x1c0);
      local_8 = 6;
      if (local_154 == (void *)0x0) {
        local_1fc = 0;
      }
      else {
        uVar7 = 0;
        uVar6 = 0;
        puVar4 = (undefined4 *)
                 FUN_00414220(*(int *)(param_1 + 0x34) + -10,*(int *)(param_1 + 0x38) + -2);
        local_1fc = FUN_004bbbf0(0,0x2fa,(int)*(char *)(param_1 + 0x15),5,*puVar4,puVar4[1],uVar6,
                                 uVar7);
      }
      local_150 = local_1fc;
      local_8 = 0xffffffff;
      local_54 = local_1fc;
      local_164 = operator_new(0x1c0);
      local_8 = 7;
      if (local_164 == (void *)0x0) {
        local_200 = 0;
      }
      else {
        uVar7 = 0;
        uVar6 = 0;
        puVar4 = (undefined4 *)
                 FUN_00414220(*(int *)(param_1 + 0x34) + -10,*(int *)(param_1 + 0x38) + 5);
        local_200 = FUN_004bbbf0(0,0x2fa,(int)*(char *)(param_1 + 0x15),5,*puVar4,puVar4[1],uVar6,
                                 uVar7);
      }
      local_160 = local_200;
      local_8 = 0xffffffff;
      local_4c = local_200;
      local_174 = operator_new(0x1c0);
      local_8 = 8;
      if (local_174 == (void *)0x0) {
        local_204 = 0;
      }
      else {
        uVar7 = 0;
        uVar6 = 0;
        puVar4 = (undefined4 *)
                 FUN_00414220(*(int *)(param_1 + 0x34) + 4,*(int *)(param_1 + 0x38) + 5);
        local_204 = FUN_004bbbf0(0,0x2fa,(int)*(char *)(param_1 + 0x15),5,*puVar4,puVar4[1],uVar6,
                                 uVar7);
      }
      local_170 = local_204;
      local_8 = 0xffffffff;
      local_44 = local_204;
      (**(code **)(*local_50 + 4))();
      FUN_0057e4c0(500,FUN_0058f590,local_48);
      FUN_0057e4c0(1000,FUN_0058f590,local_54);
      FUN_0057e4c0(0x5dc,FUN_0058f590,local_4c);
      FUN_0057e4c0(2000,FUN_0058f590,local_44);
      if (DAT_007ab517 == '\0') {
        DAT_007ab517 = '\x01';
        DAT_007686c4 = 0x20;
        FUN_0057e4c0(0x32,FUN_004e1500,0);
      }
    }
    if ((*(short *)(param_1 + 0x18) == 0x9f0) && (*(char *)(param_1 + 0x14) == '\x13')) {
      for (local_9c = 0; local_9c < 0x10; local_9c = local_9c + 1) {
        local_184 = operator_new(0x1c0);
        local_8 = 9;
        if (local_184 == (void *)0x0) {
          local_208 = (int *)0x0;
        }
        else {
          uVar7 = 0;
          uVar6 = 0;
          puVar4 = (undefined4 *)
                   FUN_00414220((int)(char)(&DAT_007203a4)[local_9c * 2] + *(int *)(param_1 + 0x34),
                                (int)(char)(&DAT_007203a5)[local_9c * 2] + *(int *)(param_1 + 0x38))
          ;
          local_208 = (int *)FUN_004bbbf0(0,10,(int)*(char *)(param_1 + 0x15),0,*puVar4,puVar4[1],
                                          uVar6,uVar7);
        }
        local_180 = local_208;
        local_8 = 0xffffffff;
        local_98[local_9c] = local_208;
      }
      (**(code **)(*local_98[0] + 4))();
      for (local_9c = 1; local_9c < 0x10; local_9c = local_9c + 1) {
        FUN_0057e4c0(local_9c * 200,FUN_0058f590,local_98[local_9c]);
      }
    }
    if ((*(short *)(param_1 + 0x18) == 0x1a1e) && (*(char *)(param_1 + 0x14) == '\x02')) {
      local_194 = operator_new(0x1c0);
      local_8 = 10;
      if (local_194 == (void *)0x0) {
        local_20c = (int *)0x0;
      }
      else {
        local_20c = (int *)FUN_004bbbf0(0,0x1a12,0,0,*(undefined4 *)(param_1 + 0x34),
                                        *(undefined4 *)(param_1 + 0x38),0,0);
      }
      local_190 = local_20c;
      local_8 = 0xffffffff;
      local_a0 = local_20c;
      (**(code **)(*local_20c + 4))();
    }
    if ((*(short *)(param_1 + 0x18) == 0x1a1f) && (*(char *)(param_1 + 0x14) == '\x02')) {
      local_19c = operator_new(0x1c0);
      local_8 = 0xb;
      if (local_19c == (void *)0x0) {
        local_210 = (int *)0x0;
      }
      else {
        local_210 = (int *)FUN_004bbbf0(0,0x1a13,0,0,*(undefined4 *)(param_1 + 0x34),
                                        *(undefined4 *)(param_1 + 0x38),0,0);
      }
      local_198 = local_210;
      local_8 = 0xffffffff;
      local_a4 = local_210;
      (**(code **)(*local_210 + 4))();
    }
    if ((*(short *)(param_1 + 0x18) == 0x1a20) && (*(char *)(param_1 + 0x14) == '\x02')) {
      local_1a4 = operator_new(0x1c0);
      local_8 = 0xc;
      if (local_1a4 == (void *)0x0) {
        local_214 = (int *)0x0;
      }
      else {
        local_214 = (int *)FUN_004bbbf0(0,0x1a14,0,0,*(undefined4 *)(param_1 + 0x34),
                                        *(undefined4 *)(param_1 + 0x38),0,0);
      }
      local_1a0 = local_214;
      local_8 = 0xffffffff;
      local_a8 = local_214;
      (**(code **)(*local_214 + 4))();
    }
    if ((((((*(short *)(param_1 + 0x18) == 0x1d73) || (*(short *)(param_1 + 0x18) == 0x1d85)) ||
          (*(short *)(param_1 + 0x18) == 0x1d86)) && (*(char *)(param_1 + 0x14) == '\x1e')) ||
        (((*(short *)(param_1 + 0x18) == 0x1ebe && (*(char *)(param_1 + 0x14) == '\x1e')) ||
         ((*(short *)(param_1 + 0x18) == 0x1f77 && (*(char *)(param_1 + 0x14) == '\x1e')))))) &&
       (DAT_007ab517 == '\0')) {
      DAT_007ab517 = '\x01';
      DAT_007686c4 = 0x40;
      FUN_0057e4c0(0x32,FUN_004e1500,0);
    }
    if ((*(char *)(param_1 + 200) != '\0') &&
       ((iVar3 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x14)),
        iVar3 == 0 ||
        (iVar3 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x14)),
        (*(byte *)(iVar3 + 0x16 + *(char *)(param_1 + 0x17) * 0x20) & 1) != 0)))) {
      if (*(int *)(param_1 + 0x88) == 0) {
        if (*(int *)(param_1 + 0x70) != 0) {
          for (local_ac = 0; local_ac < **(short **)(param_1 + 0x70); local_ac = local_ac + 1) {
            if ((*(short *)(*(int *)(*(int *)(param_1 + 0x70) + 8) + local_ac * 2) != 0) &&
               (local_b0 = FUN_0059b260(*(undefined4 *)
                                         (*(int *)(*(int *)(param_1 + 0x70) + 4) + local_ac * 4)),
               local_b0 != 0)) {
              local_b4 = FUN_0059d3e0();
              if ((local_b4 < 1) ||
                 ((*(char *)(local_b0 + 0x14) == '\b' || (cVar1 = FUN_0059c7e0(), cVar1 != '\0'))))
              {
                cVar1 = FUN_0041def0();
                if ((cVar1 == '\0') ||
                   ((*(char *)(local_b0 + 0x14) == '\b' || (cVar1 = FUN_0059c7e0(), cVar1 != '\0')))
                   ) {
                  FUN_00599280();
                }
                else {
                  local_1bc = operator_new(0x1c0);
                  local_8 = 0xe;
                  if (local_1bc == (void *)0x0) {
                    local_21c = (int *)0x0;
                  }
                  else {
                    uVar7 = 0;
                    uVar6 = 0;
                    puVar4 = (undefined4 *)FUN_00546c90(local_1c4,(int)*(char *)(param_1 + 0x15));
                    local_21c = (int *)FUN_004bbbf0(0,0x4e0,0,0,*puVar4,puVar4[1],uVar6,uVar7);
                  }
                  local_1b8 = local_21c;
                  local_8 = 0xffffffff;
                  local_bc = local_21c;
                  (**(code **)(*local_21c + 4))();
                }
              }
              else {
                local_1ac = operator_new(0x1c0);
                local_8 = 0xd;
                if (local_1ac == (void *)0x0) {
                  local_218 = (int *)0x0;
                }
                else {
                  uVar7 = 0;
                  uVar6 = 0;
                  puVar4 = (undefined4 *)FUN_00546c90(local_1b4,(int)*(char *)(param_1 + 0x15));
                  local_218 = (int *)FUN_004bbbf0(0,local_b4,0,0,*puVar4,puVar4[1],uVar6,uVar7);
                }
                local_1a8 = local_218;
                local_8 = 0xffffffff;
                local_b8 = local_218;
                (**(code **)(*local_218 + 4))();
              }
            }
          }
        }
      }
      else {
        FUN_00595280();
      }
    }
  }
LAB_00596f27:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5970b0  FUN_005970b0  size=61 ===== */

undefined1 __fastcall FUN_005970b0(int param_1)

{
  undefined1 local_c;
  
  if ((*(short *)(param_1 + 0x18) == 0x1a02) || (*(short *)(param_1 + 0x18) == 0x1a05)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 5970f0  FUN_005970f0  size=61 ===== */

undefined1 __fastcall FUN_005970f0(int param_1)

{
  undefined1 local_c;
  
  if ((*(short *)(param_1 + 0x18) == 0x1a0f) || (*(short *)(param_1 + 0x18) == 0x19fa)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 597130  FUN_00597130  size=76 ===== */

undefined1 __fastcall FUN_00597130(int param_1)

{
  undefined1 local_c;
  
  if (((*(short *)(param_1 + 0x18) == 0x2862) || (*(short *)(param_1 + 0x18) == 0x28f3)) ||
     (*(short *)(param_1 + 0x18) == 0x25bc)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 597180  FUN_00597180  size=5 ===== */

void FUN_00597180(void)

{
  return;
}



/* ===== 597190  FUN_00597190  size=39 ===== */

uint FUN_00597190(uint param_1)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    bVar2 = (byte)(uVar1 >> 1);
    uVar1 = (param_1 >> (bVar2 & 0x1f)) + (1 << (bVar2 & 0x1f)) >> 1;
  }
  return uVar1;
}



/* ===== 5971c0  FUN_005971c0  size=671 ===== */

undefined4 __thiscall FUN_005971c0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((*(short *)(param_1 + 0x18) < 0) || (DAT_007a8df8 <= *(short *)(param_1 + 0x18))) {
    FUN_00437020(DAT_00762a6c,s_Sprite_file__d__d_spr_exceed__007203dc,
                 (int)*(short *)(param_1 + 0x18),0);
    uVar2 = 0;
  }
  else {
    *(char *)(param_1 + 0x17) = *(char *)(param_1 + 0x17) + '\x01';
    if (*(char *)(param_1 + 0x17) <
        *(char *)(*(short *)(param_1 + 0x18) * 0x3d8 + DAT_009dfecc + 1 +
                 *(char *)(param_1 + 0x14) * 8)) {
      cVar1 = FUN_004010f0((int)*(short *)(param_1 + 0x18));
      if ((cVar1 != '\0') &&
         ((((*(char *)(param_1 + 0x14) == '\0' || (*(char *)(param_1 + 0x14) == '\x14')) ||
           (*(char *)(param_1 + 0x14) == '\x18')) || (*(char *)(param_1 + 0x14) == '>')))) {
        switch(*(undefined1 *)(param_1 + 0x1c)) {
        case 0:
          *(undefined1 *)(param_1 + 0x14) = 0;
          break;
        case 0x14:
          *(undefined1 *)(param_1 + 0x14) = 0x14;
          break;
        case 0x18:
          *(undefined1 *)(param_1 + 0x14) = 0x18;
          break;
        case 0x3e:
          *(undefined1 *)(param_1 + 0x14) = 0x3e;
        }
      }
      uVar2 = FUN_005974c0(1);
      *param_2 = uVar2;
      uVar2 = 1;
    }
    else {
      if (*(char *)(DAT_007a8de0 + *(short *)(param_1 + 0x18)) == '\x02') {
        if (*(char *)(param_1 + 0x14) == ',') {
          if (*(char *)(param_1 + 0x2b) != '\x02') {
            *(undefined1 *)(param_1 + 0x2b) = 2;
            if (*(char *)(DAT_007a8dd4 + *(short *)(param_1 + 0x18)) == '\0') {
              *(undefined1 *)(param_1 + 0x1c) = 4;
            }
            else {
              *(undefined1 *)(param_1 + 0x1c) = 0xb;
            }
          }
        }
        else if ((*(char *)(param_1 + 0x14) == '-') && (*(char *)(param_1 + 0x2b) != '\x01')) {
          *(undefined1 *)(param_1 + 0x2b) = 1;
          *(undefined1 *)(param_1 + 0x1c) = 0;
        }
      }
      cVar1 = FUN_004010f0((int)*(short *)(param_1 + 0x18));
      if (cVar1 != '\0') {
        *(char *)(param_1 + 300) = '\x01' - (*(char *)(param_1 + 300) != '\0');
        if (*(char *)(param_1 + 300) == '\0') {
          if (*(char *)(param_1 + 0x14) == '\x14') {
            *(undefined1 *)(param_1 + 0x1c) = 0;
            *(undefined1 *)(param_1 + 0x14) = 0;
          }
          else if (*(char *)(param_1 + 0x14) == '>') {
            *(undefined1 *)(param_1 + 0x1c) = 0x18;
            *(undefined1 *)(param_1 + 0x14) = 0x18;
          }
        }
        else if (*(char *)(param_1 + 0x14) == '\0') {
          *(undefined1 *)(param_1 + 0x1c) = 0x14;
          *(undefined1 *)(param_1 + 0x14) = 0x14;
        }
        else if (*(char *)(param_1 + 0x14) == '\x18') {
          *(undefined1 *)(param_1 + 0x1c) = 0x3e;
          *(undefined1 *)(param_1 + 0x14) = 0x3e;
        }
      }
      *(undefined1 *)(param_1 + 0x17) = 0;
      uVar2 = FUN_005974c0(1);
      *param_2 = uVar2;
      if ((*(char *)(param_1 + 0x122) != '\0') &&
         (*(char *)(param_1 + 0x1c) + 2 == (int)*(char *)(param_1 + 0x14))) {
        *(undefined1 *)(param_1 + 0x122) = 0;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ===== 5974c0  FUN_005974c0  size=2996 ===== */

undefined4 __thiscall FUN_005974c0(int param_1,char param_2)

{
  short sVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  undefined4 local_68;
  int local_4c;
  int local_48;
  uint local_34;
  int local_28;
  int local_20;
  uint local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f429b;
  local_10 = *unaff_FS_OFFSET;
  uVar4 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((*(int *)(param_1 + 0x1ac) != 0) &&
     (*(int *)(*(int *)(param_1 + 0x1ac) + 0x14) != (int)*(char *)(param_1 + 0x14))) {
    if (*(int *)(param_1 + 0x1ac) != 0) {
      if (*(undefined4 **)(param_1 + 0x1ac) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x1ac))(1,uVar4);
      }
      *(undefined4 *)(param_1 + 0x1ac) = 0;
    }
    pvVar5 = operator_new(0x20);
    local_8 = 0;
    if (pvVar5 == (void *)0x0) {
      local_68 = 0;
    }
    else {
      local_68 = FUN_005682a0();
    }
    *(undefined4 *)(param_1 + 0x1ac) = local_68;
    *(int *)(*(int *)(param_1 + 0x1ac) + 0x14) = (int)*(char *)(param_1 + 0x14);
  }
  local_8 = 0xffffffff;
  if ((*(char *)(param_1 + 0x15) < '\0') || ('\a' < *(char *)(param_1 + 0x15))) {
    FUN_00437020(DAT_00762a6c,s_Direction_Error__d__Changed_0__007203fc,
                 (int)*(char *)(param_1 + 0x15));
    *(undefined1 *)(param_1 + 0x15) = 0;
  }
  iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x14));
  if (iVar6 == 0) {
    if (*(char *)(param_1 + 0x14) < '\x01') {
      if ((*(short *)(DAT_007a8dd0 + *(short *)(param_1 + 0x18) * 2) < 0) ||
         (*(char *)(param_1 + 0x15) != '\x06')) {
        sVar1 = *(short *)(param_1 + 0x18);
      }
      else {
        sVar1 = *(short *)(DAT_007a8dd0 + *(short *)(param_1 + 0x18) * 2);
      }
      local_28 = (int)sVar1;
      if (**(int **)(DAT_007a8e00 + local_28 * 4) == 0) {
        uVar7 = FUN_004a16c0(local_28,0);
        **(undefined4 **)(DAT_007a8e00 + local_28 * 4) = uVar7;
      }
      *(undefined4 *)(param_1 + 0x8c) = **(undefined4 **)(DAT_007a8e00 + local_28 * 4);
      if ((*(int *)(param_1 + 0x8c) == 0) && (param_1 != DAT_009dfec8)) {
        FUN_00437020(DAT_00762a6c,s_Sprite_file__d__d_spr_doesn_t_ex_00720434,
                     (int)*(short *)(param_1 + 0x18),0);
        if (**(int **)(DAT_007a8e00 + 0x1180) == 0) {
          uVar7 = FUN_004a16c0(0x460,0);
          **(undefined4 **)(DAT_007a8e00 + 0x1180) = uVar7;
        }
        *(undefined4 *)(param_1 + 0x8c) = **(undefined4 **)(DAT_007a8e00 + 0x1180);
        *(undefined2 *)(param_1 + 0x18) = 0x460;
        *(undefined1 *)(param_1 + 0x17) = 0;
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      iVar6 = (int)*(short *)(DAT_007a8dec + local_28 * 2);
      if (iVar6 < 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
      else {
        if (**(int **)(DAT_007a8e00 + iVar6 * 4) == 0) {
          uVar7 = FUN_004a16c0(iVar6,0);
          **(undefined4 **)(DAT_007a8e00 + iVar6 * 4) = uVar7;
        }
        *(undefined4 *)(param_1 + 0x90) = **(undefined4 **)(DAT_007a8e00 + iVar6 * 4);
      }
      *(undefined1 *)(param_1 + 0x1d) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      uVar7 = 0;
      goto LAB_00598062;
    }
    iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x1c));
    if (iVar6 == 0) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      local_14 = 0;
      if (DAT_009dfec8 == param_1) {
        FUN_0055ffd0(0);
      }
    }
    else {
      local_14 = (int)*(char *)(param_1 + 0x1c);
    }
  }
  else {
    local_14 = (int)*(char *)(param_1 + 0x14);
  }
  iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
    local_18 = (int)*(short *)(iVar6 + *(char *)(param_1 + 0x17) * 0x20) ^ 0x1951;
    if (local_18 == 0xffffffff) {
      iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x1c));
      local_18 = (int)*(short *)(iVar6 + *(char *)(param_1 + 0x17) * 0x20) ^ 0x1951;
    }
    if (*(char *)(*(short *)(param_1 + 0x18) * 0x3d8 + DAT_009dfecc + local_14 * 8) != '\0') {
      local_18 = (int)*(char *)(param_1 + 0x15) + local_18;
    }
    iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
    iVar6 = (int)*(short *)(iVar6 + 0x10 + *(char *)(param_1 + 0x17) * 0x20);
    if (iVar6 == -1) {
      if (*(int *)(*(int *)(DAT_007a8e00 + *(short *)(param_1 + 0x18) * 4) + local_18 * 4) == 0) {
        if (((DAT_0077c8c6 == '\0') || (*(char *)(param_1 + 0x14) != '\b')) ||
           ((cVar2 = FUN_004c7300((int)*(short *)(param_1 + 0x18)), cVar2 == '\0' &&
            (cVar2 = FUN_00401190((int)*(short *)(param_1 + 0x18)), cVar2 == '\0')))) {
          uVar7 = FUN_004a16c0((int)*(short *)(param_1 + 0x18),local_18);
          *(undefined4 *)(*(int *)(DAT_007a8e00 + *(short *)(param_1 + 0x18) * 4) + local_18 * 4) =
               uVar7;
        }
        else {
          uVar7 = FUN_004a1750((int)*(short *)(param_1 + 0x18),local_18);
          *(undefined4 *)(*(int *)(DAT_007a8e00 + *(short *)(param_1 + 0x18) * 4) + local_18 * 4) =
               uVar7;
        }
      }
      *(undefined4 *)(param_1 + 0x8c) =
           *(undefined4 *)(*(int *)(DAT_007a8e00 + *(short *)(param_1 + 0x18) * 4) + local_18 * 4);
      if ((*(int *)(param_1 + 0x8c) == 0) && (param_1 != DAT_009dfec8)) {
        FUN_00437020(DAT_00762a6c,s_Sprite_file__d__d_spr_doesn_t_ex_00720458,
                     (int)*(short *)(param_1 + 0x18),0);
        if (**(int **)(DAT_007a8e00 + 0x1180) == 0) {
          uVar7 = FUN_004a16c0(0x460,0);
          **(undefined4 **)(DAT_007a8e00 + 0x1180) = uVar7;
        }
        *(undefined4 *)(param_1 + 0x8c) = **(undefined4 **)(DAT_007a8e00 + 0x1180);
        *(undefined2 *)(param_1 + 0x18) = 0x460;
        *(undefined1 *)(param_1 + 0x17) = 0;
        *(undefined1 *)(param_1 + 0x14) = 0;
        local_14 = 0;
        local_18 = 0;
      }
    }
    else {
      if (*(int *)(*(int *)(DAT_007a8e00 + iVar6 * 4) + local_18 * 4) == 0) {
        if ((DAT_0077c8c6 == '\0') || (*(char *)(param_1 + 0x14) != '\b')) {
          uVar7 = FUN_004a16c0(iVar6,local_18);
          *(undefined4 *)(*(int *)(DAT_007a8e00 + iVar6 * 4) + local_18 * 4) = uVar7;
        }
        else {
          uVar7 = FUN_004a1750(iVar6,local_18);
          *(undefined4 *)(*(int *)(DAT_007a8e00 + iVar6 * 4) + local_18 * 4) = uVar7;
        }
      }
      *(undefined4 *)(param_1 + 0x8c) =
           *(undefined4 *)(*(int *)(DAT_007a8e00 + iVar6 * 4) + local_18 * 4);
      if ((*(int *)(param_1 + 0x8c) == 0) && (param_1 != DAT_009dfec8)) {
        FUN_00437020(DAT_00762a6c,s_Sprite_file__d__d_spr_doesn_t_ex_0072047c,iVar6,0);
        if (**(int **)(DAT_007a8e00 + 0x1180) == 0) {
          uVar7 = FUN_004a16c0(0x460,0);
          **(undefined4 **)(DAT_007a8e00 + 0x1180) = uVar7;
        }
        *(undefined4 *)(param_1 + 0x8c) = **(undefined4 **)(DAT_007a8e00 + 0x1180);
        *(undefined2 *)(param_1 + 0x18) = 0x460;
        *(undefined1 *)(param_1 + 0x17) = 0;
        *(undefined1 *)(param_1 + 0x14) = 0;
        local_14 = 0;
        local_18 = 0;
      }
    }
    if (*(int *)(DAT_007a8db8 + *(short *)(param_1 + 0x18) * 8) == 0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    else {
      FUN_00598db0(local_18);
    }
    iVar8 = FUN_0059de30((int)*(short *)(param_1 + 0x18));
    if (iVar8 != 0) {
      FUN_0059de30((int)*(short *)(param_1 + 0x18));
      iVar8 = (int)(char)(&DAT_0076c328)[*(char *)(param_1 + 0x1c)];
      if ((0 < iVar8) && (iVar8 < 6)) {
        uVar4 = local_18;
        uVar3 = FUN_00598080(iVar8 + -1);
        FUN_00598eb0(uVar3,uVar4);
      }
    }
    if (iVar6 == -1) {
      sVar1 = *(short *)(DAT_007a8dec + *(short *)(param_1 + 0x18) * 2);
    }
    else {
      sVar1 = *(short *)(DAT_007a8dec + iVar6 * 2);
    }
    local_20 = (int)sVar1;
    if (local_20 < 0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    else {
      if (*(int *)(*(int *)(DAT_007a8e00 + local_20 * 4) + local_18 * 4) == 0) {
        uVar7 = FUN_004a16c0(local_20,local_18);
        *(undefined4 *)(*(int *)(DAT_007a8e00 + local_20 * 4) + local_18 * 4) = uVar7;
      }
      *(undefined4 *)(param_1 + 0x90) =
           *(undefined4 *)(*(int *)(DAT_007a8e00 + local_20 * 4) + local_18 * 4);
    }
    iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
    *(byte *)(param_1 + 0x1d) = *(byte *)(iVar6 + 0x15 + *(char *)(param_1 + 0x17) * 0x20) ^ 0x2b;
    if ((param_2 != '\0') && (DAT_009dfec8 != 0)) {
      uVar4 = FUN_005980a0(0);
      srand(uVar4);
      iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
      uVar4 = (uint)*(ushort *)(iVar6 + 0xc + *(char *)(param_1 + 0x17) * 0x20);
      if ((uVar4 != 0) && (uVar4 < 6)) {
        if (uVar4 == 1) {
          local_34 = 0;
        }
        else {
          local_34 = rand();
          local_34 = local_34 % uVar4;
        }
        iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
        if (*(short *)(iVar6 + *(char *)(param_1 + 0x17) * 0x20 + 2 + local_34 * 2) != 0) {
          iVar8 = (((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) -
                  ((*(int *)(param_1 + 0x34) + -0x8000 >> 1) + 0x8000)) *
                  (((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) -
                  ((*(int *)(param_1 + 0x34) + -0x8000 >> 1) + 0x8000)) +
                  (*(int *)(DAT_009dfec8 + 0x38) - *(int *)(param_1 + 0x38)) *
                  (*(int *)(DAT_009dfec8 + 0x38) - *(int *)(param_1 + 0x38));
          FUN_00597190(iVar8);
          iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
          if (*(char *)(iVar6 + 0x14 + *(char *)(param_1 + 0x17) * 0x20) == '\x01') {
            iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
            FUN_005689a0((int)*(short *)(iVar6 + *(char *)(param_1 + 0x17) * 0x20 + 2 + local_34 * 2
                                        ));
          }
          else {
            iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
            if (*(char *)(iVar6 + 0x14 + *(char *)(param_1 + 0x17) * 0x20) == '\x02') {
              iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14,iVar8);
              FUN_00568600((int)*(short *)(iVar6 + *(char *)(param_1 + 0x17) * 0x20 + 2 +
                                          local_34 * 2),iVar8);
            }
            else {
              iVar6 = FUN_00447470((int)*(short *)(param_1 + 0x18),local_14);
              FUN_005688d0((int)*(short *)(iVar6 + *(char *)(param_1 + 0x17) * 0x20 + 2 +
                                          local_34 * 2));
            }
          }
        }
      }
    }
    if ((DAT_009dfec8 != 0) && (*(int *)(param_1 + 0x1ac) != 0)) {
      iVar6 = *(int *)(DAT_009dfec8 + 0x38);
      iVar8 = *(int *)(param_1 + 0x38);
      local_4c = labs(*(int *)(DAT_009dfec8 + 0x34) - *(int *)(param_1 + 0x34) >> 1);
      local_48 = labs(iVar6 - iVar8);
      if (0xe < local_4c + local_48) {
        local_4c = 0xe;
        local_48 = 0;
      }
      FUN_00568590(100 - ((local_4c * local_4c + local_48 * local_48) * 0xe) / 0x14,
                   0x40 - ((local_4c + local_48) * 0x3f) / 0xe);
    }
    uVar7 = FUN_0059bdf0(local_14,(int)*(char *)(param_1 + 0x17));
  }
LAB_00598062:
  *unaff_FS_OFFSET = local_10;
  return uVar7;
}



/* ===== 598080  FUN_00598080  size=23 ===== */

undefined2 __thiscall FUN_00598080(int param_1,int param_2)

{
  return *(undefined2 *)(param_1 + param_2 * 2);
}



/* ===== 5980a0  FUN_005980a0  size=18 ===== */

void FUN_005980a0(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 5980c0  FUN_005980c0  size=152 ===== */

void __thiscall FUN_005980c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (((((iVar1 < 4) || (puVar2 = (undefined4 *)FUN_00537af0(iVar1 + -1), *(int *)*puVar2 != 0xda))
       || (piVar3 = (int *)FUN_00537af0(iVar1 + -1), *(int *)(*piVar3 + 4) != param_2)) ||
      (param_2 != 2)) && (puVar2 = operator_new(8), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 0xda;
    puVar2[1] = param_2;
    FUN_0059dc70(puVar2);
  }
  return;
}



/* ===== 598160  FUN_00598160  size=180 ===== */

void FUN_00598160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 *local_2c;
  undefined1 local_24 [8];
  void *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f42cb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = operator_new(0x10);
  local_8 = 0;
  if (local_1c == (void *)0x0) {
    local_2c = (undefined4 *)0x0;
  }
  else {
    local_2c = (undefined4 *)FUN_00598220(uVar1);
  }
  local_18 = local_2c;
  local_8 = 0xffffffff;
  local_14 = local_2c;
  if (local_2c != (undefined4 *)0x0) {
    *local_2c = 0x7a;
    FUN_0040cf50(local_24,&param_1);
    local_14[1] = param_3;
    FUN_0059dc70(local_14);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 598220  FUN_00598220  size=25 ===== */

undefined4 __fastcall FUN_00598220(undefined4 param_1)

{
  FUN_0040cf40();
  return param_1;
}



/* ===== 598240  FUN_00598240  size=226 ===== */

void __thiscall FUN_00598240(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_10;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((2 < iVar1) && (puVar2 = (undefined4 *)FUN_00537af0(iVar1 + -1), *(int *)*puVar2 == 199)) {
    piVar3 = (int *)FUN_00537af0(iVar1 + -1);
    *(undefined4 *)(*piVar3 + 4) = param_2;
    return;
  }
  local_10 = 0;
  do {
    if (iVar1 <= local_10) {
LAB_005982d9:
      puVar2 = operator_new(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 199;
        puVar2[1] = param_2;
        puVar2[2] = param_3;
        FUN_0059dc70(puVar2);
      }
      return;
    }
    puVar2 = (undefined4 *)FUN_00537af0(local_10);
    if (*(int *)*puVar2 == 199) {
      FUN_00537b10(local_10);
      goto LAB_005982d9;
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* ===== 598330  FUN_00598330  size=351 ===== */

void FUN_00598330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined1 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8,
                 undefined4 param_9,undefined2 param_10,undefined4 param_11,undefined4 param_12,
                 undefined1 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 byte param_17,undefined1 param_18,undefined1 param_19)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 *local_30;
  undefined1 local_28 [8];
  void *local_20;
  undefined4 *local_1c;
  char local_15;
  undefined4 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f42fb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_20 = operator_new(0x44);
  local_8 = 0;
  if (local_20 == (void *)0x0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    local_30 = (undefined4 *)FUN_00598490(uVar1);
  }
  local_1c = local_30;
  local_8 = 0xffffffff;
  local_14 = local_30;
  *local_30 = 3;
  FUN_0040cf50(local_28,&param_1);
  *(undefined1 *)((int)local_14 + 0x13) = param_5;
  local_14[1] = param_6;
  *(undefined1 *)((int)local_14 + 0x12) = param_7;
  *(undefined1 *)((int)local_14 + 0x1e) = param_8;
  *(undefined1 *)((int)local_14 + 0x1f) = param_13;
  local_14[5] = param_3;
  *(undefined2 *)(local_14 + 4) = param_4;
  local_14[6] = param_9;
  *(undefined2 *)(local_14 + 7) = param_10;
  local_14[8] = param_11;
  local_14[9] = param_12;
  local_14[10] = param_14;
  local_14[0xe] = param_15;
  local_14[0xf] = param_16;
  local_15 = (char)param_17 >> 4;
  param_17 = param_17 & 0xf;
  *(char *)((int)local_14 + 0x43) = local_15;
  *(byte *)(local_14 + 0x10) = param_17;
  *(undefined1 *)((int)local_14 + 0x41) = param_18;
  *(undefined1 *)((int)local_14 + 0x42) = param_19;
  FUN_0059dc70(local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 598490  FUN_00598490  size=25 ===== */

undefined4 __fastcall FUN_00598490(undefined4 param_1)

{
  FUN_0040cf40();
  return param_1;
}



/* ===== 5984b0  FUN_005984b0  size=67 ===== */

void FUN_005984b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  *puVar1 = 0xb9;
  puVar1[1] = param_1;
  FUN_0059dc70(puVar1);
  return;
}



/* ===== 598500  FUN_00598500  size=202 ===== */

void __thiscall FUN_00598500(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_10;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((2 < iVar1) && (puVar2 = (undefined4 *)FUN_00537af0(iVar1 + -1), *(int *)*puVar2 == 0x71)) {
    piVar3 = (int *)FUN_00537af0(iVar1 + -1);
    *(undefined4 *)(*piVar3 + 4) = param_2;
    return;
  }
  local_10 = 0;
  do {
    if (iVar1 <= local_10) {
LAB_00598590:
      puVar2 = operator_new(8);
      *puVar2 = 0x71;
      puVar2[1] = param_2;
      FUN_0059dc70(puVar2);
      return;
    }
    puVar2 = (undefined4 *)FUN_00537af0(local_10);
    if (*(int *)*puVar2 == 0x71) {
      FUN_00537b10(local_10);
      goto LAB_00598590;
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* ===== 5985d0  FUN_005985d0  size=78 ===== */

void FUN_005985d0(undefined2 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  *puVar1 = 0xa4;
  *(undefined2 *)(puVar1 + 1) = param_1;
  *(undefined1 *)((int)puVar1 + 6) = param_2;
  FUN_0059dc70(puVar1);
  return;
}



/* ===== 598620  FUN_00598620  size=112 ===== */

void FUN_00598620(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x18);
  *puVar1 = 0x8e;
  *(undefined1 *)(puVar1 + 1) = param_1;
  *(undefined1 *)((int)puVar1 + 5) = param_2;
  puVar1[2] = param_3;
  puVar1[4] = param_5;
  puVar1[3] = param_4;
  puVar1[5] = param_6;
  FUN_0059dc70(puVar1);
  return;
}



/* ===== 598690  FUN_00598690  size=76 ===== */

void FUN_00598690(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  *puVar1 = 8;
  *(undefined1 *)(puVar1 + 1) = param_1;
  puVar1[2] = param_2;
  FUN_0059dc70(puVar1);
  return;
}



/* ===== 5986e0  FUN_005986e0  size=94 ===== */

void FUN_005986e0(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x14);
  *puVar1 = 0x10;
  *(undefined1 *)(puVar1 + 1) = param_1;
  puVar1[2] = param_2;
  puVar1[3] = param_3;
  puVar1[4] = param_4;
  FUN_0059dc70(puVar1);
  return;
}



/* ===== 598740  FUN_00598740  size=308 ===== */

undefined4 __fastcall FUN_00598740(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  
  if ((*(int *)(param_1 + 0x7c) == 0) || (piVar2 = (int *)FUN_00537af0(0), *piVar2 == 0)) {
    if (*(char *)(param_1 + 0x17) != '\0') {
      if (((int)*(char *)(param_1 + 0x14) == *(char *)(param_1 + 0x1c) + 3) ||
         ((*(char *)(param_1 + 0x14) == '\t' && (cVar1 = FUN_0059d510(), cVar1 != '\0')))) {
        FUN_0057e6b0(FUN_00594630,param_1);
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      return uVar5;
    }
    return 0;
  }
  if (*(char *)(param_1 + 0x17) != '\0') {
    return 1;
  }
  puVar3 = (undefined4 *)FUN_00537af0(0);
  if (((*(int *)*puVar3 != 0xda) ||
      (piVar2 = (int *)FUN_00537af0(0), *(int *)(*piVar2 + 4) != *(char *)(param_1 + 0x1c) + 3)) &&
     ((piVar2 = (int *)FUN_00537af0(0), *(int *)(*piVar2 + 4) != 9 ||
      (cVar1 = FUN_0059d510(), cVar1 == '\0')))) {
    return 1;
  }
  pvVar4 = (void *)FUN_0059b9e0();
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  FUN_0057e6b0(FUN_0059d840,param_1);
  return 0;
}



/* ===== 598890  FUN_00598890  size=61 ===== */

undefined4 __fastcall FUN_00598890(int param_1)

{
  undefined1 local_c;
  
  if ((*(char *)(param_1 + 0x14) == *(char *)(param_1 + 0x1c)) &&
     (*(char *)(param_1 + 0x17) != '\0')) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return CONCAT31(*(char *)(param_1 + 0x1c) >> 7,local_c);
}



/* ===== 5988d0  FUN_005988d0  size=133 ===== */

void __thiscall FUN_005988d0(int param_1,undefined4 param_2)

{
  FUN_00575e60((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),param_2);
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_00599220(param_2);
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_00575e60((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),param_2);
  }
  *(undefined4 *)(param_1 + 0x20) = 1;
  return;
}



/* ===== 598960  FUN_00598960  size=125 ===== */

void __fastcall FUN_00598960(int param_1)

{
  FUN_00575e60((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),0);
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_00599220(0);
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_00575e60((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),0);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



/* ===== 5989e0  FUN_005989e0  size=65 ===== */

void __thiscall FUN_005989e0(int param_1,uint param_2)

{
  FUN_005761d0((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),param_2);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | param_2;
  return;
}



/* ===== 598a30  FUN_00598a30  size=37 ===== */

bool __thiscall FUN_00598a30(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 0x20) & param_2) != 0;
}



/* ===== 598a60  FUN_00598a60  size=79 ===== */

void __thiscall FUN_00598a60(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_005762f0((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),param_2);
  }
  *(uint *)(param_1 + 0x20) = ~param_2 & *(uint *)(param_1 + 0x20);
  return;
}



/* ===== 598ab0  FUN_00598ab0  size=420 ===== */

undefined1 __fastcall FUN_00598ab0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int local_14;
  undefined1 local_d;
  int local_c;
  int local_8;
  
  local_d = 0;
  FUN_0040cf40();
  for (local_14 = 0; local_14 < *(int *)(DAT_007a8dfc + *(short *)(param_1 + 0x18) * 8);
      local_14 = local_14 + 1) {
    for (local_8 = *(int *)(param_1 + 0x38) +
                   *(int *)(*(int *)(DAT_007a8dfc + 4 + *(short *)(param_1 + 0x18) * 8) + 4 +
                           local_14 * 0x10);
        local_8 <=
        *(int *)(param_1 + 0x38) +
        *(int *)(*(int *)(DAT_007a8dfc + 4 + *(short *)(param_1 + 0x18) * 8) + 0xc + local_14 * 0x10
                ); local_8 = local_8 + 1) {
      for (local_c = *(int *)(param_1 + 0x34) +
                     *(int *)(*(int *)(DAT_007a8dfc + 4 + *(short *)(param_1 + 0x18) * 8) +
                             local_14 * 0x10);
          local_c <=
          *(int *)(param_1 + 0x34) +
          *(int *)(*(int *)(DAT_007a8dfc + 4 + *(short *)(param_1 + 0x18) * 8) + 8 + local_14 * 0x10
                  ); local_c = local_c + 2) {
        if (local_c < DAT_008bf820) {
          FUN_004e7e90(6);
        }
        else if (DAT_008bf820 + 0x100 < local_c) {
          FUN_004e7e90(2);
        }
        if (local_8 < DAT_008bf824) {
          FUN_004e7e90(0);
        }
        else if (DAT_008bf824 + 0x80 < local_8) {
          FUN_004e7e90(4);
        }
        if (DAT_009dfec8 != 0) {
          cVar1 = FUN_0040cc80(DAT_009dfec8 + 0x34);
          if (cVar1 != '\0') {
            local_d = 1;
          }
        }
        uVar2 = FUN_004e7980(param_1,2);
        FUN_004db0b0(uVar2);
      }
    }
  }
  return local_d;
}



/* ===== 598c60  FUN_00598c60  size=323 ===== */

void __fastcall FUN_00598c60(int param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0040cf40();
  for (local_10 = 0; local_10 < *(int *)(DAT_007a8dfc + *(short *)(param_1 + 0x18) * 8);
      local_10 = local_10 + 1) {
    for (local_8 = *(int *)(param_1 + 0x38) +
                   *(int *)(*(int *)(DAT_007a8dfc + 4 + *(short *)(param_1 + 0x18) * 8) + 4 +
                           local_10 * 0x10);
        local_8 <=
        *(int *)(param_1 + 0x38) +
        *(int *)(*(int *)(DAT_007a8dfc + 4 + *(short *)(param_1 + 0x18) * 8) + 0xc + local_10 * 0x10
                ); local_8 = local_8 + 1) {
      for (local_c = *(int *)(param_1 + 0x34) +
                     *(int *)(*(int *)(DAT_007a8dfc + 4 + *(short *)(param_1 + 0x18) * 8) +
                             local_10 * 0x10);
          local_c <=
          *(int *)(param_1 + 0x34) +
          *(int *)(*(int *)(DAT_007a8dfc + 4 + *(short *)(param_1 + 0x18) * 8) + 8 + local_10 * 0x10
                  ); local_c = local_c + 2) {
        if ((((DAT_008bf820 <= local_c) && (local_c < DAT_008bf820 + 0x100)) &&
            (DAT_008bf824 <= local_8)) && (local_8 < DAT_008bf824 + 0x80)) {
          uVar1 = FUN_004e7980(param_1);
          FUN_004db240(uVar1);
        }
      }
    }
  }
  return;
}



/* ===== 598db0  FUN_00598db0  size=255 ===== */

void __thiscall FUN_00598db0(int param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(DAT_007a8db8 + *(short *)(param_1 + 0x18) * 8);
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x94); local_8 = local_8 + 1) {
    puVar1 = (ushort *)FUN_004a1ae0(local_8);
    uVar2 = (uint)*puVar1;
    if (*(int *)(*(int *)(DAT_007a8e00 + uVar2 * 4) + param_2 * 4) == 0) {
      uVar3 = FUN_004a16c0(uVar2,param_2);
      *(undefined4 *)(*(int *)(DAT_007a8e00 + uVar2 * 4) + param_2 * 4) = uVar3;
    }
    *(undefined4 *)(param_1 + 0x98 + local_8 * 4) =
         *(undefined4 *)(*(int *)(DAT_007a8e00 + uVar2 * 4) + param_2 * 4);
    *(undefined2 *)(param_1 + 0xb8 + local_8 * 2) = *(undefined2 *)(DAT_007a8de4 + uVar2 * 4);
    if (*(int *)(param_1 + 0x98 + local_8 * 4) == 0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  return;
}



/* ===== 598eb0  FUN_00598eb0  size=183 ===== */

void __thiscall FUN_00598eb0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(*(int *)(DAT_007a8e00 + param_2 * 4) + param_3 * 4) == 0) {
    uVar1 = FUN_004a16c0(param_2,param_3);
    *(undefined4 *)(*(int *)(DAT_007a8e00 + param_2 * 4) + param_3 * 4) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x98 + *(int *)(param_1 + 0x94) * 4) =
       *(undefined4 *)(*(int *)(DAT_007a8e00 + param_2 * 4) + param_3 * 4);
  *(undefined2 *)(param_1 + 0xb8 + *(int *)(param_1 + 0x94) * 2) =
       *(undefined2 *)(DAT_007a8de4 + param_2 * 4);
  if (*(int *)(param_1 + 0x98 + *(int *)(param_1 + 0x94) * 4) != 0) {
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  }
  return;
}



/* ===== 598f70  FUN_00598f70  size=285 ===== */

void __fastcall FUN_00598f70(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x94); local_8 = local_8 + 1) {
    if ((*(uint *)(param_1 + 0x20) & 2) == 0) {
      if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
        if ((*(uint *)(param_1 + 0x20) & 0x100) == 0) {
          FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x38),*(undefined2 *)(param_1 + 0xb8 + local_8 * 2)
                       ,*(undefined4 *)(param_1 + 0xc));
        }
        else {
          FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x38),*(ushort *)(param_1 + 0xb8 + local_8 * 2) | 1
                       ,*(undefined4 *)(param_1 + 0xc));
        }
      }
      else {
        FUN_00575740((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                     *(undefined4 *)(param_1 + 0x38),
                     *(ushort *)(param_1 + 0xb8 + local_8 * 2) | 0x40,*(undefined4 *)(param_1 + 0xc)
                    );
      }
    }
  }
  return;
}



/* ===== 599090  FUN_00599090  size=301 ===== */

void __thiscall FUN_00599090(int param_1,undefined1 param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x94); local_8 = local_8 + 1) {
    if ((*(uint *)(param_1 + 0x20) & 2) == 0) {
      if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
        if ((*(uint *)(param_1 + 0x20) & 0x100) == 0) {
          FUN_00575a40((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x38),*(undefined2 *)(param_1 + 0xb8 + local_8 * 2)
                       ,*(undefined4 *)(param_1 + 0xc),param_2);
        }
        else {
          FUN_00575a40((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x38),*(ushort *)(param_1 + 0xb8 + local_8 * 2) | 1
                       ,*(undefined4 *)(param_1 + 0xc),param_2);
        }
      }
      else {
        FUN_00575a40((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                     *(undefined4 *)(param_1 + 0x38),
                     *(ushort *)(param_1 + 0xb8 + local_8 * 2) | 0x40,*(undefined4 *)(param_1 + 0xc)
                     ,param_2);
      }
    }
  }
  return;
}



/* ===== 5991c0  FUN_005991c0  size=91 ===== */

void __fastcall FUN_005991c0(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x94); local_8 = local_8 + 1) {
    FUN_00575fc0((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}



/* ===== 599220  FUN_00599220  size=90 ===== */

void __thiscall FUN_00599220(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x94); local_8 = local_8 + 1) {
    FUN_00575e60((int)*(char *)(param_1 + 0x1d),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),param_2);
  }
  return;
}



/* ===== 599280  FUN_00599280  size=364 ===== */

void __fastcall FUN_00599280(int param_1)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int *local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f432b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(char *)(param_1 + 0x14) != '\b') {
    cVar1 = FUN_00599460(uVar2);
    if (cVar1 == '\0') {
      cVar1 = FUN_0059c7e0();
      if ((cVar1 == '\0') && (cVar1 = FUN_0041def0(), cVar1 == '\0')) {
        cVar1 = FUN_00598890();
        if (cVar1 == '\0') {
          cVar1 = FUN_005993f0();
          if (cVar1 == '\0') {
            *(undefined1 *)(param_1 + 0x122) = 1;
            cVar1 = FUN_00598740();
            if (cVar1 != '\0') {
              FUN_00595280();
              FUN_0057e6b0(FUN_00594630,param_1);
              FUN_0057e6b0(FUN_0059d840,param_1);
              *(undefined1 *)(param_1 + 200) = 0;
            }
            FUN_005952d0(2);
          }
        }
        else {
          FUN_005980c0(2);
        }
      }
    }
    else {
      pvVar3 = operator_new(0x1c0);
      local_8 = 0;
      if (pvVar3 == (void *)0x0) {
        local_24 = (int *)0x0;
      }
      else {
        local_24 = (int *)FUN_004bbbf0(0,0x4e0,0,0,*(undefined4 *)(param_1 + 0x34),
                                       *(undefined4 *)(param_1 + 0x38),0,0);
      }
      local_8 = 0xffffffff;
      (**(code **)(*local_24 + 4))();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5993f0  FUN_005993f0  size=105 ===== */

undefined1 __fastcall FUN_005993f0(int param_1)

{
  undefined1 local_c;
  
  if ((((*(short *)(param_1 + 0x18) == 0x1da1) || (*(short *)(param_1 + 0x18) == 0x1eb0)) ||
      (*(short *)(param_1 + 0x18) == 0x1d82)) ||
     ((*(short *)(param_1 + 0x18) == 0x1d80 || (*(short *)(param_1 + 0x18) == 0x1d7c)))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 599460  FUN_00599460  size=61 ===== */

undefined1 __fastcall FUN_00599460(int param_1)

{
  undefined1 local_c;
  
  if ((*(short *)(param_1 + 0x18) < 0x216d) || (0x217a < *(short *)(param_1 + 0x18))) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}



/* ===== 5994a0  FUN_005994a0  size=66 ===== */

undefined4 FUN_005994a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  uVar1 = FUN_00546740(local_c);
  FUN_004295a0(param_1,uVar1);
  return param_1;
}



/* ===== 5994f0  FUN_005994f0  size=28 ===== */

undefined4 FUN_005994f0(undefined4 param_1)

{
  FUN_005994a0(param_1);
  return param_1;
}



/* ===== 599510  FUN_00599510  size=66 ===== */

undefined4 FUN_00599510(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  uVar1 = FUN_00546740(local_c);
  FUN_004295a0(param_1,uVar1);
  return param_1;
}



/* ===== 599560  FUN_00599560  size=514 ===== */

int * __thiscall FUN_00599560(int param_1,int *param_2,int param_3)

{
  size_t sVar1;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  size_t local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_004292f0();
  if (((param_1 == DAT_008bf300) && (*(int *)(param_1 + 0x60) != 0)) &&
     (**(char **)(param_1 + 0x60) != '\0')) {
    local_18 = 0x30;
    local_20 = 0x370;
    FUN_005994f0(&local_38);
    if (((*(int *)(param_1 + 100) == 0) || (**(char **)(param_1 + 100) == '\0')) || (param_3 == 0))
    {
      local_40 = 0xe;
      local_28 = 0;
      local_1c = 0;
    }
    else {
      local_40 = 0x1b;
      local_28 = strlen(*(char **)(param_1 + 100));
      local_1c = local_28 * 6 + 2;
    }
    if ((*(int *)(param_1 + 0xc) == DAT_008bf374) && (DAT_007686c8 == '\x01')) {
      if (local_34 - local_40 < 0x31) {
        local_10 = local_2c + -7;
      }
      else {
        local_10 = (local_34 - local_40) + -8;
      }
    }
    else if (*(char *)(param_1 + 0x59) < '\x01') {
      if (local_34 - local_40 < 0x31) {
        local_10 = local_2c + 1;
      }
      else {
        local_10 = local_34 - local_40;
      }
    }
    else if (local_34 - local_40 < 0x31) {
      local_10 = local_2c + -1;
    }
    else {
      local_10 = (local_34 - local_40) + -2;
    }
    sVar1 = strlen(*(char **)(param_1 + 0x60));
    local_3c = sVar1 * 6 + 2;
    if (local_3c < local_1c) {
      local_3c = local_1c;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      local_3c = local_3c + 0x12;
    }
    local_14 = ((local_38 + local_30) - local_3c) / 2;
    if (local_14 < local_18) {
      local_14 = local_18;
    }
    else if (local_20 < local_14 + local_3c) {
      local_14 = local_20 - local_3c;
    }
    local_c = local_14 + local_3c;
    local_8 = local_10 + local_40;
  }
  else {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
  }
  *param_2 = local_14;
  param_2[1] = local_10;
  param_2[2] = local_c;
  param_2[3] = local_8;
  return param_2;
}



/* ===== 599770  FUN_00599770  size=228 ===== */

void __fastcall FUN_00599770(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(short *)(param_1 + 0x1a) < 0) {
    local_8 = (-(int)*(short *)(param_1 + 0x1a) >> 6) + 1;
    if (0x1f < local_8) {
      local_8 = 0x1f;
    }
    *(ushort *)(param_1 + 0x30) = (0x1f - (short)local_8) * 0x20 | 0x7c00U | 0x1fU - (short)local_8;
  }
  else if (*(short *)(param_1 + 0x1a) < 500) {
    *(undefined2 *)(param_1 + 0x30) = 0x7fff;
  }
  else {
    local_c = (*(short *)(param_1 + 0x1a) + -500 >> 8) + 1;
    if (0x1f < local_c) {
      local_c = 0x1f;
    }
    *(ushort *)(param_1 + 0x30) =
         (0x1f - (short)local_c) * 0x400 | (0x1f - (short)local_c) * 0x20 | 0x1f;
  }
  if (DAT_007a226c != '\0') {
    *(ushort *)(param_1 + 0x30) =
         *(short *)(param_1 + 0x30) + (*(ushort *)(param_1 + 0x30) & 0xffe0);
  }
  return;
}



/* ===== 599860  FUN_00599860  size=82 ===== */

void __thiscall FUN_00599860(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  DAT_008bf300 = param_1;
  uVar1 = FUN_00599560(local_14,param_2);
  FUN_00429320(local_24,uVar1);
  DAT_008bf204 = param_2;
  return;
}



/* ===== 5998c0  FUN_005998c0  size=56 ===== */

void __thiscall FUN_005998c0(int param_1,int param_2)

{
  if (((param_1 != DAT_008bf300) || (param_2 != DAT_008bf204)) && (*(int *)(param_1 + 0x60) != 0)) {
    FUN_00599860(param_2);
  }
  return;
}



/* ===== 599900  FUN_00599900  size=81 ===== */

void __thiscall FUN_00599900(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 100) != 0) {
    free(*(void **)(param_1 + 100));
  }
  *(undefined4 *)(param_1 + 100) = param_2;
  if ((param_1 == DAT_008bf300) && (DAT_008bf204 != 0)) {
    FUN_00599860(DAT_008bf204);
  }
  return;
}



/* ===== 599960  FUN_00599960  size=583 ===== */

void FUN_00599960(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char local_d4 [16];
  char local_c4 [16];
  undefined1 local_b4 [16];
  undefined1 local_a4 [132];
  int local_20;
  undefined1 local_19;
  byte local_18 [14];
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_19 = 1;
  local_20 = 0;
  do {
    if (0xd < local_20) {
LAB_005999d0:
      local_a = 0;
      iVar1 = strcmp(&DAT_0076c360,(char *)local_18);
      if (iVar1 == 0) {
        iVar1 = atoi(param_2);
        FUN_00566ee0(&DAT_007204a0,0x4f,s_Can_move_after_sp__action_007200e0 + 0x1a,2,iVar1);
      }
      else {
        iVar1 = strcmp(&DAT_0076c36c,(char *)local_18);
        if (iVar1 == 0) {
          FUN_00566ee0(&DAT_007204a8,0x4f,s_Can_move_after_sp__action_007200e0 + 0x1b,3);
        }
        else {
          iVar1 = strcmp(s_VNEJF__0076c374,(char *)local_18);
          if (iVar1 == 0) {
            FUN_00566ee0(&DAT_007204ac,0x4f,param_2,4);
          }
          else {
            iVar1 = strcmp(s_MIMJF__0076c37c,(char *)local_18);
            if (iVar1 == 0) {
              FUN_00566ee0(&DAT_007204b0,0x4f,&DAT_007200ff,5);
            }
            else {
              iVar1 = strcmp(s_CGDJF__0076c384,(char *)local_18);
              if (iVar1 == 0) {
                FUN_00566ee0(&DAT_007204b4,0x4f,param_2,6);
              }
              else {
                iVar1 = strcmp(&DAT_0076c38c,(char *)local_18);
                if (iVar1 == 0) {
                  FUN_00566ee0(&DAT_007204b8,0x4f,param_2,7);
                }
                else {
                  iVar1 = strcmp(s__UAJF__0076c394,(char *)local_18);
                  if (iVar1 == 0) {
                    FUN_00576410(param_2,local_b4,0x10,local_a4,0x80);
                    FUN_00576410(local_a4,local_d4,0x10,local_c4,0x10);
                    iVar1 = atoi(local_c4);
                    iVar2 = atoi(local_d4);
                    FUN_00566ee0(s_cscdd_007204bc,0x4f,local_b4,8,iVar2,iVar1);
                  }
                  else {
                    local_19 = 0;
                  }
                }
              }
            }
          }
        }
      }
      FUN_006ccf30();
      return;
    }
    if (*(char *)(param_1 + local_20) == '\0') {
      local_18[local_20] = 0;
      goto LAB_005999d0;
    }
    iVar1 = tolower((int)*(char *)(param_1 + local_20));
    local_18[local_20] = (byte)iVar1 ^ s____________<>___0076c39c[local_20];
    local_20 = local_20 + 1;
  } while( true );
}



/* ===== 599bb0  FUN_00599bb0  size=260 ===== */

void __thiscall FUN_00599bb0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (*(int *)(param_1 + 0x68) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x68) = param_2;
  cVar1 = FUN_004ec240();
  if ((cVar1 == '\0') && (DAT_009dfed0 != '\0')) {
    if ((*(int *)(param_1 + 0x68) == 0) || (**(char **)(param_1 + 0x68) == '\0')) {
      *(undefined1 *)(param_1 + 0x28) = 0;
    }
    else {
      FUN_004178e0(local_c);
      while( true ) {
        uVar2 = FUN_00417910(local_1c);
        cVar1 = FUN_00417b00(uVar2);
        if (cVar1 == '\0') break;
        uVar2 = *(undefined4 *)(param_1 + 0x68);
        puVar3 = (undefined4 *)FUN_00417aa0(uVar2);
        iVar4 = FUN_00576cb0(*puVar3,uVar2);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x28) = 2;
          *(undefined1 *)(param_1 + 0x27) = 1;
          break;
        }
        FUN_00417ac0(local_14,0);
      }
      iVar4 = FUN_00576cb0(&DAT_009dfeb0,*(undefined4 *)(param_1 + 0x68));
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        *(undefined1 *)(param_1 + 0x27) = 1;
      }
    }
  }
  return;
}



/* ===== 599cc0  FUN_00599cc0  size=47 ===== */

void __thiscall FUN_00599cc0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x6c) != 0) {
    free(*(void **)(param_1 + 0x6c));
  }
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}



/* ===== 599cf0  FUN_00599cf0  size=47 ===== */

void __thiscall FUN_00599cf0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}



/* ===== 599d20  FUN_00599d20  size=118 ===== */

void __thiscall FUN_00599d20(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x14) != '\b') {
    if (*(int *)(param_1 + 0x54) < 1) {
      *(undefined2 *)(param_1 + 0x30) = DAT_00762b08;
      *(int *)(param_1 + 0x54) = param_2;
    }
    else {
      *(int *)(param_1 + 0x54) = param_2;
      FUN_0057e6b0(FUN_0058f5b0,param_1);
    }
    if (param_2 != 0x7f) {
      FUN_0057e4c0(param_2 * 1000,FUN_0058f5b0,param_1);
    }
  }
  return;
}



/* ===== 599da0  FUN_00599da0  size=36 ===== */

void __fastcall FUN_00599da0(int param_1)

{
  FUN_00546aa0(&stack0x00000004,(int)*(char *)(param_1 + 0x15));
  return;
}



/* ===== 599dd0  FUN_00599dd0  size=77 ===== */

void __thiscall FUN_00599dd0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x1a) = param_2;
  if (DAT_009dfec8 == param_1) {
    DAT_009e2e20 = param_2;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    FUN_00599770();
  }
  else {
    *(undefined2 *)(param_1 + 0x30) = DAT_00762b08;
  }
  return;
}



/* ===== 599e20  FUN_00599e20  size=93 ===== */

void __fastcall FUN_00599e20(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  iVar2 = DAT_009dfeec;
  do {
    iVar1 = iVar2;
    local_8 = iVar1 + -1;
    if (local_8 < 0) break;
    piVar3 = (int *)FUN_004178c0(local_8);
    iVar2 = local_8;
  } while (*(int *)(param_1 + 0xc) <= *(int *)(*piVar3 + 0xc));
  FUN_0059dd00(iVar1,param_1);
  return;
}



/* ===== 599e80  FUN_00599e80  size=149 ===== */

void __fastcall FUN_00599e80(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    DAT_009dfee0 = DAT_009dfee0 + 1;
    *(int *)(param_1 + 0xc) = DAT_009dfee0;
    iVar2 = DAT_009dfef8;
    do {
      iVar1 = iVar2;
      local_8 = iVar1 + -1;
      if (local_8 < 0) break;
      piVar3 = (int *)FUN_004178c0(local_8);
      iVar2 = local_8;
    } while (*(int *)(param_1 + 0xc) <= *(int *)(*piVar3 + 0xc));
    FUN_0059dd00(iVar1,param_1);
    *(undefined1 *)(param_1 + 0xcb) = 1;
  }
  else {
    FUN_00599e20();
  }
  return;
}



/* ===== 599f20  FUN_00599f20  size=337 ===== */

void * FUN_00599f20(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  void *local_3c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  void *local_20;
  void *local_1c;
  int local_18;
  void *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f435b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (void *)0x0;
  if (param_2 == 1) {
    local_20 = operator_new__(0xc0);
    local_8 = 0;
    if (local_20 == (void *)0x0) {
      local_3c = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_20,0x18,8,FUN_0059a080);
      local_3c = local_20;
    }
    local_1c = local_3c;
    local_8 = 0xffffffff;
    local_14 = local_3c;
    if (local_3c != (void *)0x0) {
      for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
        *(int *)((int)local_14 + local_18 * 0x18) = DAT_009dfedc;
        DAT_009dfedc = DAT_009dfedc + 1;
        uVar1 = FUN_00546c90(local_28,local_18);
        FUN_0040cf50(local_30,uVar1);
        FUN_0040cf50(local_38,(int)local_14 + local_18 * 0x18 + 4);
        *(undefined4 *)((int)local_14 + local_18 * 0x18 + 0x14) = param_1;
        FUN_0058f6c0();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 59a080  FUN_0059a080  size=36 ===== */

undefined4 __fastcall FUN_0059a080(undefined4 param_1)

{
  FUN_0040cf40();
  FUN_0040cf40();
  return param_1;
}



/* ===== 59a0b0  FUN_0059a0b0  size=3303 ===== */

void FUN_0059a0b0(int param_1,int param_2,int param_3,int param_4,char param_5,undefined1 param_6,
                 int param_7,byte param_8,undefined4 param_9,undefined2 param_10,undefined4 param_11
                 ,undefined4 param_12,byte param_13,undefined4 param_14,char *param_15,
                 undefined4 param_16,byte param_17,undefined1 param_18,char param_19)

{
  uint *puVar1;
  char cVar2;
  CDocTemplate *pCVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  size_t sVar7;
  int *unaff_FS_OFFSET;
  char *pcVar8;
  uint uStack_7c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  int local_4c;
  int local_48;
  undefined1 local_44 [8];
  void *local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [8];
  int local_28;
  __POSITION **local_24;
  int local_20;
  int local_1c;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f438b;
  local_10 = *unaff_FS_OFFSET;
  uStack_7c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_7c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_15 = ((int)(char)param_8 & 0x80U) != 0;
  if ((bool)local_15) {
    param_8 = param_8 & 0x7f;
  }
  puVar1 = &uStack_7c;
  if (param_3 != DAT_008bf374) goto LAB_0059a2d1;
  if (DAT_008bf814 != '\0') {
    param_7 = 0xe;
  }
  DAT_008bf815 = param_7 == 0x13;
  if ((bool)DAT_008bf815) {
    param_7 = 10;
  }
  if (param_5 == 'F') {
    local_14 = (undefined1 *)&uStack_7c;
    FUN_0055ffd0(0);
  }
  else {
    FUN_0055ffd0((int)param_5);
  }
  FUN_0055ffd0((int)(char)param_8);
  FUN_0055ffd0((char)(param_13 & 0x70) >> 4);
  if (((int)(char)param_13 & 0x80U) == 0) {
    local_34 = 1;
    cVar2 = FUN_0040a200(&local_34);
    if (cVar2 != '\0') {
      FUN_00402830();
      iVar4 = FUN_004027d0();
      if (iVar4 < 0x33) {
        DAT_007ab50c = 1;
        goto LAB_0059a1d1;
      }
    }
    DAT_007ab50c = 0;
  }
  else {
    DAT_007ab50c = 2;
  }
LAB_0059a1d1:
  if (param_7 < 5) {
    param_7 = 5;
  }
  if ((DAT_009e23e8 == 1) ||
     ((*(int *)(DAT_009e2dfc + 0x1ec) == 0 && (*(int *)(*(int *)(DAT_009e2dfc + 0x1f8) + 0x18) == 1)
      ))) {
    FUN_005bbc00(DAT_008bf384,param_1,param_2);
  }
  if (DAT_009dfec8 == 0) {
    FUN_004dde60(DAT_008bf384,param_1 + 4,param_2 + -0x16);
    for (local_20 = 3; -1 < local_20; local_20 = local_20 + -1) {
      FUN_004d9ea0(local_20);
    }
    PTR_FUN_00766790 = FUN_004c9640;
    PTR_FUN_00766794 = FUN_004ca520;
    PTR_FUN_00766798 = FUN_004cb7a0;
    FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
  }
  else {
    FUN_004de220(DAT_008bf384,param_1 + 4,param_2 + -0x16);
  }
  FUN_004f6900(0xffffffff);
  puVar1 = (uint *)local_14;
LAB_0059a2d1:
  local_14 = (undefined1 *)puVar1;
  local_1c = FUN_0059b260(param_3);
  if (local_1c == 0) {
    local_3c = operator_new(0x1b0);
    local_8 = 0;
    if (local_3c == (void *)0x0) {
      local_68 = 0;
    }
    else {
      local_68 = FUN_0058f8f0();
    }
    local_38 = local_68;
    local_8 = 0xffffffff;
    local_1c = local_68;
    *(int *)(local_68 + 0xc) = param_3;
    *(undefined4 *)(local_68 + 0x60) = 0;
    *(undefined2 *)(local_68 + 0x18) = (undefined2)param_4;
    if (DAT_008bf374 == param_3) {
      FUN_0055ffd0(param_4);
    }
    *(undefined4 *)(local_1c + 0x70) = 0;
    FUN_00599e20();
  }
  else {
    *(undefined4 *)(local_1c + 0x48) = 0;
    *(undefined4 *)(local_1c + 0x44) = 0;
    FUN_00575fc0((int)*(char *)(local_1c + 0x1d),*(undefined4 *)(local_1c + 0x34),
                 *(undefined4 *)(local_1c + 0x38),*(undefined4 *)(local_1c + 0xc));
    if (*(int *)(local_1c + 0x94) != 0) {
      FUN_005991c0();
    }
    if (*(int *)(local_1c + 0x90) != 0) {
      FUN_00575fc0((int)*(char *)(local_1c + 0x1d),*(undefined4 *)(local_1c + 0x34),
                   *(undefined4 *)(local_1c + 0x38),*(undefined4 *)(local_1c + 0xc));
    }
  }
  *(undefined1 *)(local_1c + 0x128) = local_15;
  if (param_5 == 'F') {
    *(undefined1 *)(local_1c + 0x14) = 0;
    *(undefined1 *)(local_1c + 8) = 1;
    *(undefined1 *)(local_1c + 0x1c) = 0;
  }
  else {
    *(char *)(local_1c + 0x14) = param_5;
    *(undefined1 *)(local_1c + 8) = 0;
    *(char *)(local_1c + 0x1c) = param_5;
  }
  for (local_24 = (__POSITION **)0x0; (int)local_24 < DAT_009dff44;
      local_24 = (__POSITION **)((int)local_24 + 1)) {
    pCVar3 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009dff28,local_24);
    if ((0 < (int)pCVar3) &&
       (pCVar3 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009dff28,local_24),
       pCVar3 == (CDocTemplate *)(int)*(short *)(local_1c + 0x18))) {
      *(undefined1 *)(local_1c + 0x12d) = 1;
      break;
    }
  }
  *(byte *)(local_1c + 0x24) = param_8;
  *(undefined1 *)(local_1c + 0x15) = param_6;
  *(undefined1 *)(local_1c + 0x17) = 0;
  *(undefined1 *)(local_1c + 0x28) = 0;
  *(undefined4 *)(local_1c + 0x50) = param_14;
  *(undefined4 *)(local_1c + 0x5c) = 0;
  FUN_0040cf50(local_44,&param_1);
  *(undefined4 *)(local_1c + 0x20) = *(undefined4 *)(DAT_007a8de4 + param_4 * 4);
  *(undefined4 *)(local_1c + 0x4c) = param_9;
  *(undefined2 *)(local_1c + 0x1a) = param_10;
  FUN_00599770();
  if (*(int *)(local_1c + 0x60) != 0) {
    free(*(void **)(local_1c + 0x60));
  }
  *(undefined4 *)(local_1c + 0x60) = param_11;
  if (*(int *)(local_1c + 100) != 0) {
    free(*(void **)(local_1c + 100));
  }
  if (*(int *)(local_1c + 0x68) != 0) {
    free(*(void **)(local_1c + 0x68));
  }
  if (*(int *)(local_1c + 0x6c) != 0) {
    free(*(void **)(local_1c + 0x6c));
  }
  if (*(int *)(local_1c + 0x70) != 0) {
    local_4c = *(int *)(local_1c + 0x70);
    local_48 = local_4c;
    if (local_4c != 0) {
      FUN_0040f4f0(1);
    }
    *(undefined4 *)(local_1c + 0x70) = 0;
  }
  *(undefined4 *)(local_1c + 100) = param_12;
  *(char **)(local_1c + 0x68) = param_15;
  *(undefined4 *)(local_1c + 0x6c) = param_16;
  *(undefined1 *)(local_1c + 0x25) = 0;
  *(undefined1 *)(local_1c + 0x26) = 0;
  *(undefined1 *)(local_1c + 0x27) = 0;
  if ((((*(int *)(local_1c + 0x6c) != 0) && (DAT_009dfec8 != 0)) &&
      (iVar4 = FUN_00576cb0(*(undefined4 *)(local_1c + 0x6c),*(undefined4 *)(DAT_009dfec8 + 0x60)),
      iVar4 == 0)) && (*(char *)(local_1c + 0x12d) == '\0')) {
    FUN_0053f770(*(undefined4 *)(local_1c + 0xc));
    local_28 = FUN_00515900(*(undefined4 *)(local_1c + 0xc));
    if ((local_28 != 0) && (*(int *)(local_28 + 0x2c) != 0)) {
      FUN_005260b0(1);
      FUN_00526270(DAT_007686cc);
    }
  }
  if (((*(int *)(local_1c + 0x60) != 0) &&
      (iVar4 = strcmp(*(char **)(local_1c + 0x60),&DAT_008bf260), iVar4 == 0)) &&
     (DAT_008bf260 != '\0')) {
    DAT_008bf20c = local_1c;
  }
  local_17 = (undefined1)((int)(uint)param_17 >> 4);
  param_17 = param_17 & 0xf;
  *(undefined1 *)(local_1c + 0xcd) = local_17;
  *(byte *)(local_1c + 0x2b) = param_17;
  *(undefined1 *)(local_1c + 0x59) = param_18;
  if (param_19 < '\0') {
    param_19 = -param_19;
    *(undefined1 *)(local_1c + 0xcc) = 1;
  }
  *(char *)(local_1c + 0x5a) = param_19;
  if ((*(char *)(DAT_007a8de0 + param_4) == '\x02') && (param_17 == 2)) {
    if (*(char *)(DAT_007a8dd4 + param_4) == '\0') {
      *(undefined1 *)(local_1c + 0x1c) = 4;
    }
    else {
      *(undefined1 *)(local_1c + 0x1c) = 0xb;
    }
  }
  if (*(char *)(DAT_007a8dbc + param_4) == '\x01') {
    cVar2 = FUN_005ff6d0();
    if (cVar2 == '\0') {
      *(undefined1 *)(local_1c + 0x1c) = 0xb;
      *(undefined1 *)(local_1c + 0x14) = 0xe;
    }
    else {
      *(undefined1 *)(local_1c + 0x1c) = 0;
      *(undefined1 *)(local_1c + 0x14) = 3;
    }
  }
  if (((DAT_009dfed0 != '\0') && (param_15 != (char *)0x0)) && (*param_15 != '\0')) {
    FUN_004178e0(local_30);
    while( true ) {
      uVar5 = FUN_00417910(local_5c);
      cVar2 = FUN_00417b00(uVar5);
      if (cVar2 == '\0') break;
      pcVar8 = param_15;
      puVar6 = (undefined4 *)FUN_00417aa0(param_15);
      iVar4 = FUN_00576cb0(*puVar6,pcVar8);
      if (iVar4 == 0) {
        *(undefined1 *)(local_1c + 0x28) = 2;
        *(undefined1 *)(local_1c + 0x27) = 1;
        break;
      }
      FUN_00417ac0(local_54,0);
    }
    iVar4 = FUN_00576cb0(&DAT_009dfeb0,param_15);
    if ((iVar4 == 0) &&
       (((*(undefined1 *)(local_1c + 0x28) = 1, *(int *)(local_1c + 0x6c) == 0 ||
         (**(char **)(local_1c + 0x6c) == '\0')) ||
        ((DAT_009dfec8 == 0 ||
         (iVar4 = FUN_00576cb0(*(undefined4 *)(local_1c + 0x6c),*(undefined4 *)(DAT_009dfec8 + 0x60)
                              ), iVar4 != 0)))))) {
      *(undefined1 *)(local_1c + 0x27) = 1;
    }
  }
  cVar2 = FUN_004ec240();
  if ((cVar2 != '\0') &&
     (((cVar2 = FUN_0059c0d0(), cVar2 == '\x05' || (cVar2 = FUN_0059c0d0(), cVar2 == '\n')) ||
      (cVar2 = FUN_0059c0d0(), cVar2 == '\x06')))) {
    *(undefined1 *)(local_1c + 0x28) = 2;
    *(undefined1 *)(local_1c + 0x27) = 1;
  }
  if ((param_13 & 1) != 0) {
    *(undefined1 *)(local_1c + 0x25) = 1;
    *(uint *)(local_1c + 0x20) = *(uint *)(local_1c + 0x20) | 0x20;
  }
  if ((param_13 & 8) != 0) {
    *(uint *)(local_1c + 0x20) = *(uint *)(local_1c + 0x20) | 0x200;
  }
  if (((int)(char)param_13 & 0x80U) == 0) {
    if ((param_13 & 2) != 0) {
      *(undefined1 *)(local_1c + 0x26) = 1;
      if (param_3 == DAT_008bf374) {
        *(uint *)(local_1c + 0x20) = *(uint *)(local_1c + 0x20) | 0x100;
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x5cd4),0x18c,0,0xffffffff);
      }
      else {
        *(uint *)(local_1c + 0x20) = *(uint *)(local_1c + 0x20) | 0x40;
      }
    }
  }
  else {
    *(uint *)(local_1c + 0x20) = *(uint *)(local_1c + 0x20) | 2;
  }
  FUN_0059ae00();
  if ((param_13 & 4) != 0) {
    *(undefined1 *)(local_1c + 0x27) = 1;
  }
  *(char *)(local_1c + 0x29) = (char)(param_13 & 0x70) >> 4;
  if (((param_4 == 0x17ae) || (param_4 == 0x17b7)) || (param_4 == 0x17ba)) {
    *(undefined1 *)(local_1c + 0x16) = 0xe;
  }
  else {
    *(undefined1 *)(local_1c + 0x16) = (undefined1)param_7;
  }
  local_16 = FUN_0059c0d0();
  FUN_005974c0(0);
  if (*(char *)(DAT_007a8ddc + param_4) == '\0') {
    *(undefined1 *)(local_1c + 0x2a) = 0;
  }
  else {
    *(undefined1 *)(local_1c + 0x2a) = *(undefined1 *)(DAT_007a8ddc + param_4);
    uVar5 = FUN_00599f20(local_1c,(int)*(char *)(local_1c + 0x2a));
    *(undefined4 *)(local_1c + 0x2c) = uVar5;
  }
  if (((*(char *)(local_1c + 0x14) == '\b') && (*(char *)(local_1c + 0x27) == '\0')) &&
     ((cVar2 = FUN_0059c0d0(), cVar2 == '\n' || (cVar2 = FUN_0059c0d0(), cVar2 == '\x02')))) {
    if ((DAT_007686f2 == '\0') || (*(char *)(local_1c + 0x17) != '\0')) {
      local_8 = 3;
      FUN_00598a60(1);
      local_8 = 0xffffffff;
    }
    else {
      cVar2 = FUN_00598a30(1);
      if ((((cVar2 == '\0') && (cVar2 = FUN_00598a30(8), cVar2 == '\0')) &&
          (cVar2 = FUN_00598a30(0x80), cVar2 == '\0')) &&
         ((*(int *)(local_1c + 0x6c) != 0 &&
          (sVar7 = strlen(*(char **)(local_1c + 0x6c)), sVar7 == 0)))) {
        local_8 = 1;
        FUN_005989e0(1);
        local_8 = 0xffffffff;
      }
    }
  }
  local_60 = 0;
  cVar2 = FUN_0040a200(&local_60);
  if ((cVar2 != '\0') && (*(short *)(local_1c + 0x18) == 0x1be2)) {
    *(undefined1 *)(local_1c + 0x26) = 1;
  }
  local_64 = 1;
  cVar2 = FUN_0040a200(&local_64);
  if (((cVar2 == '\0') && (*(char *)(local_1c + 0x26) != '\0')) && (param_3 != DAT_008bf374)) {
    *(undefined1 *)(local_1c + 0xca) = 1;
  }
  else {
    if ((*(char *)(local_1c + 0x27) != '\0') || (*(char *)(local_1c + 0x26) == '\0')) {
      FUN_00575740((int)*(char *)(local_1c + 0x1d),param_1,param_2,*(undefined4 *)(local_1c + 0x20),
                   *(undefined4 *)(local_1c + 0xc));
      if (*(int *)(local_1c + 0x94) != 0) {
        FUN_00598f70();
      }
      if (*(int *)(local_1c + 0x90) != 0) {
        FUN_00575740((int)*(char *)(local_1c + 0x1d),param_1,param_2,
                     *(uint *)(local_1c + 0x20) & 0xffff0fff | 5,*(undefined4 *)(local_1c + 0xc));
      }
    }
    *(undefined1 *)(local_1c + 0xca) = 0;
  }
  if (DAT_007ab4fe != '\0') {
    FUN_0055ffd0(1);
  }
  cVar2 = FUN_00598ab0();
  if ((cVar2 != '\0') && (DAT_009dfec8 != 0)) {
    FUN_004e7b40(*(undefined4 *)(DAT_009dfec8 + 0x34),*(undefined4 *)(DAT_009dfec8 + 0x38));
  }
  if (param_3 == DAT_008bf374) {
    DAT_009dfec8 = local_1c;
    if ((*(byte *)(local_1c + 0x25) & 1) != 0) {
      FUN_005f9bd0();
    }
    FUN_004e7b40(*(undefined4 *)(DAT_009dfec8 + 0x34),*(undefined4 *)(DAT_009dfec8 + 0x38));
    if (DAT_007ab200 != (int *)0x0) {
      (**(code **)(*DAT_007ab200 + 0x80))(1,&DAT_00720105);
      (**(code **)(*DAT_007ab200 + 0x1c))();
    }
    FUN_00437090();
    FUN_0055ff20(3);
    FUN_0055ff20(4);
    FUN_0055ff20(7);
    FUN_0055ff20(8);
    cVar2 = FUN_0059adc0();
    if (cVar2 == '\0') {
      FUN_0055fde0(0);
    }
    else {
      FUN_0055fde0(1);
    }
  }
  if ((*(char *)(DAT_007a8df0 + *(short *)(local_1c + 0x18)) != '\v') ||
     (*(char *)(local_1c + 0x1c) == ' ')) {
    FUN_00590430(1);
  }
  if (*(char *)(DAT_007a8dc0 + param_4) != '\0') {
    uVar5 = FUN_0059ae10(local_1c,*(undefined1 *)(DAT_007a8dc0 + param_4));
    *(undefined4 *)(local_1c + 0x2c) = uVar5;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59adc0  FUN_0059adc0  size=59 ===== */

undefined1 __fastcall FUN_0059adc0(int param_1)

{
  undefined1 local_c;
  
  if ((*(short *)(param_1 + 0x18) == 0x8a) || (*(short *)(param_1 + 0x18) == 0x25)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 59ae00  FUN_0059ae00  size=5 ===== */

void FUN_0059ae00(void)

{
  return;
}



/* ===== 59ae10  FUN_0059ae10  size=888 ===== */

int * FUN_0059ae10(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int *local_94;
  int *local_90;
  int *local_8c;
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  int *local_6c;
  int *local_68;
  int local_64;
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  int *local_48;
  int *local_44;
  int local_40;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  void *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f43d1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (int *)0x0;
  if (param_2 == 2) {
    local_24 = operator_new(0x18);
    local_8 = 0;
    if (local_24 == (void *)0x0) {
      local_8c = (int *)0x0;
    }
    else {
      local_8c = (int *)FUN_0059a080(uVar1);
    }
    local_20 = local_8c;
    local_8 = 0xffffffff;
    local_14 = local_8c;
    *local_8c = DAT_009dfedc;
    DAT_009dfedc = DAT_009dfedc + 1;
    uVar2 = FUN_00546c90(local_2c,2);
    FUN_0040cf50(local_34,uVar2);
    FUN_0040cf50(local_3c,local_14 + 1);
    local_14[5] = param_1;
    FUN_0058f6c0();
  }
  else if (param_2 == 3) {
    local_40 = param_2;
    local_48 = operator_new__(0x48);
    local_8 = 1;
    if (local_48 == (int *)0x0) {
      local_90 = (int *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_48,0x18,local_40,FUN_0059a080);
      local_90 = local_48;
    }
    local_44 = local_90;
    local_8 = 0xffffffff;
    local_14 = local_90;
    for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
      local_14[local_18 * 6] = DAT_009dfedc;
      DAT_009dfedc = DAT_009dfedc + 1;
      uVar2 = FUN_00546c90(local_50,local_18 + 2);
      FUN_0040cf50(local_58,uVar2);
      FUN_0040cf50(local_60,local_14 + local_18 * 6 + 1);
      local_14[local_18 * 6 + 5] = param_1;
      FUN_0058f6c0();
    }
  }
  else if (param_2 == 8) {
    local_64 = 5;
    local_6c = operator_new__(0x78);
    local_8 = 2;
    if (local_6c == (int *)0x0) {
      local_94 = (int *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_6c,0x18,local_64,FUN_0059a080);
      local_94 = local_6c;
    }
    local_68 = local_94;
    local_8 = 0xffffffff;
    local_14 = local_94;
    for (local_1c = 0; local_1c < 5; local_1c = local_1c + 1) {
      local_14[local_1c * 6] = DAT_009dfedc;
      DAT_009dfedc = DAT_009dfedc + 1;
      uVar2 = FUN_00546c90(local_74,local_1c);
      FUN_0040cf50(local_7c,uVar2);
      FUN_0040cf50(local_84,local_14 + local_1c * 6 + 1);
      local_14[local_1c * 6 + 5] = param_1;
      FUN_0058f6c0();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 59b190  FUN_0059b190  size=84 ===== */

int FUN_0059b190(int param_1)

{
  int iVar1;
  int local_8;
  
  if (-1 < param_1) {
    for (local_8 = 0; local_8 < DAT_009dfeec; local_8 = local_8 + 1) {
      iVar1 = *(int *)(DAT_009dfef4 + local_8 * 4);
      if (*(short *)(iVar1 + 0x18) == param_1) {
        return iVar1;
      }
    }
  }
  return 0;
}



/* ===== 59b1f0  FUN_0059b1f0  size=86 ===== */

int FUN_0059b1f0(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < DAT_009dfeec; local_c = local_c + 1) {
    if (*(char *)(*(int *)(DAT_009dfef4 + local_c * 4) + 0x27) == '\x01') {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 59b250  FUN_0059b250  size=16 ===== */

int FUN_0059b250(int param_1,int *param_2)

{
  return param_1 - *(int *)(*param_2 + 0xc);
}



/* ===== 59b260  FUN_0059b260  size=59 ===== */

undefined4 FUN_0059b260(void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = bsearch(param_1,DAT_009dfef4,DAT_009dfeec,4,FUN_0059b250);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}



/* ===== 59b2a0  FUN_0059b2a0  size=132 ===== */

void __fastcall FUN_0059b2a0(int param_1)

{
  void *pvVar1;
  
  pvVar1 = bsearch(*(void **)(param_1 + 0xc),DAT_009dfef4,DAT_009dfeec,4,FUN_0059b250);
  if (pvVar1 != (void *)0x0) {
    FUN_0059dcb0((int)pvVar1 - (int)DAT_009dfef4 >> 2);
  }
  if (DAT_008bf300 == param_1) {
    DAT_008bf300 = 0;
  }
  if (DAT_008bf1fc == param_1) {
    DAT_008bf1fc = 0;
    DAT_007a22dc = 0;
  }
  return;
}



/* ===== 59b330  FUN_0059b330  size=105 ===== */

void __fastcall FUN_0059b330(int param_1)

{
  void *pvVar1;
  
  if (*(char *)(param_1 + 0xcb) == '\0') {
    FUN_0059b2a0();
  }
  else {
    pvVar1 = bsearch(*(void **)(param_1 + 0xc),DAT_009dff00,DAT_009dfef8,4,FUN_0059b250);
    if (pvVar1 != (void *)0x0) {
      FUN_0059dcb0((int)pvVar1 - (int)DAT_009dff00 >> 2);
    }
  }
  return;
}



/* ===== 59b3a0  FUN_0059b3a0  size=111 ===== */

undefined1 __fastcall FUN_0059b3a0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00447470((int)*(short *)(param_1 + 0x18),*(char *)(param_1 + 0x1c) + 3);
  if ((iVar2 != 0) &&
     (((int)*(char *)(param_1 + 0x14) == *(char *)(param_1 + 0x1c) + 3 ||
      ((*(char *)(param_1 + 0x14) == '\t' && (cVar1 = FUN_0059d510(), cVar1 != '\0')))))) {
    return 1;
  }
  return 0;
}



/* ===== 59b410  FUN_0059b410  size=1416 ===== */

void FUN_0059b410(void *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  size_t _Size;
  void *pvVar6;
  void *_Dst;
  int *unaff_FS_OFFSET;
  int *local_98;
  int *local_90;
  undefined1 local_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  int *local_48;
  int *local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c;
  char local_15;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4409;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_15 = '\0';
  local_14 = bsearch(param_1,DAT_009dfef4,DAT_009dfeec,4,FUN_0059b250);
  if (local_14 != (int *)0x0) {
    local_1c = (undefined4 *)*local_14;
    FUN_005a9ba0(local_1c[3],uVar2);
    local_30 = FUN_00515900(local_1c[3]);
    if ((local_30 != 0) && (*(int *)(local_30 + 0x2c) != 0)) {
      FUN_005260b0(0);
    }
    if (*(short *)(local_1c + 6) != 0x68) {
      if (*(short *)(local_1c + 6) == 0x8b7) {
        FUN_0059df50();
        puVar3 = (undefined4 *)FUN_004d8be0(local_50);
        local_38 = *puVar3;
        local_34 = puVar3[1];
        while( true ) {
          uVar4 = FUN_004d8c10(local_58);
          cVar1 = FUN_004d8fe0(uVar4);
          if (cVar1 == '\0') break;
          uVar4 = FUN_00414220((local_1c[0xd] + -0x8000 >> 1) + 0x8000,local_1c[0xe]);
          FUN_0059df70(uVar4);
          cVar1 = FUN_0040cc80(uVar4);
          if (cVar1 != '\0') {
            local_68 = local_38;
            local_64 = local_34;
            FUN_0059dec0(local_70,local_38,local_34);
            if (DAT_008bf5a3 != '\0') {
              FUN_005927a0();
            }
            break;
          }
          FUN_0059df90();
        }
      }
      local_2c = (int)*(short *)(local_1c + 6);
      local_28 = local_1c[0xd];
      local_24 = local_1c[0xe];
      local_20 = local_1c[0x1f];
      if (local_20 != 0) {
        for (local_3c = 0; local_3c < local_20; local_3c = local_3c + 1) {
          piVar5 = (int *)FUN_00537af0(local_3c);
          if (*piVar5 == 0) {
            FUN_00537b10(local_3c);
            local_20 = local_20 + -1;
          }
          else {
            puVar3 = (undefined4 *)FUN_00537af0(local_3c);
            if (*(int *)*puVar3 == 3) {
              for (local_40 = 0; local_40 < local_3c; local_40 = local_40 + 1) {
                piVar5 = (int *)FUN_00537af0(local_3c);
                if (*piVar5 != 0) {
                  puVar3 = (undefined4 *)FUN_00537af0(local_3c);
                  operator_delete((void *)*puVar3);
                  puVar3 = (undefined4 *)FUN_00537af0(local_3c);
                  *puVar3 = 0;
                }
              }
              local_1c[0x1f] = local_20 - local_3c;
              _Size = (local_20 - local_3c) * 4;
              pvVar6 = (void *)FUN_00537af0(local_3c);
              _Dst = (void *)FUN_00537af0(0);
              memmove(_Dst,pvVar6,_Size);
              FUN_0059d840(local_1c);
              goto LAB_0059b989;
            }
          }
        }
      }
      if ((*(char *)((int)local_1c + 0x27) != '\0') || (*(char *)((int)local_1c + 0x26) == '\0')) {
        FUN_00590200();
      }
      if (DAT_008bf300 == local_1c) {
        DAT_008bf300 = (undefined4 *)0x0;
        local_15 = '\x01';
      }
      if (DAT_008bf2fc == local_1c) {
        FUN_0057e6b0(FUN_004da150,0);
        DAT_007686d4 = 0xffffffff;
        DAT_008bf2fc = (undefined4 *)0x0;
      }
      if (DAT_008bf20c == local_1c) {
        DAT_008bf20c = (undefined4 *)0x0;
      }
      if (DAT_008bf1fc == local_1c) {
        DAT_008bf1fc = (undefined4 *)0x0;
        DAT_007a22dc = 0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      if (DAT_009dfec4 == local_1c) {
        DAT_009dfec4 = (undefined4 *)0x0;
      }
      if (((8999 < DAT_007686cc) && (DAT_007686cc < 0x238c)) && (*(short *)(local_1c + 6) == 0x1cee)
         ) {
        pvVar6 = operator_new(0x1c0);
        local_8 = 0;
        if (pvVar6 == (void *)0x0) {
          local_90 = (int *)0x0;
        }
        else {
          local_90 = (int *)FUN_004bbbf0(0,0xa9,(int)*(char *)((int)local_1c + 0x15),0,local_1c[0xd]
                                         ,local_1c[0xe],0,0);
        }
        local_8 = 0xffffffff;
        local_44 = local_90;
        (**(code **)(*local_90 + 4))();
      }
      FUN_00598c60();
      FUN_00560d00(local_1c[3]);
      FUN_0059dcb0((int)local_14 - (int)DAT_009dfef4 >> 2);
      FUN_0057e720(local_1c);
      if (local_1c != (undefined4 *)0x0) {
        if (local_1c != (undefined4 *)0x0) {
          (**(code **)*local_1c)(1);
        }
        local_1c = (undefined4 *)0x0;
      }
      if (local_15 != '\0') {
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      cVar1 = FUN_0059b9a0(local_2c);
      if (cVar1 != '\0') {
        pvVar6 = operator_new(0x1c0);
        local_8 = 1;
        if (pvVar6 == (void *)0x0) {
          local_98 = (int *)0x0;
        }
        else {
          local_98 = (int *)FUN_004bbbf0(0,local_2c,0,1,local_28,local_24,0,0);
        }
        local_8 = 0xffffffff;
        local_48 = local_98;
        *(undefined1 *)(local_98 + 5) = 8;
        (**(code **)(*local_98 + 4))();
      }
    }
  }
LAB_0059b989:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59b9a0  FUN_0059b9a0  size=57 ===== */

undefined1 FUN_0059b9a0(int param_1)

{
  undefined1 local_5;
  
  if ((((param_1 == 0x1a32) || (param_1 == 0x1a38)) || (param_1 == 0x1a3e)) || (param_1 == 0x1a44))
  {
    local_5 = 1;
  }
  else {
    local_5 = 0;
  }
  return local_5;
}



/* ===== 59b9e0  FUN_0059b9e0  size=60 ===== */

undefined4 __fastcall FUN_0059b9e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x7c) < 1) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_00537af0(0);
    uVar2 = *puVar1;
    FUN_00537b10(0);
  }
  return uVar2;
}



/* ===== 59ba20  FUN_0059ba20  size=412 ===== */

int __thiscall FUN_0059ba20(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  local_14 = 0;
  iVar2 = (int)*(char *)(*(short *)(param_1 + 0x18) * 0x3d8 + DAT_009dfecc + 1 + param_2 * 8);
  if (iVar2 < 1) {
    local_14 = 0x4d2;
  }
  else {
    local_18 = 0;
    do {
      iVar3 = FUN_00447470((int)*(short *)(param_1 + 0x18),param_2);
      local_14 = (*(ushort *)(iVar3 + 0xe + local_18 * 0x20) ^ 0x1812) + local_14;
      local_18 = local_18 + 1;
    } while (local_18 < iVar2);
  }
  if (*(int *)(param_1 + 0xc) == DAT_008bf374) {
    local_10 = FUN_00402800();
  }
  else {
    local_10 = (int)*(char *)(param_1 + 0x24);
  }
  if (*(char *)(param_1 + 299) != '\0') {
    local_14 = local_14 * 0x1d >> 5;
  }
  if (local_10 == 1) {
    local_14 = local_14 * 3 >> 2;
  }
  else if (local_10 == 2) {
    local_14 = local_14 << 1;
  }
  cVar1 = FUN_004010f0((int)*(short *)(param_1 + 0x18));
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0xc) == DAT_008bf374) {
      local_8 = FUN_00402800();
    }
    else {
      local_8 = (int)*(char *)(param_1 + 0x29);
    }
    if (local_8 == 1) {
      local_14 = local_14 * 3 >> 2;
    }
    else if (local_8 == 3) {
      local_14 = local_14 * 7 >> 3;
    }
    else if (local_8 == 6) {
      local_14 = local_14 * 3 >> 2;
    }
    else if (local_8 == 5) {
      local_14 = (int)(local_14 * 3 + (local_14 * 3 >> 0x1f & 7U)) >> 3;
    }
    if (*(char *)(param_1 + 0x128) != '\0') {
      local_14 = local_14 << 1;
    }
  }
  return local_14;
}



/* ===== 59bbc0  FUN_0059bbc0  size=164 ===== */

undefined4 __fastcall FUN_0059bbc0(int param_1)

{
  if (((((*(char *)(param_1 + 0x14) != '\0') && (*(char *)(param_1 + 0x14) != '\x04')) &&
       (*(char *)(param_1 + 0x14) != '\v')) &&
      ((((*(char *)(param_1 + 0x14) != '\x14' && (*(char *)(param_1 + 0x14) != 'S')) &&
        ((*(char *)(param_1 + 0x14) != '\x18' &&
         ((*(char *)(param_1 + 0x14) != '(' && (*(char *)(param_1 + 0x14) != '.')))))) &&
       (*(char *)(param_1 + 0x14) != '2')))) &&
     (((*(char *)(param_1 + 0x14) != '6' && (*(char *)(param_1 + 0x14) != ':')) &&
      (*(char *)(param_1 + 0x14) != '>')))) {
    return 0;
  }
  return 1;
}



/* ===== 59bc70  FUN_0059bc70  size=382 ===== */

undefined4 __fastcall FUN_0059bc70(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char local_d;
  char local_5;
  
  local_5 = '\0';
  local_d = '\0';
  iVar2 = FUN_004a9fa0(0x373d);
  if (iVar2 != 0) {
    local_5 = FUN_004a7690();
  }
  if (((*(uint *)(param_1 + 0x20) & 0x800000) != 0) && (local_5 == '\0')) {
    return 0;
  }
  iVar2 = FUN_004a9fa0(0x373e);
  if (iVar2 != 0) {
    local_d = FUN_004a7690();
  }
  if (((*(uint *)(param_1 + 0x20) & 0x1000000) != 0) && (local_d == '\0')) {
    return 0;
  }
  if (((((*(uint *)(param_1 + 0x20) & 0x1000) == 0) || (cVar1 = FUN_004b3f30(0x3b6), cVar1 != '\0'))
      && (((*(uint *)(param_1 + 0x20) & 0x4000) == 0 || (cVar1 = FUN_004b3f30(0x3e9), cVar1 != '\0')
          ))) &&
     (((((*(uint *)(param_1 + 0x20) & 0x8000) == 0 || (cVar1 = FUN_004b3f30(0x527), cVar1 != '\0'))
       && (((*(uint *)(param_1 + 0x20) & 0x2000) == 0 ||
           (cVar1 = FUN_004b3f30(0x3e9), cVar1 != '\0')))) &&
      ((((*(uint *)(param_1 + 0x20) & 0x10000) == 0 || (cVar1 = FUN_004b3f30(0x8b8), cVar1 != '\0'))
       && (((*(uint *)(param_1 + 0x20) & 0x20000) == 0 || (cVar1 = FUN_004a8a40(), cVar1 != '\0'))))
      )))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 59bdf0  FUN_0059bdf0  size=732 ===== */

uint __thiscall FUN_0059bdf0(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == DAT_008bf374) {
    uVar2 = FUN_00402800();
    local_c = FUN_00402800(param_1,uVar2);
    local_8 = FUN_00402800();
    iVar3 = FUN_00447470(uVar2,param_2);
    local_10 = *(ushort *)(iVar3 + 0xe + param_3 * 0x20) ^ 0x1812;
  }
  else {
    iVar3 = FUN_00447470((int)*(short *)(param_1 + 0x18),param_2);
    local_10 = *(ushort *)(iVar3 + 0xe + param_3 * 0x20) ^ 0x1812;
    local_c = (int)*(char *)(param_1 + 0x24);
    local_8 = (int)*(char *)(param_1 + 0x29);
    if (*(int *)(param_1 + 0x7c) < 2) {
      if (*(int *)(param_1 + 0x7c) < 4) {
        if (*(int *)(param_1 + 0x7c) < 8) {
          if (0xf < *(int *)(param_1 + 0x7c)) {
            local_10 = (int)local_10 >> 4;
          }
        }
        else {
          local_10 = (int)local_10 >> 3;
        }
      }
      else {
        local_10 = (int)local_10 >> 2;
      }
    }
    else {
      local_10 = local_10 / 2;
    }
  }
  if ((*(char *)(param_1 + 0x122) != '\0') && (*(char *)(param_1 + 0x1c) + 2 == param_2)) {
    local_10 = (int)local_10 >> 1;
  }
  if ((0 < *(int *)(param_1 + 0x124)) &&
     (((((param_2 == 0x15 || (param_2 == 5)) || (param_2 == 0xc)) ||
       ((param_2 == 0x33 || (param_2 == 0x19)))) || ((param_2 == 0x54 || (param_2 == 0x2f)))))) {
    local_10 = (local_10 + 2) / 3;
  }
  if (*(char *)(param_1 + 299) != '\0') {
    local_10 = (int)(local_10 * 0x1d) >> 5;
  }
  if (local_c == 1) {
    local_10 = (int)(local_10 * 3) >> 2;
  }
  else if (local_c == 2) {
    local_10 = local_10 * 2;
  }
  else {
    cVar1 = FUN_0059bbc0();
    if (cVar1 != '\0') {
      if (local_c == 0x11) {
        local_10 = (int)(local_10 * 3) >> 2;
      }
      else if (local_c == 0x12) {
        local_10 = local_10 * 2;
      }
    }
  }
  cVar1 = FUN_004010f0((int)*(short *)(param_1 + 0x18));
  if (cVar1 == '\0') {
    if ((*(char *)(param_1 + 0x128) != '\0') && (cVar1 = FUN_0059bbc0(), cVar1 == '\0')) {
      local_10 = local_10 * 2;
    }
    if (local_8 == 1) {
      local_10 = (int)(local_10 * 3) >> 2;
    }
    else if (local_8 == 3) {
      local_10 = (int)(local_10 * 7) >> 3;
    }
    else if (local_8 == 4) {
      cVar1 = FUN_0059bbc0();
      if (cVar1 != '\0') {
        local_10 = (int)(local_10 * 3) >> 2;
      }
    }
    else if ((local_8 == 6) && (cVar1 = FUN_0059bbc0(), cVar1 == '\0')) {
      local_10 = (int)(local_10 * 3) >> 2;
    }
    if (DAT_008bf601 == '\0') {
      if (local_8 == 5) {
        local_10 = (int)(local_10 * 3) >> 3;
      }
    }
    else {
      cVar1 = FUN_0059bbc0();
      if (cVar1 != '\0') {
        local_10 = (int)(local_10 * 7) >> 3;
      }
    }
  }
  return local_10;
}



/* ===== 59c0d0  FUN_0059c0d0  size=483 ===== */

char __fastcall FUN_0059c0d0(int param_1)

{
  char cVar1;
  int iVar2;
  char local_5;
  
  local_5 = *(char *)(DAT_007a8df0 + *(short *)(param_1 + 0x18));
  cVar1 = FUN_004ec240();
  if ((cVar1 == '\0') || (local_5 != '\v')) {
    if (local_5 == '\v') {
      if ((*(char *)(param_1 + 0x14) < '%') && (*(char *)(param_1 + 0x14) != '\x1c')) {
        local_5 = '\v';
      }
      else {
        local_5 = '\x01';
      }
    }
    else {
      if (*(char *)(param_1 + 0x27) == '\0') {
        if (*(char *)(param_1 + 0x12d) != '\0') {
          local_5 = '\x11';
        }
      }
      else {
        local_5 = '\x05';
      }
      if (local_5 == '\n') {
        if (*(char *)(param_1 + 0x58) == '\0') {
          if (*(char *)(param_1 + 0x14) == '\b') {
            local_5 = '\x02';
          }
          else if (((*(int *)(param_1 + 0x6c) == 0) || (**(char **)(param_1 + 0x6c) == '\0')) ||
                  (DAT_009dfec8 == 0)) {
            if ((*(char *)(DAT_007a8de0 + *(short *)(param_1 + 0x18)) == '\x02') &&
               (*(char *)(param_1 + 0x2b) == '\x02')) {
              local_5 = '\x01';
            }
            else {
              local_5 = '\n';
            }
          }
          else {
            iVar2 = FUN_00576cb0(*(undefined4 *)(param_1 + 0x6c),
                                 *(undefined4 *)(DAT_009dfec8 + 0x60));
            if (iVar2 == 0) {
              local_5 = '\x06';
            }
            else {
              local_5 = '\x05';
            }
          }
        }
        else {
          local_5 = '\x03';
        }
      }
      else if ((((((local_5 != '\x04') && (local_5 != '\x0e')) && (local_5 != '\x0f')) &&
                ((local_5 != '\b' && (local_5 != '\a')))) &&
               ((local_5 != '\t' && ((local_5 != '\0' && (local_5 != '\r')))))) &&
              (local_5 != '\x10')) {
        if ((((local_5 == '\x05') || (local_5 == '\x06')) || (local_5 == '\f')) ||
           (local_5 == '\x12')) {
          if (*(char *)(param_1 + 0x58) == '\0') {
            if (*(char *)(param_1 + 0x14) == '\b') {
              local_5 = '\x03';
            }
          }
          else {
            local_5 = '\x03';
          }
        }
        else if (local_5 == '\x13') {
          local_5 = '\x13';
        }
        else {
          local_5 = '\x01';
        }
      }
    }
  }
  else {
    local_5 = '\x01';
  }
  return local_5;
}



/* ===== 59c2c0  FUN_0059c2c0  size=269 ===== */

int __fastcall FUN_0059c2c0(int param_1)

{
  char cVar1;
  char cVar2;
  int local_10;
  
  cVar1 = *(char *)(DAT_007a8df0 + *(short *)(param_1 + 0x18));
  if (((*(short *)(param_1 + 0x18) == 0x31) || (*(short *)(param_1 + 0x18) == 0x2991)) &&
     ((*(char *)(param_1 + 0x14) == '\x04' || (*(char *)(param_1 + 0x14) == '\v')))) {
    local_10 = (uint)(uint3)(*(char *)(param_1 + 0x14) >> 7) << 8;
  }
  else {
    cVar2 = FUN_0041def0();
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x14) != '\x14')) {
      if (((cVar1 == '\x04') || (((cVar1 == '\x0e' || (cVar1 == '\x0f')) || (cVar1 == '\x05')))) ||
         (((((cVar1 == '\x06' || (cVar1 == '\b')) ||
            ((cVar1 == '\a' || ((cVar1 == '\t' || (cVar1 == '\n')))))) || (cVar1 == '\f')) ||
          ((((cVar1 == '\r' || (cVar1 == '\v')) || (cVar1 == '\x10')) || (cVar1 == '\x12')))))) {
        local_10 = 1;
      }
      else {
        local_10 = 0;
      }
    }
    else {
      local_10 = 0;
    }
  }
  return local_10;
}



/* ===== 59c3d0  FUN_0059c3d0  size=38 ===== */

bool __fastcall FUN_0059c3d0(int param_1)

{
  return *(char *)(DAT_007a8df0 + *(short *)(param_1 + 0x18)) == '\t';
}



/* ===== 59c400  FUN_0059c400  size=148 ===== */

undefined1 __fastcall FUN_0059c400(int param_1)

{
  char cVar1;
  undefined1 local_10;
  
  cVar1 = FUN_0059c0d0();
  if (*(char *)(param_1 + 8) == '\0') {
    if ((((((cVar1 == '\t') || (cVar1 == '\b')) || (cVar1 == '\a')) ||
         ((cVar1 == '\x04' || (cVar1 == '\x0e')))) ||
        ((cVar1 == '\x0f' || ((cVar1 == '\x06' || (cVar1 == '\f')))))) ||
       ((cVar1 == '\r' || (cVar1 == '\x12')))) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  else {
    local_10 = 1;
  }
  return local_10;
}



/* ===== 59c4a0  FUN_0059c4a0  size=87 ===== */

undefined4 __fastcall FUN_0059c4a0(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined1 local_10;
  
  bVar1 = *(byte *)(DAT_007a8df0 + *(short *)(param_1 + 0x18));
  uVar2 = CONCAT31((int3)((uint)param_1 >> 8),bVar1);
  if ((((bVar1 == 5) || (bVar1 == 6)) || (uVar2 = (uint)bVar1, uVar2 == 10)) || (bVar1 == 0xc)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  return CONCAT31((int3)(uVar2 >> 8),local_10);
}



/* ===== 59c500  FUN_0059c500  size=120 ===== */

undefined1 FUN_0059c500(void)

{
  char cVar1;
  
  cVar1 = FUN_0059c0d0();
  if (((((cVar1 != '\t') && (cVar1 != '\b')) && (cVar1 != '\0')) &&
      ((cVar1 != '\x01' && (cVar1 != '\x02')))) &&
     ((cVar1 != '\x03' && ((cVar1 != '\v' && (cVar1 = FUN_0040e150(), cVar1 == '\0')))))) {
    return 0;
  }
  return 1;
}



/* ===== 59c580  FUN_0059c580  size=102 ===== */

undefined1 __fastcall FUN_0059c580(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(DAT_007a8df0 + *(short *)(param_1 + 0x18));
  if (((((cVar1 == '\x05') || (cVar1 == '\n')) || (cVar1 == '\x06')) || (cVar1 == '\f')) &&
     (cVar1 = FUN_0059bc70(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



/* ===== 59c5f0  FUN_0059c5f0  size=114 ===== */

undefined1 __fastcall FUN_0059c5f0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0059c0d0();
  if (((((cVar1 == '\x05') || (cVar1 == '\n')) || (cVar1 == '\x06')) ||
      ((cVar1 == '\v' || (cVar1 == '\f')))) &&
     ((param_1 != DAT_009dfec8 && (cVar1 = FUN_0059bc70(), cVar1 != '\0')))) {
    return 1;
  }
  return 0;
}



/* ===== 59c670  FUN_0059c670  size=167 ===== */

undefined1 __fastcall FUN_0059c670(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0059c0d0();
  if ((((cVar1 == '\x05') &&
       ((((DAT_007ab1fe != '\0' || (DAT_00773026 != '\0')) || (*(char *)(param_1 + 0x28) == '\x02'))
        || (0 < *(int *)(param_1 + 0x54))))) ||
      ((((DAT_008bf20c == param_1 || (cVar1 == '\n')) || (cVar1 == '\x06')) ||
       ((cVar1 == '\v' || (cVar1 == '\f')))))) &&
     ((param_1 != DAT_009dfec8 && (cVar1 = FUN_0059bc70(), cVar1 != '\0')))) {
    return 1;
  }
  return 0;
}



/* ===== 59c720  FUN_0059c720  size=76 ===== */

bool __fastcall FUN_0059c720(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00447470((int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x1c));
  iVar1 = iVar1 + *(char *)(param_1 + 0x17) * 0x20;
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = (*(byte *)(iVar1 + 0x16) & 2) == 2;
  }
  return bVar2;
}



/* ===== 59c770  FUN_0059c770  size=50 ===== */

bool __fastcall FUN_0059c770(int param_1)

{
  return *(char *)(*(short *)(param_1 + 0x18) * 0x3d8 + DAT_009dfecc + 1 +
                  *(char *)(param_1 + 0x1c) * 8) == '\f';
}



/* ===== 59c7b0  FUN_0059c7b0  size=42 ===== */

int __fastcall FUN_0059c7b0(int param_1)

{
  return (int)*(char *)(*(short *)(param_1 + 0x18) * 0x3d8 + DAT_009dfecc + 1 +
                       *(char *)(param_1 + 0x1c) * 8);
}



/* ===== 59c7e0  FUN_0059c7e0  size=229 ===== */

undefined4 __fastcall FUN_0059c7e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_c;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((*(char *)(param_1 + 0x14) == ',') || (*(char *)(param_1 + 0x14) == '-')) {
    uVar2 = 1;
  }
  else {
    for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
      piVar3 = (int *)FUN_00537af0(local_c);
      if (*piVar3 == 0) {
        FUN_00537b10(local_c);
        local_c = -1;
      }
      else {
        piVar3 = (int *)FUN_00537af0(local_c);
        if (((*piVar3 != 0) &&
            (puVar4 = (undefined4 *)FUN_00537af0(local_c), *(int *)*puVar4 == 0xda)) &&
           ((piVar3 = (int *)FUN_00537af0(local_c), *(int *)(*piVar3 + 4) == 0x2c ||
            (piVar3 = (int *)FUN_00537af0(local_c), *(int *)(*piVar3 + 4) == 0x2d)))) {
          return 1;
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 59c8d0  FUN_0059c8d0  size=43 ===== */

void __fastcall FUN_0059c8d0(int param_1)

{
  if (*(char *)(param_1 + 0xca) != '\0') {
    FUN_005902e0();
    *(undefined1 *)(param_1 + 0xca) = 0;
  }
  return;
}



/* ===== 59c900  FUN_0059c900  size=219 ===== */

void __fastcall FUN_0059c900(int param_1)

{
  if (*(char *)(param_1 + 0xca) == '\0') {
    FUN_00590200();
    *(undefined1 *)(param_1 + 0xca) = 1;
    if (DAT_008bf2fc == param_1) {
      FUN_0057e6b0(FUN_004da150,0);
      DAT_007686d4 = 0xffffffff;
      DAT_008bf2fc = 0;
      FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
    }
    if (DAT_008bf20c == param_1) {
      DAT_008bf20c = 0;
      FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
    }
    if (DAT_008bf300 == param_1) {
      DAT_008bf300 = 0;
      FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
    }
  }
  return;
}



/* ===== 59c9e0  FUN_0059c9e0  size=179 ===== */

uint __thiscall FUN_0059c9e0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (*(int *)(param_1 + 0x34) + -0x8000 >> 1) + 0x8000;
  uVar1 = *(uint *)(param_1 + 0x38);
  if ((DAT_007686cc == *(int *)(&DAT_009dff80 + (param_2 + -1) * 0x18)) ||
     ((((uVar2 = (param_2 + -1) * 0x18, DAT_007686cc == *(int *)(&DAT_009dff84 + uVar2) &&
        (uVar2 = uVar3, *(int *)(&DAT_009dff88 + (param_2 + -1) * 0x18) <= (int)uVar3)) &&
       ((int)uVar3 <= *(int *)(&DAT_009dff90 + (param_2 + -1) * 0x18))) &&
      ((uVar2 = (param_2 + -1) * 0x18, *(int *)(&DAT_009dff8c + uVar2) <= (int)uVar1 &&
       (uVar2 = uVar1, (int)uVar1 <= *(int *)(&DAT_009dff94 + (param_2 + -1) * 0x18))))))) {
    uVar2 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}



/* ===== 59caa0  FUN_0059caa0  size=122 ===== */

bool __thiscall FUN_0059caa0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  bool local_d;
  
  local_d = false;
  iVar1 = *(int *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  cVar3 = FUN_0042a400();
  if (cVar3 == '\0') {
    if ((DAT_007686cc == param_2) &&
       (cVar3 = FUN_00404190((iVar1 + -0x8000 >> 1) + 0x8000,uVar2), cVar3 != '\0')) {
      local_d = true;
    }
  }
  else {
    local_d = DAT_007686cc == param_2;
  }
  return local_d;
}



/* ===== 59cb20  FUN_0059cb20  size=51 ===== */

void __thiscall FUN_0059cb20(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xcc) = param_2;
  if (DAT_009dfec8 == param_1) {
    DAT_0077c8c5 = *(undefined1 *)(param_1 + 0xcc);
  }
  return;
}



/* ===== 59cb60  FUN_0059cb60  size=190 ===== */

void __thiscall FUN_0059cb60(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  *(char *)(param_1 + 0x26) = param_2;
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x7c); local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_00537af0(local_8);
    if (*piVar2 == 0) {
      FUN_00537b10(local_8);
      local_8 = -1;
    }
    else {
      puVar3 = (undefined4 *)FUN_00537af0(local_8);
      if (*(int *)*puVar3 == 3) {
        piVar2 = (int *)FUN_00537af0(local_8);
        iVar1 = *piVar2;
        if (param_2 == '\0') {
          *(byte *)(iVar1 + 0x1f) = *(byte *)(iVar1 + 0x1f) & 0xfd;
        }
        else {
          *(byte *)(iVar1 + 0x1f) = *(byte *)(iVar1 + 0x1f) | 2;
        }
      }
    }
  }
  return;
}



/* ===== 59cc20  FUN_0059cc20  size=397 ===== */

void __thiscall FUN_0059cc20(int param_1,int param_2)

{
  size_t sVar1;
  int local_70;
  int local_6c;
  int local_68;
  char local_64 [92];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_64[0] = '\0';
  for (local_6c = 0;
      (local_6c < 0x50 &&
      (local_64[local_6c] = *(char *)(param_2 + local_6c), local_64[local_6c] != '\0'));
      local_6c = local_6c + 1) {
  }
  local_64[local_6c] = '\0';
  *(undefined1 *)(param_1 + 0xf7) = 0;
  *(undefined1 *)(param_1 + 0xce) = 0;
  sVar1 = strlen(local_64);
  local_70 = 0;
  local_68 = 0;
  local_6c = 0;
  while (((local_6c < (int)sVar1 && (local_6c < 0x50)) && (local_70 < 2))) {
    if ((local_70 == 0) && (local_6c == 0x28)) {
      *(undefined1 *)(param_1 + 0xce + local_68) = 0;
      local_70 = 1;
      *(char *)(param_1 + 0xf7) = local_64[0x28];
      local_68 = 1;
    }
    else if (local_64[local_6c] == -1) {
      *(undefined1 *)(param_1 + 0xce + local_70 * 0x29 + local_68) = 0;
      local_68 = 0;
      local_70 = local_70 + 1;
    }
    else {
      *(char *)(param_1 + 0xce + local_70 * 0x29 + local_68) = local_64[local_6c];
      local_68 = local_68 + 1;
    }
    local_6c = local_6c + 1;
  }
  *(undefined1 *)(param_1 + 0xce + local_70 * 0x29 + local_68) = 0;
  FUN_006ccf30();
  return;
}



/* ===== 59cdb0  FUN_0059cdb0  size=504 ===== */

undefined4 __fastcall FUN_0059cdb0(int param_1)

{
  undefined4 uVar1;
  
  if (((((((*(short *)(param_1 + 0x18) == 0x117e) || (*(short *)(param_1 + 0x18) == 0x1180)) ||
         (*(short *)(param_1 + 0x18) == 0x1186)) ||
        ((*(short *)(param_1 + 0x18) == 0x118a || (*(short *)(param_1 + 0x18) == 0x1182)))) ||
       (*(short *)(param_1 + 0x18) == 0x1184)) ||
      (((((*(short *)(param_1 + 0x18) == 0x1188 || (*(short *)(param_1 + 0x18) == 0x11cc)) ||
         ((*(short *)(param_1 + 0x18) == 0x12da ||
          (((*(short *)(param_1 + 0x18) == 0x12df || (*(short *)(param_1 + 0x18) == 0x1305)) ||
           (*(short *)(param_1 + 0x18) == 0x1318)))))) ||
        ((*(short *)(param_1 + 0x18) == 0x1345 || (*(short *)(param_1 + 0x18) == 0x1350)))) ||
       (*(short *)(param_1 + 0x18) == 0x13c7)))) ||
     ((((*(short *)(param_1 + 0x18) == 0x13dd || (*(short *)(param_1 + 0x18) == 0x1453)) ||
       ((*(short *)(param_1 + 0x18) == 0x1488 ||
        (((*(short *)(param_1 + 0x18) == 0x146e || (*(short *)(param_1 + 0x18) == 0x144d)) ||
         (*(short *)(param_1 + 0x18) == 0x13db)))))) ||
      (((*(short *)(param_1 + 0x18) == 0x13df || (*(short *)(param_1 + 0x18) == 0x1409)) ||
       ((*(short *)(param_1 + 0x18) == 0x13e3 ||
        (((*(short *)(param_1 + 0x18) == 0x1481 || (*(short *)(param_1 + 0x18) == 0x147c)) ||
         ((*(short *)(param_1 + 0x18) == 0x147e || (*(short *)(param_1 + 0x18) == 0x146c))))))))))))
  {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 59cfb0  FUN_0059cfb0  size=210 ===== */

undefined4 __fastcall FUN_0059cfb0(int param_1)

{
  int iVar1;
  
  iVar1 = (int)*(short *)(param_1 + 0x18);
  if (iVar1 < 0xae3) {
    if (iVar1 == 0xae2) {
      return 4;
    }
    if (iVar1 < 0x3e) {
      if (iVar1 == 0x3d) {
LAB_0059d07e:
        return 1;
      }
      switch(iVar1) {
      case 0:
      case 1:
        return 0;
      default:
        goto LAB_0059d07e;
      case 0x25:
        goto LAB_0059d07e;
      case 0x30:
        goto LAB_0059d07e;
      }
    }
    if (iVar1 == 0x8a) {
LAB_0059d07e:
      return 2;
    }
    if ((iVar1 == 0x2de) || (iVar1 == 0x4a2)) {
      return 3;
    }
  }
  else if (iVar1 < 0x1a06) {
    if (iVar1 == 0x1a05) {
      return 5;
    }
    if (iVar1 == 0xaec) {
      return 4;
    }
    if (iVar1 == 0x19fa) {
      return 6;
    }
    if (iVar1 == 0x1a02) {
      return 5;
    }
  }
  else {
    if (iVar1 == 0x1a0f) {
      return 6;
    }
    if (iVar1 == 0x1aee) {
      return 5;
    }
  }
LAB_0059d07e:
  return 0xff;
}



/* ===== 59d0d0  FUN_0059d0d0  size=770 ===== */

void __fastcall FUN_0059d0d0(int param_1)

{
  undefined4 *puVar1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uVar3;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  undefined1 local_6c [8];
  void *local_64;
  int *local_60;
  undefined1 local_5c [8];
  void *local_54;
  int *local_50;
  undefined1 local_4c [8];
  void *local_44;
  int *local_40;
  undefined1 local_3c [8];
  void *local_34;
  int *local_30;
  void *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4467;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_2c = operator_new(0x1c0);
  local_8 = 0;
  if (local_2c == (void *)0x0) {
    local_74 = (int *)0x0;
  }
  else {
    local_74 = (int *)FUN_004bbbf0(0,0xc3,0,0,*(undefined4 *)(param_1 + 0x34),
                                   *(undefined4 *)(param_1 + 0x38),0,0);
  }
  local_28 = local_74;
  local_8 = 0xffffffff;
  local_24 = local_74;
  local_34 = operator_new(0x1c0);
  local_8 = 1;
  if (local_34 == (void *)0x0) {
    local_78 = (int *)0x0;
  }
  else {
    uVar3 = 0;
    uVar2 = 0;
    puVar1 = (undefined4 *)FUN_00546c90(local_3c,0);
    local_78 = (int *)FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x15),
                                   0,*puVar1,puVar1[1],uVar2,uVar3);
  }
  local_30 = local_78;
  local_8 = 0xffffffff;
  local_1c = local_78;
  local_44 = operator_new(0x1c0);
  local_8 = 2;
  if (local_44 == (void *)0x0) {
    local_7c = (int *)0x0;
  }
  else {
    uVar3 = 0;
    uVar2 = 0;
    puVar1 = (undefined4 *)FUN_00546c90(local_4c,2);
    local_7c = (int *)FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x15),
                                   0,*puVar1,puVar1[1],uVar2,uVar3);
  }
  local_40 = local_7c;
  local_8 = 0xffffffff;
  local_14 = local_7c;
  local_54 = operator_new(0x1c0);
  local_8 = 3;
  if (local_54 == (void *)0x0) {
    local_80 = (int *)0x0;
  }
  else {
    uVar3 = 0;
    uVar2 = 0;
    puVar1 = (undefined4 *)FUN_00546c90(local_5c,4);
    local_80 = (int *)FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x15),
                                   0,*puVar1,puVar1[1],uVar2,uVar3);
  }
  local_50 = local_80;
  local_8 = 0xffffffff;
  local_20 = local_80;
  local_64 = operator_new(0x1c0);
  local_8 = 4;
  if (local_64 == (void *)0x0) {
    local_84 = (int *)0x0;
  }
  else {
    uVar3 = 0;
    uVar2 = 0;
    puVar1 = (undefined4 *)FUN_00546c90(local_6c,6);
    local_84 = (int *)FUN_004bbbf0(0,(int)*(short *)(param_1 + 0x18),(int)*(char *)(param_1 + 0x15),
                                   0,*puVar1,puVar1[1],uVar2,uVar3);
  }
  local_60 = local_84;
  local_8 = 0xffffffff;
  local_18 = local_84;
  *(char *)(local_84 + 5) = *(char *)(param_1 + 0x1c) + '\x02';
  *(char *)(local_20 + 5) = (char)local_84[5];
  *(char *)(local_14 + 5) = (char)local_20[5];
  *(char *)(local_1c + 5) = (char)local_14[5];
  local_84[8] = 8;
  local_20[8] = 8;
  local_14[8] = 8;
  local_1c[8] = 8;
  (**(code **)(*local_24 + 4))();
  (**(code **)(*local_1c + 4))();
  (**(code **)(*local_14 + 4))();
  (**(code **)(*local_20 + 4))();
  (**(code **)(*local_18 + 4))();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59d3e0  FUN_0059d3e0  size=156 ===== */

undefined4 __fastcall FUN_0059d3e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)*(short *)(param_1 + 0x18);
  if (iVar2 < 0x1f98) {
    if (iVar2 == 0x1f97) {
      return 0x1fc4;
    }
    switch(iVar2) {
    case 0x1f35:
      uVar1 = 0x1f41;
      break;
    default:
      goto switchD_0059d421_caseD_1f36;
    case 0x1f38:
      uVar1 = 0x1f42;
      break;
    case 0x1f3b:
      uVar1 = 0x1f43;
      break;
    case 0x1f3e:
      uVar1 = 0x1f44;
    }
  }
  else {
    switch(iVar2) {
    case 0x1fe4:
    case 0x1fe5:
    case 0x1fe6:
    case 0x2044:
    case 0x2047:
      return 0x202a;
    }
switchD_0059d421_caseD_1f36:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ===== 59d510  FUN_0059d510  size=186 ===== */

undefined4 __fastcall FUN_0059d510(int param_1)

{
  if ((((((*(short *)(param_1 + 0x18) != 0x2271) && (*(short *)(param_1 + 0x18) != 0x2246)) &&
        (*(short *)(param_1 + 0x18) != 0x228a)) &&
       ((*(short *)(param_1 + 0x18) != 0x228b && (*(short *)(param_1 + 0x18) != 0x226c)))) &&
      ((*(short *)(param_1 + 0x18) != 0x228c &&
       ((*(short *)(param_1 + 0x18) != 0x228d && (*(short *)(param_1 + 0x18) != 0x228e)))))) &&
     ((*(short *)(param_1 + 0x18) != 0x2862 &&
      ((*(short *)(param_1 + 0x18) != 0x2cdf && (*(short *)(param_1 + 0x18) != 0x2cea)))))) {
    return 0;
  }
  return 1;
}



/* ===== 59d5d0  FUN_0059d5d0  size=257 ===== */

undefined4 __fastcall FUN_0059d5d0(int param_1)

{
  if ((((((*(short *)(param_1 + 0x18) != 0x27fe) && (*(short *)(param_1 + 0x18) != 0x2825)) &&
        (*(short *)(param_1 + 0x18) != 0x2823)) &&
       ((*(short *)(param_1 + 0x18) != 0x2824 && (*(short *)(param_1 + 0x18) != 0x2821)))) &&
      (((*(short *)(param_1 + 0x18) < 0x2b1c || (0x2b1e < *(short *)(param_1 + 0x18))) &&
       ((*(short *)(param_1 + 0x18) < 0x2b20 || (0x2b22 < *(short *)(param_1 + 0x18))))))) &&
     (((*(short *)(param_1 + 0x18) < 0x2b24 || (0x2b26 < *(short *)(param_1 + 0x18))) &&
      (((*(short *)(param_1 + 0x18) < 0x2b28 || (0x2b2a < *(short *)(param_1 + 0x18))) &&
       ((*(short *)(param_1 + 0x18) < 0x2b2d || (0x2b2f < *(short *)(param_1 + 0x18))))))))) {
    return 0;
  }
  return 1;
}



/* ===== 59d6e0  FUN_0059d6e0  size=338 ===== */

undefined4 __fastcall FUN_0059d6e0(int param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x18) == 0x24a5) {
    uVar1 = 0;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24a1) {
    uVar1 = 1;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24ac) {
    uVar1 = 2;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24a9) {
    uVar1 = 3;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24af) {
    uVar1 = 4;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24b3) {
    uVar1 = 5;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24b6) {
    uVar1 = 6;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24b9) {
    uVar1 = 7;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24bc) {
    uVar1 = 8;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24bf) {
    uVar1 = 9;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24c3) {
    uVar1 = 10;
  }
  else if (*(short *)(param_1 + 0x18) == 0x24c6) {
    uVar1 = 0xb;
  }
  else if (*(short *)(param_1 + 0x18) == 0x25a3) {
    uVar1 = 0xc;
  }
  else if (*(short *)(param_1 + 0x18) == 0x25a6) {
    uVar1 = 0xd;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ===== 59d840  FUN_0059d840  size=596 ===== */

void FUN_0059d840(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0059b9e0();
  if (puVar1 != (undefined4 *)0x0) {
    switch(*puVar1) {
    case 3:
      FUN_0059a0b0(puVar1[2],puVar1[3],puVar1[5],(int)*(short *)(puVar1 + 4),
                   *(undefined1 *)((int)puVar1 + 0x13),puVar1[1],(int)*(char *)((int)puVar1 + 0x12),
                   *(undefined1 *)((int)puVar1 + 0x1e),puVar1[6],*(undefined2 *)(puVar1 + 7),
                   puVar1[8],puVar1[9],*(undefined1 *)((int)puVar1 + 0x1f),puVar1[10],puVar1[0xe],
                   puVar1[0xf],*(undefined1 *)(puVar1 + 0x10),*(undefined1 *)((int)puVar1 + 0x41),
                   *(undefined1 *)((int)puVar1 + 0x42));
      break;
    case 8:
      FUN_005914f0(*(undefined1 *)(puVar1 + 1),puVar1[2]);
      break;
    case 0x10:
      FUN_00591610(*(undefined1 *)(puVar1 + 1),puVar1[2],puVar1[3],puVar1[4]);
      break;
    case 0x71:
      FUN_005906a0(puVar1[1]);
      break;
    case 0x7a:
      FUN_00591c70(puVar1[2],puVar1[3],puVar1[1]);
      break;
    case 0x8e:
      FUN_005911c0((int)*(char *)(puVar1 + 1),*(undefined1 *)((int)puVar1 + 5),puVar1[2],puVar1[3],
                   puVar1[4],puVar1[5]);
      break;
    case 0xa4:
      FUN_00590dd0((int)*(short *)(puVar1 + 1),(int)*(char *)((int)puVar1 + 6));
      FUN_00590430(0x248);
      break;
    case 0xb9:
      FUN_0059b410(puVar1[1]);
      break;
    case 199:
      FUN_005903b0(puVar1[1]);
      FUN_00590430(0x248);
      break;
    case 0xda:
      if (*(int *)(param_1 + 0x70) != 0) {
        if (*(int *)(param_1 + 0x70) != 0) {
          FUN_0040f4f0(1);
        }
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      FUN_005952d0(puVar1[1]);
    }
    operator_delete(puVar1);
  }
  return;
}



/* ===== 59dba0  FUN_0059dba0  size=74 ===== */

undefined4 FUN_0059dba0(char *param_1)

{
  char *_Str2;
  int iVar1;
  int local_8;
  
  local_8 = 0x1717;
  while( true ) {
    if (0x171d < local_8) {
      return 0;
    }
    _Str2 = (char *)FUN_004021a0(local_8);
    iVar1 = strcmp(param_1,_Str2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 59dbf0  FUN_0059dbf0  size=24 ===== */

undefined4 __fastcall FUN_0059dbf0(undefined4 param_1)

{
  FUN_0059dfb0(4);
  return param_1;
}



/* ===== 59dc10  FUN_0059dc10  size=53 ===== */

void __fastcall FUN_0059dc10(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 59dc50  FUN_0059dc50  size=20 ===== */

void __fastcall FUN_0059dc50(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 59dc70  FUN_0059dc70  size=51 ===== */

void __thiscall FUN_0059dc70(int *param_1,undefined4 param_2)

{
  FUN_0059e000();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 59dcb0  FUN_0059dcb0  size=78 ===== */

void __thiscall FUN_0059dcb0(int *param_1,int param_2)

{
  memmove((void *)(param_1[2] + param_2 * 4),(void *)(param_1[2] + 4 + param_2 * 4),
          (*param_1 - param_2) * 4 - 4);
  *param_1 = *param_1 + -1;
  return;
}



/* ===== 59dd00  FUN_0059dd00  size=97 ===== */

void __thiscall FUN_0059dd00(int *param_1,int param_2,undefined4 param_3)

{
  FUN_0059e030();
  memmove((void *)(param_1[2] + 4 + param_2 * 4),(void *)(param_1[2] + param_2 * 4),
          (*param_1 - param_2) * 4);
  *(undefined4 *)(param_1[2] + param_2 * 4) = param_3;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 59dd70  FUN_0059dd70  size=78 ===== */

void __thiscall FUN_0059dd70(int *param_1,int param_2)

{
  memmove((void *)(param_1[2] + param_2 * 4),(void *)(param_1[2] + 4 + param_2 * 4),
          (*param_1 - param_2) * 4 - 4);
  *param_1 = *param_1 + -1;
  return;
}



/* ===== 59ddc0  FUN_0059ddc0  size=97 ===== */

void __thiscall FUN_0059ddc0(int *param_1,int param_2,undefined4 param_3)

{
  FUN_0059e060();
  memmove((void *)(param_1[2] + 4 + param_2 * 4),(void *)(param_1[2] + param_2 * 4),
          (*param_1 - param_2) * 4);
  *(undefined4 *)(param_1[2] + param_2 * 4) = param_3;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 59de30  FUN_0059de30  size=84 ===== */

undefined4 __thiscall FUN_0059de30(int *param_1,uint param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*param_1 <= local_8) {
      return 0;
    }
    puVar1 = (ushort *)FUN_0059e090(local_8);
    if (*puVar1 == param_2) break;
    local_8 = local_8 + 1;
  }
  uVar2 = FUN_004a1f50(local_8);
  return uVar2;
}



/* ===== 59de90  FUN_0059de90  size=48 ===== */

int __thiscall FUN_0059de90(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00538880();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 59dec0  FUN_0059dec0  size=102 ===== */

undefined4 __thiscall FUN_0059dec0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_004d9120(param_4 + 8,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_004d8ec0(*(int *)(param_1 + 0x10) + -8,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -8;
  FUN_004d8ea0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 59df30  GetNextDocTemplate  size=30 ===== */

/* Library Function - Single Match
    public: virtual class CDocTemplate * __thiscall CDocManager::GetNextDocTemplate(struct
   __POSITION * &)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug */

CDocTemplate * __thiscall CDocManager::GetNextDocTemplate(CDocManager *this,__POSITION **param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0059e0b0(param_1);
  return (CDocTemplate *)*puVar1;
}



/* ===== 59df50  FUN_0059df50  size=22 ===== */

undefined4 __fastcall FUN_0059df50(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 59df70  FUN_0059df70  size=19 ===== */

void __fastcall FUN_0059df70(undefined4 param_1)

{
  FUN_0059e100(param_1);
  return;
}



/* ===== 59df90  FUN_0059df90  size=22 ===== */

undefined4 __fastcall FUN_0059df90(undefined4 param_1)

{
  FUN_0059e150();
  return param_1;
}



/* ===== 59dfb0  FUN_0059dfb0  size=73 ===== */

void __thiscall FUN_0059dfb0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 59e000  FUN_0059e000  size=41 ===== */

void __fastcall FUN_0059e000(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0059e1b0(param_1[1] << 1);
  }
  return;
}



/* ===== 59e030  FUN_0059e030  size=41 ===== */

void __fastcall FUN_0059e030(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0059e230(param_1[1] << 1);
  }
  return;
}



/* ===== 59e060  FUN_0059e060  size=41 ===== */

void __fastcall FUN_0059e060(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0059e2b0(param_1[1] << 1);
  }
  return;
}



/* ===== 59e090  FUN_0059e090  size=25 ===== */

int __thiscall FUN_0059e090(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 2;
}



/* ===== 59e0b0  FUN_0059e0b0  size=48 ===== */

int __thiscall FUN_0059e0b0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00433ce0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 59e0e0  _String_const_iterator<>  size=32 ===== */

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
  FUN_004d90d0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 59e100  FUN_0059e100  size=71 ===== */

undefined4 __fastcall FUN_0059e100(int param_1)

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



/* ===== 59e150  FUN_0059e150  size=83 ===== */

int __fastcall FUN_0059e150(int param_1)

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
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
  return param_1;
}



/* ===== 59e1b0  FUN_0059e1b0  size=119 ===== */

void __thiscall FUN_0059e1b0(int *param_1,uint param_2)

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



/* ===== 59e230  FUN_0059e230  size=119 ===== */

void __thiscall FUN_0059e230(int *param_1,uint param_2)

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



/* ===== 59e2b0  FUN_0059e2b0  size=119 ===== */

void __thiscall FUN_0059e2b0(int *param_1,uint param_2)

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



/* ===== 59e330  FUN_0059e330  size=28 ===== */

undefined4 __thiscall FUN_0059e330(undefined4 param_1,undefined4 param_2)

{
  FUN_0059e350(param_2);
  return param_1;
}



/* ===== 59e350  FUN_0059e350  size=73 ===== */

void __thiscall FUN_0059e350(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 59e3a0  FUN_0059e3a0  size=28 ===== */

undefined4 __thiscall FUN_0059e3a0(undefined4 param_1,undefined4 param_2)

{
  FUN_0059e3c0(param_2);
  return param_1;
}



/* ===== 59e3c0  FUN_0059e3c0  size=73 ===== */

void __thiscall FUN_0059e3c0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 59e410  FUN_0059e410  size=28 ===== */

undefined4 __thiscall FUN_0059e410(undefined4 param_1,undefined4 param_2)

{
  FUN_0059e430(param_2);
  return param_1;
}



/* ===== 59e430  FUN_0059e430  size=73 ===== */

void __thiscall FUN_0059e430(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 59e480  FUN_0059e480  size=28 ===== */

undefined4 __thiscall FUN_0059e480(undefined4 param_1,undefined4 param_2)

{
  FUN_0059e4a0(param_2);
  return param_1;
}



/* ===== 59e4a0  FUN_0059e4a0  size=73 ===== */

void __thiscall FUN_0059e4a0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 59e4f0  FUN_0059e4f0  size=127 ===== */

undefined4 * __fastcall FUN_0059e4f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4498;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0059e600(uVar1);
  *param_1 = &PTR_FUN_0072051c;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59e570  FUN_0059e570  size=44 ===== */

void * __thiscall FUN_0059e570(void *param_1,uint param_2)

{
  FUN_0059e5a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59e5a0  FUN_0059e5a0  size=84 ===== */

void __fastcall FUN_0059e5a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f44c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072051c;
  local_8 = 0xffffffff;
  FUN_0059e660(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59e600  FUN_0059e600  size=90 ===== */

undefined4 * __fastcall FUN_0059e600(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f44fb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720524;
  FUN_00433910(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59e660  FUN_0059e660  size=98 ===== */

void __fastcall FUN_0059e660(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f452b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720524;
  local_8 = 0;
  FUN_0044be20(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59e6d0  FUN_0059e6d0  size=44 ===== */

void * __thiscall FUN_0059e6d0(void *param_1,uint param_2)

{
  FUN_0059e660();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59e700  FUN_0059e700  size=95 ===== */

undefined4 * __thiscall FUN_0059e700(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0040cf40();
  FUN_0040cf40();
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_0040cf50(local_c,&stack0x0000000c);
  FUN_0040cf50(local_14,&stack0x00000014);
  return param_1;
}



/* ===== 59e760  FUN_0059e760  size=53 ===== */

void __fastcall FUN_0059e760(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 59e7a0  FUN_0059e7a0  size=53 ===== */

void __fastcall FUN_0059e7a0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 59e7e0  FUN_0059e7e0  size=53 ===== */

void __fastcall FUN_0059e7e0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 59e820  FUN_0059e820  size=53 ===== */

void __fastcall FUN_0059e820(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 59e860  FUN_0059e860  size=116 ===== */

undefined4 * __thiscall
FUN_0059e860(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4558;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_2,param_3,param_4,param_5,param_6,param_7,0);
  *param_1 = &PTR_FUN_0072052c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59e8e0  FUN_0059e8e0  size=44 ===== */

void * __thiscall FUN_0059e8e0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59e910  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f4588;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59e960  FUN_0059e960  size=101 ===== */

void __fastcall FUN_0059e960(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    local_c = *(int *)(param_1 + 0x20);
  }
  else {
    local_c = *(int *)(param_1 + 0x20) + 1;
  }
  iVar2 = *(int *)(param_1 + 8) + DAT_008bf90c;
  iVar1 = *(int *)(param_1 + 4) + DAT_008bf908;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(local_c);
  FUN_0041c370(uVar3,iVar1,iVar2);
  return;
}



/* ===== 59e9d0  FUN_0059e9d0  size=129 ===== */

undefined4 * __thiscall
FUN_0059e9d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f45b8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0059e860(param_2,param_3,param_4,param_5,param_6,0);
  *param_1 = &PTR_FUN_00720594;
  *(undefined1 *)((int)param_1 + 0x2d) = param_7;
  *(undefined1 *)(param_1 + 0xf) = param_7;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59ea60  FUN_0059ea60  size=17 ===== */

undefined1 __fastcall FUN_0059ea60(int param_1)

{
  return *(undefined1 *)(param_1 + 0x3c);
}



/* ===== 59ea80  FUN_0059ea80  size=44 ===== */

void * __thiscall FUN_0059ea80(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59eab0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f45e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59eb00  FUN_0059eb00  size=115 ===== */

void __thiscall FUN_0059eb00(int *param_1,char param_2)

{
  if ((char)param_1[0xf] == '\0') {
    if (param_2 == '\0') {
      FUN_0042d8b0(0);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
      FUN_0042d860();
      FUN_0057e6b0(FUN_00443320,param_1);
      (**(code **)(*param_1 + 0x40))();
    }
  }
  else if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}



/* ===== 59eb80  FUN_0059eb80  size=49 ===== */

void __fastcall FUN_0059eb80(int *param_1)

{
  *(undefined1 *)(param_1 + 0xf) = 1;
  (**(code **)(*param_1 + 0x30))();
  (*(code *)param_1[9])(param_1[10]);
  return;
}



/* ===== 59ebc0  FUN_0059ebc0  size=42 ===== */

void __fastcall FUN_0059ebc0(int *param_1)

{
  if ((char)param_1[0xf] == '\0') {
    *(undefined1 *)(param_1 + 0xf) = 1;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}



/* ===== 59ebf0  FUN_0059ebf0  size=44 ===== */

void __fastcall FUN_0059ebf0(int *param_1)

{
  if ((char)param_1[0xf] != '\0') {
    *(undefined1 *)(param_1 + 0xf) = 0;
    (**(code **)(*param_1 + 0x34))(0);
  }
  return;
}



/* ===== 59ec20  FUN_0059ec20  size=13 ===== */

void FUN_0059ec20(void)

{
  return;
}



/* ===== 59ec30  FUN_0059ec30  size=142 ===== */

undefined4 * __thiscall
FUN_0059ec30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4618;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_2,param_3,param_4,param_5,param_6,0,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_007205fc;
  FUN_0040cf40(uVar1);
  param_1[0x10] = param_3;
  param_1[0x11] = param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59ecc0  FUN_0059ecc0  size=44 ===== */

void * __thiscall FUN_0059ecc0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59ecf0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f4648;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59ed40  FUN_0059ed40  size=115 ===== */

void __thiscall FUN_0059ed40(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_00424970();
  *(int *)(param_1 + 0xc) = iVar1 + param_2;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_004249a0();
  *(int *)(param_1 + 0x10) = iVar1 + param_3;
  *(int *)(param_1 + 0x40) = param_2;
  *(int *)(param_1 + 0x44) = param_3;
  return;
}



/* ===== 59edc0  FUN_0059edc0  size=28 ===== */

undefined4 __fastcall FUN_0059edc0(int param_1)

{
  FUN_0042d7c0();
  *(undefined1 *)(param_1 + 0x2d) = 1;
  return 1;
}



/* ===== 59ede0  FUN_0059ede0  size=26 ===== */

void __fastcall FUN_0059ede0(int param_1)

{
  FUN_00443490();
  *(undefined1 *)(param_1 + 0x2d) = 0;
  return;
}



/* ===== 59ee00  FUN_0059ee00  size=29 ===== */

void __fastcall FUN_0059ee00(int param_1)

{
  if (*(char *)(param_1 + 0x3c) == '\0') {
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  return;
}



/* ===== 59ee20  FUN_0059ee20  size=29 ===== */

void __fastcall FUN_0059ee20(int param_1)

{
  if (*(char *)(param_1 + 0x3c) != '\0') {
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  return;
}



/* ===== 59ee40  FUN_0059ee40  size=215 ===== */

void __fastcall FUN_0059ee40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x3c) == '\0') {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_10 = *(int *)(param_1 + 0x20);
    }
    else {
      local_10 = *(int *)(param_1 + 0x20) + 1;
    }
    uVar4 = 0x8003;
    iVar2 = *(int *)(param_1 + 0x44) + DAT_008bf90c;
    iVar1 = *(int *)(param_1 + 0x40) + DAT_008bf908;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(local_10);
    FUN_00579120(uVar3,iVar1,iVar2,uVar4);
  }
  else {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_c = *(int *)(param_1 + 0x20) + 2;
    }
    else {
      local_c = *(int *)(param_1 + 0x20) + 1;
    }
    uVar4 = 0x8003;
    iVar1 = *(int *)(param_1 + 0x44) + DAT_008bf90c;
    iVar2 = *(int *)(param_1 + 0x40) + DAT_008bf908;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(local_c);
    FUN_00579120(uVar3,iVar2,iVar1,uVar4);
  }
  return;
}



/* ===== 59ef20  FUN_0059ef20  size=109 ===== */

undefined4 * __thiscall
FUN_0059ef20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4678;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0059ec30(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_00720664;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59ef90  FUN_0059ef90  size=44 ===== */

void * __thiscall FUN_0059ef90(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59efc0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f46a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59f010  FUN_0059f010  size=215 ===== */

void __fastcall FUN_0059f010(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x3c) == '\0') {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_10 = *(int *)(param_1 + 0x20);
    }
    else {
      local_10 = *(int *)(param_1 + 0x20) + 1;
    }
    uVar4 = 0x8003;
    iVar2 = *(int *)(param_1 + 0x44) + DAT_008bf90c;
    iVar1 = *(int *)(param_1 + 0x40) + DAT_008bf908;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(local_10);
    FUN_00579120(uVar3,iVar1,iVar2,uVar4);
  }
  else {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_c = *(int *)(param_1 + 0x20) + 3;
    }
    else {
      local_c = *(int *)(param_1 + 0x20) + 2;
    }
    uVar4 = 0x8003;
    iVar1 = *(int *)(param_1 + 0x44) + DAT_008bf90c;
    iVar2 = *(int *)(param_1 + 0x40) + DAT_008bf908;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(local_c);
    FUN_00579120(uVar3,iVar2,iVar1,uVar4);
  }
  return;
}



/* ===== 59f0f0  FUN_0059f0f0  size=241 ===== */

undefined4 * __thiscall
FUN_0059f0f0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined1 param_10)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f46d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_5,param_6,param_7,param_8,param_9,param_10,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_007206cc;
  FUN_0040cf40(uVar1);
  param_1[8] = param_2;
  param_1[0x15] = param_5;
  param_1[0x11] = param_3;
  param_1[0x12] = param_4;
  FUN_0041c3b0(param_5);
  iVar2 = FUN_00424970();
  param_1[0x13] = iVar2 + param_3;
  FUN_0041c3b0(param_5);
  iVar2 = FUN_004249a0();
  param_1[0x14] = iVar2 + param_4;
  param_1[0xf] = param_6;
  param_1[0x10] = param_7;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59f1f0  FUN_0059f1f0  size=44 ===== */

void * __thiscall FUN_0059f1f0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59f220  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f4708;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59f270  FUN_0059f270  size=115 ===== */

void __thiscall FUN_0059f270(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_00424970();
  *(int *)(param_1 + 0xc) = iVar1 + param_2;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_004249a0();
  *(int *)(param_1 + 0x10) = iVar1 + param_3;
  *(int *)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x40) = param_3;
  return;
}



/* ===== 59f2f0  FUN_0059f2f0  size=62 ===== */

void __fastcall FUN_0059f2f0(int param_1)

{
  if ((*(char *)(param_1 + 0x2d) == '\0') &&
     (*(undefined1 *)(param_1 + 0x2d) = 1, *(char *)(param_1 + 0x2c) != '\0')) {
    FUN_0057e4c0(700,FUN_00443320,param_1);
  }
  return;
}



/* ===== 59f330  FUN_0059f330  size=69 ===== */

void __thiscall FUN_0059f330(int *param_1,char param_2)

{
  if (*(char *)((int)param_1 + 0x2d) != '\0') {
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    FUN_0057e6b0(FUN_00443320,param_1);
  }
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}



/* ===== 59f380  FUN_0059f380  size=145 ===== */

void __fastcall FUN_0059f380(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    iVar2 = *(int *)(param_1 + 0x40) + DAT_008bf90c;
    iVar1 = *(int *)(param_1 + 0x3c) + DAT_008bf908;
    iVar3 = param_1 + 0x44;
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    FUN_004efdd0(uVar4,iVar3,iVar1,iVar2);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x40) + DAT_008bf90c;
    iVar2 = *(int *)(param_1 + 0x3c) + DAT_008bf908;
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x54));
    FUN_0041c370(uVar4,iVar2,iVar1);
  }
  return;
}



/* ===== 59f420  FUN_0059f420  size=142 ===== */

undefined4 * __thiscall
FUN_0059f420(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4738;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_2,param_3,param_4,param_5,param_6,0,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720734;
  FUN_0040cf40(uVar1);
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59f4b0  FUN_0059f4b0  size=44 ===== */

void * __thiscall FUN_0059f4b0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59f4e0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f4768;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59f530  FUN_0059f530  size=115 ===== */

void __thiscall FUN_0059f530(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_00424970();
  *(int *)(param_1 + 0xc) = iVar1 + param_2;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_004249a0();
  *(int *)(param_1 + 0x10) = iVar1 + param_3;
  *(int *)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x40) = param_3;
  return;
}



/* ===== 59f5b0  FUN_0059f5b0  size=28 ===== */

undefined4 __fastcall FUN_0059f5b0(int param_1)

{
  FUN_0042d7c0();
  *(undefined1 *)(param_1 + 0x2d) = 1;
  return 1;
}



/* ===== 59f5d0  FUN_0059f5d0  size=26 ===== */

void __fastcall FUN_0059f5d0(int param_1)

{
  FUN_00443490();
  *(undefined1 *)(param_1 + 0x2d) = 0;
  return;
}



/* ===== 59f5f0  FUN_0059f5f0  size=106 ===== */

void __fastcall FUN_0059f5f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    local_c = *(int *)(param_1 + 0x20);
  }
  else {
    local_c = *(int *)(param_1 + 0x20) + 1;
  }
  uVar4 = 0x8003;
  iVar2 = *(int *)(param_1 + 0x40) + DAT_008bf90c;
  iVar1 = *(int *)(param_1 + 0x3c) + DAT_008bf908;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(local_c);
  FUN_00579120(uVar3,iVar1,iVar2,uVar4);
  return;
}



/* ===== 59f660  FUN_0059f660  size=141 ===== */

undefined4 * __thiscall
FUN_0059f660(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined1 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4798;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0059f0f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  *param_1 = &PTR_FUN_0072079c;
  *(undefined1 *)((int)param_1 + 0x2d) = param_10;
  *(undefined1 *)(param_1 + 0x16) = param_10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59f6f0  FUN_0059f6f0  size=17 ===== */

undefined1 __fastcall FUN_0059f6f0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x58);
}



/* ===== 59f710  FUN_0059f710  size=44 ===== */

void * __thiscall FUN_0059f710(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59f740  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f47c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59f790  FUN_0059f790  size=107 ===== */

void __thiscall FUN_0059f790(int *param_1,char param_2)

{
  if ((char)param_1[0x16] == '\0') {
    if (param_2 == '\0') {
      FUN_0059f330(0);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
      FUN_0057e6b0(FUN_00443320,param_1);
      (**(code **)(*param_1 + 0x40))();
    }
  }
  else if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}



/* ===== 59f800  FUN_0059f800  size=49 ===== */

void __fastcall FUN_0059f800(int *param_1)

{
  *(undefined1 *)(param_1 + 0x16) = 1;
  (**(code **)(*param_1 + 0x30))();
  (*(code *)param_1[9])(param_1[10]);
  return;
}



/* ===== 59f840  FUN_0059f840  size=42 ===== */

void __fastcall FUN_0059f840(int *param_1)

{
  if ((char)param_1[0x16] == '\0') {
    *(undefined1 *)(param_1 + 0x16) = 1;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}



/* ===== 59f870  FUN_0059f870  size=44 ===== */

void __fastcall FUN_0059f870(int *param_1)

{
  if ((char)param_1[0x16] != '\0') {
    *(undefined1 *)(param_1 + 0x16) = 0;
    (**(code **)(*param_1 + 0x34))(0);
  }
  return;
}



/* ===== 59f8a0  FUN_0059f8a0  size=31 ===== */

void __thiscall FUN_0059f8a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  return;
}



/* ===== 59f8c0  FUN_0059f8c0  size=227 ===== */

undefined4 * __thiscall
FUN_0059f8c0(undefined4 *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f47f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(0,param_3,param_4,param_5,param_6,0,param_7);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720804;
  FUN_0040cf40(uVar1);
  pcVar2 = _strdup(param_2);
  param_1[0x13] = pcVar2;
  iVar3 = FUN_00576910(param_1[0x13]);
  param_1[3] = iVar3 + param_3;
  param_1[4] = param_4 + 0xc;
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  param_1[0x11] = DAT_00762a98;
  param_1[0x12] = DAT_00762a60;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 59f9b0  FUN_0059f9b0  size=18 ===== */

void __fastcall FUN_0059f9b0(int param_1)

{
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}



/* ===== 59f9d0  FUN_0059f9d0  size=18 ===== */

void __fastcall FUN_0059f9d0(int param_1)

{
  *(undefined1 *)(param_1 + 0x50) = 0;
  return;
}



/* ===== 59f9f0  FUN_0059f9f0  size=44 ===== */

void * __thiscall FUN_0059f9f0(void *param_1,uint param_2)

{
  FUN_0059fa20();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 59fa20  FUN_0059fa20  size=100 ===== */

void __fastcall FUN_0059fa20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f4828;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720804;
  local_8 = 0;
  free((void *)param_1[0x13]);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 59fa90  FUN_0059fa90  size=85 ===== */

void __thiscall FUN_0059fa90(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  iVar1 = FUN_00576910(*(undefined4 *)(param_1 + 0x4c));
  *(int *)(param_1 + 0xc) = iVar1 + param_2;
  *(int *)(param_1 + 0x10) = param_3 + 0xc;
  *(int *)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x40) = param_3;
  return;
}



/* ===== 59faf0  FUN_0059faf0  size=175 ===== */

void __fastcall FUN_0059faf0(int param_1)

{
  undefined4 local_24;
  int *local_20;
  undefined1 local_18 [8];
  int *local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x50) != '\0') {
    if (*(int *)(param_1 + 0x30) == 0) {
      local_20 = (int *)(param_1 + 0x3c);
    }
    else {
      local_20 = (int *)FUN_00428720(local_18,*(int *)(param_1 + 0x30) + 0x14);
    }
    local_10 = local_20;
    local_c = *local_20;
    local_8 = local_20[1];
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_24 = *(undefined4 *)(param_1 + 0x48);
    }
    else {
      local_24 = *(undefined4 *)(param_1 + 0x44);
    }
    FUN_0046b980(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x4c),
                 local_c + DAT_008bf908,local_8 + DAT_008bf90c,local_24,1);
  }
  return;
}



/* ===== 59fba0  FUN_0059fba0  size=90 ===== */

void __thiscall FUN_0059fba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x50) != '\0') {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_c = *(undefined4 *)(param_1 + 0x48);
    }
    else {
      local_c = *(undefined4 *)(param_1 + 0x44);
    }
    FUN_0046b980(param_2,*(undefined4 *)(param_1 + 0x4c),param_3,param_4,local_c,1);
  }
  return;
}



/* ===== 59fc00  FUN_0059fc00  size=28 ===== */

undefined4 __fastcall FUN_0059fc00(int param_1)

{
  FUN_0042d7c0();
  *(undefined1 *)(param_1 + 0x2d) = 1;
  return 1;
}



/* ===== 59fc20  FUN_0059fc20  size=26 ===== */

void __fastcall FUN_0059fc20(int param_1)

{
  FUN_00443490();
  *(undefined1 *)(param_1 + 0x2d) = 0;
  return;
}



/* ===== 59fc40  FUN_0059fc40  size=140 ===== */

short * __thiscall FUN_0059fc40(short *param_1,short param_2)

{
  void *pvVar1;
  
  *param_1 = param_2;
  if (param_2 < 1) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else {
    pvVar1 = operator_new__(-(uint)((int)((ulonglong)(uint)(int)param_2 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)(uint)(int)param_2 * 4));
    *(void **)(param_1 + 2) = pvVar1;
    pvVar1 = operator_new__(-(uint)((int)((ulonglong)(uint)(int)param_2 * 2 >> 0x20) != 0) |
                            (uint)((ulonglong)(uint)(int)param_2 * 2));
    *(void **)(param_1 + 4) = pvVar1;
  }
  return param_1;
}



/* ===== 59fcd0  FUN_0059fcd0  size=97 ===== */

undefined2 * __thiscall FUN_0059fcd0(undefined2 *param_1,undefined4 param_2,undefined2 param_3)

{
  void *pvVar1;
  
  *param_1 = 1;
  pvVar1 = operator_new__(4);
  *(void **)(param_1 + 2) = pvVar1;
  pvVar1 = operator_new__(2);
  *(void **)(param_1 + 4) = pvVar1;
  **(undefined4 **)(param_1 + 2) = param_2;
  **(undefined2 **)(param_1 + 4) = param_3;
  return param_1;
}



/* ===== 59fd40  FUN_0059fd40  size=93 ===== */

void __fastcall FUN_0059fd40(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    operator_delete__(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    operator_delete__(*(void **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



/* ===== 59fda0  FUN_0059fda0  size=69 ===== */

uint __thiscall FUN_0059fda0(short *param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if ((int)*param_1 <= (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 2) + local_8 * 4);
    if (iVar1 == param_2) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



/* ===== 59fdf0  FUN_0059fdf0  size=19 ===== */

void FUN_0059fdf0(void)

{
  FUN_005a9c50(DAT_009e0240);
  return;
}



/* ===== 59fe10  FUN_0059fe10  size=14 ===== */

void FUN_0059fe10(void)

{
  return;
}



/* ===== 59fe20  FUN_0059fe20  size=87 ===== */

void FUN_0059fe20(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e0240 != 0)) {
    *(int *)(*(int *)(DAT_009e0240 + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_009e0240 + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e0240 + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_009e0240 + 0x10) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 59fe80  FUN_0059fe80  size=1161 ===== */

undefined4 * __thiscall FUN_0059fe80(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f488f;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00720870;
  FUN_005a0fb0();
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[1] = param_2;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_00424970();
  param_1[2] = uVar3;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_004249a0();
  param_1[3] = uVar3;
  pvVar4 = operator_new(0x1c);
  local_8._0_1_ = 2;
  if (pvVar4 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 1;
  param_1[4] = local_6c;
  pvVar4 = operator_new(0x4c);
  local_8._0_1_ = 3;
  if (pvVar4 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar17 = 0;
    uVar16 = 3;
    uVar14 = 0;
    pcVar13 = FUN_0059fdf0;
    uVar12 = 0;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)(*piVar2 + 8);
    uVar11 = 0;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar11);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar12);
    uVar12 = puVar5[1];
    uVar11 = *puVar5;
    uVar10 = 0;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar10);
    local_70 = FUN_004fe430(*(undefined4 *)*puVar5,uVar11,uVar12,pcVar13,uVar14,uVar16,uVar17,uVar3)
    ;
  }
  local_8._0_1_ = 1;
  FUN_00443b00(0,local_70);
  pvVar4 = operator_new(0x78);
  local_8._0_1_ = 4;
  if (pvVar4 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar18 = 3;
    pcVar13 = FUN_0059fe10;
    uVar15 = 0;
    uVar12 = 4;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)*puVar5;
    uVar11 = 2;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)(*piVar2 + 8);
    uVar10 = 2;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar10);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar11);
    uVar11 = puVar5[1];
    uVar10 = *puVar5;
    uVar14 = 2;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    uVar14 = *(undefined4 *)*puVar5;
    uVar16 = 3;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar16);
    uVar16 = *(undefined4 *)(*piVar2 + 8);
    uVar17 = 3;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar17);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
    uVar16 = puVar5[1];
    uVar17 = *puVar5;
    uVar9 = 3;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)*puVar5;
    uVar8 = 1;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 1;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar5[1];
    uVar7 = *puVar5;
    uVar6 = 1;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar6);
    local_74 = FUN_005005a0(*(undefined4 *)*puVar5,uVar7,uVar8,uVar9,uVar17,uVar16,uVar14,uVar10,
                            uVar11,uVar12,uVar15,pcVar13,uVar18,uVar3);
  }
  local_8._0_1_ = 1;
  pvVar4 = operator_new(0x88);
  local_8._0_1_ = 5;
  if (pvVar4 == (void *)0x0) {
    local_78 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar12 = param_1[3];
    uVar11 = param_1[2];
    uVar14 = 3;
    uVar10 = 0;
    pcVar13 = FUN_0059fe20;
    puVar5 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
    local_78 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar13,uVar10,uVar14,uVar11,
                            uVar12,uVar3);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00443b00(1,local_78);
  *(undefined4 *)(local_74 + 0x50) = 0;
  *(undefined4 *)(local_74 + 0x54) = 299;
  *(undefined4 *)(local_74 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_74 + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_74);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



