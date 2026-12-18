/* ===== 492a40  FUN_00492a40  size=107 ===== */

undefined4 * __thiscall FUN_00492a40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecb68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00492b40(uVar1);
  *param_1 = &PTR_FUN_00714660;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 492ab0  FUN_00492ab0  size=44 ===== */

void * __thiscall FUN_00492ab0(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 492ae0  FID_conflict:~ctype<char>  size=92 ===== */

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
  
  puStack_c = &LAB_006ecb98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714660;
  local_8 = 0;
  FUN_00498f40(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 492b40  FUN_00492b40  size=87 ===== */

undefined4 * __fastcall FUN_00492b40(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecbc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00492c20(uVar1);
  *param_1 = &PTR_FUN_00714668;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 492ba0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ecbf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 492bf0  FUN_00492bf0  size=44 ===== */

void * __thiscall FUN_00492bf0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 492c20  FUN_00492c20  size=87 ===== */

undefined4 * __fastcall FUN_00492c20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecc28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  *param_1 = &PTR_FUN_00714670;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 492c80  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ecc58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00489c80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 492cd0  FUN_00492cd0  size=44 ===== */

void * __thiscall FUN_00492cd0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 492d00  FUN_00492d00  size=107 ===== */

undefined4 * __thiscall FUN_00492d00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecc88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00492e00(uVar1);
  *param_1 = &PTR_FUN_00714678;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 492d70  FUN_00492d70  size=44 ===== */

void * __thiscall FUN_00492d70(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 492da0  FID_conflict:~ctype<char>  size=92 ===== */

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
  
  puStack_c = &LAB_006eccb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714678;
  local_8 = 0;
  FUN_00498f90(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 492e00  FUN_00492e00  size=87 ===== */

undefined4 * __fastcall FUN_00492e00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecce8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  *param_1 = &PTR_FUN_00714680;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 492e60  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ecd18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00489c80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 492eb0  FUN_00492eb0  size=44 ===== */

void * __thiscall FUN_00492eb0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 492ee0  FUN_00492ee0  size=212 ===== */

undefined4 FUN_00492ee0(char *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  
  *param_2 = 0;
  bVar1 = false;
  pcVar3 = param_1;
  do {
    while( true ) {
      while( true ) {
        param_1 = pcVar3;
        cVar2 = *param_1;
        pcVar3 = param_1 + 1;
        if (cVar2 == '\0') {
          return 0;
        }
        *param_2 = *param_2 + 1;
        if (!bVar1) break;
        if (cVar2 == '\"') {
          bVar1 = false;
        }
        else if (cVar2 == '\\') {
          if (*pcVar3 == '\0') {
            return 0;
          }
          *param_2 = *param_2 + 1;
          pcVar3 = param_1 + 2;
        }
      }
      if (cVar2 != '\"') break;
      bVar1 = true;
    }
    param_1 = pcVar3;
  } while (cVar2 != '>');
  while (cVar2 = FUN_00492fc0(*param_1), cVar2 != '\0') {
    param_1 = param_1 + 1;
    *param_2 = *param_2 + 1;
  }
  return 1;
}



/* ===== 492fc0  FUN_00492fc0  size=29 ===== */

int FUN_00492fc0(char param_1)

{
  int iVar1;
  
  if ((param_1 < '\x01') || ('\x1f' < param_1)) {
    iVar1 = (uint)(uint3)(param_1 >> 7) << 8;
  }
  else {
    iVar1 = CONCAT31(param_1 >> 7,1);
  }
  return iVar1;
}



/* ===== 492fe0  FUN_00492fe0  size=287 ===== */

char FUN_00492fe0(char *param_1,int *param_2,char param_3)

{
  char *pcVar1;
  char local_11;
  char *local_10;
  char local_9;
  int local_8;
  
  local_9 = '\x01';
  local_8 = 0;
  local_10 = param_1;
LAB_00492ff7:
  do {
    local_11 = *local_10;
    pcVar1 = local_10 + 1;
    if (local_11 == '\0') {
LAB_004930ec:
      if (local_9 != '\0') {
        *param_2 = local_8;
      }
      return local_9;
    }
    if (('/' < local_11) && (local_11 < ':')) {
      if (param_3 == '\0') {
        local_8 = local_8 * 10;
      }
      else {
        local_8 = local_8 << 4;
      }
      local_8 = local_8 + -0x30 + (int)local_11;
      local_10 = pcVar1;
      goto LAB_00492ff7;
    }
    if ((local_11 < 'a') || ('f' < local_11)) {
      if (('@' < local_11) && (local_11 < 'G')) {
        local_11 = local_11 + ' ';
        goto LAB_00493067;
      }
      if ((param_3 != '\0') ||
         (((local_8 != 0 || (local_10 == param_1)) || ((local_11 != 'x' && (local_11 != 'X')))))) {
        local_9 = '\0';
        goto LAB_004930ec;
      }
      param_3 = '\x01';
      local_10 = pcVar1;
    }
    else {
LAB_00493067:
      if (param_3 == '\0') {
        local_9 = '\0';
        goto LAB_004930ec;
      }
      local_8 = local_8 * 0x10 + -0x57 + (int)local_11;
      local_10 = pcVar1;
    }
  } while( true );
}



/* ===== 493110  FUN_00493110  size=77 ===== */

char FUN_00493110(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  char local_9;
  void *local_8;
  
  local_9 = FUN_00493160(param_1,&local_8);
  if (local_9 != '\0') {
    local_9 = FUN_00492fe0(local_8,param_2,param_3);
    free(local_8);
  }
  return local_9;
}



/* ===== 493160  FUN_00493160  size=136 ===== */

undefined4 FUN_00493160(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int local_c;
  int local_8;
  
  FUN_0048db00(param_1);
  if (*(char *)*param_1 == '=') {
    *param_1 = *param_1 + 1;
    FUN_0048db00(param_1);
    local_c = *param_1;
    local_8 = FUN_004931f0(param_1,0);
    if (0 < local_8) {
      pvVar1 = malloc(local_8 + 1);
      *param_2 = pvVar1;
      FUN_004931f0(&local_c,*param_2);
      return 1;
    }
  }
  return 0;
}



/* ===== 4931f0  FUN_004931f0  size=371 ===== */

int FUN_004931f0(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int local_8;
  
  local_8 = 0;
  bVar3 = param_2 != (char *)0x0;
  if (*(char *)*param_1 == '\"') {
    *param_1 = *param_1 + 1;
    while( true ) {
      cVar1 = *(char *)*param_1;
      *param_1 = *param_1 + 1;
      if (cVar1 == '\"') break;
      if (cVar1 == '\\') {
        iVar2 = func_0x02d404e8(DAT_0076ba30,0x5c);
        if (iVar2 == 0) {
          if (bVar3) {
            *param_2 = '\\';
            param_2 = param_2 + 1;
          }
          else {
            local_8 = local_8 + 1;
          }
        }
        else {
          if (bVar3) {
            *param_2 = *(char *)*param_1;
            param_2 = param_2 + 1;
          }
          else {
            local_8 = local_8 + 1;
          }
          *param_1 = *param_1 + 1;
        }
      }
      else if (bVar3) {
        *param_2 = cVar1;
        param_2 = param_2 + 1;
      }
      else {
        local_8 = local_8 + 1;
      }
    }
  }
  else {
    while (((cVar1 = *(char *)*param_1, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '>'))) {
      if (bVar3) {
        *param_2 = cVar1;
        param_2 = param_2 + 1;
      }
      else {
        local_8 = local_8 + 1;
      }
      *param_1 = *param_1 + 1;
    }
  }
  if (bVar3) {
    *param_2 = '\0';
  }
  return local_8;
}



/* ===== 493370  FUN_00493370  size=50 ===== */

bool FUN_00493370(undefined4 param_1)

{
  char cVar1;
  void *local_8;
  
  cVar1 = FUN_00493160(param_1,&local_8);
  if (cVar1 != '\0') {
    free(local_8);
  }
  return cVar1 != '\0';
}



/* ===== 4933b0  ~_ExceptionPtr_static<>  size=90 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall ~_ExceptionPtr_static<>(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ecd53;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00489d00(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_004997b0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 493410  ~_ExceptionPtr_static<>  size=90 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall ~_ExceptionPtr_static<>(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ecd83;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0048b950(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_00499840();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 493470  FUN_00493470  size=51 ===== */

void FUN_00493470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  char cVar1;
  
  do {
    cVar1 = FUN_004934b0(&param_1,param_2,param_3,param_4,param_5);
  } while (cVar1 != '\0');
  return;
}



/* ===== 4934b0  FUN_004934b0  size=736 ===== */

/* WARNING: Removing unreachable block (ram,0x00493580) */

undefined4 __thiscall
FUN_004934b0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_28 [2];
  uint local_24;
  char *local_20;
  ushort local_1c;
  char *local_14;
  char local_e;
  char local_d;
  undefined4 local_c;
  undefined1 local_5;
  
  local_c = *(undefined4 *)(param_1 + 0x2c);
  local_d = *(char *)*param_2;
  *param_2 = *param_2 + 1;
  if (local_d == '\0') {
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_00493790(local_d);
    if (cVar1 == '\0') {
      if (local_d == '^') {
        local_e = *(char *)*param_2;
        local_14 = (char *)*param_2 + 1;
        if (local_e == '&') {
          FUN_004937b0(0x26);
        }
        else {
          local_5 = *(undefined1 *)*param_2;
          FUN_004937b0(0x5e);
        }
      }
      else if (local_d == '&') {
        local_20 = (char *)*param_2;
        while ((local_d = *local_20, local_d != ';' &&
               (cVar1 = FUN_00493790(local_d), cVar1 == '\0'))) {
          local_20 = local_20 + 1;
        }
        *local_20 = '\0';
        local_1c = 0;
        for (local_24 = 0; local_24 < 4; local_24 = local_24 + 1) {
          iVar2 = _stricmp((&PTR_PTR_00765664)[local_24 * 2],(char *)*param_2);
          if (iVar2 == 0) {
            local_1c = *(ushort *)(&DAT_00765668 + local_24 * 8);
            break;
          }
        }
        if ((local_1c == 0) && (cVar1 = FUN_00492fe0(*param_2,local_28,0), cVar1 != '\0')) {
          local_1c = local_28[0];
        }
        *local_20 = local_d;
        if (local_1c < 0x100) {
          FUN_004937b0(local_1c);
          if (local_d == ';') {
            local_20 = local_20 + 1;
          }
          *param_2 = (int)local_20;
        }
        else {
          FUN_004937b0(0x26);
          *param_2 = *param_2 + 1;
        }
      }
      else {
        local_5 = *(undefined1 *)*param_2;
        if (((int)local_d & 0x80U) == 0) {
          FUN_004937b0(local_d);
        }
        else {
          FUN_004937b0(CONCAT11(local_d,local_5));
          *param_2 = *param_2 + 1;
        }
      }
    }
    else {
      while (cVar1 = FUN_00493790(*(undefined1 *)*param_2), cVar1 != '\0') {
        *param_2 = *param_2 + 1;
      }
      FUN_004937b0(0x20);
    }
    FUN_00493800(param_3,param_4,0);
    FUN_0048b9c0(local_c,*(undefined4 *)(param_1 + 0x2c),param_5,&stack0x00000014);
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 493790  FUN_00493790  size=29 ===== */

int FUN_00493790(char param_1)

{
  int iVar1;
  
  if ((param_1 < '\x01') || (' ' < param_1)) {
    iVar1 = (uint)(uint3)(param_1 >> 7) << 8;
  }
  else {
    iVar1 = CONCAT31(param_1 >> 7,1);
  }
  return iVar1;
}



/* ===== 4937b0  FUN_004937b0  size=65 ===== */

void __thiscall FUN_004937b0(int param_1,undefined2 param_2)

{
  if (0 < *(int *)(param_1 + 0x18)) {
    **(undefined2 **)(param_1 + 0x28) = param_2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  return;
}



/* ===== 493800  FUN_00493800  size=275 ===== */

void __thiscall FUN_00493800(int param_1,int *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_2c;
  undefined4 local_28;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecdb6;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*param_2 < *(int *)(param_1 + 0x2c)) {
    iVar1 = FUN_0049ab10(*param_2,0);
    if (iVar1 == -1) {
      pvVar2 = operator_new(0xc);
      local_8 = 0;
      if (pvVar2 == (void *)0x0) {
        local_2c = 0;
      }
      else {
        pvVar2 = operator_new(0x20);
        local_8._0_1_ = 1;
        if (pvVar2 == (void *)0x0) {
          local_28 = 0;
        }
        else {
          local_28 = CTagManager(param_3);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        local_2c = FUN_00493a10(*param_2,local_28);
      }
      local_8 = 0xffffffff;
      puVar3 = (undefined4 *)FUN_00499450(1);
      *puVar3 = local_2c;
    }
    if (param_4 != '\0') {
      FUN_004937b0(10);
      *param_2 = *(int *)(param_1 + 0x2c);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 493920  CTagManager  size=116 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall CTagManager::CTagManager(char const *)
    public: __thiscall CTagManager::CTagManager(wchar_t const *)
   
   Library: Visual Studio 2010 Debug */

undefined4 * __thiscall CTagManager(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecdf3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00714638;
  FUN_00498db0();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_004939a0(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4939a0  FUN_004939a0  size=98 ===== */

int __thiscall FUN_004939a0(int param_1,int param_2)

{
  FUN_0048bc10(param_2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  return param_1;
}



/* ===== 493a10  FUN_00493a10  size=107 ===== */

undefined4 * __thiscall FUN_00493a10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ece18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00493b10(uVar1);
  *param_1 = &PTR_FUN_00714688;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 493a80  FUN_00493a80  size=44 ===== */

void * __thiscall FUN_00493a80(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 493ab0  FID_conflict:~ctype<char>  size=92 ===== */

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
  
  puStack_c = &LAB_006ece48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714688;
  local_8 = 0;
  FUN_00498fe0(uVar1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 493b10  FUN_00493b10  size=87 ===== */

undefined4 * __fastcall FUN_00493b10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ece78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00489c60(uVar1);
  *param_1 = &PTR_FUN_00714690;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 493b70  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ecea8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00489c80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 493bc0  FUN_00493bc0  size=44 ===== */

void * __thiscall FUN_00493bc0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 493bf0  FUN_00493bf0  size=1955 ===== */

void __thiscall FUN_00493bf0(int param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *unaff_FS_OFFSET;
  undefined1 local_19c [10];
  undefined4 local_192 [8];
  undefined4 local_170 [8];
  undefined4 local_14e [8];
  undefined4 local_12c [8];
  undefined4 local_10a [8];
  int local_e8;
  short local_d8;
  undefined4 local_d4;
  int local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [16];
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  char local_7d;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int local_70 [2];
  int local_68;
  undefined1 local_64 [8];
  undefined1 local_5c [24];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [24];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecef6;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  switch(DAT_0076ba30) {
  case 0x3a4:
    FUN_004890c0(&DAT_007656cc);
    puVar7 = local_12c;
    puVar8 = &DAT_007a8cd0;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
    break;
  default:
    FUN_004890c0(&DAT_00765684);
    puVar7 = local_192;
    puVar8 = &DAT_007a8cd0;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
    break;
  case 0x3a8:
    FUN_004890c0(&DAT_00765714);
    puVar7 = local_170;
    puVar8 = &DAT_007a8cd0;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
    break;
  case 0x3b5:
    FUN_004890c0(&DAT_007656a8);
    puVar7 = local_10a;
    puVar8 = &DAT_007a8cd0;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
    break;
  case 0x3b6:
    FUN_004890c0(&DAT_007656f0);
    puVar7 = local_14e;
    puVar8 = &DAT_007a8cd0;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
  }
  *(undefined4 *)(param_1 + 0x60) = 0xfffffffa;
  *(undefined4 *)(param_1 + 100) = 0xfffffffe;
  func_0x02e208d8(param_1 + 0x68,*param_2 + 3,param_2[1] + 3,param_2[2] + -7,param_2[3] + -3,uVar3);
  FUN_0048a260(param_1,0);
  FUN_0048a260(param_1,*(undefined4 *)(param_1 + 0x2c));
  local_38 = 0;
  local_1c = 0;
  local_78 = *(int *)(param_1 + 0x68);
  local_74 = 0x7fffffff;
  local_18 = *(int *)(param_1 + 0x70);
  local_14 = 0x7fffffff;
  local_70[0] = *(int *)(param_1 + 0x6c);
  local_44 = *(int *)(param_1 + 0x6c);
  FUN_00499860(&local_78);
  local_8 = 0;
  FUN_00499860(&local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00414220(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x70));
  do {
    iVar6 = FUN_0048c3a0(local_64);
    if (-1 < iVar6) {
      if (local_70[0] < local_44) {
        local_70[0] = local_44;
      }
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(int *)(param_1 + 0x84) = local_70[0];
      local_8 = local_8 & 0xffffff00;
      FID_conflict__bad_alloc();
      local_8 = 0xffffffff;
      FID_conflict__bad_alloc();
      *unaff_FS_OFFSET = local_10;
      return;
    }
    local_7d = '\0';
    iVar6 = FUN_00499510(local_38);
    local_84 = *(undefined4 *)(iVar6 + 8);
    local_7c = 0;
    do {
      FUN_0048c3c0();
      local_8 = CONCAT31(local_8._1_3_,2);
      local_94 = local_68;
      for (local_90 = local_1c;
          (local_90 < local_94 || (*(short *)(*(int *)(param_1 + 0x28) + local_90 * 2) == 4));
          local_90 = local_90 + 1) {
        if (*(short *)(*(int *)(param_1 + 0x28) + local_90 * 2) == 4) {
          uVar4 = FUN_0049a980(local_90,0);
          iVar6 = FUN_004993d0(uVar4);
          local_88 = *(int *)(iVar6 + 8);
          cVar1 = FUN_0048a350();
          if (cVar1 == '\0') {
            piVar5 = (int *)FUN_00499610(1);
            *piVar5 = local_88;
          }
          else if (local_94 <= local_90) break;
        }
      }
      local_1c = local_90;
      local_9c = local_78;
      local_98 = local_70[0];
      local_bc = local_18;
      local_b8 = local_70[0];
      local_90 = 0;
      while (iVar6 = FUN_004995b0(), local_90 < iVar6) {
        local_88 = FUN_004995d0(local_90);
        *(int *)(local_88 + 0x38) = local_70[0];
        if (*(int *)(local_88 + 0x24) == 1) {
          *(int *)(local_88 + 0x34) = local_9c;
          local_9c = local_9c + *(int *)(local_88 + 0x3c);
          local_c0 = local_70[0] + *(int *)(local_88 + 0x40);
          if (local_98 < local_c0) {
            local_98 = local_c0;
          }
        }
        else {
          local_bc = local_bc - *(int *)(local_88 + 0x3c);
          *(int *)(local_88 + 0x34) = local_bc;
          local_c0 = local_70[0] + *(int *)(local_88 + 0x40);
          if (local_b8 < local_c0) {
            local_b8 = local_70[0] + *(int *)(local_88 + 0x40);
          }
        }
        if (local_44 < local_c0) {
          local_44 = local_c0;
        }
        local_90 = local_90 + 1;
      }
      FUN_00499590();
      if (local_9c != local_78) {
        FUN_0049adc0(&local_78);
        local_78 = local_9c;
        local_74 = local_98;
      }
      if (local_bc != local_18) {
        FUN_0049adc0(&local_18);
        local_18 = local_bc;
        local_14 = local_b8;
      }
      FUN_00494410(local_34,local_5c,&local_78,&local_18,local_70,0x28);
      local_40 = local_78;
      local_3c = local_18;
      while( true ) {
        FUN_004955d0(param_1);
        local_8._0_1_ = 3;
        FUN_00495650(&local_40,param_1,local_38,local_7c,local_68,0xffffffff,local_b0,local_70[0]);
        if (((local_c4 & 1) == 0) ||
           (local_3c - local_40 == *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68))) break;
        FUN_00494410(local_34,local_5c,&local_78,&local_18,local_70,local_3c - local_40);
        local_40 = local_78;
        local_3c = local_18;
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_00495610();
      }
      local_a0 = local_cc;
      local_b4 = local_d4;
      local_68 = local_c8;
      sVar2 = FUN_004954d0(local_d8);
      if ((sVar2 != 0) || (local_d8 == 0x1a)) {
        local_7d = '\x01';
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00495610();
      local_8c = FUN_00498e50(1);
      FUN_0040cf50(local_19c,&local_40);
      *(int *)(local_8c + 8) = local_70[0];
      *(undefined4 *)(local_8c + 0xc) = local_b4;
      *(int *)(local_8c + 0x10) = local_a0;
      *(int *)(local_8c + 0x14) = local_68;
      local_70[0] = local_70[0] + local_a0;
      if ((local_74 <= local_70[0]) || (local_14 <= local_70[0])) {
        local_e8 = local_74 - local_14;
        if (local_e8 < 1) {
          do {
            FUN_0049adf0(&local_78);
          } while (local_74 < local_70[0]);
        }
        if (-1 < local_e8) {
          do {
            FUN_0049adf0(&local_18);
          } while (local_14 < local_70[0]);
        }
        local_40 = local_78;
        local_3c = local_18;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FID_conflict__bad_alloc();
    } while (local_7d == '\0');
    local_38 = local_38 + 1;
    local_7c = 0;
  } while( true );
}



/* ===== 4943c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ecf28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004998d0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 494410  FUN_00494410  size=143 ===== */

void FUN_00494410(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
                 int param_6)

{
  int iVar1;
  
  while (*param_4 - *param_3 <= param_6) {
    iVar1 = param_3[1] - param_4[1];
    if (iVar1 < 1) {
      *param_5 = param_3[1];
    }
    if (-1 < iVar1) {
      *param_5 = param_4[1];
    }
    if (iVar1 < 1) {
      do {
        FUN_0049adf0(param_3);
      } while (param_3[1] < *param_5);
    }
    if (-1 < iVar1) {
      do {
        FUN_0049adf0(param_4);
      } while (param_4[1] < *param_5);
    }
  }
  return;
}



/* ===== 4944a0  FUN_004944a0  size=909 ===== */

void __fastcall FUN_004944a0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_a4;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  int local_90;
  undefined1 local_8c [16];
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  undefined1 local_68 [16];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 local_40;
  undefined1 local_39;
  int local_38;
  int local_34;
  HRGN local_30;
  undefined4 local_28;
  undefined1 local_24 [8];
  HDC local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecf63;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = (HDC)0x0;
  local_34 = (**(code **)(*DAT_007a83f0 + 0x44))(DAT_007a83f0,&local_1c,uVar2);
  if (local_34 == 0) {
    local_30 = CreateRectRgn(*(int *)(param_1 + 0x68) + -3,*(int *)(param_1 + 0x6c) + -3,
                             *(int *)(param_1 + 0x70) + 3,*(int *)(param_1 + 0x74) + 3);
    SelectClipRgn(local_1c,local_30);
    DeleteObject(local_30);
    FUN_0048a260(param_1,0);
    FUN_0048a260(param_1,*(undefined4 *)(param_1 + 0x2c));
    local_18 = 0;
    while (iVar3 = FUN_0048c3a0(local_24), iVar3 < 0) {
      local_39 = 0;
      local_38 = FUN_00499510(local_18);
      local_40 = *(undefined4 *)(local_38 + 8);
      local_44 = 0;
      while (iVar3 = FUN_00498e10(), local_44 < iVar3) {
        local_48 = (undefined4 *)FUN_00498e30(local_44);
        local_50 = *local_48;
        local_4c = local_48[1];
        local_6c = local_48[2];
        FUN_0048c3c0();
        local_8 = 0;
        local_54 = local_28;
        FUN_004955d0(param_1);
        local_8._0_1_ = 1;
        FUN_00496480(&local_50,param_1,local_18,local_44,local_28,local_48[5],local_68,0);
        local_58 = local_48[4];
        local_9c = *(undefined4 *)(param_1 + 0x68);
        local_98 = local_6c;
        local_94 = *(undefined4 *)(param_1 + 0x70);
        local_90 = local_6c + local_58;
        func_0x02e6020b(&local_9c,0,-*(int *)(param_1 + 0x80));
        local_7c = 0;
        local_78 = local_6c;
        local_74 = 0x101;
        local_70 = local_6c + local_58;
        func_0x02e6020b(&local_7c,0,-*(int *)(param_1 + 0x80));
        func_0x02e60000(local_8c,param_1 + 0x68,&local_9c);
        FUN_00495bc0(local_1c,local_8c,&local_7c,local_58,*(undefined4 *)(param_1 + 0x88));
        local_28 = local_a4;
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00495610();
        local_8 = 0xffffffff;
        FID_conflict__bad_alloc();
        local_44 = local_44 + 1;
      }
      local_18 = local_18 + 1;
      local_44 = 0;
    }
    (**(code **)(*DAT_007a83f0 + 0x68))(DAT_007a83f0,local_1c);
    for (local_14 = *(int *)(param_1 + 0x78); local_14 != 0; local_14 = *(int *)(local_14 + 0x18)) {
      FUN_0048a6d0(param_1,*(undefined1 *)(param_1 + 0x1c));
    }
    local_14 = *(int *)(param_1 + 0x78);
    while ((local_14 != 0 &&
           (cVar1 = FUN_0048a9f0(param_1,*(undefined1 *)(param_1 + 0x1c)), cVar1 == '\0'))) {
      local_14 = *(int *)(local_14 + 0x18);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 494830  FUN_00494830  size=58 ===== */

void FUN_00494830(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 6:
    *(undefined4 *)(param_1 + 4) = 1;
    break;
  case 7:
    *(undefined4 *)(param_1 + 4) = 2;
    break;
  case 8:
    *(undefined4 *)(param_1 + 4) = 3;
    break;
  case 9:
    *(undefined4 *)(param_1 + 4) = 4;
    break;
  default:
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



/* ===== 4948b0  FUN_004948b0  size=54 ===== */

undefined4 __thiscall FUN_004948b0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < param_2) && (iVar1 = FUN_004994f0(param_1), param_2 < iVar1)) {
    uVar2 = FUN_00499510(param_2);
    return uVar2;
  }
  return 0;
}



/* ===== 4948f0  FUN_004948f0  size=75 ===== */

void __thiscall FUN_004948f0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x78) == 0) {
    *(int *)(param_1 + 0x7c) = param_2;
    *(int *)(param_1 + 0x78) = param_2;
  }
  else {
    *(int *)(*(int *)(param_1 + 0x7c) + 0x18) = param_2;
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x7c);
    *(int *)(param_1 + 0x7c) = param_2;
  }
  return;
}



/* ===== 494940  FUN_00494940  size=73 ===== */

void __fastcall FUN_00494940(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0x80)) {
    iVar1 = FUN_00489040();
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) - iVar1;
    if (*(int *)(param_1 + 0x80) < 0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  return;
}



/* ===== 494990  FUN_00494990  size=113 ===== */

void __fastcall FUN_00494990(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00489040();
  if (*(int *)(param_1 + 0x80) < *(int *)(param_1 + 0x84) - iVar1) {
    iVar1 = FUN_00489040();
    *(int *)(param_1 + 0x80) = iVar1 + *(int *)(param_1 + 0x80);
    iVar1 = FUN_00489040();
    if (*(int *)(param_1 + 0x84) - iVar1 < *(int *)(param_1 + 0x80)) {
      iVar1 = FUN_00489040();
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x84) - iVar1;
    }
  }
  return;
}



/* ===== 494a10  FUN_00494a10  size=80 ===== */

void __fastcall FUN_00494a10(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0x80)) {
    iVar1 = FUN_00489040();
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) - (0x122 - iVar1);
    if (*(int *)(param_1 + 0x80) < 0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  return;
}



/* ===== 494a60  FUN_00494a60  size=120 ===== */

void __fastcall FUN_00494a60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00489040();
  if (*(int *)(param_1 + 0x80) < *(int *)(param_1 + 0x84) - iVar1) {
    iVar1 = FUN_00489040();
    *(int *)(param_1 + 0x80) = (0x122 - iVar1) + *(int *)(param_1 + 0x80);
    iVar1 = FUN_00489040();
    if (*(int *)(param_1 + 0x84) - iVar1 < *(int *)(param_1 + 0x80)) {
      iVar1 = FUN_00489040();
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x84) - iVar1;
    }
  }
  return;
}



/* ===== 494ae0  FUN_00494ae0  size=95 ===== */

void __thiscall FUN_00494ae0(int param_1,int param_2)

{
  if (param_2 < 0x22) {
    param_2 = 0x22;
  }
  else if (0x106 < param_2) {
    param_2 = 0x106;
  }
  if (param_2 != *(int *)(param_1 + 0x80)) {
    *(int *)(param_1 + 0x80) = ((param_2 + -0x22) * *(int *)(param_1 + 0x84)) / 0xe4;
  }
  return;
}



/* ===== 494b40  FUN_00494b40  size=31 ===== */

void __thiscall FUN_00494b40(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00489040();
  *(int *)(param_1 + 0x80) = iVar1 * param_2;
  return;
}



/* ===== 494b60  FUN_00494b60  size=256 ===== */

undefined4 * __thiscall
FUN_00494b60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ecfa6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0055f2d0(param_2,param_3,param_4,param_5);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071469c;
  FUN_004292f0(uVar1);
  FUN_004292f0();
  FUN_00440530();
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)((int)param_1 + 0x181) = 0;
  param_1[0x13] = 0;
  param_1[0xa3] = 0;
  FUN_00494ea0(param_6,0,1);
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x18a) = 0;
  *(undefined1 *)((int)param_1 + 0x28a) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 494c60  FUN_00494c60  size=44 ===== */

void * __thiscall FUN_00494c60(void *param_1,uint param_2)

{
  FUN_00494ce0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 494c90  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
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
  
  puStack_c = &LAB_006ecfd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 494ce0  FUN_00494ce0  size=242 ===== */

void __fastcall FUN_00494ce0(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006ed016;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071469c;
  local_8 = 1;
  FUN_00494de0(uVar2);
  FUN_004178e0(local_18);
  while( true ) {
    uVar3 = FUN_00417910(local_28);
    cVar1 = FUN_00417b00(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_00417aa0();
    if (*piVar4 != 0) {
      puVar5 = (undefined4 *)FUN_00417aa0();
      operator_delete((void *)*puVar5);
    }
    FUN_00417ac0(local_20,0);
  }
  FUN_00440680();
  FUN_00494df0();
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 494de0  FUN_00494de0  size=11 ===== */

void FUN_00494de0(void)

{
  return;
}



/* ===== 494df0  FUN_00494df0  size=108 ===== */

void __fastcall FUN_00494df0(int param_1)

{
  *(undefined1 *)(param_1 + 0x18a) = 0;
  if (*(int *)(param_1 + 0x28c) != 0) {
    if (*(undefined4 **)(param_1 + 0x28c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x28c))(1);
    }
    *(undefined4 *)(param_1 + 0x28c) = 0;
  }
  FUN_00498c70();
  return;
}



/* ===== 494e60  FUN_00494e60  size=26 ===== */

undefined4 __fastcall FUN_00494e60(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x28c) + 0x80);
}



/* ===== 494e80  FUN_00494e80  size=26 ===== */

undefined4 __fastcall FUN_00494e80(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x28c) + 0x84);
}



/* ===== 494ea0  FUN_00494ea0  size=53 ===== */

void __thiscall FUN_00494ea0(int param_1,char *param_2)

{
  FUN_00494df0();
  strcpy((char *)(param_1 + 0x18a),param_2);
  *(undefined1 *)(param_1 + 0x180) = 0;
  return;
}



/* ===== 494ee0  FUN_00494ee0  size=42 ===== */

bool __thiscall FUN_00494ee0(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x18a),param_2);
  return iVar1 == 0;
}



/* ===== 494f10  FUN_00494f10  size=115 ===== */

void __fastcall FUN_00494f10(int param_1)

{
  undefined1 local_14 [16];
  
  FUN_00494df0();
  FUN_00429320(local_14,param_1 + 4);
  *(undefined4 *)(param_1 + 0x10) = 0x11f;
  *(undefined4 *)(param_1 + 0x24) = 0xde;
  *(undefined4 *)(param_1 + 0x2c) = 0x10e;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x180) = 1;
  return;
}



/* ===== 494f90  FUN_00494f90  size=96 ===== */

void __fastcall FUN_00494f90(int *param_1)

{
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy(local_10c,(char *)((int)param_1 + 0x18a));
  (**(code **)(*param_1 + 0x58))(local_10c,0,1);
  FUN_006ccf30();
  return;
}



/* ===== 494ff0  FUN_00494ff0  size=163 ===== */

void __fastcall FUN_00494ff0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  *(undefined1 *)(param_1 + 0x181) = 0;
  iVar2 = FUN_00417940();
  if (iVar2 != 0) {
    FUN_004178e0(local_c);
    while( true ) {
      uVar3 = FUN_00417910(local_1c);
      cVar1 = FUN_00417b00(uVar3);
      if (cVar1 == '\0') break;
      piVar4 = (int *)FUN_00417aa0();
      if (*piVar4 != 0) {
        puVar5 = (undefined4 *)FUN_00417aa0();
        operator_delete((void *)*puVar5);
      }
      FUN_00417ac0(local_14,0);
    }
    FUN_00440680();
  }
  return;
}



/* ===== 4950a0  FUN_004950a0  size=49 ===== */

void FUN_004950a0(char *param_1)

{
  char *local_8;
  
  local_8 = _strdup(param_1);
  FUN_00440600(&local_8);
  return;
}



/* ===== 4950e0  FUN_004950e0  size=400 ===== */

undefined4 __thiscall FUN_004950e0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x180) == '\0') {
    if ((DAT_007a8bb4 != (int *)0x0) && (*(char *)((int)DAT_007a8bb4 + 0xcd) == '\x01')) {
      uVar1 = (**(code **)(*DAT_007a8bb4 + 8))(param_2,param_3);
      return uVar1;
    }
  }
  else if (param_2 < 0x3a) {
    if (0x2f < param_2) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) * 10 + -0x30 + param_2;
      if (((*(int *)(param_1 + 0x5c) < 0) || (*(int *)(param_1 + 100) <= *(int *)(param_1 + 0x5c)))
         && ((-1 < *(int *)(param_1 + 0x58) || (*(int *)(param_1 + 0x58) <= *(int *)(param_1 + 100))
             ))) {
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 100);
      }
      else {
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) / 10;
      }
      return 1;
    }
    if (param_2 == 8) {
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) / 10;
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
      return 1;
    }
    if (param_2 == 0xd) {
      return 1;
    }
  }
  else {
    if (param_2 == 0x106b) {
      if (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x5c)) {
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        *(undefined4 *)(param_1 + 100) = 0;
      }
      return 1;
    }
    if (param_2 == 0x106d) {
      if (*(int *)(param_1 + 0x58) < *(int *)(param_1 + 0x60)) {
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
        *(undefined4 *)(param_1 + 100) = 0;
      }
      return 1;
    }
  }
  return 0;
}



/* ===== 495270  FUN_00495270  size=600 ===== */

void __fastcall FUN_00495270(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char local_44 [12];
  size_t local_38;
  char local_34 [32];
  uint local_14;
  size_t local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x28c) != 0) {
    FUN_004944a0();
  }
  if (*(char *)(param_1 + 0x180) != '\0') {
    local_c = 0x46;
    local_8 = 0x128;
    sprintf(local_44,&DAT_00714554,*(undefined4 *)(param_1 + 0x60));
    local_38 = strlen(local_44);
    if (*(int *)(param_1 + 0x50) == 0) {
      sprintf(local_34,s__s__u__u__0071456c,param_1 + 0x70,*(undefined4 *)(param_1 + 0x58),
              *(undefined4 *)(param_1 + 0x5c));
    }
    else {
      uVar1 = FUN_004021a0(4);
      sprintf(local_34,s__s__u__u____d_s__00714558,param_1 + 0x70,*(undefined4 *)(param_1 + 0x58),
              *(undefined4 *)(param_1 + 0x5c),*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x60),
              uVar1);
    }
    local_10 = strlen(local_34);
    *(size_t *)(param_1 + 0x68) = ((0x12 - local_38) - local_10) * 6 + local_c;
    if ((*(int *)(param_1 + 0x44) == 0) || (-1 < *(int *)(param_1 + 0x40))) {
      uVar1 = *(undefined4 *)(param_1 + 0x68);
      uVar2 = DAT_007a83f0;
      uVar3 = local_8;
      FUN_0041c3b0(0x22c);
      FUN_0041c370(uVar2,uVar1,uVar3);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x68);
      uVar2 = DAT_007a83f0;
      uVar3 = local_8;
      FUN_0041c3b0(0x22d);
      FUN_0041c370(uVar2,uVar1,uVar3);
    }
    FUN_0046b980(DAT_007a83f0,local_44,((0x14 - local_38) - local_10) * 6 + local_c,local_8,
                 DAT_00762a7c,1);
    *(size_t *)(param_1 + 0x6c) = (0x14 - local_10) * 6 + local_c;
    if ((*(int *)(param_1 + 0x44) == 0) || (*(int *)(param_1 + 0x40) < 1)) {
      uVar1 = *(undefined4 *)(param_1 + 0x6c);
      uVar2 = DAT_007a83f0;
      uVar3 = local_8;
      FUN_0041c3b0(0x22a);
      FUN_0041c370(uVar2,uVar1,uVar3);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x6c);
      uVar2 = DAT_007a83f0;
      uVar3 = local_8;
      FUN_0041c3b0(0x22b);
      FUN_0041c370(uVar2,uVar1,uVar3);
    }
    FUN_0046b980(DAT_007a83f0,local_34,(0x16 - local_10) * 6 + local_c,local_8,DAT_00762a7c,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4954d0  FUN_004954d0  size=35 ===== */

short FUN_004954d0(short param_1)

{
  if (param_1 != 10) {
    param_1 = 0;
  }
  return param_1;
}



/* ===== 495500  FUN_00495500  size=22 ===== */

int FUN_00495500(ushort param_1)

{
  uint3 uVar1;
  int iVar2;
  
  uVar1 = (uint3)(byte)(param_1 >> 8);
  if ((param_1 & 0xff00) == 0) {
    iVar2 = (uint)uVar1 << 8;
  }
  else {
    iVar2 = CONCAT31(uVar1,1);
  }
  return iVar2;
}



/* ===== 495520  FUN_00495520  size=22 ===== */

int FUN_00495520(ushort param_1)

{
  uint3 uVar1;
  int iVar2;
  
  uVar1 = (uint3)(byte)(param_1 >> 8);
  if ((param_1 & 0xff00) == 0) {
    iVar2 = (uint)uVar1 << 8;
  }
  else {
    iVar2 = CONCAT31(uVar1,1);
  }
  return iVar2;
}



/* ===== 495540  FUN_00495540  size=52 ===== */

undefined4 FUN_00495540(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = FUN_00489e10(*(undefined4 *)(param_1 + 0xc));
  }
  return uVar1;
}



/* ===== 495580  FUN_00495580  size=14 ===== */

undefined4 __fastcall FUN_00495580(undefined4 param_1)

{
  return param_1;
}



/* ===== 495590  FUN_00495590  size=50 ===== */

void __fastcall FUN_00495590(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  return;
}



/* ===== 4955d0  FUN_004955d0  size=64 ===== */

undefined4 * __thiscall FUN_004955d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00495580();
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  return param_1;
}



/* ===== 495610  FUN_00495610  size=53 ===== */

void __fastcall FUN_00495610(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    operator_delete__(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



/* ===== 495650  FUN_00495650  size=424 ===== */

void __thiscall
FUN_00495650(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,undefined4 param_9)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int local_c;
  
  if (param_7 < 0) {
    iVar4 = FUN_004948b0(param_4 + 1);
    if (iVar4 == 0) {
      param_7 = FUN_00495800();
    }
    else {
      param_7 = *(int *)(iVar4 + 4);
    }
  }
  iVar4 = FUN_00495820(param_4);
  iVar4 = *(int *)(iVar4 + 8);
  FUN_00496480(param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
  iVar2 = *(int *)(param_1 + 0x18);
  sVar3 = FUN_004954d0(*(undefined2 *)(param_1 + 0xc));
  if (sVar3 == 0) {
    local_c = *(int *)(iVar4 + 8);
  }
  else {
    local_c = *(int *)(iVar4 + 0xc);
  }
  if (iVar2 != *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (iVar2 - *(int *)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = iVar2;
  }
  if ((param_8 != 0) && (iVar4 = FUN_004995b0(), 0 < iVar4)) {
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    FUN_00496480(param_2,param_3,param_4,param_5,param_6,*(undefined4 *)(param_1 + 0x1c),0,0);
    *(undefined2 *)(param_1 + 0xc) = uVar1;
    FUN_00495840(param_8,param_9,1);
    if (*(int *)(param_1 + 4) != 0) {
      operator_delete__(*(void **)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + local_c;
  return;
}



/* ===== 495800  FUN_00495800  size=17 ===== */

undefined4 __fastcall FUN_00495800(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



/* ===== 495820  FUN_00495820  size=28 ===== */

void FUN_00495820(undefined4 param_1)

{
  FUN_00499510(param_1);
  return;
}



/* ===== 495840  FUN_00495840  size=579 ===== */

void __thiscall FUN_00495840(int param_1,undefined4 param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar3 = FUN_004995b0();
  iVar1 = *(int *)(param_1 + 0x18);
  local_1c = 0;
  local_14 = iVar1;
  for (local_10 = 0; local_10 < iVar3; local_10 = local_10 + 1) {
    piVar4 = (int *)FUN_004995f0(local_10);
    iVar2 = *piVar4;
    *(undefined4 *)(iVar2 + 0x34) =
         *(undefined4 *)(*(int *)(iVar2 + 0x2c) * 0x24 + *(int *)(param_1 + 4) + 0x14);
    iVar6 = *(int *)(iVar2 + 0x40);
    iVar5 = *(int *)(iVar2 + 0x28);
    if (iVar5 == 1) {
      if (iVar1 - iVar6 < local_1c) {
        local_1c = iVar1 - iVar6;
      }
      *(int *)(iVar2 + 0x38) = iVar1;
    }
    else if (iVar5 == 2) {
      iVar5 = (iVar6 + 1) / 2 + (iVar1 + 1) / 2;
      if (local_14 < iVar5) {
        local_14 = iVar5;
      }
      *(int *)(iVar2 + 0x38) = iVar5;
      iVar6 = (iVar1 + 1) / 2 - iVar6 / 2;
      if (iVar6 < local_1c) {
        local_1c = iVar6;
      }
    }
    else if (iVar5 == 3) {
      if (local_14 < iVar6) {
        local_14 = iVar6;
      }
      *(int *)(iVar2 + 0x38) = iVar6;
    }
    else {
      iVar5 = iVar1 + *(int *)(iVar2 + 0x30);
      if (local_14 < iVar5) {
        local_14 = iVar5;
      }
      *(int *)(iVar2 + 0x38) = iVar5;
      if (iVar5 - iVar6 < local_1c) {
        local_1c = iVar5 - iVar6;
      }
    }
    *(int *)(iVar2 + 0x38) = iVar1 - *(int *)(iVar2 + 0x38);
    *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + param_3;
  }
  if (param_4 != '\0') {
    if (iVar1 < local_14) {
      for (local_10 = 0; local_10 < iVar3; local_10 = local_10 + 1) {
        piVar4 = (int *)FUN_004995f0(local_10);
        *(int *)(*piVar4 + 0x38) = (local_14 - iVar1) + *(int *)(*piVar4 + 0x38);
      }
      *(int *)(param_1 + 0x10) = (local_14 - iVar1) + *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x18) = local_14;
    }
    if (local_1c < 0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -local_1c;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -local_1c;
    }
  }
  return;
}



/* ===== 495a90  FUN_00495a90  size=108 ===== */

undefined4 __thiscall FUN_00495a90(int param_1,undefined4 param_2,int param_3)

{
  int local_10;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  local_10 = 0;
  for (; (local_10 < *(int *)(param_1 + 8) + -1 && ((int)local_8[6] / 2 + local_8[5] <= param_3));
      local_8 = local_8 + 9) {
    local_10 = local_10 + 1;
  }
  return *local_8;
}



/* ===== 495b00  FUN_00495b00  size=79 ===== */

int * __thiscall FUN_00495b00(int param_1,int param_2)

{
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = *(int *)(param_1 + 8);
  do {
    if (local_c < 1) {
      return local_8;
    }
    local_8 = (int *)((local_c + -1) * 0x24 + *(int *)(param_1 + 4));
    local_c = local_c + -1;
  } while (param_2 < *local_8);
  return local_8;
}



/* ===== 495b50  FUN_00495b50  size=102 ===== */

void __thiscall FUN_00495b50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  short sVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 4);
  *param_2 = *(undefined4 *)(local_8 + 0x14);
  local_8 = *(int *)(param_1 + 8) * 0x24 + local_8;
  if (1 < *(int *)(param_1 + 8)) {
    sVar1 = FUN_004954d0(*(undefined2 *)(local_8 + -0x12));
    if (sVar1 != 0) {
      local_8 = local_8 + -0x24;
    }
  }
  *param_3 = *(undefined4 *)(local_8 + 0x14);
  return;
}



/* ===== 495bc0  FUN_00495bc0  size=2232 ===== */

void __thiscall
FUN_00495bc0(int param_1,HDC param_2,RECT *param_3,int *param_4,undefined4 param_5,int param_6)

{
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  HGDIOBJ pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  size_t sVar8;
  int iVar9;
  tagPOINT local_2b4;
  int local_2ac;
  int local_2a8;
  char *local_2a4;
  HGDIOBJ local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  char local_294 [512];
  uint local_94;
  HGDIOBJ local_90;
  undefined4 local_8c;
  HGDIOBJ local_88;
  int local_84;
  HBRUSH local_80;
  HGDIOBJ local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  void *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined2 local_44;
  COLORREF local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  UINT local_10;
  void *local_c;
  undefined4 local_8;
  
  local_94 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_48 = SetBkMode(param_2,1);
  local_40 = GetTextColor(param_2);
  local_5c = param_4[1] + *(int *)(param_1 + 0x10);
  local_54 = *(int *)(param_1 + 0x18) / 2 + param_4[1];
  local_58 = param_4[1];
  local_28 = param_4[3];
  local_6c = *(int *)(param_1 + 8);
  local_60 = *(int *)(param_1 + 4);
  local_50 = *(int *)(local_60 + 0x14);
  local_3c = local_60;
  for (local_30 = 1; local_30 <= local_6c; local_30 = local_30 + 1) {
    iVar9 = local_60 + 0x24;
    if ((*(uint *)(local_60 + 0x44) & 8) != 0) {
      local_2c = *(int *)(local_60 + 0x38);
      local_60 = local_60 + 0x24;
      cVar3 = FUN_00489f70();
      if (cVar3 != '\0') {
        if (*(char *)(*(int *)(local_3c + 0xc) + 0x17) == '\0') {
          func_0x02e208d8(&local_24,*param_4 + local_50,local_58,*param_4 + local_2c,local_28);
          FUN_00489fb0(param_2,&local_24,param_3);
        }
        else {
          local_78 = local_5c - *(int *)(local_3c + 4);
          local_84 = (local_5c - *(int *)(local_3c + 4)) + *(int *)(local_3c + 8);
          func_0x02e208d8(&local_24,*param_4 + local_50,local_78,*param_4 + local_2c,local_84);
          pvVar4 = GetStockObject(6);
          local_88 = SelectObject(param_2,pvVar4);
          local_80 = CreateSolidBrush(*(COLORREF *)(*(int *)(local_3c + 0xc) + 0x10));
          local_7c = SelectObject(param_2,local_80);
          Rectangle(param_2,local_24,local_20,local_1c,local_18);
          SelectObject(param_2,local_7c);
          DeleteObject(local_80);
          SelectObject(param_2,local_88);
        }
      }
      local_50 = local_2c;
      local_3c = local_60;
      iVar9 = local_60;
    }
    local_60 = iVar9;
  }
  lVar2 = (ulonglong)(local_6c + 1) * 2;
  local_c = operator_new__(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  lVar2 = (ulonglong)(local_6c * 2 + 1) * 4;
  local_68 = operator_new__(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  local_4c = 0;
  local_14 = 0;
  local_60 = *(int *)(param_1 + 4);
  local_50 = *(int *)(local_60 + 0x14);
  local_30 = 1;
  local_3c = local_60;
  do {
    if (local_6c < local_30) {
      operator_delete__(local_68);
      operator_delete__(local_c);
      local_60 = *(int *)(param_1 + 4);
      local_50 = *(int *)(local_60 + 0x14);
      local_3c = local_60;
      for (local_30 = 1; local_30 <= local_6c; local_30 = local_30 + 1) {
        iVar9 = local_60 + 0x24;
        if ((*(uint *)(local_60 + 0x44) & 2) != 0) {
          local_2c = *(int *)(local_60 + 0x38);
          local_60 = iVar9;
          if (*(char *)(*(int *)(local_3c + 0xc) + 0x16) != '\0') {
            pvVar4 = GetStockObject(6);
            pvVar4 = SelectObject(param_2,pvVar4);
            local_2ac = SetROP2(param_2,6);
            MoveToEx(param_2,*param_4 + local_50,local_5c,&local_2b4);
            LineTo(param_2,*param_4 + local_2c,local_5c);
            SetROP2(param_2,local_2ac);
            SelectObject(param_2,pvVar4);
          }
          local_50 = local_2c;
          local_3c = local_60;
          iVar9 = local_60;
        }
        local_60 = iVar9;
      }
      SetTextColor(param_2,local_40);
      SetBkMode(param_2,local_48);
      FUN_006ccf30();
      return;
    }
    local_44 = *(short *)(local_60 + 0x10);
    if (((local_44 == 4) || (local_44 == 10)) || (local_44 == 0xd)) {
      local_44 = 0x20;
    }
    if (local_44 != 0x20) {
      if (local_44._1_1_ == '\0') {
        *(undefined1 *)((int)local_c + local_4c) = (undefined1)local_44;
        local_50 = *param_4 + *(int *)(local_60 + 0x14);
        *(int *)((int)local_68 + local_4c * 4) = local_50;
        local_4c = local_4c + 1;
        local_50 = *(int *)(local_60 + 0x18) + *(int *)(local_60 + 0x1c) + local_50;
      }
      else {
        *(char *)((int)local_c + local_4c) = local_44._1_1_;
        local_50 = *param_4 + *(int *)(local_60 + 0x14);
        *(int *)((int)local_68 + local_4c * 4) = local_50;
        *(undefined1 *)((int)local_c + local_4c + 1) = (undefined1)local_44;
        *(int *)((int)local_68 + (local_4c + 1) * 4) = *(int *)(local_60 + 0x18) / 2 + local_50;
        local_4c = local_4c + 2;
        local_50 = *(int *)(local_60 + 0x18) + *(int *)(local_60 + 0x1c) + local_50;
      }
    }
    iVar9 = local_60 + 0x24;
    puVar1 = (uint *)(local_60 + 0x44);
    local_60 = iVar9;
    if ((*puVar1 & 4) != 0) {
      local_10 = local_4c - local_14;
      if (0 < (int)local_10) {
        local_38 = *(int *)(local_3c + 0xc);
        *(undefined1 *)((int)local_c + local_4c) = 0;
        *(int *)((int)local_68 + local_4c * 4) = local_50;
        local_2c = *(int *)((int)local_68 + local_14 * 4);
        local_64 = local_5c - *(int *)(local_3c + 4);
        local_34 = *(undefined4 *)(local_3c + 8);
        func_0x02e208d8(&local_24,local_2c,local_64,*(undefined4 *)((int)local_68 + local_4c * 4),
                        local_64 + *(int *)(local_3c + 8));
        local_70 = local_20;
        for (local_74 = local_14; local_74 < local_4c; local_74 = local_74 + 1) {
          *(int *)((int)local_68 + local_74 * 4) =
               *(int *)((int)local_68 + local_74 * 4 + 4) - *(int *)((int)local_68 + local_74 * 4);
        }
        if ((local_1c != local_24 && -1 < local_1c - local_24) &&
           (local_18 != local_20 && -1 < local_18 - local_20)) {
          local_8c = *(undefined4 *)(local_38 + 8);
          local_29c = FUN_00489ef0();
          local_298 = FUN_004899e0(local_29c,local_38);
          local_8 = 0;
          FUN_004897d0(&local_90,local_34,0);
          local_2a0 = SelectObject(param_2,local_90);
          if ((param_6 == -1) || (*(int *)(local_38 + 0x18) != param_6)) {
            SetTextColor(param_2,*(COLORREF *)(local_38 + 0xc));
          }
          else {
            SetTextColor(param_2,0x32f00a);
          }
          memset(local_294,0,0x200);
          if (*(char *)(DAT_007a8d94 + 0x28a) == '\x01') {
            local_2a4 = (char *)((int)local_c + local_14);
            strcpy(local_294,local_2a4);
            local_2a4 = local_294;
            for (local_2a8 = 0; local_2a8 < DAT_009dff1c; local_2a8 = local_2a8 + 1) {
              pcVar7 = local_2a4;
              piVar5 = (int *)FUN_00499720(local_2a8);
              iVar9 = strcmp((char *)(*piVar5 + 1),pcVar7);
              if (iVar9 == 0) {
                strcpy(local_294,&DAT_00714578);
                piVar5 = (int *)FUN_00499720(local_2a8);
                strcat(local_294,(char *)(*piVar5 + 1));
                local_10 = local_10 + 1;
                puVar6 = (undefined4 *)FUN_00499720(local_2a8);
                if (*(char *)*puVar6 != '\0') {
                  SetTextColor(param_2,0xff00);
                  pcVar7 = (char *)FUN_004021a0(0x425);
                  strcat(local_294,pcVar7);
                  pcVar7 = (char *)FUN_004021a0(0x425);
                  sVar8 = strlen(pcVar7);
                  local_10 = sVar8 + local_10;
                  param_3->right = param_3->right + 0x10;
                  break;
                }
                SetTextColor(param_2,0xbebebe);
              }
            }
            ExtTextOutA(param_2,local_24,local_70,4,param_3,local_294,local_10,(INT *)0x0);
          }
          else {
            ExtTextOutA(param_2,local_24,local_70,4,param_3,(LPCSTR)((int)local_c + local_14),
                        local_10,(INT *)((int)local_68 + local_14 * 4));
          }
          SelectObject(param_2,local_2a0);
          DeleteObject(local_90);
          SetTextAlign(param_2,0);
        }
        local_14 = local_4c;
      }
      local_3c = local_60;
    }
    local_30 = local_30 + 1;
  } while( true );
}



/* ===== 496480  FUN_00496480  size=4197 ===== */

void __thiscall
FUN_00496480(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6,
            int param_7,int param_8,char param_9)

{
  short sVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  void *pvVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_134;
  undefined4 local_128;
  undefined4 local_124;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  uint local_108;
  undefined4 local_fc;
  int local_e8;
  int *local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  uint local_d0;
  int local_c8;
  ushort local_b8;
  int *local_b4;
  uint local_b0;
  int local_a8;
  int local_a4;
  int *local_9c;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined2 local_74;
  int local_5c;
  int local_54;
  int local_4c;
  int local_40;
  int local_38;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_80 = 0;
  local_54 = 0;
  local_a4 = 0;
  local_7c = 0;
  local_e8 = 0;
  local_c8 = 0;
  local_38 = 0;
  local_9c = (int *)0x0;
  FUN_00495580();
  FUN_00495580();
  FUN_00495580();
  FUN_00495580();
  local_b4 = (int *)0x0;
  local_a8 = 0;
  if (param_9 == '\0') {
    lVar2 = (ulonglong)((param_7 - param_6) + 0xb) * 0x24;
    pvVar6 = operator_new__(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    *(void **)(param_1 + 4) = pvVar6;
    local_b4 = *(int **)(param_1 + 4);
    for (local_40 = 0; local_40 < (param_7 - param_6) + 1; local_40 = local_40 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20 + local_40 * 0x24) = 0;
    }
  }
  FUN_00495590();
  local_d4 = param_6;
  local_94 = local_e0;
  local_90 = local_dc;
  local_8c = local_d8;
  local_88 = param_6;
  local_84 = local_d0;
  local_118 = local_e0;
  local_114 = local_dc;
  local_110 = local_d8;
  local_10c = param_6;
  local_108 = local_d0;
  local_10 = *(int *)(param_3 + 0x28);
  iVar7 = FUN_00495820(param_4);
  iVar12 = *param_2;
  local_78 = param_2[1];
  if (local_78 <= iVar12) {
    local_d0 = local_d0 | 1;
  }
  sVar1 = *(short *)(*(int *)(iVar7 + 8) + 4);
  local_b0 = (uint)(sVar1 == 3);
  local_14 = 0;
  uVar8 = FUN_0049a5a0(param_6,1);
  piVar9 = (int *)FUN_00499170(uVar8);
  local_5c = *(int *)(*piVar9 + 8);
  local_fc = FUN_0049a730(uVar8,&local_18,param_7);
  bVar3 = true;
  local_b8 = 0;
  local_4c = iVar12;
  while (local_b8 == 0) {
    if (local_d4 < param_7) {
      local_74 = *(ushort *)(local_10 + local_d4 * 2);
    }
    else {
      local_74 = 10;
      local_b8 = 0x1a;
    }
    if ((((bVar3) || (sVar5 = FUN_004954d0(local_74), sVar5 == 0)) && (local_18 != 0)) &&
       (*(int *)(local_18 + 4) == local_d4)) {
      local_38 = local_5c;
      local_5c = *(int *)(local_18 + 8);
      local_fc = FUN_0049a730(local_fc,&local_18,param_7);
      bVar3 = true;
    }
    if (bVar3) {
      uVar8 = FUN_00489ef0();
      if ((local_9c == (int *)0x0) || (cVar4 = FUN_004894b0(uVar8,local_5c), cVar4 == '\0')) {
        local_9c = (int *)FUN_004899e0(uVar8,local_5c);
      }
      if (param_9 == '\0') {
        iVar7 = FUN_00489e10(local_38);
        local_b4[8] = iVar7;
      }
      local_e8 = (*local_9c * local_9c[1]) / *local_9c;
      local_c8 = *local_9c - local_e8;
      if (local_e0 < local_e8) {
        local_e0 = local_e8;
      }
      if (local_dc < local_c8) {
        local_dc = local_c8;
      }
      if (local_d8 < local_e0 + local_dc) {
        local_d8 = local_e0 + local_dc;
      }
      local_c8 = local_e8 + local_c8;
      bVar3 = false;
    }
    bVar13 = false;
    switch(local_74) {
    case 4:
      iVar7 = FUN_0049a940(local_d4);
      local_8 = *(int *)(iVar7 + 8);
      FUN_0048a260(param_3,local_d4);
      *(undefined4 *)(local_8 + 0x44) = local_128;
      *(undefined4 *)(local_8 + 0x48) = local_124;
      cVar4 = FUN_0048a350();
      if (cVar4 == '\0') {
        local_e4 = (int *)FUN_00489090(0);
      }
      else {
        if (param_8 != 0) {
          *(int *)(local_8 + 0x2c) = local_a8;
          piVar9 = (int *)FUN_00499610(1);
          *piVar9 = local_8;
        }
        local_e4 = (int *)FUN_00489090(*(undefined4 *)(local_8 + 0x3c));
      }
      break;
    default:
      if (local_74._1_1_ == '\0') {
        local_e4 = local_9c + (uint)local_74 * 3 + 0x1b;
      }
      else if (DAT_0076ba30 == 0x3a4) {
        if ((int)(uint)local_74 >> 8 == 0x83) {
          local_e4 = local_9c + 0x18;
        }
        else {
          local_e4 = local_9c + 0x15;
        }
      }
      else {
        local_e4 = local_9c + 0x15;
      }
      break;
    case 10:
    case 0xd:
      local_e4 = local_9c + 0xf;
      if (local_b8 == 0) {
        local_b8 = local_74;
      }
      break;
    case 0x20:
      local_e4 = local_9c + 0xf;
      bVar13 = true;
    }
    iVar7 = local_e4[1];
    if (local_74 != 4) {
      FUN_00495520(local_74);
    }
    local_c = 0;
    if (param_9 == '\0') {
      *local_b4 = local_d4;
      local_b4[1] = local_e8;
      local_b4[2] = local_c8;
      local_b4[3] = local_5c;
      *(ushort *)(local_b4 + 4) = local_74;
      *(ushort *)((int)local_b4 + 0x12) = local_74;
      local_b4[5] = local_4c;
      local_b4[6] = iVar7;
      local_b4[7] = 0;
    }
    local_a8 = local_a8 + 1;
    if (local_b8 == 0) {
      if (param_9 == '\0') {
        if (bVar13) {
          iVar10 = local_a4 + 1;
          bVar13 = local_a4 == 0;
          local_a4 = iVar10;
          if (bVar13) {
            local_54 = local_54 + local_7c;
            local_7c = 0;
          }
        }
        else {
          iVar10 = local_7c + 1;
          bVar13 = local_7c == 0;
          local_7c = iVar10;
          if (bVar13) {
            local_80 = local_80 + local_a4;
            local_a4 = 0;
          }
        }
      }
      else if (bVar13) {
        if (local_a4 == 0) {
          local_54 = local_54 + local_7c;
          local_7c = 0;
        }
        local_14 = 0;
        local_a4 = local_a4 + 1;
      }
      else {
        if (local_78 < local_4c + iVar7) {
          if ((local_b0 == 0) || (cVar4 = FUN_00497550(local_74), cVar4 == '\0')) {
            if (((local_d0 >> 3 & 1) == 0) && ((local_80 == 0 && (local_a4 == 0)))) {
              if (local_7c == 0) {
                local_d0 = local_d0 | 1;
                goto LAB_00496c92;
              }
            }
            else if (local_7c != 0) {
              if (sVar1 == 3) {
                if (local_14 == 0) {
                  cVar4 = FUN_00495500(local_74);
                  if ((cVar4 == '\0') && (local_74 != 4)) goto LAB_00496e7e;
                }
                else {
                  local_e0 = local_118;
                  local_dc = local_114;
                  local_d8 = local_110;
                  local_d4 = local_10c;
                  local_d0 = local_108;
                }
              }
              else {
LAB_00496e7e:
                local_e0 = local_94;
                local_dc = local_90;
                local_d8 = local_8c;
                local_d4 = local_88;
                local_d0 = local_84;
              }
            }
            local_b8 = 0x2d;
            goto LAB_00496eee;
          }
          local_b0 = local_b0 + 1;
          if (5 < (int)local_b0) {
            local_b0 = 0;
          }
          local_d0 = local_d0 | 2;
        }
LAB_00496c92:
        if (local_7c == 0) {
          local_80 = local_80 + local_a4;
          local_94 = local_e0;
          local_90 = local_dc;
          local_8c = local_d8;
          local_88 = local_d4;
          local_84 = local_d0;
          local_a4 = 0;
        }
        if ((sVar1 == 3) && (cVar4 = FUN_004975f0(local_74), cVar4 != '\0')) {
          local_14 = local_14 + 1;
          local_7c = local_7c + 1;
        }
        else {
          local_14 = 0;
          local_7c = local_7c + 1;
        }
      }
    }
LAB_00496eee:
    if (local_b8 != 0) {
      if ((local_b8 == 10) || (local_b8 == 0xd)) {
        local_d4 = local_d4 + 1;
      }
      break;
    }
    if ((local_d4 == param_6 + 1) ||
       ((local_14 < 2 && (cVar4 = FUN_00495500(local_74), cVar4 != '\0')))) {
      local_118 = local_e0;
      local_114 = local_dc;
      local_110 = local_d8;
      local_10c = local_d4;
      local_108 = local_d0;
    }
    if (param_9 == '\0') {
      local_b4 = local_b4 + 9;
    }
    local_d4 = local_d4 + 1;
    local_4c = local_4c + iVar7;
  }
  if (param_9 != '\0') goto LAB_0049733a;
  iVar7 = local_54 + local_7c + local_80;
  if (iVar7 < 1) goto LAB_0049733a;
  local_78 = local_78 -
             (*(int *)(*(int *)(param_1 + 4) + 0x14 + (iVar7 + -1) * 0x24) +
             *(int *)(*(int *)(param_1 + 4) + 0x18 + (iVar7 + -1) * 0x24));
  switch(sVar1) {
  case 0:
    break;
  default:
    if ((((local_b8 == 10) || (local_b8 == 0xd)) && (-1 < local_78)) ||
       ((local_54 + local_7c < 2 || (local_78 == 0)))) break;
    if (0 < local_78) {
      if (local_80 != 0) {
        iVar7 = local_78 / local_80;
        iVar10 = local_78 - iVar7 * local_80;
        local_78 = 0;
        for (local_40 = 0; local_40 <= local_a8; local_40 = local_40 + 1) {
          if ((*(short *)(*(int *)(param_1 + 4) + 0x10 + local_40 * 0x24) == 0x20) && (0 < local_80)
             ) {
            local_78 = local_78 + iVar7;
            local_80 = local_80 + -1;
            if (local_80 == 0) {
              local_78 = local_78 + iVar10;
            }
          }
          *(int *)(*(int *)(param_1 + 4) + 0x14 + local_40 * 0x24) =
               *(int *)(*(int *)(param_1 + 4) + 0x14 + local_40 * 0x24) + local_78;
        }
        break;
      }
      if (local_78 < 8) break;
    }
LAB_004970e6:
    iVar10 = local_78 / (iVar7 + -1);
    iVar11 = local_78 - (iVar7 + -1) * iVar10;
    local_78 = 0;
    if ((local_d0 >> 3 & 1) == 0) {
      for (local_40 = 1; local_40 <= local_a8; local_40 = local_40 + 1) {
        if (local_40 < iVar7) {
          local_78 = local_78 + iVar10;
        }
        if (local_40 + 1 == iVar7) {
          local_78 = local_78 + iVar11;
        }
        *(int *)(*(int *)(param_1 + 4) + 0x14 + local_40 * 0x24) =
             *(int *)(*(int *)(param_1 + 4) + 0x14 + local_40 * 0x24) + local_78;
      }
    }
    else {
      local_11c = 1;
      for (local_40 = 1; local_40 <= local_a8; local_40 = local_40 + 1) {
        if (local_11c < iVar7) {
          local_78 = local_78 + iVar10;
        }
        if (local_11c + 1 == iVar7) {
          local_78 = local_78 + iVar11;
        }
        *(int *)(*(int *)(param_1 + 4) + 0x14 + local_40 * 0x24) =
             *(int *)(*(int *)(param_1 + 4) + 0x14 + local_40 * 0x24) + local_78;
        local_11c = local_11c + 1;
      }
    }
    break;
  case 4:
    if (1 < iVar7) goto LAB_004970e6;
  case 1:
    local_78 = local_78 / 2;
  case 2:
    if (0 < local_78) {
      for (local_40 = 0; local_40 <= local_a8; local_40 = local_40 + 1) {
        *(int *)(*(int *)(param_1 + 4) + 0x14 + local_40 * 0x24) =
             *(int *)(*(int *)(param_1 + 4) + 0x14 + local_40 * 0x24) + local_78;
      }
    }
  }
LAB_0049733a:
  *(ushort *)(param_1 + 0xc) = local_b8;
  *(int *)(param_1 + 0x10) = local_e0;
  *(int *)(param_1 + 0x14) = local_dc;
  *(int *)(param_1 + 0x18) = local_d8;
  *(int *)(param_1 + 0x1c) = local_d4;
  *(uint *)(param_1 + 0x20) = local_d0;
  if (param_9 == '\0') {
    if (local_a8 < 1) {
      *(int *)(*(int *)(param_1 + 4) + 0x14) = iVar12;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0xf;
    }
    else {
      iVar12 = local_a8 * 0x24 + *(int *)(param_1 + 4);
      *(int *)(iVar12 + 0x14) =
           *(int *)(*(int *)(param_1 + 4) + 0x14 + (local_a8 + -1) * 0x24) +
           *(int *)(*(int *)(param_1 + 4) + 0x18 + (local_a8 + -1) * 0x24);
      *(undefined4 *)(iVar12 + 0x1c) = 0;
      *(undefined4 *)(iVar12 + 0x20) = 4;
      cVar4 = FUN_00489f70();
      if (cVar4 != '\0') {
        *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 8;
      }
      if (*(char *)(local_5c + 0x16) != '\0') {
        *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 2;
      }
    }
  }
  if (param_8 != 0) {
    local_134 = FUN_004995b0();
    while (iVar12 = local_134 + -1, local_134 != 0) {
      piVar9 = (int *)FUN_004995f0(iVar12);
      local_8 = *piVar9;
      if (*(int *)(local_8 + 0x48) < local_d4) break;
      FUN_004996b0(iVar12,1);
      local_134 = iVar12;
    }
  }
  if (param_9 == '\0') {
    *(int *)(param_1 + 8) = local_a8;
  }
  return;
}



/* ===== 497550  FUN_00497550  size=53 ===== */

undefined2 FUN_00497550(undefined2 param_1)

{
  switch(param_1) {
  case 0x21:
  case 0x29:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x3e:
  case 0x3f:
  case 0x5d:
  case 0x7d:
    return 1;
  default:
    return 0;
  }
}



/* ===== 4975f0  FUN_004975f0  size=53 ===== */

undefined2 FUN_004975f0(undefined2 param_1)

{
  switch(param_1) {
  case 0x28:
  case 0x3c:
  case 0x5b:
  case 0x7b:
    return 1;
  default:
    return 0;
  }
}



/* ===== 497690  FUN_00497690  size=133 ===== */

undefined4 * __thiscall
FUN_00497690(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed048;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00494b60(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_00714704;
  param_1[0xaa] = param_7;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 497720  FUN_00497720  size=44 ===== */

void * __thiscall FUN_00497720(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 497750  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ed078;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00494ce0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4977a0  FUN_004977a0  size=423 ===== */

void __thiscall FUN_004977a0(int param_1,char *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed0ab;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00494df0(uVar2);
  strcpy((char *)(param_1 + 0x18a),param_2);
  *(undefined1 *)(param_1 + 0x180) = 0;
  pvVar3 = operator_new(0x90);
  local_8 = 0;
  if (pvVar3 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0048be80(param_1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28c) = local_24;
  iVar4 = strncmp(param_2,s_monlist_0071457c,7);
  if (iVar4 == 0) {
    sVar5 = strlen(param_2);
    if (7 < sVar5) {
      FUN_0048db40(param_2,1);
      goto LAB_00497892;
    }
  }
  FUN_0048db40(param_2,0);
LAB_00497892:
  FUN_00493bf0(param_1 + 4);
  iVar4 = FUN_00443b20(2);
  if (iVar4 != 0) {
    iVar1 = *(int *)(param_1 + 0x28c);
    iVar6 = FUN_00489040();
    FUN_00497950(0,*(int *)(iVar1 + 0x84) / iVar6);
    iVar1 = *(int *)(param_1 + 0x28c);
    iVar6 = FUN_00489040();
    *(int *)(*(int *)(iVar4 + 0x5c) + 0x68) = *(int *)(iVar1 + 0x84) / iVar6;
    if (param_4 == '\0') {
      FUN_005016f0(*(undefined4 *)(iVar4 + 0x58));
    }
    else {
      *(undefined4 *)(iVar4 + 0x58) = 0;
      FUN_004fe000(0);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 497950  FUN_00497950  size=31 ===== */

void __thiscall FUN_00497950(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  return;
}



/* ===== 497970  FUN_00497970  size=339 ===== */

void __thiscall FUN_00497970(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_30;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed0db;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00494df0(uVar1);
  FUN_00429320(local_20,param_1 + 4);
  FUN_0041c3b0(0x54c);
  iVar2 = FUN_004249a0();
  *(int *)(param_1 + 0x10) = iVar2 + -0x34;
  FUN_0041c3b0(0x54c);
  iVar2 = FUN_004249a0();
  *(int *)(param_1 + 0x24) = iVar2 + -0x50;
  FUN_0041c3b0(0x54c);
  iVar2 = FUN_004249a0();
  *(int *)(param_1 + 0x2c) = iVar2 + -0x28;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x180) = 1;
  pvVar3 = operator_new(0x90);
  local_8 = 0;
  if (pvVar3 == (void *)0x0) {
    local_30 = 0;
  }
  else {
    local_30 = FUN_0048be80(param_1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28c) = local_30;
  FUN_0048db40(param_2,0);
  FUN_00493bf0(param_1 + 4);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 497ad0  FUN_00497ad0  size=780 ===== */

undefined4 __thiscall
FUN_00497ad0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x28c) != 0)) {
    FUN_0048d020(param_2,param_3,param_4,param_5);
  }
  if ((*(char *)(param_1 + 0x180) != '\0') && (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0')) {
    if (DAT_007a22dc == param_1) {
      if (*(int *)(param_1 + 0x40) == 0) {
        DAT_007a22dc = 0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
        return 1;
      }
      if (param_2 == 0x200) {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          if (*(int *)(param_1 + 0x44) == 0) {
            return 1;
          }
        }
        else if (*(int *)(param_1 + 0x44) != 0) {
          return 1;
        }
        *(uint *)(param_1 + 0x44) = (uint)(*(int *)(param_1 + 0x44) == 0);
      }
      else if (param_2 == 0x202) {
        DAT_007a22dc = 0;
        if (*(int *)(param_1 + 0x44) != 0) {
          local_8 = *(int *)(param_1 + 0x40);
          *(undefined4 *)(param_1 + 0x40) = 0;
          if (local_8 < 0) {
            if (*(int *)(param_1 + 0x58) < *(int *)(param_1 + 0x60)) {
              *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
              *(undefined4 *)(param_1 + 100) = 0;
            }
            else {
              *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
              *(undefined4 *)(param_1 + 100) = 0;
            }
          }
          else if (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x5c)) {
            *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
            *(undefined4 *)(param_1 + 100) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x58);
            *(undefined4 *)(param_1 + 100) = 0;
          }
        }
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      return 1;
    }
    if ((param_2 == 0x201) || (param_2 == 0x203)) {
      local_10 = *(int *)(param_1 + 0x68) + -0x13;
      local_c = 0x110;
      FUN_004141e0(local_10,0x110,*(int *)(param_1 + 0x68) + -7,0x11c);
      local_10 = *(int *)(param_1 + 0x6c) + -0x13;
      FUN_004141e0(local_10,local_c,*(int *)(param_1 + 0x6c) + -7,local_c + 0xc);
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x40) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
          FUN_00429320(local_50,local_20);
          *(undefined4 *)(param_1 + 0x44) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
        FUN_00429320(local_40,local_30);
        *(undefined4 *)(param_1 + 0x44) = 1;
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        DAT_007a22dc = param_1;
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 497df0  FUN_00497df0  size=1196 ===== */

void __fastcall FUN_00497df0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *local_80;
  undefined1 local_78 [16];
  int *local_68;
  char local_64 [12];
  size_t local_58;
  char local_54 [32];
  uint local_34;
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
  
  local_34 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x2a8) == 0) {
    local_80 = (int *)(param_1 + 4);
  }
  else {
    local_80 = (int *)FUN_004295a0(local_78,*(int *)(param_1 + 0x2a8) + 0x14);
  }
  local_68 = local_80;
  local_14 = *local_80;
  local_10 = local_80[1];
  local_c = local_80[2];
  local_8 = local_80[3];
  if (*(int *)(param_1 + 0x28c) != 0) {
    local_24 = local_14 + DAT_008bf908;
    local_20 = local_10 + DAT_008bf90c;
    local_1c = local_c + DAT_008bf908;
    local_18 = local_8 + DAT_008bf90c;
    FUN_0048bfe0(local_24,local_20,local_1c,local_18);
  }
  if (*(char *)(param_1 + 0x180) != '\0') {
    local_2c = 0x3c;
    local_28 = 0x112;
    sprintf(local_64,&DAT_00714584,*(undefined4 *)(param_1 + 0x60));
    local_58 = strlen(local_64);
    if (*(int *)(param_1 + 0x54) == 1) {
      sprintf(local_54,s______u____u_____00714588,*(undefined4 *)(param_1 + 0x58),
              *(undefined4 *)(param_1 + 0x5c));
    }
    else if ((*(int *)(param_1 + 0x54) == 2) || (*(int *)(param_1 + 0x54) == 3)) {
      uVar1 = FUN_004021a0(4);
      sprintf(local_54,(char *)&PTR_LAB_0071459c,uVar1);
    }
    else if (*(int *)(param_1 + 0x54) == 4) {
      sprintf(local_54,s___u__u____d__007145a0,*(undefined4 *)(param_1 + 0x58),
              *(undefined4 *)(param_1 + 0x5c),*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x60));
    }
    else if (*(int *)(param_1 + 0x54) == 5) {
      sprintf(local_54,s___u__u__007145b0,*(undefined4 *)(param_1 + 0x58),
              *(undefined4 *)(param_1 + 0x5c));
    }
    else if (*(int *)(param_1 + 0x50) == 0) {
      sprintf(local_54,s__s__u__u__007145d0,param_1 + 0x70,*(undefined4 *)(param_1 + 0x58),
              *(undefined4 *)(param_1 + 0x5c));
      local_2c = local_2c + 0x14;
    }
    else {
      uVar1 = FUN_004021a0(4);
      sprintf(local_54,s__s__u__u____d_s__007145bc,param_1 + 0x70,*(undefined4 *)(param_1 + 0x58),
              *(undefined4 *)(param_1 + 0x5c),*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x60),
              uVar1);
    }
    local_30 = strlen(local_54);
    *(size_t *)(param_1 + 0x68) = ((0x12 - local_58) - local_30) * 6 + local_2c;
    if ((*(int *)(param_1 + 0x44) == 0) || (-1 < *(int *)(param_1 + 0x40))) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x18) + local_28 + DAT_008bf90c;
      iVar3 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x14) + *(int *)(param_1 + 0x68) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x22c);
      FUN_0041c370(uVar1,iVar3,iVar2);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x18) + local_28 + DAT_008bf90c;
      iVar3 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x14) + *(int *)(param_1 + 0x68) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x22d);
      FUN_0041c370(uVar1,iVar3,iVar2);
    }
    FUN_0046b980(DAT_007a83f0,local_64,
                 ((0x14 - local_58) - local_30) * 6 +
                 *(int *)(*(int *)(param_1 + 0x2a8) + 0x14) + local_2c + DAT_008bf908,
                 *(int *)(*(int *)(param_1 + 0x2a8) + 0x18) + local_28 + DAT_008bf90c,DAT_00762a7c,1
                );
    *(size_t *)(param_1 + 0x6c) = (0x14 - local_30) * 6 + local_2c;
    if ((*(int *)(param_1 + 0x44) == 0) || (*(int *)(param_1 + 0x40) < 1)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x18) + local_28 + DAT_008bf90c;
      iVar3 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x14) + *(int *)(param_1 + 0x6c) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x22a);
      FUN_0041c370(uVar1,iVar3,iVar2);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x18) + local_28 + DAT_008bf90c;
      iVar3 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x14) + *(int *)(param_1 + 0x6c) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x22b);
      FUN_0041c370(uVar1,iVar3,iVar2);
    }
    FUN_0046b980(DAT_007a83f0,local_54,
                 (0x16 - local_30) * 6 +
                 *(int *)(*(int *)(param_1 + 0x2a8) + 0x14) + local_2c + DAT_008bf908,
                 *(int *)(*(int *)(param_1 + 0x2a8) + 0x18) + local_28 + DAT_008bf90c,DAT_00762a7c,1
                );
  }
  FUN_006ccf30();
  return;
}



/* ===== 4982a0  FUN_004982a0  size=170 ===== */

CGlobalUtils * __fastcall FUN_004982a0(CGlobalUtils *param_1)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed113;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  CGlobalUtils::CGlobalUtils(param_1);
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  pvVar2 = operator_new(0x14);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_0043da10(uVar1);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *(undefined4 *)(param_1 + 0x10) = local_20;
  FUN_00498440();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 498350  FUN_00498350  size=226 ===== */

void __fastcall FUN_00498350(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed138;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    local_14 = FUN_0043db10(uVar1);
    while (local_14 != 0) {
      local_14 = FUN_0043dbb0();
    }
    if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x10))(1);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    operator_delete(*(void **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  local_8 = 0xffffffff;
  FUN_00577020();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 498440  FUN_00498440  size=614 ===== */

void __fastcall FUN_00498440(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  char *_Source;
  size_t sVar4;
  int *unaff_FS_OFFSET;
  void *local_13c;
  int local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  char local_118 [260];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed16e;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005770e0(s_polymorph_tbl_007145dc,0);
  if (0 < (int)*param_1) {
    uVar1 = *param_1;
    lVar2 = (ulonglong)uVar1 * 0x104;
    local_13c = operator_new__(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    local_8 = 0;
    if (local_13c == (void *)0x0) {
      local_13c = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_13c,0x104,uVar1,FUN_004986b0);
    }
    local_8 = 0xffffffff;
    param_1[3] = (uint)local_13c;
    local_120 = 0;
    for (local_128 = 0; local_128 < (int)*param_1; local_128 = local_128 + 1) {
      local_120 = FUN_004021a0(local_128);
      uVar3 = FUN_004a1a20(&local_120);
      *(undefined4 *)(local_128 * 0x104 + param_1[3]) = uVar3;
      local_11c = FUN_004a1a20(&local_120);
      _Source = (char *)FUN_004021a0(local_11c);
      strcpy((char *)(param_1[3] + 0x84 + local_128 * 0x104),_Source);
      local_124 = 0;
      do {
        local_120 = FUN_00576690(local_120,local_118,0x100);
        if (0x10 < local_124) {
          strcpy(local_118,&DAT_0071435e);
          break;
        }
        sVar4 = strlen(local_118);
        local_124 = local_124 + 1;
      } while (sVar4 == 0);
      strcpy((char *)(param_1[3] + 4 + local_128 * 0x104),local_118);
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4986b0  FUN_004986b0  size=70 ===== */

undefined4 * __fastcall FUN_004986b0(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  memset(param_1 + 1,0,0x80);
  memset(param_1 + 0x21,0,0x80);
  return param_1;
}



/* ===== 498700  FUN_00498700  size=61 ===== */

void __thiscall FUN_00498700(int param_1,ushort param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x10) < 4) {
    FUN_0043df30((uint)param_2 * 0x104 + *(int *)(param_1 + 0xc));
  }
  return;
}



/* ===== 498740  FUN_00498740  size=40 ===== */

void __thiscall FUN_00498740(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x10) < 4) {
    FUN_0043df30(param_2);
  }
  return;
}



/* ===== 498770  FUN_00498770  size=20 ===== */

undefined4 __fastcall FUN_00498770(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10);
}



/* ===== 498790  FUN_00498790  size=94 ===== */

int __thiscall FUN_00498790(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_00498770();
    if (iVar1 <= local_8) {
      return -1;
    }
    piVar2 = (int *)FUN_0043dc50(local_8);
    if (param_2 == *piVar2) break;
    local_8 = local_8 + 1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return local_8;
}



/* ===== 4987f0  FUN_004987f0  size=38 ===== */

undefined4 FUN_004987f0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0043dc50(param_1);
  return *puVar1;
}



/* ===== 498820  FUN_00498820  size=39 ===== */

int FUN_00498820(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043dc50(param_1);
  return iVar1 + 4;
}



/* ===== 498850  FUN_00498850  size=41 ===== */

int FUN_00498850(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043dc50(param_1);
  return iVar1 + 0x84;
}



/* ===== 498880  FUN_00498880  size=87 ===== */

int __thiscall FUN_00498880(int *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*param_1 <= local_8) {
      return 0;
    }
    if (*(int *)(local_8 * 0x104 + param_1[3]) == param_2) break;
    local_8 = local_8 + 1;
  }
  return local_8 * 0x104 + param_1[3];
}



/* ===== 4988e0  FUN_004988e0  size=100 ===== */

int __thiscall FUN_004988e0(int *param_1,char *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*param_1 <= local_8) {
      return 0;
    }
    iVar1 = strcmp(param_2,(char *)(param_1[3] + 4 + local_8 * 0x104));
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8 * 0x104 + param_1[3];
}



/* ===== 498950  FUN_00498950  size=96 ===== */

uint __thiscall FUN_00498950(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint local_c;
  
  piVar1 = (int *)FUN_0043dc50(param_2);
  local_c = 0;
  while( true ) {
    if (*param_1 <= (int)local_c) {
      return 0;
    }
    if (*(int *)(local_c * 0x104 + param_1[3]) == *piVar1) break;
    local_c = local_c + 1;
  }
  return local_c & 0xffff;
}



/* ===== 4989b0  FUN_004989b0  size=31 ===== */

void __thiscall FUN_004989b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00498880(param_2);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



/* ===== 4989d0  FUN_004989d0  size=31 ===== */

void __thiscall FUN_004989d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004988e0(param_2);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



/* ===== 4989f0  FUN_004989f0  size=151 ===== */

void __fastcall FUN_004989f0(int param_1)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    local_8 = FUN_0043db10();
    while (local_8 != 0) {
      if (*(int *)(param_1 + 0x14) == local_8) {
        FUN_0043e190(local_8);
        break;
      }
      local_8 = FUN_0043dbb0();
    }
    uVar1 = FUN_0043db10();
    FUN_0043e0b0(*(undefined4 *)(param_1 + 0x14),uVar1);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (3 < *(int *)(*(int *)(param_1 + 0x10) + 0x10)) {
      FUN_0043e250();
    }
  }
  return;
}



/* ===== 498a90  FUN_00498a90  size=21 ===== */

void __fastcall FUN_00498a90(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 498ab0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ed1a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004998f0(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_00498b90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 498b10  FUN_00498b10  size=64 ===== */

undefined4 FUN_00498b10(int param_1)

{
  undefined4 extraout_var;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00499950(param_1);
    FUN_0049a030(local_8,param_1,extraout_var);
  }
  return local_8;
}



/* ===== 498b50  FUN_00498b50  size=53 ===== */

undefined4 * __fastcall FUN_00498b50(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 498b90  FUN_00498b90  size=19 ===== */

void __fastcall FUN_00498b90(undefined4 param_1)

{
  FUN_00499930(param_1);
  return;
}



/* ===== 498bb0  FUN_00498bb0  size=17 ===== */

undefined4 __fastcall FUN_00498bb0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 498bd0  FUN_00498bd0  size=24 ===== */

int __thiscall FUN_00498bd0(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 498bf0  FUN_00498bf0  size=24 ===== */

int __thiscall FUN_00498bf0(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 498c10  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ed1d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00498c70(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_00498d30();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 498c70  FUN_00498c70  size=49 ===== */

void __fastcall FUN_00498c70(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_0049a050(*param_1,param_1[1]);
  }
  FUN_004999f0();
  return;
}



/* ===== 498cb0  FUN_00498cb0  size=64 ===== */

undefined4 FUN_00498cb0(int param_1)

{
  undefined4 extraout_var;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00499a10(param_1);
    FUN_0049a0b0(local_8,param_1,extraout_var);
  }
  return local_8;
}



/* ===== 498cf0  FUN_00498cf0  size=53 ===== */

undefined4 * __fastcall FUN_00498cf0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 498d30  FUN_00498d30  size=19 ===== */

void __fastcall FUN_00498d30(undefined4 param_1)

{
  FUN_004999f0(param_1);
  return;
}



/* ===== 498d50  FUN_00498d50  size=17 ===== */

undefined4 __fastcall FUN_00498d50(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 498d70  FUN_00498d70  size=24 ===== */

undefined4 __thiscall FUN_00498d70(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



/* ===== 498d90  FUN_00498d90  size=24 ===== */

int __thiscall FUN_00498d90(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 498db0  FUN_00498db0  size=53 ===== */

undefined4 * __fastcall FUN_00498db0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 498df0  FUN_00498df0  size=19 ===== */

void __fastcall FUN_00498df0(undefined4 param_1)

{
  FUN_00499ab0(param_1);
  return;
}



/* ===== 498e10  FUN_00498e10  size=17 ===== */

undefined4 __fastcall FUN_00498e10(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 498e30  FUN_00498e30  size=24 ===== */

int __thiscall FUN_00498e30(int *param_1,int param_2)

{
  return param_2 * 0x18 + *param_1;
}



/* ===== 498e50  FUN_00498e50  size=154 ===== */

int __thiscall FUN_00498e50(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 0x18);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 0x18);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return iVar1 * 0x18 + *param_1;
}



/* ===== 498ef0  FUN_00498ef0  size=69 ===== */

void __fastcall FUN_00498ef0(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(param_1 + 8))(1);
  }
  return;
}



/* ===== 498f40  FUN_00498f40  size=69 ===== */

void __fastcall FUN_00498f40(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(param_1 + 8))(1);
  }
  return;
}



/* ===== 498f90  FUN_00498f90  size=69 ===== */

void __fastcall FUN_00498f90(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(param_1 + 8))(1);
  }
  return;
}



/* ===== 498fe0  FUN_00498fe0  size=69 ===== */

void __fastcall FUN_00498fe0(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(param_1 + 8))(1);
  }
  return;
}



/* ===== 499030  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ed208;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00499ad0(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_00499110();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 499090  FUN_00499090  size=64 ===== */

undefined4 FUN_00499090(int param_1)

{
  undefined4 extraout_var;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00499b30(param_1);
    FUN_0049a0d0(local_8,param_1,extraout_var);
  }
  return local_8;
}



/* ===== 4990d0  FUN_004990d0  size=53 ===== */

undefined4 * __fastcall FUN_004990d0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 499110  FUN_00499110  size=19 ===== */

void __fastcall FUN_00499110(undefined4 param_1)

{
  FUN_00499b10(param_1);
  return;
}



/* ===== 499130  FUN_00499130  size=17 ===== */

undefined4 __fastcall FUN_00499130(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 499150  FUN_00499150  size=24 ===== */

undefined4 __thiscall FUN_00499150(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



/* ===== 499170  FUN_00499170  size=24 ===== */

int __thiscall FUN_00499170(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 499190  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ed238;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00499bd0(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_00499270();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4991f0  FUN_004991f0  size=64 ===== */

undefined4 FUN_004991f0(int param_1)

{
  undefined4 extraout_var;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00499c30(param_1);
    FUN_0049a0f0(local_8,param_1,extraout_var);
  }
  return local_8;
}



/* ===== 499230  FUN_00499230  size=53 ===== */

undefined4 * __fastcall FUN_00499230(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 499270  FUN_00499270  size=19 ===== */

void __fastcall FUN_00499270(undefined4 param_1)

{
  FUN_00499c10(param_1);
  return;
}



/* ===== 499290  FUN_00499290  size=17 ===== */

undefined4 __fastcall FUN_00499290(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 4992b0  FUN_004992b0  size=24 ===== */

undefined4 __thiscall FUN_004992b0(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



/* ===== 4992d0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ed268;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00499cd0(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_004993b0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 499330  FUN_00499330  size=64 ===== */

undefined4 FUN_00499330(int param_1)

{
  undefined4 extraout_var;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00499d30(param_1);
    FUN_0049a110(local_8,param_1,extraout_var);
  }
  return local_8;
}



/* ===== 499370  FUN_00499370  size=53 ===== */

undefined4 * __fastcall FUN_00499370(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 4993b0  FUN_004993b0  size=19 ===== */

void __fastcall FUN_004993b0(undefined4 param_1)

{
  FUN_00499d10(param_1);
  return;
}



/* ===== 4993d0  FUN_004993d0  size=24 ===== */

undefined4 __thiscall FUN_004993d0(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



/* ===== 4993f0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ed298;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00499dd0(uVar1,param_1);
  local_8 = 0xffffffff;
  FUN_004994d0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 499450  FUN_00499450  size=64 ===== */

undefined4 FUN_00499450(int param_1)

{
  undefined4 extraout_var;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00499e30(param_1);
    FUN_0049a130(local_8,param_1,extraout_var);
  }
  return local_8;
}



/* ===== 499490  FUN_00499490  size=53 ===== */

undefined4 * __fastcall FUN_00499490(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 4994d0  FUN_004994d0  size=19 ===== */

void __fastcall FUN_004994d0(undefined4 param_1)

{
  FUN_00499e10(param_1);
  return;
}



/* ===== 4994f0  FUN_004994f0  size=17 ===== */

undefined4 __fastcall FUN_004994f0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 499510  FUN_00499510  size=24 ===== */

undefined4 __thiscall FUN_00499510(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



/* ===== 499530  FUN_00499530  size=53 ===== */

undefined4 * __fastcall FUN_00499530(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 499570  FUN_00499570  size=19 ===== */

void __fastcall FUN_00499570(undefined4 param_1)

{
  FUN_00499590(param_1);
  return;
}



/* ===== 499590  FUN_00499590  size=19 ===== */

void __fastcall FUN_00499590(undefined4 param_1)

{
  FUN_00499ed0(param_1);
  return;
}



/* ===== 4995b0  FUN_004995b0  size=17 ===== */

undefined4 __fastcall FUN_004995b0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 4995d0  FUN_004995d0  size=24 ===== */

undefined4 __thiscall FUN_004995d0(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



/* ===== 4995f0  FUN_004995f0  size=24 ===== */

int __thiscall FUN_004995f0(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 499610  FUN_00499610  size=154 ===== */

int __thiscall FUN_00499610(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 4);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 4);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return *param_1 + iVar1 * 4;
}



/* ===== 4996b0  FUN_004996b0  size=107 ===== */

void __thiscall FUN_004996b0(int *param_1,int param_2,int param_3)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  if (param_2 < iVar1) {
    _Dst = (void *)(*param_1 + param_2 * 4);
    iVar2 = iVar1 - (param_2 + param_3);
    if (iVar2 != 0) {
      memcpy(_Dst,(void *)((int)_Dst + param_3 * 4),iVar2 * 4);
    }
    param_1[1] = iVar1 - param_3;
  }
  return;
}



/* ===== 499720  FUN_00499720  size=25 ===== */

int __thiscall FUN_00499720(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 499740  FUN_00499740  size=110 ===== */

undefined4 __thiscall FUN_00499740(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed2d3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00499f10(uVar1);
  local_8 = 0;
  FUN_00489bb0();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0048bb80(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4997b0  FUN_004997b0  size=19 ===== */

void __fastcall FUN_004997b0(undefined4 param_1)

{
  FUN_00499f50(param_1);
  return;
}



/* ===== 4997d0  FUN_004997d0  size=110 ===== */

undefined4 __thiscall FUN_004997d0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed303;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00499f70(uVar1);
  local_8 = 0;
  FUN_0048b820();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_004939a0(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 499840  FUN_00499840  size=19 ===== */

void __fastcall FUN_00499840(undefined4 param_1)

{
  FUN_00499fb0(param_1);
  return;
}



/* ===== 499860  FUN_00499860  size=97 ===== */

int __thiscall FUN_00499860(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed328;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00499fd0(uVar2);
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4998d0  FUN_004998d0  size=19 ===== */

void __fastcall FUN_004998d0(undefined4 param_1)

{
  FUN_0049a010(param_1);
  return;
}



/* ===== 4998f0  FUN_004998f0  size=49 ===== */

void __fastcall FUN_004998f0(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_0049a3d0(*param_1,param_1[1]);
  }
  FUN_00499930();
  return;
}



/* ===== 499930  FUN_00499930  size=19 ===== */

void __fastcall FUN_00499930(undefined4 param_1)

{
  FUN_0049a150(param_1);
  return;
}



/* ===== 499950  FUN_00499950  size=154 ===== */

int __thiscall FUN_00499950(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 4);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 4);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return *param_1 + iVar1 * 4;
}



/* ===== 4999f0  FUN_004999f0  size=19 ===== */

void __fastcall FUN_004999f0(undefined4 param_1)

{
  FUN_0049a190(param_1);
  return;
}



/* ===== 499a10  FUN_00499a10  size=154 ===== */

int __thiscall FUN_00499a10(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 4);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 4);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return *param_1 + iVar1 * 4;
}



/* ===== 499ab0  FUN_00499ab0  size=19 ===== */

void __fastcall FUN_00499ab0(undefined4 param_1)

{
  FUN_0049a1d0(param_1);
  return;
}



/* ===== 499ad0  FUN_00499ad0  size=49 ===== */

void __fastcall FUN_00499ad0(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_0049a420(*param_1,param_1[1]);
  }
  FUN_00499b10();
  return;
}



/* ===== 499b10  FUN_00499b10  size=19 ===== */

void __fastcall FUN_00499b10(undefined4 param_1)

{
  FUN_0049a210(param_1);
  return;
}



/* ===== 499b30  FUN_00499b30  size=154 ===== */

int __thiscall FUN_00499b30(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 4);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 4);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return *param_1 + iVar1 * 4;
}



/* ===== 499bd0  FUN_00499bd0  size=49 ===== */

void __fastcall FUN_00499bd0(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_0049a480(*param_1,param_1[1]);
  }
  FUN_00499c10();
  return;
}



/* ===== 499c10  FUN_00499c10  size=19 ===== */

void __fastcall FUN_00499c10(undefined4 param_1)

{
  FUN_0049a250(param_1);
  return;
}



/* ===== 499c30  FUN_00499c30  size=154 ===== */

int __thiscall FUN_00499c30(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 4);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 4);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return *param_1 + iVar1 * 4;
}



/* ===== 499cd0  FUN_00499cd0  size=49 ===== */

void __fastcall FUN_00499cd0(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_0049a4e0(*param_1,param_1[1]);
  }
  FUN_00499d10();
  return;
}



/* ===== 499d10  FUN_00499d10  size=19 ===== */

void __fastcall FUN_00499d10(undefined4 param_1)

{
  FUN_0049a290(param_1);
  return;
}



/* ===== 499d30  FUN_00499d30  size=154 ===== */

int __thiscall FUN_00499d30(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 4);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 4);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return *param_1 + iVar1 * 4;
}



/* ===== 499dd0  FUN_00499dd0  size=49 ===== */

void __fastcall FUN_00499dd0(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_0049a540(*param_1,param_1[1]);
  }
  FUN_00499e10();
  return;
}



/* ===== 499e10  FUN_00499e10  size=19 ===== */

void __fastcall FUN_00499e10(undefined4 param_1)

{
  FUN_0049a2d0(param_1);
  return;
}



/* ===== 499e30  FUN_00499e30  size=154 ===== */

int __thiscall FUN_00499e30(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 4);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 4);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return *param_1 + iVar1 * 4;
}



/* ===== 499ed0  FUN_00499ed0  size=63 ===== */

void __fastcall FUN_00499ed0(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 499f10  FUN_00499f10  size=53 ===== */

undefined4 * __fastcall FUN_00499f10(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 499f50  FUN_00499f50  size=19 ===== */

void __fastcall FUN_00499f50(undefined4 param_1)

{
  FUN_0049a310(param_1);
  return;
}



/* ===== 499f70  FUN_00499f70  size=53 ===== */

undefined4 * __fastcall FUN_00499f70(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 499fb0  FUN_00499fb0  size=19 ===== */

void __fastcall FUN_00499fb0(undefined4 param_1)

{
  FUN_0049a350(param_1);
  return;
}



/* ===== 499fd0  FUN_00499fd0  size=53 ===== */

undefined4 * __fastcall FUN_00499fd0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 100;
  return param_1;
}



/* ===== 49a010  FUN_0049a010  size=19 ===== */

void __fastcall FUN_0049a010(undefined4 param_1)

{
  FUN_0049a390(param_1);
  return;
}



/* ===== 49a030  FUN_0049a030  size=32 ===== */

void FUN_0049a030(void *param_1,int param_2)

{
  if (0 < param_2) {
    memset(param_1,0,param_2 << 2);
  }
  return;
}



/* ===== 49a050  FUN_0049a050  size=91 ===== */

void FUN_0049a050(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  while (iVar2 = param_2 + -1, 0 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = iVar2;
    if ((iVar1 != 0) && (iVar1 != 0)) {
      FUN_00489b80(1);
    }
  }
  return;
}



/* ===== 49a0b0  FUN_0049a0b0  size=32 ===== */

void FUN_0049a0b0(void *param_1,int param_2)

{
  if (0 < param_2) {
    memset(param_1,0,param_2 << 2);
  }
  return;
}



/* ===== 49a0d0  FUN_0049a0d0  size=32 ===== */

void FUN_0049a0d0(void *param_1,int param_2)

{
  if (0 < param_2) {
    memset(param_1,0,param_2 << 2);
  }
  return;
}



/* ===== 49a0f0  FUN_0049a0f0  size=32 ===== */

void FUN_0049a0f0(void *param_1,int param_2)

{
  if (0 < param_2) {
    memset(param_1,0,param_2 << 2);
  }
  return;
}



/* ===== 49a110  FUN_0049a110  size=32 ===== */

void FUN_0049a110(void *param_1,int param_2)

{
  if (0 < param_2) {
    memset(param_1,0,param_2 << 2);
  }
  return;
}



/* ===== 49a130  FUN_0049a130  size=32 ===== */

void FUN_0049a130(void *param_1,int param_2)

{
  if (0 < param_2) {
    memset(param_1,0,param_2 << 2);
  }
  return;
}



/* ===== 49a150  FUN_0049a150  size=63 ===== */

void __fastcall FUN_0049a150(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a190  FUN_0049a190  size=63 ===== */

void __fastcall FUN_0049a190(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a1d0  FUN_0049a1d0  size=63 ===== */

void __fastcall FUN_0049a1d0(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a210  FUN_0049a210  size=63 ===== */

void __fastcall FUN_0049a210(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a250  FUN_0049a250  size=63 ===== */

void __fastcall FUN_0049a250(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a290  FUN_0049a290  size=63 ===== */

void __fastcall FUN_0049a290(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a2d0  FUN_0049a2d0  size=63 ===== */

void __fastcall FUN_0049a2d0(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a310  FUN_0049a310  size=63 ===== */

void __fastcall FUN_0049a310(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a350  FUN_0049a350  size=63 ===== */

void __fastcall FUN_0049a350(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a390  FUN_0049a390  size=63 ===== */

void __fastcall FUN_0049a390(int *param_1)

{
  if (*param_1 != 0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[3] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ===== 49a3d0  FUN_0049a3d0  size=69 ===== */

void FUN_0049a3d0(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  
  while (iVar2 = param_2 + -1, 0 < param_2) {
    pvVar1 = (void *)*param_1;
    param_1 = param_1 + 1;
    param_2 = iVar2;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  return;
}



/* ===== 49a420  FUN_0049a420  size=95 ===== */

void FUN_0049a420(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  while (iVar2 = param_2 + -1, 0 < param_2) {
    puVar1 = (undefined4 *)*param_1;
    param_1 = param_1 + 1;
    param_2 = iVar2;
    if ((puVar1 != (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}



/* ===== 49a480  FUN_0049a480  size=95 ===== */

void FUN_0049a480(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  while (iVar2 = param_2 + -1, 0 < param_2) {
    puVar1 = (undefined4 *)*param_1;
    param_1 = param_1 + 1;
    param_2 = iVar2;
    if ((puVar1 != (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}



/* ===== 49a4e0  FUN_0049a4e0  size=95 ===== */

void FUN_0049a4e0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  while (iVar2 = param_2 + -1, 0 < param_2) {
    puVar1 = (undefined4 *)*param_1;
    param_1 = param_1 + 1;
    param_2 = iVar2;
    if ((puVar1 != (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}



/* ===== 49a540  FUN_0049a540  size=95 ===== */

void FUN_0049a540(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  while (iVar2 = param_2 + -1, 0 < param_2) {
    puVar1 = (undefined4 *)*param_1;
    param_1 = param_1 + 1;
    param_2 = iVar2;
    if ((puVar1 != (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}



/* ===== 49a5a0  FUN_0049a5a0  size=380 ===== */

int FUN_0049a5a0(undefined4 param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_34;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_1c = FUN_00499130();
  if (0 < (int)local_1c) {
    uVar1 = FUN_0049af00(0);
    local_20 = (uVar1 - 4) + local_1c * 4;
    local_18 = uVar1;
    while (local_18 <= local_20) {
      uVar2 = (int)local_1c / 2;
      if (uVar2 == 0) {
        iVar4 = FUN_0049ae60(param_1);
        local_24 = (int)(local_18 - uVar1) >> 2;
        if (param_2 == '\0') {
          if (iVar4 != 0) {
            return -1;
          }
          return local_24;
        }
        if (iVar4 < 1) {
          return local_24;
        }
LAB_0049a6d5:
        if (local_24 < 1) {
          return -1;
        }
        iVar4 = FUN_0049ae60(param_1);
        if (0 < iVar4) {
          return -1;
        }
        return local_24 + -1;
      }
      local_34 = uVar2;
      if ((local_1c & 1) == 0) {
        local_34 = uVar2 - 1;
      }
      iVar4 = local_18 + local_34 * 4;
      iVar3 = FUN_0049ae60(param_1);
      if (iVar3 == 0) {
        return (int)(iVar4 - uVar1) >> 2;
      }
      if (iVar3 < 0) {
        local_18 = iVar4 + 4;
        local_1c = uVar2;
      }
      else {
        local_1c = local_34;
        if (local_34 == 0) {
          if (param_2 == '\0') {
            return -1;
          }
          local_24 = (int)(local_18 - uVar1) >> 2;
          goto LAB_0049a6d5;
        }
        local_20 = iVar4 - 4;
      }
    }
  }
  return -1;
}



/* ===== 49a730  FUN_0049a730  size=114 ===== */

int __thiscall FUN_0049a730(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_2 = param_2 + 1;
  iVar2 = FUN_00499130(param_1);
  if (param_2 < iVar2) {
    puVar3 = (undefined4 *)FUN_0049af00(param_2);
    uVar1 = *puVar3;
    iVar2 = FUN_0049ae60(param_4);
    if (iVar2 < 0) {
      *param_3 = uVar1;
    }
    else {
      *param_3 = 0;
      param_2 = -1;
    }
  }
  else {
    *param_3 = 0;
    param_2 = -1;
  }
  return param_2;
}



/* ===== 49a7b0  FUN_0049a7b0  size=380 ===== */

int FUN_0049a7b0(undefined4 param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_34;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_1c = FUN_00499290();
  if (0 < (int)local_1c) {
    uVar1 = FUN_0049af20(0);
    local_20 = (uVar1 - 4) + local_1c * 4;
    local_18 = uVar1;
    while (local_18 <= local_20) {
      uVar2 = (int)local_1c / 2;
      if (uVar2 == 0) {
        iVar4 = FUN_0049ae80(param_1);
        local_24 = (int)(local_18 - uVar1) >> 2;
        if (param_2 == '\0') {
          if (iVar4 != 0) {
            return -1;
          }
          return local_24;
        }
        if (iVar4 < 1) {
          return local_24;
        }
LAB_0049a8e5:
        if (local_24 < 1) {
          return -1;
        }
        iVar4 = FUN_0049ae80(param_1);
        if (0 < iVar4) {
          return -1;
        }
        return local_24 + -1;
      }
      local_34 = uVar2;
      if ((local_1c & 1) == 0) {
        local_34 = uVar2 - 1;
      }
      iVar4 = local_18 + local_34 * 4;
      iVar3 = FUN_0049ae80(param_1);
      if (iVar3 == 0) {
        return (int)(iVar4 - uVar1) >> 2;
      }
      if (iVar3 < 0) {
        local_18 = iVar4 + 4;
        local_1c = uVar2;
      }
      else {
        local_1c = local_34;
        if (local_34 == 0) {
          if (param_2 == '\0') {
            return -1;
          }
          local_24 = (int)(local_18 - uVar1) >> 2;
          goto LAB_0049a8e5;
        }
        local_20 = iVar4 - 4;
      }
    }
  }
  return -1;
}



/* ===== 49a940  FUN_0049a940  size=56 ===== */

undefined4 FUN_0049a940(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0049a980(param_1,0);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0049af60(iVar1);
    uVar2 = *puVar3;
  }
  return uVar2;
}



/* ===== 49a980  FUN_0049a980  size=380 ===== */

int FUN_0049a980(undefined4 param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_34;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_1c = FUN_0049af40();
  if (0 < (int)local_1c) {
    uVar1 = FUN_0049af60(0);
    local_20 = (uVar1 - 4) + local_1c * 4;
    local_18 = uVar1;
    while (local_18 <= local_20) {
      uVar2 = (int)local_1c / 2;
      if (uVar2 == 0) {
        iVar4 = FUN_0049aec0(param_1);
        local_24 = (int)(local_18 - uVar1) >> 2;
        if (param_2 == '\0') {
          if (iVar4 != 0) {
            return -1;
          }
          return local_24;
        }
        if (iVar4 < 1) {
          return local_24;
        }
LAB_0049aab5:
        if (local_24 < 1) {
          return -1;
        }
        iVar4 = FUN_0049aec0(param_1);
        if (0 < iVar4) {
          return -1;
        }
        return local_24 + -1;
      }
      local_34 = uVar2;
      if ((local_1c & 1) == 0) {
        local_34 = uVar2 - 1;
      }
      iVar4 = local_18 + local_34 * 4;
      iVar3 = FUN_0049aec0(param_1);
      if (iVar3 == 0) {
        return (int)(iVar4 - uVar1) >> 2;
      }
      if (iVar3 < 0) {
        local_18 = iVar4 + 4;
        local_1c = uVar2;
      }
      else {
        local_1c = local_34;
        if (local_34 == 0) {
          if (param_2 == '\0') {
            return -1;
          }
          local_24 = (int)(local_18 - uVar1) >> 2;
          goto LAB_0049aab5;
        }
        local_20 = iVar4 - 4;
      }
    }
  }
  return -1;
}



/* ===== 49ab10  FUN_0049ab10  size=380 ===== */

int FUN_0049ab10(undefined4 param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_34;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_1c = FUN_004994f0();
  if (0 < (int)local_1c) {
    uVar1 = FUN_0049af80(0);
    local_20 = (uVar1 - 4) + local_1c * 4;
    local_18 = uVar1;
    while (local_18 <= local_20) {
      uVar2 = (int)local_1c / 2;
      if (uVar2 == 0) {
        iVar4 = FUN_0049aee0(param_1);
        local_24 = (int)(local_18 - uVar1) >> 2;
        if (param_2 == '\0') {
          if (iVar4 != 0) {
            return -1;
          }
          return local_24;
        }
        if (iVar4 < 1) {
          return local_24;
        }
LAB_0049ac45:
        if (local_24 < 1) {
          return -1;
        }
        iVar4 = FUN_0049aee0(param_1);
        if (0 < iVar4) {
          return -1;
        }
        return local_24 + -1;
      }
      local_34 = uVar2;
      if ((local_1c & 1) == 0) {
        local_34 = uVar2 - 1;
      }
      iVar4 = local_18 + local_34 * 4;
      iVar3 = FUN_0049aee0(param_1);
      if (iVar3 == 0) {
        return (int)(iVar4 - uVar1) >> 2;
      }
      if (iVar3 < 0) {
        local_18 = iVar4 + 4;
        local_1c = uVar2;
      }
      else {
        local_1c = local_34;
        if (local_34 == 0) {
          if (param_2 == '\0') {
            return -1;
          }
          local_24 = (int)(local_18 - uVar1) >> 2;
          goto LAB_0049ac45;
        }
        local_20 = iVar4 - 4;
      }
    }
  }
  return -1;
}



/* ===== 49aca0  FUN_0049aca0  size=34 ===== */

void FUN_0049aca0(undefined4 param_1)

{
  FUN_0049afe0(1);
  FUN_0048bb80(param_1);
  return;
}



/* ===== 49acd0  FUN_0049acd0  size=93 ===== */

void __fastcall FUN_0049acd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0049afa0(param_1);
  if (iVar1 < 1) {
    FUN_0048bb80(param_1 + 0x10);
  }
  else {
    uVar2 = FUN_0049afc0(iVar1 + -1);
    FUN_0048bb80(uVar2);
    FUN_0049b080(iVar1 + -1,1);
  }
  return;
}



/* ===== 49ad30  FUN_0049ad30  size=34 ===== */

void FUN_0049ad30(undefined4 param_1)

{
  FUN_0049b130(1);
  FUN_004939a0(param_1);
  return;
}



/* ===== 49ad60  FUN_0049ad60  size=93 ===== */

void __fastcall FUN_0049ad60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0049b0f0(param_1);
  if (iVar1 < 1) {
    FUN_004939a0(param_1 + 0x10);
  }
  else {
    uVar2 = FUN_0049b110(iVar1 + -1);
    FUN_004939a0(uVar2);
    FUN_0049b1d0(iVar1 + -1,1);
  }
  return;
}



/* ===== 49adc0  FUN_0049adc0  size=40 ===== */

void FUN_0049adc0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  puVar3 = (undefined4 *)FUN_0049b280(1);
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  return;
}



/* ===== 49adf0  FUN_0049adf0  size=99 ===== */

void __thiscall FUN_0049adf0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_0049b240();
  if (iVar2 < 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *param_2 = *(undefined4 *)(param_1 + 0x10);
    param_2[1] = uVar1;
  }
  else {
    puVar3 = (undefined4 *)FUN_0049b260(iVar2 + -1);
    uVar1 = puVar3[1];
    *param_2 = *puVar3;
    param_2[1] = uVar1;
    FUN_0049b320(iVar2 + -1,1);
  }
  return;
}



/* ===== 49ae60  FUN_0049ae60  size=22 ===== */

int __thiscall FUN_0049ae60(int param_1,int param_2)

{
  return *(int *)(param_1 + 4) - param_2;
}



/* ===== 49ae80  FUN_0049ae80  size=54 ===== */

undefined4 __thiscall FUN_0049ae80(int param_1,int param_2)

{
  undefined4 uVar1;
  
  param_2 = param_2 - *(int *)(param_1 + 4);
  if (param_2 < 0) {
    uVar1 = 1;
  }
  else if (param_2 < *(int *)(param_1 + 0xc)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ===== 49aec0  FUN_0049aec0  size=22 ===== */

int __thiscall FUN_0049aec0(int param_1,int param_2)

{
  return *(int *)(param_1 + 4) - param_2;
}



/* ===== 49aee0  FUN_0049aee0  size=22 ===== */

int __thiscall FUN_0049aee0(int param_1,int param_2)

{
  return *(int *)(param_1 + 4) - param_2;
}



/* ===== 49af00  FUN_0049af00  size=24 ===== */

int __thiscall FUN_0049af00(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 49af20  FUN_0049af20  size=24 ===== */

int __thiscall FUN_0049af20(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 49af40  FUN_0049af40  size=17 ===== */

undefined4 __fastcall FUN_0049af40(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 49af60  FUN_0049af60  size=24 ===== */

int __thiscall FUN_0049af60(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 49af80  FUN_0049af80  size=24 ===== */

int __thiscall FUN_0049af80(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



/* ===== 49afa0  FUN_0049afa0  size=17 ===== */

undefined4 __fastcall FUN_0049afa0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 49afc0  FUN_0049afc0  size=24 ===== */

int __thiscall FUN_0049afc0(int *param_1,int param_2)

{
  return param_2 * 0x1c + *param_1;
}



/* ===== 49afe0  FUN_0049afe0  size=154 ===== */

int __thiscall FUN_0049afe0(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 0x1c);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 0x1c);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return iVar1 * 0x1c + *param_1;
}



/* ===== 49b080  FUN_0049b080  size=107 ===== */

void __thiscall FUN_0049b080(int *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  
  iVar1 = param_1[1];
  if (param_2 < iVar1) {
    _Dst = (void *)(param_2 * 0x1c + *param_1);
    iVar2 = iVar1 - (param_2 + param_3);
    if (iVar2 != 0) {
      memcpy(_Dst,(void *)(param_3 * 0x1c + (int)_Dst),iVar2 * 0x1c);
    }
    param_1[1] = iVar1 - param_3;
  }
  return;
}



/* ===== 49b0f0  FUN_0049b0f0  size=17 ===== */

undefined4 __fastcall FUN_0049b0f0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 49b110  FUN_0049b110  size=24 ===== */

int __thiscall FUN_0049b110(int *param_1,int param_2)

{
  return param_2 * 0x20 + *param_1;
}



/* ===== 49b130  FUN_0049b130  size=154 ===== */

int __thiscall FUN_0049b130(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 0x20);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 0x20);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return iVar1 * 0x20 + *param_1;
}



/* ===== 49b1d0  FUN_0049b1d0  size=107 ===== */

void __thiscall FUN_0049b1d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  
  iVar1 = param_1[1];
  if (param_2 < iVar1) {
    _Dst = (void *)(param_2 * 0x20 + *param_1);
    iVar2 = iVar1 - (param_2 + param_3);
    if (iVar2 != 0) {
      memcpy(_Dst,(void *)(param_3 * 0x20 + (int)_Dst),iVar2 * 0x20);
    }
    param_1[1] = iVar1 - param_3;
  }
  return;
}



/* ===== 49b240  FUN_0049b240  size=17 ===== */

undefined4 __fastcall FUN_0049b240(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 49b260  FUN_0049b260  size=24 ===== */

int __thiscall FUN_0049b260(int *param_1,int param_2)

{
  return *param_1 + param_2 * 8;
}



/* ===== 49b280  FUN_0049b280  size=154 ===== */

int __thiscall FUN_0049b280(int *param_1,int param_2)

{
  int iVar1;
  void *local_8;
  
  param_2 = param_2 + param_1[1];
  if (param_1[3] < param_2) {
    iVar1 = param_2 + param_1[2];
    if ((void *)*param_1 == (void *)0x0) {
      local_8 = malloc(iVar1 * 8);
    }
    else {
      local_8 = realloc((void *)*param_1,iVar1 * 8);
    }
    *param_1 = (int)local_8;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_2;
  return *param_1 + iVar1 * 8;
}



/* ===== 49b320  FUN_0049b320  size=107 ===== */

void __thiscall FUN_0049b320(int *param_1,int param_2,int param_3)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  if (param_2 < iVar1) {
    _Dst = (void *)(*param_1 + param_2 * 8);
    iVar2 = iVar1 - (param_2 + param_3);
    if (iVar2 != 0) {
      memcpy(_Dst,(void *)((int)_Dst + param_3 * 8),iVar2 * 8);
    }
    param_1[1] = iVar1 - param_3;
  }
  return;
}



/* ===== 49b390  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ed358;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 49b3e0  FUN_0049b3e0  size=22 ===== */

void FUN_0049b3e0(undefined4 param_1)

{
  FUN_0049bc90(param_1);
  return;
}



/* ===== 49b400  FUN_0049b400  size=19 ===== */

void FUN_0049b400(void)

{
  FUN_005a9c50(DAT_007a8d90);
  return;
}



/* ===== 49b420  FUN_0049b420  size=53 ===== */

void FUN_0049b420(int param_1)

{
  int iVar1;
  
  if (DAT_007a8d90 != 0) {
    iVar1 = FUN_00489040();
    *(int *)(*(int *)(*(int *)(DAT_007a8d90 + 8) + 0x28c) + 0x80) = iVar1 * param_1;
  }
  return;
}



/* ===== 49b460  FUN_0049b460  size=87 ===== */

void FUN_0049b460(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_007a8d90 != 0)) {
    *(int *)(*(int *)(DAT_007a8d90 + 0xc) + 0x14) =
         *(int *)(*(int *)(DAT_007a8d90 + 0xc) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007a8d90 + 0xc) + 0x18) =
         *(int *)(*(int *)(DAT_007a8d90 + 0xc) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 49b4c0  FUN_0049b4c0  size=1660 ===== */

undefined4 * __thiscall FUN_0049b4c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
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
  code *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed3d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007147cc;
  param_1[1] = param_2;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_00424970();
  param_1[5] = uVar3;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_004249a0();
  param_1[6] = uVar3;
  param_1[2] = param_3;
  pvVar4 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar4 == (void *)0x0) {
    local_94 = 0;
  }
  else {
    local_94 = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[3] = local_94;
  pvVar4 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar4 == (void *)0x0) {
    local_98 = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar18 = 0;
    uVar17 = 3;
    uVar15 = 0;
    pcVar14 = FUN_0049b400;
    uVar13 = 0;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)(*piVar2 + 8);
    uVar12 = 0;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar13);
    uVar13 = puVar5[1];
    uVar12 = *puVar5;
    uVar11 = 0;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar11);
    local_98 = FUN_004fe430(*(undefined4 *)*puVar5,uVar12,uVar13,pcVar14,uVar15,uVar17,uVar18,uVar3)
    ;
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_98);
  pvVar4 = operator_new(0x78);
  local_8._0_1_ = 3;
  if (pvVar4 == (void *)0x0) {
    local_9c = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar19 = 3;
    pcVar14 = FUN_0049b420;
    uVar16 = 0;
    uVar13 = 4;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar5;
    uVar12 = 2;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)(*piVar2 + 8);
    uVar11 = 2;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar11);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar12);
    uVar12 = puVar5[1];
    uVar11 = *puVar5;
    uVar15 = 2;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)*puVar5;
    uVar17 = 3;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar17);
    uVar17 = *(undefined4 *)(*piVar2 + 8);
    uVar18 = 3;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar18);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar17);
    uVar17 = puVar5[1];
    uVar18 = *puVar5;
    uVar10 = 3;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)*puVar5;
    uVar9 = 1;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)(*piVar2 + 8);
    uVar8 = 1;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar9);
    uVar9 = puVar5[1];
    uVar8 = *puVar5;
    uVar7 = 1;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar7);
    local_9c = FUN_005005a0(*(undefined4 *)*puVar5,uVar8,uVar9,uVar10,uVar18,uVar17,uVar15,uVar11,
                            uVar12,uVar13,uVar16,pcVar14,uVar19,uVar3);
  }
  local_8._0_1_ = 0;
  pvVar4 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar4 == (void *)0x0) {
    local_a0 = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar13 = param_1[6];
    uVar12 = param_1[5];
    uVar15 = 3;
    uVar11 = 0;
    pcVar14 = FUN_0049b460;
    puVar5 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
    local_a0 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar14,uVar11,uVar15,uVar12,
                            uVar13,uVar3);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_a0);
  *(undefined4 *)(local_9c + 0x50) = 0;
  *(undefined4 *)(local_9c + 0x54) = 299;
  *(undefined4 *)(local_9c + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_9c + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_9c);
  *(undefined4 *)(DAT_007a8d94 + 0x2a8) = param_1[3];
  pvVar4 = operator_new(0x1c);
  local_8._0_1_ = 5;
  if (pvVar4 == (void *)0x0) {
    local_a4 = 0;
  }
  else {
    local_a4 = FUN_00443980(2,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[4] = local_a4;
  pvVar4 = operator_new(0x4c);
  local_8._0_1_ = 6;
  if (pvVar4 == (void *)0x0) {
    local_a8 = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar12 = 0;
    uVar13 = 3;
    pcVar14 = FUN_0049b3e0;
    puVar5 = param_1;
    puVar6 = (undefined4 *)FUN_00414220((int)param_1[5] / 2 + -0x3c,param_1[6] + -0x1a);
    local_a8 = FUN_004fe430(0x45a,*puVar6,puVar6[1],pcVar14,puVar5,uVar13,uVar12,uVar3);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_a8);
  pvVar4 = operator_new(0x4c);
  local_8._0_1_ = 7;
  if (pvVar4 == (void *)0x0) {
    local_ac = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar12 = 0;
    uVar13 = 3;
    pcVar14 = FUN_005a9c50;
    puVar5 = param_1;
    puVar6 = (undefined4 *)FUN_00414220((int)param_1[5] / 2 + 0xe,param_1[6] + -0x1a);
    local_ac = FUN_004fe430(0x457,*puVar6,puVar6[1],pcVar14,puVar5,uVar13,uVar12,uVar3);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_ac);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 49bb40  FUN_0049bb40  size=44 ===== */

void * __thiscall FUN_0049bb40(void *param_1,uint param_2)

{
  FUN_0049bb70();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 49bb70  FUN_0049bb70  size=276 ===== */

void __fastcall FUN_0049bb70(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed408;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007147cc;
  local_8 = 0;
  if (param_1[2] != 0) {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1,uVar1);
    }
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    if (param_1[3] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 49bc90  FUN_0049bc90  size=487 ===== */

void __fastcall FUN_0049bc90(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x60) < *(int *)(*(int *)(param_1 + 8) + 0x58)) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x5c) < *(int *)(*(int *)(param_1 + 8) + 0x60)) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 1) {
      FUN_00566ee0(&DAT_00714764,200,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 2) {
      FUN_00566ee0(&DAT_00714768,0xc0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 3) {
      FUN_00566ee0(&DAT_0071476c,0x23,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 4) {
      if (*(int *)(*(int *)(param_1 + 8) + 0x60) != 0) {
        FUN_00566ee0(s_cdhhhh_00714770,0xaa,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),1,
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x184),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x60),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x50));
      }
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 5) {
      if (*(int *)(*(int *)(param_1 + 8) + 0x60) != 0) {
        FUN_00566ee0(s_cdhhdh_00714778,0xac,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),1,
                     (int)*(short *)(*(int *)(param_1 + 8) + 0x188),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x184),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
      }
    }
    else {
      FUN_00566ee0(s_cddcs_00714780,0x6d,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60),
                   (int)*(char *)(*(int *)(param_1 + 8) + 0x48),DAT_007a8d94 + 0x80);
    }
  }
  FUN_005a9c50(param_1);
  return;
}



/* ===== 49be80  FUN_0049be80  size=72 ===== */

void __fastcall FUN_0049be80(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x28c) != 0)) {
    FUN_00494940();
    FUN_00443b20(2);
    FUN_005013c0();
  }
  return;
}



/* ===== 49bed0  FUN_0049bed0  size=72 ===== */

void __fastcall FUN_0049bed0(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x28c) != 0)) {
    FUN_00494990();
    FUN_00443b20(2);
    FUN_00501410();
  }
  return;
}



/* ===== 49bf20  FUN_0049bf20  size=447 ===== */

void __fastcall FUN_0049bf20(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00768d30 == 0x1f) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar5,iVar4,iVar3);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar5,iVar4,iVar3,uVar2);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
  uVar5 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar5,iVar4,iVar3);
  FUN_00443f40();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  if (*(char *)(*(int *)(param_1 + 8) + 0x180) != '\0') {
    FUN_00443f40();
  }
  return;
}



/* ===== 49c0e0  FUN_0049c0e0  size=278 ===== */

void __fastcall FUN_0049c0e0(undefined4 param_1)

{
  char cVar1;
  char local_dc [104];
  char local_74 [108];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00443f90(param_1);
  FUN_00443f90();
  cVar1 = FUN_005a9600(DAT_009dfe48);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_009dfe48);
  }
  cVar1 = FUN_005a9600(DAT_009e0244);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_009e0244);
  }
  strcpy(local_dc,s_uish999_00714788);
  strcpy(local_74,s_uish888_00714790);
  if (DAT_007aadb9 == '\x04') {
    strcpy(local_dc,s_j_uish999_00714798);
    strcpy(local_74,s_j_uish888_007147a4);
  }
  else if (DAT_007aadb9 == '\x05') {
    strcpy(local_dc,s_h_uish999_007147b0);
    strcpy(local_74,s_h_uish888_007147bc);
  }
  FUN_006ccf30();
  return;
}



/* ===== 49c200  FUN_0049c200  size=53 ===== */

void __fastcall FUN_0049c200(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  FUN_00443fc0();
  DAT_0077c8e8 = 0;
  DAT_0077c8ec = 0;
  return;
}



/* ===== 49c240  FUN_0049c240  size=422 ===== */

undefined4 __thiscall
FUN_0049c240(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18),
               *(int *)(*(int *)(param_1 + 0xc) + 0x14) + *(int *)(param_1 + 0x14),
               *(int *)(*(int *)(param_1 + 0xc) + 0x18) + *(int *)(param_1 + 0x18));
  if (((param_2 == 0x201) || (param_2 == 0x204)) && (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0'))
  {
    FUN_005a9680(param_1);
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      if ((*(int *)(param_1 + 8) != 0) &&
         (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))
                            (param_2,param_3,
                             param_4 - (*(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x13),
                             param_5 - *(int *)(*(int *)(param_1 + 0xc) + 0x18)), cVar1 != '\0')) {
        return 1;
      }
      if (((*(int *)(param_1 + 8) != 0) && (*(char *)(*(int *)(param_1 + 8) + 0x180) != '\0')) &&
         (cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5), cVar1 != '\0')) {
        return 1;
      }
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
  return uVar2;
}



/* ===== 49c3f0  FUN_0049c3f0  size=53 ===== */

bool __thiscall FUN_0049c3f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2,param_3);
  return cVar1 != '\0';
}



/* ===== 49c430  FUN_0049c430  size=55 ===== */

void FUN_0049c430(uint *param_1)

{
  int iVar1;
  
  iVar1 = 0x48;
  do {
    *param_1 = *param_1 + (*param_1 & 0x7fe07fe0);
    param_1[1] = param_1[1] + (param_1[1] & 0x7fe07fe0);
    param_1 = param_1 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* ===== 49c470  FUN_0049c470  size=186 ===== */

void FUN_0049c470(int param_1)

{
  ushort uVar1;
  uint local_18;
  ushort *local_14;
  uint local_10;
  int local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1 + 4);
  for (local_c = 0; local_c < *(char *)(param_1 + 3); local_c = local_c + 1) {
    uVar1 = *local_8;
    local_8 = (ushort *)((int)local_8 + 1);
    local_10 = (uint)(byte)uVar1;
    while (0 < (int)local_10) {
      local_18 = (uint)*(byte *)((int)local_8 + 1);
      while (local_14 = local_8 + 1, 0 < (int)local_18) {
        *local_14 = *local_14 + (*local_14 & 0x7fe0);
        local_18 = local_18 - 1;
        local_8 = local_14;
      }
      local_8 = local_14;
      local_10 = local_10 - 1;
    }
  }
  return;
}



/* ===== 49c530  FUN_0049c530  size=167 ===== */

undefined4 FUN_0049c530(void *param_1,undefined4 param_2)

{
  undefined4 local_10;
  int local_c;
  long local_8;
  
  local_c = FUN_00467b20(param_2,0x8000,0);
  if (local_c == -1) {
    local_10 = 0;
  }
  else {
    local_8 = _lseek(local_c,0,2);
    if (local_8 == -1) {
      _close(local_c);
      local_10 = 0;
    }
    else {
      _lseek(local_c,0,0);
      _read(local_c,&local_10,4);
      _read(local_c,param_1,local_8 - 4);
      _close(local_c);
    }
  }
  return local_10;
}



/* ===== 49c5e0  FUN_0049c5e0  size=291 ===== */

void FUN_0049c5e0(int param_1)

{
  int iVar1;
  char local_38 [32];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_38,s_tile__d_til_00714804,param_1);
  local_8 = *(int *)(DAT_007a8e08 + param_1 * 4);
  local_c = FUN_0049c530(local_8,local_38);
  iVar1 = local_8;
  if (local_c != 0) {
    local_14 = local_8 + 4 + local_c * 4;
    for (local_10 = 0; local_10 <= local_c; local_10 = local_10 + 1) {
      *(int *)(local_8 + local_10 * 4) = local_14 + *(int *)(local_8 + local_10 * 4);
    }
    if (DAT_007a226c != '\0') {
      for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
        if (*(int *)(iVar1 + local_10 * 4) != *(int *)(iVar1 + 4 + local_10 * 4)) {
          if ((**(byte **)(iVar1 + local_10 * 4) & 2) == 0) {
            FUN_0049c430(*(int *)(iVar1 + local_10 * 4) + 1);
          }
          else {
            FUN_0049c470(*(int *)(iVar1 + local_10 * 4) + 1);
          }
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 49c710  FUN_0049c710  size=139 ===== */

void FUN_0049c710(int param_1)

{
  undefined4 uVar1;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(DAT_007a8e08 + param_1 * 4) == 0) {
    sprintf(local_28,s__d_til_00714810,param_1);
    uVar1 = FUN_0049c7a0(local_28);
    *(undefined4 *)(DAT_007a8e08 + param_1 * 4) = uVar1;
    if (*(int *)(DAT_007a8e08 + param_1 * 4) == 0) {
      FUN_00437020(DAT_00762a6c,s_Tile_file__d_til_doesn_t_exist_00714818,param_1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 49c7a0  FUN_0049c7a0  size=252 ===== */

int * FUN_0049c7a0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 local_18 [4];
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  piVar1 = (int *)FUN_004684a0(param_1,local_18,0);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_c = *piVar1;
    local_14 = piVar1 + local_c + 2;
    piVar2 = piVar1 + 1;
    for (local_10 = 0; local_10 <= local_c; local_10 = local_10 + 1) {
      piVar2[local_10] = (int)local_14 + piVar2[local_10];
    }
    if (DAT_007a226c != '\0') {
      local_8 = piVar1;
      for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
        if (piVar2[local_10] != piVar1[local_10 + 2]) {
          if ((*(byte *)piVar2[local_10] & 2) == 0) {
            FUN_0049c430(piVar2[local_10] + 1);
          }
          else {
            FUN_0049c470(piVar2[local_10] + 1);
          }
        }
      }
    }
  }
  return piVar2;
}



/* ===== 49c8a0  FUN_0049c8a0  size=203 ===== */

int FUN_0049c8a0(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  bVar1 = false;
  while (*(char *)*param_1 != '\0') {
    iVar2 = isdigit((int)*(char *)*param_1);
    if (iVar2 != 0) break;
    if (*(char *)*param_1 == '-') {
      bVar1 = true;
    }
    else if (*(char *)*param_1 != ' ') {
      bVar1 = false;
    }
    *param_1 = *param_1 + 1;
  }
  do {
    if (*(char *)*param_1 == '\0') {
LAB_0049c94c:
      if (bVar1) {
        local_10 = -local_8;
      }
      else {
        local_10 = local_8;
      }
      return local_10;
    }
    iVar2 = isdigit((int)*(char *)*param_1);
    if (iVar2 == 0) goto LAB_0049c94c;
    local_8 = local_8 * 10 + -0x30 + (int)*(char *)*param_1;
    *param_1 = *param_1 + 1;
  } while( true );
}



/* ===== 49c970  FUN_0049c970  size=178 ===== */

int FUN_0049c970(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = FUN_00577080(DAT_009dfecc,DAT_007a8df8 * 0x3d8);
  for (local_c = 0; local_c < DAT_007a8df8; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 0x7b; local_10 = local_10 + 1) {
      iVar1 = FUN_00447470(local_c,local_10);
      if (iVar1 != 0) {
        uVar2 = FUN_00447470(local_c,local_10,
                             (int)*(char *)(local_c * 0x3d8 + DAT_009dfecc + 1 + local_10 * 8) << 5)
        ;
        iVar1 = FUN_00577080(uVar2);
        local_8 = iVar1 + local_8;
      }
    }
  }
  return local_8;
}



/* ===== 49ca30  FUN_0049ca30  size=8690 ===== */

void FUN_0049ca30(void)

{
  short *psVar1;
  byte *pbVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined2 uVar8;
  ushort uVar9;
  short sVar10;
  uint uVar11;
  void *pvVar12;
  undefined4 uVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int *unaff_FS_OFFSET;
  void *local_1cc;
  void *local_1b0;
  void *local_1ac;
  undefined4 local_1a4;
  void *local_1a0;
  uint *local_19c;
  int local_ac;
  int local_9c;
  int local_94;
  int local_90;
  int local_88;
  int local_84;
  undefined1 local_80;
  int local_7c;
  undefined2 local_74;
  undefined1 local_6c;
  undefined1 local_60;
  byte local_5c;
  int local_54;
  undefined2 local_4c [6];
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  char *local_24;
  int local_20;
  uint local_1c [3];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed48c;
  local_10 = *unaff_FS_OFFSET;
  uVar11 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_40 = uVar11;
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)local_1c);
  local_8 = 0;
  cVar5 = FUN_00577330(s_list_spr_00714838,0x5bba);
  if (cVar5 == '\0') {
    local_8 = 0xffffffff;
    FUN_00577020(uVar11);
  }
  else {
    DAT_007a8df8 = local_1c[0];
    lVar3 = (ulonglong)
            (-(uint)((int)((ulonglong)local_1c[0] * 0x7b >> 0x20) != 0) |
            (uint)((ulonglong)local_1c[0] * 0x7b)) * 8;
    DAT_009dfecc = operator_new__(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
    if (DAT_009dfecc == (void *)0x0) {
      local_8 = 0xffffffff;
      FUN_00577020(uVar11);
    }
    else {
      memset(DAT_009dfecc,0,DAT_007a8df8 * 0x3d8);
      DAT_007a8e00 = operator_new__(-(uint)((int)((ulonglong)DAT_007a8df8 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)DAT_007a8df8 * 4));
      memset(DAT_007a8e00,0,DAT_007a8df8 << 2);
      DAT_007a8df4 = operator_new__(-(uint)((int)((ulonglong)DAT_007a8df8 * 2 >> 0x20) != 0) |
                                    (uint)((ulonglong)DAT_007a8df8 * 2));
      if ((DAT_007a8e00 == (void *)0x0) || (DAT_007a8df4 == (void *)0x0)) {
        local_8 = 0xffffffff;
        FUN_00577020();
      }
      else {
        DAT_007a8dfc = operator_new__(-(uint)((int)((ulonglong)DAT_007a8df8 * 8 >> 0x20) != 0) |
                                      (uint)((ulonglong)DAT_007a8df8 * 8));
        if (DAT_007a8dfc == (void *)0x0) {
          local_8 = 0xffffffff;
          FUN_00577020();
        }
        else {
          memset(DAT_007a8dfc,0,DAT_007a8df8 << 3);
          DAT_007a8df0 = operator_new__(DAT_007a8df8);
          if (DAT_007a8df0 == (void *)0x0) {
            local_8 = 0xffffffff;
            FUN_00577020();
          }
          else {
            memset(DAT_007a8df0,1,DAT_007a8df8);
            DAT_007a8de4 = operator_new__(-(uint)((int)((ulonglong)DAT_007a8df8 * 4 >> 0x20) != 0) |
                                          (uint)((ulonglong)DAT_007a8df8 * 4));
            if (DAT_007a8de4 == (void *)0x0) {
              local_8 = 0xffffffff;
              FUN_00577020();
            }
            else {
              memset(DAT_007a8de4,0,DAT_007a8df8 << 2);
              DAT_007a8de0 = operator_new__(DAT_007a8df8);
              if (DAT_007a8de0 == (void *)0x0) {
                local_8 = 0xffffffff;
                FUN_00577020();
              }
              else {
                memset(DAT_007a8de0,0,DAT_007a8df8);
                DAT_007a8ddc = operator_new__(DAT_007a8df8);
                if (DAT_007a8ddc == (void *)0x0) {
                  local_8 = 0xffffffff;
                  FUN_00577020();
                }
                else {
                  memset(DAT_007a8ddc,0,DAT_007a8df8);
                  DAT_007a8dd4 = operator_new__(DAT_007a8df8);
                  if (DAT_007a8dd4 == (void *)0x0) {
                    local_8 = 0xffffffff;
                    FUN_00577020();
                  }
                  else {
                    memset(DAT_007a8dd4,0,DAT_007a8df8);
                    DAT_007a8dd0 = operator_new__(-(uint)((int)((ulonglong)DAT_007a8df8 * 2 >> 0x20)
                                                         != 0) | (uint)((ulonglong)DAT_007a8df8 * 2)
                                                 );
                    if (DAT_007a8dd0 == (void *)0x0) {
                      local_8 = 0xffffffff;
                      FUN_00577020();
                    }
                    else {
                      memset(DAT_007a8dd0,-1,DAT_007a8df8 << 1);
                      DAT_007a8dd8 = operator_new__(DAT_007a8df8);
                      if (DAT_007a8dd8 == (void *)0x0) {
                        local_8 = 0xffffffff;
                        FUN_00577020();
                      }
                      else {
                        memset(DAT_007a8dd8,0,DAT_007a8df8);
                        DAT_007a8dcc = operator_new__(-(uint)((int)((ulonglong)DAT_007a8df8 * 2 >>
                                                                   0x20) != 0) |
                                                      (uint)((ulonglong)DAT_007a8df8 * 2));
                        if (DAT_007a8dcc == (void *)0x0) {
                          local_8 = 0xffffffff;
                          FUN_00577020();
                        }
                        else {
                          memset(DAT_007a8dcc,-1,DAT_007a8df8 << 1);
                          uVar11 = DAT_007a8df8;
                          uVar19 = -(uint)((int)((ulonglong)DAT_007a8df8 * 8 >> 0x20) != 0) |
                                   (uint)((ulonglong)DAT_007a8df8 * 8);
                          local_19c = operator_new__(-(uint)(0xfffffffb < uVar19) | uVar19 + 4);
                          local_8._0_1_ = 1;
                          if (local_19c == (uint *)0x0) {
                            local_19c = (uint *)0x0;
                          }
                          else {
                            *local_19c = uVar11;
                            _eh_vector_constructor_iterator_
                                      (local_19c + 1,8,uVar11,FUN_004a1a70,FUN_004a1aa0);
                            local_19c = local_19c + 1;
                          }
                          local_8 = (uint)local_8._1_3_ << 8;
                          DAT_007a8db8 = local_19c;
                          if (local_19c == (uint *)0x0) {
                            local_8 = 0xffffffff;
                            FUN_00577020();
                          }
                          else {
                            DAT_007a8dec = operator_new__(-(uint)((int)((ulonglong)DAT_007a8df8 * 2
                                                                       >> 0x20) != 0) |
                                                          (uint)((ulonglong)DAT_007a8df8 * 2));
                            if (DAT_007a8dec == (void *)0x0) {
                              local_8 = 0xffffffff;
                              FUN_00577020();
                            }
                            else {
                              memset(DAT_007a8dec,-1,DAT_007a8df8 << 1);
                              DAT_007a8de8 = operator_new__(DAT_007a8df8);
                              if (DAT_007a8de8 == (void *)0x0) {
                                local_8 = 0xffffffff;
                                FUN_00577020();
                              }
                              else {
                                memset(DAT_007a8de8,1,DAT_007a8df8);
                                DAT_007a8dc4 = operator_new__(-(uint)((int)((ulonglong)DAT_007a8df8
                                                                            * 2 >> 0x20) != 0) |
                                                              (uint)((ulonglong)DAT_007a8df8 * 2));
                                if (DAT_007a8dc4 == (void *)0x0) {
                                  local_8 = 0xffffffff;
                                  FUN_00577020();
                                }
                                else {
                                  memset(DAT_007a8dc4,0,DAT_007a8df8 << 1);
                                  DAT_007a8dc0 = operator_new__(DAT_007a8df8);
                                  if (DAT_007a8dc0 == (void *)0x0) {
                                    local_8 = 0xffffffff;
                                    FUN_00577020();
                                  }
                                  else {
                                    memset(DAT_007a8dc0,0,DAT_007a8df8);
                                    DAT_007a8dbc = operator_new__(DAT_007a8df8);
                                    if (DAT_007a8dbc == (void *)0x0) {
                                      local_8 = 0xffffffff;
                                      FUN_00577020();
                                    }
                                    else {
                                      memset(DAT_007a8dbc,0,DAT_007a8df8);
                                      DAT_007a8dc8 = operator_new__(-(uint)((int)((ulonglong)
                                                                                  DAT_007a8df8 * 2
                                                                                 >> 0x20) != 0) |
                                                                    (uint)((ulonglong)DAT_007a8df8 *
                                                                          2));
                                      if (DAT_007a8dc8 == (void *)0x0) {
                                        local_8 = 0xffffffff;
                                        FUN_00577020();
                                      }
                                      else {
                                        for (local_20 = 0; local_20 < (int)DAT_007a8df8;
                                            local_20 = local_20 + 1) {
                                          *(undefined2 *)((int)DAT_007a8dc8 + local_20 * 2) = 0xffff
                                          ;
                                        }
                                        for (local_20 = 0; local_20 < (int)DAT_007a8df8;
                                            local_20 = local_20 + 1) {
                                          local_2c = 0x18;
                                          local_28 = 0;
                                          local_24 = (char *)FUN_004021a0(local_20);
                                          uVar8 = FUN_0049c8a0(&local_24);
                                          *(undefined2 *)((int)DAT_007a8df4 + local_20 * 2) = uVar8;
                                          FUN_0049ecb0(s_Number_of_Frame_00714844,local_20,
                                                       *(undefined2 *)
                                                        ((int)DAT_007a8df4 + local_20 * 2),1,0x200);
                                          if (*(short *)((int)DAT_007a8df4 + local_20 * 2) != 0) {
                                            pvVar12 = operator_new__((uint)*(ushort *)
                                                                            ((int)DAT_007a8df4 +
                                                                            local_20 * 2) * 4);
                                            *(void **)((int)DAT_007a8e00 + local_20 * 4) = pvVar12;
                                            if (*(int *)((int)DAT_007a8e00 + local_20 * 4) == 0) {
                                              local_8 = 0xffffffff;
                                              FUN_00577020();
                                              goto LAB_0049ec06;
                                            }
                                            memset(*(void **)((int)DAT_007a8e00 + local_20 * 4),0,
                                                   (uint)*(ushort *)
                                                          ((int)DAT_007a8df4 + local_20 * 2) << 2);
                                          }
                                          if (*local_24 == '=') {
                                            uVar8 = FUN_0049c8a0(&local_24);
                                            *(undefined2 *)((int)DAT_007a8dc8 + local_20 * 2) =
                                                 uVar8;
                                            FUN_0049ecb0(s_Alias_sprite_number_00714854,local_20,
                                                         (int)*(short *)((int)DAT_007a8dc8 +
                                                                        local_20 * 2),0,
                                                         DAT_007a8df8 - 1);
                                          }
                                          do {
                                            local_30 = FUN_0049c8a0(&local_24);
                                            FUN_0049ecb0(s_Action_number_00714868,DAT_007a8df8,
                                                         local_30,0,0x76);
                                            if (*local_24 != '\0') {
                                              if (local_30 == 100) {
                                                uVar13 = FUN_0049c8a0(&local_24);
                                                *(undefined4 *)((int)DAT_007a8dfc + local_20 * 8) =
                                                     uVar13;
                                                FUN_0049ecb0(s_Number_of_switch_00714878,local_20,
                                                             *(undefined4 *)
                                                              ((int)DAT_007a8dfc + local_20 * 8),0,
                                                             0x10);
                                                uVar11 = *(uint *)((int)DAT_007a8dfc + local_20 * 8)
                                                ;
                                                lVar3 = (ulonglong)uVar11 * 0x10;
                                                local_1a0 = operator_new__(-(uint)((int)((ulonglong)
                                                                                         lVar3 >> 
                                                  0x20) != 0) | (uint)lVar3);
                                                local_8._0_1_ = 2;
                                                if (local_1a0 == (void *)0x0) {
                                                  local_1a0 = (void *)0x0;
                                                }
                                                else {
                                                  _vector_constructor_iterator_
                                                            (local_1a0,0x10,uVar11,FUN_004292f0);
                                                }
                                                local_8 = (uint)local_8._1_3_ << 8;
                                                *(void **)((int)DAT_007a8dfc + local_20 * 8 + 4) =
                                                     local_1a0;
                                                for (local_34 = 0;
                                                    local_34 <
                                                    *(int *)((int)DAT_007a8dfc + local_20 * 8);
                                                    local_34 = local_34 + 1) {
                                                  uVar13 = FUN_0049c8a0(&local_24);
                                                  *(undefined4 *)
                                                   (local_34 * 0x10 +
                                                   *(int *)((int)DAT_007a8dfc + local_20 * 8 + 4)) =
                                                       uVar13;
                                                  uVar13 = FUN_0049c8a0(&local_24);
                                                  *(undefined4 *)
                                                   (*(int *)((int)DAT_007a8dfc + local_20 * 8 + 4) +
                                                    4 + local_34 * 0x10) = uVar13;
                                                  uVar13 = FUN_0049c8a0(&local_24);
                                                  *(undefined4 *)
                                                   (*(int *)((int)DAT_007a8dfc + local_20 * 8 + 4) +
                                                    8 + local_34 * 0x10) = uVar13;
                                                  uVar13 = FUN_0049c8a0(&local_24);
                                                  *(undefined4 *)
                                                   (*(int *)((int)DAT_007a8dfc + local_20 * 8 + 4) +
                                                    0xc + local_34 * 0x10) = uVar13;
                                                  FUN_0049ecb0(s_Switch_start_x_0071488c,local_20,
                                                               *(undefined4 *)
                                                                (*(int *)((int)DAT_007a8dfc +
                                                                         local_20 * 8 + 4) +
                                                                local_34 * 0x10),0xffffff80,0x80);
                                                  FUN_0049ecb0(s_Switch_start_y_0071489c,local_20,
                                                               *(undefined4 *)
                                                                (*(int *)((int)DAT_007a8dfc +
                                                                         local_20 * 8 + 4) + 4 +
                                                                local_34 * 0x10),0xffffff80,0x80);
                                                  FUN_0049ecb0(s_Switch_end_x_007148ac,local_20,
                                                               *(undefined4 *)
                                                                (*(int *)((int)DAT_007a8dfc +
                                                                         local_20 * 8 + 4) + 8 +
                                                                local_34 * 0x10),0xffffff80,0x80);
                                                  FUN_0049ecb0(s_Switch_end_y_007148bc,local_20,
                                                               *(undefined4 *)
                                                                (*(int *)((int)DAT_007a8dfc +
                                                                         local_20 * 8 + 4) + 0xc +
                                                                local_34 * 0x10),0xffffff80,0x80);
                                                }
                                              }
                                              else if (local_30 == 0x65) {
                                                uVar8 = FUN_0049c8a0(&local_24);
                                                *(undefined2 *)((int)DAT_007a8dec + local_20 * 2) =
                                                     uVar8;
                                                FUN_0049ecb0(s_Shadow_007148cc,local_20,
                                                             (int)*(short *)((int)DAT_007a8dec +
                                                                            local_20 * 2),0,
                                                             DAT_007a8df8 - 1);
                                              }
                                              else if (local_30 == 0x66) {
                                                uVar6 = FUN_0049c8a0(&local_24);
                                                *(undefined1 *)((int)DAT_007a8df0 + local_20) =
                                                     uVar6;
                                                FUN_0049ecb0(&DAT_007148d4,local_20,
                                                             *(undefined1 *)
                                                              ((int)DAT_007a8df0 + local_20),0,0x13)
                                                ;
                                              }
                                              else if (local_30 == 0x67) {
                                                uVar6 = FUN_0049c8a0(&local_24);
                                                *(undefined1 *)((int)DAT_007a8de8 + local_20) =
                                                     uVar6;
                                                FUN_0049ecb0(&DAT_007148dc,local_20,
                                                             *(undefined1 *)
                                                              ((int)DAT_007a8de8 + local_20),0,0x7b)
                                                ;
                                              }
                                              else if (local_30 == 0x68) {
                                                uVar13 = FUN_0049c8a0(&local_24);
                                                *(undefined4 *)((int)DAT_007a8de4 + local_20 * 4) =
                                                     uVar13;
                                                FUN_0049ecb0(&DAT_007148e4,local_20,
                                                             *(undefined4 *)
                                                              ((int)DAT_007a8de4 + local_20 * 4),0,
                                                             0x1000000);
                                              }
                                              else if (local_30 == 0x69) {
                                                local_38 = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(s_Num_Clothes_007148ec,local_20,
                                                             local_38,0,8);
                                                if (0 < (int)local_38) {
                                                  DAT_007a8db8[local_20 * 2] = local_38;
                                                  pvVar12 = operator_new__(-(uint)((int)((ulonglong)
                                                                                         local_38 *
                                                                                         2 >> 0x20)
                                                                                  != 0) |
                                                                           (uint)((ulonglong)
                                                                                  local_38 * 2));
                                                  DAT_007a8db8[local_20 * 2 + 1] = (uint)pvVar12;
                                                  for (local_3c = 0; local_3c < (int)local_38;
                                                      local_3c = local_3c + 1) {
                                                    uVar8 = FUN_0049c8a0(&local_24);
                                                    puVar14 = (undefined2 *)FUN_004a1ae0(local_3c);
                                                    *puVar14 = uVar8;
                                                    iVar15 = DAT_007a8df8 - 1;
                                                    uVar13 = 0;
                                                    puVar14 = (undefined2 *)FUN_004a1ae0(local_3c);
                                                    FUN_0049ecb0(s_Clothes_sprite_number_007148f8,
                                                                 local_20,*puVar14,uVar13,iVar15);
                                                  }
                                                }
                                              }
                                              else if (local_30 == 0x6a) {
                                                for (local_54 = 0; local_54 < 5;
                                                    local_54 = local_54 + 1) {
                                                  uVar8 = FUN_0049c8a0(&local_24);
                                                  local_4c[local_54] = uVar8;
                                                  FUN_0049ecb0(s_Weapon_sprite_number_00714910,
                                                               local_20,local_4c[local_54],0,
                                                               DAT_007a8df8 - 1);
                                                }
                                                pvVar12 = operator_new(10);
                                                local_8._0_1_ = 3;
                                                if (pvVar12 == (void *)0x0) {
                                                  local_1a4 = 0;
                                                }
                                                else {
                                                  local_1a4 = FUN_0049ec30(local_4c);
                                                }
                                                local_8 = (uint)local_8._1_3_ << 8;
                                                FUN_004a1a40(local_20,local_1a4);
                                              }
                                              else if (local_30 == 0x6b) {
                                                uVar13 = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(&DAT_00714928,local_20,uVar13,0,4);
                                                iVar15 = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(&DAT_00714930,local_20,iVar15,0,4);
                                                local_5c = (byte)(iVar15 << 4) | (byte)uVar13;
                                                *(byte *)((int)DAT_007a8ddc + local_20) = local_5c;
                                              }
                                              else if (local_30 == 0x6c) {
                                                uVar6 = FUN_0049c8a0(&local_24);
                                                *(undefined1 *)((int)DAT_007a8de0 + local_20) =
                                                     uVar6;
                                                FUN_0049ecb0(s_Flying_Type_00714938,local_20,
                                                             *(undefined1 *)
                                                              ((int)DAT_007a8de0 + local_20),0,2);
                                              }
                                              else if (local_30 == 0x6d) {
                                                uVar6 = FUN_0049c8a0(&local_24);
                                                *(undefined1 *)((int)DAT_007a8dd8 + local_20) =
                                                     uVar6;
                                                FUN_0049ecb0(s_Immaterial_Type_00714944,local_20,
                                                             *(undefined1 *)
                                                              ((int)DAT_007a8dd8 + local_20),0,8);
                                                uVar8 = FUN_0049c8a0(&local_24);
                                                *(undefined2 *)((int)DAT_007a8dcc + local_20 * 2) =
                                                     uVar8;
                                                FUN_0049ecb0(s_Chain_sprite_00714954,local_20,
                                                             (int)*(short *)((int)DAT_007a8dcc +
                                                                            local_20 * 2),0xffffffff
                                                             ,DAT_007a8df8 - 1);
                                              }
                                              else if (local_30 == 0x6e) {
                                                local_2c = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(s_Frame_Rate_00714964,local_20,local_2c
                                                             ,0,0x78);
                                              }
                                              else if (local_30 == 0x6f) {
                                                uVar6 = FUN_0049c8a0(&local_24);
                                                *(undefined1 *)((int)DAT_007a8dd4 + local_20) =
                                                     uVar6;
                                                FUN_0049ecb0(s_Stride_Table_00714970,local_20,
                                                             *(undefined1 *)
                                                              ((int)DAT_007a8dd4 + local_20),0,4);
                                              }
                                              else if (local_30 == 0x70) {
                                                uVar8 = FUN_0049c8a0(&local_24);
                                                *(undefined2 *)((int)DAT_007a8dd0 + local_20 * 2) =
                                                     uVar8;
                                                FUN_0049ecb0(s_Furniture_00714980,local_20,
                                                             (int)*(short *)((int)DAT_007a8dd0 +
                                                                            local_20 * 2),0xffffffff
                                                             ,DAT_007a8df8 - 1);
                                              }
                                              else if (local_30 == 0x71) {
                                                uVar8 = FUN_0049c8a0(&local_24);
                                                *(undefined2 *)((int)DAT_007a8dc4 + local_20 * 2) =
                                                     uVar8;
                                                FUN_0049ecb0(s_MorphEffect_0071498c,local_20,
                                                             *(undefined2 *)
                                                              ((int)DAT_007a8dc4 + local_20 * 2),0,
                                                             DAT_007a8df8 - 1);
                                              }
                                              else if (local_30 == 0x72) {
                                                uVar13 = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(s_FurnitureSize_00714998,local_20,
                                                             uVar13,0,9);
                                                local_60 = (undefined1)uVar13;
                                                *(undefined1 *)((int)DAT_007a8dc0 + local_20) =
                                                     local_60;
                                              }
                                              else if (local_30 == 0x73) {
                                                local_28 = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(s_smooth_walking_007149a8,local_20,
                                                             local_28,1,2);
                                              }
                                              else if (local_30 == 0x74) {
                                                uVar13 = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(s_FurnitureDir_007149b8,local_20,uVar13
                                                             ,0,8);
                                              }
                                              else if (local_30 == 0x75) {
                                                uVar13 = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(s_CropLev_007149c8,local_20,uVar13,0,8)
                                                ;
                                              }
                                              else if (local_30 == 0x76) {
                                                uVar13 = FUN_0049c8a0(&local_24);
                                                FUN_0049ecb0(s_Switching_Sprite_Type_007149d0,
                                                             local_20,uVar13,0,1);
                                                local_6c = (undefined1)uVar13;
                                                *(undefined1 *)((int)DAT_007a8dbc + local_20) =
                                                     local_6c;
                                              }
                                              else {
                                                if ((((((local_30 == 0) || (local_30 == 4)) ||
                                                      (local_30 == 0xb)) ||
                                                     ((local_30 == 0x14 || (local_30 == 0x18)))) ||
                                                    ((local_30 == 0x28 ||
                                                     ((local_30 == 0x2e || (local_30 == 0x32))))))
                                                   || ((local_30 == 0x36 ||
                                                       (((local_30 == 0x3a || (local_30 == 0x3e)) ||
                                                        (local_30 == 0x53)))))) {
                                                  bVar4 = true;
                                                }
                                                else {
                                                  bVar4 = false;
                                                }
                                                FUN_0049ecb0(s_Action_007149e8,local_20,local_30,0,
                                                             0x7a);
                                                if (*local_24 == '=') {
                                                  iVar15 = FUN_0049c8a0(&local_24);
                                                  FUN_0049ecb0(s_Action_alias_number_007149f0,
                                                               local_20,iVar15,0,DAT_007a8df8 - 1);
                                                  *(undefined1 *)
                                                   ((int)DAT_009dfecc +
                                                   local_30 * 8 + local_20 * 0x3d8) =
                                                       *(undefined1 *)
                                                        ((int)DAT_009dfecc +
                                                        local_30 * 8 + iVar15 * 0x3d8);
                                                  *(undefined1 *)
                                                   ((int)DAT_009dfecc +
                                                   local_30 * 8 + local_20 * 0x3d8 + 1) =
                                                       *(undefined1 *)
                                                        ((int)DAT_009dfecc +
                                                        local_30 * 8 + iVar15 * 0x3d8 + 1);
                                                  uVar11 = (uint)*(char *)((int)DAT_009dfecc +
                                                                          local_30 * 8 +
                                                                          local_20 * 0x3d8 + 1);
                                                  if (*(int *)((int)DAT_009dfecc +
                                                              local_30 * 8 + local_20 * 0x3d8 + 4)
                                                      == 0) {
                                                    local_1ac = operator_new__(-(uint)((int)((
                                                  ulonglong)uVar11 * 0x20 >> 0x20) != 0) |
                                                  (uint)((ulonglong)uVar11 * 0x20));
                                                  local_8._0_1_ = 4;
                                                  if (local_1ac == (void *)0x0) {
                                                    local_1ac = (void *)0x0;
                                                  }
                                                  else {
                                                    _vector_constructor_iterator_
                                                              (local_1ac,0x20,uVar11,FUN_0049ec80);
                                                  }
                                                  local_8 = (uint)local_8._1_3_ << 8;
                                                  *(void **)((int)DAT_009dfecc +
                                                            local_30 * 8 + local_20 * 0x3d8 + 4) =
                                                       local_1ac;
                                                  for (local_7c = 0; local_7c < (int)uVar11;
                                                      local_7c = local_7c + 1) {
                                                    iVar16 = FUN_00447470(iVar15,local_30);
                                                    iVar17 = FUN_00447470(local_20,local_30);
                                                    puVar21 = (undefined4 *)
                                                              (iVar16 + local_7c * 0x20);
                                                    puVar22 = (undefined4 *)
                                                              (iVar17 + local_7c * 0x20);
                                                    for (iVar18 = 8; iVar18 != 0;
                                                        iVar18 = iVar18 + -1) {
                                                      *puVar22 = *puVar21;
                                                      puVar21 = puVar21 + 1;
                                                      puVar22 = puVar22 + 1;
                                                    }
                                                    iVar16 = FUN_00447470(local_20,local_30);
                                                    local_74 = (undefined2)iVar15;
                                                    *(undefined2 *)(iVar16 + 0x10 + local_7c * 0x20)
                                                         = local_74;
                                                  }
                                                  }
                                                }
                                                else {
                                                  uVar6 = FUN_0049c8a0(&local_24);
                                                  *(undefined1 *)
                                                   ((int)DAT_009dfecc +
                                                   local_30 * 8 + local_20 * 0x3d8) = uVar6;
                                                  FUN_0049ecb0(s_direcitional_00714a38,local_20,
                                                               (int)*(char *)((int)DAT_009dfecc +
                                                                             local_30 * 8 +
                                                                             local_20 * 0x3d8),0,1);
                                                  uVar11 = FUN_0049c8a0(&local_24);
                                                  FUN_0049ecb0(s_Number_of_action_frame_00714a48,
                                                               local_20,uVar11,0,0x50);
                                                  local_80 = (undefined1)uVar11;
                                                  *(undefined1 *)
                                                   ((int)DAT_009dfecc +
                                                   local_30 * 8 + local_20 * 0x3d8 + 1) = local_80;
                                                  if (*(int *)((int)DAT_009dfecc +
                                                              local_30 * 8 + local_20 * 0x3d8 + 4)
                                                      == 0) {
                                                    local_1b0 = operator_new__(-(uint)((int)((
                                                  ulonglong)uVar11 * 0x20 >> 0x20) != 0) |
                                                  (uint)((ulonglong)uVar11 * 0x20));
                                                  local_8._0_1_ = 5;
                                                  if (local_1b0 == (void *)0x0) {
                                                    local_1b0 = (void *)0x0;
                                                  }
                                                  else {
                                                    _vector_constructor_iterator_
                                                              (local_1b0,0x20,uVar11,FUN_0049ec80);
                                                  }
                                                  local_8 = (uint)local_8._1_3_ << 8;
                                                  *(void **)((int)DAT_009dfecc +
                                                            local_30 * 8 + local_20 * 0x3d8 + 4) =
                                                       local_1b0;
                                                  }
                                                  for (local_84 = 0; local_84 < (int)uVar11;
                                                      local_84 = local_84 + 1) {
                                                    uVar9 = FUN_0049c8a0(&local_24);
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    *(ushort *)(iVar15 + local_84 * 0x20) =
                                                         uVar9 ^ 0x1951;
                                                    if (*(char *)((int)DAT_009dfecc +
                                                                 local_30 * 8 + local_20 * 0x3d8) ==
                                                        '\0') {
                                                      iVar15 = FUN_00447470(local_20,local_30,
                                                                            0xffffffff,
                                                                            *(ushort *)
                                                                             ((int)DAT_007a8df4 +
                                                                             local_20 * 2) - 1);
                                                      FUN_0049ecb0(
                                                  s_Sprite_file_number_first_00714ab0,local_20,
                                                  (int)*(short *)(iVar15 + local_84 * 0x20));
                                                  }
                                                  else {
                                                    iVar15 = FUN_00447470(local_20,local_30,
                                                                          0xffffffff,
                                                                          *(ushort *)
                                                                           ((int)DAT_007a8df4 +
                                                                           local_20 * 2) - 4);
                                                    FUN_0049ecb0(s_Sprite_file_number_first_00714a94
                                                                 ,local_20,
                                                                 (int)*(short *)(iVar15 + local_84 *
                                                                                          0x20));
                                                  }
                                                  bVar7 = FUN_0049c8a0(&local_24);
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(byte *)(iVar15 + 0x15 + local_84 * 0x20) =
                                                       bVar7 ^ 0x2b;
                                                  iVar15 = FUN_00447470(local_20,local_30,0,0x50);
                                                  FUN_0049ecb0(s_Sprite_file_number_second_00714acc,
                                                               local_20,(int)*(char *)(iVar15 + 0x15
                                                                                      + local_84 *
                                                                                        0x20));
                                                  iVar15 = FUN_0049c8a0(&local_24);
                                                  local_90 = (iVar15 * 1000) / local_2c;
                                                  if ((DAT_007a9024 != 0) && (bVar4)) {
                                                    local_90 = (local_90 * DAT_007a9024) / 100;
                                                  }
                                                  iVar16 = FUN_00447470(local_20,local_30);
                                                  *(ushort *)(iVar16 + 0xe + local_84 * 0x20) =
                                                       (ushort)local_90 ^ 0x1812;
                                                  FUN_0049ecb0(s_Action_delay_00714ae8,local_20,
                                                               iVar15,0,0x100);
                                                  for (local_94 = 0; local_94 < 5;
                                                      local_94 = local_94 + 1) {
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    *(undefined2 *)
                                                     (iVar15 + local_84 * 0x20 + 2 + local_94 * 2) =
                                                         0;
                                                  }
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined2 *)(iVar15 + 0xc + local_84 * 0x20) =
                                                       0;
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined1 *)(iVar15 + 0x14 + local_84 * 0x20) =
                                                       0;
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined1 *)(iVar15 + 0x16 + local_84 * 0x20) =
                                                       0;
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined2 *)(iVar15 + 0x10 + local_84 * 0x20) =
                                                       0xffff;
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined2 *)(iVar15 + 0x12 + local_84 * 0x20) =
                                                       0xffff;
                                                  local_88 = 0;
                                                  if (*local_24 == '<') {
                                                    while (*local_24 == '<') {
                                                      if (local_88 < 5) {
                                                        uVar8 = FUN_0049c8a0(&local_24);
                                                        iVar15 = FUN_00447470(local_20,local_30);
                                                        *(undefined2 *)
                                                         (iVar15 + local_84 * 0x20 + 2 +
                                                         local_88 * 2) = uVar8;
                                                        iVar15 = FUN_00447470(local_20,local_30,0,
                                                                              0x7fff);
                                                        FUN_0049ecb0(s_Sound_file_number_00714af8,
                                                                     local_20,(int)*(short *)(iVar15
                                                                                              + 
                                                  local_84 * 0x20 + 2 + local_88 * 2));
                                                  local_88 = local_88 + 1;
                                                  }
                                                  else {
                                                    FUN_0049c8a0(&local_24);
                                                    FUN_0049ecb0(s_Redundant_sound_00714b0c,local_20
                                                                 ,0,1,0);
                                                  }
                                                  }
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined1 *)(iVar15 + 0x14 + local_84 * 0x20) =
                                                       0;
                                                  }
                                                  else if (*local_24 == '[') {
                                                    while (*local_24 == '[') {
                                                      if (local_88 < 5) {
                                                        uVar8 = FUN_0049c8a0(&local_24);
                                                        iVar15 = FUN_00447470(local_20,local_30);
                                                        *(undefined2 *)
                                                         (iVar15 + local_84 * 0x20 + 2 +
                                                         local_88 * 2) = uVar8;
                                                        iVar15 = FUN_00447470(local_20,local_30,0,
                                                                              0x7fff);
                                                        FUN_0049ecb0(s_Sound_file_number_00714b1c,
                                                                     local_20,(int)*(short *)(iVar15
                                                                                              + 
                                                  local_84 * 0x20 + 2 + local_88 * 2));
                                                  local_88 = local_88 + 1;
                                                  }
                                                  else {
                                                    FUN_0049c8a0(&local_24);
                                                    FUN_0049ecb0(s_Redundant_sound_00714b30,local_20
                                                                 ,0,1,0);
                                                  }
                                                  }
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined1 *)(iVar15 + 0x14 + local_84 * 0x20) =
                                                       1;
                                                  }
                                                  else if (*local_24 == '^') {
                                                    while (*local_24 == '^') {
                                                      if (local_88 < 5) {
                                                        iVar15 = FUN_00447470(local_20,local_30);
                                                        psVar1 = (short *)(iVar15 + local_84 * 0x20
                                                                           + 2 + local_88 * 2);
                                                        sVar10 = FUN_0049c8a0(&local_24);
                                                        *psVar1 = sVar10;
                                                        iVar15 = (int)*psVar1;
                                                        if (DAT_009df568 < iVar15) {
                                                          DAT_009df568 = iVar15;
                                                        }
                                                        iVar15 = FUN_00447470(local_20,local_30,0,
                                                                              0x7fff);
                                                        FUN_0049ecb0(s_Sound_file_number_00714b40,
                                                                     local_20,(int)*(short *)(iVar15
                                                                                              + 
                                                  local_84 * 0x20 + 2 + local_88 * 2));
                                                  local_88 = local_88 + 1;
                                                  }
                                                  else {
                                                    FUN_0049c8a0(&local_24);
                                                    FUN_0049ecb0(s_Redundant_sound_00714b54,local_20
                                                                 ,0,1,0);
                                                  }
                                                  }
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined1 *)(iVar15 + 0x14 + local_84 * 0x20) =
                                                       2;
                                                  }
                                                  iVar15 = FUN_00447470(local_20,local_30);
                                                  *(undefined2 *)(iVar15 + 0xc + local_84 * 0x20) =
                                                       (undefined2)local_88;
                                                  if (*local_24 == ']') {
                                                    uVar8 = FUN_0049c8a0(&local_24);
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    *(undefined2 *)(iVar15 + 0x12 + local_84 * 0x20)
                                                         = uVar8;
                                                    iVar15 = FUN_00447470(local_20,local_30,0,
                                                                          DAT_007a8df8 - 1);
                                                    FUN_0049ecb0(s_Effect_Sprite_00714b64,local_20,
                                                                 (int)*(short *)(iVar15 + 0x12 +
                                                                                local_84 * 0x20));
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    pbVar2 = (byte *)(iVar15 + 0x16 +
                                                                     local_84 * 0x20);
                                                    *pbVar2 = *pbVar2 | 4;
                                                  }
                                                  else if (*local_24 == '{') {
                                                    uVar8 = FUN_0049c8a0(&local_24);
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    *(undefined2 *)(iVar15 + 0x12 + local_84 * 0x20)
                                                         = uVar8;
                                                    iVar15 = FUN_00447470(local_20,local_30,0,0x7fff
                                                                         );
                                                    FUN_0049ecb0(s_Fade_in_00714b74,local_20,
                                                                 (int)*(short *)(iVar15 + 0x12 +
                                                                                local_84 * 0x20));
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    pbVar2 = (byte *)(iVar15 + 0x16 +
                                                                     local_84 * 0x20);
                                                    *pbVar2 = *pbVar2 | 8;
                                                  }
                                                  else if (*local_24 == '}') {
                                                    uVar8 = FUN_0049c8a0(&local_24);
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    *(undefined2 *)(iVar15 + 0x12 + local_84 * 0x20)
                                                         = uVar8;
                                                    iVar15 = FUN_00447470(local_20,local_30,0,0x7fff
                                                                         );
                                                    FUN_0049ecb0(s_Fade_out_00714b7c,local_20,
                                                                 (int)*(short *)(iVar15 + 0x12 +
                                                                                local_84 * 0x20));
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    pbVar2 = (byte *)(iVar15 + 0x16 +
                                                                     local_84 * 0x20);
                                                    *pbVar2 = *pbVar2 | 0x10;
                                                  }
                                                  if (*local_24 == '!') {
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    pbVar2 = (byte *)(iVar15 + 0x16 +
                                                                     local_84 * 0x20);
                                                    *pbVar2 = *pbVar2 | 1;
                                                    local_24 = local_24 + 1;
                                                  }
                                                  if (*local_24 == '>') {
                                                    iVar15 = FUN_00447470(local_20,local_30);
                                                    pbVar2 = (byte *)(iVar15 + 0x16 +
                                                                     local_84 * 0x20);
                                                    *pbVar2 = *pbVar2 | 2;
                                                    local_24 = local_24 + 1;
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          } while (*local_24 != '\0');
                                          for (local_9c = 0; local_9c < 8; local_9c = local_9c + 1)
                                          {
                                            iVar15 = *(int *)(&DAT_00765f48 + local_9c * 8);
                                            iVar16 = *(int *)(&DAT_00765f4c + local_9c * 8);
                                            iVar17 = FUN_00447470(local_20,iVar16);
                                            if ((iVar17 != 0) &&
                                               (iVar17 = FUN_00447470(local_20,iVar15), iVar17 == 0)
                                               ) {
                                              *(undefined1 *)
                                               ((int)DAT_009dfecc + iVar15 * 8 + local_20 * 0x3d8) =
                                                   *(undefined1 *)
                                                    ((int)DAT_009dfecc +
                                                    iVar16 * 8 + local_20 * 0x3d8);
                                              *(undefined1 *)
                                               ((int)DAT_009dfecc +
                                               iVar15 * 8 + local_20 * 0x3d8 + 1) =
                                                   *(undefined1 *)
                                                    ((int)DAT_009dfecc +
                                                    iVar16 * 8 + local_20 * 0x3d8 + 1);
                                              uVar11 = (uint)*(char *)((int)DAT_009dfecc +
                                                                      iVar16 * 8 +
                                                                      local_20 * 0x3d8 + 1);
                                              local_1cc = operator_new__(-(uint)((int)((ulonglong)
                                                                                       uVar11 * 0x20
                                                                                      >> 0x20) != 0)
                                                                         | (uint)((ulonglong)uVar11
                                                                                 * 0x20));
                                              local_8._0_1_ = 6;
                                              if (local_1cc == (void *)0x0) {
                                                local_1cc = (void *)0x0;
                                              }
                                              else {
                                                _vector_constructor_iterator_
                                                          (local_1cc,0x20,uVar11,FUN_0049ec80);
                                              }
                                              local_8 = (uint)local_8._1_3_ << 8;
                                              *(void **)((int)DAT_009dfecc +
                                                        iVar15 * 8 + local_20 * 0x3d8 + 4) =
                                                   local_1cc;
                                              for (local_ac = 0; local_ac < (int)uVar11;
                                                  local_ac = local_ac + 1) {
                                                iVar17 = FUN_00447470(local_20,iVar16);
                                                iVar18 = FUN_00447470(local_20,iVar15);
                                                puVar21 = (undefined4 *)(iVar17 + local_ac * 0x20);
                                                puVar22 = (undefined4 *)(iVar18 + local_ac * 0x20);
                                                for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1)
                                                {
                                                  *puVar22 = *puVar21;
                                                  puVar21 = puVar21 + 1;
                                                  puVar22 = puVar22 + 1;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        DAT_007a8d9c = FUN_0049c970();
                                        lVar3 = (ulonglong)(DAT_009df568 + 1) * 0x34;
                                        DAT_009df550 = operator_new__(-(uint)((int)((ulonglong)lVar3
                                                                                   >> 0x20) != 0) |
                                                                      (uint)lVar3);
                                        memset(DAT_009df550,0,(DAT_009df568 + 1) * 0x34);
                                        local_8 = 0xffffffff;
                                        FUN_00577020();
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
LAB_0049ec06:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 49ec30  FUN_0049ec30  size=66 ===== */

int __thiscall FUN_0049ec30(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
    *(undefined2 *)(param_1 + local_8 * 2) = *(undefined2 *)(param_2 + local_8 * 2);
  }
  return param_1;
}



/* ===== 49ec80  FUN_0049ec80  size=34 ===== */

int __fastcall FUN_0049ec80(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return param_1;
}



/* ===== 49ecb0  FUN_0049ecb0  size=5 ===== */

void FUN_0049ecb0(void)

{
  return;
}



/* ===== 49ecc0  FID_conflict:`vector_deleting_destructor'  size=106 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall std::__non_rtti_object::`vector deleting destructor'(unsigned
   int)
    public: virtual void * __thiscall std::bad_cast::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall std::bad_typeid::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
     7 names - too many to list
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void * __thiscall FID_conflict__vector_deleting_destructor_(void *param_1,uint param_2)

{
  if ((param_2 & 2) == 0) {
    FUN_004a1aa0();
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  else {
    _eh_vector_destructor_iterator_(param_1,8,*(int *)((int)param_1 + -4),FUN_004a1aa0);
    if ((param_2 & 1) != 0) {
      operator_delete__((void *)((int)param_1 + -4));
    }
    param_1 = (void *)((int)param_1 + -4);
  }
  return param_1;
}



/* ===== 49ed30  FUN_0049ed30  size=2836 ===== */

void FUN_0049ed30(void)

{
  char cVar1;
  uint uVar2;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_190;
  char *local_158;
  char *local_154;
  char *local_150;
  char *local_14c;
  char *local_148;
  char *local_144;
  char *local_140;
  char *local_13c;
  char *local_138;
  char *local_134;
  int local_130;
  undefined1 local_12c [4];
  char local_128 [128];
  char *local_a8;
  int local_a4;
  char local_a0 [68];
  int local_5c;
  char local_58 [68];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed4ce;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar2;
  cVar1 = FUN_005770e0(s_itemextra_tbl_00714b88,0);
  if (cVar1 != '\0') {
    DAT_007a912c = operator_new__(-(uint)((int)((ulonglong)DAT_007aa918 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)DAT_007aa918 * 4));
    for (local_5c = 0; local_5c < (int)DAT_007aa918; local_5c = local_5c + 1) {
      *(undefined4 *)((int)DAT_007a912c + local_5c * 4) = 0;
    }
    for (local_5c = 0; local_5c < DAT_009dfd34; local_5c = local_5c + 1) {
      local_a8 = (char *)FUN_004021a0(local_5c);
      local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40,uVar2);
      local_a4 = atoi(local_a0);
      if (local_a4 < (int)DAT_007aa918) {
        if ((*(int *)((int)DAT_007a912c + local_a4 * 4) != 0) &&
           (*(int *)(*(int *)((int)DAT_007a912c + local_a4 * 4) + 0x1c) != 0)) {
          sprintf(local_128,s_ItemExtra_tbl__d_icon_duplicate_a_00714b98,local_a4);
          FUN_004f0a10(local_128,1);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        sVar3 = strlen(local_a8);
        if ((sVar3 != 0) && (*(int *)((int)DAT_007a912c + local_a4 * 4) == 0)) {
          pvVar4 = operator_new(0x20);
          local_8 = 0;
          if (pvVar4 == (void *)0x0) {
            local_190 = 0;
          }
          else {
            local_190 = FUN_004a6040();
          }
          local_8 = 0xffffffff;
          *(undefined4 *)((int)DAT_007a912c + local_a4 * 4) = local_190;
        }
        while (sVar3 = strlen(local_a8), sVar3 != 0) {
          local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
          iVar5 = strcmp(local_a0,s_screen_00714bcc);
          if (iVar5 == 0) {
            local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
            sprintf(local_58,s__s_tbt_00714bd4,local_a0);
            local_130 = FUN_004a0630(local_58);
            if (*(int *)(&DAT_007a8878 + local_130 * 4) != 0) {
              uVar6 = FUN_004684a0(local_58,local_12c,0);
              *(undefined4 *)(*(int *)((int)DAT_007a912c + local_a4 * 4) + 0x1c) = uVar6;
            }
            if (*(int *)(*(int *)((int)DAT_007a912c + local_a4 * 4) + 0x1c) == 0) {
              uVar6 = FUN_004684a0(local_58,local_12c,0);
              *(undefined4 *)(*(int *)((int)DAT_007a912c + local_a4 * 4) + 0x1c) = uVar6;
            }
            if ((*(int *)(*(int *)((int)DAT_007a912c + local_a4 * 4) + 0x1c) != 0) &&
               (DAT_007a226c != '\0')) {
              FUN_0049c470(*(undefined4 *)(*(int *)((int)DAT_007a912c + local_a4 * 4) + 0x1c));
            }
          }
          else {
            iVar5 = strcmp(local_a0,(char *)&PTR_DAT_00714bdc);
            if (iVar5 == 0) {
              local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
              iVar5 = strcmp(local_a0,s_weapon_00714be0);
              if (iVar5 == 0) {
                **(undefined4 **)((int)DAT_007a912c + local_a4 * 4) = 1;
              }
              else {
                iVar5 = strcmp(local_a0,s_armor_00714be8);
                if (iVar5 == 0) {
                  **(undefined4 **)((int)DAT_007a912c + local_a4 * 4) = 2;
                }
              }
            }
            else {
              iVar5 = strcmp(local_a0,s_hitBonus_00714bf0);
              if (iVar5 == 0) {
                local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                sprintf(local_58,s__1124__s_00714bfc,local_a0);
                sVar3 = strlen(local_58);
                local_134 = operator_new__(sVar3 + 1);
                strcpy(local_134,local_58);
                FUN_00440600(&local_134);
              }
              else {
                iVar5 = strcmp(local_a0,s_dmgBonus_00714c08);
                if (iVar5 == 0) {
                  local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                  sprintf(local_58,s__1125__s_00714c14,local_a0);
                  sVar3 = strlen(local_58);
                  local_138 = operator_new__(sVar3 + 1);
                  strcpy(local_138,local_58);
                  FUN_00440600(&local_138);
                }
                else {
                  iVar5 = strcmp(local_a0,s_spBonus_00714c20);
                  if (iVar5 == 0) {
                    local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                    sprintf(local_58,s__1139__s_00714c28,local_a0);
                    sVar3 = strlen(local_58);
                    local_13c = operator_new__(sVar3 + 1);
                    strcpy(local_13c,local_58);
                    FUN_00440600(&local_13c);
                  }
                  else {
                    iVar5 = strcmp(local_a0,s_expBonus_00714c34);
                    if (iVar5 == 0) {
                      local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                      sprintf(local_58,s__6134__s_00714c40,local_a0);
                      sVar3 = strlen(local_58);
                      local_140 = operator_new__(sVar3 + 1);
                      strcpy(local_140,local_58);
                      FUN_00440600(&local_140);
                    }
                    else {
                      iVar5 = strcmp(local_a0,&DAT_00714c4c);
                      if (iVar5 == 0) {
                        local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                        sprintf(local_58,s__1082__s_00714c50,local_a0);
                        sVar3 = strlen(local_58);
                        local_144 = operator_new__(sVar3 + 1);
                        strcpy(local_144,local_58);
                        FUN_00440600(&local_144);
                      }
                      else {
                        iVar5 = strcmp(local_a0,s_mrBonus_00714c5c);
                        if (iVar5 == 0) {
                          local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                          sprintf(local_58,s__1150__s_00714c64,local_a0);
                          sVar3 = strlen(local_58);
                          local_148 = operator_new__(sVar3 + 1);
                          strcpy(local_148,local_58);
                          FUN_00440600(&local_148);
                        }
                        else {
                          iVar5 = strcmp(local_a0,s_intBonus_00714c70);
                          if (iVar5 == 0) {
                            local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                            sprintf(local_58,s__1135__s_00714c7c,local_a0);
                            sVar3 = strlen(local_58);
                            local_14c = operator_new__(sVar3 + 1);
                            strcpy(local_14c,local_58);
                            FUN_00440600(&local_14c);
                          }
                          else {
                            iVar5 = strcmp(local_a0,s_wisBonus_00714c88);
                            if (iVar5 == 0) {
                              local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                              sprintf(local_58,s__1134__s_00714c94,local_a0);
                              sVar3 = strlen(local_58);
                              local_150 = operator_new__(sVar3 + 1);
                              strcpy(local_150,local_58);
                              FUN_00440600(&local_150);
                            }
                            else {
                              iVar5 = strcmp(local_a0,s_strBonus_00714ca0);
                              if (iVar5 == 0) {
                                local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                                sprintf(local_58,s__1131__s_00714cac,local_a0);
                                sVar3 = strlen(local_58);
                                local_154 = operator_new__(sVar3 + 1);
                                strcpy(local_154,local_58);
                                FUN_00440600(&local_154);
                              }
                              else {
                                iVar5 = strcmp(local_a0,s_dexBonus_00714cb8);
                                if (iVar5 == 0) {
                                  local_a8 = (char *)FUN_00576600(local_a8,local_a0,0x40);
                                  sprintf(local_58,s__1132__s_00714cc4,local_a0);
                                  sVar3 = strlen(local_58);
                                  local_158 = operator_new__(sVar3 + 1);
                                  strcpy(local_158,local_58);
                                  FUN_00440600(&local_158);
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
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 49f850  FUN_0049f850  size=344 ===== */

void FUN_0049f850(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  int local_68;
  uint local_64 [3];
  char local_58 [68];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed508;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar2;
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)local_64);
  local_8 = 0;
  cVar1 = FUN_005770e0(s_itemquest_tbl_00714cd0,0);
  if (cVar1 == '\0') {
    local_8 = 0xffffffff;
    FUN_00577020(uVar2);
  }
  else {
    DAT_007a9028 = local_64[0];
    DAT_007a902c = operator_new__(-(uint)((int)((ulonglong)local_64[0] * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)local_64[0] * 8));
    for (local_68 = 0; local_68 < (int)DAT_007a9028; local_68 = local_68 + 1) {
      uVar3 = FUN_004021a0(local_68);
      uVar3 = FUN_00576600(uVar3,local_58,0x40);
      iVar4 = atoi(local_58);
      *(int *)((int)DAT_007a902c + local_68 * 8) = iVar4;
      FUN_00576600(uVar3,local_58,0x40);
      iVar4 = atoi(local_58);
      *(int *)((int)DAT_007a902c + local_68 * 8 + 4) = iVar4;
    }
    local_8 = 0xffffffff;
    FUN_00577020(uVar2);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 49f9b0  FUN_0049f9b0  size=1002 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0049f9b0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *local_1c;
  undefined4 local_10;
  char *local_c;
  int local_8;
  
  local_c = (char *)FUN_004684a0(s_list_til_00714ce0,&local_10,1);
  if (local_c == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_004c1240(local_10);
    DAT_007a8e04 = atoi(local_c);
    operator_delete(local_c);
    if ((int)DAT_007a8e04 < 1) {
      uVar2 = 0;
    }
    else {
      DAT_007a8e08 = operator_new__(-(uint)((int)((ulonglong)DAT_007a8e04 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)DAT_007a8e04 * 4));
      memset(DAT_007a8e08,0,DAT_007a8e04 << 2);
      cVar1 = FUN_0049ca30();
      if (cVar1 == '\0') {
        uVar2 = 0;
      }
      else {
        FUN_004aa2e0();
        FUN_004aa1f0();
        for (local_8 = 0; local_8 < 0x30; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df9e0 + local_8 * 4) = (int)*(short *)(&DAT_00765d80 + local_8 * 2);
        }
        for (local_8 = 0x30; local_8 < 0x38; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df9e0 + local_8 * 4) = (int)*(short *)(local_8 * 2 + 0x765e00);
        }
        for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df788 + local_8 * 4) = (int)*(short *)(&DAT_00765d80 + local_8 * 2);
        }
        for (local_8 = 0x10; local_8 < 0x14; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df788 + local_8 * 4) = (int)*(short *)(local_8 * 2 + 0x765e20);
        }
        for (local_8 = 0x18; local_8 < 0x1c; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df788 + local_8 * 4) = (int)*(short *)(local_8 * 2 + 0x765e18);
        }
        for (local_8 = 0x20; local_8 < 0x24; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df788 + local_8 * 4) = (int)*(short *)(local_8 * 2 + 0x765e10);
        }
        _DAT_009df7d8 = (int)DAT_00765e58;
        _DAT_009df7f8 = (int)DAT_00765e5a;
        _DAT_009df818 = (int)DAT_00765e5c;
        _DAT_009df828 = (int)DAT_00765dd2;
        _DAT_009df82c = (int)DAT_00765e5e;
        for (local_8 = 0; local_8 < 0x30; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df850 + local_8 * 4) = (int)*(short *)(&DAT_00765d80 + local_8 * 2);
        }
        for (local_8 = 0x30; local_8 < 99; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df850 + local_8 * 4) = (int)*(short *)(local_8 * 2 + 0x765e20);
        }
        for (local_8 = 0; local_8 < 0x50; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df648 + local_8 * 4) = (int)*(short *)(&DAT_00765d80 + local_8 * 2);
        }
        for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df608 + local_8 * 4) = (int)*(short *)(&DAT_00765ee8 + local_8 * 2);
        }
        _DAT_009df644 = (int)DAT_00765dd2;
        for (local_8 = 0; local_8 < 0x15; local_8 = local_8 + 1) {
          *(int *)(&DAT_009df5b0 + local_8 * 4) = (int)*(short *)(&DAT_00765f10 + local_8 * 2);
        }
        _DAT_009df600 = (int)DAT_00765dd2;
        iVar3 = FUN_004a0630(s_list_ico_00714cec);
        local_1c = (char *)0x0;
        if (*(int *)(&DAT_007a8878 + iVar3 * 4) != 0) {
          local_1c = (char *)FUN_004684a0(s_list_ico_00714cf8,&local_10,1);
        }
        if (local_1c == (char *)0x0) {
          local_1c = (char *)FUN_004684a0(s_list_ico_00714d04,&local_10,1);
        }
        if (local_1c == (char *)0x0) {
          uVar2 = 0;
        }
        else {
          FUN_004c1240(local_10);
          iVar3 = atoi(local_1c);
          operator_delete(local_1c);
          cVar1 = FUN_0049fda0(iVar3);
          if (cVar1 == '\0') {
            uVar2 = 0;
          }
          else {
            uVar2 = 1;
          }
        }
      }
    }
  }
  return uVar2;
}



/* ===== 49fda0  FUN_0049fda0  size=190 ===== */

undefined4 __thiscall FUN_0049fda0(uint *param_1,uint param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int local_8;
  
  *param_1 = param_2;
  if (0 < (int)param_2) {
    pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)param_2 * 4));
    param_1[1] = (uint)pvVar1;
    pvVar1 = operator_new__(param_2);
    param_1[2] = (uint)pvVar1;
    if (param_1[1] != 0) {
      for (local_8 = 0; local_8 < (int)param_2; local_8 = local_8 + 1) {
        *(undefined4 *)(param_1[1] + local_8 * 4) = 0;
        *(undefined1 *)(param_1[2] + local_8) = 0;
      }
      uVar2 = FUN_00458dd0(0);
      return uVar2;
    }
    if (param_1[1] == 0) {
      return 0;
    }
  }
  return 1;
}



/* ===== 49fe60  FUN_0049fe60  size=1234 ===== */

void FUN_0049fe60(void)

{
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_007a8e00 != (void *)0x0) {
    for (local_8 = 0; local_8 < DAT_007a8df8; local_8 = local_8 + 1) {
      if (*(int *)((int)DAT_007a8e00 + local_8 * 4) != 0) {
        for (local_c = 0; local_c < (int)(uint)*(ushort *)((int)DAT_007a8df4 + local_8 * 2);
            local_c = local_c + 1) {
          if (*(int *)(*(int *)((int)DAT_007a8e00 + local_8 * 4) + local_c * 4) != 0) {
            FUN_004a0340(1);
          }
        }
        operator_delete__(*(void **)((int)DAT_007a8e00 + local_8 * 4));
        *(undefined4 *)((int)DAT_007a8e00 + local_8 * 4) = 0;
      }
    }
    operator_delete(DAT_007a8e00);
    DAT_007a8e00 = (void *)0x0;
  }
  if (DAT_007a8db8 != 0) {
    if (DAT_007a8db8 != 0) {
      FID_conflict__vector_deleting_destructor_(3);
    }
    DAT_007a8db8 = 0;
  }
  if (DAT_007a8dfc != (void *)0x0) {
    for (local_10 = 0; local_10 < DAT_007a8df8; local_10 = local_10 + 1) {
      if (0 < *(int *)((int)DAT_007a8dfc + local_10 * 8)) {
        operator_delete__(*(void **)((int)DAT_007a8dfc + local_10 * 8 + 4));
      }
    }
    operator_delete__(DAT_007a8dfc);
  }
  if (DAT_007a8df4 != (void *)0x0) {
    operator_delete__(DAT_007a8df4);
    DAT_007a8df4 = (void *)0x0;
  }
  if (DAT_009dfecc != (void *)0x0) {
    for (local_14 = 0; local_14 < DAT_007a8df8; local_14 = local_14 + 1) {
      for (local_18 = 0; local_18 < 0x7b; local_18 = local_18 + 1) {
        if (*(int *)((int)DAT_009dfecc + local_18 * 8 + local_14 * 0x3d8 + 4) != 0) {
          operator_delete__(*(void **)((int)DAT_009dfecc + local_18 * 8 + local_14 * 0x3d8 + 4));
          *(undefined4 *)((int)DAT_009dfecc + local_18 * 8 + local_14 * 0x3d8 + 4) = 0;
        }
      }
    }
    operator_delete__(DAT_009dfecc);
  }
  if (DAT_009df550 != (void *)0x0) {
    operator_delete(DAT_009df550);
    DAT_009df550 = (void *)0x0;
  }
  if (DAT_007a8de8 != (void *)0x0) {
    operator_delete__(DAT_007a8de8);
    DAT_007a8de8 = (void *)0x0;
  }
  if (DAT_007a8dec != (void *)0x0) {
    operator_delete__(DAT_007a8dec);
    DAT_007a8dec = (void *)0x0;
  }
  if (DAT_007a8df0 != (void *)0x0) {
    operator_delete__(DAT_007a8df0);
    DAT_007a8df0 = (void *)0x0;
  }
  if (DAT_007a8de4 != (void *)0x0) {
    operator_delete__(DAT_007a8de4);
    DAT_007a8de4 = (void *)0x0;
  }
  if (DAT_007a8de0 != (void *)0x0) {
    operator_delete__(DAT_007a8de0);
    DAT_007a8de0 = (void *)0x0;
  }
  if (DAT_007a8ddc != (void *)0x0) {
    operator_delete__(DAT_007a8ddc);
    DAT_007a8ddc = (void *)0x0;
  }
  if (DAT_007a8dd4 != (void *)0x0) {
    operator_delete(DAT_007a8dd4);
    DAT_007a8dd4 = (void *)0x0;
  }
  if (DAT_007a8dd0 != (void *)0x0) {
    operator_delete__(DAT_007a8dd0);
    DAT_007a8dd0 = (void *)0x0;
  }
  if (DAT_007a8dd8 != (void *)0x0) {
    operator_delete__(DAT_007a8dd8);
    DAT_007a8dd8 = (void *)0x0;
  }
  if (DAT_007a8dcc != (void *)0x0) {
    operator_delete__(DAT_007a8dcc);
    DAT_007a8dcc = (void *)0x0;
  }
  if (DAT_007a8dc8 != (void *)0x0) {
    operator_delete__(DAT_007a8dc8);
    DAT_007a8dc8 = (void *)0x0;
  }
  if (DAT_007a8dc4 != (void *)0x0) {
    operator_delete__(DAT_007a8dc4);
    DAT_007a8dc4 = (void *)0x0;
  }
  if (DAT_007a8dc0 != (void *)0x0) {
    operator_delete__(DAT_007a8dc0);
    DAT_007a8dc0 = (void *)0x0;
  }
  if (DAT_007a8dbc != (void *)0x0) {
    operator_delete__(DAT_007a8dbc);
    DAT_007a8dbc = (void *)0x0;
  }
  return;
}



