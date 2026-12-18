/* ===== 690000  FUN_00690000  size=157 ===== */

void __thiscall FUN_00690000(int param_1,char param_2)

{
  undefined4 uVar1;
  
  FUN_00678640(param_2);
  if (param_2 != '\0') {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x238) + 0xd8) + 0x58))(0,1,1);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x23c) + 0xd8) + 0x58))(0,1,1);
    uVar1 = FUN_0068ffb0();
    *(undefined4 *)(param_1 + 0x224) = uVar1;
    FUN_006900a0(*(undefined4 *)(param_1 + 0x224));
  }
  return;
}



/* ===== 6900a0  FUN_006900a0  size=440 ===== */

void __thiscall FUN_006900a0(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar2 = param_2 & 0x80000001;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
  }
  if (uVar2 != 0) {
    param_2 = param_2 - 1;
  }
  cVar1 = FUN_0068ff50(param_2);
  if (cVar1 == '\0') {
    FUN_00690300(&DAT_00729b0d);
    *(undefined1 *)(*(int *)(param_1 + 0x228) + 0x9d) = 1;
  }
  else {
    uVar3 = FUN_00690260(param_2);
    FUN_00690300(uVar3);
    *(undefined1 *)(*(int *)(param_1 + 0x228) + 0x9d) = 0;
  }
  iVar4 = FUN_006902c0();
  if ((int)(param_2 + 1) < iVar4) {
    cVar1 = FUN_0068ff50(param_2 + 1);
    if (cVar1 == '\0') {
      FUN_00690330(&DAT_00729b0f);
      *(undefined1 *)(*(int *)(param_1 + 0x22c) + 0x9d) = 1;
    }
    else {
      uVar3 = FUN_00690260(param_2 + 1);
      FUN_00690330(uVar3);
      *(undefined1 *)(*(int *)(param_1 + 0x22c) + 0x9d) = 0;
    }
  }
  else {
    FUN_00690330(&DAT_00729b0e);
    *(undefined1 *)(*(int *)(param_1 + 0x22c) + 0x9d) = 0;
  }
  sprintf(local_18,&DAT_00729bb8,param_2 + 1);
  (**(code **)(**(int **)(param_1 + 0x230) + 0x8c))(local_18);
  sprintf(local_18,&DAT_00729bc0,param_2 + 2);
  (**(code **)(**(int **)(param_1 + 0x234) + 0x8c))(local_18);
  *(uint *)(param_1 + 0x224) = param_2;
  FUN_006ccf30();
  return;
}



/* ===== 690260  FUN_00690260  size=28 ===== */

void FUN_00690260(undefined4 param_1)

{
  FUN_00690280(param_1);
  return;
}



/* ===== 690280  FUN_00690280  size=50 ===== */

undefined4 __thiscall FUN_00690280(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if ((-1 < (int)param_2) && (uVar1 = FUN_00417940(param_1), param_2 < uVar1)) {
    puVar2 = (undefined4 *)FUN_00690960(param_2);
    return *puVar2;
  }
  return 0;
}



/* ===== 6902c0  FUN_006902c0  size=22 ===== */

void __fastcall FUN_006902c0(undefined4 param_1)

{
  FUN_006902e0(param_1);
  return;
}



/* ===== 6902e0  FUN_006902e0  size=19 ===== */

void __fastcall FUN_006902e0(undefined4 param_1)

{
  FUN_00417940(param_1);
  return;
}



/* ===== 690300  FUN_00690300  size=33 ===== */

void FUN_00690300(undefined4 param_1)

{
  FUN_00659400(param_1,1);
  return;
}



/* ===== 690330  FUN_00690330  size=33 ===== */

void FUN_00690330(undefined4 param_1)

{
  FUN_00659400(param_1,1);
  return;
}



/* ===== 690360  FUN_00690360  size=53 ===== */

void FUN_00690360(undefined4 param_1,undefined4 param_2)

{
  FUN_00659400(param_1,1);
  FUN_00659400(param_2,1);
  return;
}



/* ===== 6903a0  FUN_006903a0  size=135 ===== */

void __thiscall FUN_006903a0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x60))(s_Bookmark1_Button_00729bc8);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_2 + 0x60))(s_Bookmark2_Button_00729bdc);
    if (cVar1 != '\0') {
      uVar2 = FUN_00690430(1);
      *(undefined4 *)(param_1 + 0x224) = uVar2;
    }
  }
  else {
    uVar2 = FUN_00690430(0);
    *(undefined4 *)(param_1 + 0x224) = uVar2;
  }
  FUN_006900a0(*(undefined4 *)(DAT_009e3930 + 0x224));
  return;
}



/* ===== 690430  FUN_00690430  size=28 ===== */

void FUN_00690430(undefined4 param_1)

{
  FUN_00690450(param_1);
  return;
}



/* ===== 690450  FUN_00690450  size=27 ===== */

undefined4 FUN_00690450(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006909b0(param_1);
  return *puVar1;
}



/* ===== 690470  FUN_00690470  size=470 ===== */

void __thiscall FUN_00690470(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x60))(s_FirstPage_Button_00729bf0);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_2 + 0x60))(s_Previous5Page_Button_00729c04);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_2 + 0x60))(s_PreviousPage_Button_00729c1c);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_2 + 0x60))(s_NextPage_Button_00729c30);
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*param_2 + 0x60))(s_Next5Page_Button_00729c40);
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(*param_2 + 0x60))(s_EndPage_Button_00729c54);
            if (cVar1 != '\0') {
              iVar2 = FUN_006902c0();
              *(int *)(param_1 + 0x224) = iVar2 + -1;
            }
          }
          else {
            iVar2 = FUN_006902c0();
            *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 5;
            if (iVar2 <= *(int *)(param_1 + 0x224)) {
              *(int *)(param_1 + 0x224) = iVar2 + -1;
            }
          }
        }
        else {
          iVar2 = FUN_006902c0();
          *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 2;
          if (iVar2 <= *(int *)(param_1 + 0x224)) {
            *(int *)(param_1 + 0x224) = iVar2 + -1;
          }
        }
      }
      else {
        *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + -2;
        if (*(int *)(param_1 + 0x224) < 0) {
          *(undefined4 *)(param_1 + 0x224) = 0;
        }
      }
    }
    else {
      *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + -5;
      if (*(int *)(param_1 + 0x224) < 0) {
        *(undefined4 *)(param_1 + 0x224) = 0;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x224) = 0;
  }
  FUN_006900a0(*(undefined4 *)(param_1 + 0x224));
  return;
}



/* ===== 690650  FUN_00690650  size=385 ===== */

uint __thiscall
FUN_00690650(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x84) == '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x238) + 0xb0) + 0x74))(&param_4);
    if ((cVar1 == '\0') && (*(char *)(*(int *)(*(int *)(param_1 + 0x238) + 0xd8) + 0x104) == '\0'))
    {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x238) + 0xd8) + 0x58))(0,1,1);
    }
    else {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x238) + 0xd8) + 0x58))(1,1,1);
    }
    cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x23c) + 0xb0) + 0x74))(&param_4);
    if ((cVar1 == '\0') && (*(char *)(*(int *)(*(int *)(param_1 + 0x23c) + 0xd8) + 0x104) == '\0'))
    {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x23c) + 0xd8) + 0x58))(0,1,1);
    }
    else {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x23c) + 0xd8) + 0x58))(1,1,1);
    }
    param_1 = FUN_006781e0(param_2,param_3,param_4,param_5);
  }
  return param_1;
}



/* ===== 6907e0  FUN_006907e0  size=109 ===== */

code * FUN_006907e0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_ExitButtonPressed_00729c64);
  if (iVar1 == 0) {
    pcVar2 = FUN_006908d0;
  }
  else {
    iVar1 = strcmp(param_1,s_BookmarkButtonPressed_00729c78);
    if (iVar1 == 0) {
      pcVar2 = FUN_00690900;
    }
    else {
      iVar1 = strcmp(param_1,s_NavigatorButtonPressed_00729c90);
      if (iVar1 == 0) {
        pcVar2 = FUN_00690930;
      }
      else {
        pcVar2 = (code *)FUN_00679d10(param_1);
      }
    }
  }
  return pcVar2;
}



/* ===== 690860  FUN_00690860  size=53 ===== */

code * FUN_00690860(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_KeyboardEvent_00729ca8);
  if (iVar1 == 0) {
    pcVar2 = FUN_006908a0;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 6908a0  FUN_006908a0  size=37 ===== */

bool FUN_006908a0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e3930 + 0x30))(0);
  }
  return param_2 == 0x1b;
}



/* ===== 6908d0  FUN_006908d0  size=40 ===== */

bool FUN_006908d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3930 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 690900  FUN_00690900  size=35 ===== */

bool FUN_00690900(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006903a0(param_1);
  }
  return param_2 == 0x202;
}



/* ===== 690930  FUN_00690930  size=35 ===== */

bool FUN_00690930(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_00690470(param_1);
  }
  return param_2 == 0x202;
}



/* ===== 690960  FUN_00690960  size=67 ===== */

void __thiscall FUN_00690960(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar1 = FUN_00417940(param_1);
  if (uVar1 <= param_2) {
    FUN_00690a00();
  }
  puVar2 = local_14;
  FUN_004178e0(local_c);
  FUN_00441db0(puVar2,param_2);
  FUN_00417aa0();
  return;
}



/* ===== 6909b0  FUN_006909b0  size=67 ===== */

void __thiscall FUN_006909b0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar1 = FUN_00433ce0(param_1);
  if (uVar1 <= param_2) {
    FUN_00690a80();
  }
  puVar2 = local_14;
  FUN_00433b40(local_c);
  FUN_004348c0(puVar2,param_2);
  FUN_00690b00();
  return;
}



/* ===== 690a00  FUN_00690a00  size=84 ===== */

void FUN_00690a00(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007043a9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_invalid_vector<T>_subscript_00726448);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073e4a0);
}



/* ===== 690a80  FUN_00690a80  size=84 ===== */

void FUN_00690a80(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007043d9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_invalid_vector<T>_subscript_00726448);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073e4a0);
}



/* ===== 690b00  FUN_00690b00  size=19 ===== */

void __fastcall FUN_00690b00(undefined4 param_1)

{
  FUN_00690b20(param_1);
  return;
}



/* ===== 690b20  FUN_00690b20  size=71 ===== */

undefined4 __fastcall FUN_00690b20(int param_1)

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



/* ===== 690b70  FID_conflict:bad_exception  size=93 ===== */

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
  puStack_c = &LAB_00704408;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677d20(param_2);
  *param_1 = &PTR_FUN_00729db4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 690bd0  FUN_00690bd0  size=44 ===== */

void * __thiscall FUN_00690bd0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 690c00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00704438;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00677f60(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 690c50  FUN_00690c50  size=33 ===== */

void __fastcall FUN_00690c50(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00678b50(s_HyperText_00729d88);
  *(undefined4 *)(param_1 + 0x1c8) = uVar1;
  return;
}



/* ===== 690c80  FUN_00690c80  size=79 ===== */

void __thiscall FUN_00690c80(int param_1,char param_2)

{
  FUN_00678640(param_2);
  if (param_2 != '\0') {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x1c8) + 0xd8) + 0x58))(0,1,1);
  }
  return;
}



/* ===== 690cd0  FUN_00690cd0  size=221 ===== */

uint __thiscall
FUN_00690cd0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x84) == '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1c8) + 0xb0) + 0x74))(&param_4);
    if ((cVar1 == '\0') && (*(char *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0xd8) + 0x104) == '\0'))
    {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c8) + 0xd8) + 0x58))(0,1,1);
    }
    else {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c8) + 0xd8) + 0x58))(1,1,1);
    }
    param_1 = FUN_006781e0(param_2,param_3,param_4,param_5);
  }
  return param_1;
}



/* ===== 690db0  FUN_00690db0  size=45 ===== */

void FUN_00690db0(undefined4 param_1)

{
  FUN_00678b50(s_HyperText_00729d94);
  FUN_00659400(param_1,1);
  return;
}



/* ===== 690de0  FUN_00690de0  size=53 ===== */

code * FUN_00690de0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_Close_00729da0);
  if (iVar1 == 0) {
    pcVar2 = FUN_00690e90;
  }
  else {
    pcVar2 = (code *)FUN_00679d10(param_1);
  }
  return pcVar2;
}



/* ===== 690e20  FUN_00690e20  size=53 ===== */

code * FUN_00690e20(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_Close_00729da8);
  if (iVar1 == 0) {
    pcVar2 = FUN_00690e60;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 690e60  FUN_00690e60  size=37 ===== */

bool FUN_00690e60(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e3934 + 0x30))(0);
  }
  return param_2 == 0x1b;
}



/* ===== 690e90  FUN_00690e90  size=40 ===== */

bool FUN_00690e90(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3934 + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 690ec0  FUN_00690ec0  size=15 ===== */

undefined1 FUN_00690ec0(void)

{
  return 1;
}



/* ===== 690ed0  FUN_00690ed0  size=15 ===== */

undefined1 FUN_00690ed0(void)

{
  return 1;
}



/* ===== 690ee0  FUN_00690ee0  size=41 ===== */

int __fastcall FUN_00690ee0(int param_1)

{
  *(undefined1 *)(param_1 + 5) = 0;
  strcpy((char *)(param_1 + 6),&DAT_00729e28);
  return param_1;
}



/* ===== 690f10  FUN_00690f10  size=520 ===== */

void __fastcall FUN_00690f10(undefined4 param_1)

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
    sprintf(local_114,s_____PhysicalDrive_d_00729e2c,local_8);
    local_118 = func_0x02d40417(local_114,0xc0000000,3,0,3,0,0);
    if (local_118 != -1) {
      local_134 = 0;
      memset(local_130,0,0x18);
      func_0x02d9075e(local_118,0x74080,0,0,local_130,0x18,&local_134,0);
      if (local_12d != 0) {
        local_135 = (-(((int)(uint)local_12d >> ((byte)local_8 & 0x1f) & 0x10U) != 0) & 0xb5U) -
                    0x14;
        memset(local_15c,0,0x21);
        memset(&DAT_009e3938,0,0x210);
        iVar1 = FUN_00691640(local_118,local_15c,&DAT_009e3938,local_135,local_8 & 0xff,&local_134);
        if (iVar1 != 0) {
          for (local_560 = 0; local_560 < 0x100; local_560 = local_560 + 1) {
            local_55c[local_560] = (uint)*(ushort *)(&DAT_009e3948 + local_560 * 2);
          }
          FUN_00691a70(local_8,local_55c);
          local_c = 1;
        }
      }
      func_0x02d404dc(local_118);
    }
  }
  FUN_006ccf30(param_1);
  return;
}



/* ===== 691120  FUN_00691120  size=86 ===== */

byte FUN_00691120(byte param_1)

{
  int iVar1;
  undefined1 local_5;
  
  iVar1 = tolower((uint)param_1);
  local_5 = (byte)iVar1;
  if ((local_5 < 0x30) || (0x39 < local_5)) {
    if ((0x60 < local_5) && (local_5 < 0x67)) {
      local_5 = local_5 + 0xa9;
    }
  }
  else {
    local_5 = local_5 - 0x30;
  }
  return local_5;
}



/* ===== 691180  FUN_00691180  size=644 ===== */

undefined4 FUN_00691180(int param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_24;
  int local_1c;
  byte local_16;
  byte local_15;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 < 0) {
    uVar3 = 0;
  }
  else if (*(char *)(param_1 + param_2) == -1) {
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    local_14 = param_2;
    while( true ) {
      if ((*(char *)(param_1 + local_14) == '\0') || (*(char *)(param_1 + local_14 + 1) == '\0'))
      goto LAB_0069128f;
      local_15 = *(byte *)(param_1 + local_14);
      local_16 = *(byte *)(param_1 + local_14 + 1);
      iVar4 = isspace((uint)local_15);
      if (iVar4 != 0) {
        local_15 = 0x30;
      }
      iVar4 = isspace((uint)local_16);
      if (iVar4 != 0) {
        local_16 = 0x30;
      }
      iVar4 = isxdigit((uint)local_15);
      if ((iVar4 == 0) || (iVar4 = isxdigit((uint)local_16), iVar4 == 0)) break;
      cVar1 = FUN_00691120(local_15);
      bVar2 = FUN_00691120(local_16);
      param_3[local_8] = cVar1 << 4 | bVar2;
      local_14 = local_14 + 2;
      local_8 = local_8 + 1;
    }
    local_8 = 0;
LAB_0069128f:
    if (local_8 == 0) {
      local_8 = 0;
      for (local_24 = param_2; *(char *)(param_1 + local_24) != '\0'; local_24 = local_24 + 1) {
        bVar2 = *(byte *)(param_1 + local_24);
        iVar4 = isprint((uint)bVar2);
        if (iVar4 == 0) {
          return 0;
        }
        param_3[local_8] = bVar2;
        local_8 = local_8 + 1;
      }
    }
    else {
      for (local_1c = 0; local_1c < local_8; local_1c = local_1c + 2) {
        cVar1 = param_3[local_1c];
        param_3[local_1c] = param_3[local_1c + 1];
        param_3[local_1c + 1] = cVar1;
      }
    }
    param_3[local_8] = '\0';
    local_10 = -1;
    local_c = -1;
    for (local_2c = 0; param_3[local_2c] != '\0'; local_2c = local_2c + 1) {
      iVar4 = isspace((int)param_3[local_2c]);
      if (iVar4 == 0) {
        if (local_c < 0) {
          local_c = local_2c;
        }
        local_10 = local_2c;
      }
    }
    if ((-1 < local_c) && (-1 < local_10)) {
      for (local_30 = local_c; (local_30 <= local_10 && (param_3[local_30] != '\0'));
          local_30 = local_30 + 1) {
        param_3[local_30 - local_c] = param_3[local_30];
      }
      param_3[local_30 - local_c] = '\0';
    }
    if (*param_3 == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}



/* ===== 691410  FUN_00691410  size=548 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_00691410(int param_1)

{
  char cVar1;
  int iVar2;
  char *_Source;
  uint local_2864;
  undefined4 local_2848;
  undefined1 local_2844 [4];
  int local_2840;
  uint local_282c;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  int local_120;
  char local_11c [268];
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    local_120 = 0;
    sprintf(local_11c,s_____PhysicalDrive_d_00729e40,local_8);
    local_120 = func_0x02d40417(local_11c,0,3,0,3,0,0);
    if (local_120 != -1) {
      local_2848 = 0;
      local_130 = 10000;
      memset(&local_12c,0,0xc);
      local_12c = 0;
      local_128 = 0;
      memset(local_2844,0,10000);
      iVar2 = func_0x02d9075e(local_120,0x2d1400,&local_12c,0xc,local_2844,10000,&local_2848,0);
      if (iVar2 != 0) {
        if (local_2840 + 1U < 0x11) {
          local_2864 = 0x10;
        }
        else {
          local_2864 = local_2840 + 1;
        }
        _Source = operator_new(local_2864);
        if (_Source != (char *)0x0) {
          if (local_282c < 10000) {
            cVar1 = FUN_00691180(local_2844,local_282c,_Source);
            if (cVar1 != '\0') {
              strcpy((char *)(param_1 + 6),_Source);
              local_c = 1;
            }
          }
          operator_delete(_Source);
        }
      }
      func_0x02d404dc(local_120);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 691640  FUN_00691640  size=141 ===== */

void __thiscall
FUN_00691640(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ===== 6916d0  FUN_006916d0  size=74 ===== */

void __fastcall FUN_006916d0(undefined4 param_1)

{
  undefined4 local_a4 [39];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_a4[0] = 0x94;
  func_0x02da0000(local_a4,param_1);
  FUN_006ccf30();
  return;
}



/* ===== 691720  FUN_00691720  size=13 ===== */

undefined4 FUN_00691720(void)

{
  return 0;
}



/* ===== 691730  FUN_00691730  size=618 ===== */

void __fastcall FUN_00691730(undefined4 param_1)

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
    sprintf(local_114,s_____Scsi_d__00729e54,local_c);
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
        strncpy((char *)(local_120 + 1),s_SCSIDISK_00729e60,8);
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
            FUN_00691a70(local_11c + local_c * 2,local_764);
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



/* ===== 6919a0  FUN_006919a0  size=13 ===== */

undefined1 FUN_006919a0(void)

{
  return 1;
}



/* ===== 6919b0  FUN_006919b0  size=190 ===== */

undefined * FUN_006919b0(int param_1,int param_2,int param_3)

{
  int local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = param_2; local_c <= param_3; local_c = local_c + 1) {
    (&DAT_009e3b48)[local_8] = (char)((uint)*(undefined4 *)(param_1 + local_c * 4) >> 8);
    (&DAT_009e3b49)[local_8] = (char)((ulonglong)*(uint *)(param_1 + local_c * 4) % 0x100);
    local_8 = local_8 + 2;
  }
  (&DAT_009e3b48)[local_8] = 0;
  while ((local_c = local_8 + -1, 0 < local_c && (*(char *)(local_8 + 0x9e3b47) == ' '))) {
    *(undefined1 *)(local_8 + 0x9e3b47) = 0;
    local_8 = local_c;
  }
  return &DAT_009e3b48;
}



/* ===== 691a70  FUN_00691a70  size=45 ===== */

void __thiscall FUN_00691a70(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *_Source;
  
  _Source = (char *)FUN_006919b0(param_3,10,0x13);
  strcpy((char *)(param_1 + 6),_Source);
  return;
}



/* ===== 691aa0  FUN_00691aa0  size=136 ===== */

int __fastcall FUN_00691aa0(int param_1)

{
  int iVar1;
  
  memset((void *)(param_1 + 6),0,0x200);
  iVar1 = FUN_00690f10();
  if (iVar1 == 0) {
    iVar1 = FUN_00691730();
    if (iVar1 == 0) {
      iVar1 = FUN_00691410();
      if (iVar1 == 0) {
        param_1 = 0;
      }
      else {
        FUN_00691b30();
        param_1 = param_1 + 6;
      }
    }
    else {
      FUN_00691b30();
      param_1 = param_1 + 6;
    }
  }
  else {
    FUN_00691b30();
    param_1 = param_1 + 6;
  }
  return param_1;
}



/* ===== 691b30  FUN_00691b30  size=223 ===== */

void __fastcall FUN_00691b30(int param_1)

{
  size_t sVar1;
  uint local_210;
  char local_20c [16];
  undefined1 local_1fc;
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_20c,0,0x200);
  local_8 = 0;
  for (local_210 = 0;
      (sVar1 = strlen((char *)(param_1 + 6)), local_210 < sVar1 &&
      (*(char *)(param_1 + local_210 + 6) == ' ')); local_210 = local_210 + 1) {
    local_8 = local_8 + 1;
  }
  strcpy(local_20c,(char *)(param_1 + 6 + local_8));
  local_1fc = 0;
  memcpy((void *)(param_1 + 6),local_20c,0x200);
  FUN_006ccf30();
  return;
}



/* ===== 691c10  FUN_00691c10  size=73 ===== */

undefined4 * __fastcall FUN_00691c10(undefined4 *param_1)

{
  param_1[5] = 0;
  param_1[4] = 0;
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  return param_1;
}



/* ===== 691c60  FUN_00691c60  size=258 ===== */

void __thiscall FUN_00691c60(int param_1,char *param_2,uint param_3)

{
  uint local_c;
  uint local_8;
  
  local_c = *(uint *)(param_1 + 0x10) >> 3 & 0x3f;
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_3 * 8;
  if (*(uint *)(param_1 + 0x10) < param_3 << 3) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = (param_3 >> 0x1d) + *(int *)(param_1 + 0x14);
  local_8 = 0x40 - local_c;
  if (param_3 < local_8) {
    local_8 = 0;
  }
  else {
    und_memcpy((char *)(param_1 + 0x18 + local_c),param_2,local_8);
    FUN_00691e20(param_1,param_1 + 0x18);
    for (; local_8 + 0x3f < param_3; local_8 = local_8 + 0x40) {
      FUN_00691e20(param_1,param_2 + local_8);
    }
    local_c = 0;
  }
  und_memcpy((char *)(param_1 + 0x18 + local_c),param_2 + local_8,param_3 - local_8);
  return;
}



/* ===== 691d70  FUN_00691d70  size=172 ===== */

void __thiscall FUN_00691d70(int param_1,undefined4 param_2)

{
  int local_20;
  undefined1 local_14 [8];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00692c70(local_14,param_1 + 0x10,8);
  local_8 = *(uint *)(param_1 + 0x10) >> 3 & 0x3f;
  if (local_8 < 0x38) {
    local_20 = 0x38 - local_8;
  }
  else {
    local_20 = 0x78 - local_8;
  }
  FUN_00691c60(&DAT_007721e8,local_20);
  FUN_00691c60(local_14,8);
  FUN_00692c70(param_2,param_1,0x10);
  FUN_00692dd0(param_1,0,0x58);
  FUN_006ccf30();
  return;
}



/* ===== 691e20  FUN_00691e20  size=3657 ===== */

void FUN_00691e20(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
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
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = *param_1;
  uVar4 = param_1[1];
  uVar3 = param_1[2];
  uVar6 = param_1[3];
  FUN_00692d10(&local_44,param_2,0x40);
  uVar1 = iVar2 + -0x28955b88 + (uVar4 & uVar3 | ~uVar4 & uVar6) + local_44;
  uVar5 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar4;
  uVar1 = uVar6 + 0xe8c7b756 + (uVar5 & uVar4 | ~uVar5 & uVar3) + local_40;
  uVar7 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar5;
  uVar1 = uVar3 + 0x242070db + (uVar7 & uVar5 | ~uVar7 & uVar4) + local_3c;
  uVar3 = (uVar1 * 0x20000 | uVar1 >> 0xf) + uVar7;
  uVar1 = uVar4 + 0xc1bdceee + (uVar3 & uVar7 | ~uVar3 & uVar5) + local_38;
  uVar6 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar3;
  uVar1 = uVar5 + 0xf57c0faf + (uVar6 & uVar3 | ~uVar6 & uVar7) + local_34;
  uVar8 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar6;
  uVar1 = uVar7 + 0x4787c62a + (uVar8 & uVar6 | ~uVar8 & uVar3) + local_30;
  uVar4 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar8;
  uVar1 = uVar3 + 0xa8304613 + (uVar4 & uVar8 | ~uVar4 & uVar6) + local_2c;
  uVar5 = (uVar1 * 0x20000 | uVar1 >> 0xf) + uVar4;
  uVar1 = uVar6 + 0xfd469501 + (uVar5 & uVar4 | ~uVar5 & uVar8) + local_28;
  uVar7 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar5;
  uVar1 = uVar8 + 0x698098d8 + (uVar7 & uVar5 | ~uVar7 & uVar4) + local_24;
  uVar3 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar7;
  uVar1 = uVar4 + 0x8b44f7af + (uVar3 & uVar7 | ~uVar3 & uVar5) + local_20;
  uVar6 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar3;
  uVar1 = (uVar5 - 0xa44f) + (uVar6 & uVar3 | ~uVar6 & uVar7) + local_1c;
  uVar8 = (uVar1 * 0x20000 | uVar1 >> 0xf) + uVar6;
  uVar1 = uVar7 + 0x895cd7be + (uVar8 & uVar6 | ~uVar8 & uVar3) + local_18;
  uVar4 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar8;
  uVar1 = uVar3 + 0x6b901122 + (uVar4 & uVar8 | ~uVar4 & uVar6) + local_14;
  uVar5 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar4;
  uVar1 = uVar6 + 0xfd987193 + (uVar5 & uVar4 | ~uVar5 & uVar8) + local_10;
  uVar7 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar5;
  uVar1 = uVar8 + 0xa679438e + (uVar7 & uVar5 | ~uVar7 & uVar4) + local_c;
  uVar3 = (uVar1 * 0x20000 | uVar1 >> 0xf) + uVar7;
  uVar1 = uVar4 + 0x49b40821 + (uVar3 & uVar7 | ~uVar3 & uVar5) + local_8;
  uVar6 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar3;
  uVar1 = uVar5 + 0xf61e2562 + (uVar6 & uVar7 | ~uVar7 & uVar3) + local_40;
  uVar8 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar6;
  uVar1 = uVar7 + 0xc040b340 + (uVar8 & uVar3 | ~uVar3 & uVar6) + local_2c;
  uVar4 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar8;
  uVar1 = uVar3 + 0x265e5a51 + (uVar4 & uVar6 | ~uVar6 & uVar8) + local_18;
  uVar5 = (uVar1 * 0x4000 | uVar1 >> 0x12) + uVar4;
  uVar1 = uVar6 + 0xe9b6c7aa + (uVar5 & uVar8 | ~uVar8 & uVar4) + local_44;
  uVar7 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar5;
  uVar1 = uVar8 + 0xd62f105d + (uVar7 & uVar4 | ~uVar4 & uVar5) + local_30;
  uVar3 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar7;
  uVar1 = uVar4 + 0x2441453 + (uVar3 & uVar5 | ~uVar5 & uVar7) + local_1c;
  uVar6 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar1 = uVar5 + 0xd8a1e681 + (uVar6 & uVar7 | ~uVar7 & uVar3) + local_8;
  uVar8 = (uVar1 * 0x4000 | uVar1 >> 0x12) + uVar6;
  uVar1 = uVar7 + 0xe7d3fbc8 + (uVar8 & uVar3 | ~uVar3 & uVar6) + local_34;
  uVar4 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar8;
  uVar1 = uVar3 + 0x21e1cde6 + (uVar4 & uVar6 | ~uVar6 & uVar8) + local_20;
  uVar5 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4;
  uVar1 = uVar6 + 0xc33707d6 + (uVar5 & uVar8 | ~uVar8 & uVar4) + local_c;
  uVar7 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar5;
  uVar1 = uVar8 + 0xf4d50d87 + (uVar7 & uVar4 | ~uVar4 & uVar5) + local_38;
  uVar3 = (uVar1 * 0x4000 | uVar1 >> 0x12) + uVar7;
  uVar1 = uVar4 + 0x455a14ed + (uVar3 & uVar5 | ~uVar5 & uVar7) + local_24;
  uVar6 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar3;
  uVar1 = uVar5 + 0xa9e3e905 + (uVar6 & uVar7 | ~uVar7 & uVar3) + local_10;
  uVar5 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar6;
  uVar1 = uVar7 + 0xfcefa3f8 + (uVar5 & uVar3 | ~uVar3 & uVar6) + local_3c;
  uVar4 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar5;
  uVar1 = uVar3 + 0x676f02d9 + (uVar4 & uVar6 | ~uVar6 & uVar5) + local_28;
  uVar3 = (uVar1 * 0x4000 | uVar1 >> 0x12) + uVar4;
  uVar1 = uVar6 + 0x8d2a4c8a + (uVar3 & uVar5 | ~uVar5 & uVar4) + local_14;
  uVar6 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar3;
  uVar1 = (uVar5 - 0x5c6be) + (uVar6 ^ uVar3 ^ uVar4) + local_30;
  uVar5 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar6;
  uVar1 = uVar4 + 0x8771f681 + (uVar5 ^ uVar6 ^ uVar3) + local_24;
  uVar4 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
  uVar1 = uVar3 + 0x6d9d6122 + (uVar4 ^ uVar5 ^ uVar6) + local_18;
  uVar3 = (uVar1 * 0x10000 | uVar1 >> 0x10) + uVar4;
  uVar1 = uVar6 + 0xfde5380c + (uVar3 ^ uVar4 ^ uVar5) + local_c;
  uVar6 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar3;
  uVar1 = uVar5 + 0xa4beea44 + (uVar6 ^ uVar3 ^ uVar4) + local_40;
  uVar5 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar6;
  uVar1 = uVar4 + 0x4bdecfa9 + (uVar5 ^ uVar6 ^ uVar3) + local_34;
  uVar4 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
  uVar1 = uVar3 + 0xf6bb4b60 + (uVar4 ^ uVar5 ^ uVar6) + local_28;
  uVar3 = (uVar1 * 0x10000 | uVar1 >> 0x10) + uVar4;
  uVar1 = uVar6 + 0xbebfbc70 + (uVar3 ^ uVar4 ^ uVar5) + local_1c;
  uVar6 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar3;
  uVar1 = uVar5 + 0x289b7ec6 + (uVar6 ^ uVar3 ^ uVar4) + local_10;
  uVar5 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar6;
  uVar1 = uVar4 + 0xeaa127fa + (uVar5 ^ uVar6 ^ uVar3) + local_44;
  uVar4 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
  uVar1 = uVar3 + 0xd4ef3085 + (uVar4 ^ uVar5 ^ uVar6) + local_38;
  uVar3 = (uVar1 * 0x10000 | uVar1 >> 0x10) + uVar4;
  uVar1 = uVar6 + 0x4881d05 + (uVar3 ^ uVar4 ^ uVar5) + local_2c;
  uVar6 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar3;
  uVar1 = uVar5 + 0xd9d4d039 + (uVar6 ^ uVar3 ^ uVar4) + local_20;
  uVar5 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar6;
  uVar1 = uVar4 + 0xe6db99e5 + (uVar5 ^ uVar6 ^ uVar3) + local_14;
  uVar4 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
  uVar1 = uVar3 + 0x1fa27cf8 + (uVar4 ^ uVar5 ^ uVar6) + local_8;
  uVar3 = (uVar1 * 0x10000 | uVar1 >> 0x10) + uVar4;
  uVar1 = uVar6 + 0xc4ac5665 + (uVar3 ^ uVar4 ^ uVar5) + local_3c;
  uVar6 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar3;
  uVar1 = uVar5 + 0xf4292244 + ((~uVar4 | uVar6) ^ uVar3) + local_44;
  uVar5 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar6;
  uVar1 = uVar4 + 0x432aff97 + ((~uVar3 | uVar5) ^ uVar6) + local_28;
  uVar4 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
  uVar1 = uVar3 + 0xab9423a7 + ((~uVar6 | uVar4) ^ uVar5) + local_c;
  uVar3 = (uVar1 * 0x8000 | uVar1 >> 0x11) + uVar4;
  uVar1 = uVar6 + 0xfc93a039 + ((~uVar5 | uVar3) ^ uVar4) + local_30;
  uVar6 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar3;
  uVar1 = uVar5 + 0x655b59c3 + ((~uVar4 | uVar6) ^ uVar3) + local_14;
  uVar5 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar6;
  uVar1 = uVar4 + 0x8f0ccc92 + ((~uVar3 | uVar5) ^ uVar6) + local_38;
  uVar4 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
  uVar1 = (uVar3 - 0x100b83) + ((~uVar6 | uVar4) ^ uVar5) + local_1c;
  uVar3 = (uVar1 * 0x8000 | uVar1 >> 0x11) + uVar4;
  uVar1 = uVar6 + 0x85845dd1 + ((~uVar5 | uVar3) ^ uVar4) + local_40;
  uVar6 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar3;
  uVar1 = uVar5 + 0x6fa87e4f + ((~uVar4 | uVar6) ^ uVar3) + local_24;
  uVar5 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar6;
  uVar1 = uVar4 + 0xfe2ce6e0 + ((~uVar3 | uVar5) ^ uVar6) + local_8;
  uVar4 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
  uVar1 = uVar3 + 0xa3014314 + ((~uVar6 | uVar4) ^ uVar5) + local_2c;
  uVar3 = (uVar1 * 0x8000 | uVar1 >> 0x11) + uVar4;
  uVar1 = uVar6 + 0x4e0811a1 + ((~uVar5 | uVar3) ^ uVar4) + local_10;
  uVar6 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar3;
  uVar1 = uVar5 + 0xf7537e82 + ((~uVar4 | uVar6) ^ uVar3) + local_34;
  uVar5 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar6;
  uVar1 = uVar4 + 0xbd3af235 + ((~uVar3 | uVar5) ^ uVar6) + local_18;
  uVar4 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
  uVar1 = uVar3 + 0x2ad7d2bb + ((~uVar6 | uVar4) ^ uVar5) + local_3c;
  uVar3 = (uVar1 * 0x8000 | uVar1 >> 0x11) + uVar4;
  uVar1 = uVar6 + 0xeb86d391 + ((~uVar5 | uVar3) ^ uVar4) + local_20;
  *param_1 = *param_1 + uVar5;
  param_1[1] = param_1[1] + (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar3;
  param_1[2] = param_1[2] + uVar3;
  param_1[3] = param_1[3] + uVar4;
  FUN_00692dd0(&local_44,0,0x40);
  return;
}



/* ===== 692c70  FUN_00692c70  size=160 ===== */

void FUN_00692c70(int param_1,int param_2,uint param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < param_3; local_c = local_c + 4) {
    *(char *)(param_1 + local_c) = (char)*(undefined4 *)(param_2 + local_8 * 4);
    *(char *)(param_1 + local_c + 1) = (char)((uint)*(undefined4 *)(param_2 + local_8 * 4) >> 8);
    *(char *)(param_1 + local_c + 2) = (char)((uint)*(undefined4 *)(param_2 + local_8 * 4) >> 0x10);
    *(char *)(param_1 + local_c + 3) = (char)((uint)*(undefined4 *)(param_2 + local_8 * 4) >> 0x18);
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 692d10  FUN_00692d10  size=117 ===== */

void FUN_00692d10(int param_1,int param_2,uint param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < param_3; local_c = local_c + 4) {
    *(uint *)(param_1 + local_8 * 4) =
         CONCAT13(*(undefined1 *)(param_2 + local_c + 3),
                  CONCAT12(*(undefined1 *)(param_2 + local_c + 2),
                           CONCAT11(*(undefined1 *)(param_2 + local_c + 1),
                                    *(undefined1 *)(param_2 + local_c))));
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 692d90  und_memcpy  size=52 ===== */

/* Library Function - Single Match
    void __cdecl und_memcpy(char *,char const *,unsigned int)
   
   Library: Visual Studio */

void __cdecl und_memcpy(char *param_1,char *param_2,uint param_3)

{
  uint local_8;
  
  for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
    param_1[local_8] = param_2[local_8];
  }
  return;
}



/* ===== 692dd0  FUN_00692dd0  size=47 ===== */

void FUN_00692dd0(int param_1,undefined1 param_2,uint param_3)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
    *(undefined1 *)(param_1 + local_8) = param_2;
  }
  return;
}



/* ===== 692e00  FUN_00692e00  size=23 ===== */

undefined4 * __fastcall FUN_00692e00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00729f18;
  return param_1;
}



/* ===== 692e20  FUN_00692e20  size=44 ===== */

void * __thiscall FUN_00692e20(void *param_1,uint param_2)

{
  FUN_00692e50();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 692e50  FUN_00692e50  size=20 ===== */

void __fastcall FUN_00692e50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00729f18;
  return;
}



/* ===== 692e70  FUN_00692e70  size=404 ===== */

void FUN_00692e70(void *param_1,size_t param_2)

{
  uint *puVar1;
  int iVar2;
  size_t sVar3;
  int *unaff_FS_OFFSET;
  uint uStack_3ac;
  undefined1 local_17c [348];
  uint local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x758a00;
  uStack_3ac = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_3ac;
  *unaff_FS_OFFSET = (int)&local_14;
  local_20 = uStack_3ac;
  puVar1 = &uStack_3ac;
  if ((param_1 != (void *)0x0) && (puVar1 = &uStack_3ac, 0xf < (int)param_2)) {
    memset(param_1,0,param_2);
    memset(local_17c,0,0x100);
    local_8 = 0;
    iVar2 = FUN_006931c0(local_17c);
    if ((iVar2 == 0) && (iVar2 = FUN_00693380(local_17c), iVar2 == 0)) {
      local_8 = 0xfffffffe;
      puVar1 = (uint *)local_1c;
    }
    else {
      local_8 = 0xfffffffe;
      FUN_00690ee0();
      local_8 = 1;
      iVar2 = FUN_00691aa0();
      local_8 = 0xfffffffe;
      puVar1 = (uint *)local_1c;
      if (iVar2 != 0) {
        FUN_00693590(local_17c,iVar2);
        FUN_00691c10();
        FUN_00691c60(local_17c,0x10);
        sVar3 = strlen(s_43___asdfsag____gfgfd9038YYI_____00729e6c);
        FUN_00691c60(s_43___asdfsag____gfgfd9038YYI_____00729e90,sVar3);
        FUN_00691d70(param_1);
        puVar1 = (uint *)local_1c;
      }
    }
  }
  local_1c = (undefined1 *)puVar1;
  *unaff_FS_OFFSET = local_14;
  FUN_006ccf30();
  return;
}



/* ===== 693060  FUN_00693060  size=180 ===== */

void FUN_00693060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x758a28;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_00690ee0();
  local_8 = 0;
  iVar1 = FUN_00691aa0();
  local_8 = 0xfffffffe;
  if (iVar1 != 0) {
    func_0x02d609f2(0,0,iVar1,0xffffffff,param_1,param_2);
  }
  *unaff_FS_OFFSET = local_14;
  FUN_006ccf30();
  return;
}



/* ===== 693140  FUN_00693140  size=116 ===== */

void __thiscall FUN_00693140(undefined4 param_1,char *param_2)

{
  char *_Source;
  
  FUN_00690ee0(param_1);
  _Source = (char *)FUN_00691aa0();
  if (_Source == (char *)0x0) {
    strcpy(param_2,&DAT_00729e8e);
  }
  else {
    strcpy(param_2,_Source);
  }
  FUN_006ccf30();
  return;
}



/* ===== 6931c0  FUN_006931c0  size=437 ===== */

undefined4 __thiscall FUN_006931c0(undefined4 param_1,char *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_1c;
  size_t local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  local_8 = 0;
  thunk_EXT_FUN_710003f0(0,&local_8,0,param_1);
  local_c = operator_new(local_8);
  memset(local_c,0,local_8);
  local_14 = local_8;
  local_10 = thunk_EXT_FUN_710003f0(local_c,&local_14,0);
  if (local_10 == 0) {
    bVar1 = false;
    local_10 = 0;
    for (local_1c = 0; local_1c < *local_c; local_1c = local_1c + 1) {
      iVar3 = local_1c * 0x35c;
      if ((local_c[local_1c * 0xd7 + 0x85] == 6) && (local_c[local_1c * 0xd7 + 0x82] == 6)) {
        if (bVar1) {
          operator_delete(local_c);
          return 0;
        }
        bVar1 = true;
        FUN_00b1b348(param_2,s__02X_02X_02X_02X_02X_02X_00729eb4,
                     (char)local_c[local_1c * 0xd7 + 0x86],
                     *(undefined1 *)((int)local_c + iVar3 + 0x219),
                     *(undefined1 *)((int)local_c + iVar3 + 0x21a),
                     *(undefined1 *)((int)local_c + iVar3 + 0x21b),
                     (char)local_c[local_1c * 0xd7 + 0x87],
                     *(undefined1 *)((int)local_c + iVar3 + 0x21d));
      }
    }
    if (local_c != (uint *)0x0) {
      operator_delete(local_c);
      local_c = (uint *)0x0;
    }
    if (bVar1) {
      iVar3 = strcmp(param_2,&DAT_00729e8f);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    if (local_c != (uint *)0x0) {
      operator_delete(local_c);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 693380  FUN_00693380  size=524 ===== */

void __thiscall FUN_00693380(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  HANDLE hHeap;
  undefined4 uVar2;
  DWORD dwFlags;
  SIZE_T dwBytes;
  int local_40;
  LPVOID local_38;
  int local_34;
  SIZE_T local_2c;
  int local_28;
  undefined4 local_24;
  byte local_20;
  uint local_1f;
  undefined2 local_1b;
  undefined1 local_19;
  uint local_18;
  int local_14;
  LPVOID local_10;
  undefined4 local_c;
  code *local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = (LPVOID)0x0;
  local_24 = 0;
  local_c = 0;
  local_2c = 15000;
  local_28 = 0x6f;
  bVar1 = false;
  local_14 = func_0x02da0c7d(s_Iphlpapi_dll_00729ed0,param_1);
  local_8 = (code *)0x0;
  local_20 = 0;
  local_1f = 0;
  local_1b = 0;
  local_19 = 0;
  if (local_14 != 0) {
    local_8 = (code *)func_0x02da0b4e(local_14,s_GetAdaptersAddresses_00729ee0);
    if (local_8 != (code *)0x0) {
      for (local_34 = 0; local_34 < 2; local_34 = local_34 + 1) {
        dwFlags = 0;
        dwBytes = local_2c;
        hHeap = (HANDLE)func_0x02d5095f();
        local_10 = HeapAlloc(hHeap,dwFlags,dwBytes);
        if ((local_10 == (LPVOID)0x0) ||
           (local_28 = (*local_8)(local_24,0x10,0,local_10,&local_2c), local_28 != 0x6f)) break;
        uVar2 = func_0x02d5095f(0,local_10);
        func_0x02d508c6(uVar2);
        local_10 = (LPVOID)0x0;
      }
      if (local_28 == 0) {
        for (local_38 = local_10; local_38 != (LPVOID)0x0; local_38 = *(LPVOID *)((int)local_38 + 8)
            ) {
          if (((*(int *)((int)local_38 + 0x40) == 6) || (*(int *)((int)local_38 + 0x40) == 0x47)) &&
             (*(int *)((int)local_38 + 0x34) != 0)) {
            if (bVar1) {
              for (local_40 = 0; local_40 < 8; local_40 = local_40 + 1) {
                (&local_20)[local_40] =
                     (&local_20)[local_40] ^ *(byte *)((int)local_38 + local_40 + 0x2c);
              }
            }
            else {
              bVar1 = true;
              memcpy(&local_20,(void *)((int)local_38 + 0x2c),8);
            }
          }
        }
      }
      if (local_10 != (LPVOID)0x0) {
        uVar2 = func_0x02d5095f(0,local_10);
        func_0x02d508c6(uVar2);
      }
    }
    func_0x02da0a77(local_14);
    if (bVar1) {
      FUN_00b1b348(param_2,s__02X_02X_02X_02X_02X_02X_00729ef8,local_20,local_1f & 0xff,
                   local_1f >> 8 & 0xff,local_1f >> 0x10 & 0xff,local_1f >> 0x18,
                   (undefined1)local_1b);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 693590  FUN_00693590  size=69 ===== */

void FUN_00693590(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    *(char *)(param_1 + local_8) = *(char *)(param_1 + local_8) + *(char *)(param_2 + local_8);
  }
  return;
}



/* ===== 6935e0  FUN_006935e0  size=279 ===== */

void __fastcall FUN_006935e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  local_a4 = 0x94;
  puVar2 = &local_a4;
  iVar1 = func_0x02da0000(puVar2,param_1,0);
  if (iVar1 != 0) {
    if (local_a0 == 4) {
      if (local_9c == 0) {
        uVar3 = 1;
      }
      else if (local_9c == 10) {
        uVar3 = 2;
      }
      else if (local_9c == 0x5a) {
        uVar3 = 3;
      }
    }
    else if (local_a0 == 5) {
      if (local_9c == 2) {
        uVar3 = 5;
      }
      else if (local_9c == 1) {
        uVar3 = 6;
      }
      else if (local_9c == 0) {
        uVar3 = 4;
      }
    }
    else if (local_a0 == 6) {
      if (local_9c == 0) {
        uVar3 = 7;
      }
      else if (local_9c == 1) {
        uVar3 = 8;
      }
    }
  }
  FUN_006ccf30(puVar2,param_1,uVar3);
  return;
}



/* ===== 693700  FUN_00693700  size=168 ===== */

undefined4 * __fastcall FUN_00693700(undefined4 *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704478;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0;
  param_1[1] = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 2));
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 9));
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 2),
             &DAT_00729f1c);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 9),
             &DAT_00729f1d);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6937b0  FUN_006937b0  size=132 ===== */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __fastcall
FUN_006937b0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007044b4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1);
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = (basic_string<char,std::char_traits<char>,std::allocator<char>_>)0x0;
  FUN_00694fa0(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x3c] = (basic_string<char,std::char_traits<char>,std::allocator<char>_>)0x0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            (param_1,&DAT_00729f1e);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 693840  FUN_00693840  size=134 ===== */

void __thiscall
FUN_00693840(undefined4 param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int *unaff_FS_OFFSET;
  undefined4 local_34;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007044d8;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006938d0(local_14,param_1);
  local_8 = 0;
  local_34 = param_2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(local_30,param_3);
  FUN_006950c0(&local_34);
  local_8 = 0xffffffff;
  FUN_00693930();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6938d0  FUN_006938d0  size=82 ===== */

int __fastcall FUN_006938d0(int param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070450c;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 4));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 693930  FUN_00693930  size=79 ===== */

void __fastcall FUN_00693930(int param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0070453c;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 4));
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 693980  FUN_00693980  size=142 ===== */

void __thiscall
FUN_00693980(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *unaff_FS_OFFSET;
  undefined4 local_34;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704568;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006938d0(local_14,param_1);
  local_8 = 0;
  local_34 = FUN_00695070();
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=(local_30,param_2);
  FUN_006950c0(&local_34);
  local_8 = 0xffffffff;
  FUN_00693930();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 693a10  FUN_00693a10  size=99 ===== */

int __fastcall FUN_00693a10(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007045a4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00433910(uVar1);
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x18),
             &DAT_00729f1f);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 693a80  FUN_00693a80  size=153 ===== */

undefined4 * __fastcall FUN_00693a80(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007045ea;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00693b20(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00729fdc;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xb));
  local_8._0_1_ = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_00695140();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00695340();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 693b20  FUN_00693b20  size=94 ===== */

undefined4 * __fastcall FUN_00693b20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704618;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042ab00(uVar1);
  *param_1 = &PTR_FUN_007110ac;
  *(undefined1 *)(param_1 + 10) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 693b80  FUN_00693b80  size=44 ===== */

void * __thiscall FUN_00693b80(void *param_1,uint param_2)

{
  FUN_00693bb0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 693bb0  FUN_00693bb0  size=138 ===== */

void __fastcall FUN_00693bb0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_0070466a;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00729fdc;
  local_8 = 3;
  FUN_00693c50(uVar1);
  local_8._0_1_ = 2;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xb));
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 693c40  FUN_00693c40  size=11 ===== */

void FUN_00693c40(void)

{
  return;
}



/* ===== 693c50  FUN_00693c50  size=297 ===== */

void FUN_00693c50(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_00695210(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_00695230(local_8);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_00695230(local_8);
      if (*piVar2 != 0) {
        FUN_00693d80(1);
      }
      puVar3 = (undefined4 *)FUN_00695230(local_8);
      *puVar3 = 0;
    }
  }
  FUN_006952e0();
  for (local_8 = 0; uVar1 = FUN_00695410(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_00695430(local_8);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_00695430(local_8);
      if (*piVar2 != 0) {
        FUN_00693db0(1);
      }
      puVar3 = (undefined4 *)FUN_00695430(local_8);
      *puVar3 = 0;
    }
  }
  FUN_006954e0();
  return;
}



/* ===== 693d80  FUN_00693d80  size=44 ===== */

void * __thiscall FUN_00693d80(void *param_1,uint param_2)

{
  FUN_00693de0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 693db0  FUN_00693db0  size=44 ===== */

void * __thiscall FUN_00693db0(void *param_1,uint param_2)

{
  ~_ExceptionPtr_static<>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 693de0  FUN_00693de0  size=95 ===== */

void __fastcall FUN_00693de0(int param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007046a8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x24));
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 8));
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 693e40  ~_ExceptionPtr_static<>  size=91 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall
~_ExceptionPtr_static<>(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007046e4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 693ea0  FUN_00693ea0  size=31 ===== */

void FUN_00693ea0(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 693ec0  FUN_00693ec0  size=189 ===== */

void FUN_00693ec0(char *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_1,s_Survey_00729f20);
  if (iVar1 == 0) {
    FUN_00693fe0(param_2);
  }
  else {
    iVar1 = strcmp(param_1,&DAT_00729f28);
    if (iVar1 == 0) {
      FUN_00694160(param_2);
    }
    else {
      iVar1 = strcmp(param_1,&DAT_00729f30);
      if (iVar1 == 0) {
        FUN_006943a0(param_2);
      }
      else {
        iVar1 = strcmp(param_1,&DAT_00729f34);
        if (iVar1 == 0) {
          FUN_00694520(param_2);
        }
        else {
          iVar1 = strcmp(param_1,(char *)&PTR_DAT_00729f38);
          if (iVar1 == 0) {
            FUN_00694620(param_2);
          }
        }
      }
    }
  }
  return;
}



/* ===== 693f80  FUN_00693f80  size=93 ===== */

void __thiscall FUN_00693f80(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,&DAT_00729f3c);
  if (iVar1 == 0) {
    FUN_00695260(param_1 + 0x58);
  }
  else {
    iVar1 = strcmp(param_2,&DAT_00729f44);
    if (iVar1 == 0) {
      FUN_00695460(param_1 + 0x5c);
    }
  }
  return;
}



/* ===== 693fe0  FUN_00693fe0  size=377 ===== */

void __thiscall FUN_00693fe0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_38 [28];
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704709;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  for (local_14 = 0; *(int *)(param_2 + local_14 * 4) != 0; local_14 = local_14 + 2) {
    local_1c = *(char **)(param_2 + local_14 * 4);
    local_18 = *(char **)(param_2 + 4 + local_14 * 4);
    iVar2 = strcmp(local_1c,s_title_00729f48);
    if (iVar2 == 0) {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00622af0(local_38,local_18,uVar1);
      local_8 = 0;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x2c)
                 ,pbVar3);
      local_8 = 0xffffffff;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_38);
    }
    else {
      iVar2 = strcmp(local_1c,&DAT_00729f50);
      if (iVar2 == 0) {
        iVar2 = atoi(local_18);
        *(int *)(param_1 + 0x48) = iVar2;
      }
      else {
        iVar2 = strcmp(local_1c,s_begin_00729f54);
        if (iVar2 == 0) {
          iVar2 = atoi(local_18);
          *(int *)(param_1 + 0x4c) = iVar2;
        }
        else {
          iVar2 = strcmp(local_1c,&DAT_00729f5c);
          if (iVar2 == 0) {
            iVar2 = atoi(local_18);
            *(int *)(param_1 + 0x50) = iVar2;
          }
          else {
            iVar2 = strcmp(local_1c,s_reward_00729f60);
            if (iVar2 == 0) {
              iVar2 = atoi(local_18);
              *(int *)(param_1 + 0x54) = iVar2;
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 694160  FUN_00694160  size=564 ===== */

void __thiscall FUN_00694160(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_64;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_5c [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_40 [28];
  void *local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070474d;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_24 = operator_new(0x48);
  local_8 = 0;
  if (local_24 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    local_64 = FUN_00693700(uVar1);
  }
  local_20 = local_64;
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = local_64;
  for (local_14 = 0; *(int *)(param_2 + local_14 * 4) != 0; local_14 = local_14 + 2) {
    local_1c = *(char **)(param_2 + local_14 * 4);
    local_18 = *(char **)(param_2 + 4 + local_14 * 4);
    iVar2 = strcmp(local_1c,&DAT_00729f68);
    if (iVar2 == 0) {
      iVar2 = atoi(local_18);
      **(int **)(param_1 + 0x58) = iVar2;
    }
    else {
      iVar2 = strcmp(local_1c,&DAT_00729f6c);
      if (iVar2 == 0) {
        iVar2 = atoi(local_18);
        *(int *)(*(int *)(param_1 + 0x58) + 4) = iVar2;
      }
      else {
        iVar2 = strcmp(local_1c,&DAT_00729f74);
        if (iVar2 == 0) {
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00622af0(local_40,local_18);
          local_8 = 1;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                    ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                     (*(int *)(param_1 + 0x58) + 8),pbVar3);
          local_8 = 0xffffffff;
          std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
          ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_40);
        }
        else {
          iVar2 = strcmp(local_1c,s_count_00729f7c);
          if (iVar2 == 0) {
            iVar2 = atoi(local_18);
            *(int *)(*(int *)(param_1 + 0x58) + 0x40) = iVar2;
          }
          else {
            iVar2 = strcmp(local_1c,&DAT_00729f84);
            if (iVar2 == 0) {
              pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00622af0(local_5c,local_18);
              local_8 = 2;
              std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                        ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                         (*(int *)(param_1 + 0x58) + 0x24),pbVar3);
              local_8 = 0xffffffff;
              std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
              ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_5c);
            }
            else {
              iVar2 = strcmp(local_1c,(char *)&PTR_LAB_00729f8c);
              if (iVar2 == 0) {
                iVar2 = atoi(local_18);
                *(bool *)(*(int *)(param_1 + 0x58) + 0x44) = iVar2 == 1;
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



/* ===== 6943a0  FUN_006943a0  size=370 ===== */

void __thiscall FUN_006943a0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_48;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_40 [28];
  void *local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704784;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_24 = operator_new(0x40);
  local_8 = 0;
  if (local_24 == (void *)0x0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_006937b0(uVar1);
  }
  local_20 = local_48;
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = local_48;
  for (local_14 = 0; *(int *)(param_2 + local_14 * 4) != 0; local_14 = local_14 + 2) {
    local_1c = *(char **)(param_2 + local_14 * 4);
    local_18 = *(char **)(param_2 + 4 + local_14 * 4);
    iVar2 = strcmp(local_1c,(char *)&PTR_DAT_00729f90);
    if (iVar2 == 0) {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00622af0(local_40,local_18);
      local_8 = 1;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                  (param_1 + 0x5c),pbVar3);
      local_8 = 0xffffffff;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_40);
    }
    else {
      iVar2 = strcmp(local_1c,(char *)&PTR_LAB_00729f94);
      if (iVar2 == 0) {
        iVar2 = atoi(local_18);
        *(int *)(*(int *)(param_1 + 0x5c) + 0x1c) = iVar2;
      }
      else {
        iVar2 = strcmp(local_1c,(char *)&PTR_DAT_00729f98);
        if (iVar2 == 0) {
          iVar2 = atoi(local_18);
          *(bool *)(*(int *)(param_1 + 0x5c) + 0x20) = iVar2 == 1;
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 694520  FUN_00694520  size=250 ===== */

void FUN_00694520(int param_1)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_58 [28];
  char *local_3c;
  undefined4 local_38;
  int local_34;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007047b2;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  local_8 = 0;
  for (local_34 = 0; *(int *)(param_1 + local_34 * 4) != 0; local_34 = local_34 + 2) {
    local_3c = *(char **)(param_1 + local_34 * 4);
    local_38 = *(undefined4 *)(param_1 + 4 + local_34 * 4);
    iVar2 = strcmp(local_3c,(char *)&PTR_DAT_00729f9c);
    if (iVar2 == 0) {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00622af0(local_58,local_38,uVar1);
      local_8._0_1_ = 1;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                (local_30,pbVar3);
      local_8 = (uint)local_8._1_3_ << 8;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_58);
    }
  }
  FUN_00693980(local_30);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_30);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 694620  FUN_00694620  size=23 ===== */

void __fastcall FUN_00694620(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x5c) + 0x3c) = 1;
  return;
}



/* ===== 694640  FUN_00694640  size=22 ===== */

void __fastcall FUN_00694640(undefined4 param_1)

{
  FUN_00695210(param_1);
  return;
}



/* ===== 694660  FUN_00694660  size=30 ===== */

undefined4 FUN_00694660(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00695230(param_1);
  return *puVar1;
}



/* ===== 694680  FUN_00694680  size=22 ===== */

void __fastcall FUN_00694680(undefined4 param_1)

{
  FUN_00695410(param_1);
  return;
}



/* ===== 6946a0  FUN_006946a0  size=36 ===== */

void FUN_006946a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00695430(param_1);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)*puVar1);
  return;
}



/* ===== 6946d0  FUN_006946d0  size=33 ===== */

undefined4 FUN_006946d0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00695430(param_1);
  return *(undefined4 *)(*piVar1 + 0x1c);
}



/* ===== 694700  FUN_00694700  size=38 ===== */

void FUN_00694700(undefined4 param_1)

{
  undefined4 extraout_var;
  
  FUN_00695430(param_1);
  FUN_00695070(extraout_var);
  return;
}



/* ===== 694730  FUN_00694730  size=44 ===== */

undefined4 FUN_00694730(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_00695430(param_1);
  puVar1 = (undefined4 *)FUN_00695090(param_2);
  return *puVar1;
}



/* ===== 694760  FUN_00694760  size=53 ===== */

void FUN_00694760(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00695430(param_1);
  iVar1 = FUN_00695090(param_2);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(iVar1 + 4));
  return;
}



/* ===== 6947a0  FUN_006947a0  size=33 ===== */

undefined1 FUN_006947a0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00695430(param_1);
  return *(undefined1 *)(*piVar1 + 0x3c);
}



/* ===== 6947d0  FUN_006947d0  size=80 ===== */

uint __fastcall FUN_006947d0(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00695210(param_1);
    if (uVar1 <= local_8) {
      return uVar1 & 0xffffff00;
    }
    piVar2 = (int *)FUN_00695230(local_8);
    if (*(char *)(*piVar2 + 0x44) == '\0') break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 694820  FUN_00694820  size=81 ===== */

uint __fastcall FUN_00694820(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00695210(param_1);
    if (uVar1 <= local_8) {
      return uVar1 & 0xffffff00;
    }
    piVar2 = (int *)FUN_00695230(local_8);
    if (*(char *)(*piVar2 + 0x44) == '\x01') break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 694880  FUN_00694880  size=90 ===== */

undefined4 * __fastcall FUN_00694880(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007047eb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0;
  FUN_00695540(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6948e0  FUN_006948e0  size=21 ===== */

void __thiscall FUN_006948e0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 694900  FUN_00694900  size=196 ===== */

void __thiscall FUN_00694900(undefined4 param_1,char *param_2,int param_3,int param_4)

{
  int *unaff_FS_OFFSET;
  int local_4c;
  undefined1 local_48 [24];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [28];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704818;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00693a10(local_14,param_1);
  local_8 = 0;
  if (param_2 == (char *)0x0) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (local_30,&DAT_00729f27);
  }
  else {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (local_30,param_2);
  }
  for (local_4c = 0; local_4c < param_4; local_4c = local_4c + 1) {
    FUN_00433bd0(param_3 + local_4c * 4);
  }
  FUN_00695660(local_48);
  local_8 = 0xffffffff;
  ~_ExceptionPtr_static<>();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6949d0  ~_ExceptionPtr_static<>  size=91 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall ~_ExceptionPtr_static<>(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704854;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x18));
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 694a30  FUN_00694a30  size=24 ===== */

void __thiscall FUN_00694a30(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 4) = param_2;
  return;
}



/* ===== 694a50  FUN_00694a50  size=18 ===== */

undefined2 __fastcall FUN_00694a50(int param_1)

{
  return *(undefined2 *)(param_1 + 4);
}



/* ===== 694a70  FUN_00694a70  size=584 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_00694a70(undefined4 param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  int *unaff_FS_OFFSET;
  int iVar5;
  uint uVar6;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_104c [28];
  char local_1030 [12];
  uint local_1024;
  int local_1020;
  uint local_101c;
  char local_1018 [4100];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070489c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar6 = 0;
  local_1018[0] = '\0';
  local_101c = 0;
  local_14 = uVar1;
  while( true ) {
    uVar2 = FUN_00695610(uVar1,param_1,uVar6);
    if (uVar2 <= local_101c) break;
    local_1020 = FUN_00695630(local_101c);
    strcat(local_1018,s_<Ans_sel___00729fa0);
    local_1024 = 0;
    while( true ) {
      uVar2 = FUN_00433ce0();
      if (uVar2 <= local_1024) break;
      iVar5 = 10;
      pcVar4 = local_1030;
      piVar3 = (int *)FUN_00433ba0(local_1024);
      _itoa(*piVar3,pcVar4,iVar5);
      strcat(local_1018,local_1030);
      iVar5 = FUN_00433ce0();
      if (local_1024 == iVar5 - 1U) {
        strcat(local_1018,&DAT_00729fac);
      }
      else {
        strcat(local_1018,&DAT_00729fb0);
      }
      local_1024 = local_1024 + 1;
    }
    uVar2 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       (local_1020 + 0x18));
    if (uVar2 != 0) {
      strcat(local_1018,s_str___00729fb4);
      pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                         ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                          (local_1020 + 0x18));
      FUN_00622a10(local_104c,pcVar4);
      local_8 = 1;
      pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                         (local_104c);
      strcat(local_1018,pcVar4);
      strcat(local_1018,&DAT_00729fbc);
      local_8 = local_8 & 0xffffff00;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_104c);
    }
    strcat(local_1018,&DAT_00729fc0);
    local_101c = local_101c + 1;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_2,local_1018);
  local_8 = 0;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30(param_1,uVar6 | 1);
  return;
}



/* ===== 694cc0  FUN_00694cc0  size=626 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_00694cc0(int *param_1,basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int *unaff_FS_OFFSET;
  int iVar5;
  uint uVar6;
  uint local_102c;
  uint local_1024;
  char local_1020 [4096];
  char local_20 [12];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007048f0;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar6 = 0;
  local_1020[0] = '\0';
  _itoa(*param_1,local_20,10);
  strcat(local_1020,local_20);
  strcat(local_1020,&DAT_00729fc4);
  _itoa((int)(short)param_1[1],local_20,10);
  strcat(local_1020,local_20);
  local_1024 = 0;
  while( true ) {
    uVar1 = FUN_00695610();
    if (uVar1 <= local_1024) break;
    strcat(local_1020,&DAT_00729fc8);
    iVar2 = FUN_00695630(local_1024);
    _itoa(local_1024 + 1,local_20,10);
    strcat(local_1020,local_20);
    strcat(local_1020,&DAT_00729fcc);
    local_102c = 0;
    while( true ) {
      uVar1 = FUN_00433ce0();
      if (uVar1 <= local_102c) break;
      iVar5 = 10;
      pcVar4 = local_20;
      piVar3 = (int *)FUN_00433ba0(local_102c);
      _itoa(*piVar3,pcVar4,iVar5);
      strcat(local_1020,local_20);
      iVar5 = FUN_00433ce0();
      if (local_102c < iVar5 - 1U) {
        strcat(local_1020,&DAT_00729fd0);
      }
      local_102c = local_102c + 1;
    }
    strcat(local_1020,&DAT_00729fd4);
    pcVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                        (iVar2 + 0x18));
    pcVar4 = (char *)FUN_00694f40(pcVar4);
    strcat(local_1020,pcVar4);
    local_1024 = local_1024 + 1;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_2,local_1020);
  local_8 = 0;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30(param_1,uVar6 | 1);
  return;
}



/* ===== 694f40  FUN_00694f40  size=84 ===== */

char * FUN_00694f40(char *param_1)

{
  size_t sVar1;
  int local_c;
  
  sVar1 = strlen(param_1);
  for (local_c = 0; local_c < (int)sVar1; local_c = local_c + 1) {
    if (param_1[local_c] == ',') {
      param_1[local_c] = ' ';
    }
  }
  return param_1;
}



/* ===== 694fa0  FUN_00694fa0  size=101 ===== */

undefined4 FUN_00694fa0(void)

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
  puStack_c = &LAB_00704928;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00695b10();
  FUN_00695a40();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00695910();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 695010  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00704958;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00695990(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 695070  FUN_00695070  size=26 ===== */

int __fastcall FUN_00695070(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 5;
}



/* ===== 695090  FUN_00695090  size=48 ===== */

int __thiscall FUN_00695090(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00695070();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x20 + *(int *)(param_1 + 0xc);
}



/* ===== 6950c0  FUN_006950c0  size=115 ===== */

void __thiscall FUN_006950c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00695070();
  uVar2 = FUN_00695820();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00695a00(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00695860(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00695890(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 695140  FUN_00695140  size=101 ===== */

undefined4 FUN_00695140(void)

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
  puStack_c = &LAB_00704988;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00695ee0();
  FUN_00695e10();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00695ce0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6951b0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007049b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00695d60(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 695210  FUN_00695210  size=26 ===== */

int __fastcall FUN_00695210(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 695230  FUN_00695230  size=48 ===== */

int __thiscall FUN_00695230(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00695210();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 695260  FUN_00695260  size=115 ===== */

void __thiscall FUN_00695260(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00695210();
  uVar2 = FUN_00695b20();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00695dd0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00695b90(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00695bc0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6952e0  FUN_006952e0  size=87 ===== */

void FUN_006952e0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00695b90(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00695b60(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00695c40(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 695340  FUN_00695340  size=101 ===== */

undefined4 FUN_00695340(void)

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
  puStack_c = &LAB_007049e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006962b0();
  FUN_006961e0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006960b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6953b0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00704a18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00696130(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 695410  FUN_00695410  size=26 ===== */

int __fastcall FUN_00695410(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 695430  FUN_00695430  size=48 ===== */

int __thiscall FUN_00695430(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00695410();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 695460  FUN_00695460  size=115 ===== */

void __thiscall FUN_00695460(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00695410();
  uVar2 = FUN_00695ef0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006961a0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00695f60(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00695f90(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6954e0  FUN_006954e0  size=87 ===== */

void FUN_006954e0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00695f60(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00695f30(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00696010(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 695540  FUN_00695540  size=101 ===== */

undefined4 FUN_00695540(void)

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
  puStack_c = &LAB_00704a48;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006965c0();
  FUN_006964f0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006963b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6955b0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00704a78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00696430(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 695610  FUN_00695610  size=31 ===== */

int __fastcall FUN_00695610(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x34;
}



/* ===== 695630  FUN_00695630  size=48 ===== */

int __thiscall FUN_00695630(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00695610();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x34 + *(int *)(param_1 + 0xc);
}



/* ===== 695660  FUN_00695660  size=115 ===== */

void __thiscall FUN_00695660(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00695610();
  uVar2 = FUN_006962c0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006964b0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00696300(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00696330(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6956e0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00704aa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00695ab0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 695730  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00704ad8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00695e80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 695780  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00704b08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00696250(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6957d0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00704b38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00696560(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 695820  FUN_00695820  size=52 ===== */

int __fastcall FUN_00695820(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5;
  }
  return local_c;
}



/* ===== 695860  FUN_00695860  size=35 ===== */

undefined4 __thiscall FUN_00695860(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 695890  FUN_00695890  size=118 ===== */

undefined4 FUN_00695890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00695070();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_006965d0(local_10);
    local_20 = FUN_00697e40(uVar2);
  }
  local_8 = local_20;
  FUN_00696650(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_006965d0(local_18);
  FUN_00697e00(uVar2,uVar3);
  return param_1;
}



/* ===== 695910  FUN_00695910  size=126 ===== */

undefined4 __thiscall FUN_00695910(int param_1,uint param_2)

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
    uVar1 = FUN_00696600();
    if (uVar1 < param_2) {
      FUN_00696a40();
    }
    else {
      uVar2 = FUN_00696bb0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x20 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 695990  FUN_00695990  size=106 ===== */

void __fastcall FUN_00695990(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00696620(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00696b90(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 695a00  FUN_00695a00  size=49 ===== */

int __thiscall FUN_00695a00(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00698840(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x20 + param_2;
}



/* ===== 695a40  FUN_00695a40  size=112 ===== */

undefined4 FUN_00695a40(void)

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
  puStack_c = &LAB_00704b68;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00696b80(&stack0x00000004);
  FUN_00696ac0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00696b80();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 695ab0  FUN_00695ab0  size=94 ===== */

void __fastcall FUN_00695ab0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704b98;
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



/* ===== 695b10  FUN_00695b10  size=14 ===== */

undefined4 __fastcall FUN_00695b10(undefined4 param_1)

{
  return param_1;
}



/* ===== 695b20  FUN_00695b20  size=52 ===== */

int __fastcall FUN_00695b20(int param_1)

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



/* ===== 695b60  FUN_00695b60  size=35 ===== */

undefined4 __thiscall FUN_00695b60(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 695b90  FUN_00695b90  size=35 ===== */

undefined4 __thiscall FUN_00695b90(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 695bc0  FUN_00695bc0  size=118 ===== */

undefined4 FUN_00695bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00695210();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00695b60(local_10);
    local_20 = FUN_00697ef0(uVar2);
  }
  local_8 = local_20;
  FUN_00696c40(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00695b60(local_18);
  FUN_00697eb0(uVar2,uVar3);
  return param_1;
}



/* ===== 695c40  FUN_00695c40  size=145 ===== */

undefined4 * __thiscall
FUN_00695c40(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00696bd0(&local_c,param_3,param_4);
  FUN_00696bd0(local_14,param_5,param_6);
  cVar1 = FUN_00697f40(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00698890(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00696c10(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 695ce0  FUN_00695ce0  size=126 ===== */

undefined4 __thiscall FUN_00695ce0(int param_1,uint param_2)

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
    uVar1 = FUN_00696bf0();
    if (uVar1 < param_2) {
      FUN_00696ff0();
    }
    else {
      uVar2 = FUN_00697160(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 695d60  FUN_00695d60  size=106 ===== */

void __fastcall FUN_00695d60(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00696c10(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00697140(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 695dd0  FUN_00695dd0  size=49 ===== */

int __thiscall FUN_00695dd0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00698900(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 695e10  FUN_00695e10  size=112 ===== */

undefined4 FUN_00695e10(void)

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
  puStack_c = &LAB_00704bc8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00697130(&stack0x00000004);
  FUN_00697070();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00697130();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 695e80  FUN_00695e80  size=94 ===== */

void __fastcall FUN_00695e80(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704bf8;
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



/* ===== 695ee0  FUN_00695ee0  size=14 ===== */

undefined4 __fastcall FUN_00695ee0(undefined4 param_1)

{
  return param_1;
}



/* ===== 695ef0  FUN_00695ef0  size=52 ===== */

int __fastcall FUN_00695ef0(int param_1)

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



/* ===== 695f30  FUN_00695f30  size=35 ===== */

undefined4 __thiscall FUN_00695f30(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 695f60  FUN_00695f60  size=35 ===== */

undefined4 __thiscall FUN_00695f60(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 695f90  FUN_00695f90  size=118 ===== */

undefined4 FUN_00695f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00695410();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00695f30(local_10);
    local_20 = FUN_00697fd0(uVar2);
  }
  local_8 = local_20;
  FUN_006971f0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00695f30(local_18);
  FUN_00697f90(uVar2,uVar3);
  return param_1;
}



/* ===== 696010  FUN_00696010  size=145 ===== */

undefined4 * __thiscall
FUN_00696010(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00697180(&local_c,param_3,param_4);
  FUN_00697180(local_14,param_5,param_6);
  cVar1 = FUN_00698020(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00698950(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006971c0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6960b0  FUN_006960b0  size=126 ===== */

undefined4 __thiscall FUN_006960b0(int param_1,uint param_2)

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
    uVar1 = FUN_006971a0();
    if (uVar1 < param_2) {
      FUN_006975a0();
    }
    else {
      uVar2 = FUN_00697710(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 696130  FUN_00696130  size=106 ===== */

void __fastcall FUN_00696130(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006971c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006976f0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6961a0  FUN_006961a0  size=49 ===== */

int __thiscall FUN_006961a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006989c0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 6961e0  FUN_006961e0  size=112 ===== */

undefined4 FUN_006961e0(void)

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
  puStack_c = &LAB_00704c28;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006976e0(&stack0x00000004);
  FUN_00697620();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006976e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 696250  FUN_00696250  size=94 ===== */

void __fastcall FUN_00696250(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704c58;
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



/* ===== 6962b0  FUN_006962b0  size=14 ===== */

undefined4 __fastcall FUN_006962b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6962c0  FUN_006962c0  size=57 ===== */

int __fastcall FUN_006962c0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x34;
  }
  return local_c;
}



/* ===== 696300  FUN_00696300  size=35 ===== */

undefined4 __thiscall FUN_00696300(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 696330  FUN_00696330  size=118 ===== */

undefined4 FUN_00696330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00695610();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00697730(local_10);
    local_20 = FUN_006980b0(uVar2);
  }
  local_8 = local_20;
  FUN_006977b0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00697730(local_18);
  FUN_00698070(uVar2,uVar3);
  return param_1;
}



/* ===== 6963b0  FUN_006963b0  size=126 ===== */

undefined4 __thiscall FUN_006963b0(int param_1,uint param_2)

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
    uVar1 = FUN_00697760();
    if (uVar1 < param_2) {
      FUN_00697c50();
    }
    else {
      uVar2 = FUN_00697dc0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x34 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 696430  FUN_00696430  size=113 ===== */

void __fastcall FUN_00696430(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00697780(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00697da0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x34);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6964b0  FUN_006964b0  size=49 ===== */

int __thiscall FUN_006964b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00698a10(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x34 + param_2;
}



/* ===== 6964f0  FUN_006964f0  size=112 ===== */

undefined4 FUN_006964f0(void)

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
  puStack_c = &LAB_00704c88;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00697d90(&stack0x00000004);
  FUN_00697cd0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00697d90();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 696560  FUN_00696560  size=94 ===== */

void __fastcall FUN_00696560(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704cb8;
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



/* ===== 6965c0  FUN_006965c0  size=14 ===== */

undefined4 __fastcall FUN_006965c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6965d0  FUN_006965d0  size=35 ===== */

undefined4 __thiscall FUN_006965d0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 696600  FUN_00696600  size=22 ===== */

void __fastcall FUN_00696600(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 696620  FUN_00696620  size=36 ===== */

void __thiscall FUN_00696620(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00698a60(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 696650  FUN_00696650  size=833 ===== */

void __thiscall
FUN_00696650(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_84;
  uint local_74;
  undefined1 local_6c [32];
  int local_4c;
  undefined1 local_48 [32];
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
  puStack_c = &LAB_00704cf0;
  local_10 = *unaff_FS_OFFSET;
  uStack_84 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_84;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_84;
  local_18 = FUN_00695820();
  if (param_4 != 0) {
    iVar1 = FUN_00696600();
    iVar2 = FUN_00695070();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00696a40();
    }
    else {
      iVar1 = FUN_00695070();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00696600();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_74 = 0;
        }
        else {
          local_74 = (local_18 >> 1) + local_18;
        }
        local_18 = local_74;
        iVar1 = FUN_00695070();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00695070();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00696bb0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 5;
        local_24 = 0;
        local_8 = 0;
        FUN_00695a00(local_1c * 0x20 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x20 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_00695070();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00696620(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00696b90(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x20 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x20 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 5) < param_4) {
        FUN_00698100(param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x20 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00695a00(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 5),local_48);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x20 + *(int *)(param_1 + 0x10);
        FUN_00698ad0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x20,local_48);
        local_8 = 0xffffffff;
        FUN_00693930();
      }
      else {
        FUN_00698100(param_5);
        local_8 = 5;
        local_4c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_4c + param_4 * -0x20,local_4c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00698b00(param_3,local_4c + param_4 * -0x20,local_4c);
        FUN_00698ad0(param_3,param_4 * 0x20 + param_3,local_6c);
        local_8 = 0xffffffff;
        FUN_00693930();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 696a40  FUN_00696a40  size=84 ===== */

void FUN_00696a40(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704d29;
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



/* ===== 696ac0  FUN_00696ac0  size=182 ===== */

undefined4 * __fastcall FUN_00696ac0(undefined4 *param_1)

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
  puStack_c = &LAB_00704d69;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00698b70(&stack0x00000004);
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



/* ===== 696b80  FUN_00696b80  size=16 ===== */

undefined4 __fastcall FUN_00696b80(undefined4 param_1)

{
  return param_1;
}



/* ===== 696b90  FUN_00696b90  size=25 ===== */

void FUN_00696b90(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 696bb0  FUN_00696bb0  size=27 ===== */

void __thiscall FUN_00696bb0(undefined4 param_1,undefined4 param_2)

{
  FUN_00698b80(param_2,0,param_1);
  return;
}



/* ===== 696bd0  FUN_00696bd0  size=32 ===== */

undefined4 __thiscall
FUN_00696bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 696bf0  FUN_00696bf0  size=22 ===== */

void __fastcall FUN_00696bf0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 696c10  FUN_00696c10  size=36 ===== */

void __thiscall FUN_00696c10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00698bd0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 696c40  FUN_00696c40  size=768 ===== */

void __thiscall
FUN_00696c40(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00704d90;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00695b20();
  if (param_4 != 0) {
    iVar1 = FUN_00696bf0();
    iVar2 = FUN_00695210();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00696ff0();
    }
    else {
      iVar1 = FUN_00695210();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00696bf0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00695210();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00695210();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00697160(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00695dd0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00695210();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00696c10(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00697140(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00695dd0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00698c40(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00698c70(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00698c40(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 696ff0  FUN_00696ff0  size=84 ===== */

void FUN_00696ff0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704db9;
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



/* ===== 697070  FUN_00697070  size=182 ===== */

undefined4 * __fastcall FUN_00697070(undefined4 *param_1)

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
  puStack_c = &LAB_00704df9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00698ce0(&stack0x00000004);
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



/* ===== 697130  FUN_00697130  size=16 ===== */

undefined4 __fastcall FUN_00697130(undefined4 param_1)

{
  return param_1;
}



/* ===== 697140  FUN_00697140  size=25 ===== */

void FUN_00697140(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 697160  FUN_00697160  size=27 ===== */

void __thiscall FUN_00697160(undefined4 param_1,undefined4 param_2)

{
  FUN_00698cf0(param_2,0,param_1);
  return;
}



/* ===== 697180  FUN_00697180  size=32 ===== */

undefined4 __thiscall
FUN_00697180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6971a0  FUN_006971a0  size=22 ===== */

void __fastcall FUN_006971a0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6971c0  FUN_006971c0  size=36 ===== */

void __thiscall FUN_006971c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00698d40(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6971f0  FUN_006971f0  size=768 ===== */

void __thiscall
FUN_006971f0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00704e20;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00695ef0();
  if (param_4 != 0) {
    iVar1 = FUN_006971a0();
    iVar2 = FUN_00695410();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006975a0();
    }
    else {
      iVar1 = FUN_00695410();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006971a0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00695410();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00695410();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00697710(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_006961a0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00695410();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006971c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006976f0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006961a0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00698db0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00698de0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00698db0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6975a0  FUN_006975a0  size=84 ===== */

void FUN_006975a0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704e49;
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



/* ===== 697620  FUN_00697620  size=182 ===== */

undefined4 * __fastcall FUN_00697620(undefined4 *param_1)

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
  puStack_c = &LAB_00704e89;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00698e50(&stack0x00000004);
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



/* ===== 6976e0  FUN_006976e0  size=16 ===== */

undefined4 __fastcall FUN_006976e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6976f0  FUN_006976f0  size=25 ===== */

void FUN_006976f0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 697710  FUN_00697710  size=27 ===== */

void __thiscall FUN_00697710(undefined4 param_1,undefined4 param_2)

{
  FUN_00698e60(param_2,0,param_1);
  return;
}



/* ===== 697730  FUN_00697730  size=35 ===== */

undefined4 __thiscall FUN_00697730(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 697760  FUN_00697760  size=22 ===== */

void __fastcall FUN_00697760(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 697780  FUN_00697780  size=36 ===== */

void __thiscall FUN_00697780(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00698eb0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6977b0  FUN_006977b0  size=994 ===== */

void __thiscall
FUN_006977b0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_ac;
  uint local_9c;
  undefined1 local_94 [52];
  int local_60;
  undefined1 local_5c [52];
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
  puStack_c = &LAB_00704ec3;
  local_10 = *unaff_FS_OFFSET;
  uStack_ac = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_ac;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_ac;
  local_18 = FUN_006962c0();
  if (param_4 != 0) {
    iVar1 = FUN_00697760();
    iVar2 = FUN_00695610();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00697c50();
    }
    else {
      iVar1 = FUN_00695610();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00697760();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_9c = 0;
        }
        else {
          local_9c = (local_18 >> 1) + local_18;
        }
        local_18 = local_9c;
        iVar1 = FUN_00695610();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00695610();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00697dc0(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x34;
        local_24 = 0;
        local_8 = 0;
        FUN_006964b0(local_1c * 0x34 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x34 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_00695610();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00697780(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00697da0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x34);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x34 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x34 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x34) < param_4) {
        FUN_00698170(param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x34 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_006964b0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x34,local_5c);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x34 + *(int *)(param_1 + 0x10);
        FUN_00698f20(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x34,local_5c);
        local_8 = 0xffffffff;
        ~_ExceptionPtr_static<>();
      }
      else {
        FUN_00698170(param_5);
        local_8 = 5;
        local_60 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_60 + param_4 * -0x34,local_60,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00698f50(param_3,local_60 + param_4 * -0x34,local_60);
        FUN_00698f20(param_3,param_4 * 0x34 + param_3,local_94);
        local_8 = 0xffffffff;
        ~_ExceptionPtr_static<>();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 697c50  FUN_00697c50  size=84 ===== */

void FUN_00697c50(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704ef9;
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



/* ===== 697cd0  FUN_00697cd0  size=182 ===== */

undefined4 * __fastcall FUN_00697cd0(undefined4 *param_1)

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
  puStack_c = &LAB_00704f39;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00698fc0(&stack0x00000004);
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



/* ===== 697d90  FUN_00697d90  size=16 ===== */

undefined4 __fastcall FUN_00697d90(undefined4 param_1)

{
  return param_1;
}



/* ===== 697da0  FUN_00697da0  size=25 ===== */

void FUN_00697da0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 697dc0  FUN_00697dc0  size=27 ===== */

void __thiscall FUN_00697dc0(undefined4 param_1,undefined4 param_2)

{
  FUN_00698fd0(param_2,0,param_1);
  return;
}



/* ===== 697de0  _Vector_iterator<>  size=32 ===== */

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
  FUN_006982c0(param_2,param_3);
  return param_1;
}



/* ===== 697e00  FUN_00697e00  size=57 ===== */

undefined4 * FUN_00697e00(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006982a0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 697e40  FUN_00697e40  size=72 ===== */

int __thiscall FUN_00697e40(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 5;
}



/* ===== 697e90  _Vector_iterator<>  size=32 ===== */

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
  FUN_00698340(param_2,param_3);
  return param_1;
}



/* ===== 697eb0  FUN_00697eb0  size=57 ===== */

undefined4 * FUN_00697eb0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00698320(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 697ef0  FUN_00697ef0  size=72 ===== */

int __thiscall FUN_00697ef0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 697f40  FUN_00697f40  size=35 ===== */

bool FUN_00697f40(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006983a0(param_1);
  return cVar1 == '\0';
}



/* ===== 697f70  _Vector_iterator<>  size=32 ===== */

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
  FUN_00698410(param_2,param_3);
  return param_1;
}



/* ===== 697f90  FUN_00697f90  size=57 ===== */

undefined4 * FUN_00697f90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006983f0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 697fd0  FUN_00697fd0  size=72 ===== */

int __thiscall FUN_00697fd0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 698020  FUN_00698020  size=35 ===== */

bool FUN_00698020(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00698470(param_1);
  return cVar1 == '\0';
}



/* ===== 698050  _Vector_iterator<>  size=32 ===== */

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
  FUN_006984e0(param_2,param_3);
  return param_1;
}



/* ===== 698070  FUN_00698070  size=57 ===== */

undefined4 * FUN_00698070(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006984c0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 6980b0  FUN_006980b0  size=77 ===== */

int __thiscall FUN_006980b0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x34;
}



/* ===== 698100  FUN_00698100  size=101 ===== */

undefined4 * __thiscall FUN_00698100(undefined4 *param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704f6c;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 1),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 1));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 698170  FUN_00698170  size=107 ===== */

int __thiscall FUN_00698170(int param_1,int param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00704fa4;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0044bd30(param_2);
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x18),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x18));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6981e0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006981fe) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x7ffffff;
}



/* ===== 698210  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0069822e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 698240  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0069825e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 698270  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0069828e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x4ec4ec4;
}



/* ===== 6982a0  FUN_006982a0  size=28 ===== */

undefined4 __thiscall FUN_006982a0(undefined4 param_1,undefined4 param_2)

{
  FUN_00698640(param_2);
  return param_1;
}



/* ===== 6982c0  FUN_006982c0  size=83 ===== */

int __thiscall FUN_006982c0(int param_1,uint param_2,int param_3)

{
  FUN_00698540();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 698320  FUN_00698320  size=28 ===== */

undefined4 __thiscall FUN_00698320(undefined4 param_1,undefined4 param_2)

{
  FUN_006986c0(param_2);
  return param_1;
}



/* ===== 698340  FUN_00698340  size=83 ===== */

int __thiscall FUN_00698340(int param_1,uint param_2,int param_3)

{
  FUN_00698560();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6983a0  FUN_006983a0  size=76 ===== */

undefined4 __thiscall FUN_006983a0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6983f0  FUN_006983f0  size=28 ===== */

undefined4 __thiscall FUN_006983f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00698740(param_2);
  return param_1;
}



/* ===== 698410  FUN_00698410  size=83 ===== */

int __thiscall FUN_00698410(int param_1,uint param_2,int param_3)

{
  FUN_00698580();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 698470  FUN_00698470  size=76 ===== */

undefined4 __thiscall FUN_00698470(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6984c0  FUN_006984c0  size=28 ===== */

undefined4 __thiscall FUN_006984c0(undefined4 param_1,undefined4 param_2)

{
  FUN_006987c0(param_2);
  return param_1;
}



/* ===== 6984e0  FUN_006984e0  size=83 ===== */

int __thiscall FUN_006984e0(int param_1,uint param_2,int param_3)

{
  FUN_006985a0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 698540  FUN_00698540  size=22 ===== */

undefined4 __fastcall FUN_00698540(undefined4 param_1)

{
  FUN_006985c0();
  return param_1;
}



/* ===== 698560  FUN_00698560  size=22 ===== */

undefined4 __fastcall FUN_00698560(undefined4 param_1)

{
  FUN_006985e0();
  return param_1;
}



/* ===== 698580  FUN_00698580  size=22 ===== */

undefined4 __fastcall FUN_00698580(undefined4 param_1)

{
  FUN_00698600();
  return param_1;
}



/* ===== 6985a0  FUN_006985a0  size=22 ===== */

undefined4 __fastcall FUN_006985a0(undefined4 param_1)

{
  FUN_00698620();
  return param_1;
}



/* ===== 6985c0  FUN_006985c0  size=22 ===== */

undefined4 __fastcall FUN_006985c0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6985e0  FUN_006985e0  size=22 ===== */

undefined4 __fastcall FUN_006985e0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 698600  FUN_00698600  size=22 ===== */

undefined4 __fastcall FUN_00698600(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 698620  FUN_00698620  size=22 ===== */

undefined4 __fastcall FUN_00698620(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 698640  FUN_00698640  size=121 ===== */

int __thiscall FUN_00698640(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x20 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x20 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x20 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 6986c0  FUN_006986c0  size=121 ===== */

int __thiscall FUN_006986c0(int param_1,int param_2)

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



/* ===== 698740  FUN_00698740  size=121 ===== */

int __thiscall FUN_00698740(int param_1,int param_2)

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



/* ===== 6987c0  FUN_006987c0  size=121 ===== */

int __thiscall FUN_006987c0(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x34 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x34 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x34 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 698840  FUN_00698840  size=66 ===== */

void __thiscall
FUN_00698840(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00699020(&param_2,&param_2,uVar2);
  FUN_00699030(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 698890  FUN_00698890  size=104 ===== */

void __thiscall FUN_00698890(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00699120(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00699110(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006990f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006990f0(&param_2,uVar3);
  FUN_00699130(uVar3);
  return;
}



/* ===== 698900  FUN_00698900  size=66 ===== */

void __thiscall
FUN_00698900(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00699120(&param_2,&param_2,uVar2);
  FUN_00699180(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 698950  FUN_00698950  size=104 ===== */

void __thiscall FUN_00698950(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006991d0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006991c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006991a0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006991a0(&param_2,uVar3);
  FUN_006991e0(uVar3);
  return;
}



/* ===== 6989c0  FUN_006989c0  size=66 ===== */

void __thiscall
FUN_006989c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006991d0(&param_2,&param_2,uVar2);
  FUN_00699230(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 698a10  FUN_00698a10  size=66 ===== */

void __thiscall
FUN_00698a10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00699250(&param_2,&param_2,uVar2);
  FUN_00699260(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 698a60  FUN_00698a60  size=52 ===== */

void __thiscall
FUN_00698a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00699020(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 698aa0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00699350(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 698ad0  FUN_00698ad0  size=43 ===== */

void FUN_00698ad0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006993a0(&param_2,param_3);
  uVar1 = FUN_006993a0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 698b00  FUN_00698b00  size=100 ===== */

void __thiscall FUN_00698b00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00699400(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006993f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006993a0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006993a0(&param_2,uVar3);
  FUN_00699410(uVar3);
  return;
}



/* ===== 698b70  FUN_00698b70  size=16 ===== */

undefined4 __fastcall FUN_00698b70(undefined4 param_1)

{
  return param_1;
}



/* ===== 698b80  FUN_00698b80  size=77 ===== */

void FUN_00698b80(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x20) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 5);
  return;
}



/* ===== 698bd0  FUN_00698bd0  size=52 ===== */

void __thiscall
FUN_00698bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00699120(&param_2,&param_3,param_1);
  FUN_00699460(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 698c10  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00699470(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 698c40  FUN_00698c40  size=43 ===== */

void FUN_00698c40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006990f0(&param_2,param_3);
  uVar1 = FUN_006990f0(&param_1,uVar1);
  FUN_006994c0(uVar1);
  return;
}



/* ===== 698c70  FUN_00698c70  size=100 ===== */

void __thiscall FUN_00698c70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006994f0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00699110(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006990f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006990f0(&param_2,uVar3);
  FUN_00699500(uVar3);
  return;
}



/* ===== 698ce0  FUN_00698ce0  size=16 ===== */

undefined4 __fastcall FUN_00698ce0(undefined4 param_1)

{
  return param_1;
}



/* ===== 698cf0  FUN_00698cf0  size=77 ===== */

void FUN_00698cf0(uint param_1)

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



/* ===== 698d40  FUN_00698d40  size=52 ===== */

void __thiscall
FUN_00698d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006991d0(&param_2,&param_3,param_1);
  FUN_00699550(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 698d80  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00699560(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 698db0  FUN_00698db0  size=43 ===== */

void FUN_00698db0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006991a0(&param_2,param_3);
  uVar1 = FUN_006991a0(&param_1,uVar1);
  FUN_006995b0(uVar1);
  return;
}



/* ===== 698de0  FUN_00698de0  size=100 ===== */

void __thiscall FUN_00698de0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006995e0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006991c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006991a0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006991a0(&param_2,uVar3);
  FUN_006995f0(uVar3);
  return;
}



/* ===== 698e50  FUN_00698e50  size=16 ===== */

undefined4 __fastcall FUN_00698e50(undefined4 param_1)

{
  return param_1;
}



/* ===== 698e60  FUN_00698e60  size=77 ===== */

void FUN_00698e60(uint param_1)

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



/* ===== 698eb0  FUN_00698eb0  size=52 ===== */

void __thiscall
FUN_00698eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00699250(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 698ef0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00699670(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 698f20  FUN_00698f20  size=43 ===== */

void FUN_00698f20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006996c0(&param_2,param_3);
  uVar1 = FUN_006996c0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 698f50  FUN_00698f50  size=100 ===== */

void __thiscall FUN_00698f50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00699720(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00699710(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006996c0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006996c0(&param_2,uVar3);
  FUN_00699730(uVar3);
  return;
}



/* ===== 698fc0  FUN_00698fc0  size=16 ===== */

undefined4 __fastcall FUN_00698fc0(undefined4 param_1)

{
  return param_1;
}



/* ===== 698fd0  FUN_00698fd0  size=77 ===== */

void FUN_00698fd0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x34) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x34);
  return;
}



/* ===== 699020  FUN_00699020  size=11 ===== */

undefined1 __fastcall FUN_00699020(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 699030  FUN_00699030  size=126 ===== */

void FUN_00699030(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704fc0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_006997e0(param_1,param_3);
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6990f0  FUN_006990f0  size=25 ===== */

void __thiscall FUN_006990f0(uint param_1,undefined4 param_2)

{
  FUN_00699860(param_2,param_1 >> 0x18);
  return;
}



/* ===== 699110  FUN_00699110  size=11 ===== */

undefined4 FUN_00699110(undefined4 param_1)

{
  return param_1;
}



/* ===== 699120  FUN_00699120  size=11 ===== */

undefined1 __fastcall FUN_00699120(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 699130  FUN_00699130  size=74 ===== */

void * FUN_00699130(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 699180  FUN_00699180  size=25 ===== */

void FUN_00699180(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00699870(param_1,param_2,param_3);
  return;
}



/* ===== 6991a0  FUN_006991a0  size=25 ===== */

void __thiscall FUN_006991a0(uint param_1,undefined4 param_2)

{
  FUN_006998b0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6991c0  FUN_006991c0  size=11 ===== */

undefined4 FUN_006991c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6991d0  FUN_006991d0  size=11 ===== */

undefined1 __fastcall FUN_006991d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6991e0  FUN_006991e0  size=74 ===== */

void * FUN_006991e0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 699230  FUN_00699230  size=25 ===== */

void FUN_00699230(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006998c0(param_1,param_2,param_3);
  return;
}



/* ===== 699250  FUN_00699250  size=11 ===== */

undefined1 __fastcall FUN_00699250(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 699260  FUN_00699260  size=126 ===== */

void FUN_00699260(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00704fe0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00699820(param_1,param_3);
    param_1 = param_1 + 0x34;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 699320  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_00699800(param_1);
  }
  return;
}



/* ===== 699350  FUN_00699350  size=80 ===== */

void __thiscall
FUN_00699350(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00699400(&param_4,uVar3);
  uVar2 = FUN_006993a0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006993a0(&param_2,uVar2);
  FUN_00699900(uVar2);
  return;
}



/* ===== 6993a0  FUN_006993a0  size=25 ===== */

void __thiscall FUN_006993a0(uint param_1,undefined4 param_2)

{
  FUN_00699920(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6993c0  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    <>(param_3);
  }
  return;
}



/* ===== 6993f0  FUN_006993f0  size=11 ===== */

undefined4 FUN_006993f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 699400  FUN_00699400  size=11 ===== */

undefined1 __fastcall FUN_00699400(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 699410  FUN_00699410  size=67 ===== */

void __thiscall
FUN_00699410(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00699020(&param_2,&param_4,uVar2);
  FUN_00699930(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 699460  FUN_00699460  size=5 ===== */

void FUN_00699460(void)

{
  return;
}



/* ===== 699470  FUN_00699470  size=80 ===== */

void __thiscall
FUN_00699470(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006994f0(&param_4,uVar3);
  uVar2 = FUN_006990f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006990f0(&param_2,uVar2);
  FUN_00699990(uVar2);
  return;
}



/* ===== 6994c0  FUN_006994c0  size=36 ===== */

void FUN_006994c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6994f0  FUN_006994f0  size=11 ===== */

undefined1 __fastcall FUN_006994f0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 699500  FUN_00699500  size=67 ===== */

void __thiscall
FUN_00699500(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00699120(&param_2,&param_4,uVar2);
  FUN_006999b0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 699550  FUN_00699550  size=5 ===== */

void FUN_00699550(void)

{
  return;
}



/* ===== 699560  FUN_00699560  size=80 ===== */

void __thiscall
FUN_00699560(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006995e0(&param_4,uVar3);
  uVar2 = FUN_006991a0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006991a0(&param_2,uVar2);
  FUN_00699a00(uVar2);
  return;
}



/* ===== 6995b0  FUN_006995b0  size=36 ===== */

void FUN_006995b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6995e0  FUN_006995e0  size=11 ===== */

undefined1 __fastcall FUN_006995e0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6995f0  FUN_006995f0  size=67 ===== */

void __thiscall
FUN_006995f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006991d0(&param_2,&param_4,uVar2);
  FUN_00699a20(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 699640  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    FUN_00699840(param_1);
  }
  return;
}



/* ===== 699670  FUN_00699670  size=80 ===== */

void __thiscall
FUN_00699670(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00699720(&param_4,uVar3);
  uVar2 = FUN_006996c0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006996c0(&param_2,uVar2);
  FUN_00699a70(uVar2);
  return;
}



/* ===== 6996c0  FUN_006996c0  size=25 ===== */

void __thiscall FUN_006996c0(uint param_1,undefined4 param_2)

{
  FUN_00699a90(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6996e0  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    FUN_006997b0(param_3);
  }
  return;
}



/* ===== 699710  FUN_00699710  size=11 ===== */

undefined4 FUN_00699710(undefined4 param_1)

{
  return param_1;
}



/* ===== 699720  FUN_00699720  size=11 ===== */

undefined1 __fastcall FUN_00699720(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 699730  FUN_00699730  size=67 ===== */

void __thiscall
FUN_00699730(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00699250(&param_2,&param_4,uVar2);
  FUN_00699aa0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 699780  <>  size=45 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall
   <lambda_399686a4a5619bf4b18c998976ba8b81>::<lambda_399686a4a5619bf4b18c998976ba8b81>(class
   <lambda_399686a4a5619bf4b18c998976ba8b81> const &)
    public: __thiscall
   <lambda_9ab38a79c03e1e04423ad6818173354b>::<lambda_9ab38a79c03e1e04423ad6818173354b>(class
   <lambda_9ab38a79c03e1e04423ad6818173354b> const &)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

undefined4 * __thiscall <>(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 1),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 1));
  return param_1;
}



/* ===== 6997b0  FUN_006997b0  size=47 ===== */

int __thiscall FUN_006997b0(int param_1,int param_2)

{
  FUN_00455040(param_2);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0x18),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x18));
  return param_1;
}



/* ===== 6997e0  FUN_006997e0  size=29 ===== */

void __thiscall FUN_006997e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00699b00(param_2,param_3,param_1);
  return;
}



/* ===== 699800  FUN_00699800  size=25 ===== */

void __thiscall FUN_00699800(undefined4 param_1,undefined4 param_2)

{
  FUN_00699b80(param_2,param_1);
  return;
}



/* ===== 699820  FUN_00699820  size=29 ===== */

void __thiscall FUN_00699820(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00699b90(param_2,param_3,param_1);
  return;
}



/* ===== 699840  FUN_00699840  size=25 ===== */

void __thiscall FUN_00699840(undefined4 param_1,undefined4 param_2)

{
  FUN_00699c10(param_2,param_1);
  return;
}



/* ===== 699860  FUN_00699860  size=10 ===== */

undefined4 FUN_00699860(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 699870  FUN_00699870  size=58 ===== */

void __thiscall FUN_00699870(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00699c80((int)&uStack_8 + 2,&param_2,0);
  FUN_00699c90(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 6998b0  FUN_006998b0  size=10 ===== */

undefined4 FUN_006998b0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6998c0  FUN_006998c0  size=58 ===== */

void __thiscall FUN_006998c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00699cd0((int)&uStack_8 + 2,&param_2,0);
  FUN_00699ce0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 699900  FUN_00699900  size=29 ===== */

void FUN_00699900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00699d20(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 699920  FUN_00699920  size=10 ===== */

undefined4 FUN_00699920(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 699930  FUN_00699930  size=87 ===== */

int FUN_00699930(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 5) * -0x20;
  uVar1 = FUN_006993a0(&param_3,local_b,0,0);
  FUN_00699d80(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 699990  FUN_00699990  size=29 ===== */

void FUN_00699990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00699db0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6999b0  FUN_006999b0  size=76 ===== */

void * FUN_006999b0(void *param_1,int param_2,int param_3)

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



/* ===== 699a00  FUN_00699a00  size=29 ===== */

void FUN_00699a00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00699e10(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 699a20  FUN_00699a20  size=76 ===== */

void * FUN_00699a20(void *param_1,int param_2,int param_3)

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



/* ===== 699a70  FUN_00699a70  size=29 ===== */

void FUN_00699a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00699e70(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 699a90  FUN_00699a90  size=10 ===== */

undefined4 FUN_00699a90(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 699aa0  FUN_00699aa0  size=92 ===== */

int FUN_00699aa0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x34) * -0x34;
  uVar1 = FUN_006996c0(&param_3,local_b,0,0);
  FUN_00699ed0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 699b00  FUN_00699b00  size=125 ===== */

void FUN_00699b00(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705011;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x20,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_00698100(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 699b80  FUN_00699b80  size=15 ===== */

void FUN_00699b80(void)

{
  FUN_00699c20(0);
  return;
}



/* ===== 699b90  FUN_00699b90  size=125 ===== */

void FUN_00699b90(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705041;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x34,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_00698170(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 699c10  FUN_00699c10  size=15 ===== */

void FUN_00699c10(void)

{
  FUN_00699c50(0);
  return;
}



/* ===== 699c20  FUN_00699c20  size=44 ===== */

void * __thiscall FUN_00699c20(void *param_1,uint param_2)

{
  FUN_00693930();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 699c50  FUN_00699c50  size=44 ===== */

void * __thiscall FUN_00699c50(void *param_1,uint param_2)

{
  ~_ExceptionPtr_static<>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 699c80  FUN_00699c80  size=11 ===== */

undefined4 FUN_00699c80(undefined4 param_1)

{
  return param_1;
}



/* ===== 699c90  FUN_00699c90  size=61 ===== */

void FUN_00699c90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006990f0(&param_1,param_2,param_3,0);
  FUN_00699f00(uVar1);
  return;
}



/* ===== 699cd0  FUN_00699cd0  size=11 ===== */

undefined4 FUN_00699cd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 699ce0  FUN_00699ce0  size=61 ===== */

void FUN_00699ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006991a0(&param_1,param_2,param_3,0);
  FUN_00699f30(uVar1);
  return;
}



/* ===== 699d20  FUN_00699d20  size=84 ===== */

void __thiscall
FUN_00699d20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00699020(&param_2,&param_4,uVar3);
  uVar2 = FUN_006993a0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006993a0(&param_2,uVar2);
  FUN_00699f60(uVar2);
  return;
}



/* ===== 699d80  FUN_00699d80  size=48 ===== */

int FUN_00699d80(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x20;
    param_3 = param_3 + -0x20;
    <>(param_2);
  }
  return param_3;
}



/* ===== 699db0  FUN_00699db0  size=84 ===== */

void __thiscall
FUN_00699db0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00699120(&param_2,&param_4,uVar3);
  uVar2 = FUN_006990f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006990f0(&param_2,uVar2);
  FUN_0069a020(uVar2);
  return;
}



/* ===== 699e10  FUN_00699e10  size=84 ===== */

void __thiscall
FUN_00699e10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006991d0(&param_2,&param_4,uVar3);
  uVar2 = FUN_006991a0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006991a0(&param_2,uVar2);
  FUN_0069a070(uVar2);
  return;
}



/* ===== 699e70  FUN_00699e70  size=84 ===== */

void __thiscall
FUN_00699e70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00699250(&param_2,&param_4,uVar3);
  uVar2 = FUN_006996c0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006996c0(&param_2,uVar2);
  FUN_0069a0c0(uVar2);
  return;
}



/* ===== 699ed0  FUN_00699ed0  size=48 ===== */

int FUN_00699ed0(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x34;
    param_3 = param_3 + -0x34;
    FUN_006997b0(param_2);
  }
  return param_3;
}



/* ===== 699f00  FUN_00699f00  size=43 ===== */

void FUN_00699f00(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 699f30  FUN_00699f30  size=43 ===== */

void FUN_00699f30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 699f60  FUN_00699f60  size=131 ===== */

int FUN_00699f60(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705060;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_006997e0(param_3,param_1);
    param_3 = param_3 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 69a020  FUN_0069a020  size=74 ===== */

void * FUN_0069a020(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 69a070  FUN_0069a070  size=74 ===== */

void * FUN_0069a070(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 69a0c0  FUN_0069a0c0  size=131 ===== */

int FUN_0069a0c0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705080;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    FUN_00699820(param_3,param_1);
    param_3 = param_3 + 0x34;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 69a180  FUN_0069a180  size=236 ===== */

undefined4 * __fastcall FUN_0069a180(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007050ee;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072a354;
  param_1[0x72] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x1cd) = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  FUN_0069bd90();
  local_8._0_1_ = 1;
  FUN_0069bb90();
  local_8._0_1_ = 2;
  FUN_0069bb90();
  local_8._0_1_ = 3;
  FUN_0069bff0();
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_0069bff0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 69a270  FUN_0069a270  size=44 ===== */

void * __thiscall FUN_0069a270(void *param_1,uint param_2)

{
  FUN_0069a2a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 69a2a0  FUN_0069a2a0  size=174 ===== */

void __fastcall FUN_0069a2a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_0070515e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072a354;
  local_8._0_1_ = 4;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8._0_1_ = 3;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 2;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69a350  FUN_0069a350  size=1089 ===== */

void __fastcall FUN_0069a350(int *param_1)

{
  char *_Src;
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 local_230 [8];
  undefined1 local_228 [8];
  undefined1 local_220 [8];
  int local_218;
  undefined4 local_214 [19];
  int local_1c8;
  int local_1c4;
  uint local_1c0;
  undefined4 local_1bc [17];
  int local_178;
  uint local_170;
  char local_169;
  int local_168;
  int local_164;
  undefined4 local_160;
  char local_15c [44];
  undefined4 local_130;
  int local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_160 = 0;
  FUN_005aebd0();
  memset(local_15c,0,0x48);
  local_130 = 0xffffffff;
  _Src = (char *)FUN_004021a0(0x36e);
  strcpy_s(local_15c,0x28,_Src);
  FUN_0069bf10(local_15c);
  local_164 = 0;
  do {
    if (*(int *)(DAT_009e2318 + 0x5c) <= local_164) {
      pcVar10 = FUN_006a19a0;
      puVar2 = (undefined4 *)FUN_0069be90(local_220);
      uVar4 = puVar2[1];
      uVar9 = *puVar2;
      uVar8 = 1;
      puVar7 = local_230;
      FUN_0069be60(local_228);
      puVar2 = (undefined4 *)FUN_0069c210(puVar7,uVar8);
      FUN_0069eb60(*puVar2,puVar2[1],uVar9,uVar4,pcVar10);
      local_1c0 = 0;
      while( true ) {
        uVar1 = FUN_0069bec0();
        if (uVar1 <= local_1c0) break;
        sprintf_s(local_10c,0x100,s_Item_d_Button_0072a030,local_1c0);
        piVar3 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a040);
        uVar4 = (**(code **)(*piVar3 + 0x40))
                          (s_ZoneFilter_Combobox_0072a058,0,&PTR_PTR_0076c568,&PTR_PTR_00771f48,0);
        local_1c4 = __RTDynamicCast(uVar4);
        if (*(int *)(local_1c4 + 0xe8) != 0) {
          uVar4 = (**(code **)(**(int **)(local_1c4 + 0xe8) + 0x40))
                            (local_10c,&PTR_PTR_0076c568,&PTR_PTR_00771b70,0);
          local_1c8 = __RTDynamicCast(uVar4,0);
          FUN_00653b80(s_center_0072a06c);
          (**(code **)(**(int **)(local_1c8 + 0xf4) + 0x80))();
          if (local_1c8 != 0) {
            puVar2 = (undefined4 *)FUN_0069bee0(local_1c0);
            puVar6 = local_214;
            for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar6 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar6 = puVar6 + 1;
            }
            FUN_0064e450(local_214);
          }
        }
        local_1c0 = local_1c0 + 1;
      }
      piVar3 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a074);
      uVar4 = (**(code **)(*piVar3 + 0x40))
                        (s_ZoneFilter_Combobox_0072a08c,0,&PTR_PTR_0076c568,&PTR_PTR_00771f48,0);
      local_110 = __RTDynamicCast(uVar4);
      if (*(int *)(local_110 + 0xe8) != 0) {
        uVar4 = (**(code **)(**(int **)(local_110 + 0xec) + 0x3c))
                          (0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
        local_218 = __RTDynamicCast(uVar4,0);
        if (local_218 != 0) {
          iVar5 = FUN_0069bec0();
          *(int *)(local_218 + 0xe8) = iVar5 + -6;
        }
      }
      FUN_006ccf30();
      return;
    }
    local_168 = *(int *)(*(int *)(DAT_009e2318 + 0x14) + 0x44 + local_164 * 0x48);
    local_169 = '\0';
    local_170 = 0;
    while( true ) {
      uVar1 = FUN_0069bec0();
      if (uVar1 <= local_170) break;
      puVar2 = (undefined4 *)FUN_0069bee0(local_170);
      puVar6 = local_1bc;
      for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      if (local_178 == local_168) {
        local_169 = '\x01';
        break;
      }
      local_170 = local_170 + 1;
    }
    if ((local_168 != 0) && (local_169 == '\0')) {
      FUN_0069bf10(local_164 * 0x48 + *(int *)(DAT_009e2318 + 0x14));
    }
    local_164 = local_164 + 1;
  } while( true );
}



/* ===== 69a7a0  FUN_0069a7a0  size=790 ===== */

void __thiscall FUN_0069a7a0(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *unaff_FS_OFFSET;
  undefined4 local_208 [19];
  uint local_1bc;
  undefined1 local_1b8 [260];
  uint local_b4;
  int local_b0;
  int local_ac;
  undefined4 local_a8 [11];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_64;
  int local_5c;
  undefined1 local_40 [32];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705188;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0069bd30(local_14);
  param_1[0x72] = param_2;
  puVar2 = (undefined4 *)FUN_0069bee0(param_1[0x72]);
  puVar7 = local_a8;
  for (iVar6 = 0x12; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a0a0);
  uVar4 = (**(code **)(*piVar3 + 0x40))
                    (s_ZoneFilter_Combobox_0072a0b8,0,&PTR_PTR_0076c568,&PTR_PTR_00771f48,0);
  local_5c = __RTDynamicCast(uVar4);
  (**(code **)(**(int **)(local_5c + 0xdc) + 0x8c))(local_a8);
  FUN_0069bd90();
  local_8 = 0;
  for (local_ac = 0; local_ac < *(int *)(DAT_009e2318 + 0x5c); local_ac = local_ac + 1) {
    local_b0 = *(int *)(*(int *)(DAT_009e2318 + 0x14) + 0x44 + local_ac * 0x48);
    if (local_b0 == local_64) {
      FUN_0069bf10(local_ac * 0x48 + *(int *)(DAT_009e2318 + 0x14));
    }
  }
  FUN_0069aac0();
  local_b4 = 0;
  do {
    uVar5 = FUN_0069bc60();
    if (uVar5 <= local_b4) {
      FUN_0069bf90();
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
      *unaff_FS_OFFSET = local_10;
      FUN_006ccf30();
      return;
    }
    uVar4 = FUN_0069bc80(local_b4);
    FUN_0069aae0(uVar4);
    if (local_7c == -1) {
      FUN_0069bcb0(local_40);
    }
    else {
      memset(local_1b8,0,0x100);
      local_1bc = 0;
      while (uVar5 = FUN_0069bec0(), local_1bc < uVar5) {
        puVar2 = (undefined4 *)FUN_0069bee0(local_1bc);
        puVar7 = local_208;
        for (iVar6 = 0x12; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_0069ab30(local_208);
        if ((((local_78 == 0) && (local_74 == 0)) && (local_70 == 0)) && (local_6c == 0)) {
          if (local_7c == local_20) {
            FUN_0069bcb0(local_40);
            break;
          }
        }
        else if ((local_7c == local_20) &&
                (cVar1 = FUN_00404190(local_1c,local_18), cVar1 == '\x01')) {
          FUN_0069bcb0(local_40);
          break;
        }
        local_1bc = local_1bc + 1;
      }
    }
    local_b4 = local_b4 + 1;
  } while( true );
}



/* ===== 69aac0  FUN_0069aac0  size=30 ===== */

void * __fastcall FUN_0069aac0(void *param_1)

{
  memset(param_1,0,0x1f);
  return param_1;
}



/* ===== 69aae0  FUN_0069aae0  size=71 ===== */

char * __thiscall FUN_0069aae0(char *param_1,char *param_2)

{
  strcpy_s(param_1,0x1f,param_2);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  return param_1;
}



/* ===== 69ab30  FUN_0069ab30  size=130 ===== */

int __thiscall FUN_0069ab30(int param_1,int param_2)

{
  undefined1 local_18 [16];
  uint local_8;
  
  for (local_8 = 0; local_8 < 0x28; local_8 = local_8 + 1) {
    *(undefined1 *)(param_1 + local_8) = *(undefined1 *)(param_2 + local_8);
  }
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  FUN_00429320(local_18,param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  return param_1;
}



/* ===== 69abc0  FUN_0069abc0  size=25 ===== */

void __thiscall FUN_0069abc0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1d4) = param_2;
  return;
}



/* ===== 69abe0  FUN_0069abe0  size=20 ===== */

undefined4 __fastcall FUN_0069abe0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1d4);
}



/* ===== 69ac00  FUN_0069ac00  size=25 ===== */

void __thiscall FUN_0069ac00(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1cd) = param_2;
  return;
}



/* ===== 69ac20  FUN_0069ac20  size=20 ===== */

undefined4 __fastcall FUN_0069ac20(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1d8);
}



/* ===== 69ac40  FUN_0069ac40  size=98 ===== */

void __thiscall
FUN_0069ac40(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char local_34 [32];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0069aac0(param_1);
  strcpy_s(local_34,0x1f,param_2);
  local_14 = param_3;
  local_10 = param_4;
  local_c = param_5;
  FUN_0069bcb0(local_34);
  FUN_006ccf30();
  return;
}



/* ===== 69acb0  FUN_0069acb0  size=59 ===== */

void __fastcall FUN_0069acb0(int param_1)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  cVar1 = FUN_0069c0e0();
  if (cVar1 == '\0') {
    FUN_0069c1b0();
  }
  return;
}



/* ===== 69acf0  FUN_0069acf0  size=65 ===== */

void __fastcall FUN_0069acf0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  FUN_0069bd30();
  FUN_0069bd30();
  return;
}



/* ===== 69ad40  FUN_0069ad40  size=687 ===== */

void __thiscall FUN_0069ad40(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  undefined1 local_84 [44];
  int local_58;
  uint local_54;
  uint local_50;
  char local_4c [48];
  uint local_1c;
  int *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007051b8;
  local_10 = *unaff_FS_OFFSET;
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1[0x76] = param_3;
  FUN_0069bd30(local_1c);
  FUN_006a15b0();
  local_8 = 0;
  if (param_2 == 0) {
    local_50 = 0;
    while (uVar1 = FUN_0069c0c0(), local_50 < uVar1) {
      FUN_0069c100(local_50);
      iVar2 = FUN_006a1680();
      if (param_3 == iVar2) {
        uVar3 = FUN_0069c100(local_50);
        FUN_006a1780(uVar3);
        break;
      }
      local_50 = local_50 + 1;
    }
  }
  else if (param_2 == 1) {
    local_54 = 0;
    while (uVar1 = FUN_0069c0c0(), local_54 < uVar1) {
      FUN_0069c100(local_54);
      iVar2 = FUN_006a1680();
      if (param_3 == iVar2) {
        uVar3 = FUN_0069c100(local_54);
        FUN_006a1780(uVar3);
        break;
      }
      local_54 = local_54 + 1;
    }
  }
  local_14 = FUN_006a1690();
  for (local_58 = 0; local_58 < local_14; local_58 = local_58 + 1) {
    FUN_006a1810(local_84,local_58);
    FUN_0069bcb0(local_84);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a0cc);
  uVar3 = (**(code **)(*piVar4 + 0x40))
                    (s_UserName_Label_0072a0e4,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
  local_18 = (int *)__RTDynamicCast(uVar3);
  uVar3 = FUN_006a16e0();
  (**(code **)(*local_18 + 0x8c))(uVar3);
  memset(local_4c,0,4);
  sprintf_s(local_4c,4,&DAT_0072a0f4,local_14);
  piVar4 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a0f8);
  uVar3 = (**(code **)(*piVar4 + 0x40))
                    (s_ListingCount_Label_0072a110,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
  local_18 = (int *)__RTDynamicCast(uVar3);
  (**(code **)(*local_18 + 0x8c))(local_4c);
  local_8 = 0xffffffff;
  FUN_006a1610();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 69aff0  FUN_0069aff0  size=606 ===== */

void __fastcall FUN_0069aff0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_148 [11];
  uint local_11c;
  int local_118;
  char local_114 [256];
  uint local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  local_10 = (int *)0x0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a124);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_MemoryPlaceList_WheelArea_0072a13c);
  uVar2 = (**(code **)(*piVar1 + 0x40))
                    (s_MemoryPlaceList_Scrollbar_0072a158,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
  local_118 = __RTDynamicCast(uVar2);
  local_8 = FUN_0069bc60();
  local_8 = local_8 + -0x13;
  if (local_8 < 1) {
    *(undefined4 *)(local_118 + 0xe8) = 0;
  }
  else {
    *(int *)(local_118 + 0xe8) = local_8;
  }
  iVar3 = FUN_006cd580();
  param_1[0x74] = iVar3;
  for (local_11c = param_1[0x74]; (int)local_11c < param_1[0x74] + 0x13; local_11c = local_11c + 1)
  {
    sprintf_s(local_114,0x100,s_Item_d_Button_0072a174,local_c);
    piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a184);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_MemoryPlace_List_0072a19c);
    uVar2 = (**(code **)(*piVar1 + 0x40))(local_114,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_10 = (int *)__RTDynamicCast(uVar2);
    uVar4 = FUN_0069bc60();
    if (local_11c < uVar4) {
      puVar5 = (undefined4 *)FUN_0069bc80(local_11c);
      puVar6 = local_148;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      (**(code **)(*local_10 + 0x58))(1,1,1);
      (**(code **)(*local_10 + 0x8c))(local_148);
    }
    else {
      (**(code **)(*local_10 + 0x58))(0,1,1);
    }
    local_c = local_c + 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 69b250  FUN_0069b250  size=519 ===== */

void __thiscall FUN_0069b250(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  undefined1 *puVar2;
  int local_dc;
  char local_d8 [64];
  undefined1 local_98 [19];
  byte local_85;
  undefined1 local_84 [44];
  int local_58;
  undefined1 local_54 [32];
  undefined4 local_34;
  undefined2 local_30 [2];
  undefined2 local_2c [2];
  undefined1 local_28 [16];
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007051e8;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_34 = FUN_0069b460(&param_3,local_18);
  param_3 = FUN_00514260(param_3,&DAT_0072a1b0,0xd,local_28);
  FUN_005779c0(local_28,local_98,0,0xd);
  local_85 = FUN_0069b490(&param_3);
  FUN_006a15b0();
  local_8 = 0;
  FUN_006a1660(local_34);
  FUN_006a16b0(local_98);
  local_58 = FUN_004a9f50(local_34);
  if (local_58 != 0) {
    memset(local_d8,0,0x40);
    puVar2 = local_98;
    uVar1 = FUN_004021a0(0xbab);
    sprintf_s(local_d8,0x40,&DAT_0072a1b4,uVar1,puVar2);
    strcpy_s((char *)(local_58 + 0x48c),0x40,local_d8);
  }
  for (local_dc = 0; local_dc < (int)(uint)local_85; local_dc = local_dc + 1) {
    param_3 = FUN_00514260(param_3,&DAT_0072a1bc,0x1f,local_54,&local_14,local_30,local_2c);
    FUN_006a1720(local_54,local_14,local_30[0],local_2c[0]);
  }
  if (param_2 == 0) {
    FUN_0069c130(local_84);
  }
  else if (param_2 == 1) {
    FUN_006a1660(*(undefined4 *)(param_1 + 0x1d4));
    FUN_0069c130(local_84);
  }
  local_8 = 0xffffffff;
  FUN_006a1610();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 69b460  FUN_0069b460  size=34 ===== */

undefined4 FUN_0069b460(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = *param_1 + 4;
  return uVar1;
}



/* ===== 69b490  FUN_0069b490  size=34 ===== */

undefined1 FUN_0069b490(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = *param_1 + 1;
  return uVar1;
}



/* ===== 69b4c0  FUN_0069b4c0  size=500 ===== */

void __thiscall FUN_0069b4c0(int *param_1,char param_2)

{
  int *piVar1;
  
  if (param_2 == '\x01') {
    if ((char)param_1[0x73] == '\0') {
      FUN_0069a350();
      *(undefined1 *)(param_1 + 0x73) = 1;
    }
    FUN_0069a7a0(param_1[0x72]);
  }
  else {
    FUN_0069acf0();
  }
  FUN_00678640(param_2);
  if (param_2 == '\x01') {
    if (*(char *)((int)param_1 + 0x1cd) == '\x01') {
      piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a1c4);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_Confirm_Button_0072a1dc);
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a1ec);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_Cancel_Button_0072a204);
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a214);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_RequiredBookmarkCapacity_Image_0072a22c);
      (**(code **)(*piVar1 + 0x58))(0,1,1);
    }
    else {
      piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a24c);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_Confirm_Button_0072a264);
      (**(code **)(*piVar1 + 0x58))(0,1,1);
      piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a274);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_Cancel_Button_0072a28c);
      (**(code **)(*piVar1 + 0x58))(0,1,1);
      piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_BookmarkMemory_Window_0072a29c);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_RequiredBookmarkCapacity_Image_0072a2b4);
      (**(code **)(*piVar1 + 0x58))(1,1,1);
    }
  }
  return;
}



/* ===== 69b6c0  FUN_0069b6c0  size=41 ===== */

void __fastcall FUN_0069b6c0(int param_1)

{
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_0069aff0();
    FUN_00678500();
  }
  return;
}



/* ===== 69b6f0  FUN_0069b6f0  size=41 ===== */

void __fastcall FUN_0069b6f0(undefined4 param_1)

{
  FUN_0069acf0(param_1);
  FUN_0069c1b0();
  FUN_006787e0();
  return;
}



/* ===== 69b720  FUN_0069b720  size=64 ===== */

uint __thiscall
FUN_0069b720(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x84) != '\0') {
    cVar1 = FUN_006781e0(param_2,param_3,param_4,param_5);
    param_1 = 0;
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return param_1 & 0xffffff00;
}



/* ===== 69b760  FUN_0069b760  size=168 ===== */

code * FUN_0069b760(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseWindow_0072a2d4);
  if (iVar1 == 0) {
    pcVar2 = FUN_0069b8a0;
  }
  else {
    iVar1 = strcmp(param_1,s_Confirm_0072a2e0);
    if (iVar1 == 0) {
      pcVar2 = FUN_0069b8d0;
    }
    else {
      iVar1 = strcmp(param_1,s_Cancel_0072a2e8);
      if (iVar1 == 0) {
        pcVar2 = FUN_0069b8f0;
      }
      else {
        iVar1 = strcmp(param_1,s_ZoneFilterComboExpandButton_0072a2f0);
        if (iVar1 == 0) {
          pcVar2 = FUN_0069b920;
        }
        else {
          iVar1 = strcmp(param_1,s_ZoneFilterComboListItem_0072a30c);
          if (iVar1 == 0) {
            pcVar2 = FUN_0069ba10;
          }
          else {
            pcVar2 = (code *)FUN_00679d10(param_1);
          }
        }
      }
    }
  }
  return pcVar2;
}



/* ===== 69b820  FUN_0069b820  size=53 ===== */

code * FUN_0069b820(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_BookmarkMemKeyBoard_0072a324);
  if (iVar1 == 0) {
    pcVar2 = FUN_0069bb60;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 69b860  FUN_0069b860  size=53 ===== */

code * FUN_0069b860(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_ZoneFilterComboBox_0072a338);
  if (iVar1 == 0) {
    pcVar2 = FUN_0069bb10;
  }
  else {
    pcVar2 = (code *)FUN_00679dc0(param_1);
  }
  return pcVar2;
}



/* ===== 69b8a0  FUN_0069b8a0  size=45 ===== */

bool FUN_0069b8a0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f48 + 0x30))(0);
    FUN_00437090();
  }
  return param_2 == 0x202;
}



/* ===== 69b8d0  FUN_0069b8d0  size=25 ===== */

bool FUN_0069b8d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_00416a70();
  }
  return param_2 == 0x202;
}



/* ===== 69b8f0  FUN_0069b8f0  size=45 ===== */

bool FUN_0069b8f0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f48 + 0x30))(0);
    FUN_00437090();
  }
  return param_2 == 0x202;
}



/* ===== 69b920  FUN_0069b920  size=226 ===== */

bool FUN_0069b920(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0x202) {
    iVar2 = __RTDynamicCast(*(undefined4 *)(param_1 + 0xb0),0,&PTR_PTR_0076c568,&PTR_PTR_00771f48,0)
    ;
    cVar1 = *(char *)(*(int *)(iVar2 + 0xe8) + 0x9d);
    (**(code **)(**(int **)(iVar2 + 0xe8) + 0x58))(cVar1 == '\0',1,1);
    (**(code **)(**(int **)(iVar2 + 0xec) + 0x58))(cVar1 == '\0',1,1);
    piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0xec) + 0x3c))(0);
    (**(code **)(*piVar3 + 0x58))(cVar1 == '\0',1,1);
  }
  return param_2 == 0x202;
}



/* ===== 69ba10  FUN_0069ba10  size=243 ===== */

bool FUN_0069ba10(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == 0x201) {
    iVar1 = __RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xb0),0,&PTR_PTR_0076c568,
                            &PTR_PTR_00771f48,0);
    piVar3 = *(int **)(param_1 + 0xb0);
    piVar2 = (int *)__RTDynamicCast(param_1,0,&PTR_PTR_0076c568,&PTR_PTR_00771b70,0);
    (**(code **)(*piVar3 + 0x1c))();
    (**(code **)(*piVar2 + 0x80))();
    FUN_0069a7a0(*(undefined4 *)(param_1 + 0x88));
    (**(code **)(**(int **)(iVar1 + 0xec) + 0x58))(0,1,1);
    piVar3 = (int *)(**(code **)(**(int **)(iVar1 + 0xec) + 0x3c))(0);
    (**(code **)(*piVar3 + 0x58))(0,1,1);
  }
  return param_2 == 0x201;
}



/* ===== 69bb10  FUN_0069bb10  size=77 ===== */

undefined4 FUN_0069bb10(int *param_1)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x1c))();
  piVar1 = (int *)(**(code **)(*(int *)param_1[0x3a] + 0x3c))(0);
  (**(code **)(*piVar1 + 0x80))();
  return 1;
}



/* ===== 69bb60  FUN_0069bb60  size=42 ===== */

bool FUN_0069bb60(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e3f48 + 0x30))(0);
    FUN_00437090();
  }
  return param_2 == 0x1b;
}



/* ===== 69bb90  FUN_0069bb90  size=101 ===== */

undefined4 FUN_0069bb90(void)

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
  puStack_c = &LAB_00705218;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0069c710();
  FUN_0069c640();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0069c500();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 69bc00  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00705248;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0069c580(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69bc60  FUN_0069bc60  size=31 ===== */

int __fastcall FUN_0069bc60(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x2c;
}



/* ===== 69bc80  FUN_0069bc80  size=48 ===== */

int __thiscall FUN_0069bc80(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0069bc60();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x2c + *(int *)(param_1 + 0xc);
}



/* ===== 69bcb0  FUN_0069bcb0  size=115 ===== */

void __thiscall FUN_0069bcb0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0069bc60();
  uVar2 = FUN_0069c340();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0069c600(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0069c3b0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0069c3e0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 69bd30  FUN_0069bd30  size=87 ===== */

void FUN_0069bd30(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0069c3b0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0069c380(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0069c460(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 69bd90  FUN_0069bd90  size=101 ===== */

undefined4 FUN_0069bd90(void)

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
  puStack_c = &LAB_00705278;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0069ca90();
  FUN_0069c9c0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0069c880();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 69be00  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007052a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0069c900(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69be60  FUN_0069be60  size=35 ===== */

undefined4 __thiscall FUN_0069be60(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 69be90  FUN_0069be90  size=35 ===== */

undefined4 __thiscall FUN_0069be90(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 69bec0  FUN_0069bec0  size=31 ===== */

int __fastcall FUN_0069bec0(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x48;
}



/* ===== 69bee0  FUN_0069bee0  size=48 ===== */

int __thiscall FUN_0069bee0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0069bec0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x48 + *(int *)(param_1 + 0xc);
}



/* ===== 69bf10  FUN_0069bf10  size=115 ===== */

void __thiscall FUN_0069bf10(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0069bec0();
  uVar2 = FUN_0069c720();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0069c980(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0069be90(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0069c760(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 69bf90  FUN_0069bf90  size=87 ===== */

void FUN_0069bf90(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0069be90(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0069be60(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0069c7e0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 69bff0  FUN_0069bff0  size=101 ===== */

undefined4 FUN_0069bff0(void)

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
  puStack_c = &LAB_007052d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0069ce70();
  FUN_0069cda0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0069cc60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 69c060  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00705308;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0069cce0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69c0c0  FUN_0069c0c0  size=31 ===== */

int __fastcall FUN_0069c0c0(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x2c;
}



/* ===== 69c0e0  FUN_0069c0e0  size=26 ===== */

bool __fastcall FUN_0069c0e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0069c0c0(param_1);
  return iVar1 == 0;
}



/* ===== 69c100  FUN_0069c100  size=48 ===== */

int __thiscall FUN_0069c100(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0069c0c0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x2c + *(int *)(param_1 + 0xc);
}



/* ===== 69c130  FUN_0069c130  size=115 ===== */

void __thiscall FUN_0069c130(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0069c0c0();
  uVar2 = FUN_0069caa0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0069cd60(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0069cb10(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0069cb40(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 69c1b0  FUN_0069c1b0  size=87 ===== */

void FUN_0069c1b0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0069cb10(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0069cae0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0069cbc0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 69c210  FUN_0069c210  size=57 ===== */

undefined4 * FUN_0069c210(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0069cea0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 69c250  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00705338;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0069c6b0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69c2a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00705368;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0069ca30(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69c2f0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00705398;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0069ce10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69c340  FUN_0069c340  size=57 ===== */

int __fastcall FUN_0069c340(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c;
  }
  return local_c;
}



/* ===== 69c380  FUN_0069c380  size=35 ===== */

undefined4 __thiscall FUN_0069c380(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 69c3b0  FUN_0069c3b0  size=35 ===== */

undefined4 __thiscall FUN_0069c3b0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 69c3e0  FUN_0069c3e0  size=118 ===== */

undefined4 FUN_0069c3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0069bc60();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0069c380(local_10);
    local_20 = FUN_0069e3e0(uVar2);
  }
  local_8 = local_20;
  FUN_0069cf30(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0069c380(local_18);
  FUN_0069e3a0(uVar2,uVar3);
  return param_1;
}



/* ===== 69c460  FUN_0069c460  size=145 ===== */

undefined4 * __thiscall
FUN_0069c460(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0069cec0(&local_c,param_3,param_4);
  FUN_0069cec0(local_14,param_5,param_6);
  cVar1 = FUN_0069e430(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0069eba0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0069cf00(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 69c500  FUN_0069c500  size=126 ===== */

undefined4 __thiscall FUN_0069c500(int param_1,uint param_2)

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
    uVar1 = FUN_0069cee0();
    if (uVar1 < param_2) {
      FUN_0069d390();
    }
    else {
      uVar2 = FUN_0069d500(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x2c + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 69c580  FUN_0069c580  size=113 ===== */

void __fastcall FUN_0069c580(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0069cf00(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0069d4e0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 69c600  FUN_0069c600  size=49 ===== */

int __thiscall FUN_0069c600(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0069ec10(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x2c + param_2;
}



/* ===== 69c640  FUN_0069c640  size=112 ===== */

undefined4 FUN_0069c640(void)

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
  puStack_c = &LAB_007053c8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0069d4d0(&stack0x00000004);
  FUN_0069d410();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0069d4d0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 69c6b0  FUN_0069c6b0  size=94 ===== */

void __fastcall FUN_0069c6b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007053f8;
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



/* ===== 69c710  FUN_0069c710  size=14 ===== */

undefined4 __fastcall FUN_0069c710(undefined4 param_1)

{
  return param_1;
}



/* ===== 69c720  FUN_0069c720  size=57 ===== */

int __fastcall FUN_0069c720(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x48;
  }
  return local_c;
}



/* ===== 69c760  FUN_0069c760  size=118 ===== */

undefined4 FUN_0069c760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0069bec0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0069be60(local_10);
    local_20 = FUN_0069e300(uVar2);
  }
  local_8 = local_20;
  FUN_0069d590(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0069be60(local_18);
  FUN_0069c210(uVar2,uVar3);
  return param_1;
}



/* ===== 69c7e0  FUN_0069c7e0  size=145 ===== */

undefined4 * __thiscall
FUN_0069c7e0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0069d520(&local_c,param_3,param_4);
  FUN_0069d520(local_14,param_5,param_6);
  cVar1 = FUN_0069e350(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0069ec60(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0069d560(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 69c880  FUN_0069c880  size=126 ===== */

undefined4 __thiscall FUN_0069c880(int param_1,uint param_2)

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
    uVar1 = FUN_0069d540();
    if (uVar1 < param_2) {
      FUN_0069da00();
    }
    else {
      uVar2 = FUN_0069db70(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x48 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 69c900  FUN_0069c900  size=113 ===== */

void __fastcall FUN_0069c900(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0069d560(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0069db50(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x48);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 69c980  FUN_0069c980  size=49 ===== */

int __thiscall FUN_0069c980(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0069ecd0(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x48 + param_2;
}



/* ===== 69c9c0  FUN_0069c9c0  size=112 ===== */

undefined4 FUN_0069c9c0(void)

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
  puStack_c = &LAB_00705428;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0069db40(&stack0x00000004);
  FUN_0069da80();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0069db40();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 69ca30  FUN_0069ca30  size=94 ===== */

void __fastcall FUN_0069ca30(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705458;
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



/* ===== 69ca90  FUN_0069ca90  size=14 ===== */

undefined4 __fastcall FUN_0069ca90(undefined4 param_1)

{
  return param_1;
}



/* ===== 69caa0  FUN_0069caa0  size=57 ===== */

int __fastcall FUN_0069caa0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c;
  }
  return local_c;
}



/* ===== 69cae0  FUN_0069cae0  size=35 ===== */

undefined4 __thiscall FUN_0069cae0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 69cb10  FUN_0069cb10  size=35 ===== */

undefined4 __thiscall FUN_0069cb10(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 69cb40  FUN_0069cb40  size=118 ===== */

undefined4 FUN_0069cb40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0069c0c0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0069cae0(local_10);
    local_20 = FUN_0069e4c0(uVar2);
  }
  local_8 = local_20;
  FUN_0069dc00(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0069cae0(local_18);
  FUN_0069e480(uVar2,uVar3);
  return param_1;
}



/* ===== 69cbc0  FUN_0069cbc0  size=145 ===== */

undefined4 * __thiscall
FUN_0069cbc0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0069db90(&local_c,param_3,param_4);
  FUN_0069db90(local_14,param_5,param_6);
  cVar1 = FUN_0069e510(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0069ed20(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0069dbd0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 69cc60  FUN_0069cc60  size=126 ===== */

undefined4 __thiscall FUN_0069cc60(int param_1,uint param_2)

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
    uVar1 = FUN_0069dbb0();
    if (uVar1 < param_2) {
      FUN_0069e090();
    }
    else {
      uVar2 = FUN_0069e200(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x2c + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 69cce0  FUN_0069cce0  size=113 ===== */

void __fastcall FUN_0069cce0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0069dbd0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0069e1e0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 69cd60  FUN_0069cd60  size=49 ===== */

int __thiscall FUN_0069cd60(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0069ed90(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x2c + param_2;
}



/* ===== 69cda0  FUN_0069cda0  size=112 ===== */

undefined4 FUN_0069cda0(void)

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
  puStack_c = &LAB_00705488;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0069e1d0(&stack0x00000004);
  FUN_0069e110();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0069e1d0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 69ce10  FUN_0069ce10  size=94 ===== */

void __fastcall FUN_0069ce10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007054b8;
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



/* ===== 69ce70  FUN_0069ce70  size=14 ===== */

undefined4 __fastcall FUN_0069ce70(undefined4 param_1)

{
  return param_1;
}



/* ===== 69ce80  _Vector_iterator<>  size=32 ===== */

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
  FUN_0069e220(param_2,param_3);
  return param_1;
}



/* ===== 69cea0  FUN_0069cea0  size=28 ===== */

undefined4 __thiscall FUN_0069cea0(undefined4 param_1,undefined4 param_2)

{
  FUN_0069e280(param_2);
  return param_1;
}



/* ===== 69cec0  FUN_0069cec0  size=32 ===== */

undefined4 __thiscall
FUN_0069cec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 69cee0  FUN_0069cee0  size=22 ===== */

void __fastcall FUN_0069cee0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 69cf00  FUN_0069cf00  size=36 ===== */

void __thiscall FUN_0069cf00(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0069ede0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 69cf30  FUN_0069cf30  size=940 ===== */

void __thiscall
FUN_0069cf30(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  uint uStack_9c;
  uint local_8c;
  undefined4 local_84 [11];
  int local_58;
  undefined4 local_54 [11];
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
  puStack_c = &LAB_007054e0;
  local_10 = *unaff_FS_OFFSET;
  uStack_9c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_9c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_9c;
  local_18 = FUN_0069c340();
  if (param_4 != 0) {
    iVar1 = FUN_0069cee0();
    iVar2 = FUN_0069bc60();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0069d390();
    }
    else {
      iVar1 = FUN_0069bc60();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0069cee0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_8c = 0;
        }
        else {
          local_8c = (local_18 >> 1) + local_18;
        }
        local_18 = local_8c;
        iVar1 = FUN_0069bc60();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0069bc60();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0069d500(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x2c;
        local_24 = 0;
        local_8 = 0;
        FUN_0069c600(local_1c * 0x2c + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x2c + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0069bc60();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0069cf00(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0069d4e0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x2c + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x2c + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x2c) < param_4) {
        puVar4 = local_54;
        for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x2c + param_3);
        local_8 = 2;
        FUN_0069c600(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x2c,local_54);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x2c + *(int *)(param_1 + 0x10);
        FUN_0069ee50(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x2c,local_54);
      }
      else {
        puVar4 = local_84;
        for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        local_58 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_58 + param_4 * -0x2c,local_58,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0069ee80(param_3,local_58 + param_4 * -0x2c,local_58);
        FUN_0069ee50(param_3,param_4 * 0x2c + param_3,local_84);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 69d390  FUN_0069d390  size=84 ===== */

void FUN_0069d390(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705519;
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



/* ===== 69d410  FUN_0069d410  size=182 ===== */

undefined4 * __fastcall FUN_0069d410(undefined4 *param_1)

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
  puStack_c = &LAB_00705559;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0069eef0(&stack0x00000004);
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



/* ===== 69d4d0  FUN_0069d4d0  size=16 ===== */

undefined4 __fastcall FUN_0069d4d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 69d4e0  FUN_0069d4e0  size=25 ===== */

void FUN_0069d4e0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 69d500  FUN_0069d500  size=27 ===== */

void __thiscall FUN_0069d500(undefined4 param_1,undefined4 param_2)

{
  FUN_0069ef00(param_2,0,param_1);
  return;
}



/* ===== 69d520  FUN_0069d520  size=32 ===== */

undefined4 __thiscall
FUN_0069d520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 69d540  FUN_0069d540  size=22 ===== */

void __fastcall FUN_0069d540(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 69d560  FUN_0069d560  size=36 ===== */

void __thiscall FUN_0069d560(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0069ef50(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 69d590  FUN_0069d590  size=952 ===== */

void __thiscall
FUN_0069d590(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  uint uStack_dc;
  uint local_cc;
  undefined4 local_c4 [19];
  int local_78;
  undefined4 local_74 [19];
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
  puStack_c = &LAB_00705580;
  local_10 = *unaff_FS_OFFSET;
  uStack_dc = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_dc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_dc;
  local_18 = FUN_0069c720();
  if (param_4 != 0) {
    iVar1 = FUN_0069d540();
    iVar2 = FUN_0069bec0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0069da00();
    }
    else {
      iVar1 = FUN_0069bec0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0069d540();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_cc = 0;
        }
        else {
          local_cc = (local_18 >> 1) + local_18;
        }
        local_18 = local_cc;
        iVar1 = FUN_0069bec0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0069bec0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0069db70(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x48;
        local_24 = 0;
        local_8 = 0;
        FUN_0069c980(local_1c * 0x48 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x48 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0069bec0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0069d560(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0069db50(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x48);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x48 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x48 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x48) < param_4) {
        puVar4 = local_74;
        for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x48 + param_3);
        local_8 = 2;
        FUN_0069c980(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x48,local_74);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x48 + *(int *)(param_1 + 0x10);
        FUN_0069efc0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x48,local_74);
      }
      else {
        puVar4 = local_c4;
        for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        local_78 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_78 + param_4 * -0x48,local_78,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0069eff0(param_3,local_78 + param_4 * -0x48,local_78);
        FUN_0069efc0(param_3,param_4 * 0x48 + param_3,local_c4);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 69da00  FUN_0069da00  size=84 ===== */

void FUN_0069da00(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007055b9;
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



/* ===== 69da80  FUN_0069da80  size=182 ===== */

undefined4 * __fastcall FUN_0069da80(undefined4 *param_1)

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
  puStack_c = &LAB_007055f9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0069f060(&stack0x00000004);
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



/* ===== 69db40  FUN_0069db40  size=16 ===== */

undefined4 __fastcall FUN_0069db40(undefined4 param_1)

{
  return param_1;
}



/* ===== 69db50  FUN_0069db50  size=25 ===== */

void FUN_0069db50(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 69db70  FUN_0069db70  size=27 ===== */

void __thiscall FUN_0069db70(undefined4 param_1,undefined4 param_2)

{
  FUN_0069f070(param_2,0,param_1);
  return;
}



/* ===== 69db90  FUN_0069db90  size=32 ===== */

undefined4 __thiscall
FUN_0069db90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 69dbb0  FUN_0069dbb0  size=22 ===== */

void __fastcall FUN_0069dbb0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 69dbd0  FUN_0069dbd0  size=36 ===== */

void __thiscall FUN_0069dbd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0069f0c0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 69dc00  FUN_0069dc00  size=982 ===== */

void __thiscall
FUN_0069dc00(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_9c;
  uint local_8c;
  undefined1 local_84 [44];
  int local_58;
  undefined1 local_54 [44];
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
  puStack_c = &LAB_00705630;
  local_10 = *unaff_FS_OFFSET;
  uStack_9c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_9c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_9c;
  local_18 = FUN_0069caa0();
  if (param_4 != 0) {
    iVar1 = FUN_0069dbb0();
    iVar2 = FUN_0069c0c0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0069e090();
    }
    else {
      iVar1 = FUN_0069c0c0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0069dbb0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_8c = 0;
        }
        else {
          local_8c = (local_18 >> 1) + local_18;
        }
        local_18 = local_8c;
        iVar1 = FUN_0069c0c0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0069c0c0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0069e200(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x2c;
        local_24 = 0;
        local_8 = 0;
        FUN_0069cd60(local_1c * 0x2c + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x2c + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0069c0c0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0069dbd0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0069e1e0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x2c + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x2c + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x2c) < param_4) {
        FUN_0069e540(param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x2c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0069cd60(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x2c,local_54);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x2c + *(int *)(param_1 + 0x10);
        FUN_0069f130(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x2c,local_54);
        local_8 = 0xffffffff;
        FUN_006a1610();
      }
      else {
        FUN_0069e540(param_5);
        local_8 = 5;
        local_58 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_58 + param_4 * -0x2c,local_58,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0069f160(param_3,local_58 + param_4 * -0x2c,local_58);
        FUN_0069f130(param_3,param_4 * 0x2c + param_3,local_84);
        local_8 = 0xffffffff;
        FUN_006a1610();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 69e090  FUN_0069e090  size=84 ===== */

void FUN_0069e090(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705669;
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



/* ===== 69e110  FUN_0069e110  size=182 ===== */

undefined4 * __fastcall FUN_0069e110(undefined4 *param_1)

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
  puStack_c = &LAB_007056a9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0069f1d0(&stack0x00000004);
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



/* ===== 69e1d0  FUN_0069e1d0  size=16 ===== */

undefined4 __fastcall FUN_0069e1d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 69e1e0  FUN_0069e1e0  size=25 ===== */

void FUN_0069e1e0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 69e200  FUN_0069e200  size=27 ===== */

void __thiscall FUN_0069e200(undefined4 param_1,undefined4 param_2)

{
  FUN_0069f1e0(param_2,0,param_1);
  return;
}



/* ===== 69e220  FUN_0069e220  size=83 ===== */

int __thiscall FUN_0069e220(int param_1,uint param_2,int param_3)

{
  FUN_0069e5d0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 69e280  FUN_0069e280  size=121 ===== */

int __thiscall FUN_0069e280(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x48 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x48 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x48 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 69e300  FUN_0069e300  size=77 ===== */

int __thiscall FUN_0069e300(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x48;
}



/* ===== 69e350  FUN_0069e350  size=35 ===== */

bool FUN_0069e350(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0069e790(param_1);
  return cVar1 == '\0';
}



/* ===== 69e380  _Vector_iterator<>  size=32 ===== */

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
  FUN_0069e800(param_2,param_3);
  return param_1;
}



/* ===== 69e3a0  FUN_0069e3a0  size=57 ===== */

undefined4 * FUN_0069e3a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0069e7e0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 69e3e0  FUN_0069e3e0  size=77 ===== */

int __thiscall FUN_0069e3e0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x2c;
}



/* ===== 69e430  FUN_0069e430  size=35 ===== */

bool FUN_0069e430(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0069e860(param_1);
  return cVar1 == '\0';
}



/* ===== 69e460  _Vector_iterator<>  size=32 ===== */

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
  FUN_0069e8d0(param_2,param_3);
  return param_1;
}



/* ===== 69e480  FUN_0069e480  size=57 ===== */

undefined4 * FUN_0069e480(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0069e8b0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 69e4c0  FUN_0069e4c0  size=77 ===== */

int __thiscall FUN_0069e4c0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x2c;
}



/* ===== 69e510  FUN_0069e510  size=35 ===== */

bool FUN_0069e510(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0069e930(param_1);
  return cVar1 == '\0';
}



/* ===== 69e540  FUN_0069e540  size=134 ===== */

undefined4 * __thiscall FUN_0069e540(undefined4 *param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007056db;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  FUN_0069e610(param_2 + 5);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 69e5d0  FUN_0069e5d0  size=22 ===== */

undefined4 __fastcall FUN_0069e5d0(undefined4 param_1)

{
  FUN_0069e5f0();
  return param_1;
}



/* ===== 69e5f0  FUN_0069e5f0  size=22 ===== */

undefined4 __fastcall FUN_0069e5f0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 69e610  FUN_0069e610  size=206 ===== */

int __thiscall FUN_0069e610(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  int iStack_40;
  uint uStack_3c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 *local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705708;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_0069d4d0(param_2 + 8);
  FUN_0069c640();
  local_8 = 0;
  iStack_40 = 0x69e668;
  iStack_40 = FUN_0069bc60();
  cVar1 = FUN_0069c500();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_0069ea30(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_0069ea00(local_28);
    uVar3 = FUN_0069f230(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 69e700  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0069e71e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x5d1745d;
}



/* ===== 69e730  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0069e74e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x38e38e3;
}



/* ===== 69e760  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0069e77e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x5d1745d;
}



/* ===== 69e790  FUN_0069e790  size=76 ===== */

undefined4 __thiscall FUN_0069e790(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 69e7e0  FUN_0069e7e0  size=28 ===== */

undefined4 __thiscall FUN_0069e7e0(undefined4 param_1,undefined4 param_2)

{
  FUN_0069ea60(param_2);
  return param_1;
}



/* ===== 69e800  FUN_0069e800  size=83 ===== */

int __thiscall FUN_0069e800(int param_1,uint param_2,int param_3)

{
  FUN_0069e980();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 69e860  FUN_0069e860  size=76 ===== */

undefined4 __thiscall FUN_0069e860(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 69e8b0  FUN_0069e8b0  size=28 ===== */

undefined4 __thiscall FUN_0069e8b0(undefined4 param_1,undefined4 param_2)

{
  FUN_0069eae0(param_2);
  return param_1;
}



/* ===== 69e8d0  FUN_0069e8d0  size=83 ===== */

int __thiscall FUN_0069e8d0(int param_1,uint param_2,int param_3)

{
  FUN_0069e9a0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 69e930  FUN_0069e930  size=76 ===== */

undefined4 __thiscall FUN_0069e930(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 69e980  FUN_0069e980  size=22 ===== */

undefined4 __fastcall FUN_0069e980(undefined4 param_1)

{
  FUN_0069e9c0();
  return param_1;
}



/* ===== 69e9a0  FUN_0069e9a0  size=22 ===== */

undefined4 __fastcall FUN_0069e9a0(undefined4 param_1)

{
  FUN_0069e9e0();
  return param_1;
}



/* ===== 69e9c0  FUN_0069e9c0  size=22 ===== */

undefined4 __fastcall FUN_0069e9c0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 69e9e0  FUN_0069e9e0  size=22 ===== */

undefined4 __fastcall FUN_0069e9e0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 69ea00  FUN_0069ea00  size=35 ===== */

undefined4 __thiscall FUN_0069ea00(int param_1,undefined4 param_2)

{
  FUN_0069e800(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 69ea30  FUN_0069ea30  size=35 ===== */

undefined4 __thiscall FUN_0069ea30(int param_1,undefined4 param_2)

{
  FUN_0069e800(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 69ea60  FUN_0069ea60  size=121 ===== */

int __thiscall FUN_0069ea60(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x2c + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x2c + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x2c + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 69eae0  FUN_0069eae0  size=121 ===== */

int __thiscall FUN_0069eae0(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x2c + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x2c + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x2c + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 69eb60  FUN_0069eb60  size=56 ===== */

void FUN_0069eb60(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  
  uVar2 = in_stack_00000014;
  uVar1 = FUN_0069f260(&stack0x00000004);
  uVar2 = FUN_0069f280(&stack0x0000000c,uVar1,uVar2);
  uVar2 = FUN_0069f280(&stack0x00000004,uVar2);
  FUN_0069f2a0(uVar2);
  return;
}



/* ===== 69eba0  FUN_0069eba0  size=104 ===== */

void __thiscall FUN_0069eba0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0069f3f0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0069f3e0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0069f3c0(&param_3,param_4,*puVar2);
  uVar3 = FUN_0069f3c0(&param_2,uVar3);
  FUN_0069f400(uVar3);
  return;
}



/* ===== 69ec10  FUN_0069ec10  size=66 ===== */

void __thiscall
FUN_0069ec10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0069f3f0(&param_2,&param_2,uVar2);
  FUN_0069f460(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 69ec60  FUN_0069ec60  size=104 ===== */

void __thiscall FUN_0069ec60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0069f550(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0069f540(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0069f520(&param_3,param_4,*puVar2);
  uVar3 = FUN_0069f520(&param_2,uVar3);
  FUN_0069f560(uVar3);
  return;
}



/* ===== 69ecd0  FUN_0069ecd0  size=66 ===== */

void __thiscall
FUN_0069ecd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0069f550(&param_2,&param_2,uVar2);
  FUN_0069f5c0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 69ed20  FUN_0069ed20  size=104 ===== */

void __thiscall FUN_0069ed20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0069f6b0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0069f6a0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0069f680(&param_3,param_4,*puVar2);
  uVar3 = FUN_0069f680(&param_2,uVar3);
  FUN_0069f6c0(uVar3);
  return;
}



/* ===== 69ed90  FUN_0069ed90  size=66 ===== */

void __thiscall
FUN_0069ed90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0069f6b0(&param_2,&param_2,uVar2);
  FUN_0069f720(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 69ede0  FUN_0069ede0  size=52 ===== */

void __thiscall
FUN_0069ede0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0069f3f0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 69ee20  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0069f810(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 69ee50  FUN_0069ee50  size=43 ===== */

void FUN_0069ee50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0069f3c0(&param_2,param_3);
  uVar1 = FUN_0069f3c0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 69ee80  FUN_0069ee80  size=100 ===== */

void __thiscall FUN_0069ee80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0069f890(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0069f3e0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0069f3c0(&param_3,param_4,*puVar2);
  uVar3 = FUN_0069f3c0(&param_2,uVar3);
  FUN_0069f8a0(uVar3);
  return;
}



/* ===== 69eef0  FUN_0069eef0  size=16 ===== */

undefined4 __fastcall FUN_0069eef0(undefined4 param_1)

{
  return param_1;
}



/* ===== 69ef00  FUN_0069ef00  size=77 ===== */

void FUN_0069ef00(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x2c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x2c);
  return;
}



/* ===== 69ef50  FUN_0069ef50  size=52 ===== */

void __thiscall
FUN_0069ef50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0069f550(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 69ef90  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0069f920(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 69efc0  FUN_0069efc0  size=43 ===== */

void FUN_0069efc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0069f520(&param_2,param_3);
  uVar1 = FUN_0069f520(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 69eff0  FUN_0069eff0  size=100 ===== */

void __thiscall FUN_0069eff0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0069f9a0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0069f540(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0069f520(&param_3,param_4,*puVar2);
  uVar3 = FUN_0069f520(&param_2,uVar3);
  FUN_0069f9b0(uVar3);
  return;
}



/* ===== 69f060  FUN_0069f060  size=16 ===== */

undefined4 __fastcall FUN_0069f060(undefined4 param_1)

{
  return param_1;
}



/* ===== 69f070  FUN_0069f070  size=77 ===== */

void FUN_0069f070(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x48) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x48);
  return;
}



/* ===== 69f0c0  FUN_0069f0c0  size=52 ===== */

void __thiscall
FUN_0069f0c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0069f6b0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 69f100  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0069fa30(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 69f130  FUN_0069f130  size=43 ===== */

void FUN_0069f130(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0069f680(&param_2,param_3);
  uVar1 = FUN_0069f680(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 69f160  FUN_0069f160  size=100 ===== */

void __thiscall FUN_0069f160(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0069fab0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0069f6a0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0069f680(&param_3,param_4,*puVar2);
  uVar3 = FUN_0069f680(&param_2,uVar3);
  FUN_0069fac0(uVar3);
  return;
}



/* ===== 69f1d0  FUN_0069f1d0  size=16 ===== */

undefined4 __fastcall FUN_0069f1d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 69f1e0  FUN_0069f1e0  size=77 ===== */

void FUN_0069f1e0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x2c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x2c);
  return;
}



/* ===== 69f230  FUN_0069f230  size=48 ===== */

void __thiscall
FUN_0069f230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_0069fb10(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 69f260  FUN_0069f260  size=25 ===== */

void FUN_0069f260(undefined4 param_1)

{
  FUN_0069e300(param_1);
  return;
}



/* ===== 69f280  FUN_0069f280  size=25 ===== */

void __thiscall FUN_0069f280(uint param_1,undefined4 param_2)

{
  FUN_0069fc30(param_2,param_1 >> 0x18);
  return;
}



/* ===== 69f2a0  FUN_0069f2a0  size=273 ===== */

void FUN_0069f2a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  while ((local_8 = (param_2 - param_1) / 0x48, 0x20 < local_8 && (0 < param_3))) {
    FUN_0069fc40(&local_10,param_1,param_2,param_4);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    if ((local_10 - param_1) / 0x48 < (param_2 - local_c) / 0x48) {
      FUN_0069f2a0(param_1,local_10,param_3,param_4);
      param_1 = local_c;
    }
    else {
      FUN_0069f2a0(local_c,param_2,param_3,param_4);
      param_2 = local_10;
    }
  }
  if (local_8 < 0x21) {
    if (1 < local_8) {
      FUN_006a0050(param_1,param_2,param_4);
    }
  }
  else {
    FUN_0069ffc0(param_1,param_2,param_4);
    FUN_006a0020(param_1,param_2,param_4);
  }
  return;
}



/* ===== 69f3c0  FUN_0069f3c0  size=25 ===== */

void __thiscall FUN_0069f3c0(uint param_1,undefined4 param_2)

{
  FUN_006a0080(param_2,param_1 >> 0x18);
  return;
}



/* ===== 69f3e0  FUN_0069f3e0  size=11 ===== */

undefined4 FUN_0069f3e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 69f3f0  FUN_0069f3f0  size=11 ===== */

undefined1 __fastcall FUN_0069f3f0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 69f400  FUN_0069f400  size=90 ===== */

int FUN_0069f400(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x2c) * 0x2c + param_3;
  uVar2 = FUN_0069f3c0(&param_3,local_b,0,0);
  FUN_006a0090(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 69f460  FUN_0069f460  size=126 ===== */

void FUN_0069f460(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705730;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0069fb70(param_1,param_3);
    param_1 = param_1 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69f520  FUN_0069f520  size=25 ===== */

void __thiscall FUN_0069f520(uint param_1,undefined4 param_2)

{
  FUN_006a00d0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 69f540  FUN_0069f540  size=11 ===== */

undefined4 FUN_0069f540(undefined4 param_1)

{
  return param_1;
}



/* ===== 69f550  FUN_0069f550  size=11 ===== */

undefined1 __fastcall FUN_0069f550(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 69f560  FUN_0069f560  size=90 ===== */

int FUN_0069f560(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x48) * 0x48 + param_3;
  uVar2 = FUN_0069f520(&param_3,local_b,0,0);
  FUN_006a00e0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 69f5c0  FUN_0069f5c0  size=126 ===== */

void FUN_0069f5c0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705750;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0069fbb0(param_1,param_3);
    param_1 = param_1 + 0x48;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69f680  FUN_0069f680  size=25 ===== */

void __thiscall FUN_0069f680(uint param_1,undefined4 param_2)

{
  FUN_006a0120(param_2,param_1 >> 0x18);
  return;
}



/* ===== 69f6a0  FUN_0069f6a0  size=11 ===== */

undefined4 FUN_0069f6a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 69f6b0  FUN_0069f6b0  size=11 ===== */

undefined1 __fastcall FUN_0069f6b0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 69f6c0  FUN_0069f6c0  size=90 ===== */

int FUN_0069f6c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x2c) * 0x2c + param_3;
  uVar2 = FUN_0069f680(&param_3,local_b,0,0);
  FUN_006a0130(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 69f720  FUN_0069f720  size=126 ===== */

void FUN_0069f720(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705770;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0069fbf0(param_1,param_3);
    param_1 = param_1 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 69f7e0  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 69f810  FUN_0069f810  size=80 ===== */

void __thiscall
FUN_0069f810(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0069f890(&param_4,uVar3);
  uVar2 = FUN_0069f3c0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0069f3c0(&param_2,uVar2);
  FUN_006a0170(uVar2);
  return;
}



/* ===== 69f860  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0069aae0(param_3);
  }
  return;
}



/* ===== 69f890  FUN_0069f890  size=11 ===== */

undefined1 __fastcall FUN_0069f890(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 69f8a0  FUN_0069f8a0  size=67 ===== */

void __thiscall
FUN_0069f8a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0069f3f0(&param_2,&param_4,uVar2);
  FUN_006a0190(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 69f8f0  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 69f920  FUN_0069f920  size=80 ===== */

void __thiscall
FUN_0069f920(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0069f9a0(&param_4,uVar3);
  uVar2 = FUN_0069f520(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0069f520(&param_2,uVar2);
  FUN_006a01f0(uVar2);
  return;
}



/* ===== 69f970  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    FUN_0069ab30(param_3);
  }
  return;
}



/* ===== 69f9a0  FUN_0069f9a0  size=11 ===== */

undefined1 __fastcall FUN_0069f9a0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 69f9b0  FUN_0069f9b0  size=67 ===== */

void __thiscall
FUN_0069f9b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0069f550(&param_2,&param_4,uVar2);
  FUN_006a0210(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 69fa00  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0069fc10(param_1);
  }
  return;
}



/* ===== 69fa30  FUN_0069fa30  size=80 ===== */

void __thiscall
FUN_0069fa30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0069fab0(&param_4,uVar3);
  uVar2 = FUN_0069f680(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0069f680(&param_2,uVar2);
  FUN_006a0270(uVar2);
  return;
}



/* ===== 69fa80  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_006a1780(param_3);
  }
  return;
}



/* ===== 69fab0  FUN_0069fab0  size=11 ===== */

undefined1 __fastcall FUN_0069fab0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 69fac0  FUN_0069fac0  size=67 ===== */

void __thiscall
FUN_0069fac0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0069f6b0(&param_2,&param_4,uVar2);
  FUN_006a0290(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 69fb10  FUN_0069fb10  size=84 ===== */

void __thiscall FUN_0069fb10(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006a0310(&stack0x00000004,&stack0x00000014,uVar3);
  uVar2 = FUN_006a02f0(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006a02f0(&stack0x00000004,uVar2);
  FUN_006a0320(uVar2);
  return;
}



/* ===== 69fb70  FUN_0069fb70  size=29 ===== */

void __thiscall FUN_0069fb70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006a03e0(param_2,param_3,param_1);
  return;
}



/* ===== 69fb90  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006a0430(param_1,this);
  return;
}



/* ===== 69fbb0  FUN_0069fbb0  size=29 ===== */

void __thiscall FUN_0069fbb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006a0440(param_2,param_3,param_1);
  return;
}



/* ===== 69fbd0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006a0490(param_1,this);
  return;
}



/* ===== 69fbf0  FUN_0069fbf0  size=29 ===== */

void __thiscall FUN_0069fbf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006a04a0(param_2,param_3,param_1);
  return;
}



/* ===== 69fc10  FUN_0069fc10  size=25 ===== */

void __thiscall FUN_0069fc10(undefined4 param_1,undefined4 param_2)

{
  FUN_006a0520(param_2,param_1);
  return;
}



/* ===== 69fc30  FUN_0069fc30  size=13 ===== */

void FUN_0069fc30(void)

{
  FUN_006a0560();
  return;
}



/* ===== 69fc40  FUN_0069fc40  size=888 ===== */

undefined4 FUN_0069fc40(undefined4 param_1,code *param_2,code *param_3,code *param_4)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 auStack_c0 [18];
  undefined4 auStack_78 [13];
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  code **ppcStack_38;
  code **ppcStack_34;
  code *local_18;
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  
  pcStack_3c = param_2 + (((int)param_3 - (int)param_2) / 0x90) * 0x48;
  ppcStack_34 = (code **)param_4;
  ppcStack_38 = (code **)(param_3 + -0x48);
  pcStack_40 = param_2;
  uStack_44 = 0x69fc7c;
  local_8 = pcStack_3c;
  FUN_006a05b0();
  local_18 = local_8 + 0x48;
  for (local_10 = local_8; param_2 < local_10; local_10 = local_10 + -0x48) {
    pcVar3 = local_10;
    puVar4 = auStack_78;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    pcVar3 = local_10 + -0x48;
    puVar4 = auStack_c0;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    cVar1 = (*param_4)();
    if (cVar1 != '\0') break;
    pcVar3 = local_10 + -0x48;
    puVar4 = auStack_78;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    pcVar3 = local_10;
    puVar4 = auStack_c0;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    cVar1 = (*param_4)();
    if (cVar1 != '\0') break;
  }
  do {
    if (param_3 <= local_18) break;
    pcVar3 = local_10;
    puVar4 = auStack_78;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    pcVar3 = local_18;
    puVar4 = auStack_c0;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    cVar1 = (*param_4)();
    if (cVar1 != '\0') break;
    pcVar3 = local_18;
    puVar4 = auStack_78;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    pcVar3 = local_10;
    puVar4 = auStack_c0;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    cVar1 = (*param_4)();
    if (cVar1 != '\0') break;
    local_18 = local_18 + 0x48;
  } while( true );
  local_c = local_18;
  local_14 = local_10;
  do {
    while (param_3 <= local_c) {
LAB_0069fe26:
      for (; param_2 < local_14; local_14 = local_14 + -0x48) {
        pcVar3 = local_10;
        puVar4 = auStack_78;
        for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          puVar4 = puVar4 + 1;
        }
        pcVar3 = local_14 + -0x48;
        puVar4 = auStack_c0;
        for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          puVar4 = puVar4 + 1;
        }
        cVar1 = (*param_4)();
        if (cVar1 == '\0') {
          pcVar3 = local_14 + -0x48;
          puVar4 = auStack_78;
          for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *(undefined4 *)pcVar3;
            pcVar3 = pcVar3 + 4;
            puVar4 = puVar4 + 1;
          }
          pcVar3 = local_10;
          puVar4 = auStack_c0;
          for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *(undefined4 *)pcVar3;
            pcVar3 = pcVar3 + 4;
            puVar4 = puVar4 + 1;
          }
          cVar1 = (*param_4)();
          if (cVar1 != '\0') break;
          ppcStack_38 = (code **)(local_10 + -0x48);
          ppcStack_34 = (code **)(local_14 + -0x48);
          pcStack_3c = (code *)0x69feb3;
          local_10 = (code *)ppcStack_38;
          FUN_006a06b0();
        }
      }
      if ((local_14 == param_2) && (local_c == param_3)) {
        ppcStack_34 = &local_18;
        ppcStack_38 = &local_10;
        pcStack_3c = (code *)0x69fedb;
        FUN_006a0580();
        return param_1;
      }
      if (local_14 == param_2) {
        if (local_18 != local_c) {
          ppcStack_34 = (code **)local_18;
          ppcStack_38 = (code **)local_10;
          pcStack_3c = (code *)0x69ff00;
          FUN_006a06b0();
        }
        local_18 = local_18 + 0x48;
        ppcStack_34 = (code **)local_c;
        ppcStack_38 = (code **)local_10;
        pcStack_3c = (code *)0x69ff37;
        local_10 = local_10 + 0x48;
        local_c = local_c + 0x48;
        FUN_006a06b0();
      }
      else if (local_c == param_3) {
        ppcStack_38 = (code **)(local_14 + -0x48);
        ppcStack_34 = (code **)(local_10 + -0x48);
        local_14 = (code *)ppcStack_38;
        local_10 = (code *)ppcStack_34;
        if (ppcStack_38 != ppcStack_34) {
          pcStack_3c = (code *)0x69ff6b;
          FUN_006a06b0();
        }
        ppcStack_34 = (code **)(local_18 + -0x48);
        ppcStack_38 = (code **)local_10;
        pcStack_3c = (code *)0x69ff84;
        local_18 = (code *)ppcStack_34;
        FUN_006a06b0();
      }
      else {
        ppcStack_34 = (code **)(local_14 + -0x48);
        ppcStack_38 = (code **)local_c;
        pcStack_3c = (code *)0x69ffa5;
        local_14 = (code *)ppcStack_34;
        FUN_006a06b0();
        local_c = local_c + 0x48;
      }
    }
    pcVar3 = local_c;
    puVar4 = auStack_78;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    pcVar3 = local_10;
    puVar4 = auStack_c0;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    cVar1 = (*param_4)();
    if (cVar1 == '\0') {
      pcVar3 = local_10;
      puVar4 = auStack_78;
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        puVar4 = puVar4 + 1;
      }
      pcVar3 = local_c;
      puVar4 = auStack_c0;
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        puVar4 = puVar4 + 1;
      }
      cVar1 = (*param_4)();
      if (cVar1 != '\0') goto LAB_0069fe26;
      ppcStack_34 = (code **)local_c;
      ppcStack_38 = (code **)local_18;
      pcStack_3c = (code *)0x69fe13;
      local_18 = local_18 + 0x48;
      FUN_006a06b0();
    }
    local_c = local_c + 0x48;
  } while( true );
}



/* ===== 69ffc0  FUN_0069ffc0  size=88 ===== */

void FUN_0069ffc0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < (param_2 - param_1) / 0x48) {
    uVar1 = FUN_006a06e0(param_1);
    uVar1 = FUN_006a06d0(param_1,uVar1);
    uVar1 = FUN_0069f520(&param_2,param_3,uVar1);
    uVar1 = FUN_0069f520(&param_1,uVar1);
    FUN_006a06f0(uVar1);
  }
  return;
}



