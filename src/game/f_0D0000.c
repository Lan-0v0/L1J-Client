/* ===== 4d1510  FUN_004d1510  size=44 ===== */

void * __thiscall FUN_004d1510(void *param_1,uint param_2)

{
  FUN_005c8a50();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d1540  FUN_004d1540  size=44 ===== */

SchedulingNode * __thiscall FUN_004d1540(SchedulingNode *param_1,uint param_2)

{
  Concurrency::details::SchedulingNode::~SchedulingNode(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d1570  ~SchedulingNode  size=86 ===== */

/* Library Function - Single Match
    public: __thiscall Concurrency::details::SchedulingNode::~SchedulingNode(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall Concurrency::details::SchedulingNode::~SchedulingNode(SchedulingNode *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eec8b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004d15d0(uVar1,this);
  local_8 = 0xffffffff;
  FUN_004d87e0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4d15d0  FUN_004d15d0  size=159 ===== */

void __fastcall FUN_004d15d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  *param_1 = 0;
  for (local_8 = 0; local_8 < (int)param_1[1]; local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004d8820(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_004d8820(local_8);
      if (*piVar1 != 0) {
        FUN_004d1670(1);
      }
      puVar2 = (undefined4 *)FUN_004d8820(local_8);
      *puVar2 = 0;
    }
  }
  FUN_004d8840();
  return;
}



/* ===== 4d1670  FUN_004d1670  size=44 ===== */

void * __thiscall FUN_004d1670(void *param_1,uint param_2)

{
  FUN_004d16a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d16a0  FUN_004d16a0  size=11 ===== */

void FUN_004d16a0(void)

{
  return;
}



/* ===== 4d16b0  FUN_004d16b0  size=44 ===== */

void * __thiscall FUN_004d16b0(void *param_1,uint param_2)

{
  FUN_00498350();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d16e0  FUN_004d16e0  size=44 ===== */

void * __thiscall FUN_004d16e0(void *param_1,uint param_2)

{
  FUN_00502c20();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d1710  FUN_004d1710  size=173 ===== */

void FUN_004d1710(void)

{
  int iVar1;
  
  func_0x02d80434(s_PltSmall_00715a28,s_Button_00715a20,s_Nothing_00715a18,&DAT_007aaed8,0x100,
                  s_MSIME95_ini_00715a0c);
  func_0x02d80434(s_PltLarge_00715a50,s_Button_00715a48,s_Nothing_00715a40,&DAT_007aadd8,0x100,
                  s_MSIME95_ini_00715a34);
  iVar1 = strcmp(&DAT_007aaed8,s_Nothing_00715a5c);
  if (iVar1 != 0) {
    func_0x02d80000(s_PltSmall_00715a78,s_Button_00715a70,&DAT_007156af,s_MSIME95_ini_00715a64);
  }
  iVar1 = strcmp(&DAT_007aadd8,s_Nothing_00715a84);
  if (iVar1 != 0) {
    func_0x02d80000(s_PltLarge_00715aa0,s_Button_00715a98,&DAT_007156be,s_MSIME95_ini_00715a8c);
  }
  return;
}



/* ===== 4d17c0  FUN_004d17c0  size=101 ===== */

void FUN_004d17c0(void)

{
  int iVar1;
  
  iVar1 = strcmp(&DAT_007aaed8,s_Nothing_00715aac);
  if (iVar1 != 0) {
    func_0x02d80000(s_PltSmall_00715ac8,s_Button_00715ac0,&DAT_007aaed8,s_MSIME95_ini_00715ab4);
  }
  iVar1 = strcmp(&DAT_007aadd8,s_Nothing_00715ad4);
  if (iVar1 != 0) {
    func_0x02d80000(s_PltLarge_00715af0,s_Button_00715ae8,&DAT_007aadd8,s_MSIME95_ini_00715adc);
  }
  return;
}



/* ===== 4d1830  FUN_004d1830  size=503 ===== */

void FUN_004d1830(void)

{
  int iVar1;
  
  if (DAT_007ab518 != (void *)0x0) {
    operator_delete(DAT_007ab518);
    DAT_007ab518 = (void *)0x0;
  }
  if (DAT_007a8db4 != 0) {
    FUN_004a19c0(DAT_007a8db4,DAT_007a8db0);
    DAT_007a8db4 = 0;
  }
  if (DAT_007a8dac != 0) {
    FUN_004a19c0(DAT_007a8dac,DAT_007a8da8);
    DAT_007a8dac = 0;
  }
  if (DAT_007a8da4 != 0) {
    FUN_004a19c0(DAT_007a8da4,DAT_007a8da0);
    DAT_007a8dac = 0;
  }
  if (((DAT_007a8d98 != 0) && (DAT_007aadb9 == '\0')) &&
     ((DAT_0076ba30 == 0x3b5 || (DAT_0076ba30 == 0x4e4)))) {
    FUN_004a19c0(DAT_007a8d98,DAT_007a8e0c);
    DAT_007a8d98 = 0;
  }
  FUN_004bfab0();
  FUN_0057e440();
  if (DAT_007ab1f4 != 0) {
    func_0x02e00323(DAT_007ab4dc,0x378);
    DAT_007ab1f4 = 0;
  }
  FUN_00614790();
  FUN_00468b50();
  FUN_00448be0();
  FUN_0057e2c0();
  FUN_004cac50();
  FUN_00442ff0();
  FUN_00566510();
  FUN_005f2670();
  FUN_004458e0();
  FUN_004a0370();
  FUN_0046a320();
  CPngImage::CleanUp();
  FUN_004f56d0();
  FUN_004aa190();
  FUN_004f0f70();
  FUN_004da5b0();
  FUN_004cade0();
  FUN_004cae40();
  FUN_00446310(1);
  iVar1 = DAT_007a8404;
  if (DAT_007a8404 != 0) {
    DAT_007a8404 = 0xffff;
    FUN_00446400(iVar1);
  }
  FUN_00402830();
  FUN_004d1a30();
  if (DAT_009e37f8 != 0) {
    if (DAT_009e37f8 != 0) {
      FUN_004d1ab0(1);
    }
    DAT_009e37f8 = 0;
  }
  return;
}



/* ===== 4d1a30  FUN_004d1a30  size=71 ===== */

void FUN_004d1a30(void)

{
  if (DAT_007a8ba4 != 0) {
    if (DAT_007a8ba4 != 0) {
      FUN_004d1a80(1);
    }
    DAT_007a8ba4 = 0;
  }
  return;
}



/* ===== 4d1a80  FUN_004d1a80  size=44 ===== */

void * __thiscall FUN_004d1a80(void *param_1,uint param_2)

{
  FUN_0047bb20();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d1ab0  FUN_004d1ab0  size=44 ===== */

void * __thiscall FUN_004d1ab0(void *param_1,uint param_2)

{
  FUN_0067c130();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d1ae0  FUN_004d1ae0  size=176 ===== */

int FUN_004d1ae0(int param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  int local_8;
  
  local_8 = 0;
  sVar3 = strlen(param_2);
  bVar2 = false;
  if ((int)sVar3 < 1) {
    local_8 = 0;
  }
  else {
    for (; cVar1 = *param_2, cVar1 != '\0'; param_2 = param_2 + 1) {
      if ((cVar1 == ' ') || (cVar1 == '\t')) {
        if (bVar2) {
          bVar2 = false;
        }
        *param_2 = '\0';
      }
      else if (!bVar2) {
        if (local_8 < 0x10) {
          *(char **)(param_1 + local_8 * 4) = param_2;
          local_8 = local_8 + 1;
        }
        bVar2 = true;
      }
    }
  }
  return local_8;
}



/* ===== 4d1ba0  FUN_004d1ba0  size=759 ===== */

void FUN_004d1ba0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int local_4c0 [18];
  int local_478;
  char local_474 [511];
  char acStack_275 [513];
  char local_74 [104];
  uint local_c;
  FILE *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((((DAT_007ab4c4 == 3) && (DAT_007ab50c == '\0')) && (DAT_007aadba == '\0')) &&
     (iVar2 = FUN_00402800(), iVar2 == 0)) {
    sprintf(local_74,s_teleport_F_d_txt_00715afc);
    local_8 = fopen(local_74,&DAT_00715b10);
    if (local_8 != (FILE *)0x0) {
      if ((DAT_009dfdfc != '\0') || (*(int *)(DAT_009dfdf8 + 0x70) != param_1)) {
        FUN_004be4c0();
        *(int *)(DAT_009dfdf8 + 0x70) = param_1;
        while (pcVar3 = fgets(acStack_275 + 1,0x200,local_8), pcVar3 != (char *)0x0) {
          sVar4 = strlen(acStack_275 + 1);
          if ((sVar4 != 0) && (sVar4 = strlen(acStack_275 + 1), acStack_275[sVar4] == '\n')) {
            sVar4 = strlen(acStack_275 + 1);
            acStack_275[sVar4] = '\0';
          }
          sVar4 = strlen(acStack_275 + 1);
          if (sVar4 != 0) {
            strcpy(local_474,acStack_275 + 1);
            local_478 = FUN_004d1ae0();
            if (local_478 < 4) {
              FUN_0057a400(acStack_275 + 1,0xffffffff);
            }
            else {
              acStack_275[1] = 0;
              for (local_4c0[0] = 0; local_4c0[0] < local_478 + -3; local_4c0[0] = local_4c0[0] + 1)
              {
                strcat(acStack_275 + 1,(char *)local_4c0[local_4c0[0] + 1]);
                strcat(acStack_275 + 1,&DAT_00715b14);
              }
              atoi((char *)local_4c0[local_478]);
              atoi((char *)local_4c0[local_478 + -1]);
              iVar2 = atoi((char *)local_4c0[local_478 + -2]);
              FUN_0057a400(acStack_275 + 1,iVar2);
            }
          }
        }
        fclose(local_8);
        cVar1 = FUN_005a9600();
        if (cVar1 != '\0') {
          FUN_005a9c50();
        }
        cVar1 = FUN_005a9600();
        if (cVar1 != '\0') {
          FUN_005a9c50();
        }
        cVar1 = FUN_005a9600();
        if (cVar1 != '\0') {
          FUN_005a9c50();
        }
      }
      DAT_009dfdfc = '\0';
      FUN_005a9c50();
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d1ea0  FUN_004d1ea0  size=603 ===== */

void FUN_004d1ea0(int param_1)

{
  char cVar1;
  
  if (param_1 < 1) {
    for (; param_1 < 0; param_1 = param_1 + 0x78) {
      if (DAT_007aadb4 == (int *)0x3) {
        FUN_00437720();
      }
      else if (DAT_007aadb4 == (int *)0x4) {
        FUN_00437970();
      }
      else if (DAT_007aadb4 == (int *)0x0) {
        if ((DAT_007666f1 != '\0') && (DAT_009e2dfc != 0)) {
          if ((*(int *)(DAT_009e2dfc + 0x1ec) == 1) && (DAT_007ab4fd != '\0')) {
            if (DAT_007ab508 == 0xb) {
              DAT_007ab508 = 0;
            }
            else {
              DAT_007ab508 = DAT_007ab508 + 1;
            }
          }
          else if (DAT_007ab504 == 7) {
            DAT_007ab504 = 0;
          }
          else {
            DAT_007ab504 = DAT_007ab504 + 1;
          }
        }
      }
      else {
        cVar1 = FUN_005a9600(DAT_007aadb4);
        if (cVar1 != '\0') {
          (**(code **)(*DAT_007aadb4 + 0x10))();
          (**(code **)(*DAT_007aadb4 + 0x34))();
        }
        cVar1 = FUN_005ca240(DAT_009e23ec);
        if (cVar1 != '\0') {
          (**(code **)(*DAT_009e23ec + 0x10))();
        }
      }
    }
  }
  else {
    for (; 0 < param_1; param_1 = param_1 + -0x78) {
      if (DAT_007aadb4 == (int *)0x3) {
        FUN_00437620();
      }
      else if (DAT_007aadb4 == (int *)0x4) {
        FUN_004378f0();
      }
      else if (DAT_007aadb4 == (int *)0x0) {
        if ((DAT_007666f1 != '\0') && (DAT_009e2dfc != 0)) {
          if ((*(int *)(DAT_009e2dfc + 0x1ec) == 1) && (DAT_007ab4fd != '\0')) {
            if (DAT_007ab508 == 0) {
              DAT_007ab508 = 0xb;
            }
            else {
              DAT_007ab508 = DAT_007ab508 + -1;
            }
          }
          else if (DAT_007ab504 == 0) {
            DAT_007ab504 = 7;
          }
          else {
            DAT_007ab504 = DAT_007ab504 + -1;
          }
        }
      }
      else {
        cVar1 = FUN_005a9600(DAT_007aadb4);
        if (cVar1 != '\0') {
          (**(code **)(*DAT_007aadb4 + 0xc))();
          (**(code **)(*DAT_007aadb4 + 0x30))();
        }
        cVar1 = FUN_005ca240(DAT_009e23ec);
        if (cVar1 != '\0') {
          (**(code **)(*DAT_009e23ec + 0xc))();
        }
      }
    }
  }
  return;
}



/* ===== 4d2100  FUN_004d2100  size=118 ===== */

void FUN_004d2100(void)

{
  if ((DAT_007ab4c4 == 3) && (DAT_007ab538 != '\0')) {
    if ((*(int *)(DAT_009e2dfc + 0x1ec) == 1) && (DAT_007ab4fd != '\0')) {
      FUN_006068b0(DAT_007ab508,1);
    }
    else {
      FUN_005fabf0(DAT_007ab504,1);
    }
    FUN_0057e4c0(0xb4,FUN_004d2100,0);
  }
  return;
}



/* ===== 4d2180  FUN_004d2180  size=164 ===== */

void FUN_004d2180(void)

{
  char *_Format;
  int iVar1;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007669bc = DAT_007669bc + -1;
  if (DAT_007669bc < 0xb) {
    iVar1 = DAT_007669bc;
    _Format = (char *)FUN_004021a0(0x4e1);
    sprintf(local_10c,_Format,iVar1);
    FUN_00436e60(local_10c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  }
  if ((DAT_007669bc == 0) || (0xe0f < DAT_007ab530)) {
    func_0x02e00323(DAT_007ab4dc,0x1bc);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d2230  FUN_004d2230  size=652 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d2230(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_220;
  char local_21c [256];
  char local_11c [260];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004cf950(&local_14);
  local_10 = local_14 - _DAT_007ab52c;
  if ((DAT_0076ba30 == 0x3b5) && (DAT_007669c4 <= (uint)(local_10 / 0xe10))) {
    if (DAT_007ab53b == '\0') {
      if (DAT_007ab53d == '\0') {
        uVar7 = 0xffffffff;
        uVar6 = 0xffffffff;
        uVar3 = DAT_00762ac0;
        uVar4 = DAT_00762a98;
        uVar1 = FUN_004021a0(0x527);
        FUN_00436e60(uVar1,uVar3,uVar4,uVar6,uVar7);
      }
      else {
        uVar7 = 0xffffffff;
        uVar6 = 0xffffffff;
        uVar3 = DAT_00762ac0;
        uVar4 = DAT_00762a98;
        uVar1 = FUN_004021a0(0x719);
        FUN_00436e60(uVar1,uVar3,uVar4,uVar6,uVar7);
      }
    }
    else {
      uVar7 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar3 = DAT_00762ac0;
      uVar4 = DAT_00762a98;
      uVar1 = FUN_004021a0(0x528);
      FUN_00436e60(uVar1,uVar3,uVar4,uVar6,uVar7);
    }
    DAT_007669c4 = DAT_007669c4 + 1;
  }
  if ((DAT_007ab530 != 0) && (local_c = DAT_007ab530 - local_10, local_8 = local_c, 0 < local_c)) {
    if ((((local_c == 0x3c) || (((local_c == 300 || (local_c == 600)) || (local_c == 0x708)))) ||
        (local_c == 0xe10)) && (0x1d < local_10)) {
      if (local_c < 0x3c) {
        local_220 = 1;
      }
      else {
        local_220 = local_c / 0x3c;
      }
      local_8 = local_220;
      if (DAT_007ab529 == '\0') {
        uVar3 = DAT_007ab534;
        pcVar2 = (char *)FUN_004021a0(0x4ac);
        sprintf(local_11c,pcVar2,local_220,uVar3);
      }
      else {
        pcVar2 = (char *)FUN_004021a0(0x4df);
        sprintf(local_11c,pcVar2,local_220);
      }
      FUN_00436e60(local_11c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    if (local_c < 0x3d) {
      func_0x02e00323(DAT_007ab4dc,0x22b);
      DAT_007669bc = local_c;
      iVar5 = local_c;
      pcVar2 = (char *)FUN_004021a0(0x4e1);
      sprintf(local_21c,pcVar2,iVar5);
      FUN_00436e60(local_21c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      func_0x02e00329(DAT_007ab4dc,0x1bc,1000,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d24c0  FUN_004d24c0  size=28 ===== */

void FUN_004d24c0(int param_1)

{
  if (param_1 == 1) {
    FUN_00558700(0);
  }
  else {
    FUN_005f2710();
  }
  return;
}



/* ===== 4d24e0  FUN_004d24e0  size=75 ===== */

int FUN_004d24e0(void)

{
  int local_8;
  
  DAT_007ab544 = 0;
  local_8 = 0;
  while( true ) {
    local_8 = func_0x05e102bb(0,local_8,s_Lineage_00715b34,0);
    if (local_8 == 0) break;
    DAT_007ab544 = DAT_007ab544 + 1;
  }
  return DAT_007ab544;
}



/* ===== 4d2530  FUN_004d2530  size=481 ===== */

void FUN_004d2530(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_2c0 [3];
  int local_2b4;
  int local_2b0;
  int local_2ac;
  uint local_2a8;
  uint local_2a4;
  int local_2a0;
  undefined1 local_29c;
  undefined1 local_29b [255];
  undefined1 local_19c [404];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_29c = 0;
  memset(local_29b,0,0xff);
  iVar1 = thunk_EXT_FUN_772b3770(0x102,local_19c);
  if ((iVar1 == 0) && (iVar1 = thunk_EXT_FUN_772d2940(&local_29c,0x100), iVar1 != -1)) {
    local_2b4 = thunk_EXT_FUN_772b9a70(&local_29c);
    iVar1 = local_2b4;
    if (local_2b4 == -1) {
      iVar1 = thunk_EXT_FUN_772d27e0(&local_29c);
      if (iVar1 == 0) goto LAB_004d2703;
      memcpy(local_2c0,(void *)**(undefined4 **)(iVar1 + 0xc),(int)*(short *)(iVar1 + 10));
      iVar1 = local_2c0[0];
    }
    local_2c0[0] = iVar1;
    uVar2 = thunk_EXT_FUN_772b9fc0(local_2c0[0]);
    local_2a8 = thunk_EXT_FUN_772b9a70(uVar2);
    local_2b0 = (int)local_2a8 >> 0x18;
    local_2ac = (int)(local_2a8 & 0xff0000) >> 0x10;
    local_2a0 = (int)(local_2a8 & 0xff00) >> 8;
    local_2a4 = local_2a8 & 0xff;
    if ((((local_2a4 == 0xac) && (local_2a0 == 0x14)) && ((local_2ac != 0 || (local_2b0 != 0)))) &&
       ((local_2ac != 0xff || (local_2b0 != 0xff)))) {
      thunk_EXT_FUN_772b7040();
    }
  }
LAB_004d2703:
  FUN_006ccf30();
  return;
}



/* ===== 4d2720  FUN_004d2720  size=733 ===== */

undefined4 FUN_004d2720(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((0x6f < param_1) && (param_1 < 0x7c)) && ((DAT_007ab4c0 & 0x4000) != 0)) {
    local_8 = 1;
    cVar1 = FUN_0040a200(&local_8);
    if ((cVar1 != '\0') && (cVar1 = FUN_004d1ba0(param_1 - 0x70), cVar1 != '\0')) {
      return 0;
    }
  }
  if (((param_1 == 0x4a) || (param_1 == 0x6a)) && ((DAT_007ab4c0 & 0x4000) != 0)) {
    local_c = 1;
    cVar1 = FUN_0040a200(&local_c);
    if (cVar1 != '\0') {
      FUN_0042c6f0();
      return 0;
    }
  }
  if (((param_1 == 0x4d) || (param_1 == 0x6d)) && ((DAT_007ab4c0 & 0x4000) != 0)) {
    if ((DAT_009e23e8 == 4) || (DAT_009dfec8 == 0)) {
      FUN_00436fd0(0x6c6,DAT_00762ac0,DAT_00762a98);
    }
    else if (DAT_007a22dc == 0) {
      cVar1 = FUN_005ca240(DAT_009e23ec);
      if (cVar1 == '\0') {
        FUN_00443420();
        FUN_00443420();
        FUN_005c9b50(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                     *(undefined4 *)(DAT_009dfec8 + 0x38));
        FUN_005ca270(DAT_009e23ec);
      }
      else {
        FUN_005ca270(DAT_009e23ec);
      }
    }
  }
  if (((param_1 == 0x4e) || (param_1 == 0x6e)) && ((DAT_007ab4c0 & 0x4000) != 0)) {
    local_10 = 1;
    cVar1 = FUN_0040a200(&local_10);
    if (cVar1 != '\0') {
      FUN_00402800();
    }
  }
  if ((param_1 < 0x70) || (0x72 < param_1)) {
    if (param_1 == 0x73) {
      if (((DAT_007ab4c4 == 3) && (DAT_007ab50c == '\0')) &&
         ((DAT_007aadba == '\0' && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')))) {
        FUN_0040e830();
      }
      uVar2 = 0;
    }
    else if ((param_1 < 0x74) || (0x7b < param_1)) {
      if (param_1 == 0x10) {
        DAT_007ab548 = '\x01';
      }
      if (((param_1 == 0x25) || (param_1 == 0x27)) && (DAT_007ab548 != '\0')) {
        if (DAT_007a1854 != '\0') {
          if (param_1 == 0x25) {
            DAT_007a1858 = DAT_007a1858 + -1;
            if (DAT_007a1858 < 0) {
              DAT_007a1858 = 7;
            }
          }
          else if ((param_1 == 0x27) && (DAT_007a1858 = DAT_007a1858 + 1, 7 < DAT_007a1858)) {
            DAT_007a1858 = 0;
          }
        }
        FUN_0043ce80();
      }
      uVar2 = 1;
    }
    else {
      if (DAT_009e2dfc != (int *)0x0) {
        FUN_005fabf0(param_1 - 0x74,0);
      }
      uVar2 = 0;
    }
  }
  else {
    if ((DAT_007ab4c4 == 3) && (DAT_009e2dfc != (int *)0x0)) {
      (**(code **)(*DAT_009e2dfc + 0x58))(param_1 - 0x70);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 4d2a00  FUN_004d2a00  size=261 ===== */

undefined4 __thiscall FUN_004d2a00(undefined4 param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = param_1;
  if (((0x6f < param_2) && (param_2 < 0x7c)) && ((DAT_007ab4c0 & 0x4000) != 0)) {
    local_8 = 1;
    cVar1 = FUN_0040a200(&local_8);
    if ((cVar1 != '\0') && (cVar1 = FUN_004d1ba0(param_2 - 0x70), cVar1 != '\0')) {
      return 0;
    }
  }
  if ((param_2 < 0x70) || (0x72 < param_2)) {
    if (param_2 == 0x73) {
      if ((((DAT_007ab4c4 == 3) && (DAT_007ab50c == '\0')) && (DAT_007aadba == '\0')) &&
         (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) {
        FUN_0040e830();
      }
      uVar2 = 0;
    }
    else if ((param_2 < 0x74) || (0x7b < param_2)) {
      uVar2 = 1;
    }
    else {
      if (DAT_009e2dfc != (int *)0x0) {
        FUN_005fabf0(param_2 - 0x74,0);
      }
      uVar2 = 0;
    }
  }
  else {
    if ((DAT_007ab4c4 == 3) && (DAT_009e2dfc != (int *)0x0)) {
      (**(code **)(*DAT_009e2dfc + 0x58))(param_2 - 0x70);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 4d2b10  FUN_004d2b10  size=347 ===== */

undefined4 __thiscall FUN_004d2b10(undefined4 param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = param_1;
  if (((0x6f < param_2) && (param_2 < 0x7c)) && ((DAT_007ab4c0 & 0x4000) != 0)) {
    local_8 = 1;
    cVar1 = FUN_0040a200(&local_8);
    if ((cVar1 != '\0') && (cVar1 = FUN_004d1ba0(param_2 - 0x70), cVar1 != '\0')) {
      return 0;
    }
  }
  if ((param_2 < 0x70) || (0x72 < param_2)) {
    if (param_2 == 0x20) {
      if (((DAT_007ab4c4 == 3) && (DAT_007ab50c == '\0')) &&
         ((DAT_007aadba == '\0' && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')))) {
        FUN_0040e830();
      }
      uVar2 = 0;
    }
    else {
      if (param_2 == 0x10) {
        DAT_007ab548 = '\x01';
      }
      if (((param_2 == 0x25) || (param_2 == 0x27)) && (DAT_007ab548 != '\0')) {
        if (DAT_007a1854 != '\0') {
          if (param_2 == 0x25) {
            DAT_007a1858 = DAT_007a1858 + -1;
            if (DAT_007a1858 < 0) {
              DAT_007a1858 = 7;
            }
          }
          else if ((param_2 == 0x27) && (DAT_007a1858 = DAT_007a1858 + 1, 7 < DAT_007a1858)) {
            DAT_007a1858 = 0;
          }
        }
        FUN_0043ce80();
      }
      uVar2 = 1;
    }
  }
  else {
    if ((DAT_007ab4c4 == 3) && (DAT_009e2dfc != (int *)0x0)) {
      (**(code **)(*DAT_009e2dfc + 0x58))(param_2 - 0x70);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 4d2c70  FUN_004d2c70  size=1430 ===== */

void FUN_004d2c70(int param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined1 auStack_1b4 [16];
  undefined1 auStack_1a4 [16];
  undefined1 auStack_194 [8];
  undefined1 auStack_18c [8];
  undefined4 local_184;
  undefined4 local_180;
  char acStack_17c [256];
  uint local_7c;
  undefined4 uStack_78;
  char cStack_71;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  local_7c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_004c9960(param_2,param_3,param_4);
  if (cVar1 != '\0') goto LAB_004d4278;
  iVar2 = DAT_007ab524;
  if (0x100 < param_2) {
    if (param_2 < 0x113) {
      if (param_2 != 0x112) {
        switch(param_2) {
        case 0x101:
          if ((DAT_007a83d0 == '\0') && ((param_3 < 0x74 || (0x7b < param_3)))) {
            if (DAT_007abb53 == '\0') {
              if (param_3 == 0x10) {
                DAT_007ab4c0 = DAT_007ab4c0 & 0xffffdfff;
              }
              else if (param_3 == 0x11) {
                DAT_007ab4c0 = DAT_007ab4c0 & 0xffffbfff;
                (*(code *)PTR_FUN_00766790)(0x1011,DAT_007ab4c0,param_2,param_4);
              }
              else if (param_3 == 0x12) {
                DAT_007ab4c0 = DAT_007ab4c0 & 0xffff7fff;
                (*(code *)PTR_FUN_00766790)(0x1012,DAT_007ab4c0,param_2,param_4);
              }
              if (((param_3 == 0x11) || (param_3 == 0x12)) || (param_3 == 0x1b)) {
                DAT_008c4404 = 0;
              }
            }
            else {
              DAT_007abb53 = '\0';
            }
            if ((param_3 == 0x10) && (DAT_007ab548 = 0, DAT_007a1854 != '\0')) {
              DAT_007a1854 = '\0';
              if (DAT_007a1858 == 0) {
                FUN_0043d190();
              }
              else if (DAT_007a1858 == 1) {
                FUN_0043d2a0();
              }
              else if (DAT_007a1858 == 2) {
                FUN_0043d3b0();
              }
              else if (DAT_007a1858 == 3) {
                FUN_0043d4c0();
              }
              else if (DAT_007a1858 == 4) {
                FUN_0043d5d0();
              }
              else if (DAT_007a1858 == 5) {
                FUN_0043d6e0();
              }
              else if (DAT_007a1858 == 6) {
                FUN_0043d7f0();
              }
              else if (DAT_007a1858 == 7) {
                FUN_0043d900();
              }
            }
          }
          break;
        case 0x102:
          FUN_004019c0();
          if (DAT_007a83d0 == '\0') {
            (*(code *)PTR_FUN_00766790)(param_3,DAT_007ab4c0,param_2,param_4);
          }
          break;
        default:
          goto LAB_004d4242;
        case 0x104:
          if (param_3 == 0x79) {
            if (((DAT_007ab4c4 == 3) && (DAT_007ab50c == '\0')) && (DAT_007aadba == '\0')) {
              if (DAT_009e2dfc[0x41] == 0) {
                cVar1 = FUN_004c7090(0x18);
                if (cVar1 == '\0') {
                  FUN_005fabf0(5,0);
                }
              }
              else {
                FUN_005fabf0(5,0);
              }
            }
          }
          else if (param_3 == 0x12) {
            DAT_007ab4c0 = DAT_007ab4c0 | 0x8000;
            (*(code *)PTR_FUN_00766790)(0x1012,DAT_007ab4c0,param_2,param_4);
          }
          break;
        case 0x105:
          if (param_3 != 0x79) {
            if (param_3 == 0x12) {
              DAT_007ab4c0 = DAT_007ab4c0 & 0xffff7fff;
            }
            (*(code *)PTR_FUN_00766790)(param_3 | 0x8000,DAT_007ab4c0,param_2,param_4);
          }
        }
        goto LAB_004d4278;
      }
      if (DAT_007a83e0 == '\0') {
        uVar6 = param_3 & 0xfff0;
        if (0xf100 < uVar6) {
joined_r0x004d3d16:
          if (((param_3 & 0xfff0) == 0xf140) || ((param_3 & 0xfff0) == 0xf170)) goto LAB_004d4278;
          goto LAB_004d4262;
        }
        if (uVar6 == 0xf100) goto LAB_004d4278;
        if (uVar6 == 0xf060) {
          if (DAT_007ab4c4 == 3) {
            FUN_005a9c90(DAT_009e3f6c);
          }
          else if (DAT_007ab4c4 == 2) {
            pcVar10 = FUN_004d24c0;
            uVar8 = 5;
            uVar3 = FUN_004021a0(0x6ba);
            FUN_004f10a0(uVar3,uVar8,pcVar10);
          }
          goto LAB_004d4278;
        }
      }
      else {
        if (DAT_007ab4d8 == '\0') goto LAB_004d4262;
        uVar6 = param_3 & 0xfff0;
        if (0xf100 < uVar6) goto joined_r0x004d3d16;
        if ((uVar6 == 0xf100) || (uVar6 == 0xf060)) goto LAB_004d4278;
      }
      if ((param_3 & 0xfff0) == 0xf090) goto LAB_004d4278;
    }
    else if (param_2 < 0x2a4) {
      if (param_2 == 0x2a3) {
        DAT_007abb9c = '\0';
        FUN_0067c700(0x2a3,param_3,DAT_007abb70,DAT_007abb74);
        iVar2 = DAT_007ab524;
      }
      else {
        switch(param_2) {
        case 0x113:
          if (param_3 == 0x14d) {
            FUN_005eb630();
            iVar2 = DAT_007ab524;
          }
          else if (param_3 == 0x1bc) {
            FUN_004d2180();
            iVar2 = DAT_007ab524;
          }
          else if (param_3 == 0x22b) {
            FUN_004d2230();
            iVar2 = DAT_007ab524;
          }
          else {
            if (param_3 == 0x29a) {
              if (DAT_007aadba != '\0') {
                FUN_00402830();
                FUN_0047c630();
                FUN_004aef00();
                DAT_0076679c = 3;
                FUN_00566ee0(0x715b68,0x68);
                if (DAT_007ab1f0 != 0) {
                  func_0x02e00323(DAT_007ab4dc,0x29a);
                  DAT_007ab1f0 = 0;
                  if (*(char *)(DAT_009e3f6c + 0x84) != '\0') {
                    FUN_005a9c90(DAT_009e3f6c);
                  }
                  if (*(char *)(DAT_009e3f68 + 0x84) != '\0') {
                    FUN_005a9c90(DAT_009e3f68);
                  }
                  uVar11 = 0xffffffff;
                  uVar9 = 0xffffffff;
                  uVar3 = DAT_00762ac0;
                  uVar8 = DAT_00762a98;
                  uVar4 = FUN_004021a0(0x2f);
                  FUN_00436e60(uVar4,uVar3,uVar8,uVar9,uVar11);
                  FUN_00443b20(2);
                  FUN_00443420();
                  cVar1 = FUN_005a9600(DAT_009dc5cc);
                  if (cVar1 == '\0') {
                    FUN_005a9c50(DAT_009dc5cc);
                  }
                }
              }
              goto LAB_004d4278;
            }
            if (param_3 == 0x309) {
              FUN_00445a50();
              iVar2 = DAT_007ab524;
            }
            else if (param_3 == 0x378) {
              FUN_004d4480();
              iVar2 = DAT_007ab524;
            }
            else if (param_3 == 999) {
              if (DAT_007ab524 < 1) {
                FUN_00402830();
                FUN_0047c630();
                FUN_00566ee0(0x715b70,0x68);
                uVar8 = 1;
                uVar3 = FUN_004021a0(0x40);
                FUN_004f0a10(uVar3,uVar8);
                DAT_0076679c = 2;
                FUN_004cfc60();
                uVar3 = FUN_00414220(0x20,0xc);
                FUN_0040cf50(auStack_1b4,uVar3);
                FUN_004f3770(1);
                DAT_007ab4c4 = 4;
                FUN_005f25e0();
                FUN_005f1b50(0x200,0,DAT_007abb70,DAT_007abb74);
                iVar2 = DAT_007ab524;
              }
              else {
                iVar2 = DAT_007ab524 + -1;
                if (iVar2 == 0) {
                  if (DAT_007ab529 == '\0') {
                    uVar11 = 0xffffffff;
                    uVar9 = 0xffffffff;
                    DAT_007ab524 = iVar2;
                    uVar3 = DAT_00762ac0;
                    uVar8 = DAT_00762a98;
                    uVar4 = FUN_004021a0(0x4ab);
                    FUN_00436e60(uVar4,uVar3,uVar8,uVar9,uVar11);
                    iVar2 = DAT_007ab524;
                  }
                  else {
                    DAT_007ab524 = iVar2;
                    FUN_00402830();
                    FUN_0047c630();
                    FUN_00566ee0(0x715b6c,0x68);
                    if (DAT_009e258a == '\0') {
                      uVar8 = 1;
                      uVar3 = FUN_004021a0(0x40);
                      FUN_004f0a10(uVar3,uVar8);
                    }
                    else {
                      uVar8 = 1;
                      uVar3 = FUN_004021a0(0x3d1);
                      FUN_004f0a10(uVar3,uVar8);
                    }
                    DAT_0076679c = 2;
                    FUN_004cfc60();
                    uVar3 = FUN_00414220(0x20,0xc);
                    FUN_0040cf50(auStack_1a4,uVar3);
                    FUN_004f3770(1);
                    DAT_007ab4c4 = 4;
                    FUN_005f25e0();
                    FUN_005f1b50(0x200,0,DAT_007abb70,DAT_007abb74);
                    iVar2 = DAT_007ab524;
                  }
                }
                else if (iVar2 < 6) {
                  if (DAT_009e258a == '\0') {
                    uStack_78 = 0x235;
                  }
                  else {
                    uStack_78 = 0x2e9;
                  }
                  if (DAT_007ab4c4 == 3) {
                    DAT_007ab524 = iVar2;
                    pcVar7 = (char *)FUN_004021a0(uStack_78);
                    sprintf(&DAT_008beec0,pcVar7);
                    iVar2 = DAT_007ab524;
                  }
                }
                else if (iVar2 < 0x24) {
                  if (DAT_009e258a == '\0') {
                    uStack_78 = 0x234;
                  }
                  else {
                    uStack_78 = 0x2eb;
                  }
                  if (DAT_007ab4c4 == 3) {
                    iVar5 = DAT_007ab524 + -6;
                    DAT_007ab524 = iVar2;
                    pcVar7 = (char *)FUN_004021a0(uStack_78);
                    sprintf(acStack_17c,pcVar7,iVar5);
                    FUN_00436e60(acStack_17c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
                    iVar2 = DAT_007ab524;
                  }
                }
              }
            }
          }
          break;
        default:
LAB_004d4242:
          iVar5 = FUN_00566f90(param_1,param_2,param_3,param_4);
          iVar2 = DAT_007ab524;
          if (iVar5 != 0) goto LAB_004d4278;
          break;
        case 0x200:
          if (DAT_007abb9c == '\0') {
            DAT_007abb9c = '\x01';
            uStack_60 = 0x10;
            uStack_5c = 2;
            uStack_54 = 1000;
            iStack_58 = param_1;
            func_0x05e10e0b(&uStack_60);
            if ((param_3 & 1) == 0) {
              DAT_007a22dc = 0;
              iVar2 = DAT_007ab524;
              break;
            }
          }
          if (DAT_007a83e0 == '\0') {
            FUN_004f3810();
          }
          DAT_007abb70 = param_4 & 0xffff;
          DAT_007abb74 = param_4 >> 0x10;
          (*(code *)PTR_FUN_00766794)(param_2,param_3,DAT_007abb70,DAT_007abb74);
          iVar2 = DAT_007ab524;
          break;
        case 0x201:
        case 0x203:
          local_18 = FUN_0057e7c0();
          if (local_18 < DAT_007aa9f0 + 0x66) {
            DAT_007abb51 = '\x01';
          }
          else {
            DAT_007ab54a = 1;
            DAT_007abb70 = param_4 & 0xffff;
            DAT_007abb74 = param_4 >> 0x10;
            (*(code *)PTR_FUN_00766794)(param_2,param_3,DAT_007abb70,DAT_007abb74);
          }
          DAT_007aa9f0 = local_18;
          iVar2 = DAT_007ab524;
          break;
        case 0x202:
          if (DAT_007abb51 == '\0') {
            DAT_007ab54a = 0;
            DAT_007abb70 = param_4 & 0xffff;
            DAT_007abb74 = param_4 >> 0x10;
            (*(code *)PTR_FUN_00766794)(param_2,param_3,DAT_007abb70,DAT_007abb74);
            iVar2 = DAT_007ab524;
          }
          else {
            DAT_007abb51 = '\0';
          }
          break;
        case 0x204:
        case 0x206:
          local_18 = FUN_0057e7c0();
          if (local_18 < DAT_007aa9f0 + 0x66) {
            DAT_007abb52 = '\x01';
            iVar2 = DAT_007ab524;
          }
          else {
            DAT_007ab54b = 1;
            DAT_007abb70 = param_4 & 0xffff;
            DAT_007abb74 = param_4 >> 0x10;
            (*(code *)PTR_FUN_00766794)(param_2,param_3,DAT_007abb70,DAT_007abb74);
            DAT_007aa9f0 = local_18;
            iVar2 = DAT_007ab524;
          }
          break;
        case 0x205:
          if (DAT_007abb52 == '\0') {
            DAT_007ab54b = 0;
            DAT_007abb70 = param_4 & 0xffff;
            DAT_007abb74 = param_4 >> 0x10;
            (*(code *)PTR_FUN_00766794)(param_2,param_3,DAT_007abb70,DAT_007abb74);
            iVar2 = DAT_007ab524;
          }
          else {
            DAT_007abb52 = '\0';
          }
          break;
        case 0x207:
          if (DAT_007aadb9 != '\x01') {
            DAT_007ab538 = 1;
            if ((DAT_007ab4c4 == 3) && (DAT_009e2dfc != (int *)0x0)) {
              FUN_00414220(param_4 & 0xffff,param_4 >> 0x10);
              uVar3 = FUN_004ca460(auStack_18c,uStack_68,uStack_64);
              FUN_0040cf50(auStack_194,uVar3);
              if (DAT_009e2dfc[0x7b] == 2) {
                (**(code **)(*DAT_009e2dfc + 0x24))(param_2,0,uStack_68,uStack_64);
              }
              else {
                iVar2 = FUN_005ff3d0(uStack_68,uStack_64);
                if (iVar2 != 0) {
                  (**(code **)(*DAT_009e2dfc + 0x24))(param_2,0,uStack_68,uStack_64);
                }
              }
            }
            FUN_0057e4c0(500,FUN_004d2100,0);
            goto LAB_004d3951;
          }
          break;
        case 0x208:
          DAT_007ab538 = 0;
          break;
        case 0x209:
LAB_004d3951:
          iVar2 = DAT_007ab524;
          if ((DAT_007ab4c4 == 3) &&
             (local_18 = FUN_0057e7c0(), iVar2 = DAT_007ab524, DAT_007aa9f0 + 0x66 <= local_18)) {
            if ((DAT_009e2dfc[0x7b] == 1) && (DAT_007ab4fd != '\0')) {
              FUN_006068b0(DAT_007ab508,1);
            }
            else {
              FUN_005fabf0(DAT_007ab504,1);
            }
            DAT_007aa9f0 = local_18;
            iVar2 = DAT_007ab524;
          }
          break;
        case 0x20a:
          if (DAT_007ab4c4 == 2) {
            DAT_007abb70 = param_4 & 0xffff;
            DAT_007abb74 = param_4 >> 0x10;
            (*(code *)PTR_FUN_00766794)(param_2,param_3,DAT_007abb70,DAT_007abb74);
            iVar2 = DAT_007ab524;
          }
          else if ((DAT_007ab4c4 == 3) &&
                  (cVar1 = FUN_0067c850(param_3,DAT_007abb90,DAT_007abb94), iVar2 = DAT_007ab524,
                  cVar1 == '\0')) {
            if ((DAT_009e2fa4 != 0) && (cVar1 = FUN_00623c20(), cVar1 != '\0')) {
              func_0x05e10c83(&uStack_70);
              func_0x05e1075c(DAT_007ab4dc,&uStack_70);
              cVar1 = FUN_00404190(uStack_70,uStack_6c);
              iVar2 = DAT_007ab524;
              if (cVar1 != '\0') break;
            }
            iStack_1c = (int)param_3 >> 0x10;
            FUN_004d1ea0(iStack_1c);
            iVar2 = DAT_007ab524;
          }
        }
      }
    }
    else if (param_2 == 0x3b9) {
      FUN_004f6d00(param_3,param_4);
      iVar2 = DAT_007ab524;
    }
    else {
      if (param_2 != 0x81d) goto LAB_004d4242;
      if (DAT_007ab4fc != '\0') {
        DAT_0076679c = 1;
        FUN_00566510();
        iVar2 = DAT_007ab524;
      }
    }
    goto LAB_004d4262;
  }
  if (param_2 == 0x100) {
    if (DAT_007a83d0 == '\0') {
      iVar2 = FUN_004d2720(param_3);
      if (iVar2 != 0) {
        local_18 = FUN_0057e7c0();
        if (local_18 < DAT_007aa9ec + 99) {
          DAT_007abb53 = '\x01';
        }
        else {
          if (0x2f < param_3) {
            DAT_007aa9ec = local_18;
          }
          if (param_3 == 0x10) {
            DAT_007ab4c0 = DAT_007ab4c0 | 0x2000;
          }
          else if (param_3 == 0x11) {
            DAT_007ab4c0 = DAT_007ab4c0 | 0x4000;
            (*(code *)PTR_FUN_00766790)(0x1011,DAT_007ab4c0,0x100,param_4);
          }
          else if (param_3 == 0x12) {
            DAT_007ab4c0 = DAT_007ab4c0 | 0x8000;
            (*(code *)PTR_FUN_00766790)(0x1012,DAT_007ab4c0,0x100,param_4);
          }
          else if (param_3 == 0x15) {
            (*(code *)PTR_FUN_00766790)(0x20,0x2000,0x100,param_4);
          }
          else if ((((param_3 < 0x60) || (0x7b < param_3)) && ((param_3 < 0x21 || (0x28 < param_3)))
                   ) && ((param_3 != 0x2e && (param_3 != 0x2d)))) {
            if (((((((DAT_007ab4c0 & 0x4000) != 0) && (0x30 < param_3)) && (param_3 < 0x39)) &&
                 ((FUN_004019c0(), DAT_0076ba30 != 0x3a8 && (DAT_007ab4c4 == 3)))) &&
                (DAT_007ab50c == '\0')) &&
               (((DAT_007aadba == '\0' && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) &&
                (DAT_0076670e != '\0')))) {
              FUN_005fabf0(param_3 - 0x31,0);
            }
          }
          else if ((DAT_007ab4c0 & 0x2000) == 0) {
            FUN_004019c0();
            (*(code *)PTR_FUN_00766790)(param_3 | 0x1000,DAT_007ab4c0,0x100,param_4);
          }
          else if (param_3 == 0x26) {
            if (DAT_007aadb9 != '\x01') {
              local_180 = 1;
              cVar1 = FUN_0040a200(&local_180);
              if (cVar1 == '\0') goto LAB_004d4278;
            }
            FUN_00401810();
          }
          else if (param_3 == 0x28) {
            if (DAT_007aadb9 != '\x01') {
              local_184 = 1;
              cVar1 = FUN_0040a200(&local_184);
              if (cVar1 == '\0') goto LAB_004d4278;
            }
            FUN_004018e0();
          }
        }
      }
      goto LAB_004d4278;
    }
    goto LAB_004d4262;
  }
  switch(param_2) {
  case 2:
    if (DAT_007ab4fc != '\0') {
      FUN_0058f320();
    }
    if (DAT_007ab510 != 0) {
      func_0x02d80d23(DAT_007ab510);
      func_0x02d404dc(DAT_007ab510);
    }
    func_0x02df0b04(0);
    iVar2 = DAT_007ab524;
    break;
  case 3:
    break;
  default:
    goto LAB_004d4242;
  case 5:
    if ((DAT_007ab53f != '\0') && (param_1 == DAT_007ab4dc)) {
      switch(DAT_007669cc) {
      case 4:
        iStack_20 = 400;
        iStack_34 = 300;
        break;
      case 5:
        iStack_20 = 800;
        iStack_34 = 600;
        break;
      case 6:
        iStack_20 = 0x4b0;
        iStack_34 = 900;
        break;
      case 7:
        iStack_20 = 0x640;
        iStack_34 = 0x4b0;
        break;
      default:
        iStack_20 = 800;
        iStack_34 = 600;
      }
      func_0x02e30000(DAT_007ab4dc,&iStack_30);
      func_0x02e208d8(&iStack_44,iStack_30,iStack_2c,iStack_30 + iStack_20,iStack_2c + iStack_34);
      uVar3 = func_0x02e2063e(DAT_007ab4dc,0xffffffec);
      iVar2 = func_0x02e2039f(DAT_007ab4dc,uVar3);
      uVar3 = func_0x02e2063e(DAT_007ab4dc,0xfffffff0,iVar2 != 0);
      func_0x02e20000(&iStack_44,uVar3);
      func_0x02df0d6d(DAT_007ab4dc,0,0,0,iStack_3c - iStack_44,iStack_38 - iStack_40,0x16);
      DAT_007ab53f = '\0';
      iVar2 = DAT_007ab524;
    }
    break;
  case 7:
    FUN_004a3870();
    iVar2 = DAT_007ab524;
    break;
  case 8:
    if ((DAT_007a83e0 == '\0') && (DAT_007abb50 != '\0')) {
      func_0x02df0d6d(DAT_007ab4dc,0xffffffff,0,0,0,0,0x53);
    }
    if (DAT_0076ba30 == 0x3b5) {
      DAT_007ab4d8 = '\0';
    }
    if (((DAT_0076ba30 == 0x3a4) && (iVar2 = func_0x02e5057b(), iVar2 != param_1)) &&
       (iVar2 = func_0x05df0380(param_1), iVar2 == 0)) {
      DAT_007ab1fc = 0;
      DAT_007ab1fe = 0;
      DAT_008c4404 = 0;
    }
    DAT_007ab1fd = 0;
    FUN_004a3890();
    iVar2 = DAT_007ab524;
    break;
  case 0xf:
    iVar2 = func_0x05e1056b(DAT_007ab4dc,&iStack_14,0);
    if (iVar2 != 0) {
      if ((DAT_007a83fc != 0) &&
         (((((iStack_10 != 0 || (iStack_8 != 0)) || (iStack_14 != 0)) || (iStack_c != 0)) &&
          (DAT_007ab4c4 != 3)))) {
        FUN_004cb420();
      }
      func_0x05e1048f(DAT_007ab4dc,0);
    }
    goto LAB_004d4278;
  case 0x10:
    if ((DAT_007ab4fc != '\0') && (param_4 == 1)) {
      DAT_0076679c = 1;
      FUN_00566510();
      iVar2 = DAT_007ab524;
    }
    break;
  case 0x14:
    goto LAB_004d4278;
  case 0x1c:
    DAT_007ab540 = param_3;
    if ((DAT_007ab4c4 == 3) && (iVar2 = FUN_00402830(), *(char *)(iVar2 + 0x1fd) == '\0')) {
      if (param_3 == 1) {
        FUN_00566ee0(&DAT_00715b58,0x29,0xd,1);
      }
      else {
        FUN_00566ee0(&DAT_00715b5c,0x29,0xd,0);
      }
    }
    iStack_4c = func_0x02e5057b();
    uStack_50 = func_0x05e20000();
    uStack_48 = func_0x05df0380(param_1);
    if ((param_3 == 0) || (iStack_4c != param_1)) {
      DAT_007ab4d8 = false;
    }
    else {
      DAT_007ab4d8 = true;
    }
    if ((bool)DAT_007ab4d8) {
      if ((DAT_007a83fc != 0) && (param_3 != 0)) {
        FUN_00579cf0();
      }
      if (DAT_0076ba30 == 0x3b5) {
        iVar2 = FUN_0057e7c0();
        DAT_007ab4ec = iVar2 + 500;
      }
      FUN_004f37c0();
      if (DAT_007ab4c4 == 3) {
        FUN_004cb420();
      }
      goto LAB_004d4278;
    }
    DAT_007ab4c0 = 0;
    iVar2 = DAT_007ab524;
    break;
  case 0x7e:
    if (DAT_007a8404 != 0xffff) {
      if (DAT_007a8408 == '\0') {
        if (DAT_007a83e0 == '\0') {
          cStack_71 = '\0';
          if (param_3 != 0x10) {
            FUN_00446400(0x10);
          }
          if (((cStack_71 != '\0') || (DAT_007aa9f8 != (param_4 & 0xffff))) ||
             (iVar2 = DAT_007ab524, DAT_007aa9f4 != param_4 >> 0x10)) {
            DAT_007aa9f8 = param_4 & 0xffff;
            DAT_007aa9f4 = param_4 >> 0x10;
            FUN_00446310(1);
            cVar1 = FUN_00446820();
            if (cVar1 == '\0') {
              uVar8 = 0;
              pcVar7 = s_ERROR_00715b60;
              uVar3 = FUN_004021a0(0x6a4);
              func_0x02df0b0a(0,uVar3,pcVar7,uVar8);
              DAT_0076679c = 2;
              FUN_004cfc60();
              FUN_005f2670();
              func_0x02df0b04(0);
            }
            if (DAT_007ab4c4 == 3) {
              FUN_004c99e0();
              if (DAT_009e2430 != '\0') {
                FUN_005f15e0();
              }
            }
            else {
              FUN_005f15e0();
            }
            DAT_007ab53f = '\x01';
            iVar2 = DAT_007ab524;
          }
        }
      }
      else {
        DAT_007aa9f8 = param_4 & 0xffff;
        DAT_007aa9f4 = param_4 >> 0x10;
        DAT_007a8408 = '\0';
      }
    }
  }
LAB_004d4262:
  DAT_007ab524 = iVar2;
  func_0x05e10489(param_1,param_2,param_3,param_4);
LAB_004d4278:
  FUN_006ccf30();
  return;
}



/* ===== 4d4480  FUN_004d4480  size=90 ===== */

void __fastcall FUN_004d4480(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0049c970(param_1);
  if ((iVar1 != DAT_007a8d9c) && (DAT_007ab4c4 == 3)) {
    FUN_00402830();
    FUN_0047c630();
    FUN_00436fd0(0x15f,DAT_00762ac0,DAT_00762a98);
    FUN_00566ee0(&DAT_00715b30,0x68);
  }
  return;
}



/* ===== 4d44e0  FUN_004d44e0  size=386 ===== */

void FUN_004d44e0(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_13c;
  undefined1 local_13b [259];
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  HGDIOBJ local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
  local_38 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_34 = 0x30;
  local_30 = 8;
  local_2c = FUN_004d2c70;
  local_28 = 0;
  local_24 = 0;
  local_20 = param_1;
  local_1c = func_0x05e30000(PTR_IMAGE_DOS_HEADER_007ab4c8,0x7b);
  local_18 = 0;
  local_14 = GetStockObject(4);
  local_10 = 0;
  local_c = s_Lineage_00715b74;
  local_8 = func_0x05e30000(PTR_IMAGE_DOS_HEADER_007ab4c8,0x7b);
  sVar1 = func_0x05e20aee(&local_34);
  if (sVar1 != 0) {
    local_13c = '\0';
    memset(local_13b,0,0xff);
    sprintf(&local_13c,s__s___d__00715b94,s_Lineage_Windows_Client_00715b7c,PTR_PTR_00762790);
    if ((DAT_007ab4fc == '\0') ||
       (iVar2 = func_0x05e20a1d(s_Lineage_00715b9c,&local_13c), iVar2 == 0)) {
      uVar3 = func_0x05e20903(1,0,0,param_1,0);
      uVar3 = func_0x05e20903(0,uVar3);
      DAT_007ab4dc = func_0x05e20480(0x40000,s_Lineage_00715ba4,&local_13c,0x90080000,0,0,uVar3);
      if (DAT_007ab4dc != 0) {
        thunk_EXT_FUN_771b5410(DAT_007ab4dc,0);
        func_0x05e20296(DAT_007ab4dc);
        func_0x05e20290(DAT_007ab4dc);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d4670  FUN_004d4670  size=74 ===== */

void FUN_004d4670(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((DAT_007a8400 != 0) && (DAT_0076679c == 0)) {
    FUN_0057e2c0();
    FUN_004cac50();
    uVar2 = 1;
    uVar1 = FUN_004021a0(0x40);
    FUN_004f0a10(uVar1,uVar2);
    func_0x02df0b04(0);
  }
  return;
}



/* ===== 4d46c0  FUN_004d46c0  size=175 ===== */

void FUN_004d46c0(void)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  iVar1 = _stricmp(PTR_DAT_007667a0,s_kornet_00715bac);
  if ((iVar1 == 0) || (iVar1 = _stricmp(PTR_DAT_007667a0,s_dreamx_00715bb4), iVar1 == 0)) {
    FUN_00566850(&DAT_007ab298,0x100,0);
    return;
  }
  iVar1 = _stricmp(PTR_DAT_007667a0,s_hitel_00715bbc);
  if (iVar1 == 0) {
    uVar3 = 0;
    sVar2 = strlen(&DAT_007ab298);
    FUN_00566850(&DAT_007ab298,sVar2,uVar3);
    return;
  }
  if (DAT_007ab4be == '\0') {
    return;
  }
  uVar3 = 0;
  sVar2 = strlen(&DAT_007ab298);
  FUN_00566850(&DAT_007ab298,sVar2 + 1,uVar3);
  return;
}



/* ===== 4d4770  FUN_004d4770  size=143 ===== */

void FUN_004d4770(int param_1,int param_2)

{
  int local_218;
  char local_214 [524];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  func_0x02d400e4(0,local_214,0x104);
  for (local_218 = 0; local_218 < param_1; local_218 = local_218 + 1) {
    strcat(local_214,&DAT_00715bc4);
    strcat(local_214,*(char **)(param_2 + local_218 * 4));
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d4800  FUN_004d4800  size=486 ===== */

void FUN_004d4800(void)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_FS_OFFSET;
  char local_140 [260];
  uint local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  uint local_28;
  TaskStack local_24 [15];
  char local_15;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eecb8;
  local_10 = *unaff_FS_OFFSET;
  local_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_15 = '\0';
  if (DAT_007ab4e1 == '\0') {
    iVar2 = func_0x05ec0a79(0x80000002,s_Software_NC_Soft_Lineage_00715bc8,0,&DAT_007156bf,0,0xf003f
                            ,0,&local_14,local_2c,local_3c);
    if (iVar2 == 0) {
      local_34 = 4;
      local_30 = 0;
      local_38 = 4;
      iVar2 = func_0x05ec0b1d(local_14,s_FromCD_00715be4,0,&local_34,&local_30,&local_38);
      if ((iVar2 == 0) && (local_34 == 4)) {
        local_15 = (char)local_30;
      }
      sprintf(local_140,s__slineage_exe_00715bec,&DAT_007a86d8);
      sVar1 = strlen(local_140);
      func_0x05ed0289(local_14,s_ExecutePath_00715bfc,0,1,local_140,sVar1 + 1);
      func_0x05ec0cde(local_14);
    }
  }
  else {
    local_15 = '\x02';
  }
  FUN_0055fd10();
  local_8 = 0;
  FUN_0055fde0(10);
  iVar2 = FUN_00402800();
  iVar3 = FUN_00402800();
  iVar4 = FUN_00402800();
  FUN_0055ffd0(iVar2 * iVar3 * iVar4 + 200);
  iVar2 = FUN_00402800();
  FUN_0055ffd0(iVar2 / 400);
  iVar2 = FUN_00402800();
  uVar5 = FUN_00402800();
  uVar6 = FUN_00402800();
  local_28 = _rotl(uVar5 ^ uVar6,iVar2);
  FUN_00566ee0(s_chdcdd_00715c08,0x7f,0x34,DAT_0076ba30,(int)local_15,local_28,PTR_PTR_00762790);
  local_8 = 0xffffffff;
  Concurrency::details::TaskStack::~TaskStack(local_24);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4d49f0  FUN_004d49f0  size=443 ===== */

void FUN_004d49f0(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a85c0 = param_1;
  if (param_1 < 0x274d) {
    if (param_1 == 0x274c) {
      pcVar1 = (char *)FUN_004021a0(0x2c);
      strcpy(local_10c,pcVar1);
      goto LAB_004d4b6a;
    }
    if (param_1 == 0x2745) {
      if (DAT_009dc910 == '\0') {
        pcVar1 = (char *)FUN_004021a0(0x9a3);
        strcpy(local_10c,pcVar1);
      }
      else {
        pcVar1 = (char *)FUN_004021a0(0x40);
        strcpy(local_10c,pcVar1);
      }
      goto LAB_004d4b6a;
    }
    if (param_1 == 0x2746) {
      pcVar1 = (char *)FUN_004021a0(0x2f);
      strcpy(local_10c,pcVar1);
      goto LAB_004d4b6a;
    }
  }
  else {
    if (param_1 == 0x274d) {
      pcVar1 = (char *)FUN_004021a0(0x2a);
      strcpy(local_10c,pcVar1);
      goto LAB_004d4b6a;
    }
    if (param_1 == 0x2904) {
      pcVar4 = s_2130706433_007ab0f0;
      pcVar1 = (char *)FUN_004021a0(0x2b);
      sprintf(local_10c,pcVar1,pcVar4);
      goto LAB_004d4b6a;
    }
  }
  uVar2 = FUN_004021a0(0x2d);
  sprintf_s(local_10c,0x100,s__s__Socket_Error_Code___d__00715c10,uVar2,param_1);
LAB_004d4b6a:
  FUN_0057e2c0();
  FUN_004cac50();
  iVar3 = FUN_00402830();
  if (*(char *)(iVar3 + 0x1fd) == '\0') {
    FUN_004f0a10(local_10c,1);
  }
  func_0x02df0b04(0);
  FUN_006ccf30();
  return;
}



/* ===== 4d4bb0  FUN_004d4bb0  size=203 ===== */

uint FUN_004d4bb0(undefined4 param_1)

{
  int *unaff_FS_OFFSET;
  undefined4 *puVar1;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eece8;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_34 = 10000;
  piStack_38 = &local_14;
  local_1c = (undefined1 *)&uStack_3c;
  puVar1 = &uStack_3c;
  FUN_004d8860(&uStack_3c);
  local_24 = FUN_004d4fc0(puVar1);
  local_8 = 0;
  local_20 = local_24;
  FUN_004d8860(param_1);
  local_8 = 0xffffffff;
  local_28 = FUN_004d4ee0(param_1);
  local_18 = local_28;
  if (local_28 == 0) {
    local_2c = local_14 - 1;
    switch(local_2c) {
    case 0:
      local_2c = CONCAT31((int3)(local_2c >> 8),1);
      goto LAB_004d4d5d;
    case 1:
      uStack_34 = 1;
      piStack_38 = (int *)s_Logon_Fail_00715c40;
      uStack_3c = 0x4d4c7d;
      local_2c = FUN_004f0a10();
      break;
    case 2:
      uStack_34 = 1;
      piStack_38 = (int *)s_PID_Not_Found_00715c4c;
      uStack_3c = 0x4d4c91;
      local_2c = FUN_004f0a10();
      break;
    case 3:
      uStack_34 = 1;
      piStack_38 = (int *)s_LID_Not_Found_00715c5c;
      uStack_3c = 0x4d4ca5;
      local_2c = FUN_004f0a10();
      break;
    case 4:
      uStack_34 = 1;
      piStack_38 = (int *)s_Duplication_Error_00715c6c;
      uStack_3c = 0x4d4cb9;
      local_2c = FUN_004f0a10();
      break;
    case 5:
      uStack_34 = 1;
      piStack_38 = (int *)s_Server_Not_Found_00715c80;
      uStack_3c = 0x4d4ccd;
      local_2c = FUN_004f0a10();
      break;
    case 6:
      uStack_34 = 1;
      piStack_38 = (int *)s_Incorrect_Password_00715c94;
      uStack_3c = 0x4d4ce1;
      local_2c = FUN_004f0a10();
      break;
    case 7:
      uStack_34 = 1;
      piStack_38 = (int *)s_Incorrect_Password_00715ca8;
      uStack_3c = 0x4d4cf2;
      local_2c = FUN_004f0a10();
      break;
    case 8:
      uStack_34 = 1;
      piStack_38 = (int *)s_over_concurrent_Users_00715cbc;
      uStack_3c = 0x4d4d03;
      local_2c = FUN_004f0a10();
      break;
    case 9:
      uStack_34 = 1;
      piStack_38 = (int *)&DAT_00715cd4;
      uStack_3c = 0x4d4d14;
      local_2c = FUN_004f0a10();
      break;
    case 10:
      uStack_34 = 1;
      piStack_38 = (int *)s_incredible_user_00715ce0;
      uStack_3c = 0x4d4d25;
      local_2c = FUN_004f0a10();
      break;
    case 0xb:
      uStack_34 = 1;
      piStack_38 = (int *)s_account_expired_00715cf0;
      uStack_3c = 0x4d4d36;
      local_2c = FUN_004f0a10();
      break;
    case 0xc:
      uStack_34 = 1;
      piStack_38 = (int *)s_socket_timeout_00715d00;
      uStack_3c = 0x4d4d47;
      local_2c = FUN_004f0a10();
      break;
    case 0xd:
      uStack_34 = 1;
      piStack_38 = (int *)s_socket_closed_00715d10;
      uStack_3c = 0x4d4d58;
      local_2c = FUN_004f0a10();
    }
    local_2c = local_2c & 0xffffff00;
  }
  else {
    uStack_34 = 1;
    piStack_38 = (int *)s_Excite_Login_Failed_00715c2c;
    uStack_3c = 0x4d4c3d;
    local_2c = FUN_004f0a10();
    local_2c = local_2c & 0xffffff00;
  }
LAB_004d4d5d:
  *unaff_FS_OFFSET = local_10;
  return local_2c;
}



/* ===== 4d4db0  FUN_004d4db0  size=19 ===== */

void __fastcall FUN_004d4db0(undefined4 param_1)

{
  Clear(param_1);
  return;
}



/* ===== 4d4dd0  Clear  size=38 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall Concurrency::cancellation_token::_Clear(void)
    private: void __thiscall Concurrency::cancellation_token_registration::_Clear(void)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void __fastcall Clear(int *param_1)

{
  if (*param_1 != 0) {
    FUN_004d4e00();
    *param_1 = 0;
  }
  return;
}



/* ===== 4d4e00  FUN_004d4e00  size=78 ===== */

int __fastcall FUN_004d4e00(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x02d80d29(param_1 + 8);
  if ((iVar1 == 0) && (param_1 != 0)) {
    FUN_004d4e50(1);
  }
  return iVar1;
}



/* ===== 4d4e50  FUN_004d4e50  size=44 ===== */

void * __thiscall FUN_004d4e50(void *param_1,uint param_2)

{
  FUN_004d4e80();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d4e80  FUN_004d4e80  size=19 ===== */

void __fastcall FUN_004d4e80(undefined4 param_1)

{
  FUN_004d4ea0(param_1);
  return;
}



/* ===== 4d4ea0  FUN_004d4ea0  size=63 ===== */

void __fastcall FUN_004d4ea0(int *param_1)

{
  if (*param_1 != 0) {
    SysFreeString((BSTR)*param_1);
  }
  if (param_1[1] != 0) {
    operator_delete__((void *)param_1[1]);
  }
  return;
}



/* ===== 4d4ee0  FUN_004d4ee0  size=150 ===== */

int __thiscall
FUN_004d4ee0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eed18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  uVar2 = FUN_004d4f80(param_4,param_5,uVar1);
  iVar3 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,uVar2);
  if (iVar3 < 0) {
    FUN_006ce210(iVar3,param_1,&DAT_00716f44);
  }
  local_8 = 0xffffffff;
  FUN_004d4db0();
  *unaff_FS_OFFSET = local_10;
  return iVar3;
}



/* ===== 4d4f80  FUN_004d4f80  size=48 ===== */

undefined4 __fastcall FUN_004d4f80(int *param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;
  
  if (*param_1 == 0) {
    local_c = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_004d4fb0();
    local_c = *puVar1;
  }
  return local_c;
}



/* ===== 4d4fb0  FUN_004d4fb0  size=14 ===== */

undefined4 __fastcall FUN_004d4fb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4d4fc0  FUN_004d4fc0  size=142 ===== */

undefined4 __thiscall FUN_004d4fc0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eed59;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (**(code **)(*param_1 + 0x2c))(param_1,&local_18,uVar1,param_1,0);
  if (local_14 < 0) {
    FUN_006ce210(local_14,param_1,&DAT_00716f44);
  }
  FUN_004d5050(local_18,0);
  *unaff_FS_OFFSET = local_10;
  return param_2;
}



/* ===== 4d5050  FUN_004d5050  size=154 ===== */

int * __thiscall FUN_004d5050(int *param_1,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eed8b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_004d5160(0xc,uVar1);
  local_8 = 0;
  if (iVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_004d50f0(param_2,param_3);
  }
  local_8 = 0xffffffff;
  *param_1 = local_20;
  if (*param_1 == 0) {
    _com_issue_error(-0x7ff8fff2);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4d50f0  FUN_004d50f0  size=104 ===== */

int * __thiscall FUN_004d50f0(int *param_1,BSTR param_2,char param_3)

{
  UINT len;
  BSTR pOVar1;
  
  param_1[1] = 0;
  param_1[2] = 1;
  if ((param_3 == '\0') || (param_2 == (BSTR)0x0)) {
    *param_1 = (int)param_2;
  }
  else {
    len = SysStringByteLen(param_2);
    pOVar1 = SysAllocStringByteLen((LPCSTR)param_2,len);
    *param_1 = (int)pOVar1;
    if (*param_1 == 0) {
      _com_issue_error(-0x7ff8fff2);
    }
  }
  return param_1;
}



/* ===== 4d5160  FUN_004d5160  size=17 ===== */

void FUN_004d5160(uint param_1)

{
  operator_new(param_1);
  return;
}



/* ===== 4d5180  FUN_004d5180  size=331 ===== */

void FUN_004d5180(undefined4 param_1,undefined4 param_2)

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
  local_244 = 0x75;
  local_243 = 0x76;
  local_242 = 0xf5;
  local_241 = 6;
  local_240 = 0x25;
  local_23f = 0x81;
  local_23e = 0x15;
  local_23d = 0x4a;
  local_23c = 0xca;
  local_23b = 0xd5;
  local_23a = 0xf1;
  local_239 = 0xa3;
  local_238 = 0xbc;
  local_237 = 0xa9;
  local_236 = 0xb1;
  local_235 = 0xe0;
  local_28 = 0x14;
  local_27 = 0x6a;
  local_26 = 0x7e;
  local_25 = 0x8a;
  local_24 = 0x4d;
  local_23 = 0xe1;
  local_22 = 0x68;
  local_21 = 0x3c;
  local_20 = 0xf1;
  local_1f = 0x6b;
  local_1e = 0xb1;
  local_1d = 0x1f;
  local_1c = 0x37;
  local_1b = 0x67;
  local_1a = 0xae;
  local_19 = 0x7c;
  local_18 = 0x38;
  local_17 = 0x62;
  local_16 = 0x54;
  local_15 = 0x72;
  local_14 = 0x4e;
  local_13 = 0xb3;
  local_12 = 0xb1;
  local_11 = 0x3d;
  local_10 = 0x4a;
  local_f = 0x57;
  local_e = 0x51;
  local_d = 0x4f;
  local_c = 0xd1;
  local_b = 0xde;
  local_a = 0x4c;
  local_9 = 2;
  FUN_00418550(local_234,&local_28,0x80);
  FUN_0041b640(local_234,&local_244,param_1,param_1,param_2);
  FUN_006ccf30();
  return;
}



/* ===== 4d52d0  FUN_004d52d0  size=6425 ===== */

void FUN_004d52d0(undefined *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  HRESULT HVar5;
  char *_Source;
  int *unaff_FS_OFFSET;
  undefined1 *puVar6;
  int local_3b0;
  undefined1 local_39c [4];
  undefined1 *local_398;
  undefined4 local_394;
  int local_390;
  int local_38c;
  void *local_37c;
  int local_378;
  char *local_374;
  void *local_370;
  char *local_36c;
  void *local_368;
  char *local_364;
  void *local_360;
  void *local_35c;
  void *local_358;
  int local_354;
  int local_350;
  int local_34c;
  HRESULT local_344;
  refcount_ptr<struct_boost::exception_detail::error_info_container> local_340 [4];
  char *local_33c;
  undefined1 local_331;
  code *local_330;
  int local_32c;
  char *local_328;
  int local_324;
  int local_320;
  undefined4 local_31c;
  char local_318 [256];
  int local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  int local_1fc;
  char local_1f8 [32];
  int local_1d8;
  char *local_1d4;
  undefined4 local_1d0;
  char local_1c9;
  char local_1a6;
  char local_1a5;
  undefined4 local_1a4;
  char local_1a0 [16];
  char *local_190 [4];
  undefined4 local_180;
  char *local_17c;
  char *local_178;
  char local_150 [256];
  uint local_50;
  int local_28;
  char local_21;
  int local_20;
  char *local_1c;
  int local_18;
  char local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eee0b;
  local_10 = *unaff_FS_OFFSET;
  local_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00576bd0();
  FUN_004f0560();
  FUN_0054d8a0();
  FUN_00549ea0();
  DAT_007aa9f8 = func_0x05e20903();
  DAT_007aa9f4 = func_0x05e20903();
  DAT_007a8404 = FUN_00445fe0();
  iVar2 = FUN_004d71e0();
  if (iVar2 == 0x38) {
    FUN_004d72e0();
  }
  else {
    FUN_004d72e0();
  }
  FUN_0057e290();
  DAT_007ab53e = FUN_004d2530();
  if (DAT_007ab53e == '\0') {
    DAT_007ab510 = func_0x02d80eda(0,1);
    func_0x02d80eb1();
  }
  else {
    iVar2 = FUN_004d24e0();
    if (3 < iVar2) {
      FUN_004f36a0();
      goto LAB_004d6c7d;
    }
  }
  FUN_00489390();
  PTR_IMAGE_DOS_HEADER_007ab4c8 = param_1;
  FUN_00467c80(s_lineage_new_00715d74);
  uVar3 = FUN_004cf950();
  srand(uVar3);
  DAT_007aafe0 = func_0x02d404e2();
  DAT_007aafe4 = DAT_007aafe0;
  uVar3 = rand();
  DAT_007aa9fc = operator_new__((uVar3 & 0x7fff) + 0x20);
  if (DAT_007aafe0 == 0x3b6) {
    DAT_007aadb9 = '\x03';
    DAT_007aada8 = 6;
    PTR_PTR_007aada4 = (undefined *)&PTR_s_210_200_157_11_00766778;
  }
  else if (DAT_007aafe0 == 0x3a8) {
    DAT_007aadb9 = '\x05';
    DAT_007aada8 = 6;
    PTR_PTR_007aada4 = (undefined *)&PTR_s_210_200_157_11_00766778;
  }
  else if (DAT_007aafe0 == 0x4e4) {
    DAT_007aadb9 = '\x01';
    DAT_007aada8 = 2;
    PTR_PTR_007aada4 = (undefined *)&PTR_s_216_166_78_131_00766770;
  }
  else if (DAT_007aafe0 == 0x3a4) {
    DAT_007aadb9 = '\x04';
    DAT_007aada8 = 2;
    PTR_PTR_007aada4 = (undefined *)&PTR_s_216_166_78_131_00766770;
  }
  else {
    DAT_007aadb9 = '\0';
    DAT_007aada8 = 0x14;
    PTR_PTR_007aada4 = (undefined *)&PTR_s_210_122_63_65_00766720;
  }
  local_358 = DAT_007aa9fc;
  iVar2 = rand();
  DAT_007aadac = iVar2 % DAT_007aada8;
  strcpy(s_2130706433_007ab0f0,*(char **)(PTR_PTR_007aada4 + DAT_007aadac * 4));
  DAT_007a83e0 = 1;
  for (local_214 = 0; local_214 < 1000; local_214 = local_214 + 1) {
    iVar2 = rand();
    *(int *)(&DAT_007abbe0 + local_214 * 8) = iVar2 % 0x3c00;
    iVar2 = rand();
    *(int *)(&DAT_007abbe4 + local_214 * 8) = iVar2 % 0x3c00;
  }
  local_21 = '\0';
  local_1c9 = '\0';
  strcpy(s_2130706433_007aaca0,param_3);
  local_20 = 0;
  local_1a6 = '\0';
  if (DAT_007ab51f == '\0') {
    DAT_007669b8 = atoi(s_2130706433_007aaca0);
  }
  local_20 = FUN_004d1ae0(local_190);
  iVar2 = FUN_004107c0(s_2130706433_007aaca0);
  if (iVar2 == 0) {
    DAT_007ab528 = 0;
    strcpy(local_150,param_3);
    local_210 = FUN_004d1ae0(local_190);
    if ((DAT_007aafe0 == 0x3b6) && (local_210 == 3)) {
      DAT_007ab528 = 1;
      DAT_007669b8 = atoi(local_190[0]);
      strcpy(&DAT_007aab20,local_190[1]);
      strcpy(&DAT_007aaaa0,local_190[2]);
    }
    local_1d8 = FUN_00467b70(s_lineage_cfg_00715db0);
    if ((((local_1d8 == 0) && (local_218 = FUN_0057e820(), local_218 != 0)) &&
        (*(int *)(local_218 + 0x14) < 99)) && (*(int *)(local_218 + 0x1c) < 0x139)) {
      strcpy(local_318,&DAT_007a86d8);
      strcat(local_318,s_lineage_cfg_00715dbc);
      remove(local_318);
    }
    DAT_007ab4c4 = 0;
    FUN_00442cf0();
    FUN_00445150();
    cVar1 = FUN_004687f0();
    if (cVar1 == '\0') {
      if (DAT_007aa9fc != (void *)0x0) {
        local_360 = DAT_007aa9fc;
        operator_delete(DAT_007aa9fc);
      }
      FUN_004f36a0();
      FUN_00468b50();
    }
    else {
      local_1a4 = 0;
      local_1d4 = (char *)FUN_004684a0(s_list_enx_00715e00,&local_1a4);
      if ((local_1d4 == (char *)0x0) || (*local_1d4 != 'E')) {
        local_364 = local_1d4;
        operator_delete__(local_1d4);
        FUN_00468240();
        if (DAT_007aa9fc != (void *)0x0) {
          local_368 = DAT_007aa9fc;
          operator_delete(DAT_007aa9fc);
        }
        FUN_004f36a0();
        FUN_00468b50();
      }
      else {
        FUN_004d5180(local_1d4 + 4);
        local_28 = 0;
        local_1c = local_1d4 + 4;
        local_18 = FUN_004a1a20();
        if ((DAT_007669b8 == -1) && (local_1a6 == '\0')) {
          local_36c = local_1d4;
          operator_delete__(local_1d4);
          FUN_00468240();
          if (DAT_007aa9fc != (void *)0x0) {
            local_370 = DAT_007aa9fc;
            operator_delete(DAT_007aa9fc);
          }
          FUN_004f36a0();
          FUN_00468b50();
        }
        else {
          if (local_1a6 == '\0') {
            local_31c = 0;
            for (local_320 = 0; local_320 < local_18; local_320 = local_320 + 1) {
              local_28 = FUN_004a1a20();
              local_20c = FUN_004a1a20();
              local_208 = FUN_004a1a20();
              local_204 = FUN_004a1a20();
              local_200 = FUN_004a1a20();
              if (local_28 == DAT_007669b8) {
                if ((((DAT_007669b8 == 100) || (DAT_007669b8 == 0x65)) || (DAT_007669b8 == 0x66)) ||
                   (DAT_007669b8 == 0x44c)) {
                  DAT_007ab53b = 1;
                }
                sprintf(local_1f8,s__d__d__d__d_00715e64,local_20c,local_208,local_204);
                strcpy(local_1a0,local_1f8);
                local_190[0] = local_1a0;
                break;
              }
            }
          }
          local_374 = local_1d4;
          operator_delete__(local_1d4);
          FUN_00468240();
          local_37c = operator_new(0x114);
          local_8 = 0;
          if (local_37c == (void *)0x0) {
            local_3b0 = 0;
          }
          else {
            FUN_0057e7c0();
            local_3b0 = FUN_004d6ca0(DAT_007669b8);
          }
          local_378 = local_3b0;
          local_8 = 0xffffffff;
          local_1fc = local_3b0;
          FUN_0060f400();
          if (local_1fc != 0) {
            local_390 = local_1fc;
            local_38c = local_1fc;
            if (local_1fc != 0) {
              FUN_004d7190();
            }
            local_1fc = 0;
          }
          local_1a5 = '\0';
          local_11 = '\0';
          if (0 < local_20) {
            for (local_324 = 0; local_324 < local_20; local_324 = local_324 + 1) {
              local_328 = local_190[local_324];
              if ((*local_328 == '/') || (*local_328 == '-')) {
                iVar2 = _stricmp(local_328 + 1,s_kornet_00715ea0);
                if ((iVar2 == 0) && (local_324 + 4 < local_20)) {
                  DAT_007ab4e2 = 1;
                  PTR_DAT_007667a0 = s_kornet_00715ea8;
                  strcpy(&DAT_007ab298,s_KwGwMGS_00715eb0);
                  strcpy(&DAT_007ab2a0,s_CONNECT_00715eb8);
                  local_324 = local_324 + 1;
                  strcpy(&DAT_007ab2a8,local_190[local_324]);
                  local_324 = local_324 + 1;
                  strcpy(&DAT_007ab2b8,local_190[local_324]);
                  local_324 = local_324 + 1;
                  strcpy(&DAT_007ab2c8,local_190[local_324]);
                  local_324 = local_324 + 1;
                  strcpy(&DAT_007ab2d8,local_190[local_324]);
                }
                else {
                  iVar2 = _stricmp(local_328 + 1,s_dreamx_00715ec0);
                  if ((iVar2 == 0) && (local_324 + 5 < local_20)) {
                    DAT_007ab4e2 = 1;
                    PTR_DAT_007667a0 = s_dreamx_00715ec8;
                    strcpy(&DAT_007ab298,s_DREAMX_00715ed0);
                    local_324 = local_324 + 1;
                    strcpy(&DAT_007ab2a0,local_190[local_324]);
                    local_324 = local_324 + 1;
                    strcpy(&DAT_007ab2d2,local_190[local_324]);
                    local_324 = local_324 + 1;
                    strcpy(&DAT_007ab304,local_190[local_324]);
                    local_324 = local_324 + 1;
                    strcpy(&DAT_007ab312,local_190[local_324]);
                    local_324 = local_324 + 1;
                    strcpy(&DAT_007ab344,local_190[local_324]);
                  }
                  else {
                    iVar2 = strcmp(local_328 + 1,s_shinbiro_00715ed8);
                    if ((iVar2 == 0) && (local_324 + 1 < local_20)) {
                      DAT_007ab4e2 = 1;
                      PTR_DAT_007667a0 = s_shinbiro_00715ee4;
                      local_324 = local_324 + 1;
                      sprintf(&DAT_007ab298,s__shinbiro__s_00715ef0);
                    }
                    else {
                      iVar2 = _stricmp(local_328 + 1,s_hitel_00715f00);
                      if ((iVar2 == 0) && (local_324 + 1 < local_20)) {
                        PTR_DAT_007667a0 = s_hitel_00715f08;
                        DAT_007ab4e2 = 1;
                        local_324 = local_324 + 1;
                        iVar2 = _strnicmp(local_190[local_324],&DAT_00715f10,4);
                        if (iVar2 == 0) {
                          atoi(local_190[local_324] + 4);
                        }
                        sprintf(&DAT_007ab298,s__010d_00715f18);
                        DAT_007ab4be = 1;
                      }
                      else {
                        iVar2 = _stricmp(local_328 + 1,s_hanaro_00715f20);
                        if (iVar2 == 0) {
                          PTR_DAT_007667a0 = s_hanaro_00715f28;
                          DAT_007ab4e2 = 1;
                        }
                        else {
                          iVar2 = strcmp(local_328 + 1,s_excite_00715f30);
                          if ((iVar2 == 0) && (local_324 + 1 < local_20)) {
                            PTR_DAT_007667a0 = s_excite_00715f38;
                            DAT_007ab4e2 = 1;
                            local_324 = local_324 + 1;
                            strcpy(&DAT_007ab298,local_190[local_324]);
                          }
                          else {
                            iVar2 = strcmp(local_328 + 1,s_pcbang_00715f40);
                            if ((iVar2 == 0) && (local_324 + 1 < local_20)) {
                              PTR_DAT_007667a0 = s_pcbang_00715f48;
                              DAT_007ab4e2 = 1;
                            }
                            else {
                              iVar2 = strcmp(local_328 + 1,s_tvnet_00715f50);
                              if ((iVar2 == 0) && (local_324 + 1 < local_20)) {
                                PTR_DAT_007667a0 = s_tvnet_00715f58;
                                DAT_007ab4e2 = 1;
                              }
                              else {
                                iVar2 = strcmp(local_328 + 1,&DAT_00715f60);
                                if ((iVar2 == 0) && (local_324 + 1 < local_20)) {
                                  PTR_DAT_007667a0 = &DAT_00715f64;
                                  DAT_007ab4e2 = 1;
                                }
                                else {
                                  iVar2 = strcmp(local_328 + 1,s_unitel_00715f68);
                                  if (iVar2 == 0) {
                                    PTR_DAT_007667a0 = s_unitel_00715f70;
                                    DAT_007ab4e2 = 1;
                                    DAT_007ab298 = 0;
                                    DAT_007ab4be = 1;
                                  }
                                  else {
                                    iVar2 = strcmp(local_328 + 1,s_china_00715f78);
                                    if (iVar2 == 0) {
                                      DAT_007ab4e2 = 1;
                                      DAT_007ab4e3 = 1;
                                    }
                                    else {
                                      iVar2 = strcmp(local_328 + 1,s___________00715f80);
                                      if (iVar2 == 0) {
                                        local_1a5 = '\x01';
                                      }
                                      else if ((local_328[1] == 'i') || (local_328[1] == 'I')) {
                                        DAT_007ab4e2 = 1;
                                        local_11 = '\x01';
                                      }
                                      else if ((local_328[1] == 'n') || (local_328[1] == 'N')) {
                                        DAT_007ab4e2 = 1;
                                        DAT_007ab4e1 = '\x01';
                                      }
                                      else if ((local_328[1] == 's') || (local_328[1] == 'S')) {
                                        DAT_007ab4e2 = 1;
                                      }
                                      else if ((local_328[1] == 'o') || (local_328[1] == 'O')) {
                                        if (4 < local_20) {
                                          DAT_007ab4e2 = 1;
                                          DAT_007ab4f0 = '\x01';
                                        }
                                      }
                                      else if ((local_328[1] == 't') || (local_328[1] == 'T')) {
                                        DAT_007ab4e2 = 1;
                                        DAT_007ab4f1 = '\x01';
                                      }
                                      else if ((local_328[1] == 'u') || (local_328[1] == 'U')) {
                                        DAT_007ab4e2 = 1;
                                        DAT_007ab298 = 0;
                                        DAT_007ab4fc = '\x01';
                                        DAT_007ab4be = 1;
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
              else if (local_21 == '\0') {
                strcpy(s_2130706433_007ab0f0,local_328);
                local_21 = '\x01';
                if ((DAT_007aadb9 == '\x03') &&
                   (((iVar2 = strncmp(s_2130706433_007ab0f0,s_210_208_82_50_00715f8c,0xd),
                     iVar2 == 0 ||
                     (iVar2 = strncmp(s_2130706433_007ab0f0,s_210_208_82_51_00715f9c,0xd),
                     iVar2 == 0)) ||
                    ((iVar2 = strncmp(s_2130706433_007ab0f0,s_210_208_82_52_00715fac,0xd),
                     iVar2 == 0 ||
                     ((iVar2 = strncmp(s_2130706433_007ab0f0,s_210_208_82_53_00715fbc,0xd),
                      iVar2 == 0 ||
                      (iVar2 = strncmp(s_2130706433_007ab0f0,s_210_208_82_54_00715fcc,0xd),
                      iVar2 == 0)))))))) {
                  DAT_007ab53d = 1;
                }
                iVar2 = strncmp(s_2130706433_007ab0f0,s_112_175_193_54_00715fdc,0xe);
                if ((iVar2 == 0) ||
                   (iVar2 = strncmp(s_2130706433_007ab0f0,s_112_175_193_73_00715fec,0xe), iVar2 == 0
                   )) {
                  DAT_007ab53c = 1;
                }
              }
              else if (local_1c9 == '\0') {
                if (DAT_007ab4e1 == '\0') {
                  if (DAT_007ab4f0 != '\0') {
                    DAT_007667a4 = atoi(local_190[2]);
                    sprintf(&DAT_007ab298,s__s__s__s__d_00716008,local_190[3],local_180,
                            *(undefined4 *)PTR_PTR_007aada4);
                    DAT_007ab4be = 1;
                  }
                }
                else {
                  strcpy(&DAT_007ab298,s_lin_bin_00715ffc);
                  for (local_32c = 2; local_32c < local_20; local_32c = local_32c + 1) {
                    strcat(&DAT_007ab298,&DAT_00716004);
                    strcat(&DAT_007ab298,local_190[local_32c]);
                  }
                  strcpy(&DAT_007ab278,local_190[3]);
                  DAT_007ab274 = atoi(local_17c);
                  iVar2 = atoi(local_178);
                  DAT_007ab1ff = (char)iVar2;
                  iVar2 = rand();
                  DAT_007667a4 = iVar2 % (int)DAT_007ab1ff + DAT_007ab274;
                  DAT_007ab4be = 1;
                }
                break;
              }
            }
          }
          if (local_1a5 == '\0') {
            remove(s_server_exe_00716018);
            remove(s_server_pdb_00716024);
            if (local_11 == '\0') {
              if (DAT_007ab4f1 == '\0') {
                iVar2 = _stricmp(PTR_DAT_007667a0,s_hanaro_00716104);
                if (iVar2 == 0) {
                  local_34c = func_0x02da0c7d();
                  if (local_34c == 0) {
                    FUN_004f36a0();
                    goto LAB_004d6c7d;
                  }
                  DAT_007ab20c = func_0x02da0b4e(local_34c);
                }
                else {
                  iVar2 = _stricmp(PTR_DAT_007667a0,s_excite_00716154);
                  if (iVar2 == 0) {
                    HVar5 = CoInitialize((LPVOID)0x0);
                    if (HVar5 < 0) {
                      FUN_004f36a0();
                      goto LAB_004d6c7d;
                    }
                    local_350 = FUN_004d8890(&DAT_00716f54,0);
                    if (local_350 < 0) {
                      FUN_004f36a0();
                      goto LAB_004d6c7d;
                    }
                    FUN_004d6d10(&DAT_007ab298);
                    local_8 = 6;
                    FUN_004d8860();
                    local_8 = 0xffffffff;
                    FUN_004d7030();
                    FUN_004d8860();
                    FUN_004d70c0();
                    local_8 = 7;
                    _Source = (char *)FUN_004d6ea0();
                    strcpy(s_2130706433_007ab0f0,_Source);
                    local_8 = 0xffffffff;
                    FUN_004d4db0();
                    FUN_004d8860();
                    DAT_007667a4 = FUN_004d7150();
                  }
                }
              }
              else {
                local_344 = 0;
                local_331 = 0;
                local_344 = CoInitialize((LPVOID)0x0);
                if (local_344 < 0) {
                  _com_issue_error(local_344);
                }
                FUN_004d8950();
                local_8 = 1;
                local_344 = FUN_004d89c0(s_thrunet_clsURLCHK_007160b0,0);
                if (local_344 < 0) {
                  FUN_004f36a0();
                  local_394 = 0;
                  local_8 = 0xffffffff;
                  FUN_004d8970();
                  goto LAB_004d6c7d;
                }
                FUN_004d6cc0();
                local_8._0_1_ = 2;
                FUN_004d6cc0();
                local_8._0_1_ = 3;
                FUN_004d6df0();
                local_398 = &stack0xfffffc14;
                boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>
                ::refcount_ptr<boost::exception_detail::error_info_container>
                          ((refcount_ptr<boost::exception_detail::error_info_container> *)
                           &stack0xfffffc14,local_340);
                local_8._0_1_ = 4;
                puVar6 = local_39c;
                FUN_004d8990(puVar6);
                local_8._0_1_ = 3;
                FUN_004d6f80(puVar6);
                local_8._0_1_ = 5;
                FUN_004d6db0();
                local_8._0_1_ = 3;
                FUN_004d4db0();
                local_33c = (char *)FUN_004d6ea0();
                strncpy(&DAT_007ab49e,local_33c,0x20);
                DAT_007ab4bd = 0;
                sVar4 = strlen(&DAT_007ab49e);
                DAT_007ab49c = (undefined2)sVar4;
                iVar2 = strcmp(&DAT_007ab49e,&DAT_007160f0);
                if (iVar2 == 0) {
                  FUN_004f36a0();
                  local_8._0_1_ = 2;
                  FUN_004d4db0();
                  local_8 = CONCAT31(local_8._1_3_,1);
                  FUN_004d4db0();
                  local_8 = 0xffffffff;
                  FUN_004d8970();
                  goto LAB_004d6c7d;
                }
                local_8._0_1_ = 2;
                FUN_004d4db0();
                local_8 = CONCAT31(local_8._1_3_,1);
                FUN_004d4db0();
                local_8 = 0xffffffff;
                FUN_004d8970();
              }
            }
            else {
              DAT_007ab500 = func_0x02da0c7d();
              if (DAT_007ab500 == 0) {
                FUN_004f36a0();
                goto LAB_004d6c7d;
              }
              local_330 = (code *)func_0x02da0b4e(DAT_007ab500);
              if (local_330 == (code *)0x0) {
                FUN_004f36a0(s_GetProcAddress__WaitForSessionPa_0071607c);
                func_0x02da0a77(DAT_007ab500);
                goto LAB_004d6c7d;
              }
              (*local_330)(&DAT_007ab210);
              if (DAT_007ab250 == '\0') goto LAB_004d6c7d;
              strcpy(s_2130706433_007ab0f0,&DAT_007ab250);
              DAT_007667a4 = DAT_007ab270;
            }
            DAT_0077c8dc = FUN_004046e0();
            DAT_0077c8e0 = FUN_004046e0();
            DAT_007ab518 = FUN_004a0550(s_Teleport_txt_00716198,&DAT_007aadb0);
            DAT_007aaff0 = 0;
            cVar1 = FUN_00577ed0();
            if (cVar1 == '\0') {
              FUN_004f36a0();
            }
            else {
              if (DAT_0076ba30 == 0x3b5) {
                FUN_0041e520();
              }
              else {
                FUN_0041e520();
              }
              cVar1 = FUN_00448b60();
              if (cVar1 == '\0') {
                FUN_004f36a0();
              }
              else {
                DAT_007aa9ec = FUN_0057e7c0();
                iVar2 = FUN_004d44e0(param_1);
                if (iVar2 == 0) {
                  FUN_004f36a0();
                }
                else {
                  local_1d0 = func_0x05e505a6(DAT_007ab4dc);
                  local_354 = func_0x05e50314(local_1d0);
                  while (local_354 = local_354 + -1, -1 < local_354) {
                    func_0x05e50000(local_1d0,local_354,0x400);
                  }
                  func_0x05e40b27(local_1d0,0,0xf120,s_Play_Game_00716210);
                  func_0x05e40b27(local_1d0,0,0xf010,&DAT_0071621c);
                  func_0x05e40b27(local_1d0,0,0xf020,s_Minimize_00716224);
                  func_0x05e40b27(local_1d0,0,0xf060,&DAT_00716230);
                  func_0x05e40846(DAT_007ab4dc);
                  if (DAT_007ab4fc != '\0') {
                    FUN_0058f2c0(DAT_007ab4dc);
                    iVar2 = FUN_0058f360();
                    if (iVar2 == 0) {
                      FUN_004f36a0();
                      goto LAB_004d6c7d;
                    }
                  }
                  cVar1 = FUN_00446820();
                  if (cVar1 != '\0') {
                    FUN_00557570();
                    FUN_00445720();
                    FUN_004bb6f0();
                    DAT_007ab4d8 = 1;
                    while( true ) {
                      while (iVar2 = func_0x05e40000(&DAT_007aadbc,0,0,0), iVar2 == 0) {
                        if (DAT_007ab204 == 0) {
                          FUN_0057e450();
                          (*(code *)PTR_FUN_00766798)();
                        }
                        else {
                          func_0x05e304a6();
                        }
                      }
                      if (DAT_007aadc0 == 0x12) break;
                      if ((DAT_007aadc0 != 0x100) ||
                         ((DAT_007aadc4 != 0x6b && (DAT_007aadc4 != 0x6d)))) {
                        func_0x05e30634();
                      }
                      func_0x05e304ac();
                    }
                    FUN_004cfc60();
                    FUN_004d1830();
                    operator_delete(DAT_007aa9fc);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (DAT_007aa9fc != (void *)0x0) {
      local_35c = DAT_007aa9fc;
      operator_delete(DAT_007aa9fc);
    }
    FUN_004f36a0();
  }
LAB_004d6c7d:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4d6ca0  FUN_004d6ca0  size=32 ===== */

undefined4 __thiscall FUN_004d6ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0060f210(param_2,param_3);
  return param_1;
}



/* ===== 4d6cc0  FUN_004d6cc0  size=23 ===== */

undefined4 * __fastcall FUN_004d6cc0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 4d6ce0  refcount_ptr<boost::exception_detail::error_info_container>  size=34 ===== */

/* Library Function - Single Match
    public: __thiscall boost::exception_detail::refcount_ptr<struct
   boost::exception_detail::error_info_container>::refcount_ptr<struct
   boost::exception_detail::error_info_container>(class boost::exception_detail::refcount_ptr<struct
   boost::exception_detail::error_info_container> const &)
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

refcount_ptr<boost::exception_detail::error_info_container> * __thiscall
boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::
refcount_ptr<boost::exception_detail::error_info_container>
          (refcount_ptr<boost::exception_detail::error_info_container> *this,
          refcount_ptr<struct_boost::exception_detail::error_info_container> *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_004d6ed0();
  return this;
}



/* ===== 4d6d10  FUN_004d6d10  size=149 ===== */

int * __thiscall FUN_004d6d10(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eee4b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_004d5160(0xc,uVar1);
  local_8 = 0;
  if (iVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_004d6ef0(param_2);
  }
  local_8 = 0xffffffff;
  *param_1 = local_20;
  if (*param_1 == 0) {
    _com_issue_error(-0x7ff8fff2);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4d6db0  FUN_004d6db0  size=50 ===== */

undefined4 * __thiscall FUN_004d6db0(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != param_2) {
    Clear();
    *param_1 = *param_2;
    FUN_004d6ed0();
  }
  return param_1;
}



/* ===== 4d6df0  FUN_004d6df0  size=176 ===== */

int * __thiscall FUN_004d6df0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eee7b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_2 != 0) {
    iVar2 = FUN_004d6ea0(uVar1);
    if (iVar2 == param_2) goto LAB_004d6e8c;
  }
  Clear();
  iVar2 = FUN_004d5160(0xc);
  local_8 = 0;
  if (iVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_004d6ef0(param_2);
  }
  local_8 = 0xffffffff;
  *param_1 = local_20;
  if (*param_1 == 0) {
    _com_issue_error(-0x7ff8fff2);
  }
LAB_004d6e8c:
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4d6ea0  FUN_004d6ea0  size=46 ===== */

undefined4 __fastcall FUN_004d6ea0(int *param_1)

{
  undefined4 local_c;
  
  if (*param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_004d6f50();
  }
  return local_c;
}



/* ===== 4d6ed0  FUN_004d6ed0  size=29 ===== */

void __fastcall FUN_004d6ed0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_004d6f30();
  }
  return;
}



/* ===== 4d6ef0  FUN_004d6ef0  size=50 ===== */

undefined4 * __thiscall FUN_004d6ef0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[2] = 1;
  uVar1 = FUN_006ce420(param_2);
  *param_1 = uVar1;
  return param_1;
}



/* ===== 4d6f30  FUN_004d6f30  size=30 ===== */

undefined4 __fastcall FUN_004d6f30(int param_1)

{
  func_0x02d90000(param_1 + 8);
  return *(undefined4 *)(param_1 + 8);
}



/* ===== 4d6f50  FUN_004d6f50  size=43 ===== */

undefined4 __fastcall FUN_004d6f50(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[1] == 0) {
    uVar1 = FUN_006ce5a0(*param_1);
    param_1[1] = uVar1;
  }
  return param_1[1];
}



/* ===== 4d6f80  FUN_004d6f80  size=170 ===== */

undefined4 __thiscall FUN_004d6f80(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006eeec1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 1;
  local_18 = 0;
  uVar2 = FUN_004d4f80(&local_18,uVar1,param_1,0);
  local_14 = (**(code **)(*param_1 + 0x1c))(param_1,uVar2);
  if (local_14 < 0) {
    FUN_006ce210(local_14,param_1,&DAT_00716f64);
  }
  FUN_004d5050(local_18,0);
  local_8 = local_8 & 0xffffff00;
  FUN_004d4db0();
  *unaff_FS_OFFSET = local_10;
  return param_2;
}



/* ===== 4d7030  FUN_004d7030  size=129 ===== */

void __fastcall FUN_004d7030(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eeee8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  uVar2 = FUN_004d4f80(uVar1);
  iVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar2);
  if (iVar3 < 0) {
    FUN_006ce210(iVar3,param_1,&DAT_00716f44);
  }
  local_8 = 0xffffffff;
  FUN_004d4db0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4d70c0  FUN_004d70c0  size=142 ===== */

undefined4 __thiscall FUN_004d70c0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eef29;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (**(code **)(*param_1 + 0x24))(param_1,&local_18,uVar1,param_1,0);
  if (local_14 < 0) {
    FUN_006ce210(local_14,param_1,&DAT_00716f44);
  }
  FUN_004d5050(local_18,0);
  *unaff_FS_OFFSET = local_10;
  return param_2;
}



/* ===== 4d7150  FUN_004d7150  size=61 ===== */

undefined4 __fastcall FUN_004d7150(int *param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = (**(code **)(*param_1 + 0x28))(param_1,&local_c);
  if (local_8 < 0) {
    FUN_006ce210(local_8,param_1,&DAT_00716f44);
  }
  return local_c;
}



/* ===== 4d7190  FUN_004d7190  size=44 ===== */

void * __thiscall FUN_004d7190(void *param_1,uint param_2)

{
  FUN_004d71c0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d71c0  FUN_004d71c0  size=11 ===== */

void FUN_004d71c0(void)

{
  return;
}



/* ===== 4d71d0  FUN_004d71d0  size=5 ===== */

void FUN_004d71d0(void)

{
  return;
}



/* ===== 4d71e0  FUN_004d71e0  size=243 ===== */

void FUN_004d71e0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_38;
  char *local_34;
  undefined4 local_30;
  char local_2c [32];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 1;
  local_30 = 0x20;
  local_34 = s_SOFTWARE_Microsoft_Internet_Expl_00716250;
  iVar1 = func_0x05ec0bee(0x80000002,s_SOFTWARE_Microsoft_Internet_Expl_00716250,0,0x20019,&local_38
                         );
  if (iVar1 == 0) {
    iVar1 = func_0x05ec0b1d(local_38,s_Version_00716278,0,&local_8,local_2c,&local_30);
    if (iVar1 == 0) {
      func_0x05ec0cde(local_38);
      if (param_1 != (char *)0x0) {
        strcpy(param_1,local_2c);
      }
      pcVar2 = local_2c;
      iVar1 = FUN_00402830();
      strcpy((char *)(iVar1 + 0x1c9),pcVar2);
    }
    else {
      func_0x05ec0cde(local_38);
    }
  }
  else {
    if (param_1 != (char *)0x0) {
      strcpy(param_1,s_not_installed__00716280);
    }
    pcVar2 = s_not_installed__00716290;
    iVar1 = FUN_00402830();
    strcpy((char *)(iVar1 + 0x1c9),pcVar2);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d72e0  FUN_004d72e0  size=122 ===== */

bool FUN_004d72e0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_8 = param_1;
  local_c = s_SOFTWARE_Microsoft_Internet_Expl_007162a0;
  iVar1 = func_0x05ec0a79(0x80000002,s_SOFTWARE_Microsoft_Internet_Expl_007162a0,0,&DAT_007156ce,0,
                          0xf003f,0,&local_10,&local_14);
  if (iVar1 == 0) {
    func_0x05ed0289(local_10,s_Lin_bin_007162f4,0,4,&local_8,4);
    func_0x05ec0cde(local_10);
  }
  return iVar1 == 0;
}



/* ===== 4d7360  FUN_004d7360  size=137 ===== */

void FUN_004d7360(undefined4 param_1)

{
  int iVar1;
  undefined4 local_38;
  char *local_34;
  undefined4 local_30;
  undefined1 local_2c [32];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 1;
  local_30 = 0x20;
  local_34 = s_SoftWare_Microsoft_Windows_NT_Cu_00716308;
  iVar1 = func_0x05ec06b1(0x80000001,s_SoftWare_Microsoft_Windows_NT_Cu_00716308,&local_38);
  if (iVar1 == 0) {
    iVar1 = func_0x05ec0b1d(local_38,param_1,0,&local_8,local_2c,&local_30);
    if (iVar1 == 0) {
      func_0x05ec0cde(local_38);
    }
    else {
      func_0x05ec0cde(local_38);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d73f0  FUN_004d73f0  size=133 ===== */

bool FUN_004d73f0(undefined4 param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 local_14;
  char *local_10;
  undefined4 local_c;
  char *local_8;
  
  local_14 = 0;
  local_10 = s_WINXPSP3_007162fc;
  local_8 = s_SoftWare_Microsoft_Windows_NT_Cu_00716350;
  iVar1 = func_0x05ec0a79(0x80000001,s_SoftWare_Microsoft_Windows_NT_Cu_00716350,0,&DAT_007156cf,0,
                          0xf003f,0,&local_c,&local_14);
  if (iVar1 == 0) {
    sVar2 = strlen(local_10);
    func_0x05ed0289(local_c,param_1,0,1,local_10,sVar2 + 1);
    func_0x05ec0cde(local_c);
  }
  return iVar1 == 0;
}



/* ===== 4d7480  FUN_004d7480  size=56 ===== */

void __thiscall FUN_004d7480(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = func_0x02d901a9(param_2,param_1);
  if ((uVar1 & 1) != 0) {
    func_0x02d70b15(param_2,uVar1 | 0xfffffffe);
  }
  func_0x02d70b1b(param_2);
  return;
}



/* ===== 4d74c0  FUN_004d74c0  size=685 ===== */

void FUN_004d74c0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_964;
  undefined1 local_960 [40];
  undefined1 local_938 [280];
  int local_820;
  int local_81c;
  uint local_818;
  undefined1 local_814;
  undefined1 local_813 [1027];
  int local_410;
  undefined1 local_40c;
  undefined1 local_40b [1023];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = func_0x02d70b1b(param_1);
  if (iVar1 == 0) {
    local_964 = 0;
    memset(local_960,0,0x13c);
    local_81c = func_0x02d9065f(param_1,&local_964);
    func_0x02d90659(local_81c);
    if (local_81c != -1) {
      local_410 = 0;
      local_40c = DAT_007156de;
      memset(local_40b,0,0x3ff);
      local_814 = DAT_007156df;
      memset(local_813,0,0x3ff);
      func_0x02d401b9(&local_40c,param_1);
      func_0x02d902f6(&local_40c,&DAT_00716394);
      func_0x02d401b9(&local_814,&local_40c);
      func_0x02d902f6(&local_40c,&DAT_00716398);
      local_818 = 0;
      local_820 = func_0x02d9065f(&local_40c,&local_964);
      if (local_820 != -1) {
        do {
          func_0x02d401b9(&local_40c,&local_814);
          func_0x02d902f6(&local_40c,local_938);
          local_818 = func_0x02d901a9(&local_40c);
          if ((local_818 & 1) != 0) {
            func_0x02d70b15(&local_40c,local_818 | 0xfffffffe);
          }
          if ((local_818 & 0x10) == 0) {
            iVar1 = func_0x02d70b1b(&local_40c);
            if (iVar1 != 0) {
              local_410 = local_410 + 1;
            }
          }
          else {
            iVar1 = func_0x02d901bb(local_938,&DAT_0071639c);
            if ((iVar1 != 0) && (iVar1 = func_0x02d901bb(local_938,&DAT_007163a0), iVar1 != 0)) {
              iVar1 = FUN_004d74c0(&local_40c);
              local_410 = iVar1 + local_410;
            }
          }
          iVar1 = func_0x02d901b5(local_820,&local_964);
        } while (iVar1 != 0);
        func_0x02d90659(local_820);
        local_818 = func_0x02d901a9(param_1);
        if ((local_818 & 1) != 0) {
          func_0x02d70b15(param_1,local_818 | 0xfffffffe);
        }
        iVar1 = func_0x02d901af(param_1);
        if (iVar1 != 0) {
          local_410 = local_410 + 1;
        }
        local_8 = func_0x02d80eb1();
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d7770  FUN_004d7770  size=764 ===== */

void FUN_004d7770(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int local_974;
  undefined4 local_964;
  undefined1 local_960 [40];
  char local_938 [280];
  int local_820;
  int local_81c;
  uint local_818;
  undefined1 local_814;
  undefined1 local_813 [1027];
  int local_410;
  undefined1 local_40c;
  undefined1 local_40b [1023];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar2 = func_0x02d70b1b(param_1);
  if (iVar2 == 0) {
    local_964 = 0;
    memset(local_960,0,0x13c);
    local_81c = func_0x02d9065f(param_1,&local_964);
    func_0x02d90659(local_81c);
    if (local_81c != -1) {
      local_410 = 0;
      local_40c = DAT_007156ee;
      memset(local_40b,0,0x3ff);
      local_814 = DAT_007156ef;
      memset(local_813,0,0x3ff);
      func_0x02d401b9(&local_40c,param_1);
      func_0x02d902f6(&local_40c,&DAT_007163a4);
      func_0x02d401b9(&local_814,&local_40c);
      func_0x02d902f6(&local_40c,&DAT_007163a8);
      local_818 = 0;
      local_820 = func_0x02d9065f(&local_40c,&local_964);
      if (local_820 != -1) {
        do {
          func_0x02d401b9(&local_40c,&local_814);
          func_0x02d902f6(&local_40c,local_938);
          bVar1 = true;
          iVar2 = FUN_004107c0(local_938,param_2);
          sVar3 = strlen(local_938);
          if (iVar2 == 0) {
            bVar1 = false;
          }
          else {
            for (local_974 = sVar3 - 5; -1 < local_974; local_974 = local_974 + -1) {
              if ((local_938[local_974] < '\0') || ('\x7f' < local_938[local_974])) {
                bVar1 = false;
                break;
              }
              iVar2 = isdigit((int)local_938[local_974]);
              if (iVar2 == 0) {
                bVar1 = false;
                break;
              }
            }
          }
          if (bVar1) {
            local_818 = func_0x02d901a9(&local_40c);
            if ((local_818 & 1) != 0) {
              func_0x02d70b15(&local_40c,local_818 | 0xfffffffe);
            }
            if (((local_818 & 0x10) == 0) && (iVar2 = func_0x02d70b1b(&local_40c), iVar2 != 0)) {
              local_410 = local_410 + 1;
            }
          }
          iVar2 = func_0x02d901b5(local_820,&local_964);
        } while (iVar2 != 0);
        func_0x02d90659(local_820);
        local_8 = func_0x02d80eb1();
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d7a70  FUN_004d7a70  size=795 ===== */

void FUN_004d7a70(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int local_96c;
  undefined4 local_964;
  undefined1 local_960 [40];
  char local_938 [280];
  int local_820;
  int local_81c;
  uint local_818;
  undefined1 local_814;
  undefined1 local_813 [1027];
  int local_410;
  undefined1 local_40c;
  undefined1 local_40b [1023];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar2 = func_0x02d70b1b(param_1);
  if (iVar2 == 0) {
    local_964 = 0;
    memset(local_960,0,0x13c);
    local_81c = func_0x02d9065f(param_1,&local_964);
    func_0x02d90659(local_81c);
    if (local_81c != -1) {
      local_410 = 0;
      local_40c = DAT_007156fe;
      memset(local_40b,0,0x3ff);
      local_814 = DAT_007156ff;
      memset(local_813,0,0x3ff);
      func_0x02d401b9(&local_40c,param_1);
      func_0x02d902f6(&local_40c,&DAT_007163ac);
      func_0x02d401b9(&local_814,&local_40c);
      func_0x02d902f6(&local_40c,&DAT_007163b0);
      local_818 = 0;
      local_820 = func_0x02d9065f(&local_40c,&local_964);
      if (local_820 != -1) {
        do {
          func_0x02d401b9(&local_40c,&local_814);
          func_0x02d902f6(&local_40c,local_938);
          if (param_2 < 1) {
LAB_004d7c50:
            local_818 = func_0x02d901a9(&local_40c);
            if ((local_818 & 1) != 0) {
              func_0x02d70b15(&local_40c,local_818 | 0xfffffffe);
            }
            if ((local_818 & 0x10) == 0) {
              iVar2 = func_0x02d70b1b(&local_40c);
              if (iVar2 != 0) {
                local_410 = local_410 + 1;
              }
            }
            else {
              iVar2 = func_0x02d901bb(local_938,&DAT_007163b4);
              if ((iVar2 != 0) && (iVar2 = func_0x02d901bb(local_938,&DAT_007163b8), iVar2 != 0)) {
                iVar2 = FUN_004d74c0(&local_40c);
                local_410 = iVar2 + local_410;
              }
            }
          }
          else {
            bVar1 = false;
            for (local_96c = 0; local_96c < param_2; local_96c = local_96c + 1) {
              iVar2 = strcmp(local_938,*(char **)(param_3 + local_96c * 4));
              if (iVar2 == 0) {
                bVar1 = true;
                break;
              }
            }
            if (!bVar1) goto LAB_004d7c50;
          }
          iVar2 = func_0x02d901b5(local_820,&local_964);
        } while (iVar2 != 0);
        func_0x02d90659(local_820);
        local_818 = func_0x02d901a9(param_1);
        if ((local_818 & 1) != 0) {
          func_0x02d70b15(param_1,local_818 | 0xfffffffe);
        }
        iVar2 = func_0x02d901af(param_1);
        if (iVar2 != 0) {
          local_410 = local_410 + 1;
        }
        local_8 = func_0x02d80eb1();
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4d7d90  FUN_004d7d90  size=2351 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d7d90(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *unaff_FS_OFFSET;
  int local_5c;
  char local_58 [64];
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eef5e;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  func_0x02d90741(1000,local_18);
  if ((DAT_007abba4 & 1) == 0) {
    DAT_007abba4 = DAT_007abba4 | 1;
    local_8 = 0;
    PTR___CxxUnhandledExceptionFilter_007abba0 = (undefined *)func_0x02d90665(FUN_00456f10);
    local_8 = 0xffffffff;
  }
  PTR_IMAGE_DOS_HEADER_007ab4c8 = param_1;
  FUN_00467a30(param_1);
  remove(s_pktLog_Test_txt_007163bc);
  remove(s_packetLog_txt_007163cc);
  remove(s_TCLSLoginLog_txt_007163dc);
  remove(s_TP_Log_txt_007163f0);
  remove(s_invTestLog_txt_007163fc);
  remove(s_invTestLog_timelimitItem_txt_0071640c);
  remove(s___Mp3dec_asi_0071642c);
  remove(s___text_esmereld2_k_html_bak_0071643c);
  remove(s___text_hurindalrence1_h_html_00716458);
  remove(s___text_hurindalrenE1_h_html_00716478);
  remove(s___text_hurindalrenE2_h_html_00716494);
  remove(s___text_hurindalrenE4_h_html_007164b0);
  remove(s___text_hurindalrenE5_h_html_007164cc);
  remove(s___text_hurindalrenE6_h_html_007164e8);
  remove(s___text_hurindalrenE8_h_html_00716504);
  remove(s___text_hurindalrenE9_h_html_00716520);
  remove(s___text_hurindalrenM1_h_html_0071653c);
  remove(s___text_hurindalrenM2_h_html_00716558);
  remove(s___text_corruptsoulq1_j_html_00716574);
  remove(s___text_corruptsoulq1_k_html_00716590);
  remove(s___text_corruptsoulq1_e_html_007165ac);
  remove(s___text_corruptsoulq2_j_html_007165c8);
  remove(s___text_corruptsoulq2_c_html_007165e4);
  remove(s___text_corruptsoulq2_e_html_00716600);
  remove(s___text_corruptsoulq2_h_html_0071661c);
  remove(s___text_corruptsoulq2_k_html_00716638);
  remove(s___text_corruptsoulqn_j_html_00716654);
  remove(s___text_corruptsoulqn_c_html_00716670);
  remove(s___text_corruptsoulqn_e_html_0071668c);
  remove(s___text_corruptsoulqn_h_html_007166a8);
  remove(s___text_corruptsoulqn_k_html_007166c4);
  remove(s___text_corruptsoulqs_j_html_007166e0);
  remove(s___text_corruptsoulqs_e_html_007166fc);
  remove(s___text_corruptsoulqs_k_html_00716718);
  remove(s___text_mercenaryArrage_k_html_00716734);
  func_0x65549e33(s___text_mercenarySelect_k_html_00716754);
  remove(s___text_pumpkintrader1_c_htm_00716774);
  remove(s___text_pumpkintrader1_j_htm_00716790);
  remove(s___text_pumpkintrader2_c_htm_007167ac);
  remove(s___text_pumpkintrader2_j_htm_007167c8);
  remove(s___summonlist_k_html_007167e4);
  remove(s___map_778_80007ffd_s32_007167f8);
  remove(s___map_779_80008000_s32_00716810);
  remove(s___map_779_80027ffe_s32_00716828);
  remove(s___map_400_7FFB8000_s32_00716840);
  remove(s___map_400_7FFE8004_s32_00716858);
  remove(s___map_400_80017FFC_s32_00716870);
  remove(s___map_5140_80007FFF_s32_00716888);
  remove(s___map_4_80167FF4_s32_007168a0);
  for (local_5c = 0xd3a; local_5c < 0xdc8; local_5c = local_5c + 1) {
    sprintf(local_58,s__d_til_007168b8,local_5c);
    remove(local_58);
  }
  remove(s___map_320_7FFE8002_s32_007168c0);
  remove(s___map_320_7FFF7FFF_s32_007168d8);
  remove(s___map_320_80007FFF_s32_007168f0);
  remove(s___map_4_7ffa8003_s32_00716908);
  remove(s___map_4_7ffa8004_s32_00716920);
  remove(s___map_4_7ffb8001_s32_00716938);
  remove(s___map_4_7ffb8002_s32_00716950);
  remove(s___map_4_7ffb8003_s32_00716968);
  remove(s___map_4_7ffb8004_s32_00716980);
  remove(s___map_126_7FFD8000_s32_00716998);
  remove(s___map_126_7FFD8001_s32_007169b0);
  remove(s___map_126_7FFD8002_s32_007169c8);
  remove(s___map_126_7FFE8000_s32_007169e0);
  remove(s___map_126_7FFE8001_s32_007169f8);
  remove(s___map_126_7FFE8002_s32_00716a10);
  remove(s___map_126_7FFF8000_s32_00716a28);
  remove(s___map_126_7FFF8002_s32_00716a40);
  remove(s___map_53_7FFF8001_s32_00716a58);
  remove(s___map_131_80008001_s32_00716a70);
  remove(s___map_209_7FFE8000_s32_00716a88);
  remove(s___map_209_7FFE8001_s32_00716aa0);
  remove(s___map_209_7FFF8001_s32_00716ab8);
  remove(s___map_209_800B7FFF_s32_00716ad0);
  remove(s___map_136_7FFD8000_s32_00716ae8);
  remove(s___map_136_7FFD8001_s32_00716b00);
  remove(s___map_136_7FFD8002_s32_00716b18);
  remove(s___map_136_7FFE8000_s32_00716b30);
  remove(s___map_136_7FFE8001_s32_00716b48);
  remove(s___map_136_7FFE8002_s32_00716b60);
  remove(s___map_136_7FFF8000_s32_00716b78);
  remove(s___map_136_7FFF8002_s32_00716b90);
  remove(s___map_116_7FFD8000_s32_00716ba8);
  remove(s___map_116_7FFD8001_s32_00716bc0);
  remove(s___map_116_7FFD8002_s32_00716bd8);
  remove(s___map_116_7FFE8000_s32_00716bf0);
  remove(s___map_116_7FFE8001_s32_00716c08);
  remove(s___map_116_7FFE8002_s32_00716c20);
  remove(s___map_116_7FFF8000_s32_00716c38);
  remove(s___map_116_7FFF8002_s32_00716c50);
  remove(s___map_111_80008001_s32_00716c68);
  remove(s___map_121_80008001_s32_00716c80);
  remove(s___map_141_80008001_s32_00716c98);
  remove(s___map_1000_7FFF7FFC_s32_00716cb0);
  remove(s___map_304_7fff7fff_s32_00716cc8);
  remove(s___map_304_80007fff_s32_00716ce0);
  FUN_004d74c0(&DAT_00716cf8);
  FUN_004d74c0(&DAT_00716cfc);
  FUN_004d74c0(&DAT_00716d04);
  FUN_004d74c0(&DAT_00716d0c);
  FUN_004d74c0(s___190_00716d14);
  FUN_004d74c0(s___191_00716d1c);
  FUN_004d74c0(s___192_00716d24);
  FUN_004d74c0(s___193_00716d2c);
  FUN_004d74c0(s___194_00716d34);
  FUN_004d74c0(s___195_00716d3c);
  FUN_004d74c0(s___196_00716d44);
  FUN_004d74c0(s___197_00716d4c);
  FUN_004d74c0(s___198_00716d54);
  FUN_004d74c0(s___199_00716d5c);
  FUN_004d74c0(s___200_00716d64);
  FUN_004d74c0(s___201_00716d6c);
  FUN_004d74c0(s___521_00716d74);
  FUN_004d74c0(s___522_00716d7c);
  FUN_004d74c0(s___523_00716d84);
  FUN_004d74c0(s___524_00716d8c);
  FUN_004d74c0(s___530_00716d94);
  FUN_004d74c0(s___2000_00716d9c);
  FUN_004d74c0(s___2001_00716da4);
  FUN_004d74c0(s___2002_00716dac);
  FUN_004d74c0(s___2003_00716db4);
  FUN_004d74c0(s___2004_00716dbc);
  FUN_004d74c0(s___2005_00716dc4);
  FUN_004d74c0(s___2006_00716dcc);
  FUN_004d74c0(s___5187_00716dd4);
  FUN_004d74c0(s___5188_00716ddc);
  FUN_004d74c0(s___5189_00716de4);
  FUN_004d74c0(s___5190_00716dec);
  FUN_004d74c0(s___5191_00716df4);
  FUN_004d74c0(s___5192_00716dfc);
  FUN_004d74c0(s___5193_00716e04);
  FUN_004d74c0(s___5194_00716e0c);
  FUN_004d74c0(s___5195_00716e14);
  FUN_004d74c0(s___5196_00716e1c);
  FUN_004d74c0(s___5197_00716e24);
  FUN_004d74c0(s___5198_00716e2c);
  FUN_004d74c0(s___5199_00716e34);
  FUN_004d74c0(s___5200_00716e3c);
  FUN_004d74c0(s___5300_00716e44);
  FUN_004d74c0(s___5301_00716e4c);
  FUN_004d74c0(s___5302_00716e54);
  FUN_004d74c0(s___19456_00716e5c);
  FUN_004d74c0(s___19968_00716e64);
  FUN_004d74c0(s___map_1023_00716e6c);
  FUN_004d7770(&DAT_00716e80,&DAT_00716e78);
  remove(s_list_spr_00716e84);
  remove(s_itemdesc_k_tbl_00716e90);
  remove(s_string_k_tbl_00716ea0);
  remove(s_lineage_mcf_00716eb0);
  remove(s_LinError_txt_00716ebc);
  remove(s_MConfig_exe_00716ecc);
  remove(s_lint_bin_00716ed8);
  FUN_004f54e0();
  _DAT_007aaa08 = 0x94;
  func_0x02da0000(&DAT_007aaa08);
  local_14 = FUN_004d52d0(param_1,param_2,param_3,param_4);
  if (PTR___CxxUnhandledExceptionFilter_007abba0 != (undefined *)0x0) {
    func_0x02d90665(PTR___CxxUnhandledExceptionFilter_007abba0);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4d86c0  FUN_004d86c0  size=25 ===== */

int __thiscall FUN_004d86c0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4d86e0  FUN_004d86e0  size=20 ===== */

void __fastcall FUN_004d86e0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 4d8700  FUN_004d8700  size=51 ===== */

void __thiscall FUN_004d8700(int *param_1,undefined4 param_2)

{
  FUN_004d8bb0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 4d8740  FUN_004d8740  size=20 ===== */

void __fastcall FUN_004d8740(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 4d8760  FUN_004d8760  size=87 ===== */

void FUN_004d8760(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004d8c10(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004d8be0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004d8c40(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 4d87c0  FUN_004d87c0  size=24 ===== */

undefined4 __fastcall FUN_004d87c0(undefined4 param_1)

{
  FUN_004d8ce0(4);
  return param_1;
}



/* ===== 4d87e0  FUN_004d87e0  size=53 ===== */

void __fastcall FUN_004d87e0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 4d8820  FUN_004d8820  size=25 ===== */

int __thiscall FUN_004d8820(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4d8840  FUN_004d8840  size=20 ===== */

void __fastcall FUN_004d8840(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 4d8860  FUN_004d8860  size=34 ===== */

int __fastcall FUN_004d8860(int *param_1)

{
  if (*param_1 == 0) {
    _com_issue_error(-0x7fffbffd);
  }
  return *param_1;
}



/* ===== 4d8890  FUN_004d8890  size=177 ===== */

int __thiscall FUN_004d8890(void **param_1,IID *param_2,LPUNKNOWN param_3,uint param_4)

{
  IID *pIVar1;
  void **ppvVar2;
  LPUNKNOWN local_c;
  HRESULT local_8;
  
  FUN_004d8d40();
  if ((param_4 & 0x14) == 0) {
    ppvVar2 = param_1;
    pIVar1 = (IID *)FUN_004d8d30();
    local_8 = CoCreateInstance(param_2,param_3,param_4,pIVar1,ppvVar2);
  }
  else {
    local_8 = CoCreateInstance(param_2,param_3,param_4,(IID *)&DAT_00716f74,&local_c);
    if (-1 < local_8) {
      local_8 = OleRun(local_c);
      if (-1 < local_8) {
        ppvVar2 = param_1;
        pIVar1 = (IID *)FUN_004d8d30();
        local_8 = (*local_c->lpVtbl->QueryInterface)(local_c,pIVar1,ppvVar2);
      }
      (*local_c->lpVtbl->Release)(local_c);
    }
  }
  if (local_8 < 0) {
    *param_1 = (void *)0x0;
  }
  return local_8;
}



/* ===== 4d8950  FUN_004d8950  size=23 ===== */

undefined4 * __fastcall FUN_004d8950(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 4d8970  FUN_004d8970  size=19 ===== */

void __fastcall FUN_004d8970(undefined4 param_1)

{
  FUN_004d8df0(param_1);
  return;
}



/* ===== 4d8990  FUN_004d8990  size=34 ===== */

int __fastcall FUN_004d8990(int *param_1)

{
  if (*param_1 == 0) {
    _com_issue_error(-0x7fffbffd);
  }
  return *param_1;
}



/* ===== 4d89c0  FUN_004d89c0  size=323 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void __thiscall FUN_004d89c0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ulong uVar1;
  void *_Ptr;
  int iVar2;
  uint _Marker;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  void *local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  uint local_18;
  void *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = param_1;
  if (param_2 != 0) {
    iStack_28 = param_2;
    uStack_2c = 0x4d89ec;
    iStack_34 = func_0x02d4000c();
    iStack_34 = iStack_34 + 1;
    uStack_2c = 0;
    uStack_30 = 0;
    iStack_38 = param_2;
    uStack_3c = 0;
    uStack_40 = 0;
    local_c = iStack_34;
    local_8 = func_0x02d609f2();
    if (local_8 == 0) {
      uVar1 = func_0x02d80eb1();
      _HRESULT_FROM_WIN32(uVar1);
    }
    else {
      if (local_8 * 2 + 8U < 0x401) {
        local_20 = (undefined1 *)&uStack_40;
        local_24 = __MarkAllocaS(&uStack_40,0xcccc);
      }
      else {
        _Marker = 0xdddd;
        _Ptr = malloc(local_8 * 2 + 8);
        local_24 = __MarkAllocaS(_Ptr,_Marker);
      }
      local_14 = local_24;
      if (local_24 != (void *)0x0) {
        iVar2 = func_0x02d609f2(0,0,param_2,local_c,local_24,local_8);
        if (iVar2 == 0) {
          __freea(local_14);
          uVar1 = func_0x02d80eb1();
          _HRESULT_FROM_WIN32(uVar1);
        }
        else {
          local_10 = FUN_004d8d70(local_14,param_3,param_4);
          __freea(local_14);
        }
      }
    }
  }
  iStack_28 = 0x4d8afd;
  FUN_006ccf30();
  return;
}



/* ===== 4d8b10  _HRESULT_FROM_WIN32  size=49 ===== */

/* Library Function - Single Match
    _HRESULT_FROM_WIN32
   
   Library: Visual Studio */

HRESULT __cdecl _HRESULT_FROM_WIN32(ulong x)

{
  undefined4 local_8;
  
  if ((int)x < 1) {
    local_8 = x;
  }
  else {
    local_8 = x & 0xffff | 0x80070000;
  }
  return local_8;
}



/* ===== 4d8b50  __MarkAllocaS  size=31 ===== */

/* Library Function - Single Match
    __MarkAllocaS
   
   Library: Visual Studio */

void * __cdecl __MarkAllocaS(void *_Ptr,uint _Marker)

{
  if (_Ptr != (void *)0x0) {
    *(uint *)_Ptr = _Marker;
    _Ptr = (void *)((int)_Ptr + 8);
  }
  return _Ptr;
}



/* ===== 4d8b70  __freea  size=53 ===== */

/* Library Function - Single Match
    __freea
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug, Visual
   Studio 2012 Debug */

void __cdecl __freea(void *_Memory)

{
  if (_Memory != (void *)0x0) {
    if (*(int *)((int)_Memory + -8) == 0xdddd) {
      free((int *)((int)_Memory + -8));
    }
  }
  return;
}



/* ===== 4d8bb0  FUN_004d8bb0  size=41 ===== */

void __fastcall FUN_004d8bb0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_004d8e20(param_1[1] << 1);
  }
  return;
}



/* ===== 4d8be0  FUN_004d8be0  size=35 ===== */

undefined4 __thiscall FUN_004d8be0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 4d8c10  FUN_004d8c10  size=35 ===== */

undefined4 __thiscall FUN_004d8c10(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4d8c40  FUN_004d8c40  size=145 ===== */

undefined4 * __thiscall
FUN_004d8c40(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004d8ea0(&local_c,param_3,param_4);
  FUN_004d8ea0(local_14,param_5,param_6);
  cVar1 = FUN_004d8fe0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004d9120(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004d8ec0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 4d8ce0  FUN_004d8ce0  size=73 ===== */

void __thiscall FUN_004d8ce0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 4d8d30  FUN_004d8d30  size=10 ===== */

void FUN_004d8d30(void)

{
  FUN_004d8ef0();
  return;
}



/* ===== 4d8d40  FUN_004d8d40  size=37 ===== */

void __fastcall FUN_004d8d40(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 4d8d70  FUN_004d8d70  size=126 ===== */

void __thiscall
FUN_004d8d70(undefined4 param_1,LPCOLESTR param_2,undefined4 param_3,undefined4 param_4)

{
  CLSID local_1c;
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 != (LPCOLESTR)0x0) {
    if (*param_2 == L'{') {
      local_8 = CLSIDFromString(param_2,&local_1c);
    }
    else {
      local_8 = CLSIDFromProgID(param_2,&local_1c);
    }
    if (-1 < local_8) {
      FUN_004d8f00(&local_1c,param_3,param_4);
    }
  }
  FUN_006ccf30(param_1);
  return;
}



/* ===== 4d8df0  FUN_004d8df0  size=37 ===== */

void __fastcall FUN_004d8df0(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))(*param_1);
  }
  return;
}



/* ===== 4d8e20  FUN_004d8e20  size=119 ===== */

void __thiscall FUN_004d8e20(int *param_1,uint param_2)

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



/* ===== 4d8ea0  FUN_004d8ea0  size=32 ===== */

undefined4 __thiscall
FUN_004d8ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4d8ec0  FUN_004d8ec0  size=36 ===== */

void __thiscall FUN_004d8ec0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004d9190(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 4d8ef0  FUN_004d8ef0  size=10 ===== */

undefined * FUN_004d8ef0(void)

{
  return &DAT_00716f44;
}



/* ===== 4d8f00  FUN_004d8f00  size=177 ===== */

int __thiscall FUN_004d8f00(void **param_1,IID *param_2,LPUNKNOWN param_3,uint param_4)

{
  IID *pIVar1;
  void **ppvVar2;
  LPUNKNOWN local_c;
  HRESULT local_8;
  
  FUN_004d8df0();
  if ((param_4 & 0x14) == 0) {
    ppvVar2 = param_1;
    pIVar1 = (IID *)FUN_004d9010();
    local_8 = CoCreateInstance(param_2,param_3,param_4,pIVar1,ppvVar2);
  }
  else {
    local_8 = CoCreateInstance(param_2,param_3,param_4,(IID *)&DAT_00716f74,&local_c);
    if (-1 < local_8) {
      local_8 = OleRun(local_c);
      if (-1 < local_8) {
        ppvVar2 = param_1;
        pIVar1 = (IID *)FUN_004d9010();
        local_8 = (*local_c->lpVtbl->QueryInterface)(local_c,pIVar1,ppvVar2);
      }
      (*local_c->lpVtbl->Release)(local_c);
    }
  }
  if (local_8 < 0) {
    *param_1 = (void *)0x0;
  }
  return local_8;
}



/* ===== 4d8fc0  _Vector_iterator<>  size=32 ===== */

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
  FUN_004d9020(param_2,param_3);
  return param_1;
}



/* ===== 4d8fe0  FUN_004d8fe0  size=35 ===== */

bool FUN_004d8fe0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004d9080(param_1);
  return cVar1 == '\0';
}



/* ===== 4d9010  FUN_004d9010  size=10 ===== */

void FUN_004d9010(void)

{
  FUN_004d9110();
  return;
}



/* ===== 4d9020  FUN_004d9020  size=83 ===== */

int __thiscall FUN_004d9020(int param_1,uint param_2,int param_3)

{
  FUN_004d90d0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4d9080  FUN_004d9080  size=76 ===== */

undefined4 __thiscall FUN_004d9080(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4d90d0  FUN_004d90d0  size=22 ===== */

undefined4 __fastcall FUN_004d90d0(undefined4 param_1)

{
  FUN_004d90f0();
  return param_1;
}



/* ===== 4d90f0  FUN_004d90f0  size=22 ===== */

undefined4 __fastcall FUN_004d90f0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4d9110  FUN_004d9110  size=10 ===== */

undefined * FUN_004d9110(void)

{
  return &DAT_00716f64;
}



/* ===== 4d9120  FUN_004d9120  size=104 ===== */

void __thiscall FUN_004d9120(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004d9200(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004d91f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004d91d0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004d91d0(&param_2,uVar3);
  FUN_004d9210(uVar3);
  return;
}



/* ===== 4d9190  FUN_004d9190  size=52 ===== */

void __thiscall
FUN_004d9190(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004d9200(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4d91d0  FUN_004d91d0  size=25 ===== */

void __thiscall FUN_004d91d0(uint param_1,undefined4 param_2)

{
  FUN_004d92c0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4d91f0  FUN_004d91f0  size=11 ===== */

undefined4 FUN_004d91f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4d9200  FUN_004d9200  size=11 ===== */

undefined1 __fastcall FUN_004d9200(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4d9210  FUN_004d9210  size=85 ===== */

int FUN_004d9210(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_004d91d0(&param_3,local_b,0,0);
  FUN_004d92d0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 4d9270  _Destroy_range<>  size=38 ===== */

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



/* ===== 4d92a0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004d9310(param_1,this);
  return;
}



/* ===== 4d92c0  FUN_004d92c0  size=10 ===== */

undefined4 FUN_004d92c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4d92d0  FUN_004d92d0  size=59 ===== */

int FUN_004d92d0(int param_1,int param_2,int param_3)

{
  undefined1 local_c [8];
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0040cf50(local_c,param_1);
    param_3 = param_3 + 8;
  }
  return param_3;
}



/* ===== 4d9310  FUN_004d9310  size=5 ===== */

void FUN_004d9310(void)

{
  return;
}



/* ===== 4d9320  FUN_004d9320  size=101 ===== */

undefined4 FUN_004d9320(void)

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
  puStack_c = &LAB_006eef98;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004d9530();
  FUN_004d9460();
  local_8 = 0;
  uStack_20 = 0;
  FUN_004d93e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4d9390  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eefc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004d94d0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4d93e0  FUN_004d93e0  size=126 ===== */

undefined4 __thiscall FUN_004d93e0(int param_1,uint param_2)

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
    uVar1 = FUN_004d9540();
    if (uVar1 < param_2) {
      FUN_004d9560();
    }
    else {
      uVar2 = FUN_004d96b0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4d9460  FUN_004d9460  size=112 ===== */

undefined4 FUN_004d9460(void)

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
  puStack_c = &LAB_006eeff8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004d96a0(&stack0x00000004);
  FUN_004d95e0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004d96a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4d94d0  FUN_004d94d0  size=94 ===== */

void __fastcall FUN_004d94d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef028;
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



/* ===== 4d9530  FUN_004d9530  size=14 ===== */

undefined4 __fastcall FUN_004d9530(undefined4 param_1)

{
  return param_1;
}



/* ===== 4d9540  FUN_004d9540  size=22 ===== */

void __fastcall FUN_004d9540(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4d9560  FUN_004d9560  size=84 ===== */

void FUN_004d9560(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef059;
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



/* ===== 4d95e0  FUN_004d95e0  size=182 ===== */

undefined4 * __fastcall FUN_004d95e0(undefined4 *param_1)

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
  puStack_c = &LAB_006ef099;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004d9700(&stack0x00000004);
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



/* ===== 4d96a0  FUN_004d96a0  size=16 ===== */

undefined4 __fastcall FUN_004d96a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4d96b0  FUN_004d96b0  size=27 ===== */

void __thiscall FUN_004d96b0(undefined4 param_1,undefined4 param_2)

{
  FUN_004d9710(param_2,0,param_1);
  return;
}



/* ===== 4d96d0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004d96ee) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 4d9700  FUN_004d9700  size=16 ===== */

undefined4 __fastcall FUN_004d9700(undefined4 param_1)

{
  return param_1;
}



/* ===== 4d9710  FUN_004d9710  size=77 ===== */

void FUN_004d9710(uint param_1)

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



/* ===== 4d9760  FUN_004d9760  size=23 ===== */

undefined4 * __fastcall FUN_004d9760(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* ===== 4d9780  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ef0c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004d97e0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4d97e0  FUN_004d97e0  size=106 ===== */

void __fastcall FUN_004d97e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004d8ec0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004d9850(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 4d9850  FUN_004d9850  size=25 ===== */

void FUN_004d9850(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4d9870  FUN_004d9870  size=19 ===== */

void __fastcall FUN_004d9870(undefined4 param_1)

{
  FUN_004d8d40(param_1);
  return;
}



/* ===== 4d9890  FUN_004d9890  size=439 ===== */

int * FUN_004d9890(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                  undefined4 param_7)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int *local_3c;
  int *local_38;
  undefined1 local_34 [16];
  void *local_24;
  int *local_20;
  void *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef106;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((((param_5 == 0x3a4) || (param_5 == 0x3b6)) || (param_5 == 0x3a8)) &&
     (((param_6 & 2) != 0 || (DAT_0076ba30 == param_5)))) {
    if (DAT_009dfe70 == 0) {
      DAT_009dfe70 = 1;
      FUN_00589e60(PTR_IMAGE_DOS_HEADER_007ab4c8,uVar1);
    }
    local_24 = operator_new(0x304);
    local_8 = 1;
    if (local_24 == (void *)0x0) {
      local_3c = (int *)0x0;
    }
    else {
      local_3c = (int *)FID_conflict_bad_exception(param_7);
    }
    local_20 = local_3c;
    local_14 = local_3c;
  }
  else {
    param_3 = (param_3 / 6) * 6;
    param_4 = (param_4 / 0xc) * 0xc;
    local_1c = operator_new(0x310);
    local_8 = 0;
    if (local_1c == (void *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = (int *)FID_conflict_bad_exception(param_7);
    }
    local_18 = local_38;
    local_14 = local_38;
  }
  local_8 = 0xffffffff;
  local_14[1] = param_1;
  local_14[2] = param_2;
  local_14[3] = param_1 + param_3;
  local_14[4] = param_2 + param_4;
  FUN_00429320(local_34,local_14 + 1);
  local_14[0x1c] = param_6;
  local_14[0x21] = param_5;
  if ((param_6 & 8) != 0) {
    (**(code **)(*local_14 + 0x4c))();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 4d9a50  FID_conflict:bad_exception  size=93 ===== */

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
  puStack_c = &LAB_006ef138;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a3ae0(param_2);
  *param_1 = &PTR_FUN_00716f8c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4d9ab0  FUN_004d9ab0  size=44 ===== */

void * __thiscall FUN_004d9ab0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d9ae0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ef168;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004a3c20(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4d9b30  FUN_004d9b30  size=99 ===== */

void __thiscall FUN_004d9b30(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00426220(param_1);
  if (iVar1 == 0) {
    if ((param_2 & 8) == 0) {
      if ((param_2 & 4) == 0) {
        FUN_0040dec0(0,0);
      }
      else {
        FUN_0040dec0(0x22,0);
      }
    }
    else {
      FUN_0040dec0(0x21,0);
    }
  }
  else {
    FUN_0058b130(param_2,param_3);
  }
  return;
}



/* ===== 4d9ba0  FID_conflict:bad_exception  size=93 ===== */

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
  puStack_c = &LAB_006ef198;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a4750(param_2);
  *param_1 = &PTR_FUN_00717044;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4d9c00  FUN_004d9c00  size=44 ===== */

void * __thiscall FUN_004d9c00(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d9c30  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ef1c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004a4830(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4d9c80  FUN_004d9c80  size=140 ===== */

undefined4 FUN_004d9c80(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_var;
  
  if (((param_1 == 0x201) && (cVar1 = FUN_0041c7f0(&param_3), cVar1 != '\0')) &&
     (uVar3 = extraout_var, iVar2 = FUN_00426220(), iVar2 == 0)) {
    if ((param_2 & 8) == 0) {
      if ((param_2 & 4) == 0) {
        FUN_0040dec0(0,0,uVar3);
      }
      else {
        FUN_0040dec0(0x22,0,uVar3);
      }
    }
    else {
      FUN_0040dec0(0x21,0,uVar3);
    }
    return 1;
  }
  uVar3 = FUN_0058d6f0(param_1,param_2,param_3,param_4);
  return uVar3;
}



/* ===== 4d9d10  FUN_004d9d10  size=140 ===== */

undefined4 * __thiscall
FUN_004d9d10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int *unaff_FS_OFFSET;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef1f8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a1fa0(param_2,param_3,param_4,param_5,param_8,param_9,DAT_00762a60);
  local_8 = 0;
  *param_1 = &PTR_FUN_007170ec;
  FUN_0040cf50(local_18,&param_6);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4d9da0  FUN_004d9da0  size=44 ===== */

void * __thiscall FUN_004d9da0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4d9dd0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ef228;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004a2180(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4d9e20  FUN_004d9e20  size=116 ===== */

undefined4 FUN_004d9e20(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  
  cVar1 = FUN_0041c7f0(&stack0x0000000c);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    if (param_1 == 0x201) {
      if ((param_2 & 8) == 0) {
        if ((param_2 & 4) == 0) {
          FUN_0040dec0(0,0,0x201,extraout_var);
        }
        else {
          FUN_0040dec0(0x22,0,0x201,extraout_var);
        }
      }
      else {
        FUN_0040dec0(0x21,0,0x201,extraout_var);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4d9ea0  FUN_004d9ea0  size=307 ===== */

void FUN_004d9ea0(int param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_8;
  
  if (*(int *)(&DAT_008bf210 + param_1 * 0x14) != 0) {
    for (local_8 = *(int *)(&DAT_008bf210 + param_1 * 0x14);
        local_8 <= *(int *)(&DAT_008bf214 + param_1 * 0x14); local_8 = local_8 + 1) {
      if ((*(int *)(&DAT_008bf220 + param_1 * 0x14) != 0) &&
         (*(int *)(&DAT_008bf218 + param_1 * 0x14) != 0)) {
        uVar9 = 0;
        uVar8 = 0xffffffff;
        uVar2 = (uint)*(byte *)(DAT_007a8de0 +
                               *(int *)(*(int *)(&DAT_008bf218 + param_1 * 0x14) +
                                       (local_8 - *(int *)(&DAT_008bf210 + param_1 * 0x14)) * 4));
        uVar7 = 0;
        uVar6 = 0;
        uVar5 = 0;
        uVar4 = 0;
        uVar3 = 0;
        pcVar1 = _strdup(&DAT_00717148);
        FUN_0059a0b0(*(undefined4 *)
                      (*(int *)(&DAT_008bf220 + param_1 * 0x14) +
                      (local_8 - *(int *)(&DAT_008bf210 + param_1 * 0x14)) * 8),
                     *(undefined4 *)
                      (*(int *)(&DAT_008bf220 + param_1 * 0x14) + 4 +
                      (local_8 - *(int *)(&DAT_008bf210 + param_1 * 0x14)) * 8),local_8,
                     *(undefined4 *)
                      (*(int *)(&DAT_008bf218 + param_1 * 0x14) +
                      (local_8 - *(int *)(&DAT_008bf210 + param_1 * 0x14)) * 4),0,0,
                     *(undefined4 *)
                      (*(int *)(&DAT_008bf21c + param_1 * 0x14) +
                      (local_8 - *(int *)(&DAT_008bf210 + param_1 * 0x14)) * 4),0,1,0,pcVar1,uVar3,
                     uVar4,uVar5,uVar6,uVar7,uVar2,uVar8,uVar9);
      }
    }
  }
  return;
}



/* ===== 4d9fe0  FUN_004d9fe0  size=216 ===== */

void FUN_004d9fe0(int param_1)

{
  *(undefined4 *)(&DAT_008bf210 + param_1 * 0x14) = 0;
  *(undefined4 *)(&DAT_008bf214 + param_1 * 0x14) = 0;
  if (*(int *)(&DAT_008bf218 + param_1 * 0x14) != 0) {
    operator_delete__(*(void **)(&DAT_008bf218 + param_1 * 0x14));
    *(undefined4 *)(&DAT_008bf218 + param_1 * 0x14) = 0;
  }
  if (*(int *)(&DAT_008bf21c + param_1 * 0x14) != 0) {
    operator_delete__(*(void **)(&DAT_008bf21c + param_1 * 0x14));
    *(undefined4 *)(&DAT_008bf21c + param_1 * 0x14) = 0;
  }
  if (*(int *)(&DAT_008bf220 + param_1 * 0x14) != 0) {
    operator_delete__(*(void **)(&DAT_008bf220 + param_1 * 0x14));
    *(undefined4 *)(&DAT_008bf220 + param_1 * 0x14) = 0;
  }
  return;
}



/* ===== 4da0c0  FUN_004da0c0  size=144 ===== */

void FUN_004da0c0(int param_1)

{
  char cVar1;
  int iVar2;
  int local_8;
  
  if (*(int *)(&DAT_008bf210 + param_1 * 0x14) != 0) {
    for (local_8 = *(int *)(&DAT_008bf210 + param_1 * 0x14);
        local_8 <= *(int *)(&DAT_008bf214 + param_1 * 0x14); local_8 = local_8 + 1) {
      iVar2 = FUN_0059b260(local_8);
      if (iVar2 != 0) {
        cVar1 = FUN_00598740();
        if (cVar1 == '\0') {
          FUN_0059b410(local_8);
        }
        else {
          FUN_005984b0(local_8);
        }
      }
    }
    FUN_004d9fe0(param_1);
  }
  return;
}



/* ===== 4da150  FUN_004da150  size=90 ===== */

void FUN_004da150(void)

{
  FUN_0057e6b0(FUN_004da150,0);
  if (DAT_007686d4 == 0x1d) {
    DAT_007686d4 = -1;
    if (DAT_008bf2fc != 0) {
      DAT_008bf2fc = 0;
    }
  }
  else {
    DAT_007686d4 = DAT_007686d4 + 1;
    FUN_0057e4c0(100,FUN_004da150,0);
  }
  return;
}



/* ===== 4da1b0  FUN_004da1b0  size=124 ===== */

void FUN_004da1b0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  size_t sVar1;
  
  if (param_5 == '\0') {
    DAT_008bf846 = 0;
  }
  else {
    sVar1 = strlen(param_1);
    if (sVar1 < 0x85) {
      DAT_008bf970 = param_3;
      DAT_008bf974 = param_4;
      DAT_008bf846 = 1;
      strcpy(&DAT_008bee38,param_1);
      FUN_0057e6b0(FUN_004e1890,0);
      if (0 < param_2) {
        FUN_0057e4c0(param_2,FUN_004e1890,0);
      }
    }
  }
  return;
}



/* ===== 4da230  FUN_004da230  size=404 ===== */

void FUN_004da230(int param_1,int param_2)

{
  undefined4 local_8;
  
  if (DAT_007a226c == '\0') {
    for (local_8 = 0; (int)local_8 < 0x100; local_8 = local_8 + 1) {
      *(ushort *)(param_1 + local_8 * 2) =
           (ushort)((int)((local_8 & 0x1f) * param_2) / 100) |
           (ushort)((int)((local_8 & 0xe0) * param_2) / 100) & 0x3e0;
    }
    for (local_8 = 0; (int)local_8 < 0x100; local_8 = local_8 + 1) {
      *(ushort *)(param_1 + 0x200 + local_8 * 2) =
           (ushort)((int)((local_8 & 0x7c) * 0x100 * param_2) / 100) & 0x7c00 |
           (ushort)((int)((local_8 & 3) * 0x100 * param_2) / 100) & 0x3e0;
    }
  }
  else {
    for (local_8 = 0; (int)local_8 < 0x100; local_8 = local_8 + 1) {
      *(ushort *)(param_1 + local_8 * 2) =
           (ushort)((int)((local_8 & 0x1f) * param_2) / 100) |
           (ushort)((int)((local_8 & 0xe0) * param_2) / 100) & 0x7e0;
    }
    for (local_8 = 0; (int)local_8 < 0x100; local_8 = local_8 + 1) {
      *(ushort *)(param_1 + 0x200 + local_8 * 2) =
           (ushort)((int)((local_8 & 0xf8) * 0x100 * param_2) / 100) & 0xf800 |
           (ushort)((int)((local_8 & 7) * 0x100 * param_2) / 100) & 0x7e0;
    }
  }
  return;
}



/* ===== 4da3d0  FUN_004da3d0  size=473 ===== */

undefined4 FUN_004da3d0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 local_c;
  int local_8;
  
  if (DAT_007a226c != '\0') {
    FUN_0050e117();
  }
  iVar1 = FUN_004a0630(s_crown_raw_007172b4);
  if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
    DAT_008bf85c = (uint *)FUN_004684a0(s_crown_raw_007172c0,&local_c,0);
  }
  if (DAT_008bf85c == (uint *)0x0) {
    DAT_008bf85c = (uint *)FUN_004684a0(s_crown_raw_007172cc,&local_c,0);
  }
  if (DAT_008bf85c != (uint *)0x0) {
    FUN_004c1240(local_c);
    if (DAT_007a226c != '\0') {
      iVar1 = 0x240;
      puVar3 = DAT_008bf85c;
      do {
        *puVar3 = *puVar3 + (*puVar3 & 0x7fe07fe0);
        puVar3[1] = puVar3[1] + (puVar3[1] & 0x7fe07fe0);
        puVar3 = puVar3 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  DAT_008bf818 = operator_new__(96000);
  iVar1 = FUN_004a0630(s_source_lmp_007172d8);
  if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
    DAT_008bf81c = FUN_004684a0(s_source_lmp_007172e4,&local_c,0);
  }
  if (DAT_008bf81c == 0) {
    DAT_008bf81c = FUN_004684a0(s_source_lmp_007172f0,&local_c,0);
  }
  if (DAT_008bf81c == 0) {
    operator_delete(DAT_008bf818);
    uVar2 = 0;
  }
  else {
    FUN_004c1240(local_c);
    for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
      *(int *)(&DAT_008bf750 + local_8 * 4) = DAT_008bf81c + *(int *)(DAT_008bf81c + local_8 * 4);
      uVar2 = *(undefined4 *)(DAT_008bf81c + 0x44 + local_8 * 8);
      *(undefined4 *)(&DAT_008bf790 + local_8 * 8) =
           *(undefined4 *)(DAT_008bf81c + 0x40 + local_8 * 8);
      *(undefined4 *)(&DAT_008bf794 + local_8 * 8) = uVar2;
    }
    DAT_008bee37 = FUN_0050e121();
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4da5b0  FUN_004da5b0  size=129 ===== */

void FUN_004da5b0(void)

{
  if (DAT_008bf81c != (void *)0x0) {
    operator_delete(DAT_008bf81c);
    DAT_008bf81c = (void *)0x0;
  }
  if (DAT_008bf818 != (void *)0x0) {
    operator_delete(DAT_008bf818);
    DAT_008bf818 = (void *)0x0;
  }
  if (DAT_008bf85c != (void *)0x0) {
    operator_delete(DAT_008bf85c);
    DAT_008bf85c = (void *)0x0;
  }
  return;
}



/* ===== 4da640  FUN_004da640  size=149 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004da640(undefined4 param_1)

{
  int iVar1;
  
  (**(code **)(*DAT_007a83f0 + 100))(DAT_007a83f0,0,&DAT_007686f8,1,0,param_1);
  _DAT_007abbdc = DAT_0076871c;
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  FUN_00444130(DAT_007a83f0);
  for (iVar1 = 0; iVar1 < *(int *)(DAT_009dfe3c + 4); iVar1 = iVar1 + 1) {
    **(undefined4 **)(*(int *)(DAT_009dfe3c + 0xc) + iVar1 * 4) = DAT_007a83f0;
  }
  return;
}



/* ===== 4da6e0  FUN_004da6e0  size=598 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004da6e0(void)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  void *local_60;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_5c [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_40 [28];
  undefined1 local_24 [8];
  void *local_1c;
  void *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef26d;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  (**(code **)(*DAT_007a83f0 + 100))(DAT_007a83f0,0,&DAT_007686f8,1,0,uVar1);
  _DAT_007abbdc = DAT_0076871c;
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  if (DAT_008bf380 == (void *)0x0) {
    local_1c = operator_new__(0xa3c50);
    local_8 = 0;
    if (local_1c == (void *)0x0) {
      local_60 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_1c,0x14,0x8304,FUN_004da940);
      local_60 = local_1c;
    }
    local_18 = local_60;
    local_8 = 0xffffffff;
    DAT_008bf380 = local_60;
    if (local_60 == (void *)0x0) {
      FUN_004f0a10(s_Can_t_allocate_map_007172fc,1);
      func_0x02df0b04(0);
    }
  }
  FUN_004df600();
  FUN_004df380();
  FUN_004289e0();
  FUN_004df4b0();
  FUN_0040cf50(local_24,&DAT_008bf900);
  FUN_00560d90();
  FUN_004ec330();
  FUN_004ec330();
  FUN_004ec370();
  DAT_007686cc = 0xffffffff;
  _DAT_008bf910 = 0x1af;
  _DAT_008bf914 = 0xfb;
  DAT_008bf1f0 = 0;
  DAT_009dfeac = 0;
  DAT_009dfed3 = 0;
  for (local_14 = 0; local_14 < 5; local_14 = local_14 + 1) {
    (&DAT_008bef48)[local_14 * 0x84] = 0;
  }
  DAT_008beec0 = 0;
  DAT_008bf864 = 0;
  _DAT_008bee30 = FUN_0057e7c0();
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
    FUN_004d9fe0(local_14);
  }
  FUN_004bfcc0();
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_40,s__11993_00717310);
  local_8 = 1;
  FUN_004bfc40(local_40);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_40);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_5c,s__14113_00717318);
  local_8 = 2;
  FUN_004bfc40(local_5c);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_5c);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4da940  FUN_004da940  size=68 ===== */

undefined4 * __fastcall FUN_004da940(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}



/* ===== 4da990  FUN_004da990  size=315 ===== */

void FUN_004da990(int param_1)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = *(int *)(&DAT_00768774 + param_1 * 4) * 0x14 + DAT_008bf380;
  for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 0x80; local_10 = local_10 + 1) {
      if (*(int *)(local_8 + 0xc) != 0) {
        operator_delete(*(void **)(local_8 + 0xc));
      }
      if (*(int *)(local_8 + 0x10) != 0) {
        operator_delete(*(void **)(*(int *)(local_8 + 0x10) + 8));
        operator_delete(*(void **)(local_8 + 0x10));
      }
      local_8 = local_8 + 0x14;
    }
    local_8 = local_8 + 0xa00;
  }
  if (*(int *)(&DAT_008bee20 + param_1 * 4) != 0) {
    for (local_14 = 0; local_14 < **(int **)(&DAT_008bee20 + param_1 * 4); local_14 = local_14 + 1)
    {
      operator_delete(*(void **)(*(int *)(&DAT_008bee20 + param_1 * 4) + 0xc + local_14 * 4));
    }
    operator_delete(*(void **)(&DAT_008bee20 + param_1 * 4));
    *(undefined4 *)(&DAT_008bee20 + param_1 * 4) = 0;
  }
  return;
}



/* ===== 4daad0  FUN_004daad0  size=441 ===== */

void FUN_004daad0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  if (DAT_008bf380 != (void *)0x0) {
    for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
      FUN_004d9fe0(local_8);
      FUN_004da990(local_8);
    }
    operator_delete__(DAT_008bf380);
    DAT_008bf380 = (void *)0x0;
  }
  for (local_c = 0; local_c < DAT_009dfeec; local_c = local_c + 1) {
    puVar1 = (undefined4 *)FUN_004178c0(local_c);
    FUN_0057e720(*puVar1);
    piVar2 = (int *)FUN_004178c0(local_c);
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
  }
  FUN_004ec330();
  FUN_004ec370();
  for (local_c = 0; local_c < DAT_009dfef8; local_c = local_c + 1) {
    puVar1 = (undefined4 *)FUN_004178c0(local_c);
    FUN_0057e720(*puVar1);
    piVar2 = (int *)FUN_004178c0(local_c);
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
  }
  FUN_004ec330();
  DAT_009dfec8 = 0;
  DAT_007686cc = 0xffffffff;
  FUN_00564190();
  if (DAT_007a8680 != 0) {
    if (DAT_007a8680 != 0) {
      FUN_004164b0(1);
    }
    DAT_007a8680 = 0;
  }
  return;
}



/* ===== 4dac90  FUN_004dac90  size=114 ===== */

void FUN_004dac90(int param_1,uint param_2,undefined1 param_3)

{
  short *psVar1;
  int local_c;
  
  psVar1 = *(short **)(DAT_008bf380 + 0xc + param_1 * 0x14);
  *(undefined1 *)(DAT_008bf380 + 8 + param_1 * 0x14) = 0;
  local_c = 0;
  while( true ) {
    if (*psVar1 <= local_c) {
      return;
    }
    if (param_2 == *(byte *)(psVar1 + local_c * 8 + 2)) break;
    local_c = local_c + 1;
  }
  *(undefined1 *)(psVar1 + local_c * 8 + 8) = param_3;
  return;
}



/* ===== 4dad10  FUN_004dad10  size=462 ===== */

void FUN_004dad10(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  short *_Src;
  int local_10;
  short *local_8;
  
  _Src = *(short **)(DAT_008bf380 + 0xc + param_1 * 0x14);
  *(undefined1 *)(DAT_008bf380 + 8 + param_1 * 0x14) = 0;
  if (_Src == (short *)0x0) {
    local_8 = operator_new__(0x14);
    *local_8 = 0;
    local_8[1] = 1;
    *(short **)(DAT_008bf380 + 0xc + param_1 * 0x14) = local_8;
  }
  else {
    local_8 = _Src;
    if (_Src[1] <= *_Src) {
      _Src[1] = _Src[1] << 1;
      local_8 = operator_new__(_Src[1] * 0x10 + 4);
      memcpy(local_8,_Src,*_Src * 0x10 + 4);
      operator_delete(_Src);
      *(short **)(DAT_008bf380 + 0xc + param_1 * 0x14) = local_8;
    }
  }
  local_10 = 0;
  while ((local_10 < *local_8 && ((int)(uint)*(byte *)(local_8 + local_10 * 8 + 2) < param_2))) {
    local_10 = local_10 + 1;
  }
  if (local_10 < *local_8) {
    memmove(local_8 + (local_10 + 1) * 8 + 2,local_8 + local_10 * 8 + 2,(*local_8 - local_10) * 0x10
           );
  }
  *(undefined4 *)(local_8 + local_10 * 8 + 4) = param_3;
  *(undefined1 *)(local_8 + local_10 * 8 + 2) = (undefined1)param_2;
  *(undefined4 *)(local_8 + local_10 * 8 + 6) = param_4;
  *(undefined1 *)(local_8 + local_10 * 8 + 8) = param_5;
  local_8[local_10 * 8 + 9] = 0;
  *local_8 = *local_8 + 1;
  return;
}



/* ===== 4daee0  FUN_004daee0  size=460 ===== */

void FUN_004daee0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short *_Src;
  int local_10;
  short *local_8;
  
  _Src = *(short **)(DAT_008bf380 + 0xc + param_1 * 0x14);
  *(undefined1 *)(DAT_008bf380 + 8 + param_1 * 0x14) = 0;
  if (_Src == (short *)0x0) {
    local_8 = operator_new__(0x14);
    *local_8 = 0;
    local_8[1] = 1;
    *(short **)(DAT_008bf380 + 0xc + param_1 * 0x14) = local_8;
  }
  else {
    local_8 = _Src;
    if (_Src[1] <= *_Src) {
      _Src[1] = _Src[1] << 1;
      local_8 = operator_new__(_Src[1] * 0x10 + 4);
      memcpy(local_8,_Src,*_Src * 0x10 + 4);
      operator_delete(_Src);
      *(short **)(DAT_008bf380 + 0xc + param_1 * 0x14) = local_8;
    }
  }
  local_10 = 0;
  while ((local_10 < *local_8 && ((int)(uint)*(byte *)(local_8 + local_10 * 8 + 2) < param_2))) {
    local_10 = local_10 + 1;
  }
  if (local_10 < *local_8) {
    memmove(local_8 + (local_10 + 1) * 8 + 2,local_8 + local_10 * 8 + 2,(*local_8 - local_10) * 0x10
           );
  }
  *(undefined4 *)(local_8 + local_10 * 8 + 4) = param_3;
  *(undefined1 *)(local_8 + local_10 * 8 + 2) = (undefined1)param_2;
  *(undefined4 *)(local_8 + local_10 * 8 + 6) = param_4;
  *(undefined1 *)(local_8 + local_10 * 8 + 8) = 0;
  local_8[local_10 * 8 + 9] = 0;
  *local_8 = *local_8 + 1;
  return;
}



/* ===== 4db0b0  FUN_004db0b0  size=386 ===== */

void FUN_004db0b0(int param_1,size_t param_2,int param_3)

{
  size_t *_Src;
  void *pvVar1;
  size_t *local_8;
  
  _Src = *(size_t **)(DAT_008bf380 + 0x10 + param_1 * 0x14);
  if (_Src == (size_t *)0x0) {
    local_8 = operator_new__(0x10);
    *local_8 = 0;
    local_8[1] = 1;
    pvVar1 = operator_new__(local_8[1]);
    local_8[2] = (size_t)pvVar1;
    *(size_t **)(DAT_008bf380 + 0x10 + param_1 * 0x14) = local_8;
  }
  else {
    local_8 = _Src;
    if ((int)_Src[1] <= (int)*_Src) {
      _Src[1] = _Src[1] << 1;
      local_8 = operator_new__(_Src[1] * 4 + 0xc);
      memcpy(local_8,_Src,*_Src * 4 + 0xc);
      pvVar1 = operator_new__(_Src[1]);
      local_8[2] = (size_t)pvVar1;
      memcpy((void *)local_8[2],(void *)_Src[2],*_Src);
      operator_delete((void *)_Src[2]);
      operator_delete(_Src);
      *(size_t **)(DAT_008bf380 + 0x10 + param_1 * 0x14) = local_8;
    }
  }
  local_8[*local_8 + 3] = param_2;
  *(undefined *)(local_8[2] + *local_8) = (&DAT_00768a1c)[param_3 * 4];
  *local_8 = *local_8 + 1;
  return;
}



/* ===== 4db240  FUN_004db240  size=187 ===== */

void FUN_004db240(int param_1,int param_2)

{
  int *piVar1;
  int local_c;
  
  piVar1 = *(int **)(DAT_008bf380 + 0x10 + param_1 * 0x14);
  if (piVar1 != (int *)0x0) {
    for (local_c = 0; local_c < *piVar1; local_c = local_c + 1) {
      if (piVar1[local_c + 3] == param_2) {
        *piVar1 = *piVar1 + -1;
        memmove(piVar1 + local_c + 3,piVar1 + local_c + 4,(*piVar1 - local_c) * 4);
        memmove((void *)(piVar1[2] + local_c),(void *)(local_c + 1 + piVar1[2]),*piVar1 - local_c);
        return;
      }
    }
  }
  return;
}



/* ===== 4db300  FUN_004db300  size=134 ===== */

void FUN_004db300(int param_1)

{
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = *(int *)(&DAT_00768774 + param_1 * 4) * 0x14 + DAT_008bf380;
  for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 0x80; local_10 = local_10 + 1) {
      *(undefined4 *)(local_8 + 0xc) = 0;
      *(undefined4 *)(local_8 + 0x10) = 0;
      *(undefined1 *)(local_8 + 8) = 0;
      local_8 = local_8 + 0x14;
    }
    local_8 = local_8 + 0xa00;
  }
  return;
}



/* ===== 4db390  FUN_004db390  size=67 ===== */

uint FUN_004db390(uint param_1)

{
  uint in_EAX;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (0xb < (int)local_c) {
      return in_EAX & 0xffffff00;
    }
    if (param_1 == *(ushort *)(&DAT_007687f0 + local_c * 2)) break;
    in_EAX = local_c + 1;
    local_c = in_EAX;
  }
  return CONCAT31((uint3)(byte)(*(ushort *)(&DAT_007687f0 + local_c * 2) >> 8),1);
}



/* ===== 4db3e0  FUN_004db3e0  size=67 ===== */

uint FUN_004db3e0(uint param_1)

{
  uint in_EAX;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (0xd < (int)local_c) {
      return in_EAX & 0xffffff00;
    }
    if (param_1 == *(ushort *)(&DAT_00768808 + local_c * 2)) break;
    in_EAX = local_c + 1;
    local_c = in_EAX;
  }
  return CONCAT31((uint3)(byte)(*(ushort *)(&DAT_00768808 + local_c * 2) >> 8),1);
}



/* ===== 4db430  FUN_004db430  size=963 ===== */

uint FUN_004db430(uint param_1)

{
  uint local_10;
  int local_c;
  uint local_8;
  
  if (((int)param_1 < 0xc9) || (0xec < (int)param_1)) {
    if (((int)param_1 < 0x2be) || (0x2d4 < (int)param_1)) {
      if (((int)param_1 < 0x1406) || (0x140e < (int)param_1)) {
        if ((param_1 == 0x1415) || (param_1 == 0x1416)) {
          local_8 = 0x1414;
        }
        else if ((param_1 == 0x1418) || (param_1 == 0x1419)) {
          local_8 = 0x1417;
        }
        else if ((DAT_007686cc < 0x1421) || (0x142d < DAT_007686cc)) {
          if (((int)param_1 < 0x7d1) || (0x7d3 < (int)param_1)) {
            if (((int)param_1 < 0x1430) || (0x1446 < (int)param_1)) {
              if (((int)param_1 < 0x3ed) || (0x3f2 < (int)param_1)) {
                if (((int)param_1 < 0x3f3) || (0x3f8 < (int)param_1)) {
                  if (((int)param_1 < 0x14b5) || (0x14b6 < (int)param_1)) {
                    if (((int)param_1 < 0x3fa) || (0x42a < (int)param_1)) {
                      if (((int)param_1 < 9000) || (0x238b < (int)param_1)) {
                        if (((int)param_1 < 0x238e) || (0x23f0 < (int)param_1)) {
                          if (((int)param_1 < 0x14b7) || (0x1507 < (int)param_1)) {
                            if (((int)param_1 < 0x1508) || (0x153a < (int)param_1)) {
                              if (((int)param_1 < 0x153b) || (0x154f < (int)param_1)) {
                                if (((int)param_1 < 0x157d) || (0x15ae < (int)param_1)) {
                                  if (((int)param_1 < 0x1bbc) || (0x1bda < (int)param_1)) {
                                    if (((int)param_1 < 0x3ff) || (0x404 < (int)param_1)) {
                                      if (((int)param_1 < 0x1e5b) || (0x1e64 < (int)param_1)) {
                                        if (((int)param_1 < 0x1e15) || (0x1e1e < (int)param_1)) {
                                          if (((int)param_1 < 0x1bbd) || (0x1bc1 < (int)param_1)) {
                                            if (((int)param_1 < 0x2711) || (0x2774 < (int)param_1))
                                            {
                                              if (((int)param_1 < 0x835) || (0x866 < (int)param_1))
                                              {
                                                if (((int)param_1 < 0x867) || (0x898 < (int)param_1)
                                                   ) {
                                                  if ((param_1 == 0x15b0) || (param_1 == 0x15b1)) {
                                                    local_8 = 0x15af;
                                                  }
                                                  else if (((int)param_1 < 0x1e6b) ||
                                                          (0x1ece < (int)param_1)) {
                                                    if ((int)param_1 < 0x4000) {
                                                      local_10 = param_1;
                                                    }
                                                    else {
                                                      local_10 = param_1 & 0xfe00;
                                                    }
                                                    local_8 = local_10;
                                                  }
                                                  else {
                                                    local_8 = 0x1e6b;
                                                  }
                                                }
                                                else {
                                                  local_8 = 0x867;
                                                }
                                              }
                                              else {
                                                local_8 = 0x835;
                                              }
                                            }
                                            else {
                                              local_8 = param_1 - 0x26ac;
                                            }
                                          }
                                          else {
                                            local_8 = 0x1bbc;
                                          }
                                        }
                                        else {
                                          local_8 = 0x1e15;
                                        }
                                      }
                                      else {
                                        local_8 = 0x1e5b;
                                      }
                                    }
                                    else {
                                      local_8 = 0x3ff;
                                    }
                                  }
                                  else {
                                    local_8 = 0x1bbc;
                                  }
                                }
                                else {
                                  local_8 = 0x157d;
                                }
                              }
                              else {
                                local_8 = 0x153b;
                              }
                            }
                            else {
                              local_8 = 0x1508;
                            }
                          }
                          else {
                            local_8 = 0x14b7;
                          }
                        }
                        else {
                          local_8 = 0x238d;
                        }
                      }
                      else {
                        local_8 = 9000;
                      }
                    }
                    else {
                      local_8 = 0x3f9;
                    }
                  }
                  else {
                    local_8 = 0x14b4;
                  }
                }
                else {
                  local_8 = 0x3f3;
                }
              }
              else {
                local_8 = 0x3ed;
              }
            }
            else {
              local_8 = 0x142f;
            }
          }
          else {
            local_8 = 2000;
          }
        }
        else {
          local_8 = 0x1421;
        }
      }
      else {
        local_8 = 0x1405;
      }
    }
    else {
      local_8 = 0x2bd;
    }
  }
  else {
    local_8 = 0x65;
    for (local_c = 0; local_c < 5; local_c = local_c + 1) {
      if ((*(int *)(&DAT_007687b4 + local_c * 0xc) <= (int)param_1) &&
         ((int)param_1 <= *(int *)(&DAT_007687b8 + local_c * 0xc))) {
        return *(uint *)(&DAT_007687bc + local_c * 0xc);
      }
    }
  }
  return local_8;
}



/* ===== 4db800  FUN_004db800  size=8914 ===== */

void FUN_004db800(uint param_1)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_FS_OFFSET;
  void *local_2b8;
  void *local_2b0;
  undefined1 local_2a8 [16];
  void *local_298;
  void *local_294;
  uint local_290;
  void *local_28c;
  void *local_288;
  undefined2 *local_284;
  void *local_280;
  uint *local_27c;
  undefined1 local_278 [16];
  void *local_268;
  void *local_264;
  uint local_260;
  void *local_25c;
  void *local_258;
  undefined2 *local_254;
  void *local_250;
  uint local_24c;
  int local_248;
  uint local_244;
  int local_240;
  uint local_23c;
  undefined4 local_238;
  byte *local_234;
  uint local_230;
  int local_22c;
  int local_228;
  int local_224;
  undefined4 local_220;
  byte *local_21c;
  uint local_218;
  uint local_214;
  undefined4 local_210;
  undefined4 local_20c;
  byte local_208;
  byte local_207;
  ushort local_206;
  byte local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  undefined2 *local_1f4;
  uint local_1f0;
  int local_1ec;
  ushort *local_1e8;
  int local_1e4;
  ushort *local_1e0;
  uint local_1dc;
  uint local_1d8;
  ushort *local_1d4;
  ushort *local_1d0;
  uint local_1cc;
  int local_1c8;
  uint local_1c4;
  int local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  byte *local_1b4;
  uint local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  byte *local_19c;
  uint local_198;
  uint local_194;
  undefined4 local_190;
  undefined4 local_18c;
  byte local_188;
  byte local_187;
  ushort local_186;
  byte local_184;
  int local_180;
  int local_17c;
  int local_178;
  undefined2 *local_174;
  uint local_170;
  int local_16c;
  uint *local_168;
  int local_164;
  uint *local_160;
  uint local_15c;
  uint local_158;
  ushort *local_154;
  char local_150 [132];
  uint *local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  uint *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  uint *local_a4;
  char local_a0 [132];
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef2ac;
  local_10 = *unaff_FS_OFFSET;
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_a8 = *(int *)(&DAT_00768794 + param_1 * 4);
  local_b4 = *(int *)(&DAT_007687a4 + param_1 * 4);
  local_c4 = *(int *)(&DAT_00768774 + param_1 * 4);
  local_cc = (uint *)(local_c4 * 0x14 + DAT_008bf380);
  local_ac = ((int)(DAT_008bf820 + (DAT_008bf820 >> 0x1f & 0x7fU)) >> 7) + 0x7f00 + (param_1 & 1);
  local_bc = ((int)(DAT_008bf824 + (DAT_008bf824 >> 0x1f & 0x3fU)) >> 6) + 0x7e00 +
             ((int)param_1 >> 1);
  local_c0 = DAT_007686d0;
  local_a4 = local_cc;
  sprintf(local_150,s_map__d__04x_04x_seg_0071732c,DAT_007686d0,local_ac,local_bc,local_1c);
  sprintf(local_a0,s_map__d__04x_04x_s32_00717340,local_c0,local_ac,local_bc);
  local_b8 = (uint *)FUN_004a0550(local_a0,&local_b0,0);
  if (local_b8 == (uint *)0x0) {
    local_1d0 = (ushort *)FUN_004a0550(local_150,&local_b0,0);
    if (local_1d0 == (ushort *)0x0) {
      if (DAT_007a8e08[0x8c] == 0) {
        FUN_0049c710(0x8c);
      }
      for (local_14 = 0; (int)local_14 < 0x40; local_14 = local_14 + 1) {
        for (local_18 = 0; (int)local_18 < 0x80; local_18 = local_18 + 1) {
          *local_cc = (local_18 & 1) + 0x8cbb;
          *(undefined2 *)(local_cc + 1) = 1;
          *(undefined2 *)((int)local_cc + 6) = 0;
          local_cc[3] = 0;
          local_cc[4] = 0;
          local_cc = local_cc + 5;
        }
        local_cc = local_cc + 0x280;
      }
    }
    else {
      local_1e8 = (ushort *)((int)local_1d0 + local_b0);
      local_1e0 = local_1d0;
      for (local_14 = 0; (int)local_14 < 0x40; local_14 = local_14 + 1) {
        for (local_18 = 0; (int)local_18 < 0x80; local_18 = local_18 + 1) {
          *local_cc = (uint)*local_1e0;
          local_1e0 = local_1e0 + 1;
          *(undefined2 *)(local_cc + 1) = 0;
          local_cc = local_cc + 5;
        }
        local_cc = local_cc + 0x280;
      }
      local_1dc = (uint)*local_1e0;
      local_1d4 = local_1e0 + 1;
      local_1e0 = local_1d4 + local_1dc * 2;
      local_cc = local_a4;
      for (local_14 = 0; (int)local_14 < 0x40; local_14 = local_14 + 1) {
        for (local_18 = 0; (int)local_18 < 0x80; local_18 = local_18 + 1) {
          *(ushort *)(local_cc + 1) = (ushort)(byte)*local_1e0;
          local_1e0 = (ushort *)((int)local_1e0 + 1);
          local_cc = local_cc + 5;
        }
        local_cc = local_cc + 0x280;
      }
      local_1e4 = *(int *)local_1e0;
      local_1e0 = local_1e0 + 2;
      if (0 < local_1e4) {
        local_280 = operator_new__(local_1e4 * 4 + 0xc);
        *(void **)(&DAT_008bee20 + param_1 * 4) = local_280;
        **(int **)(&DAT_008bee20 + param_1 * 4) = local_1e4;
        *(int *)(*(int *)(&DAT_008bee20 + param_1 * 4) + 4) = local_1e4;
        for (local_1ec = 0; local_1ec < local_1e4; local_1ec = local_1ec + 1) {
          local_1f0 = (uint)local_1e0[1];
          local_1e0 = local_1e0 + 2;
          local_284 = operator_new__(local_1f0 * 0xc + 8);
          local_284[2] = (undefined2)local_1f0;
          *local_284 = *(undefined2 *)((int)&PTR_DAT_00768784 + param_1 * 2);
          local_284[1] = *(undefined2 *)(&DAT_0076878c + param_1 * 2);
          *(undefined1 *)(local_284 + 3) = 0;
          for (local_1f8 = 0; local_1f8 < (int)local_1f0; local_1f8 = local_1f8 + 1) {
            *(byte *)(local_284 + local_1f8 * 6 + 4) = (byte)*local_1e0;
            *(byte *)((int)local_284 + local_1f8 * 0xc + 9) = *(byte *)((int)local_1e0 + 1);
            if ((*(char *)(local_284 + local_1f8 * 6 + 4) == -0x33) &&
               (*(char *)((int)local_284 + local_1f8 * 0xc + 9) == -0x33)) {
              local_1f8 = local_1f8 + -1;
              local_1f0 = local_1f0 - 1;
              local_284[2] = local_284[2] + -1;
            }
            else {
              *(byte *)(local_284 + local_1f8 * 6 + 5) = (byte)local_1e0[1];
              *(uint *)(local_284 + local_1f8 * 6 + 6) = (uint)*(ushort *)((int)local_1e0 + 3);
            }
            local_1e0 = (ushort *)((int)local_1e0 + 5);
          }
          *(undefined2 **)(*(int *)(&DAT_008bee20 + param_1 * 4) + 0xc + local_1ec * 4) = local_284;
          local_1f4 = local_284;
        }
      }
      FUN_004ec800();
      local_1d8 = *(uint *)local_1e0;
      local_1e0 = local_1e0 + 2;
      if (0 < (int)local_1d8) {
        local_1fc = *(int *)(&DAT_008bee20 + param_1 * 4) + 0xc;
        for (local_200 = 0; local_200 < (int)local_1d8; local_200 = local_200 + 1) {
          local_208 = (byte)*local_1e0;
          local_207 = *(byte *)((int)local_1e0 + 1);
          local_206 = local_1e0[1];
          local_204 = (byte)local_1e0[2];
          local_1e0 = (ushort *)((int)local_1e0 + 5);
          if (((local_1fc != 0) && (FUN_004ec780(&local_208), (int)(uint)local_208 < local_a8)) &&
             ((int)(uint)local_207 < local_b4)) {
            FUN_004db0b0((uint)local_208 + local_c4 + (uint)local_207 * 0x100,
                         *(undefined4 *)(local_1fc + (uint)local_206 * 4),local_204);
          }
        }
      }
      local_1d8 = (uint)(byte)*local_1e0;
      while( true ) {
        local_1e0 = (ushort *)((int)local_1e0 + 1);
        uVar5 = local_1d8 - 1;
        if ((int)local_1d8 < 1) break;
        local_1d8 = uVar5;
        FUN_0049c710(*(byte *)local_1e0);
      }
      local_1d8 = uVar5;
      if (*DAT_007a8e08 == 0) {
        FUN_0049c710(0);
      }
      if (DAT_007a8e08[1] == 0) {
        FUN_0049c710(1);
      }
      FUN_004ec390();
      if (local_1e0 < local_1e8) {
        uVar1 = *local_1e0;
        local_1e0 = local_1e0 + 1;
        for (local_1d8 = (uint)uVar1; 0 < (int)local_1d8; local_1d8 = local_1d8 - 1) {
          local_214 = (uint)(byte)*local_1e0;
          puVar3 = (ushort *)((int)local_1e0 + local_214 + 1);
          local_210 = *(undefined4 *)puVar3;
          local_20c = *(undefined4 *)(puVar3 + 2);
          local_1e0 = puVar3 + 4;
          *(ushort *)(local_a4 + (uint)*puVar3 * 5 + 1) =
               (ushort)local_a4[(uint)*puVar3 * 5 + 1] | 2;
          FUN_004ec3b0(local_210,local_20c);
        }
      }
      for (; 0 < (int)local_1dc; local_1dc = local_1dc - 1) {
        local_18 = (uint)(byte)*local_1d4;
        local_14 = (uint)*(byte *)((int)local_1d4 + 1);
        local_218 = (uint)local_1d4[1];
        local_1d4 = local_1d4 + 2;
        local_c8 = (int)local_218 >> 8;
        if ((local_c8 < DAT_007a8e04) && (DAT_007a8e08[local_c8] != 0)) {
          local_21c = *(byte **)(DAT_007a8e08[local_c8] + (local_218 & 0xff) * 4);
          if ((*local_21c & 2) == 0) {
            local_cc = (uint *)(local_c4 * 0x14 + DAT_008bf380 + local_18 * 0x14 + local_14 * 0x1400
                               );
            *local_cc = local_218;
            *(undefined2 *)(local_cc + 1) = 0;
          }
          else {
            if ((*local_21c & 0x10) == 0) {
              if ((*local_21c & 4) == 0) {
                if ((*local_21c & 0x20) == 0) {
                  local_220 = 0;
                }
                else {
                  local_220 = 0x80;
                }
              }
              else {
                local_220 = 0x100;
              }
            }
            else {
              local_220 = 8;
            }
            FUN_004daee0(local_c4 + local_18 + local_14 * 0x100,0,local_21c + 1,local_220,
                         param_1 & 0xffff);
          }
        }
      }
      if (0 < local_1e4) {
        for (local_224 = 0; local_224 < local_1e4; local_224 = local_224 + 1) {
          local_228 = *(int *)(*(int *)(&DAT_008bee20 + param_1 * 4) + 0xc + local_224 * 4);
          for (local_22c = 0; local_22c < *(short *)(local_228 + 4); local_22c = local_22c + 1) {
            local_230 = *(uint *)(local_228 + 0xc + local_22c * 0xc);
            local_c8 = (int)local_230 >> 8;
            if (((-1 < local_c8) && (local_c8 < DAT_007a8e04)) && (DAT_007a8e08[local_c8] != 0)) {
              local_234 = *(byte **)(DAT_007a8e08[local_c8] + (local_230 & 0xff) * 4);
              *(byte **)(local_228 + 0xc + local_22c * 0xc) = local_234 + 1;
              if (((int)(uint)*(byte *)(local_228 + 8 + local_22c * 0xc) < local_a8) &&
                 ((int)(uint)*(byte *)(local_228 + 9 + local_22c * 0xc) < local_b4)) {
                if ((*local_234 & 0x10) == 0) {
                  if ((*local_234 & 4) == 0) {
                    if ((*local_234 & 0x20) == 0) {
                      local_238 = 0;
                    }
                    else {
                      local_238 = 0x80;
                    }
                  }
                  else {
                    local_238 = 0x100;
                  }
                }
                else {
                  local_238 = 8;
                }
                *(byte *)(local_228 + 0x10 + local_22c * 0xc) = *local_234;
                FUN_004daee0((uint)*(byte *)(local_228 + 8 + local_22c * 0xc) + local_c4 +
                             (uint)*(byte *)(local_228 + 9 + local_22c * 0xc) * 0x100,
                             *(undefined1 *)(local_228 + 10 + local_22c * 0xc),
                             *(undefined4 *)(local_228 + 0xc + local_22c * 0xc),local_238,
                             param_1 & 0xffff);
              }
              else {
                *(byte *)(local_228 + 0x10 + local_22c * 0xc) = *local_234;
              }
            }
          }
        }
      }
      if ((local_1e0 < local_1e8) && (local_23c = (uint)*local_1e0, local_23c != 0)) {
        *(int *)(&DAT_008bf210 + param_1 * 0x14) = DAT_007686d8;
        *(int *)(&DAT_008bf214 + param_1 * 0x14) = DAT_007686d8;
        local_288 = operator_new__(local_23c * 4);
        *(void **)(&DAT_008bf218 + param_1 * 0x14) = local_288;
        local_28c = operator_new__(-(uint)((int)((ulonglong)local_23c * 4 >> 0x20) != 0) |
                                   (uint)((ulonglong)local_23c * 4));
        *(void **)(&DAT_008bf21c + param_1 * 0x14) = local_28c;
        local_290 = local_23c;
        local_298 = operator_new__(-(uint)((int)((ulonglong)local_23c * 8 >> 0x20) != 0) |
                                   (uint)((ulonglong)local_23c * 8));
        local_8 = 1;
        if (local_298 == (void *)0x0) {
          local_2b8 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(local_298,8,local_290,FUN_0040cf40);
          local_2b8 = local_298;
        }
        local_294 = local_2b8;
        local_8 = 0xffffffff;
        *(void **)(&DAT_008bf220 + param_1 * 0x14) = local_2b8;
        for (local_240 = 0; local_240 < (int)local_23c; local_240 = local_240 + 1) {
          local_24c = (uint)local_1e0[1];
          local_248 = (uint)local_1e0[2] * 2 + -0x8000;
          local_1e0 = local_1e0 + 3;
          local_244 = (uint)*local_1e0;
          *(int *)(&DAT_008bf214 + param_1 * 0x14) = DAT_007686d8;
          *(uint *)(*(int *)(&DAT_008bf218 + param_1 * 0x14) + local_240 * 4) = local_24c;
          if ((local_24c == 0x75c) || (local_24c == 0x75d)) {
            *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_240 * 4) = 4;
          }
          else if ((local_24c < 0x764) || (0x769 < local_24c)) {
            if ((local_24c == 0x7c8) || (local_24c == 0x7c9)) {
              *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_240 * 4) = 0xb;
            }
            else if (local_24c == 0x75e) {
              *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_240 * 4) = 0xe;
            }
            else if ((local_24c < 0x76d) || (0x7c3 < local_24c)) {
              *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_240 * 4) = 0;
            }
            else {
              *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_240 * 4) = 5;
            }
          }
          else {
            *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_240 * 4) = 7;
          }
          uVar4 = FUN_00414220(local_248,local_244);
          FUN_0040cf50(local_2a8,uVar4);
          DAT_007686d8 = DAT_007686d8 + 1;
        }
      }
      operator_delete(local_1d0);
    }
  }
  else {
    local_168 = (uint *)((int)local_b8 + local_b0);
    local_160 = local_b8;
    for (local_14 = 0; (int)local_14 < 0x40; local_14 = local_14 + 1) {
      for (local_18 = 0; (int)local_18 < 0x80; local_18 = local_18 + 1) {
        *local_cc = *local_160;
        if (*local_cc == 0xffffffff) {
          *local_cc = (local_18 & 1) + 0x8cbb;
          *(undefined2 *)(local_cc + 1) = 1;
          *(undefined2 *)((int)local_cc + 6) = 0;
          local_cc[3] = 0;
          local_cc[4] = 0;
        }
        local_160 = local_160 + 1;
        local_cc = local_cc + 5;
      }
      local_cc = local_cc + 0x280;
    }
    local_15c = (uint)(ushort)*local_160;
    local_154 = (ushort *)((int)local_160 + 2);
    local_160 = (uint *)(local_154 + local_15c * 3);
    local_cc = local_a4;
    for (local_14 = 0; (int)local_14 < 0x40; local_14 = local_14 + 1) {
      for (local_18 = 0; (int)local_18 < 0x80; local_18 = local_18 + 1) {
        *(ushort *)(local_cc + 1) = (ushort)*local_160;
        local_160 = (uint *)((int)local_160 + 2);
        local_cc = local_cc + 5;
      }
      local_cc = local_cc + 0x280;
    }
    local_164 = *local_160;
    local_160 = (uint *)((int)local_160 + 4);
    if (0 < local_164) {
      local_250 = operator_new__(local_164 * 4 + 0xc);
      *(void **)(&DAT_008bee20 + param_1 * 4) = local_250;
      **(int **)(&DAT_008bee20 + param_1 * 4) = local_164;
      *(int *)(*(int *)(&DAT_008bee20 + param_1 * 4) + 4) = local_164;
      for (local_16c = 0; local_16c < local_164; local_16c = local_16c + 1) {
        local_170 = (uint)*(ushort *)((int)local_160 + 2);
        local_160 = (uint *)((int)local_160 + 4);
        local_254 = operator_new__(local_170 * 0xc + 8);
        local_254[2] = (undefined2)local_170;
        *local_254 = *(undefined2 *)((int)&PTR_DAT_00768784 + param_1 * 2);
        local_254[1] = *(undefined2 *)(&DAT_0076878c + param_1 * 2);
        *(undefined1 *)(local_254 + 3) = 0;
        for (local_178 = 0; local_178 < (int)local_170; local_178 = local_178 + 1) {
          *(byte *)(local_254 + local_178 * 6 + 4) = (byte)*local_160;
          *(byte *)((int)local_254 + local_178 * 0xc + 9) = *(byte *)((int)local_160 + 1);
          if ((*(char *)(local_254 + local_178 * 6 + 4) == -0x33) &&
             (*(char *)((int)local_254 + local_178 * 0xc + 9) == -0x33)) {
            local_178 = local_178 + -1;
            local_170 = local_170 - 1;
            local_254[2] = local_254[2] + -1;
          }
          else {
            *(byte *)(local_254 + local_178 * 6 + 5) = (byte)*(ushort *)((int)local_160 + 2);
            *(undefined4 *)(local_254 + local_178 * 6 + 6) = *(undefined4 *)((int)local_160 + 3);
          }
          local_160 = (uint *)((int)local_160 + 7);
        }
        *(undefined2 **)(*(int *)(&DAT_008bee20 + param_1 * 4) + 0xc + local_16c * 4) = local_254;
        local_174 = local_254;
      }
    }
    FUN_004ec800();
    local_158 = *local_160;
    local_160 = (uint *)((int)local_160 + 4);
    if (0 < (int)local_158) {
      local_17c = *(int *)(&DAT_008bee20 + param_1 * 4) + 0xc;
      for (local_180 = 0; local_180 < (int)local_158; local_180 = local_180 + 1) {
        local_188 = (byte)*local_160;
        local_187 = *(byte *)((int)local_160 + 1);
        local_186 = *(ushort *)((int)local_160 + 2);
        local_184 = (byte)local_160[1];
        local_160 = (uint *)((int)local_160 + 5);
        if (((local_17c != 0) && (FUN_004ec780(&local_188), (int)(uint)local_188 < local_a8)) &&
           ((int)(uint)local_187 < local_b4)) {
          FUN_004db0b0((uint)local_188 + local_c4 + (uint)local_187 * 0x100,
                       *(undefined4 *)(local_17c + (uint)local_186 * 4),local_184);
        }
      }
    }
    local_158 = *local_160;
    while( true ) {
      local_160 = local_160 + 1;
      uVar5 = local_158 - 1;
      if ((int)local_158 < 1) break;
      local_158 = uVar5;
      FUN_0049c710(*local_160);
    }
    local_158 = uVar5;
    if (*DAT_007a8e08 == 0) {
      FUN_0049c710(0);
    }
    if (DAT_007a8e08[1] == 0) {
      FUN_0049c710(1);
    }
    FUN_004ec390();
    if (local_160 < local_168) {
      uVar5 = *local_160;
      local_160 = (uint *)((int)local_160 + 2);
      for (local_158 = (uint)(ushort)uVar5; 0 < (int)local_158; local_158 = local_158 - 1) {
        local_194 = (uint)(byte)*local_160;
        puVar3 = (ushort *)((int)local_160 + local_194 + 1);
        local_190 = *(undefined4 *)puVar3;
        local_18c = *(undefined4 *)(puVar3 + 2);
        local_160 = (uint *)(puVar3 + 4);
        *(ushort *)(local_a4 + (uint)*puVar3 * 5 + 1) = (ushort)local_a4[(uint)*puVar3 * 5 + 1] | 2;
        FUN_004ec3b0(local_190,local_18c);
      }
    }
    for (; 0 < (int)local_15c; local_15c = local_15c - 1) {
      local_18 = (uint)(byte)*local_154;
      local_14 = (uint)*(byte *)((int)local_154 + 1);
      local_198 = *(uint *)(local_154 + 1);
      local_154 = local_154 + 3;
      local_c8 = (int)local_198 >> 8;
      if (((-1 < local_c8) && (local_c8 < DAT_007a8e04)) && (DAT_007a8e08[local_c8] != 0)) {
        local_19c = *(byte **)(DAT_007a8e08[local_c8] + (local_198 & 0xff) * 4);
        if ((*local_19c & 2) == 0) {
          local_cc = (uint *)(local_c4 * 0x14 + DAT_008bf380 + local_18 * 0x14 + local_14 * 0x1400);
          *local_cc = local_198;
        }
        else {
          if ((*local_19c & 0x10) == 0) {
            if ((*local_19c & 4) == 0) {
              if ((*local_19c & 0x20) == 0) {
                local_1a0 = 0;
              }
              else {
                local_1a0 = 0x80;
              }
            }
            else {
              local_1a0 = 0x100;
            }
          }
          else {
            local_1a0 = 8;
          }
          FUN_004daee0(local_c4 + local_18 + local_14 * 0x100,0,local_19c + 1,local_1a0,
                       param_1 & 0xffff);
        }
      }
    }
    if (0 < local_164) {
      for (local_1a4 = 0; local_1a4 < local_164; local_1a4 = local_1a4 + 1) {
        local_1a8 = *(int *)(*(int *)(&DAT_008bee20 + param_1 * 4) + 0xc + local_1a4 * 4);
        for (local_1ac = 0; local_1ac < *(short *)(local_1a8 + 4); local_1ac = local_1ac + 1) {
          local_1b0 = *(uint *)(local_1a8 + 0xc + local_1ac * 0xc);
          local_c8 = (int)local_1b0 >> 8;
          if (((-1 < local_c8) && (local_c8 < DAT_007a8e04)) && (DAT_007a8e08[local_c8] != 0)) {
            local_1b4 = *(byte **)(DAT_007a8e08[local_c8] + (local_1b0 & 0xff) * 4);
            *(byte **)(local_1a8 + 0xc + local_1ac * 0xc) = local_1b4 + 1;
            if (((int)(uint)*(byte *)(local_1a8 + 8 + local_1ac * 0xc) < local_a8) &&
               ((int)(uint)*(byte *)(local_1a8 + 9 + local_1ac * 0xc) < local_b4)) {
              if ((*local_1b4 & 0x10) == 0) {
                if ((*local_1b4 & 4) == 0) {
                  if ((*local_1b4 & 0x20) == 0) {
                    local_1b8 = 0;
                  }
                  else {
                    local_1b8 = 0x80;
                  }
                }
                else {
                  local_1b8 = 0x100;
                }
              }
              else {
                local_1b8 = 8;
              }
              *(byte *)(local_1a8 + 0x10 + local_1ac * 0xc) = *local_1b4;
              FUN_004daee0((uint)*(byte *)(local_1a8 + 8 + local_1ac * 0xc) + local_c4 +
                           (uint)*(byte *)(local_1a8 + 9 + local_1ac * 0xc) * 0x100,
                           *(undefined1 *)(local_1a8 + 10 + local_1ac * 0xc),
                           *(undefined4 *)(local_1a8 + 0xc + local_1ac * 0xc),local_1b8,
                           param_1 & 0xffff);
            }
            else {
              *(byte *)(local_1a8 + 0x10 + local_1ac * 0xc) = *local_1b4;
            }
          }
        }
      }
    }
    if ((local_160 < local_168) && (local_1bc = (uint)(ushort)*local_160, local_1bc != 0)) {
      *(int *)(&DAT_008bf210 + param_1 * 0x14) = DAT_007686d8;
      *(int *)(&DAT_008bf214 + param_1 * 0x14) = DAT_007686d8;
      local_258 = operator_new__(local_1bc * 4);
      *(void **)(&DAT_008bf218 + param_1 * 0x14) = local_258;
      local_25c = operator_new__(-(uint)((int)((ulonglong)local_1bc * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)local_1bc * 4));
      *(void **)(&DAT_008bf21c + param_1 * 0x14) = local_25c;
      local_260 = local_1bc;
      local_268 = operator_new__(-(uint)((int)((ulonglong)local_1bc * 8 >> 0x20) != 0) |
                                 (uint)((ulonglong)local_1bc * 8));
      local_8 = 0;
      if (local_268 == (void *)0x0) {
        local_2b0 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(local_268,8,local_260,FUN_0040cf40);
        local_2b0 = local_268;
      }
      local_264 = local_2b0;
      local_8 = 0xffffffff;
      *(void **)(&DAT_008bf220 + param_1 * 0x14) = local_2b0;
      for (local_1c0 = 0; local_1c0 < (int)local_1bc; local_1c0 = local_1c0 + 1) {
        local_1cc = (uint)*(ushort *)((int)local_160 + 2);
        local_1c8 = (uint)(ushort)local_160[1] * 2 + -0x8000;
        local_160 = (uint *)((int)local_160 + 6);
        local_1c4 = (uint)*(ushort *)local_160;
        *(int *)(&DAT_008bf214 + param_1 * 0x14) = DAT_007686d8;
        *(uint *)(*(int *)(&DAT_008bf218 + param_1 * 0x14) + local_1c0 * 4) = local_1cc;
        cVar2 = FUN_004db390(local_1cc);
        if (cVar2 == '\0') {
          cVar2 = FUN_004db3e0(local_1cc);
          if (cVar2 == '\0') {
            if ((local_1cc == 0x75c) || (local_1cc == 0x75d)) {
              *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 5;
            }
            else if (((int)local_1cc < 0x764) || (0x769 < (int)local_1cc)) {
              if (local_1cc == 0x75e) {
                *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 0xe;
              }
              else if (((int)local_1cc < 0x76d) || (0x7c3 < (int)local_1cc)) {
                if (local_1cc == 0x893) {
                  *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 9;
                }
                else if (local_1cc == 0x894) {
                  *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 0xe;
                }
                else if (((int)local_1cc < 0x895) || (0x89a < (int)local_1cc)) {
                  if (local_1cc == 0x8a1) {
                    *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 5;
                  }
                  else if ((local_1cc == 0x95) || (local_1cc == 0x5f2)) {
                    *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 0xd;
                  }
                  else if (((int)local_1cc < 0xd72) || (0xd76 < (int)local_1cc)) {
                    *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 0;
                  }
                  else {
                    *(uint *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) =
                         local_1cc * 2 + -0x1adf;
                  }
                }
                else {
                  *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 9;
                }
              }
              else {
                *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 5;
              }
            }
            else {
              *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 7;
            }
          }
          else {
            *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 0xb;
          }
        }
        else {
          *(undefined4 *)(*(int *)(&DAT_008bf21c + param_1 * 0x14) + local_1c0 * 4) = 8;
        }
        uVar4 = FUN_00414220(local_1c8,local_1c4);
        FUN_0040cf50(local_278,uVar4);
        DAT_007686d8 = DAT_007686d8 + 1;
      }
    }
    local_27c = local_b8;
    operator_delete(local_b8);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4ddae0  FUN_004ddae0  size=5 ===== */

void FUN_004ddae0(void)

{
  return;
}



/* ===== 4ddaf0  FUN_004ddaf0  size=218 ===== */

void FUN_004ddaf0(int param_1,int param_2)

{
  void *local_10;
  void *local_c;
  int local_8;
  
  local_c = (void *)(*(int *)(&DAT_00768774 + param_1 * 4) * 0x14 + DAT_008bf380);
  local_10 = (void *)(*(int *)(&DAT_00768774 + param_2 * 4) * 0x14 + DAT_008bf380);
  for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
    memcpy(local_10,local_c,0xa00);
    local_c = (void *)((int)local_c + 0x1400);
    local_10 = (void *)((int)local_10 + 0x1400);
  }
  *(undefined4 *)(&DAT_008bee20 + param_2 * 4) = *(undefined4 *)(&DAT_008bee20 + param_1 * 4);
  *(undefined4 *)(&DAT_008bee20 + param_1 * 4) = 0;
  FUN_004ec5a0(&DAT_008bf978 + param_1 * 0x18);
  FUN_004ec3f0(&DAT_008bf940 + param_1 * 0xc);
  return;
}



/* ===== 4ddbd0  FUN_004ddbd0  size=622 ===== */

void FUN_004ddbd0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_28;
  int local_1c;
  uint local_14;
  
  iVar1 = *(int *)(&DAT_00768794 + param_1 * 4);
  iVar2 = *(int *)(&DAT_007687a4 + param_1 * 4);
  iVar3 = *(int *)(&DAT_00768774 + param_1 * 4);
  if (*(int *)(&DAT_008bee20 + param_1 * 4) != 0) {
    for (local_14 = 0; (int)local_14 < **(int **)(&DAT_008bee20 + param_1 * 4);
        local_14 = local_14 + 1) {
      iVar5 = *(int *)(*(int *)(&DAT_008bee20 + param_1 * 4) + 0xc + local_14 * 4);
      for (local_1c = 0; local_1c < *(short *)(iVar5 + 4); local_1c = local_1c + 1) {
        uVar7 = (uint)*(byte *)(iVar5 + 8 + local_1c * 0xc);
        uVar8 = (uint)*(byte *)(iVar5 + 9 + local_1c * 0xc);
        if (((0x7f < uVar7) || (0x3f < uVar8)) && (((int)uVar7 < iVar1 && ((int)uVar8 < iVar2)))) {
          local_28 = 0;
          if ((*(byte *)(iVar5 + 0x10 + local_1c * 0xc) & 0x10) == 0) {
            if ((*(byte *)(iVar5 + 0x10 + local_1c * 0xc) & 4) == 0) {
              if ((*(byte *)(iVar5 + 0x10 + local_1c * 0xc) & 0x20) != 0) {
                local_28 = 0x80;
              }
            }
            else {
              local_28 = 0x100;
            }
          }
          else {
            local_28 = 8;
          }
          FUN_004daee0(iVar3 + uVar7 + uVar8 * 0x100,*(undefined1 *)(iVar5 + 10 + local_1c * 0xc),
                       *(undefined4 *)(iVar5 + 0xc + local_1c * 0xc),local_28,param_1 & 0xffff);
        }
      }
    }
    local_14 = 0;
    while( true ) {
      uVar7 = FUN_004ec730();
      if (uVar7 <= local_14) break;
      pbVar4 = (byte *)FUN_004ec750(local_14);
      uVar8 = (uint)*pbVar4;
      iVar5 = FUN_004ec750(local_14);
      uVar7 = (uint)*(byte *)(iVar5 + 1);
      if ((((0x7f < uVar8) || (0x3f < uVar7)) && ((int)uVar8 < iVar1)) && ((int)uVar7 < iVar2)) {
        iVar5 = FUN_004ec750(local_14);
        uVar9 = (uint)*(byte *)(iVar5 + 4);
        iVar5 = *(int *)(&DAT_008bee20 + param_1 * 4);
        iVar6 = FUN_004ec750(local_14);
        FUN_004db0b0(iVar3 + uVar8 + uVar7 * 0x100,
                     *(undefined4 *)(iVar5 + 0xc + (uint)*(ushort *)(iVar6 + 2) * 4),uVar9);
      }
      local_14 = local_14 + 1;
    }
  }
  return;
}



/* ===== 4dde40  FUN_004dde40  size=28 ===== */

void FUN_004dde40(void)

{
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,&stack0x00000004);
  return;
}



/* ===== 4dde60  FUN_004dde60  size=814 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004dde60(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  FUN_004404c0(param_1);
  local_5 = 0;
  iVar2 = FUN_00577080(&DAT_00717150,0x164);
  if (iVar2 != 0x5967) {
    FUN_00436fd0(0x15f,DAT_00762ac0,DAT_00762a98);
    FUN_00566ee0(&DAT_00717480,0x68);
  }
  puVar3 = (undefined4 *)FUN_00414220(param_2,param_3);
  FUN_004dde40(*puVar3,puVar3[1]);
  if ((((param_1 != DAT_007686cc) || (param_2 + -0x2e < DAT_008bf820)) ||
      (DAT_008bf820 + 0x100 <= param_2 + 0x22)) ||
     ((param_3 < DAT_008bf824 || (DAT_008bf824 + 0x80 <= param_3 + 0x28)))) {
    if (param_1 != DAT_007686cc) {
      DAT_007686cc = param_1;
      DAT_007686d0 = FUN_004db430(param_1);
      if (DAT_007686cc < 0x4000) {
        DAT_007abbaf = '\0';
        for (local_c = 0; local_c < 0x153; local_c = local_c + 1) {
          if (*(int *)(&DAT_00768178 + local_c * 4) == DAT_007686d0) {
            DAT_007abbaf = '\x01';
            break;
          }
        }
      }
      else {
        DAT_007abbaf = '\x01';
      }
    }
    DAT_008bf820 = ((int)(param_2 + -0x2e + (param_2 + -0x2e >> 0x1f & 0x7fU)) >> 7) << 7;
    DAT_008bf824 = ((int)(param_3 + (param_3 >> 0x1f & 0x3fU)) >> 6) << 6;
    for (local_10 = 3; -1 < local_10; local_10 = local_10 + -1) {
      FUN_004da0c0(local_10);
      FUN_004da990(local_10);
      FUN_004db300(local_10);
      FUN_004db800(local_10);
      FUN_004d71d0();
    }
    local_5 = 1;
    FUN_005c9b50(param_1,param_2 + -4,param_3 + 0x16);
    if (*(int *)(DAT_009e2dfc + 0x1ec) == 0) {
      FUN_00606050(param_1,param_2 + -4,param_3 + 0x16);
    }
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (((cVar1 != '\0') &&
        (iVar2 = strncmp((char *)(DAT_007a8d94 + 0x18a),&DAT_00717484,4), iVar2 != 0)) &&
       (iVar2 = strncmp((char *)(DAT_007a8d94 + 0x18a),s_option_0071748c,6), iVar2 != 0)) {
      FUN_005a9c50(0);
    }
    if ((DAT_007686cc == 0x43) || (DAT_007686cc == 0x1a4)) {
      DAT_007ab51d = 1;
      if (DAT_007ab51c == '\0') {
        _DAT_007ab520 = 1;
      }
    }
    else {
      DAT_007ab51d = 0;
    }
  }
  FUN_004d71d0();
  DAT_007aa99c = 0;
  if (DAT_007abbaf == '\0') {
    uVar4 = FUN_005ff400(DAT_009e2e14,0,0,0);
    FUN_0055ffd0(uVar4);
  }
  else {
    FUN_0055ffd0(1);
  }
  DAT_00780878 = 0;
  DAT_00780879 = 0;
  cVar1 = FUN_005a9600(DAT_00780870);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_00780870);
  }
  FUN_004f48d0();
  return local_5;
}



/* ===== 4de190  FUN_004de190  size=129 ===== */

void FUN_004de190(void)

{
  int iVar1;
  int local_14;
  int local_c;
  
  DAT_007686d4 = 0xffffffff;
  DAT_008bf2fc = 0;
  FUN_0057e6b0(FUN_004da150,0);
  local_c = FUN_0057e7c0();
  local_14 = 0;
  while (local_14 < 500) {
    FUN_0057e450();
    FUN_004e2fd0();
    iVar1 = FUN_0057e7c0();
    local_14 = local_14 + (iVar1 - local_c);
    local_c = iVar1;
  }
  DAT_008bee36 = 1;
  return;
}



/* ===== 4de220  FUN_004de220  size=1120 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004de220(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int local_30;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  char local_5;
  
  for (local_10 = 0; local_10 < DAT_009dfeec; local_10 = local_10 + 1) {
    FUN_004178c0(local_10);
    FUN_00590200();
  }
  for (local_10 = 0; local_10 < DAT_009dfef8; local_10 = local_10 + 1) {
    FUN_004178c0(local_10);
    FUN_00590200();
  }
  FUN_004289f0();
  local_5 = FUN_004dde60(param_1,param_2,param_3);
  DAT_008bf384 = DAT_007686cc;
  DAT_007ab4bf = 0;
  for (local_10 = 0; local_10 < DAT_009dfeec; local_10 = local_10 + 1) {
    if (local_5 == '\0') {
      FUN_004178c0(local_10);
      FUN_00598c60();
    }
    puVar2 = (undefined4 *)FUN_004178c0(local_10);
    FUN_0057e720(*puVar2);
    piVar3 = (int *)FUN_004178c0(local_10);
    local_18 = (undefined4 *)*piVar3;
    local_14 = local_18;
    if (local_18 != (undefined4 *)0x0) {
      (**(code **)*local_18)(1);
    }
  }
  FUN_004ec330();
  for (local_10 = 0; local_10 < DAT_009dfef8; local_10 = local_10 + 1) {
    puVar2 = (undefined4 *)FUN_004178c0(local_10);
    FUN_0057e720(*puVar2);
    piVar3 = (int *)FUN_004178c0(local_10);
    local_20 = (undefined4 *)*piVar3;
    local_1c = local_20;
    if (local_20 != (undefined4 *)0x0) {
      (**(code **)*local_20)(1);
    }
  }
  FUN_004ec330();
  FUN_004ec370();
  FUN_00560d90();
  DAT_008bf300 = 0;
  DAT_009dfec8 = 0;
  DAT_008bf2fc = 0;
  FUN_0057e6b0(FUN_004da150,0);
  DAT_007686d4 = 0xffffffff;
  DAT_008bf20c = 0;
  DAT_0077c9fa = 0;
  DAT_0076202c = 0xffffffff;
  _DAT_00762030 = 0xffffffff;
  DAT_009dfead = 0;
  DAT_009dfeae = 0;
  DAT_008bf1e4 = 0;
  local_c = FUN_0057e640(FUN_004c7040,0);
  FUN_0057e2d0();
  DAT_008c4bcc = 0;
  *(undefined1 *)(DAT_009e2dfc + 0x1ce) = 1;
  FUN_004de680();
  cVar1 = FUN_004ec200();
  if ((cVar1 != '\0') || (cVar1 = FUN_004ec220(), cVar1 != '\0')) {
    FUN_00507620();
  }
  FUN_00417170(0);
  cVar1 = FUN_004ec290();
  if (cVar1 == '\0') {
    FUN_004f46e0();
  }
  cVar1 = FUN_005a9600(DAT_009dfe48);
  if (cVar1 != '\0') {
    local_24 = 1;
    cVar1 = FUN_0040a200(&local_24);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_009dfe48);
    }
  }
  if (DAT_007ab517 != '\0') {
    DAT_007ab517 = '\0';
  }
  if ((DAT_007ab51c != '\0') || (DAT_007ab51d != '\0')) {
    FUN_0057e4c0(0x32,FUN_004e16f0,0);
  }
  if (DAT_007ab51e != '\0') {
    FUN_0057e4c0(0x32,FUN_004e17c0,0);
  }
  if (local_c == 0) {
    FUN_0057e4c0(60000,FUN_004c7040,0);
  }
  else {
    iVar4 = FUN_0057e7c0();
    if (local_c - iVar4 < 1) {
      local_30 = 1;
    }
    else {
      local_30 = FUN_0057e7c0();
      local_30 = local_c - local_30;
    }
    FUN_0057e4c0(local_30,FUN_004c7040,0);
  }
  if (DAT_008bf158 != '\0') {
    FUN_0057e4c0(15000,FUN_004e1880,0);
  }
  if (DAT_008bf846 != '\0') {
    FUN_0057e4c0(5000,FUN_004e1890,0);
  }
  FUN_005da290();
  if (DAT_009e2e3a != '\0') {
    FUN_005fd4a0();
  }
  FUN_0060b7b0();
  FUN_0060b3a0();
  DAT_007ab1fc = 0;
  for (local_10 = 3; -1 < local_10; local_10 = local_10 + -1) {
    FUN_004d9ea0(local_10);
  }
  FUN_0043e7d0();
  iVar4 = (int)DAT_009e2e28;
  uVar5 = FUN_00402800(iVar4);
  FUN_006034b0(uVar5,iVar4);
  return;
}



/* ===== 4de680  FUN_004de680  size=31 ===== */

void __fastcall FUN_004de680(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* ===== 4de6a0  FUN_004de6a0  size=1148 ===== */

void FUN_004de6a0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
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
  
  FUN_0040cf40();
  if (DAT_007ab51e != '\0') {
    param_1 = DAT_007686e8;
  }
  local_3c = 0;
  cVar1 = FUN_0040a3f0(&local_3c);
  if ((cVar1 != '\0') || (param_1 < 0xf)) {
    local_24 = 0;
    local_40 = 2;
    cVar1 = FUN_0040a200(&local_40);
    if (cVar1 != '\0') {
      local_24 = 1;
    }
    if (DAT_007ab51e == '\0') {
      local_48 = 0;
      cVar1 = FUN_0040a3f0(&local_48);
      if (cVar1 == '\0') {
        local_68 = param_1;
      }
      else {
        local_68 = local_24;
      }
      FUN_00550ce0(local_68,0);
    }
    else {
      local_44 = 0;
      cVar1 = FUN_0040a3f0(&local_44);
      if (cVar1 == '\0') {
        local_64 = param_1;
      }
      else {
        local_64 = local_24;
      }
      FUN_00550ce0(local_64,1);
    }
    FUN_00548f30(DAT_008bf818);
    local_28 = 0;
    for (local_18 = 0; local_18 < DAT_009dfeec; local_18 = local_18 + 1) {
      piVar2 = (int *)FUN_004178c0(local_18);
      local_1c = *piVar2;
      local_2c = *(int *)(DAT_009dfec8 + 0x34) - *(int *)(local_1c + 0x34);
      local_30 = *(int *)(DAT_009dfec8 + 0x38) - *(int *)(local_1c + 0x38);
      if ((((local_2c < 0x24) && (-0x24 < local_2c)) && (local_30 < 0x10)) && (-0x10 < local_30)) {
        local_4c = 0;
        cVar1 = FUN_0040a200(&local_4c);
        if (cVar1 == '\0') {
          if (local_1c == DAT_009dfec8) {
            local_20 = 5;
          }
          else {
            local_50 = 2;
            cVar1 = FUN_0040a200(&local_50);
            if (cVar1 == '\0') {
              local_20 = 0;
            }
            else {
              cVar1 = FUN_0059c4a0();
              if (cVar1 == '\0') {
                local_20 = 0;
              }
              else {
                local_20 = 5;
              }
            }
          }
        }
        else if (DAT_007ab51e == '\0') {
          if (*(char *)(local_1c + 0x16) < '\x10') {
            local_70 = (int)*(char *)(local_1c + 0x16);
          }
          else {
            local_70 = 0xf;
          }
          local_20 = local_70;
        }
        else {
          cVar1 = FUN_0059c0d0();
          if (cVar1 == '\x05') {
            local_20 = 0xe;
          }
          else {
            cVar1 = FUN_0059c0d0();
            if (cVar1 == '\x03') {
              local_20 = 5;
            }
            else {
              if (*(char *)(local_1c + 0x16) < '\x10') {
                local_6c = (int)*(char *)(local_1c + 0x16);
              }
              else {
                local_6c = 0xf;
              }
              local_20 = local_6c;
            }
          }
        }
      }
      else {
        local_20 = 0;
      }
      if (0 < local_20) {
        uVar3 = FUN_00546740(local_58);
        FUN_0040cf50(local_60,uVar3);
        local_14 = (local_c + 0x18) - DAT_008bf908;
        local_10 = (local_8 + 6) - DAT_008bf90c;
        if (*(char *)(local_1c + 0x14) == *(char *)(local_1c + 0x1c)) {
          local_34 = FUN_0059c7b0();
          if (local_34 == 0xc) {
            local_14 = local_14 +
                       *(int *)(&DAT_00767af8 +
                               *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x60);
            local_10 = local_10 +
                       *(int *)(&DAT_00767afc +
                               *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x60);
          }
          else if (local_34 == 8) {
            local_14 = local_14 +
                       *(int *)(&DAT_00767f78 +
                               *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x40);
            local_10 = local_10 +
                       *(int *)(&DAT_00767f7c +
                               *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x40);
          }
          else if (local_34 == 6) {
            local_14 = local_14 +
                       *(int *)(&DAT_00767df8 +
                               *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x30);
            local_10 = local_10 +
                       *(int *)(&DAT_00767dfc +
                               *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x30);
          }
          else {
            local_38 = (int)*(char *)(local_1c + 0x17);
            if (3 < local_38) {
              local_38 = 3;
            }
            local_14 = local_14 +
                       *(int *)(*(char *)(local_1c + 0x15) * 0x20 + 0x7679f8 + local_38 * 8);
            local_10 = local_10 +
                       *(int *)(*(char *)(local_1c + 0x15) * 0x20 + 0x7679fc + local_38 * 8);
          }
        }
        FUN_00548e00(DAT_008bf818,*(undefined4 *)(&DAT_008bf750 + local_20 * 4),
                     local_14 - *(int *)(&DAT_008bf790 + local_20 * 8) >> 1 & 0xfffffffc,
                     local_10 - *(int *)(&DAT_008bf794 + local_20 * 8) >> 1,
                     *(undefined4 *)(&DAT_008bf790 + local_20 * 8),
                     *(undefined4 *)(&DAT_008bf794 + local_20 * 8));
        local_28 = local_28 + local_20;
        if (699 < local_28) {
          return;
        }
      }
    }
  }
  return;
}



/* ===== 4deb20  FUN_004deb20  size=849 ===== */

void FUN_004deb20(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  int local_2c;
  int local_28;
  short local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0040cf40();
  local_18 = 0;
  do {
    if (DAT_009dfeec <= local_18) {
      return;
    }
    piVar2 = (int *)FUN_004178c0(local_18);
    local_20 = *piVar2;
    if (*(int *)(local_20 + 0xc) == DAT_008bf354) {
      local_1c = 1;
LAB_004dec0b:
      uVar3 = FUN_00546740(local_34);
      FUN_0040cf50(local_3c,uVar3);
      local_14 = local_c + 0x11;
      cVar1 = FUN_004010f0((int)*(short *)(local_20 + 0x18));
      local_24 = (-(ushort)(cVar1 != '\0') & 10) + 0x28;
      local_10 = (local_8 - local_24) + -0xc;
      if (*(char *)(local_20 + 0x14) == *(char *)(local_20 + 0x1c)) {
        local_28 = FUN_0059c7b0();
        if (local_28 == 0xc) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767af8 +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x60);
          local_10 = local_10 +
                     *(int *)(&DAT_00767afc +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x60);
        }
        else if (local_28 == 8) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767f78 +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x40);
          local_10 = local_10 +
                     *(int *)(&DAT_00767f7c +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x40);
        }
        else if (local_28 == 6) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767df8 +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x30);
          local_10 = local_10 +
                     *(int *)(&DAT_00767dfc +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x30);
        }
        else {
          local_2c = (int)*(char *)(local_20 + 0x17);
          if (3 < local_2c) {
            local_2c = 3;
          }
          local_14 = local_14 +
                     *(int *)(*(char *)(local_20 + 0x15) * 0x20 + 0x7679f8 + local_2c * 8);
          local_10 = local_10 +
                     *(int *)(*(char *)(local_20 + 0x15) * 0x20 + 0x7679fc + local_2c * 8);
        }
      }
      if ((DAT_008bf85c != 0) &&
         ((DAT_009dfec8 == local_20 || ((*(char *)(local_20 + 0x26) == '\0' && (0 < local_10)))))) {
        FUN_00548140(local_10 * param_2 + param_1 + local_14 * 2,
                     DAT_008bf85c + *(int *)(local_1c * 4 + 0x8bf308) * 0x180);
        *(int *)(local_1c * 4 + 0x8bf32c) = *(int *)(local_1c * 4 + 0x8bf32c) + DAT_008bf848;
        if (99 < *(uint *)(local_1c * 4 + 0x8bf32c)) {
          *(undefined4 *)(local_1c * 4 + 0x8bf32c) = 0;
          *(int *)(local_1c * 4 + 0x8bf308) = *(int *)(local_1c * 4 + 0x8bf308) + 1;
          if (0xb < *(int *)(local_1c * 4 + 0x8bf308)) {
            *(undefined4 *)(local_1c * 4 + 0x8bf308) = 0;
          }
        }
      }
    }
    else {
      if (*(int *)(local_20 + 0xc) == DAT_008bf35c) {
        local_1c = 3;
        goto LAB_004dec0b;
      }
      if (*(int *)(local_20 + 0xc) == DAT_008bf360) {
        local_1c = 4;
        goto LAB_004dec0b;
      }
      if (*(int *)(local_20 + 0xc) == DAT_008bf364) {
        local_1c = 5;
        goto LAB_004dec0b;
      }
      if (*(int *)(local_20 + 0xc) == DAT_008bf368) {
        local_1c = 6;
        goto LAB_004dec0b;
      }
      if (*(int *)(local_20 + 0xc) == DAT_008bf36c) {
        local_1c = 7;
        goto LAB_004dec0b;
      }
      if (*(int *)(local_20 + 0xc) == DAT_008bf370) {
        local_1c = 8;
        goto LAB_004dec0b;
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}



/* ===== 4dee80  FUN_004dee80  size=545 ===== */

void FUN_004dee80(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0040cf40();
  local_1c = 1;
  for (local_18 = 0; local_18 < DAT_009dfeec; local_18 = local_18 + 1) {
    piVar1 = (int *)FUN_004178c0(local_18);
    local_20 = *piVar1;
    if ((*(char *)(local_20 + 0x129) != '\0') && (*(char *)(local_20 + 0x27) == '\x01')) {
      uVar2 = FUN_00546740(local_30);
      FUN_0040cf50(local_38,uVar2);
      local_14 = local_c + 9;
      local_10 = local_8 + -0x43;
      if (*(char *)(local_20 + 0x14) == *(char *)(local_20 + 0x1c)) {
        local_24 = FUN_0059c7b0();
        if (local_24 == 0xc) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767af8 +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x60);
          local_10 = local_10 +
                     *(int *)(&DAT_00767afc +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x60);
        }
        else if (local_24 == 8) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767f78 +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x40);
          local_10 = local_10 +
                     *(int *)(&DAT_00767f7c +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x40);
        }
        else if (local_24 == 6) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767df8 +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x30);
          local_10 = local_10 +
                     *(int *)(&DAT_00767dfc +
                             *(char *)(local_20 + 0x17) * 8 + *(char *)(local_20 + 0x15) * 0x30);
        }
        else {
          local_28 = (int)*(char *)(local_20 + 0x17);
          if (3 < local_28) {
            local_28 = 3;
          }
          local_14 = local_14 +
                     *(int *)(*(char *)(local_20 + 0x15) * 0x20 + 0x7679f8 + local_28 * 8);
          local_10 = local_10 +
                     *(int *)(*(char *)(local_20 + 0x15) * 0x20 + 0x7679fc + local_28 * 8);
        }
      }
      if ((DAT_009dfec8 == local_20) || ((*(char *)(local_20 + 0x26) == '\0' && (0 < local_10)))) {
        puVar3 = &DAT_009e12b0;
        iVar4 = local_14;
        iVar5 = local_10;
        uVar2 = FUN_00458cf0(0x86d);
        FUN_00547330(param_1,uVar2,puVar3,iVar4,iVar5);
      }
    }
  }
  return;
}



/* ===== 4df0b0  FUN_004df0b0  size=710 ===== */

void FUN_004df0b0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0040cf40();
  for (local_18 = 0; local_18 < DAT_009dfeec; local_18 = local_18 + 1) {
    piVar1 = (int *)FUN_004178c0(local_18);
    local_1c = *piVar1;
    if (*(char *)(local_1c + 0x28) != '\0') {
      uVar2 = FUN_00546740(local_2c);
      FUN_0040cf50(local_34,uVar2);
      local_14 = local_c + 0x11;
      local_10 = local_8 + -0x34;
      if (*(char *)(local_1c + 0x14) == *(char *)(local_1c + 0x1c)) {
        local_20 = FUN_0059c7b0();
        if (local_20 == 0xc) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767af8 +
                             *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x60);
          local_10 = local_10 +
                     *(int *)(&DAT_00767afc +
                             *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x60);
        }
        else if (local_20 == 8) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767f78 +
                             *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x40);
          local_10 = local_10 +
                     *(int *)(&DAT_00767f7c +
                             *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x40);
        }
        else if (local_20 == 6) {
          local_14 = local_14 +
                     *(int *)(&DAT_00767df8 +
                             *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x30);
          local_10 = local_10 +
                     *(int *)(&DAT_00767dfc +
                             *(char *)(local_1c + 0x17) * 8 + *(char *)(local_1c + 0x15) * 0x30);
        }
        else {
          local_24 = (int)*(char *)(local_1c + 0x17);
          if (3 < local_24) {
            local_24 = 3;
          }
          local_14 = local_14 +
                     *(int *)(*(char *)(local_1c + 0x15) * 0x20 + 0x7679f8 + local_24 * 8);
          local_10 = local_10 +
                     *(int *)(*(char *)(local_1c + 0x15) * 0x20 + 0x7679fc + local_24 * 8);
        }
      }
      if ((((*(char *)(local_1c + 0x26) == '\0') && (0 < local_10)) && (local_1c != DAT_008bf300))
         && (*(int *)(local_1c + 0x50) != 0)) {
        if (*(int *)(local_1c + 0x5c) == 0) {
          if ((local_1c == DAT_009dfec8) && (DAT_007686c8 != '\0')) {
            uVar2 = FUN_004493f0((local_10 + -0xc) * param_2 + param_1 + local_14 * 2,
                                 *(undefined4 *)(local_1c + 0x50));
            *(undefined4 *)(local_1c + 0x5c) = uVar2;
          }
          else {
            uVar2 = FUN_004493f0(local_10 * param_2 + param_1 + local_14 * 2,
                                 *(undefined4 *)(local_1c + 0x50));
            *(undefined4 *)(local_1c + 0x5c) = uVar2;
          }
        }
        else if ((local_1c == DAT_009dfec8) && (DAT_007686c8 != '\0')) {
          FUN_00548140((local_10 + -0xc) * param_2 + param_1 + local_14 * 2,
                       *(undefined4 *)(local_1c + 0x5c));
        }
        else {
          FUN_00548140(local_10 * param_2 + param_1 + local_14 * 2,*(undefined4 *)(local_1c + 0x5c))
          ;
        }
      }
    }
  }
  return;
}



/* ===== 4df380  FUN_004df380  size=290 ===== */

void FUN_004df380(void)

{
  char local_11;
  int local_10;
  FILE *local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x280; local_8 = local_8 + 1) {
    for (local_10 = 0; local_10 < 0x1a4; local_10 = local_10 + 1) {
      *(undefined4 *)(&DAT_007adb20 + local_10 * 4 + local_8 * 0x690) = 0;
    }
  }
  local_c = fopen(s_shade_dat_00717498,&DAT_00717494);
  if (local_c != (FILE *)0x0) {
    fseek(local_c,0,0);
    for (local_8 = 0; local_8 < 0x280; local_8 = local_8 + 1) {
      for (local_10 = 0; local_10 < 0x1a4; local_10 = local_10 + 1) {
        fscanf(local_c,&DAT_007174a4,&local_11);
        if (local_11 < '\n') {
          *(int *)(&DAT_007adb20 + local_10 * 4 + local_8 * 0x690) = (int)local_11;
        }
        else {
          *(undefined4 *)(&DAT_007adb20 + local_10 * 4 + local_8 * 0x690) = 9;
        }
      }
    }
    fclose(local_c);
  }
  return;
}



/* ===== 4df4b0  FUN_004df4b0  size=302 ===== */

void FUN_004df4b0(void)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 local_c [4];
  void *local_8;
  
  DAT_008bf1e0 = 0;
  FUN_004ec540();
  local_10 = (void *)FUN_004684a0(s_flower_tbl_007174a8,local_c,1);
  if (local_10 != (void *)0x0) {
    local_8 = local_10;
    local_14 = FUN_004a1a20(&local_10);
    for (local_18 = 0; local_18 < local_14; local_18 = local_18 + 1) {
      FUN_004df5e0();
      local_38 = FUN_004a1a20(&local_10);
      local_34 = FUN_004a1a20(&local_10);
      local_30 = FUN_004a1a20(&local_10);
      local_2c = FUN_004a1a20(&local_10);
      local_28 = FUN_004a1a20(&local_10);
      local_24 = FUN_004a1a20(&local_10);
      local_22 = FUN_004a1a20(&local_10);
      local_20 = FUN_004a1a20(&local_10);
      local_1e = FUN_004a1a20(&local_10);
      local_1c = 0;
      FUN_004ec4c0(&local_38);
    }
    free(local_8);
  }
  return;
}



/* ===== 4df5e0  FUN_004df5e0  size=25 ===== */

undefined4 __fastcall FUN_004df5e0(undefined4 param_1)

{
  FUN_004292f0();
  return param_1;
}



/* ===== 4df600  FUN_004df600  size=3091 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df600(void)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008bd320 + local_8 * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008bd324 + local_8 * 0x24) = (iVar1 * 0x1e0) / 0x7fff;
    iVar1 = rand();
    *(uint *)(&DAT_008bd328 + local_8 * 0x24) = (uint)(iVar1 * 0x18) >> 0xf;
    iVar1 = *(int *)(&DAT_008bd324 + local_8 * 0x24);
    iVar2 = rand();
    *(int *)(&DAT_008bd338 + local_8 * 0x24) =
         iVar1 + 0xc + (iVar2 * (0x1e0 - *(int *)(&DAT_008bd324 + local_8 * 0x24))) / 0x7fff;
    *(undefined4 *)(&DAT_008bd32c + local_8 * 0x24) = 0x32;
    *(undefined4 *)(&DAT_008bd330 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008bd334 + local_8 * 0x24) = 3;
  }
  for (local_8 = 0x40; local_8 < 0x96; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008bd320 + local_8 * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008bd324 + local_8 * 0x24) = (iVar1 * 0x1e0) / 0x7fff;
    iVar1 = rand();
    *(uint *)(&DAT_008bd328 + local_8 * 0x24) = (uint)(iVar1 * 0x18) / 0x7fff;
    iVar1 = *(int *)(&DAT_008bd324 + local_8 * 0x24);
    iVar2 = rand();
    *(int *)(&DAT_008bd338 + local_8 * 0x24) =
         iVar1 + 0xc + (iVar2 * (0x1e0 - *(int *)(&DAT_008bd324 + local_8 * 0x24))) / 0x7fff;
    *(undefined4 *)(&DAT_008bd32c + local_8 * 0x24) = 0x3c;
    *(undefined4 *)(&DAT_008bd330 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008bd334 + local_8 * 0x24) = 2;
  }
  for (local_8 = 0x96; local_8 < 0xb0; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008bd320 + local_8 * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008bd324 + local_8 * 0x24) = (iVar1 * 0x1e0) / 0x7fff;
    iVar1 = rand();
    *(uint *)(&DAT_008bd328 + local_8 * 0x24) = (uint)(iVar1 * 0x18) / 0x7fff;
    iVar1 = *(int *)(&DAT_008bd324 + local_8 * 0x24);
    iVar2 = rand();
    *(int *)(&DAT_008bd338 + local_8 * 0x24) =
         iVar1 + 0xc + (iVar2 * (0x1e0 - *(int *)(&DAT_008bd324 + local_8 * 0x24))) / 0x7fff;
    *(undefined4 *)(&DAT_008bd32c + local_8 * 0x24) = 0x46;
    *(undefined4 *)(&DAT_008bd330 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008bd334 + local_8 * 0x24) = 1;
  }
  for (local_8 = 0xb0; local_8 < 0xc0; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008bd320 + local_8 * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008bd324 + local_8 * 0x24) = (iVar1 * 0x1e0) / 0x7fff;
    iVar1 = rand();
    *(uint *)(&DAT_008bd328 + local_8 * 0x24) = (uint)(iVar1 * 0x18) / 0x7fff;
    iVar1 = *(int *)(&DAT_008bd324 + local_8 * 0x24);
    iVar2 = rand();
    *(int *)(&DAT_008bd338 + local_8 * 0x24) =
         iVar1 + 0xc + (iVar2 * (0x1e0 - *(int *)(&DAT_008bd324 + local_8 * 0x24))) / 0x7fff;
    *(undefined4 *)(&DAT_008bd32c + local_8 * 0x24) = 0x50;
    *(undefined4 *)(&DAT_008bd330 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008bd334 + local_8 * 0x24) = 0;
  }
  for (local_8 = 0; local_8 < 0x76; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008b8b20 + local_8 * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008b8b28 + local_8 * 0x24) = iVar1;
    iVar1 = rand();
    *(int *)(&DAT_008b8b38 + local_8 * 0x24) = iVar1 % 0xfa + 1;
    iVar1 = rand();
    *(int *)(&DAT_008b8b24 + local_8 * 0x24) = iVar1 % *(int *)(&DAT_008b8b38 + local_8 * 0x24);
    *(undefined4 *)(&DAT_008b8b2c + local_8 * 0x24) = 0x18;
    *(undefined4 *)(&DAT_008b8b30 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b34 + local_8 * 0x24) = 3;
    *(undefined4 *)(&DAT_008b8b3c + local_8 * 0x24) =
         *(undefined4 *)(&DAT_008b8b38 + local_8 * 0x24);
    *(undefined4 *)(&DAT_008b8b40 + local_8 * 0x24) = 0;
  }
  for (local_8 = 0x76; local_8 < 0xec; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008b8b20 + local_8 * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008b8b28 + local_8 * 0x24) = iVar1;
    iVar1 = rand();
    *(int *)(&DAT_008b8b38 + local_8 * 0x24) = iVar1 % 0xfa + 200;
    iVar1 = rand();
    *(int *)(&DAT_008b8b24 + local_8 * 0x24) = iVar1 % *(int *)(&DAT_008b8b38 + local_8 * 0x24);
    *(undefined4 *)(&DAT_008b8b2c + local_8 * 0x24) = 0x18;
    *(undefined4 *)(&DAT_008b8b30 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b34 + local_8 * 0x24) = 2;
    *(undefined4 *)(&DAT_008b8b3c + local_8 * 0x24) =
         *(undefined4 *)(&DAT_008b8b38 + local_8 * 0x24);
    *(undefined4 *)(&DAT_008b8b40 + local_8 * 0x24) = 0;
  }
  for (local_8 = 0xec; local_8 < 0xf6; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008b8b20 + local_8 * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008b8b28 + local_8 * 0x24) = iVar1;
    *(undefined4 *)(&DAT_008b8b2c + local_8 * 0x24) = 0x18;
    *(undefined4 *)(&DAT_008b8b38 + local_8 * 0x24) = 0x1e5;
    iVar1 = rand();
    *(int *)(&DAT_008b8b24 + local_8 * 0x24) = iVar1 % *(int *)(&DAT_008b8b38 + local_8 * 0x24);
    *(undefined4 *)(&DAT_008b8b30 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b34 + local_8 * 0x24) = 1;
    *(undefined4 *)(&DAT_008b8b3c + local_8 * 0x24) =
         *(undefined4 *)(&DAT_008b8b38 + local_8 * 0x24);
    *(undefined4 *)(&DAT_008b8b40 + local_8 * 0x24) = 0;
  }
  for (local_8 = 0xf6; local_8 < 0x100; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008b8b20 + local_8 * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008b8b28 + local_8 * 0x24) = iVar1;
    *(undefined4 *)(&DAT_008b8b2c + local_8 * 0x24) = 0x18;
    *(undefined4 *)(&DAT_008b8b38 + local_8 * 0x24) = 0x1e5;
    iVar1 = rand();
    *(int *)(&DAT_008b8b24 + local_8 * 0x24) = iVar1 % *(int *)(&DAT_008b8b38 + local_8 * 0x24);
    *(undefined4 *)(&DAT_008b8b30 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b34 + local_8 * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b3c + local_8 * 0x24) =
         *(undefined4 *)(&DAT_008b8b38 + local_8 * 0x24);
    *(undefined4 *)(&DAT_008b8b40 + local_8 * 0x24) = 0;
  }
  for (local_8 = 0; local_8 < 0x76; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008b8b20 + (local_8 + 0x100) * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008b8b28 + (local_8 + 0x100) * 0x24) = iVar1;
    iVar1 = rand();
    *(int *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24) = iVar1 % 0xfa + 1;
    iVar1 = rand();
    *(int *)(&DAT_008b8b24 + (local_8 + 0x100) * 0x24) =
         iVar1 % *(int *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24);
    *(undefined4 *)(&DAT_008b8b2c + (local_8 + 0x100) * 0x24) = 0x18;
    *(undefined4 *)(&DAT_008b8b30 + (local_8 + 0x100) * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b34 + (local_8 + 0x100) * 0x24) = 3;
    *(undefined4 *)(&DAT_008b8b3c + (local_8 + 0x100) * 0x24) =
         *(undefined4 *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24);
    *(undefined4 *)(&DAT_008b8b40 + (local_8 + 0x100) * 0x24) = 0;
  }
  for (local_8 = 0x76; local_8 < 0xec; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008b8b20 + (local_8 + 0x100) * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008b8b28 + (local_8 + 0x100) * 0x24) = iVar1;
    iVar1 = rand();
    *(int *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24) = iVar1 % 0xfa + 200;
    iVar1 = rand();
    *(int *)(&DAT_008b8b24 + (local_8 + 0x100) * 0x24) =
         iVar1 % *(int *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24);
    *(undefined4 *)(&DAT_008b8b2c + (local_8 + 0x100) * 0x24) = 0x18;
    *(undefined4 *)(&DAT_008b8b30 + (local_8 + 0x100) * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b34 + (local_8 + 0x100) * 0x24) = 2;
    *(undefined4 *)(&DAT_008b8b3c + (local_8 + 0x100) * 0x24) =
         *(undefined4 *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24);
    *(undefined4 *)(&DAT_008b8b40 + (local_8 + 0x100) * 0x24) = 0;
  }
  for (local_8 = 0xec; local_8 < 0xf6; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008b8b20 + (local_8 + 0x100) * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008b8b28 + (local_8 + 0x100) * 0x24) = iVar1;
    *(undefined4 *)(&DAT_008b8b2c + (local_8 + 0x100) * 0x24) = 0x18;
    *(undefined4 *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24) = 0x1e5;
    iVar1 = rand();
    *(int *)(&DAT_008b8b24 + (local_8 + 0x100) * 0x24) =
         iVar1 % *(int *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24);
    *(undefined4 *)(&DAT_008b8b30 + (local_8 + 0x100) * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b34 + (local_8 + 0x100) * 0x24) = 1;
    *(undefined4 *)(&DAT_008b8b3c + (local_8 + 0x100) * 0x24) =
         *(undefined4 *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24);
    *(undefined4 *)(&DAT_008b8b40 + (local_8 + 0x100) * 0x24) = 0;
  }
  for (local_8 = 0xf6; local_8 < 0x100; local_8 = local_8 + 1) {
    iVar1 = rand();
    *(int *)(&DAT_008b8b20 + (local_8 + 0x100) * 0x24) = (iVar1 * 800) / 0x7fff;
    iVar1 = rand();
    *(int *)(&DAT_008b8b28 + (local_8 + 0x100) * 0x24) = iVar1;
    *(undefined4 *)(&DAT_008b8b2c + (local_8 + 0x100) * 0x24) = 0x18;
    *(undefined4 *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24) = 0x1e5;
    iVar1 = rand();
    *(int *)(&DAT_008b8b24 + (local_8 + 0x100) * 0x24) =
         iVar1 % *(int *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24);
    *(undefined4 *)(&DAT_008b8b30 + (local_8 + 0x100) * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b34 + (local_8 + 0x100) * 0x24) = 0;
    *(undefined4 *)(&DAT_008b8b3c + (local_8 + 0x100) * 0x24) =
         *(undefined4 *)(&DAT_008b8b38 + (local_8 + 0x100) * 0x24);
    *(undefined4 *)(&DAT_008b8b40 + (local_8 + 0x100) * 0x24) = 0;
  }
  DAT_008bf1e4 = 0;
  DAT_008bf1e8 = 0;
  DAT_008bf1dc = 0;
  DAT_008bf1e0 = 0;
  _DAT_008bef44 = 0x400;
  DAT_008beebc = 0;
  return;
}



