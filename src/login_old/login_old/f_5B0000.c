/* ===== 840210  FUN_00840210  size=684 ===== */

undefined4 FUN_00840210(uint param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  wchar_t *_Source;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  puStack_c = &DAT_002f5ac0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x4350) = 0;
  if (((*(int *)(param_1 + 0x104a0) != 0) && (*(int *)(param_1 + 0x104a0) != 2)) &&
     ((param_2 != 0 || (*(char *)(param_1 + 0xf871) != '\0')))) {
    *(int *)(param_1 + 0x434c) = param_2;
    if ((param_3 == 0) && (param_4 == 0)) {
      *(undefined1 *)(param_1 + 0x411) = 0;
      *(undefined1 *)(param_1 + 0x374c) = 0;
    }
    else {
      uVar3 = FUN_008476e0(param_3);
      func_0x00cf7382(uVar3,uVar1 + 0x411);
      FUN_008412b0(uVar1 + 0x411);
      uVar3 = FUN_008476e0(param_4);
      func_0x00cd3344(uVar3,uVar1 + 0x374c);
    }
    if ((param_5 == 0) && (param_6 == 0)) {
      *(undefined2 *)(uVar1 + 0x812) = 0;
      *(undefined2 *)(uVar1 + 0x3b4c) = 0;
    }
    else {
      pwVar4 = (wchar_t *)FUN_008476f0(param_5);
      _wcsncpy((wchar_t *)(uVar1 + 0x812),pwVar4,0x3fe);
      FUN_00840c40((wchar_t *)(uVar1 + 0x812));
      _Source = (wchar_t *)FUN_008476f0(param_6);
      pwVar4 = (wchar_t *)(uVar1 + 0x3b4c);
      _wcsncpy(pwVar4,_Source,0x3ff);
      if ((*pwVar4 != L'\0') && (*(char *)(uVar1 + 0x374c) == '\0')) {
        FUN_00847180(pwVar4,(char *)(uVar1 + 0x374c),0x1000000);
      }
    }
    pcVar7 = &DAT_002ff608;
    if (param_2 != 2) {
      pcVar7 = &DAT_002ff604;
    }
    pcVar6 = (char *)(uVar1 + 0x4371);
    do {
      cVar2 = *pcVar7;
      *pcVar6 = cVar2;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    param_1 = param_1 & 0xffffff;
    *(bool *)(uVar1 + 0x2e72) = param_2 != 2;
    FUN_00845ac0(uVar1,uVar1 + 0x7a18,*(undefined4 *)(uVar1 + 0x104a4),(int)&param_1 + 3);
    while (((*(int *)(uVar1 + 0x7a1c) != -1 && (iVar5 = FUN_008446e0(), iVar5 != 0)) &&
           (*(int *)(uVar1 + 0xd164) == 0x7a))) {
      FUN_00845ac0(uVar1,uVar1 + 0x7a18,*(undefined4 *)(uVar1 + 0x104a4),(int)&param_1 + 3);
      FUN_00843260();
    }
    FUN_00842e60(*(undefined4 *)(uVar1 + 0xf860),*(undefined4 *)(uVar1 + 0xf864),0);
    ExceptionList = local_10;
    return *(undefined4 *)(uVar1 + 0x4350);
  }
  if (((*(char *)(param_1 + 0xf872) != '\0') && (*(int *)(param_1 + 0xd164) == 0x74)) &&
     ((*(byte *)(param_1 + 0xd198) & 2) != 0)) {
    cVar2 = FUN_00842190(param_1 + 0x7a18,0,0,0x4c);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 0xf;
    }
    *(undefined1 *)(uVar1 + 0x7a17) = 0;
    FUN_00842e60(*(undefined4 *)(uVar1 + 0xf860),*(undefined4 *)(uVar1 + 0xf864),0);
    ExceptionList = local_10;
    return 0;
  }
  FUN_00843260();
  ExceptionList = local_10;
  return *(undefined4 *)(uVar1 + 0x4350);
}



/* ===== 840510  FUN_00840510  size=129 ===== */

void __fastcall FUN_00840510(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &DAT_002f5ae8;
  local_c = ExceptionList;
  uVar1 = DAT_003115e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(param_1 + 0x70b8) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x70b8),uVar1);
  }
  if (*(int *)(param_1 + 0x63a8) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x63a8),uVar1);
  }
  FUN_00847ae0();
  local_4 = 0xffffffff;
  FUN_00842940();
  ExceptionList = local_c;
  return;
}



/* ===== 8405a0  FUN_008405a0  size=107 ===== */

void FUN_008405a0(void)

{
  void *local_c;
  undefined *puStack_8;
  uint local_4;
  
  puStack_8 = &DAT_002f5b26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_00840510(DAT_003115e0 ^ (uint)&stack0xffffffec);
  local_4 = local_4 & 0xffffff00;
  FUN_008459a0();
  local_4 = 0xffffffff;
  FUN_00848200();
  ExceptionList = local_c;
  return;
}



/* ===== 840610  FUN_00840610  size=612 ===== */

void FUN_00840610(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uStack_430;
  undefined1 local_418 [1024];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_002f5b50;
  local_10 = ExceptionList;
  uStack_430 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_430;
  ExceptionList = &local_10;
  local_18 = uStack_430;
  while( true ) {
    while( true ) {
      local_8 = 0;
      iVar2 = FUN_00845740(0x74);
      *(int *)(param_1 + 0x104a4) = iVar2;
      if (0 < iVar2) break;
      if ((((*(char *)(param_1 + 0xf872) == '\0') || (*(int *)(param_1 + 0xd164) != 0x7b)) ||
          ((*(byte *)(param_1 + 0xde80) & 1) == 0)) ||
         (cVar1 = FUN_00842190(param_1 + 0x7a18,0,0,0x4c), cVar1 == '\0')) goto LAB_0084087a;
      *(undefined1 *)(param_1 + 0x7a17) = 0;
      FUN_00842e60(*(undefined4 *)(param_1 + 0xf860),*(undefined4 *)(param_1 + 0xf864),0);
    }
    if ((*(int *)(param_1 + 0x104a0) != 0) || ((*(byte *)(param_1 + 0xd198) & 1) == 0)) break;
    iVar2 = FUN_00840210(param_1,0,0,0,0,0);
    if (iVar2 != 0) {
LAB_0084087a:
      ExceptionList = local_10;
      FUN_00827616();
      return;
    }
  }
  FUN_008477d0(param_2,param_1 + 0x7a2f,0x400);
  if (*(wchar_t *)(param_1 + 0x7e30) == L'\0') {
    FUN_008471c0(param_1 + 0x7a2f,param_2 + 0x400,0x1000000);
  }
  else {
    _wcsncpy((wchar_t *)(param_2 + 0x400),(wchar_t *)(param_1 + 0x7e30),0x400);
  }
  FUN_008477d0(param_2 + 0xc00,param_1 + 0xd1c0,0x400);
  if (*(wchar_t *)(param_1 + 0xd5c0) == L'\0') {
    func_0x00cce1ff(param_1 + 0xd1c0,local_418);
    cVar1 = FUN_008471c0(local_418,(undefined2 *)(param_2 + 0x1000),0x400);
    if (cVar1 == '\0') {
      *(undefined2 *)(param_2 + 0x1000) = 0;
    }
  }
  else {
    _wcsncpy((wchar_t *)(param_2 + 0x1000),(wchar_t *)(param_1 + 0xd5c0),0x400);
  }
  *(uint *)(param_2 + 0x1800) = (uint)*(ushort *)(param_1 + 0xd198);
  *(undefined4 *)(param_2 + 0x1804) = *(undefined4 *)(param_1 + 0xd19c);
  *(undefined4 *)(param_2 + 0x1808) = *(undefined4 *)(param_1 + 0xd1b8);
  *(undefined4 *)(param_2 + 0x180c) = *(undefined4 *)(param_1 + 0xd1a0);
  *(undefined4 *)(param_2 + 0x1810) = *(undefined4 *)(param_1 + 0xd1bc);
  *(uint *)(param_2 + 0x1814) = (uint)*(byte *)(param_1 + 0xd1a4);
  *(undefined4 *)(param_2 + 0x1818) = *(undefined4 *)(param_1 + 0xd1a8);
  *(undefined4 *)(param_2 + 0x181c) = *(undefined4 *)(param_1 + 0xd1ac);
  *(uint *)(param_2 + 0x1820) = (uint)*(byte *)(param_1 + 0xd1b0);
  *(uint *)(param_2 + 0x1824) = (uint)*(byte *)(param_1 + 0xd1b1);
  *(undefined4 *)(param_2 + 0x1828) = *(undefined4 *)(param_1 + 0xd1b4);
  *(undefined4 *)(param_2 + 0x1834) = 0;
  *(undefined4 *)(param_2 + 0x1838) = 0;
  goto LAB_0084087a;
}



/* ===== 8408a0  FUN_008408a0  size=100 ===== */

undefined4 __fastcall FUN_008408a0(undefined4 param_1)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5b26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008483f0(DAT_003115e0 ^ (uint)&stack0xffffffec);
  local_4 = 0;
  FUN_00845820();
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00843fc0(param_1);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 840b90  FUN_00840b90  size=39 ===== */

short * FUN_00840b90(short *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  if (iVar3 != 0) {
    param_1 = param_1 + iVar3 + -1;
  }
  return param_1;
}



/* ===== 840bc0  FUN_00840bc0  size=65 ===== */

bool FUN_00840bc0(char *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  char *pcVar2;
  
  if ((param_2 != (wchar_t *)0x0) && (*param_2 != L'\0')) {
    pwVar1 = _wcspbrk(param_2,(wchar_t *)&DAT_002ff610);
    return pwVar1 != (wchar_t *)0x0;
  }
  if (param_1 == (char *)0x0) {
    return false;
  }
  pcVar2 = _strpbrk(param_1,&DAT_002ff60c);
  return pcVar2 != (char *)0x0;
}



/* ===== 840c10  FUN_00840c10  size=23 ===== */

undefined4 FUN_00840c10(int param_1)

{
  if ((param_1 != 0x5c) && (param_1 != 0x2f)) {
    return 0;
  }
  return 1;
}



/* ===== 840c30  FUN_00840c30  size=11 ===== */

bool FUN_00840c30(int param_1)

{
  return param_1 == 0x3a;
}



/* ===== 840c40  FUN_00840c40  size=69 ===== */

void FUN_00840c40(short *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  if ((iVar3 != 0) && (param_1[iVar3 + -1] != 0x5c)) {
    param_1 = param_1 + -1;
    do {
      psVar2 = param_1 + 1;
      param_1 = param_1 + 1;
    } while (*psVar2 != 0);
    *(undefined4 *)param_1 = DAT_00300208;
  }
  return;
}



/* ===== 840c90  FUN_00840c90  size=158 ===== */

void FUN_00840c90(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 **ppuVar3;
  int iVar4;
  undefined1 *puStack_414;
  undefined1 local_408 [4];
  undefined1 local_404 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_408;
  puStack_414 = local_408;
  uVar2 = func_0x00cb1975(param_1,0x400,local_404);
  if ((uVar2 != 0) && (uVar2 < 0x400)) {
    ppuVar3 = &puStack_414;
    iVar4 = (int)param_2 - (int)ppuVar3;
    do {
      cVar1 = *(char *)ppuVar3;
      *(char *)((int)ppuVar3 + iVar4) = cVar1;
      ppuVar3 = (undefined1 **)((int)ppuVar3 + 1);
    } while (cVar1 != '\0');
    FUN_00827616();
    return;
  }
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1;
    do {
      cVar1 = *param_1;
      param_1[iVar4] = cVar1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  FUN_00827616();
  return;
}



/* ===== 840d40  FUN_00840d40  size=141 ===== */

int FUN_00840d40(char *param_1,wchar_t *param_2,char param_3)

{
  char *pcVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00349600 == '\0') {
    pcVar1 = _strrchr(param_1,0x3b);
  }
  else {
    pcVar1 = (char *)FUN_008476a0(param_1,0x3b);
  }
  if ((pcVar1 != (char *)0x0) && (iVar3 = FUN_0082a054(pcVar1 + 1), param_3 != '\0')) {
    *pcVar1 = '\0';
  }
  if ((param_2 != (wchar_t *)0x0) && (pwVar2 = _wcsrchr(param_2,L';'), pwVar2 != (wchar_t *)0x0)) {
    if (iVar3 == 0) {
      iVar3 = FUN_008475b0(pwVar2 + 1);
    }
    if (param_3 != '\0') {
      *pwVar2 = L'\0';
      return iVar3;
    }
  }
  return iVar3;
}



/* ===== 840dd0  FUN_00840dd0  size=40 ===== */

undefined4 __fastcall FUN_00840dd0(undefined4 param_1)

{
  FUN_00848970();
  FUN_00848970();
  FUN_00848970();
  return param_1;
}



/* ===== 840e00  FUN_00840e00  size=87 ===== */

wchar_t * FUN_00840e00(int param_1,wchar_t *param_2,wchar_t *param_3,size_t param_4)

{
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    if (param_1 == 0) {
      *param_3 = L'\0';
    }
    else {
      FUN_008471c0(param_1,param_3,param_4);
    }
  }
  else if (param_3 != param_2) {
    _wcsncpy(param_3,param_2,param_4);
  }
  if (param_4 != 0) {
    param_3[param_4 - 1] = L'\0';
  }
  return param_3;
}



/* ===== 840e60  FUN_00840e60  size=48 ===== */

undefined1 * FUN_00840e60(undefined4 param_1,undefined1 *param_2,int param_3)

{
  if (param_3 != 0) {
    FUN_00847180(param_1,param_2,param_3);
    param_2[param_3 + -1] = 0;
    return param_2;
  }
  *param_2 = 0;
  return param_2;
}



/* ===== 840e90  FUN_00840e90  size=119 ===== */

char * FUN_00840e90(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  pcVar1 = param_1;
  if (*param_1 != '\0') {
    do {
      if ((*pcVar1 == '\\') || (*pcVar1 == '/')) {
        pcVar2 = pcVar1 + 1;
      }
      if (DAT_00349600 == '\0') {
        pcVar1 = pcVar1 + 1;
      }
      else {
        pcVar1 = (char *)FUN_00847640(pcVar1);
      }
    } while (*pcVar1 != '\0');
    if (pcVar2 != (char *)0x0) {
      return pcVar2;
    }
    if ((*param_1 != '\0') && (param_1[1] == ':')) {
      pcVar2 = param_1 + 1;
      if (DAT_00349600 != '\0') {
        pcVar2 = (char *)FUN_00847640(param_1);
      }
      if (pcVar2 == param_1 + 1) {
        return param_1 + 2;
      }
    }
  }
  return param_1;
}



/* ===== 840f10  FUN_00840f10  size=80 ===== */

short * FUN_00840f10(short *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  psVar4 = param_1;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  iVar2 = (int)psVar4 - (int)(param_1 + 1) >> 1;
  do {
    iVar3 = iVar2;
    iVar2 = iVar3 + -1;
    if (iVar2 < 0) {
      if ((*param_1 == 0) || (psVar4 = param_1 + 2, param_1[1] != 0x3a)) {
        psVar4 = param_1;
      }
      return psVar4;
    }
  } while ((param_1[iVar2] != 0x5c) && (param_1[iVar2] != 0x2f));
  return param_1 + iVar3;
}



/* ===== 840f60  FUN_00840f60  size=50 ===== */

char * FUN_00840f60(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  pcVar3 = param_1;
  while (pcVar2 = param_1, cVar1 != '\0') {
    if (DAT_00349600 == '\0') {
      param_1 = pcVar2 + 1;
    }
    else {
      param_1 = (char *)FUN_00847640(pcVar2);
    }
    cVar1 = *param_1;
    pcVar3 = pcVar2;
  }
  return pcVar3;
}



/* ===== 840fa0  FUN_00840fa0  size=307 ===== */

void FUN_00840fa0(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char local_404 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_404;
  cVar4 = *param_1;
  if (cVar4 != '\0') {
    pcVar2 = param_1 + 2;
    do {
      if (((((cVar4 == '\\') || (cVar4 == '/')) && (pcVar2[-1] == '.')) && (*pcVar2 == '.')) &&
         ((pcVar2[1] == '\\' || (pcVar2[1] == '/')))) {
        param_1 = pcVar2 + 2;
      }
      cVar4 = pcVar2[-1];
      pcVar2 = pcVar2 + 1;
    } while (cVar4 != '\0');
  }
  cVar4 = *param_1;
  while (cVar4 != '\0') {
    if ((*param_1 == '\0') || (param_1[1] != ':')) {
      pcVar2 = param_1;
      if ((*param_1 == '\\') &&
         (((param_1[1] == '\\' && (pcVar3 = _strchr(param_1 + 2,0x5c), pcVar3 != (char *)0x0)) &&
          (pcVar3 = _strchr(pcVar3 + 1,0x5c), pcVar3 != (char *)0x0)))) {
        pcVar2 = pcVar3 + 1;
      }
    }
    else {
      pcVar2 = param_1 + 2;
    }
    cVar4 = *pcVar2;
    pcVar3 = pcVar2;
    while (cVar4 != '\0') {
      if ((cVar4 == '\\') || (cVar4 == '/')) {
        pcVar3 = pcVar2 + 1;
      }
      else if (cVar4 != '.') break;
      pcVar1 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar4 = *pcVar1;
    }
    if (pcVar3 == param_1) break;
    param_1 = pcVar3;
    cVar4 = *pcVar3;
  }
  if (((*param_1 == '.') && (param_1[1] == '.')) && (param_1[2] == '\0')) {
    param_1 = param_1 + 2;
  }
  if (param_2 != 0) {
    FUN_008477d0(local_404,param_1,0x400);
    pcVar2 = local_404;
    param_2 = param_2 - (int)pcVar2;
    do {
      cVar4 = *pcVar2;
      pcVar2[param_2] = cVar4;
      pcVar2 = pcVar2 + 1;
    } while (cVar4 != '\0');
  }
  FUN_00827616();
  return;
}



/* ===== 8410e0  FUN_008410e0  size=360 ===== */

void FUN_008410e0(wchar_t *param_1,int param_2)

{
  wchar_t *pwVar1;
  short sVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  short *psVar5;
  wchar_t wVar6;
  int iVar7;
  int local_808;
  short local_804 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_808;
  wVar6 = *param_1;
  if (wVar6 != L'\0') {
    pwVar3 = param_1 + 2;
    do {
      if (((((wVar6 == L'\\') || (wVar6 == L'/')) && (pwVar3[-1] == L'.')) && (*pwVar3 == L'.')) &&
         ((pwVar3[1] == L'\\' || (pwVar3[1] == L'/')))) {
        param_1 = pwVar3 + 2;
      }
      wVar6 = pwVar3[-1];
      pwVar3 = pwVar3 + 1;
    } while (wVar6 != L'\0');
  }
  wVar6 = *param_1;
  local_808 = param_2;
  while (wVar6 != L'\0') {
    pwVar3 = param_1;
    if ((*param_1 != L'\0') && (param_1[1] == L':')) {
      pwVar3 = param_1 + 2;
    }
    if ((((*pwVar3 == L'\\') && (pwVar3[1] == L'\\')) &&
        (pwVar4 = _wcschr(pwVar3 + 2,L'\\'), pwVar4 != (wchar_t *)0x0)) &&
       (pwVar4 = _wcschr(pwVar4 + 1,L'\\'), pwVar4 != (wchar_t *)0x0)) {
      pwVar3 = pwVar4 + 1;
    }
    wVar6 = *pwVar3;
    pwVar4 = pwVar3;
    while (wVar6 != L'\0') {
      if ((wVar6 == L'\\') || (wVar6 == L'/')) {
        pwVar4 = pwVar3 + 1;
      }
      else if (wVar6 != L'.') break;
      pwVar1 = pwVar3 + 1;
      pwVar3 = pwVar3 + 1;
      wVar6 = *pwVar1;
    }
    if (pwVar4 == param_1) break;
    param_1 = pwVar4;
    wVar6 = *pwVar4;
  }
  iVar7 = local_808;
  if (((*param_1 == L'.') && (param_1[1] == L'.')) && (param_1[2] == L'\0')) {
    param_1 = param_1 + 2;
  }
  if (local_808 != 0) {
    FUN_00847800(local_804,param_1,0x400);
    psVar5 = local_804;
    iVar7 = iVar7 - (int)psVar5;
    do {
      sVar2 = *psVar5;
      *(short *)(iVar7 + (int)psVar5) = sVar2;
      psVar5 = psVar5 + 1;
    } while (sVar2 != 0);
  }
  FUN_00827616();
  return;
}



/* ===== 841250  FUN_00841250  size=50 ===== */

void FUN_00841250(int param_1)

{
  char *_Str;
  
  if (param_1 == 0) {
    return;
  }
  _Str = (char *)FUN_00840e90(param_1);
  if (DAT_00349600 != '\0') {
    FUN_008476a0(_Str,0x2e);
    return;
  }
  _strrchr(_Str,0x2e);
  return;
}



/* ===== 841290  FUN_00841290  size=27 ===== */

void FUN_00841290(int param_1)

{
  wchar_t *_Str;
  
  if (param_1 == 0) {
    return;
  }
  _Str = (wchar_t *)FUN_00840f10(param_1);
  _wcsrchr(_Str,L'.');
  return;
}



/* ===== 8412b0  FUN_008412b0  size=52 ===== */

void FUN_008412b0(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)FUN_00840f60(param_1);
  if ((*pcVar2 != '\0') && (*pcVar2 != '\\')) {
    pcVar2 = pcVar2 + -1;
    do {
      pcVar1 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
    } while (*pcVar1 != '\0');
    *(undefined2 *)pcVar2 = DAT_002ff618;
  }
  return;
}



/* ===== 8412f0  FUN_008412f0  size=61 ===== */

void FUN_008412f0(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  size_t _Count;
  
  _Count = param_3 - 1;
  iVar1 = FUN_00840e90(param_1);
  if (iVar1 - (int)param_1 <= (int)_Count) {
    iVar1 = FUN_00840e90(param_1);
    _Count = iVar1 - (int)param_1;
  }
  _strncpy(param_2,param_1,_Count);
  param_2[_Count] = '\0';
  return;
}



/* ===== 841330  FUN_00841330  size=67 ===== */

void FUN_00841330(wchar_t *param_1,wchar_t *param_2,int param_3)

{
  int iVar1;
  size_t _Count;
  
  _Count = param_3 - 1;
  iVar1 = FUN_00840f10(param_1);
  if (iVar1 - (int)param_1 >> 1 <= (int)_Count) {
    iVar1 = FUN_00840f10(param_1);
    _Count = iVar1 - (int)param_1 >> 1;
  }
  _wcsncpy(param_2,param_1,_Count);
  param_2[_Count] = L'\0';
  return;
}



/* ===== 841380  FUN_00841380  size=204 ===== */

char * FUN_00841380(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  pcVar4 = pcVar4 + -1;
  cVar1 = FUN_008477a0((int)*pcVar4);
  for (; (cVar1 == '\0' && (param_1 < pcVar4)); pcVar4 = pcVar4 + -1) {
    cVar1 = FUN_008477a0((int)pcVar4[-1]);
  }
  cVar1 = FUN_008477a0((int)*pcVar4);
  pcVar3 = pcVar4;
  while (cVar1 != '\0') {
    if (pcVar3 <= param_1) {
      return pcVar4;
    }
    pcVar2 = pcVar3 + -1;
    pcVar3 = pcVar3 + -1;
    cVar1 = FUN_008477a0((int)*pcVar2);
  }
  if (param_1 < pcVar3) {
    while (*pcVar3 != '.') {
      cVar1 = FUN_008477a0((int)*pcVar3);
      if (cVar1 != '\0') {
        pcVar2 = (char *)FUN_00840e90(param_1);
        if (DAT_00349600 == '\0') {
          pcVar2 = _strchr(pcVar2,0x2e);
        }
        else {
          pcVar2 = (char *)FUN_00847660(pcVar2,0x2e);
        }
        if (pcVar2 == (char *)0x0) {
          return pcVar4;
        }
        if (pcVar3 <= pcVar2) {
          return pcVar4;
        }
        return pcVar3;
      }
      pcVar3 = pcVar3 + -1;
      if (pcVar3 <= param_1) {
        return pcVar4;
      }
    }
  }
  return pcVar4;
}



/* ===== 841450  FUN_00841450  size=199 ===== */

wchar_t * FUN_00841450(wchar_t *param_1)

{
  wchar_t wVar1;
  char cVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  
  pwVar3 = param_1;
  do {
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  pwVar3 = param_1 + ((int)pwVar3 - (int)(param_1 + 1) >> 1) + -1;
  cVar2 = FUN_008477a0(*pwVar3);
  for (; (cVar2 == '\0' && (param_1 < pwVar3)); pwVar3 = pwVar3 + -1) {
    cVar2 = FUN_008477a0(pwVar3[-1]);
  }
  cVar2 = FUN_008477a0(*pwVar3);
  pwVar5 = pwVar3;
  while (cVar2 != '\0') {
    if (pwVar5 <= param_1) {
      return pwVar3;
    }
    pwVar4 = pwVar5 + -1;
    pwVar5 = pwVar5 + -1;
    cVar2 = FUN_008477a0(*pwVar4);
  }
  if (param_1 < pwVar5) {
    while (*pwVar5 != L'.') {
      cVar2 = FUN_008477a0(*pwVar5);
      if (cVar2 != '\0') {
        pwVar4 = (wchar_t *)FUN_00840f10(param_1);
        pwVar4 = _wcschr(pwVar4,L'.');
        if (pwVar4 == (wchar_t *)0x0) {
          return pwVar3;
        }
        if (pwVar5 <= pwVar4) {
          return pwVar3;
        }
        return pwVar5;
      }
      pwVar5 = pwVar5 + -1;
      if (pwVar5 <= param_1) {
        return pwVar3;
      }
    }
  }
  return pwVar3;
}



/* ===== 841520  FUN_00841520  size=841 ===== */

void FUN_00841520(char *param_1,short *param_2,int param_3,char param_4)

{
  short sVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  wchar_t *pwVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  wchar_t *pwVar9;
  char *pcVar10;
  short *psVar11;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    pcVar3 = (char *)FUN_00840e90(param_1);
    if (DAT_00349600 == '\0') {
      pcVar3 = _strrchr(pcVar3,0x2e);
    }
    else {
      pcVar3 = (char *)FUN_008476a0(pcVar3,0x2e);
    }
    if (pcVar3 == (char *)0x0) {
      FUN_00847840(param_1,&DAT_002ff648,param_3);
      pcVar3 = (char *)FUN_00841250(param_1);
    }
    else {
      pcVar10 = pcVar3 + 1;
      if (pcVar3[1] == '\0') {
        pcVar4 = param_1;
        do {
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        if (param_3 - 3U <= (uint)((int)pcVar4 - (int)(param_1 + 1))) goto LAB_008415a3;
      }
      else {
LAB_008415a3:
        iVar6 = FUN_008478e0(pcVar10,&DAT_002ff644);
        if ((iVar6 != 0) && (iVar6 = FUN_008478e0(pcVar10,&DAT_002ff640), iVar6 != 0))
        goto LAB_008415ce;
      }
      *(undefined **)pcVar10 = &DAT_00726172;
    }
LAB_008415ce:
    if (param_4 == '\0') {
      pcVar3 = (char *)FUN_00841380(param_1);
      *pcVar3 = *pcVar3 + '\x01';
      cVar2 = *pcVar3;
      while (cVar2 == ':') {
        *pcVar3 = '0';
        pcVar10 = pcVar3 + -1;
        if ((pcVar10 < param_1) || (cVar2 = FUN_008477a0((int)*pcVar10), cVar2 == '\0'))
        goto LAB_00841620;
        *pcVar10 = *pcVar10 + '\x01';
        pcVar3 = pcVar10;
        cVar2 = *pcVar10;
      }
    }
    else {
      cVar2 = FUN_008477a0((int)pcVar3[2]);
      if (cVar2 != '\0') {
        pcVar10 = pcVar3 + 3;
        cVar2 = FUN_008477a0((int)pcVar3[3]);
        if (cVar2 != '\0') {
          *pcVar10 = *pcVar10 + '\x01';
          cVar2 = *pcVar10;
          while (cVar2 == ':') {
            if (pcVar10[-1] == '.') {
              *pcVar10 = 'A';
              break;
            }
            *pcVar10 = '0';
            pcVar10[-1] = pcVar10[-1] + '\x01';
            pcVar10 = pcVar10 + -1;
            cVar2 = *pcVar10;
          }
          goto LAB_0084169d;
        }
      }
      *(undefined2 *)(pcVar3 + 2) = DAT_002ff63c;
      pcVar3[4] = DAT_002ff63e;
    }
  }
  goto LAB_0084169d;
LAB_00841620:
  do {
    pcVar4 = param_1;
    param_1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  for (; pcVar4 != pcVar10; pcVar4 = pcVar4 + -1) {
                    /* WARNING: Read-only address (ram,0x002ff63c) is written */
                    /* WARNING: Read-only address (ram,0x002ff63e) is written */
    pcVar4[1] = *pcVar4;
  }
                    /* WARNING: Read-only address (ram,0x002ff63c) is written */
                    /* WARNING: Read-only address (ram,0x002ff63e) is written */
  *pcVar3 = '1';
LAB_0084169d:
  if (param_2 == (short *)0x0) {
    return;
  }
  if (*param_2 == 0) {
    return;
  }
  pwVar5 = (wchar_t *)FUN_00840f10(param_2);
  pwVar5 = _wcsrchr(pwVar5,L'.');
  if (pwVar5 == (wchar_t *)0x0) {
    FUN_00847880(param_2,&DAT_002ffba4,param_3);
    pwVar5 = (wchar_t *)FUN_00840f10(param_2);
    pwVar5 = _wcsrchr(pwVar5,L'.');
    goto LAB_00841752;
  }
  if (pwVar5[1] == L'\0') {
    psVar7 = param_2;
    do {
      sVar1 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar1 != 0);
    if (param_3 - 3U <= (uint)((int)psVar7 - (int)(param_2 + 1) >> 1)) goto LAB_00841716;
  }
  else {
LAB_00841716:
    iVar6 = FUN_008473e0(pwVar5 + 1,&DAT_002ff634);
    if ((iVar6 != 0) && (iVar6 = FUN_008473e0(pwVar5 + 1,&DAT_002ff62c), iVar6 != 0))
    goto LAB_00841752;
  }
  psVar7 = &DAT_002ff624;
  do {
    sVar1 = *psVar7;
    *(short *)((int)(pwVar5 + -0x17fb11) + (int)psVar7) = sVar1;
    psVar7 = psVar7 + 1;
  } while (sVar1 != 0);
LAB_00841752:
  if (param_4 == '\0') {
    psVar7 = (short *)FUN_00841450(param_2);
    *psVar7 = *psVar7 + 1;
    if (*psVar7 == 0x3a) {
      while( true ) {
        *psVar7 = 0x30;
        psVar11 = psVar7 + -1;
        if ((psVar11 < param_2) || (cVar2 = FUN_008477a0(*psVar11), cVar2 == '\0')) break;
        *psVar11 = *psVar11 + 1;
        psVar7 = psVar11;
        if (*psVar11 != 0x3a) {
          return;
        }
      }
      psVar8 = param_2;
      do {
        sVar1 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar1 != 0);
      for (param_2 = param_2 + ((int)psVar8 - (int)(param_2 + 1) >> 1); param_2 != psVar11;
          param_2 = param_2 + -1) {
        param_2[1] = *param_2;
      }
      *psVar7 = 0x31;
      return;
    }
  }
  else {
    cVar2 = FUN_008477a0(pwVar5[2]);
    if (cVar2 != '\0') {
      pwVar9 = pwVar5 + 3;
      cVar2 = FUN_008477a0(pwVar5[3]);
      if (cVar2 != '\0') {
        *pwVar9 = *pwVar9 + L'\x01';
        if (*pwVar9 != L':') {
          return;
        }
        do {
          if (pwVar9[-1] == L'.') {
            *pwVar9 = L'A';
            return;
          }
          *pwVar9 = L'0';
          pwVar9[-1] = pwVar9[-1] + L'\x01';
          pwVar5 = pwVar9 + -1;
          pwVar9 = pwVar9 + -1;
        } while (*pwVar5 == L':');
        return;
      }
    }
    psVar7 = &DAT_002ff61c;
    do {
      sVar1 = *psVar7;
      *(short *)((int)(pwVar5 + -0x17fb0c) + (int)psVar7) = sVar1;
      psVar7 = psVar7 + 1;
    } while (sVar1 != 0);
  }
                    /* WARNING: Read-only address (ram,0x002ff63c) is written */
                    /* WARNING: Read-only address (ram,0x002ff63e) is written */
  return;
}



/* ===== 841880  FUN_00841880  size=167 ===== */

uint FUN_00841880(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  
  if (((*param_1 == 0) || (param_1[1] == 0)) ||
     (pbVar2 = (byte *)_strchr((char *)(param_1 + 2),0x3a), pbVar2 == (byte *)0x0)) {
    bVar1 = *param_1;
    pbVar2 = param_1;
    while (bVar1 != 0) {
      if ((*pbVar2 < 0x20) || ((*pbVar2 == 0x20 && ((pbVar2[1] == 0x5c || (pbVar2[1] == 0x2f))))))
      goto LAB_008418a2;
      if (DAT_00349600 == '\0') {
        pbVar2 = pbVar2 + 1;
      }
      else {
        pbVar2 = (byte *)FUN_00847640(pbVar2);
      }
      bVar1 = *pbVar2;
    }
    iVar3 = (*DAT_002f9418)(0,8,param_1,0xffffffff,0,0);
    if ((iVar3 != 0) || (pbVar2 = (byte *)(*DAT_002f9428)(), pbVar2 != (byte *)0x459)) {
      if ((*param_1 != 0) &&
         (pcVar4 = _strpbrk((char *)param_1,&DAT_002ff650), pcVar4 == (char *)0x0)) {
        return 1;
      }
      return 0;
    }
  }
LAB_008418a2:
  return (uint)pbVar2 & 0xffffff00;
}



/* ===== 841930  FUN_00841930  size=231 ===== */

void FUN_00841930(byte *param_1,char param_2)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined1 local_804 [2048];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_804;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar1 != 0);
  FUN_008471c0(param_1,local_804,0x400);
  FUN_00847180(local_804,param_1,((int)pbVar2 - (int)(param_1 + 1)) + 1);
  param_1[(int)pbVar2 - (int)(param_1 + 1)] = 0;
  bVar1 = *param_1;
  pbVar2 = param_1;
  while (bVar1 != 0) {
    pcVar3 = &DAT_002ff650;
    if (param_2 == '\0') {
      pcVar3 = &DAT_002ff658;
    }
    pcVar3 = _strchr(pcVar3,(int)(char)*pbVar2);
    if ((pcVar3 != (char *)0x0) || ((param_2 != '\0' && (*pbVar2 < 0x20)))) {
      *pbVar2 = 0x5f;
    }
    if (((1 < (int)pbVar2 - (int)param_1) && (*pbVar2 == 0x3a)) ||
       ((*pbVar2 == 0x20 && ((pbVar2[1] == 0x5c || (pbVar2[1] == 0x2f)))))) {
      *pbVar2 = 0x5f;
    }
    if (DAT_00349600 == '\0') {
      pbVar2 = pbVar2 + 1;
    }
    else {
      pbVar2 = (byte *)FUN_00847640(pbVar2);
    }
    bVar1 = *pbVar2;
  }
  FUN_00827616();
  return;
}



/* ===== 841a20  FUN_00841a20  size=231 ===== */

void FUN_00841a20(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t _Count;
  char local_404 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_404;
  iVar2 = FUN_00840e90(param_1);
  if (iVar2 - (int)param_1 < 0x400) {
    iVar2 = FUN_00840e90(param_1);
    _Count = iVar2 - (int)param_1;
  }
  else {
    _Count = 0x3ff;
  }
  _strncpy(local_404,param_1,_Count);
  local_404[_Count] = '\0';
  pcVar3 = _strpbrk(local_404,&DAT_002ff60c);
  if (pcVar3 != (char *)0x0) {
    FUN_00827616();
    return;
  }
  if ((*param_1 != '\\') || (param_1[1] != '\\')) {
    cVar1 = FUN_00847780(*param_1);
    if (((0x19 < (byte)(cVar1 + 0xbfU)) || (param_1[1] != ':')) ||
       ((param_1[2] != '\\' && (param_1[2] != '/')))) {
      FUN_00827616();
      return;
    }
  }
  FUN_00827616();
  return;
}



/* ===== 841b10  FUN_00841b10  size=156 ===== */

void FUN_00841b10(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 *puVar7;
  
  if (param_1 == 0) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = (char *)FUN_00840e90(param_1);
    if (DAT_00349600 == '\0') {
      pcVar3 = _strrchr(pcVar3,0x2e);
    }
    else {
      pcVar3 = (char *)FUN_008476a0(pcVar3,0x2e);
    }
  }
  if (param_2 == (char *)0x0) {
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      return;
    }
  }
  else {
    if (pcVar3 == (char *)0x0) {
      puVar7 = (undefined2 *)(param_1 + -1);
      do {
        pcVar3 = (char *)((int)puVar7 + 1);
        puVar7 = (undefined2 *)((int)puVar7 + 1);
      } while (*pcVar3 != '\0');
      *puVar7 = DAT_002fdb08;
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar5 = (char *)(param_1 + -1);
      do {
        pcVar6 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = param_2;
      for (uVar4 = (uint)((int)pcVar3 - (int)param_2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar4 = (int)pcVar3 - (int)param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar5 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
      }
      return;
    }
    iVar2 = 1 - (int)param_2;
    do {
      cVar1 = *param_2;
      param_2[(int)(pcVar3 + iVar2)] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ===== 841bb0  FUN_00841bb0  size=174 ===== */

void FUN_00841bb0(short *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  wchar_t *pwVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    pwVar3 = (wchar_t *)FUN_00840f10(param_1);
    pwVar3 = _wcsrchr(pwVar3,L'.');
    if (param_2 == (short *)0x0) {
      if (pwVar3 != (wchar_t *)0x0) {
        *pwVar3 = L'\0';
        return;
      }
    }
    else {
      if (pwVar3 == (wchar_t *)0x0) {
        psVar4 = param_1 + -1;
        do {
          psVar6 = psVar4 + 1;
          psVar4 = psVar4 + 1;
        } while (*psVar6 != 0);
        *(undefined4 *)psVar4 = DAT_002ffa28;
        psVar4 = param_2;
        do {
          sVar1 = *psVar4;
          psVar4 = psVar4 + 1;
        } while (sVar1 != 0);
        param_1 = param_1 + -1;
        do {
          psVar6 = param_1 + 1;
          param_1 = param_1 + 1;
        } while (*psVar6 != 0);
        psVar6 = param_2;
        for (uVar5 = (uint)((int)psVar4 - (int)param_2) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)param_1 = *(undefined4 *)psVar6;
          psVar6 = psVar6 + 2;
          param_1 = param_1 + 2;
        }
        for (uVar5 = (int)psVar4 - (int)param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)param_1 = (char)*psVar6;
          psVar6 = (short *)((int)psVar6 + 1);
          param_1 = (short *)((int)param_1 + 1);
        }
        return;
      }
      iVar2 = 2 - (int)param_2;
      do {
        sVar1 = *param_2;
        *(short *)((int)pwVar3 + iVar2 + (int)param_2) = sVar1;
        param_2 = param_2 + 1;
      } while (sVar1 != 0);
    }
  }
  return;
}



/* ===== 841c80  FUN_00841c80  size=643 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00841c80(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  wchar_t *pwVar4;
  short *psVar5;
  int iVar6;
  wchar_t wVar7;
  wchar_t *local_b344 [771];
  undefined1 local_a738 [1024];
  short local_a338 [18303];
  char local_143a;
  wchar_t local_810 [1024];
  uint local_10;
  void *local_c;
  undefined *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5bd6;
  local_c = ExceptionList;
  local_10 = DAT_003115e0 ^ (uint)local_b344;
  uVar3 = DAT_003115e0 ^ (uint)&stack0xffff4cb0;
  ExceptionList = &local_c;
  if (param_2 != param_1) {
    iVar6 = (int)param_2 - (int)param_1;
    do {
      wVar7 = *param_1;
      *(wchar_t *)(iVar6 + (int)param_1) = wVar7;
      param_1 = param_1 + 1;
    } while (wVar7 != L'\0');
  }
  local_b344[0] = param_2;
  if (param_3 == '\0') {
    FUN_00841bb0(param_2,&DAT_002ff624,uVar3);
    if (param_2 == (wchar_t *)0x0) {
      local_b344[0] = param_2;
    }
    else {
      pwVar4 = (wchar_t *)FUN_00840f10(param_2);
      local_b344[0] = _wcsrchr(pwVar4,L'.');
    }
  }
  else {
    wVar7 = L'1';
    for (pwVar4 = (wchar_t *)FUN_00841450(param_2); param_2 < pwVar4; pwVar4 = pwVar4 + -1) {
      cVar2 = FUN_008477a0(*pwVar4);
      if (cVar2 == '\0') {
        if (wVar7 == L'0') {
          local_b344[0] = pwVar4 + 1;
          break;
        }
      }
      else {
        *pwVar4 = wVar7;
        wVar7 = L'0';
      }
    }
  }
  cVar2 = FUN_00848c40(0,param_2);
  if (cVar2 == '\0') {
    pwVar4 = param_2;
    do {
      wVar7 = *pwVar4;
      *(wchar_t *)(((int)local_810 - (int)param_2) + (int)pwVar4) = wVar7;
      pwVar4 = pwVar4 + 1;
    } while (wVar7 != L'\0');
    FUN_00841bb0(local_810,&DAT_002ff65c);
    FUN_008493d0();
    local_4 = 0;
    FUN_00849470(local_810);
    FUN_00848970();
    FUN_00848970();
    FUN_00848970();
    cVar2 = FUN_00849850(local_a738,0);
    if (cVar2 != '\0') {
LAB_00841e10:
      FUN_00843fc0(0);
      local_4._0_1_ = 1;
      cVar2 = FUN_00842970(local_a738,local_a338,0,0);
      if (((cVar2 == '\0') || (cVar2 = FUN_008433b0(1), cVar2 == '\0')) || (local_143a != '\0'))
      goto LAB_00841e66;
      psVar5 = local_a338;
      iVar6 = (int)param_2 - (int)psVar5;
      do {
        sVar1 = *psVar5;
        *(short *)(iVar6 + (int)psVar5) = sVar1;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00840510();
    }
LAB_00841ec4:
    local_4 = 0xffffffff;
    FUN_00849400();
  }
  ExceptionList = local_c;
  FUN_00827616();
  return;
LAB_00841e66:
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00840510();
  cVar2 = FUN_00849850(local_a738,0);
  if (cVar2 == '\0') goto LAB_00841ec4;
  goto LAB_00841e10;
}



/* ===== 841f10  FUN_00841f10  size=637 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00841f10(char *param_1,char *param_2,char param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 local_af40 [3080];
  char local_a338 [1024];
  undefined1 local_9f38 [36606];
  char local_103a;
  char local_410 [1024];
  uint local_10;
  void *local_c;
  undefined *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5c26;
  local_c = ExceptionList;
  local_10 = DAT_003115e0 ^ (uint)local_af40;
  uVar3 = DAT_003115e0 ^ (uint)&stack0xffff50b0;
  ExceptionList = &local_c;
  if (param_2 != param_1) {
    iVar5 = (int)param_2 - (int)param_1;
    do {
      cVar2 = *param_1;
      param_1[iVar5] = cVar2;
      param_1 = param_1 + 1;
    } while (cVar2 != '\0');
  }
  if (param_3 == '\0') {
    FUN_00841b10(param_2,&DAT_002ff660,uVar3);
    if (param_2 != (char *)0x0) {
      pcVar4 = (char *)FUN_00840e90(param_2);
      if (DAT_00349600 == '\0') {
        _strrchr(pcVar4,0x2e);
      }
      else {
        FUN_008476a0(pcVar4,0x2e);
      }
    }
  }
  else {
    cVar2 = '1';
    for (pcVar4 = (char *)FUN_00841380(param_2); param_2 < pcVar4; pcVar4 = pcVar4 + -1) {
      cVar1 = FUN_008477a0((int)*pcVar4);
      if (cVar1 == '\0') {
        if (cVar2 == '0') break;
      }
      else {
        *pcVar4 = cVar2;
        cVar2 = '0';
      }
    }
  }
  cVar2 = FUN_00848c40(param_2,0);
  if (cVar2 == '\0') {
    pcVar4 = param_2;
    do {
      cVar2 = *pcVar4;
      pcVar4[(int)(local_410 + -(int)param_2)] = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    FUN_00841b10(local_410,&DAT_003000d8);
    FUN_008493d0();
    local_4 = 0;
    FUN_00849420(local_410);
    FUN_00848970();
    FUN_00848970();
    FUN_00848970();
    cVar2 = FUN_00849850(local_a338,0);
    if (cVar2 != '\0') {
LAB_008420a0:
      FUN_00843fc0(0);
      local_4._0_1_ = 1;
      cVar2 = FUN_00842970(local_a338,local_9f38,0,0);
      if (((cVar2 == '\0') || (cVar2 = FUN_008433b0(1), cVar2 == '\0')) || (local_103a != '\0'))
      goto LAB_008420f6;
      pcVar4 = local_a338;
      iVar5 = (int)param_2 - (int)pcVar4;
      do {
        cVar2 = *pcVar4;
        pcVar4[iVar5] = cVar2;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00840510();
    }
LAB_0084214f:
    local_4 = 0xffffffff;
    FUN_00849400();
  }
  ExceptionList = local_c;
  FUN_00827616();
  return;
LAB_008420f6:
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00840510();
  cVar2 = FUN_00849850(local_a338,0);
  if (cVar2 == '\0') goto LAB_0084214f;
  goto LAB_008420a0;
}



/* ===== 842190  FUN_00842190  size=1222 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00842190(int param_1,int param_2,char param_3,char param_4)

{
  uint *puVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  char *pcVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_2014;
  undefined1 local_2008 [2048];
  short local_1808 [512];
  undefined1 local_1408 [1024];
  short local_1008 [1024];
  char local_808 [1024];
  char local_408 [1024];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  iVar4 = *(int *)(param_1 + 0x1390);
  iVar5 = *(int *)(param_1 + 0x574c);
  if (iVar5 == 0x7a) {
    local_2014 = param_1 + 0x6488;
LAB_008421f2:
    if ((*(byte *)(local_2014 + 8) & 2) != 0) {
      bVar6 = true;
      goto LAB_00842211;
    }
  }
  else {
    local_2014 = param_1 + 0x5778;
    if (iVar5 == 0x74) goto LAB_008421f2;
  }
  bVar6 = false;
LAB_00842211:
  uVar13 = FUN_008427c0();
  if (param_2 != 0) {
    uVar14 = FUN_00842880();
    puVar1 = (uint *)(param_2 + 0x4f8);
    uVar10 = *puVar1;
    *puVar1 = *puVar1 + (uint)uVar14;
    *(int *)(param_2 + 0x4fc) =
         *(int *)(param_2 + 0x4fc) + (int)((ulonglong)uVar14 >> 0x20) +
         (uint)CARRY4(uVar10,(uint)uVar14);
  }
  FUN_008426e0();
  pcVar9 = (char *)(param_1 + 0x17);
  iVar12 = -(int)pcVar9;
  do {
    cVar8 = *pcVar9;
    pcVar9[(int)(local_408 + iVar12)] = cVar8;
    pcVar9 = pcVar9 + 1;
  } while (cVar8 != '\0');
  psVar2 = (short *)(param_1 + 0x418);
  psVar11 = psVar2;
  do {
    sVar3 = *psVar11;
    *(short *)(((int)local_1008 - (int)psVar2) + (int)psVar11) = sVar3;
    psVar11 = psVar11 + 1;
  } while (sVar3 != 0);
  if (((*(byte *)(param_1 + 0x5768) & 0x10) == 0) || (*(char *)(param_1 + 0x7e58) != '\0')) {
    uVar10 = 1;
  }
  else {
    uVar10 = (uint)psVar11 & 0xffffff00;
  }
  FUN_00841520(local_408,local_1008,0x400,uVar10);
  bVar7 = false;
  cVar8 = FUN_00842970(local_408,local_1008,0,0);
  do {
    if (cVar8 != '\0') goto LAB_008423fd;
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x500) = 0;
      *(undefined4 *)(param_2 + 0x504) = 0;
    }
    if (!bVar7) {
      pcVar9 = (char *)(param_1 + 0x17);
      iVar12 = -(int)pcVar9;
      do {
        cVar8 = *pcVar9;
        pcVar9[(int)(local_808 + iVar12)] = cVar8;
        pcVar9 = pcVar9 + 1;
      } while (cVar8 != '\0');
      psVar11 = psVar2;
      do {
        sVar3 = *psVar11;
        *(short *)(((int)local_1808 - (int)psVar2) + (int)psVar11) = sVar3;
        psVar11 = psVar11 + 1;
      } while (sVar3 != 0);
      FUN_00841520(local_808,local_1808,0x400,1);
      bVar7 = true;
      cVar8 = FUN_00842970(local_808,local_1808,0,0);
      if (cVar8 != '\0') {
        iVar12 = 0;
        do {
          pcVar9 = local_808 + iVar12;
          local_408[iVar12] = *pcVar9;
          iVar12 = iVar12 + 1;
        } while (*pcVar9 != '\0');
        iVar12 = 0;
        do {
          psVar2 = (short *)((int)local_1808 + iVar12);
          *(short *)((int)local_1008 + iVar12) = *psVar2;
          iVar12 = iVar12 + 2;
        } while (*psVar2 != 0);
LAB_008423fd:
        FUN_00843b80(1);
        if (((*(code **)(iVar4 + 0x4358) == (code *)0x0) ||
            (iVar12 = (**(code **)(iVar4 + 0x4358))(0,*(undefined4 *)(iVar4 + 0x4354),local_408,1),
            iVar12 != -1)) &&
           ((*(code **)(iVar4 + 0x435c) == (code *)0x0 ||
            (iVar12 = (**(code **)(iVar4 + 0x435c))(local_408,1), iVar12 != 0)))) {
          if (((param_4 == 'T') || (param_4 == 'X')) || (param_4 == 'E')) {
            FUN_00849ab0(&DAT_00304aaf,param_1 + 0x17);
          }
          if (bVar6) {
            FUN_00845740(iVar5);
          }
          else {
            FUN_008446e0();
          }
          if (*(int *)(param_1 + 0x574c) == 0x74) {
            FUN_00844290();
            FUN_00842e60(*(uint *)(param_1 + 0x7e50) - *(uint *)(param_1 + 0x6450),
                         (*(int *)(param_1 + 0x7e54) - *(int *)(param_1 + 0x6454)) -
                         (uint)(*(uint *)(param_1 + 0x7e50) < *(uint *)(param_1 + 0x6450)),0);
          }
          if (param_3 != '\0') {
            FUN_00847720(param_1 + 0x57a8,local_1408);
            if (((*(ushort *)(param_1 + 0x5780) & 0x200) != 0) &&
               (cVar8 = FUN_008473d0(), cVar8 != '\0')) {
              FUN_008410e0(param_1 + 0x5ba8,local_2008);
              cVar8 = FUN_00847180(local_2008,local_808,0x1000000);
              if ((cVar8 != '\0') && (cVar8 = FUN_00841880(local_808), cVar8 != '\0')) {
                iVar12 = 0;
                do {
                  pcVar9 = local_808 + iVar12;
                  iVar12 = iVar12 + 1;
                } while (*pcVar9 != '\0');
              }
            }
            if (*(char *)(iVar4 + 0x2d38) == '\0') {
              FUN_00849ab0(&DAT_002ff664);
            }
          }
          if (param_2 != 0) {
            if (iVar5 == 0x7b) {
              *(undefined1 *)(param_2 + 0x4c6) = 0;
            }
            else {
              *(byte *)(param_2 + 0x4c6) = *(byte *)(local_2014 + 8) >> 1 & 1;
              *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(local_2014 + 0xcd8);
              *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(local_2014 + 0xcdc);
            }
            *(undefined4 *)(param_2 + 0x4e8) = 0;
            *(undefined4 *)(param_2 + 0x4ec) = 0;
            *(undefined4 *)(param_2 + 0x510) = 0xffffffff;
          }
          FUN_00827616();
          return;
        }
LAB_0084250d:
        FUN_00827616();
        return;
      }
    }
    if (*(code **)(iVar4 + 0x4358) == (code *)0x0) {
      if (*(int *)(iVar4 + 0x435c) != 0) goto LAB_008423b7;
LAB_008424cd:
      *(undefined4 *)(iVar4 + 0x4350) = 0xf;
LAB_008424e9:
      FUN_00842970(param_1 + 0x17,psVar2,0,0);
      FUN_00842e60(uVar13,0);
      goto LAB_0084250d;
    }
    iVar12 = (**(code **)(iVar4 + 0x4358))(0,*(undefined4 *)(iVar4 + 0x4354),local_408,0);
    if (iVar12 == -1) goto LAB_008424cd;
LAB_008423b7:
    if ((*(int *)(iVar4 + 0x435c) != 0) &&
       (iVar12 = (**(code **)(iVar4 + 0x435c))(local_408,0), iVar12 == 0)) {
      *(undefined4 *)(iVar4 + 0x4350) = 0xf;
      goto LAB_008424e9;
    }
    cVar8 = FUN_00842970(local_408,local_1008,0,0);
  } while( true );
}



/* ===== 842660  FUN_00842660  size=71 ===== */

void __fastcall FUN_00842660(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 0x106) = 0;
  *param_1 = &DAT_002ff66c;
  param_1[1] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[0x306] = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 1;
  param_1[0x307] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return;
}



/* ===== 8426b0  FUN_008426b0  size=47 ===== */

void __thiscall FUN_008426b0(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != -1) {
    uVar1 = 0;
    while ((&DAT_003490f8)[uVar1] != 0) {
      uVar1 = uVar1 + 1;
      if (0xff < uVar1) {
        return;
      }
    }
    (&DAT_003490f8)[uVar1] = param_1;
  }
  return;
}



/* ===== 8426e0  FUN_008426e0  size=152 ===== */

bool __fastcall FUN_008426e0(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = true;
  if (*(int *)(param_1 + 0xc) != 0) {
    *(int *)(param_1 + 0xc1c) = *(int *)(param_1 + 0xc1c) + 1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return true;
  }
  if (*(int *)(param_1 + 4) != -1) {
    if (*(char *)(param_1 + 0x10) == '\0') {
      iVar1 = (*DAT_002f9434)(*(int *)(param_1 + 4));
      bVar3 = iVar1 == 1;
      if ((bVar3) || (DAT_003494f8 == 0)) {
        uVar2 = 0;
        do {
          if ((&DAT_003490f8)[uVar2] == param_1) {
            (&DAT_003490f8)[uVar2] = 0;
            break;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 0x100);
      }
    }
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    if ((bVar3 == false) && (*(char *)(param_1 + 0x14) != '\0')) {
      FUN_00849b10(param_1 + 0x17,param_1 + 0x418);
    }
  }
  *(int *)(param_1 + 0xc1c) = *(int *)(param_1 + 0xc1c) + 1;
  return bVar3;
}



/* ===== 842780  FUN_00842780  size=51 ===== */

uint __fastcall FUN_00842780(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 4) != -1) {
      in_EAX = FUN_008426e0();
    }
    if (*(char *)(param_1 + 0x13) != '\0') {
      uVar1 = FUN_00848d40(param_1 + 0x17,param_1 + 0x418);
      return uVar1;
    }
  }
  return in_EAX & 0xffffff00;
}



/* ===== 8427c0  FUN_008427c0  size=152 ===== */

longlong __fastcall FUN_008427c0(int param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  int local_4;
  
  if (*(int *)(param_1 + 4) == -1) {
    if (*(char *)(param_1 + 0x14) == '\0') {
      return -1;
    }
    local_4 = param_1;
    FUN_00849b10(param_1 + 0x17,param_1 + 0x418);
  }
  piVar4 = &local_4;
  local_4 = 0;
  uVar1 = func_0x00d0407f(*(undefined4 *)(param_1 + 4),0,piVar4,1);
  if (uVar1 == 0xffffffff) {
    iVar2 = (*DAT_002f9428)();
    if (iVar2 != 0) {
      if (*(char *)(param_1 + 0x14) == '\0') {
        return -1;
      }
      FUN_00849b10(param_1 + 0x17,param_1 + 0x418);
    }
  }
  lVar3 = __allmul(piVar4,(int)piVar4 >> 0x1f,0,1);
  return lVar3 + (ulonglong)uVar1;
}



/* ===== 842860  FUN_00842860  size=17 ===== */

bool __fastcall FUN_00842860(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x00d6a030(*(undefined4 *)(param_1 + 4));
  return iVar1 == 1;
}



/* ===== 842880  FUN_00842880  size=120 ===== */

undefined8 __fastcall FUN_00842880(undefined4 param_1)

{
  uint uVar1;
  undefined8 uVar2;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5c68;
  local_c = ExceptionList;
  uVar1 = DAT_003115e0 ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  FUN_00849ba0(param_1);
  local_4 = 0;
  FUN_00842e60(0,0,2);
  uVar2 = FUN_008427c0(uVar1);
  local_4 = 0xffffffff;
  FUN_00849bd0();
  ExceptionList = local_c;
  return uVar2;
}



/* ===== 842900  FUN_00842900  size=10 ===== */

void __thiscall FUN_00842900(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* ===== 842910  FUN_00842910  size=37 ===== */

undefined4 __fastcall FUN_00842910(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == -1) {
    return 0xffffff00;
  }
  iVar1 = func_0x00cf28b1(*(int *)(param_1 + 4));
  if ((iVar1 != 2) && (iVar1 != 3)) {
    return 0;
  }
  return 1;
}



/* ===== 842940  FUN_00842940  size=35 ===== */

void __fastcall FUN_00842940(undefined4 *param_1)

{
  *param_1 = &DAT_002ff66c;
  if ((param_1[1] != -1) && (*(char *)(param_1 + 4) == '\0')) {
    if (*(char *)((int)param_1 + 0x12) != '\0') {
      FUN_00842780();
      return;
    }
    FUN_008426e0();
    return;
  }
  return;
}



/* ===== 842970  FUN_00842970  size=343 ===== */

undefined4 __thiscall
FUN_00842970(int param_1,char *param_2,short *param_3,char param_4,char param_5)

{
  short sVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined3 uVar7;
  short *psVar6;
  undefined4 uVar8;
  
  *(undefined4 *)(param_1 + 0xc18) = 0;
  cVar2 = '\x01';
  if (*(char *)(param_1 + 0x16) == '\0') {
    cVar2 = param_4;
  }
  _param_4 = 0x80000000;
  if (param_5 != '\0') {
    _param_4 = 0xc0000000;
  }
  uVar8 = 1;
  if (cVar2 != '\0') {
    uVar8 = 3;
  }
  pcVar3 = (char *)((*(char *)(param_1 + 0x15) != '\0') - 1 & 0x8000000);
  iVar4 = FUN_008487a0();
  if (((iVar4 == 0) || (param_3 == (short *)0x0)) || (*param_3 == 0)) {
    iVar4 = func_0x00d2caba(param_2,_param_4,uVar8,0,3,pcVar3,0);
  }
  else {
    param_2 = pcVar3;
    iVar4 = func_0x00d1905b(param_3,_param_4,uVar8,0,3,pcVar3,0);
  }
  iVar5 = iVar4;
  if (iVar4 == -1) {
    iVar5 = (*DAT_002f9428)();
    if (iVar5 == 2) {
      *(undefined4 *)(param_1 + 0xc18) = 1;
    }
  }
  uVar7 = (undefined3)((uint)iVar5 >> 8);
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (iVar4 != -1) {
    *(int *)(param_1 + 4) = iVar4;
    if (param_3 == (short *)0x0) {
      *(undefined2 *)(param_1 + 0x418) = 0;
    }
    else {
      psVar6 = param_3;
      do {
        sVar1 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
      FUN_0082ad40(param_1 + 0x418,param_3,((int)psVar6 - (int)(param_3 + 1) >> 1) * 2 + 2);
    }
    if (param_2 == (char *)0x0) {
      FUN_00847180(param_3,param_1 + 0x17,0x1000000);
    }
    else {
      pcVar3 = param_2;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_0082ad40(param_1 + 0x17,param_2,pcVar3 + (1 - (int)(param_2 + 1)));
    }
    uVar8 = FUN_008426b0(*(undefined4 *)(param_1 + 4));
    uVar7 = (undefined3)((uint)uVar8 >> 8);
  }
  return CONCAT31(uVar7,iVar4 != -1);
}



/* ===== 842ad0  FUN_00842ad0  size=273 ===== */

bool __thiscall FUN_00842ad0(int param_1,char *param_2,short *param_3,char param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if ((param_4 == '\0') && (*(char *)(param_1 + 0x16) == '\0')) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  iVar3 = FUN_008487a0();
  if (((iVar3 == 0) || (param_3 == (short *)0x0)) || (*param_3 == 0)) {
    uVar6 = func_0x00ce29b6(param_2,0xc0000000,uVar6,0,2,0,0);
  }
  else {
    uVar6 = func_0x00cc85b3(param_3,0xc0000000,uVar6,0,2,0,0);
  }
  *(undefined4 *)(param_1 + 4) = uVar6;
  *(undefined1 *)(param_1 + 0x12) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (param_3 == (short *)0x0) {
    *(undefined2 *)(param_1 + 0x418) = 0;
  }
  else {
    psVar4 = param_3;
    do {
      sVar2 = *psVar4;
      *(short *)((param_1 - (int)param_3) + 0x418 + (int)psVar4) = sVar2;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
  }
  if (param_2 == (char *)0x0) {
    FUN_00847180(param_3,param_1 + 0x17,0x1000000);
  }
  else {
    iVar3 = param_1 - (int)param_2;
    do {
      cVar1 = *param_2;
      param_2[iVar3 + 0x17] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
  }
  if (*(int *)(param_1 + 4) != -1) {
    uVar5 = 0;
    while ((&DAT_003490f8)[uVar5] != 0) {
      uVar5 = uVar5 + 1;
      if (0xff < uVar5) {
        return *(int *)(param_1 + 4) != -1;
      }
    }
    (&DAT_003490f8)[uVar5] = param_1;
  }
  return *(int *)(param_1 + 4) != -1;
}



/* ===== 842bf0  FUN_00842bf0  size=64 ===== */

undefined4 FUN_00842bf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00842ad0(param_1,param_2,param_3);
  if (cVar1 != '\0') {
    return 1;
  }
  FUN_00849a00(9);
  FUN_00849b80(param_1,param_2);
  return 0;
}



/* ===== 842c30  FUN_00842c30  size=162 ===== */

undefined4 __thiscall FUN_00842c30(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EDI;
  uint uVar3;
  
  uVar3 = param_3;
  if (*(int *)(param_1 + 0xc) == 1) {
    if (20000 < param_3) {
      uVar3 = 20000;
    }
    uVar1 = func_0x00d5de97(0xfffffff6);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  iVar2 = func_0x00d48fa9(*(undefined4 *)(param_1 + 4),param_2,uVar3,&param_3,0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 4) != -1) {
      iVar2 = func_0x00d43fc5(*(int *)(param_1 + 4));
      if (((iVar2 == 2) || (iVar2 == 3)) && (20000 < uVar3)) {
        uVar1 = FUN_00842c30(param_2,20000);
        return uVar1;
      }
    }
    if (*(int *)(param_1 + 0xc) == 1) {
      iVar2 = (*DAT_002f9428)();
      if (iVar2 == 0x6d) {
        return 0;
      }
    }
    return 0xffffffff;
  }
  return unaff_EDI;
}



/* ===== 842ce0  FUN_00842ce0  size=127 ===== */

undefined4 __thiscall FUN_00842ce0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar1 = CONCAT44(param_3,param_2);
  if (*(int *)(param_1 + 4) != -1) {
    if (((param_3 < 1) && (param_3 < 0)) && (param_4 != 0)) {
      if (param_4 == 1) {
        lVar3 = FUN_008427c0();
        lVar1 = lVar3 + lVar1;
        param_4 = 0;
      }
      else {
        lVar3 = FUN_00842880();
        lVar1 = lVar3 + lVar1;
        param_4 = 0;
      }
    }
    iVar2 = param_4;
    param_4 = (int)((ulonglong)lVar1 >> 0x20);
    iVar2 = func_0x00cf029b(*(undefined4 *)(param_1 + 4),(int)lVar1,&param_4,iVar2);
    if ((iVar2 == -1) && (iVar2 = (*DAT_002f9428)(), iVar2 != 0)) {
      return 0;
    }
  }
  return 1;
}



/* ===== 842d60  FUN_00842d60  size=188 ===== */

void __thiscall FUN_00842d60(int param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  bVar1 = true;
  if ((param_2 == (int *)0x0) || (bVar2 = true, *param_2 == 0)) {
    bVar2 = false;
  }
  if ((param_3 == (int *)0x0) || (bVar3 = true, *param_3 == 0)) {
    bVar3 = false;
  }
  if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
    bVar1 = false;
  }
  if (bVar2) {
    FUN_00848820(local_18);
  }
  if (bVar3) {
    FUN_00848820(local_8);
  }
  if (bVar1) {
    FUN_00848820(local_10);
  }
  func_0x00cb0508(*(undefined4 *)(param_1 + 4),-(uint)bVar3 & (uint)local_8,
                  -(uint)bVar1 & (uint)local_10,-(uint)bVar2 & (uint)local_18);
  return;
}



/* ===== 842e20  FUN_00842e20  size=61 ===== */

undefined4 * __thiscall FUN_00842e20(undefined4 *param_1,byte param_2)

{
  *param_1 = &DAT_002ff66c;
  if ((param_1[1] != -1) && (*(char *)(param_1 + 4) == '\0')) {
    if (*(char *)((int)param_1 + 0x12) == '\0') {
      FUN_008426e0();
    }
    else {
      FUN_00842780();
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 842e60  FUN_00842e60  size=59 ===== */

void __thiscall FUN_00842e60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_00842ce0(param_2,param_3,param_4);
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x14) != '\0')) {
    FUN_00849b10(param_1 + 0x17,param_1 + 0x418);
  }
  return;
}



/* ===== 842ea0  FUN_00842ea0  size=20 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00842ea0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 842f40  FUN_00842f40  size=402 ===== */

void __thiscall FUN_00842f40(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  uint local_8;
  int iStack_4;
  
  if (param_3 != 0) {
    iVar4 = *(int *)(param_1 + 0xc);
    if (iVar4 != 0) {
      if (iVar4 == 1) {
        uVar2 = func_0x00cd8710(0xfffffff5);
        *(undefined4 *)(param_1 + 4) = uVar2;
      }
      else if (iVar4 == 2) {
        uVar2 = func_0x00d125dd(0xfffffff4);
        *(undefined4 *)(param_1 + 4) = uVar2;
      }
    }
LAB_00842f90:
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar4 = (*DAT_002f92ec)(*(undefined4 *)(param_1 + 4),param_2,param_3,&local_8,0);
      bVar6 = iVar4 == 1;
LAB_00843001:
      if (bVar6) goto LAB_008430cc;
    }
    else {
      uVar5 = 0;
      if (param_3 != 0) {
        do {
          uVar3 = param_3 - uVar5;
          if (0x3fff < uVar3) {
            uVar3 = 0x4000;
          }
          iVar4 = (*DAT_002f92ec)(*(undefined4 *)(param_1 + 4),uVar5 + param_2,uVar3,&local_8,0);
          bVar6 = iVar4 == 1;
          if (!bVar6) goto LAB_00843009;
          uVar5 = uVar5 + 0x4000;
        } while (uVar5 < param_3);
        goto LAB_00843001;
      }
    }
LAB_00843009:
    if ((*(char *)(param_1 + 0x14) == '\0') || (*(int *)(param_1 + 0xc) != 0)) goto LAB_008430cc;
    cVar1 = FUN_008499e0(param_1 + 0x17,param_1 + 0x418,0);
    if (cVar1 != '\0') {
      if ((local_8 < param_3) && (local_8 != 0)) {
        uVar7 = FUN_008427c0();
        if ((*(int *)(param_1 + 4) != -1) &&
           (((iStack_4 = (int)((ulonglong)uVar7 >> 0x20) - (uint)((uint)uVar7 < local_8),
             iVar4 = func_0x00d1ab91(*(int *)(param_1 + 4),(uint)uVar7 - local_8,&iStack_4,0),
             iVar4 == -1 && (iVar4 = (*DAT_002f9428)(), iVar4 != 0)) &&
            (*(char *)(param_1 + 0x14) != '\0')))) {
          FUN_00849b10(param_1 + 0x17,param_1 + 0x418);
        }
      }
      goto LAB_00842f90;
    }
    FUN_00849b50(0,0,param_1 + 0x17,param_1 + 0x418);
LAB_008430cc:
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}



/* ===== 8430e0  FUN_008430e0  size=246 ===== */

int __thiscall FUN_008430e0(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  iVar4 = 0;
  lVar6 = 0;
  if (*(char *)(param_1 + 0x11) != '\0') {
    lVar6 = FUN_008427c0();
  }
  do {
    iVar2 = FUN_00842c30(param_2,param_3);
    if (iVar2 != -1) {
      return iVar2;
    }
    *(undefined4 *)(param_1 + 0xc18) = 2;
    if (*(char *)(param_1 + 0x14) == '\0') {
      return -1;
    }
    if (*(char *)(param_1 + 0x11) != '\0') {
      uVar5 = 0;
      if (param_3 != 0) {
        do {
          FUN_00842e60(lVar6 + (ulonglong)uVar5,0);
          uVar3 = param_3 - uVar5;
          if (0x1ff < uVar3) {
            uVar3 = 0x200;
          }
          iVar2 = FUN_00842c30(param_2,uVar3);
          if (iVar2 == -1) {
            iVar2 = 0x200;
          }
          uVar5 = uVar5 + 0x200;
          iVar4 = iVar4 + iVar2;
        } while (uVar5 < param_3);
      }
      return iVar4;
    }
  } while ((*(int *)(param_1 + 0xc) == 0) &&
          (cVar1 = FUN_008499d0(param_1 + 0x17,param_1 + 0x418), cVar1 != '\0'));
  FUN_00849b10(param_1 + 0x17,param_1 + 0x418);
  return -1;
}



/* ===== 8431e0  FUN_008431e0  size=24 ===== */

uint __fastcall FUN_008431e0(uint3 param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = (uint)param_1;
  FUN_008430e0((int)&uStack_4 + 3,1);
  return uStack_4 >> 0x18;
}



/* ===== 843200  FUN_00843200  size=92 ===== */

undefined1 __thiscall FUN_00843200(int param_1,char *param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*param_2 == 'R') {
    if (((param_2[1] == 'E') && (param_2[2] == '~')) && (param_2[3] == '^')) {
      *(undefined1 *)(param_1 + 0x7e58) = 1;
      return 1;
    }
    if ((((param_2[1] == 'a') && (param_2[2] == 'r')) &&
        ((param_2[3] == '!' && ((param_2[4] == '\x1a' && (param_2[5] == '\a')))))) &&
       (param_2[6] == '\0')) {
      *(undefined1 *)(param_1 + 0x7e58) = 0;
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ===== 843260  FUN_00843260  size=22 ===== */

void __fastcall FUN_00843260(int param_1)

{
  FUN_00842e60(*(undefined4 *)(param_1 + 0x7e50),*(undefined4 *)(param_1 + 0x7e54),0);
  return;
}



/* ===== 843280  FUN_00843280  size=75 ===== */

void __thiscall FUN_00843280(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  param_1[1] = param_1[1] + param_2;
  uVar1 = param_1[1];
  uVar3 = param_1[2];
  if (uVar3 < uVar1) {
    uVar3 = (uVar3 >> 2) + 0x20 + uVar3;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = FUN_0082b544(*param_1,uVar3 * 2);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      FUN_00849ae0();
    }
    param_1[2] = uVar3;
  }
  return;
}



/* ===== 8432d0  FUN_008432d0  size=66 ===== */

undefined4 __thiscall FUN_008432d0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  pbVar2 = (byte *)(param_1 + 0x30);
  while( true ) {
    bVar1 = *pbVar2;
    bVar4 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = pbVar2[1];
    bVar4 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    pbVar2 = pbVar2 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 0);
}



/* ===== 843320  FUN_00843320  size=30 ===== */

void __thiscall FUN_00843320(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xcc40) = param_2;
  *(undefined4 *)(param_1 + 0xcc44) = param_3;
  *(undefined1 *)(param_1 + 0xcc58) = 0;
  return;
}



/* ===== 843340  FUN_00843340  size=32 ===== */

void __fastcall FUN_00843340(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00827a9d(*param_1);
    *param_1 = 0;
  }
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}



/* ===== 843360  FUN_00843360  size=72 ===== */

void __thiscall FUN_00843360(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  param_1[1] = param_1[1] + param_2;
  uVar1 = param_1[1];
  uVar3 = param_1[2];
  if (uVar3 < uVar1) {
    uVar3 = (uVar3 >> 2) + 0x20 + uVar3;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = FUN_0082b544(*param_1,uVar3);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      FUN_00849ae0();
    }
    param_1[2] = uVar3;
  }
  return;
}



/* ===== 8433b0  FUN_008433b0  size=1125 ===== */

undefined2 __thiscall FUN_008433b0(int param_1,char param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  short *psVar15;
  byte *pbVar16;
  int iVar17;
  bool bVar18;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5ca0;
  local_c = ExceptionList;
  uVar9 = DAT_003115e0 ^ (uint)&stack0xffffffc4;
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 0x7e60) = 0;
  cVar6 = FUN_00842910(uVar9);
  if (cVar6 == '\0') {
    iVar10 = FUN_008430e0(param_1 + 0x5700,7);
    if (iVar10 == 7) {
      *(undefined4 *)(param_1 + 0x7e64) = 0;
      cVar6 = FUN_00843200(param_1 + 0x5700);
      if (cVar6 == '\0') {
        pvVar11 = _malloc(0x100000);
        if (pvVar11 == (void *)0x0) {
          FUN_00849ae0();
        }
        local_4 = 0;
        iVar10 = FUN_008427c0();
        iVar12 = FUN_008430e0(pvVar11,0xffff0);
        iVar17 = 0;
        if (0 < iVar12) {
          do {
            if (((*(char *)(iVar17 + (int)pvVar11) == 'R') &&
                (cVar6 = FUN_00843200(iVar17 + (int)pvVar11), cVar6 != '\0')) &&
               (((*(char *)(param_1 + 0x7e58) == '\0' ||
                 (((iVar17 < 1 || (0x1b < iVar10)) || (iVar12 < 0x20)))) ||
                ((((*(char *)((int)pvVar11 + (0x1c - iVar10)) == 'R' &&
                   (*(char *)((int)pvVar11 + (0x1d - iVar10)) == 'S')) &&
                  (*(char *)((int)pvVar11 + (0x1e - iVar10)) == 'F')) &&
                 (*(char *)((int)pvVar11 + (0x1f - iVar10)) == 'X')))))) {
              *(int *)(param_1 + 0x7e64) = iVar17 + iVar10;
              FUN_00842e60(iVar17 + iVar10,0,0);
              if (*(char *)(param_1 + 0x7e58) == '\0') {
                FUN_008430e0(param_1 + 0x5700,7);
              }
              break;
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < iVar12);
        }
        if (*(int *)(param_1 + 0x7e64) == 0) {
          if (pvVar11 == (void *)0x0) {
            ExceptionList = local_c;
            return 0;
          }
          FUN_00827a9d(pvVar11);
          ExceptionList = local_c;
          return 0;
        }
        local_4 = 0xffffffff;
        if (pvVar11 != (void *)0x0) {
          FUN_00827a9d(pvVar11);
        }
      }
      else if (*(char *)(param_1 + 0x7e58) != '\0') {
        FUN_00842e60(0,0,0);
      }
      FUN_008446e0();
      FUN_00842e60(*(undefined4 *)(param_1 + 0x7e50),*(undefined4 *)(param_1 + 0x7e54),0);
      if (*(char *)(param_1 + 0x7e58) == '\0') {
        if ((*(short *)(param_1 + 0x7e6a) != *(short *)(param_1 + 0x5760)) && (param_2 == '\0')) {
          ExceptionList = local_c;
          return 0;
        }
      }
      else {
        *(ushort *)(param_1 + 0x5768) = (ushort)(*(byte *)(param_1 + 0x570e) & 0x3f);
        *(undefined2 *)(param_1 + 0x576a) = *(undefined2 *)(param_1 + 0x570c);
      }
      *(byte *)(param_1 + 0x7e5a) = *(byte *)(param_1 + 0x5768) & 1;
      bVar7 = (byte)*(ushort *)(param_1 + 0x5768);
      *(byte *)(param_1 + 0x7e59) = bVar7 >> 3 & 1;
      *(byte *)(param_1 + 0x7e5c) = bVar7 >> 2 & 1;
      *(byte *)(param_1 + 0x7e5b) = bVar7 >> 1 & 1;
      *(byte *)(param_1 + 0x7e5f) = bVar7 >> 6 & 1;
      cVar6 = -((char)bVar7 >> 7);
      *(bool *)(param_1 + 0x7e5d) = *(int *)(param_1 + 0x5770) != 0;
      *(char *)(param_1 + 0x7e60) = cVar6;
      if (0x24 < *(byte *)(param_1 + 0x5774)) {
        *(undefined4 *)(*(int *)(param_1 + 0x1390) + 0x4350) = 0xe;
        ExceptionList = local_c;
        return 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x1390) + 0x4358) == 0) {
        *(undefined1 *)(param_1 + 0x5750) = 1;
      }
      if ((cVar6 == '\0') || ((*(ushort *)(param_1 + 0x5768) & 0x100) != 0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
      *(undefined1 *)(param_1 + 0x7e5e) = uVar8;
      if ((*(char *)(param_1 + 0x5750) == '\0') || (cVar6 == '\0')) {
        FUN_00849ba0(param_1);
        uVar2 = *(undefined4 *)(param_1 + 0x7e54);
        uVar3 = *(undefined4 *)(param_1 + 0x7e48);
        uVar4 = *(undefined4 *)(param_1 + 0x7e4c);
        uVar5 = *(undefined4 *)(param_1 + 0x7e50);
        local_4 = 1;
        *(undefined1 *)(param_1 + 0x7e5e) = 0;
        iVar10 = FUN_008446e0();
        while (iVar10 != 0) {
          if (*(int *)(param_1 + 0x574c) != 0x7a) {
            if ((*(int *)(param_1 + 0x574c) == 0x74) &&
               (((*(byte *)(param_1 + 0x5780) & 1) != 0 ||
                (((*(char *)(param_1 + 0x7e5a) != '\0' && (0x1c < *(byte *)(param_1 + 0x5798))) &&
                 ((*(ushort *)(param_1 + 0x5768) & 0x100) == 0)))))) {
              *(undefined1 *)(param_1 + 0x7e5e) = 1;
            }
            break;
          }
          pbVar16 = &DAT_002ff674;
          pbVar13 = (byte *)(param_1 + 0x64b8);
          do {
            bVar7 = *pbVar13;
            bVar18 = bVar7 < *pbVar16;
            if (bVar7 != *pbVar16) {
LAB_00843700:
              iVar10 = (1 - (uint)bVar18) - (uint)(bVar18 != 0);
              goto LAB_00843705;
            }
            if (bVar7 == 0) break;
            bVar7 = pbVar13[1];
            bVar18 = bVar7 < pbVar16[1];
            if (bVar7 != pbVar16[1]) goto LAB_00843700;
            pbVar13 = pbVar13 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar7 != 0);
          iVar10 = 0;
LAB_00843705:
          if (iVar10 == 0) {
            *(undefined1 *)(param_1 + 0x7e5b) = 1;
          }
          if (((*(byte *)(param_1 + 0x6490) & 1) != 0) ||
             ((*(char *)(param_1 + 0x7e5a) != '\0' && ((*(ushort *)(param_1 + 0x5768) & 0x100) == 0)
              ))) {
            *(undefined1 *)(param_1 + 0x7e5e) = 1;
          }
          FUN_00842e60(*(undefined4 *)(param_1 + 0x7e50),*(undefined4 *)(param_1 + 0x7e54),0);
          iVar10 = FUN_008446e0();
        }
        *(undefined4 *)(param_1 + 0x7e48) = uVar3;
        *(undefined4 *)(param_1 + 0x7e4c) = uVar4;
        *(undefined4 *)(param_1 + 0x7e50) = uVar5;
        *(undefined4 *)(param_1 + 0x7e54) = uVar2;
        local_4 = 0xffffffff;
        FUN_00849bd0();
      }
      if ((*(char *)(param_1 + 0x7e5a) == '\0') || (*(char *)(param_1 + 0x7e5e) == '\0')) {
        pcVar14 = (char *)(param_1 + 0x17);
        iVar10 = (param_1 + 0x7e85) - (int)pcVar14;
        do {
          cVar6 = *pcVar14;
          pcVar14[iVar10] = cVar6;
          pcVar14 = pcVar14 + 1;
        } while (cVar6 != '\0');
        psVar15 = (short *)(param_1 + 0x418);
        iVar10 = (param_1 + 0x8286) - (int)psVar15;
        do {
          sVar1 = *psVar15;
          *(short *)(iVar10 + (int)psVar15) = sVar1;
          psVar15 = psVar15 + 1;
        } while (sVar1 != 0);
      }
      ExceptionList = local_c;
      return 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



/* ===== 843830  FUN_00843830  size=81 ===== */

void __thiscall FUN_00843830(int *param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  param_1[1] = param_1[1] + 1;
  uVar1 = param_1[1];
  uVar3 = param_1[2];
  if (uVar3 < uVar1) {
    uVar3 = (uVar3 >> 2) + 0x20 + uVar3;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = FUN_0082b544(*param_1,uVar3);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      FUN_00849ae0();
    }
    param_1[2] = uVar3;
  }
  *(undefined1 *)(*param_1 + -1 + param_1[1]) = param_2;
  return;
}



/* ===== 843890  FUN_00843890  size=27 ===== */

void __thiscall FUN_00843890(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 8) < param_2) {
    FUN_00843280();
    return;
  }
  *(uint *)(param_1 + 4) = param_2;
  return;
}



/* ===== 8438b0  FUN_008438b0  size=92 ===== */

void __thiscall FUN_008438b0(int *param_1,undefined4 *param_2)

{
  if (*param_1 != 0) {
    FUN_00827a9d(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] == 0) {
    param_1[1] = 0;
  }
  else {
    FUN_00843280(param_2[1]);
  }
  if (param_2[1] != 0) {
    FUN_0082e350(*param_1,*param_2,param_2[1] * 2);
  }
  return;
}



/* ===== 843910  FUN_00843910  size=27 ===== */

void __thiscall FUN_00843910(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 8) < param_2) {
    FUN_00843360();
    return;
  }
  *(uint *)(param_1 + 4) = param_2;
  return;
}



/* ===== 843930  FUN_00843930  size=451 ===== */

uint __thiscall FUN_00843930(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  short *psVar4;
  byte bVar5;
  short sVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  short *psVar11;
  char *pcVar12;
  void *local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5cc8;
  local_c = ExceptionList;
  uVar8 = DAT_003115e0 ^ (uint)&stack0xffffffd8;
  ExceptionList = &local_c;
  bVar5 = *(byte *)(param_1 + 0x64ac);
  cVar7 = FUN_008454e0(param_2,0);
  if (cVar7 == '\0') {
    uVar9 = 0;
  }
  else {
    uVar9 = param_2[1];
    if ((bVar5 & 1) == 0) {
      if (param_3 != (undefined4 *)0x0) {
        FUN_00843830(0);
        uVar3 = uVar9 + 1;
        if ((uint)param_3[2] < uVar3) {
          FUN_00843280(uVar3 - param_3[1]);
        }
        else {
          param_3[1] = uVar3;
        }
        FUN_008471c0(*param_2,*param_3,uVar3,uVar8);
        if ((uint)param_2[2] < uVar9) {
          FUN_00843360(uVar9 - param_2[1]);
        }
        else {
          param_2[1] = uVar9;
        }
        psVar11 = (short *)*param_3;
        psVar4 = psVar11 + 1;
        do {
          sVar6 = *psVar11;
          psVar11 = psVar11 + 1;
        } while (sVar6 != 0);
        uVar8 = (int)psVar11 - (int)psVar4 >> 1;
        if ((uint)param_3[2] < uVar8) {
          FUN_00843280(uVar8 - param_3[1]);
        }
        else {
          param_3[1] = uVar8;
        }
      }
    }
    else {
      uVar9 = uVar9 >> 1;
      iVar1 = uVar9 + 1;
      pvVar10 = _malloc(iVar1 * 2);
      local_18 = pvVar10;
      if ((pvVar10 == (void *)0x0) && (iVar1 != 0)) {
        FUN_00849ae0();
      }
      local_4 = 0;
      local_14 = iVar1;
      local_10 = iVar1;
      FUN_00847230(*param_2,pvVar10,uVar9);
      *(undefined2 *)((int)pvVar10 + uVar9 * 2) = 0;
      iVar1 = uVar9 * 4;
      uVar8 = iVar1 + 1;
      if ((uint)param_2[2] < uVar8) {
        FUN_00843360(uVar8 - param_2[1]);
      }
      else {
        param_2[1] = uVar8;
      }
      FUN_00847180(pvVar10,*param_2,iVar1);
      *(undefined1 *)(iVar1 + *param_2) = 0;
      pcVar12 = (char *)*param_2;
      pcVar2 = pcVar12 + 1;
      do {
        cVar7 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar7 != '\0');
      uVar9 = (int)pcVar12 - (int)pcVar2;
      if ((uint)param_2[2] < uVar9) {
        FUN_00843360(uVar9 - param_2[1]);
      }
      else {
        param_2[1] = uVar9;
      }
      if (param_3 != (undefined4 *)0x0) {
        FUN_008438b0(&local_18);
        if ((uint)param_3[2] < uVar9) {
          FUN_00843280(uVar9 - param_3[1]);
        }
        else {
          param_3[1] = uVar9;
        }
      }
      if (pvVar10 != (void *)0x0) {
        FUN_00827a9d(pvVar10);
      }
    }
  }
  ExceptionList = local_c;
  return uVar9;
}



/* ===== 843b00  FUN_00843b00  size=127 ===== */

int __fastcall FUN_00843b00(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &DAT_002f5cfe;
  local_c = ExceptionList;
  uVar1 = DAT_003115e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0xc30) = 0;
  *(undefined4 *)(param_1 + 0xc34) = 0;
  *(undefined4 *)(param_1 + 0xc38) = 0;
  local_4 = 0;
  FUN_00848970(uVar1);
  FUN_00848970();
  FUN_00848970();
  FUN_00848970();
  ExceptionList = local_c;
  return param_1;
}



/* ===== 843b80  FUN_00843b80  size=35 ===== */

void FUN_00843b80(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_008433b0(param_1);
  if (cVar1 == '\0') {
    thunk_FUN_00849a40();
    return;
  }
  return;
}



/* ===== 843bb0  FUN_00843bb0  size=1025 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00843bb0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  uint uStack_16844;
  undefined4 *puStack_16840;
  undefined4 auStack_1683c [7];
  undefined1 auStack_16820 [32];
  uint uStack_16800;
  undefined4 uStack_167fc;
  undefined1 uStack_167f8;
  undefined1 uStack_167f7;
  ushort uStack_16314;
  uint uStack_96c0;
  undefined4 uStack_96bc;
  undefined1 uStack_96a8;
  void *local_c;
  undefined *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5d36;
  local_c = ExceptionList;
  uVar7 = DAT_003115e0 ^ (uint)&stack0xfffe97ac;
  ExceptionList = &local_c;
  puStack_16840 = param_3;
  if (*(char *)(param_1 + 0x7e5b) == '\0') goto LAB_00843f87;
  FUN_00849ba0(param_1);
  local_4 = 0;
  if (*(char *)(param_1 + 0x7e58) == '\0') {
    if ((*(byte *)(param_1 + 0x5768) & 2) != 0) {
      FUN_00842e60(*(int *)(param_1 + 0x7e64) + 0x14,0,0);
      FUN_008446e0(uVar7);
      if (*(short *)(param_1 + 0x7170) == *(short *)(param_1 + 0x7e6a)) {
        uStack_16844 = (uint)(ushort)(*(short *)(param_1 + 0x717a) - 0xd);
        goto LAB_00843cbb;
      }
      goto LAB_00843df9;
    }
    FUN_00842e60(*(ushort *)(param_1 + 0x576a) + 7 + *(int *)(param_1 + 0x7e64),0,0);
    iVar10 = FUN_008457a0(&DAT_002ff674);
    if (iVar10 != 0) {
      FUN_00843930(param_2,param_3);
    }
  }
  else {
    FUN_00842e60(*(int *)(param_1 + 0x7e64) + 7,0,0);
    bVar5 = FUN_008431e0();
    uStack_16844 = (uint)bVar5;
    bVar5 = FUN_008431e0();
    uStack_16844 = CONCAT22(uStack_16844._2_2_,(short)uStack_16844 + (ushort)bVar5 * 0x100);
LAB_00843cbb:
    cVar2 = *(char *)(param_1 + 0x7e58);
    if (cVar2 == '\0') {
LAB_00843cd6:
      if (*(char *)(param_1 + 0x717f) == '0') goto LAB_00843ed8;
LAB_00843ce3:
      if ((cVar2 == '\0') &&
         (((*(byte *)(param_1 + 0x717e) < 0xf || (0x24 < *(byte *)(param_1 + 0x717e))) ||
          (0x35 < *(byte *)(param_1 + 0x717f))))) goto LAB_00843df9;
      FUN_0084ade0();
      FUN_0084e890(auStack_16820);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_0084fe40(0);
      uStack_167f7 = 1;
      if (*(char *)(param_1 + 0x7e58) == '\0') {
        uVar7 = (uint)*(ushort *)(param_1 + 0x717c);
      }
      else {
        uVar7 = FUN_008431e0();
        uVar8 = FUN_008431e0();
        uStack_16844 = uStack_16844 + 0xfffe;
        uVar7 = (uVar7 & 0xff) + (uVar8 & 0xff) * 0x100;
        FUN_0084ada0();
      }
      FUN_0084ace0(param_1,0);
      uStack_16800 = uStack_16844 & 0xffff;
      uStack_167fc = 0;
      uStack_167f8 = 0;
      uStack_96bc = 0;
      uStack_96a8 = 0;
      uStack_96c0 = uVar7;
      FUN_00851690(*(undefined1 *)(param_1 + 0x717e),0);
      if ((*(char *)(param_1 + 0x7e58) == '\0') &&
         ((ushort)~uStack_16314 != *(ushort *)(param_1 + 0x7180))) {
        local_4 = local_4 & 0xffffff00;
        FUN_0084e970();
        goto LAB_00843df9;
      }
      FUN_0084ad10(auStack_1683c,&uStack_16844);
      if ((uint)param_2[2] < uStack_16844) {
        FUN_00843360(uStack_16844 - param_2[1]);
      }
      else {
        param_2[1] = uStack_16844;
      }
      FUN_0082e350(*param_2,auStack_1683c[0],uStack_16844);
      local_4 = local_4 & 0xffffff00;
      FUN_0084e970();
    }
    else {
      if ((*(byte *)(param_1 + 0x570e) & 0x10) != 0) goto LAB_00843ce3;
      if (cVar2 == '\0') goto LAB_00843cd6;
LAB_00843ed8:
      uVar7 = uStack_16844 & 0xffff;
      if ((uint)param_2[2] < uVar7) {
        FUN_00843360(uVar7 - param_2[1]);
      }
      else {
        param_2[1] = uVar7;
      }
      FUN_008430e0(*param_2,uVar7);
      if ((*(char *)(param_1 + 0x7e58) == '\0') &&
         (uVar6 = FUN_0084ab00(0xffffffff,*param_2,uVar7),
         *(ushort *)(param_1 + 0x7180) != (ushort)~uVar6)) {
        FUN_00843340();
LAB_00843df9:
        local_4 = 0xffffffff;
        FUN_00849bd0();
        goto LAB_00843f87;
      }
    }
    iVar10 = param_2[1];
    if (iVar10 != 0) {
      uVar4 = *param_2;
      func_0x00cf1246(uVar4,uVar4,iVar10);
      if (param_3 != (undefined4 *)0x0) {
        FUN_00843890(iVar10 + 1);
        FUN_00843830(0);
        FUN_008471c0(uVar4,*puStack_16840,iVar10 + 1);
        FUN_00843910(iVar10);
        psVar9 = (short *)*puStack_16840;
        psVar1 = psVar9 + 1;
        do {
          sVar3 = *psVar9;
          psVar9 = psVar9 + 1;
        } while (sVar3 != 0);
        FUN_00843890((int)psVar9 - (int)psVar1 >> 1);
      }
    }
  }
  local_4 = 0xffffffff;
  FUN_00849bd0();
LAB_00843f87:
  ExceptionList = local_c;
  FUN_00827616();
  return;
}



/* ===== 843fc0  FUN_00843fc0  size=455 ===== */

undefined4 * __thiscall FUN_00843fc0(undefined4 *param_1,undefined4 *param_2)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5d94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00842660(DAT_003115e0 ^ (uint)&stack0xffffffe0);
  local_4 = 0;
  *param_1 = &DAT_002ff678;
  FUN_0084a8c0();
  FUN_0084ade0();
  FUN_00847b10();
  local_4._0_1_ = 1;
  FUN_00848970();
  FUN_00843b00();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00843b00();
  if (param_2 == (undefined4 *)0x0) {
    param_2 = param_1 + 0x4e6;
  }
  param_1[0x4e4] = param_2;
  *(undefined1 *)((int)param_1 + 0x16) = *(undefined1 *)((int)param_2 + 0x2d89);
  *(undefined1 *)(param_1 + 0x1f96) = 0;
  *(undefined1 *)((int)param_1 + 0x7e59) = 0;
  *(undefined1 *)((int)param_1 + 0x7e5a) = 0;
  *(undefined1 *)((int)param_1 + 0x7e5b) = 0;
  *(undefined1 *)(param_1 + 0x1f97) = 0;
  *(undefined1 *)((int)param_1 + 0x7e5d) = 0;
  *(undefined1 *)((int)param_1 + 0x7e5e) = 0;
  param_1[0x1f99] = 0;
  param_1[0x15c9] = 0;
  *(undefined1 *)((int)param_1 + 0x7e5f) = 0;
  *(undefined1 *)(param_1 + 0x1f98) = 0;
  *(undefined1 *)(param_1 + 0x15c8) = 0;
  *(undefined1 *)(param_1 + 0x1f9a) = 0;
  param_1[0x15d2] = 0;
  param_1[0x1f92] = 0;
  param_1[0x1f93] = 0;
  param_1[0x1f94] = 0;
  param_1[0x1f95] = 0;
  param_1[0x15c6] = 7;
  param_1[0x15c7] = 0;
  param_1[0x15c4] = 0xffffffff;
  param_1[0x15d8] = 0;
  param_1[0x15da] = 0;
  param_1[0x15db] = 0;
  param_1[0x15dc] = 0;
  param_1[0x15dd] = 0;
  *(undefined2 *)((int)param_1 + 0x8286) = 0;
  param_1[0x15d9] = 0x73;
  *(undefined2 *)((int)param_1 + 0x576a) = 0xd;
  *(undefined2 *)((int)param_1 + 0x7e6a) = 0;
  param_1[0x1f9c] = 0;
  param_1[0x1f9d] = 0;
  param_1[0x1f9e] = 0;
  param_1[0x1f9f] = 0;
  param_1[0x1fa0] = 0;
  *(undefined1 *)(param_1 + 0x398) = 0;
  *(undefined1 *)(param_1 + 0x4e2) = 0;
  *(undefined1 *)((int)param_1 + 0x7e85) = 0;
  *(undefined1 *)((int)param_1 + 0x7e69) = 0;
  *(undefined1 *)(param_1 + 0x1fa1) = 0;
  *(undefined1 *)(param_1 + 0x15d4) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 844190  FUN_00844190  size=30 ===== */

undefined4 __thiscall FUN_00844190(undefined4 param_1,byte param_2)

{
  FUN_00840510();
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 8441b0  FUN_008441b0  size=89 ===== */

void __thiscall FUN_008441b0(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x1390) + 0x2d78) == 1) {
    FUN_00847720(param_2,param_2);
    FUN_00847750(param_2);
    FUN_00847700(param_2,param_2);
  }
  if (*(int *)(*(int *)(param_1 + 0x1390) + 0x2d78) == 2) {
    FUN_00847720(param_2,param_2);
    FUN_00847740(param_2);
    FUN_00847700(param_2,param_2);
  }
  return;
}



/* ===== 844210  FUN_00844210  size=61 ===== */

void __thiscall FUN_00844210(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x1390) + 0x2d78) == 1) {
    FUN_00847550(param_2);
  }
  if (*(int *)(*(int *)(param_1 + 0x1390) + 0x2d78) == 2) {
    FUN_00847510(param_2);
  }
  return;
}



/* ===== 844250  FUN_00844250  size=18 ===== */

bool __fastcall FUN_00844250(int param_1)

{
  return (*(byte *)(param_1 + 0x5780) & 0xe0) == 0xe0;
}



/* ===== 844270  FUN_00844270  size=27 ===== */

undefined4 __fastcall FUN_00844270(int param_1)

{
  if ((*(byte *)(param_1 + 0x578c) < 3) && ((*(byte *)(param_1 + 0x579c) & 8) != 0)) {
    return 1;
  }
  return 0;
}



/* ===== 844290  FUN_00844290  size=49 ===== */

void __fastcall FUN_00844290(int param_1)

{
  if (*(byte *)(param_1 + 0x578c) < 6) {
                    /* WARNING: Could not emulate address calculation at 0x0084429c */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002e0ec4 + (uint)*(byte *)(param_1 + 0x578c) * 4))();
    return;
  }
  *(uint *)(param_1 + 0x579c) =
       (-(uint)((*(byte *)(param_1 + 0x5780) & 0xe0) != 0xe0) & 0x10) + 0x10;
  return;
}



/* ===== 8442e0  FUN_008442e0  size=66 ===== */

void __fastcall FUN_008442e0(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_00842880();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (((iVar1 < *(int *)(param_1 + 0x7e4c)) ||
      ((iVar1 <= *(int *)(param_1 + 0x7e4c) && ((uint)uVar2 < *(uint *)(param_1 + 0x7e48))))) ||
     ((iVar1 <= *(int *)(param_1 + 0x7e54) &&
      ((iVar1 < *(int *)(param_1 + 0x7e54) || ((uint)uVar2 < *(uint *)(param_1 + 0x7e50))))))) {
    FUN_00849a00(1);
  }
  return;
}



/* ===== 844330  FUN_00844330  size=713 ===== */

int __fastcall FUN_00844330(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  ushort local_38 [4];
  byte local_30;
  byte local_2f;
  char local_2e;
  byte local_2d;
  char local_2c [4];
  int local_28;
  int local_18;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5db8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008518d0(param_1);
  local_4 = 0;
  if ((*(int *)(param_1 + 0x7e4c) < 1) &&
     ((*(int *)(param_1 + 0x7e4c) < 0 ||
      (*(uint *)(param_1 + 0x7e48) <= *(uint *)(param_1 + 0x7e64))))) {
    FUN_00851700(7);
    FUN_00851850(param_1 + 0x5708,4);
    FUN_008517c0((ushort *)(param_1 + 0x570c));
    FUN_00851790(param_1 + 0x570e);
    uVar2 = (uint)*(ushort *)(param_1 + 0x570c);
    *(undefined4 *)(param_1 + 0x574c) = 0x73;
    *(uint *)(param_1 + 0x7e50) = uVar2 + *(uint *)(param_1 + 0x7e48);
    *(uint *)(param_1 + 0x7e54) =
         *(int *)(param_1 + 0x7e4c) + (uint)CARRY4(uVar2,*(uint *)(param_1 + 0x7e48));
  }
  else {
    FUN_00851700(0x15);
    puVar1 = (uint *)(param_1 + 0x5784);
    *(undefined4 *)(param_1 + 0x577c) = 0x74;
    FUN_00851800(puVar1);
    FUN_00851800((undefined4 *)(param_1 + 0x5788));
    FUN_008517c0(local_38);
    FUN_008517c0(param_1 + 0x5782);
    FUN_00851800((undefined4 *)(param_1 + 0x5794));
    FUN_00851790(&local_30);
    FUN_00851790(&local_2f);
    FUN_00851790(&local_2e);
    FUN_00851790(&local_2d);
    FUN_00851790(local_2c);
    *(ushort *)(param_1 + 0x5780) = local_2f | 0x8000;
    *(char *)(param_1 + 0x5799) = local_2c[0] + '0';
    *(byte *)(param_1 + 0x5798) = ((local_2e != '\x02') - 1U & 3) + 10;
    *(uint *)(param_1 + 0x5790) = (uint)local_38[0];
    *(ushort *)(param_1 + 0x579a) = (ushort)local_2d;
    *(undefined4 *)(param_1 + 0x6454) = 0;
    *(undefined4 *)(param_1 + 0x645c) = 0;
    *(uint *)(param_1 + 0x579c) = (uint)local_30;
    *(uint *)(param_1 + 0x6450) = *puVar1;
    *(undefined4 *)(param_1 + 0x6458) = *(undefined4 *)(param_1 + 0x5788);
    FUN_00848920(*(undefined4 *)(param_1 + 0x5794));
    *(undefined4 *)(param_1 + 0x63e0) = 0;
    *(undefined4 *)(param_1 + 0x6404) = 0;
    *(undefined4 *)(param_1 + 0x6428) = 0;
    FUN_00851700(local_2d);
    FUN_00851850(param_1 + 0x57a8,local_2d);
    *(undefined1 *)(local_2d + 0x57a8 + param_1) = 0;
    FUN_008441b0(param_1 + 0x57a8);
    *(undefined2 *)(param_1 + 0x5ba8) = 0;
    if (local_18 != 0) {
      uVar2 = *puVar1 + (uint)*(ushort *)(param_1 + 0x5782);
      *(uint *)(param_1 + 0x7e50) = uVar2 + *(uint *)(param_1 + 0x7e48);
      *(uint *)(param_1 + 0x7e54) =
           (uint)CARRY4(*puVar1,(uint)*(ushort *)(param_1 + 0x5782)) + *(int *)(param_1 + 0x7e4c) +
           (uint)CARRY4(uVar2,*(uint *)(param_1 + 0x7e48));
    }
    *(undefined4 *)(param_1 + 0x574c) = 0x74;
  }
  if ((*(int *)(param_1 + 0x7e54) < *(int *)(param_1 + 0x7e4c)) ||
     ((iVar3 = local_18, *(int *)(param_1 + 0x7e54) <= *(int *)(param_1 + 0x7e4c) &&
      (*(uint *)(param_1 + 0x7e50) <= *(uint *)(param_1 + 0x7e48))))) {
    iVar3 = 0;
  }
  if (local_28 != 0) {
    FUN_00827a9d(local_28);
  }
  ExceptionList = local_c;
  return iVar3;
}



/* ===== 844600  FUN_00844600  size=209 ===== */

void __fastcall FUN_00844600(int param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  short *psVar4;
  
  if ((*(byte *)(param_1 + 0x5798) < 0x14) && ((*(byte *)(param_1 + 0x579c) & 0x10) != 0)) {
    *(ushort *)(param_1 + 0x5780) = *(ushort *)(param_1 + 0x5780) | 0xe0;
  }
  if (5 < *(byte *)(param_1 + 0x578c)) {
    *(uint *)(param_1 + 0x579c) =
         (-(uint)((*(byte *)(param_1 + 0x5780) & 0xe0) != 0xe0) & 0x10) + 0x10;
  }
  pcVar3 = (char *)(param_1 + 0x57a8);
  cVar1 = *(char *)(param_1 + 0x57a8);
  while (cVar1 != '\0') {
    cVar1 = *pcVar3;
    if ((cVar1 == '/') || (cVar1 == '\\')) {
      *pcVar3 = '\\';
    }
    else if (cVar1 == ':') {
      *pcVar3 = '_';
    }
    if (DAT_00349600 == '\0') {
      pcVar3 = pcVar3 + 1;
    }
    else {
      pcVar3 = (char *)FUN_00847640(pcVar3);
    }
    cVar1 = *pcVar3;
  }
  psVar4 = (short *)(param_1 + 0x5ba8);
  sVar2 = *(short *)(param_1 + 0x5ba8);
  while (sVar2 != 0) {
    sVar2 = *psVar4;
    if ((sVar2 == 0x2f) || (sVar2 == 0x5c)) {
      *psVar4 = 0x5c;
    }
    else if (sVar2 == 0x3a) {
      *psVar4 = 0x5f;
    }
    psVar4 = psVar4 + 1;
    sVar2 = *psVar4;
  }
  return;
}



/* ===== 8446e0  FUN_008446e0  size=983 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_008446e0(int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_1108 [3];
  char local_1105;
  int local_1104;
  int iStack_1100;
  int iStack_10f4;
  int iStack_10ec;
  byte bStack_10e5;
  uint auStack_10e4 [21];
  undefined1 local_1090 [4224];
  uint local_10;
  void *local_c;
  undefined *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5df6;
  local_c = ExceptionList;
  local_10 = DAT_003115e0 ^ (uint)auStack_1108;
  ExceptionList = &local_c;
  if (*(char *)(param_1 + 0x5720) != '\0') goto LAB_00845477;
  uVar10 = FUN_008427c0(DAT_003115e0 ^ (uint)&stack0xffffeee8);
  *(undefined8 *)(param_1 + 0x7e48) = uVar10;
  if (*(char *)(param_1 + 0x7e58) != '\0') {
    FUN_00844330();
    goto LAB_00845477;
  }
  FUN_008518d0(param_1);
  local_4 = 0;
  if (*(char *)(param_1 + 0x7e60) == '\0') {
LAB_008447ce:
    local_1105 = '\0';
LAB_0084487a:
    FUN_00851700(7);
    if (iStack_10f4 != 0) {
      FUN_008517c0(param_1 + 0x5754);
      FUN_00851790(&bStack_10e5);
      *(uint *)(param_1 + 0x5758) = (uint)bStack_10e5;
      puVar1 = (ushort *)(param_1 + 0x575c);
      FUN_008517c0(puVar1);
      puVar2 = (ushort *)(param_1 + 0x575e);
      FUN_008517c0(puVar2);
      if (6 < *puVar2) {
        if (*(int *)(param_1 + 0x5758) == 0x75) {
          iVar8 = 6;
        }
        else if ((*(int *)(param_1 + 0x5758) == 0x73) && ((*(byte *)puVar1 & 2) != 0)) {
          iVar8 = 6;
        }
        else {
          iVar8 = *puVar2 - 7;
        }
        FUN_00851700(iVar8);
        *(uint *)(param_1 + 0x7e50) = (uint)*puVar2 + *(uint *)(param_1 + 0x7e48);
        uVar4 = *(int *)(param_1 + 0x5758) - 0x73;
        *(uint *)(param_1 + 0x7e54) =
             *(int *)(param_1 + 0x7e4c) + (uint)CARRY4((uint)*puVar2,*(uint *)(param_1 + 0x7e48));
        if (uVar4 < 9) {
                    /* WARNING: Could not emulate address calculation at 0x00844941 */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(&DAT_002e20a0 + uVar4 * 4))();
          return;
        }
        if ((*puVar1 & 0x8000) != 0) {
          FUN_00851800(auStack_10e4);
          puVar3 = (uint *)(param_1 + 0x7e50);
          uVar4 = *puVar3;
          *puVar3 = *puVar3 + auStack_10e4[0];
          *(int *)(param_1 + 0x7e54) =
               *(int *)(param_1 + 0x7e54) + (uint)CARRY4(uVar4,auStack_10e4[0]);
        }
        uVar7 = FUN_008518a0(0);
        *(ushort *)(param_1 + 0x7e6a) = ~uVar7;
        *(int *)(param_1 + 0x574c) = *(int *)(param_1 + 0x5758);
        if (local_1105 != '\0') {
          uVar9 = (iStack_1100 - iStack_10f4) + 8;
          puVar3 = (uint *)(param_1 + 0x7e50);
          uVar4 = *puVar3;
          *puVar3 = *puVar3 + uVar9;
          *(int *)(param_1 + 0x7e54) = *(int *)(param_1 + 0x7e54) + (uint)CARRY4(uVar4,uVar9);
          if (*(ushort *)(param_1 + 0x5754) != (ushort)~uVar7) {
            if ((*(int *)(param_1 + 0x5758) == 0x7b) && ((*(byte *)(param_1 + 0x6468) & 4) != 0)) {
              FUN_00849ba0(param_1);
              local_4 = CONCAT31(local_4._1_3_,1);
              uVar10 = FUN_008427c0();
              FUN_00842e60((uint)uVar10 - 7,
                           (int)((ulonglong)uVar10 >> 0x20) - (uint)((uint)uVar10 < 7),0);
              bVar5 = true;
              iVar8 = 7;
              do {
                cVar6 = FUN_008431e0();
                if (cVar6 != '\0') {
                  bVar5 = false;
                }
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
              local_4 = local_4 & 0xffffff00;
              FUN_00849bd0();
              if (bVar5) goto LAB_00845442;
            }
            *(undefined1 *)(param_1 + 0x5720) = 1;
            goto LAB_00845416;
          }
        }
LAB_00845442:
        if ((*(int *)(param_1 + 0x7e4c) < *(int *)(param_1 + 0x7e54)) ||
           ((*(int *)(param_1 + 0x7e4c) <= *(int *)(param_1 + 0x7e54) &&
            (*(uint *)(param_1 + 0x7e48) < *(uint *)(param_1 + 0x7e50))))) {
          if (local_1104 != 0) {
            FUN_00827a9d(local_1104);
          }
          goto LAB_00845477;
        }
      }
LAB_00845416:
      *(undefined1 *)(param_1 + 0x7e68) = 1;
      FUN_00849a00(3);
      if (local_1104 != 0) {
        FUN_00827a9d(local_1104);
      }
      goto LAB_00845477;
    }
  }
  else {
    uVar4 = (uint)(0xffffffeb < *(uint *)(param_1 + 0x7e64));
    if ((*(int *)(param_1 + 0x7e4c) < (int)uVar4) ||
       ((*(int *)(param_1 + 0x7e4c) <= (int)uVar4 &&
        (*(uint *)(param_1 + 0x7e48) < *(uint *)(param_1 + 0x7e64) + 0x14)))) goto LAB_008447ce;
    local_1105 = '\x01';
    iVar8 = FUN_008430e0(param_1 + 0xe60,8);
    if (iVar8 == 8) {
      iVar8 = *(int *)(param_1 + 0x1390);
      if (*(short *)(iVar8 + 0x281c) == 0) {
        if ((*(code **)(iVar8 + 0x4358) == (code *)0x0) ||
           (iVar8 = (**(code **)(iVar8 + 0x4358))(2,*(undefined4 *)(iVar8 + 0x4354),local_1090,0x80)
           , iVar8 == -1)) {
          FUN_008426e0();
          thunk_FUN_00849a40(0xff);
        }
        FUN_00840e00(local_1090,0,*(int *)(param_1 + 0x1390) + 0x281c,0x80);
      }
      FUN_008525f0(*(int *)(param_1 + 0x1390) + 0x281c,param_1 + 0xe60,0,0,
                   0x23 < *(byte *)(param_1 + 0x5774));
      iStack_10ec = param_1 + 0xc20;
      goto LAB_0084487a;
    }
  }
  FUN_008442e0();
  if (local_1104 != 0) {
    FUN_00827a9d(local_1104);
  }
LAB_00845477:
  ExceptionList = local_c;
  FUN_00827616();
  return;
}



/* ===== 8454e0  FUN_008454e0  size=600 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_008454e0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5e3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(short *)(param_1 + 0x7e6a) != *(short *)(param_1 + 0x6488)) {
    FUN_00849a00(3);
    goto LAB_00845555;
  }
  if ((((*(byte *)(param_1 + 0x64a9) < 0x30) || (0x35 < *(byte *)(param_1 + 0x64a9))) ||
      (0x24 < *(byte *)(param_1 + 0x64a8))) ||
     ((*(int *)(param_1 + 0x6494) == 0 && ((*(byte *)(param_1 + 0x6490) & 2) == 0))))
  goto LAB_00845555;
  FUN_0084ac20(DAT_003115e0 ^ (uint)&stack0xfffe9ce8);
  FUN_0084e890(param_1 + 0xe68);
  local_4 = 0;
  FUN_0084fe40(0);
  if (param_3 == 0) {
    FUN_00843910(*(undefined4 *)(param_1 + 0x6498));
    FUN_0084adc0(*param_2,*(undefined4 *)(param_1 + 0x6498));
  }
  if ((*(ushort *)(param_1 + 0x6490) & 4) == 0) {
LAB_00845656:
    *(undefined4 *)(param_1 + 0xe8c) = 0;
    *(undefined4 *)(param_1 + 0xe88) = *(undefined4 *)(param_1 + 0x6494);
    *(undefined1 *)(param_1 + 0xe90) = 0;
    FUN_0084ace0(param_1,param_3);
    *(byte *)(param_1 + 0x132e) = *(byte *)(param_1 + 0x6490) >> 1 & 1;
    *(int *)(param_1 + 0xea0) = param_1 + 0x6488;
    *(undefined4 *)(param_1 + 0xea4) = 0;
    if (*(char *)(param_1 + 0x64a9) == '0') {
      FUN_008459e0(param_1 + 0xe68,*(undefined4 *)(param_1 + 0x6498),0);
    }
    else {
      FUN_00851690(*(undefined1 *)(param_1 + 0x64a8),0);
    }
    if (*(uint *)(param_1 + 0x64a0) == ~*(uint *)(param_1 + 0x1374)) {
      local_4 = 0xffffffff;
      FUN_0084e970();
      goto LAB_00845555;
    }
    FUN_00849a00(3);
    if (param_2 != (undefined4 *)0x0) {
      FUN_00843340();
    }
  }
  else if (*(short *)(*(int *)(param_1 + 0x1390) + 0x281c) != 0) {
    if ((*(ushort *)(param_1 + 0x6490) & 0x400) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x70c4;
    }
    FUN_0084ad30(*(byte *)(param_1 + 0x64a8),*(int *)(param_1 + 0x1390) + 0x281c,iVar1,0,
                 0x23 < *(byte *)(param_1 + 0x64a8));
    goto LAB_00845656;
  }
  local_4 = 0xffffffff;
  FUN_0084e970();
LAB_00845555:
  ExceptionList = local_c;
  FUN_00827616();
  return;
}



/* ===== 845740  FUN_00845740  size=94 ===== */

int __thiscall FUN_00845740(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_008446e0();
  while( true ) {
    if ((iVar1 == 0) || ((param_2 != 0x7b && (*(int *)(param_1 + 0x574c) == 0x7b)))) {
      return 0;
    }
    uVar2 = uVar2 + 1;
    if ((uVar2 & 0x7f) == 0) {
      FUN_00849bf0();
    }
    if (*(int *)(param_1 + 0x574c) == param_2) break;
    FUN_00843260();
    iVar1 = FUN_008446e0();
  }
  return iVar1;
}



/* ===== 8457a0  FUN_008457a0  size=115 ===== */

int __thiscall FUN_008457a0(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = FUN_008446e0();
  do {
    if ((iVar2 == 0) || (*(int *)(param_1 + 0x574c) == 0x7b)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x574c) == 0x7a) {
      pbVar3 = (byte *)(param_1 + 0x64b8);
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar3;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_008457f0:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_008457f5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_008457f0;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_008457f5:
      if (iVar4 == 0) {
        return iVar2;
      }
    }
    FUN_00843260();
    iVar2 = FUN_008446e0();
  } while( true );
}



/* ===== 845820  FUN_00845820  size=155 ===== */

int __fastcall FUN_00845820(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f5e7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00848970(DAT_003115e0 ^ (uint)&stack0xffffffe8);
  FUN_0084ade0();
  *(undefined4 *)(param_1 + 0x54c) = 0;
  *(undefined2 *)(param_1 + 0x115c) = 0;
  iVar1 = FUN_0080978f(0x162f0);
  uStack_4 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0084e890(param_1 + 0x28);
  }
  uStack_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x548) = uVar2;
  FUN_0084fe40(0);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8458c0  FUN_008458c0  size=151 ===== */

void __thiscall FUN_008458c0(int param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  bool bVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_00842880();
  psVar3 = (short *)(param_2 + 0x281c);
  *(undefined8 *)(param_1 + 0x4f8) = uVar5;
  *(undefined4 *)(param_1 + 0x550) = 0;
  *(undefined4 *)(param_1 + 0x554) = 0;
  *(undefined1 *)(param_1 + 0x558) = 1;
  bVar4 = *psVar3 == 0;
  if (!bVar4) {
    psVar2 = psVar3;
    do {
      sVar1 = *psVar2;
      *(short *)(((param_1 + 0x115c) - (int)psVar3) + (int)psVar2) = sVar1;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    bVar4 = *psVar3 == 0;
  }
  *(bool *)(param_1 + 0x125c) = !bVar4;
  *(undefined1 *)(param_1 + 0x4ee) = 0;
  *(undefined1 *)(param_1 + 0x125d) = 0;
  *(undefined1 *)(param_1 + 0x1e5f) = 0;
  *(undefined1 *)(param_1 + 0x559) = 1;
  *(undefined1 *)(param_1 + 0x55a) = 0;
  *(undefined1 *)(param_1 + 0x55b) = 0;
  FUN_00848c00();
  return;
}



/* ===== 845960  FUN_00845960  size=50 ===== */

undefined4 * __thiscall FUN_00845960(undefined4 *param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = _malloc(param_2);
  *param_1 = pvVar1;
  if ((pvVar1 == (void *)0x0) && (param_2 != 0)) {
    FUN_00849ae0();
  }
  param_1[1] = param_2;
  param_1[2] = param_2;
  return param_1;
}



/* ===== 8459a0  FUN_008459a0  size=55 ===== */

void __fastcall FUN_008459a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x548);
  if (iVar1 != 0) {
    FUN_0084e970();
    FUN_008097be(iVar1);
  }
  _memset((void *)(param_1 + 0x115c),0,0x100);
  return;
}



/* ===== 8459e0  FUN_008459e0  size=216 ===== */

void FUN_008459e0(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5cc8;
  local_c = ExceptionList;
  uVar1 = DAT_003115e0 ^ (uint)&stack0xffffffd8;
  ExceptionList = &local_c;
  pvVar2 = _malloc(0x10000);
  if (pvVar2 == (void *)0x0) {
    FUN_00849ae0(uVar1);
  }
  local_4 = 0;
  uVar1 = FUN_0084afa0(pvVar2,0x10000);
  while ((uVar1 != 0 && (uVar1 != 0xffffffff))) {
    if (((int)param_3 < 1) && ((0x7fffffff < param_3 || (param_2 <= uVar1)))) {
      uVar1 = param_2;
    }
    FUN_0084ae10(pvVar2,uVar1);
    if (-1 < (int)param_3) {
      bVar3 = param_2 < uVar1;
      param_2 = param_2 - uVar1;
      param_3 = param_3 - bVar3;
    }
    uVar1 = FUN_0084afa0(pvVar2,0x10000);
  }
  if (pvVar2 != (void *)0x0) {
    FUN_00827a9d(pvVar2);
  }
  ExceptionList = local_c;
  return;
}



/* ===== 845ac0  FUN_00845ac0  size=5744 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00845ac0(int param_1,int param_2,int param_3,int param_4,undefined2 *param_5)

{
  short sVar1;
  undefined2 *puVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  undefined4 uVar11;
  undefined *puVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  undefined1 uVar16;
  char *pcVar17;
  char *pcVar18;
  short *psVar19;
  undefined1 *puVar20;
  short *psVar21;
  char *pcVar22;
  undefined4 *puVar23;
  undefined2 *puVar24;
  uint *puVar25;
  bool bVar26;
  undefined8 uVar27;
  byte bVar28;
  undefined1 uStack_36fc;
  char cStack_36fb;
  char cStack_36fa;
  char cStack_36f9;
  int local_36f8;
  char local_36f1;
  int local_36f0;
  char cStack_36e9;
  char *pcStack_36e8;
  char local_36e2;
  undefined4 local_36e1;
  char local_36dd;
  undefined2 *local_36dc;
  undefined2 *local_36d8;
  uint local_36d4;
  undefined1 auStack_36d0 [19];
  undefined1 uStack_36bd;
  undefined1 auStack_36b9 [1025];
  undefined1 auStack_32b8 [2056];
  undefined1 auStack_2ab0 [3088];
  char cStack_1ea0;
  undefined1 auStack_1610 [128];
  short asStack_1590 [127];
  undefined2 uStack_1492;
  undefined1 auStack_1490 [128];
  char local_1410 [1024];
  short local_1010;
  undefined1 auStack_100e [2046];
  short local_810 [1024];
  uint local_10;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f5eab;
  local_c = ExceptionList;
  local_10 = DAT_003115e0 ^ (uint)&uStack_36fc;
  uVar5 = DAT_003115e0 ^ (uint)&stack0xffffc8f4;
  ExceptionList = &local_c;
  local_36e1 = CONCAT31(local_36e1._1_3_,*(undefined1 *)(param_2 + 0x4371));
  uVar11 = local_36e1;
  local_36f8 = param_2;
  local_36dc = param_5;
  local_36f0 = param_1;
  if (param_4 == 0) {
    if (*(char *)(param_1 + 0x4ee) == '\0') goto LAB_00847131;
    cVar3 = FUN_00842190(param_3,param_1 + 0x28,0,local_36e1,uVar5);
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x1e5f) = 0;
      goto LAB_00845b73;
    }
LAB_00845b5b:
    FUN_00849a00(1);
    goto LAB_00847131;
  }
LAB_00845b73:
  iVar7 = *(int *)(param_3 + 0x574c);
  if (iVar7 == 0x74) {
    *(undefined1 *)(param_1 + 0x125d) = 0;
    if ((*(char *)(param_1 + 0x1e5f) != '\0') ||
       (((*(int *)(param_2 + 0x2d50) == 0 &&
         (*(uint *)(*(int *)(param_2 + 0x5ba4) + 0x20) <= *(uint *)(param_1 + 0x554))) &&
        (*(char *)(param_1 + 0x559) != '\0')))) goto LAB_00847131;
    pcVar6 = (char *)(param_3 + 0x57a8);
    FUN_00847720(pcVar6,pcVar6);
    iVar7 = -(int)pcVar6;
    do {
      cVar3 = *pcVar6;
      pcVar6[(int)(local_1410 + iVar7)] = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
    local_810[0] = 0;
    local_36e2 = '\0';
    iVar7 = FUN_00847e00(param_3 + 0x5778,&local_36e2,5);
    bVar26 = iVar7 != 0;
    local_36f1 = bVar26;
    if (*(int *)(local_36f8 + 0x2d4c) == 2) {
      puVar20 = (undefined1 *)(local_36f8 + 0x1c1c);
      *puVar20 = 0;
      param_1 = local_36f0;
      if (bVar26) {
        FUN_00848460();
        cVar3 = FUN_00848690(puVar20,0,0x400,iVar7 + -1);
        param_1 = local_36f0;
        if (cVar3 != '\0') {
          puVar20 = (undefined1 *)FUN_00840e90(puVar20);
          *puVar20 = 0;
          param_1 = local_36f0;
        }
        goto LAB_00845d63;
      }
    }
    else {
LAB_00845d63:
      if ((bVar26) && (local_36e2 == '\0')) {
        *(undefined1 *)(param_1 + 0x559) = 0;
      }
    }
    if (((*(ushort *)(param_3 + 0x5780) & 0x200) == 0) || (cVar3 = FUN_008473d0(), cVar3 == '\0')) {
      local_36dd = '\0';
      local_36d8 = (undefined2 *)0x0;
    }
    else {
      local_36d8 = (undefined2 *)(param_1 + 0x165e);
      local_36dd = '\x01';
      FUN_008410e0(param_3 + 0x5ba8,local_810);
      cVar3 = FUN_00847180(local_810,&local_1010,0x1000000);
      if ((cVar3 != '\0') && (cVar3 = FUN_00841880(&local_1010), cVar3 != '\0')) {
        iVar7 = 0;
        do {
          cVar3 = auStack_100e[iVar7 + -2];
          local_1410[iVar7] = cVar3;
          iVar7 = iVar7 + 1;
        } while (cVar3 != '\0');
      }
    }
    FUN_00840fa0(local_1410,local_1410);
    cVar3 = FUN_00844270();
    iVar7 = local_36f8;
    if (cVar3 != '\0') goto LAB_00847131;
    if ((*(ushort *)(param_3 + 0x5780) & 0x800) == 0) {
      cVar3 = FUN_00844250();
      if ((cVar3 == '\0') && (1 < *(uint *)(local_36f8 + 0x3334))) {
LAB_00845ecc:
        local_36f1 = '\0';
      }
    }
    else if ((*(int *)(local_36f8 + 0x3334) != 1) && (local_36e2 == '\0')) {
      if (*(int *)(local_36f8 + 0x3334) == 0) {
        local_36f1 = '\0';
      }
      iVar8 = FUN_00840d40(local_1410,local_810,0);
      if (*(int *)(iVar7 + 0x3334) + -1 != iVar8) goto LAB_00845ecc;
      FUN_00840d40(local_1410,local_810,1);
    }
    FUN_00844290();
    if (((*(byte *)(param_3 + 0x5780) & 1) != 0) && (*(char *)(local_36f0 + 0x558) != '\0')) {
      pcVar17 = (char *)(local_36f0 + 0x55c);
      pcVar6 = pcVar17;
      do {
        cVar3 = *pcVar6;
        pcVar6[(int)(auStack_100e + (-2 - (int)pcVar17))] = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
      local_36d4 = CONCAT31(local_36d4._1_3_,*(byte *)(param_3 + 0x5768) >> 4) & 0xffffff01;
      uVar5 = local_36d4;
      FUN_00841f10(pcVar17,pcVar17,local_36d4);
      psVar21 = (short *)(local_36f0 + 0x95c);
      if (*psVar21 != 0) {
        FUN_00841c80(psVar21,psVar21,uVar5);
      }
      iVar7 = FUN_008478e0(pcVar17,&local_1010);
      if ((iVar7 != 0) && (cVar3 = FUN_00848c40(pcVar17,psVar21), cVar3 != '\0')) {
        *(undefined1 *)local_36dc = 1;
        goto LAB_00847131;
      }
      psVar21 = &local_1010;
      iVar7 = (int)pcVar17 - (int)psVar21;
      do {
        sVar1 = *psVar21;
        *(char *)((int)psVar21 + iVar7) = (char)sVar1;
        psVar21 = (short *)((int)psVar21 + 1);
      } while ((char)sVar1 != '\0');
    }
    iVar7 = local_36f0;
    *(byte *)(local_36f0 + 0x4ee) = *(byte *)(param_3 + 0x5780) >> 1 & 1;
    *(undefined1 *)(local_36f0 + 0x4ef) = 0;
    FUN_00842e60(*(uint *)(param_3 + 0x7e50) - *(uint *)(param_3 + 0x6450),
                 (*(int *)(param_3 + 0x7e54) - *(int *)(param_3 + 0x6454)) -
                 (uint)(*(uint *)(param_3 + 0x7e50) < *(uint *)(param_3 + 0x6450)),0);
    cStack_36e9 = '\0';
    cStack_36fb = '\0';
    cStack_36fa = '\0';
    if ((*(char *)(iVar7 + 0x558) != '\0') &&
       (((local_36f1 != '\0' || (*(char *)(param_3 + 0x7e59) != '\0')) &&
        ((*(byte *)(param_3 + 0x5780) & 1) != 0)))) {
      if (local_36f1 != '\0') {
        *(undefined4 *)(local_36f8 + 0x4350) = 0xc;
        FUN_00849a00(6);
      }
      local_36f1 = '\0';
    }
    iVar8 = local_36f8;
    *(undefined1 *)(iVar7 + 0x558) = 0;
    if ((local_36f1 != '\0') || (cStack_36fa = *(char *)(param_3 + 0x7e59), cStack_36fa != '\0')) {
      if ((*(byte *)(param_3 + 0x5780) & 4) != 0) {
        psVar21 = (short *)(local_36f8 + 0x281c);
        if (*(short *)(local_36f8 + 0x281c) == 0) {
          if ((*(code **)(local_36f8 + 0x4358) == (code *)0x0) ||
             (iVar9 = (**(code **)(local_36f8 + 0x4358))
                                (2,*(undefined4 *)(local_36f8 + 0x4354),auStack_1490,0x80),
             iVar9 == -1)) goto LAB_00847131;
          FUN_00840e00(auStack_1490,0,psVar21,0x80);
        }
        iVar9 = iVar7 - (int)psVar21;
        do {
          sVar1 = *psVar21;
          *(short *)(iVar9 + 0x115c + (int)psVar21) = sVar1;
          psVar21 = psVar21 + 1;
        } while (sVar1 != 0);
      }
      pcVar6 = (char *)(iVar8 + 0x411);
      if ((*(char *)(iVar8 + 0x411) == '\0') && (*(short *)(iVar8 + 0x812) != 0)) {
        pcStack_36e8 = (char *)(iVar7 + 0x125e);
        FUN_00847180(iVar8 + 0x812,pcStack_36e8,0x1000000);
      }
      else {
        pcStack_36e8 = (char *)(iVar7 + 0x125e);
        iVar9 = (int)pcStack_36e8 - (int)pcVar6;
        do {
          cVar3 = *pcVar6;
          pcVar6[iVar9] = cVar3;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
      }
      puVar20 = (undefined1 *)(iVar7 + 0x125e);
      if (*(char *)(iVar8 + 0x3339) != '\0') {
        pcVar17 = (char *)FUN_00840e90(param_3 + 0x7e85);
        pcVar6 = pcVar17;
        do {
          cVar3 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        pcVar22 = (char *)(iVar7 + 0x125d);
        do {
          pcVar18 = pcVar22 + 1;
          pcVar22 = pcVar22 + 1;
        } while (*pcVar18 != '\0');
        pcVar18 = pcVar17;
        for (uVar5 = (uint)((int)pcVar6 - (int)pcVar17) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar22 = *(undefined4 *)pcVar18;
          pcVar18 = pcVar18 + 4;
          pcVar22 = pcVar22 + 4;
        }
        for (uVar5 = (int)pcVar6 - (int)pcVar17 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar22 = *pcVar18;
          pcVar18 = pcVar18 + 1;
          pcVar22 = pcVar22 + 1;
        }
        FUN_00841b10(puVar20,0);
        FUN_008412b0(puVar20);
        iVar8 = local_36f8;
      }
      pcVar6 = (char *)(iVar8 + 0x1c1c);
      pcVar17 = local_1410;
      cStack_36f9 = '\0';
      do {
        cVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
      uVar5 = (int)pcVar6 - (iVar8 + 0x1c1d);
      local_36d4 = uVar5;
      if ((1 < uVar5) &&
         (cVar3 = FUN_00840c10((int)*(char *)(local_36f8 + 0x1c1b + uVar5)), cVar3 != '\0')) {
        pcVar6 = local_1410;
        do {
          cVar3 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        uVar15 = uVar5 - 1;
        if ((int)pcVar6 - (int)(local_1410 + 1) == uVar15) {
          uVar5 = uVar15;
          local_36d4 = uVar15;
        }
      }
      if ((uVar5 != 0) && (iVar8 = FUN_008479b0(local_36f8 + 0x1c1c,local_1410,uVar5), iVar8 == 0))
      {
        pcVar17 = local_1410 + uVar5;
        cVar3 = local_1410[uVar5];
        while (cVar3 == '\\') {
          pcVar17 = pcVar17 + 1;
          cVar3 = *pcVar17;
        }
        if (*pcVar17 == '\0') {
          cStack_36f9 = '\x01';
        }
      }
      if (((*(int *)(local_36f8 + 0x2d4c) == 4) && ((char)local_36e1 == 'X')) &&
         (cVar3 = FUN_00840c30(0x3a), cVar3 != '\0')) {
        cStack_36fb = '\x01';
        *puVar20 = 0;
LAB_00846268:
        pcVar6 = pcVar17;
        if (*(int *)(local_36f8 + 0x2d4c) == 1) goto LAB_0084629a;
        do {
          cVar3 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        uVar5 = (int)pcVar6 - (int)pcVar17;
        pcVar6 = (char *)(iVar7 + 0x125d);
        do {
          pcVar22 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
        } while (*pcVar22 != '\0');
      }
      else {
        cStack_36fb = '\0';
        if ((char)local_36e1 != 'E') goto LAB_00846268;
LAB_0084629a:
        pcVar17 = (char *)FUN_00840e90(pcVar17);
        pcVar6 = pcVar17;
        do {
          cVar3 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        uVar5 = (int)pcVar6 - (int)pcVar17;
        pcVar6 = (char *)(iVar7 + 0x125d);
        do {
          pcVar22 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
        } while (*pcVar22 != '\0');
      }
      pcVar22 = pcStack_36e8;
      for (uVar15 = uVar5 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar17;
        pcVar17 = pcVar17 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar6 = *pcVar17;
        pcVar17 = pcVar17 + 1;
        pcVar6 = pcVar6 + 1;
      }
      cVar3 = FUN_00847780(*pcStack_36e8);
      iVar7 = local_36f0;
      if (cStack_36fb != '\0') {
        if (((*(char *)(local_36f0 + 0x125f) == '_') &&
            (cVar4 = FUN_00840c10((int)*(char *)(local_36f0 + 0x1260)), cVar4 != '\0')) &&
           ((byte)(cVar3 + 0xbfU) < 0x1a)) {
          *(undefined1 *)(iVar7 + 0x125f) = 0x3a;
        }
        else if ((*pcVar22 == '_') && (*(char *)(iVar7 + 0x125f) == '_')) {
          *pcVar22 = '\\';
          *(undefined1 *)(iVar7 + 0x125f) = 0x5c;
        }
      }
      iVar8 = local_36f8;
      if (local_36dd == '\0') {
        if (*(short *)(local_36f8 + 0x812) != 0) {
          local_36d8 = (undefined2 *)(iVar7 + 0x165e);
          FUN_008471c0(local_1410,local_810,0x1000000);
          goto LAB_0084636c;
        }
        local_36dc = (undefined2 *)(iVar7 + 0x165e);
        *local_36dc = 0;
        iVar7 = local_36f0;
      }
      else {
LAB_0084636c:
        psVar21 = (short *)(iVar8 + 0x812);
        if (*(short *)(iVar8 + 0x812) == 0) {
          local_36dc = (undefined2 *)(iVar7 + 0x165e);
          FUN_008471c0(iVar8 + 0x411,local_36dc,0x1000000);
        }
        else {
          local_36dc = (undefined2 *)(iVar7 + 0x165e);
          iVar7 = (int)local_36dc - (int)psVar21;
          do {
            sVar1 = *psVar21;
            *(short *)(iVar7 + (int)psVar21) = sVar1;
            psVar21 = psVar21 + 1;
          } while (sVar1 != 0);
        }
        puVar24 = local_36dc;
        if (*(char *)(iVar8 + 0x3339) != '\0') {
          psVar21 = (short *)(param_3 + 0x8286);
          if (*(short *)(param_3 + 0x8286) == 0) {
            FUN_008471c0(param_3 + 0x7e85,&local_1010,0x1000000);
          }
          else {
            iVar7 = -2 - (int)psVar21;
            do {
              sVar1 = *psVar21;
              *(short *)(auStack_100e + iVar7 + (int)psVar21) = sVar1;
              psVar21 = psVar21 + 1;
            } while (sVar1 != 0);
          }
          psVar10 = (short *)FUN_00840f10(&local_1010);
          psVar21 = psVar10;
          do {
            sVar1 = *psVar21;
            psVar21 = psVar21 + 1;
          } while (sVar1 != 0);
          puVar23 = (undefined4 *)(puVar24 + -1);
          do {
            psVar19 = (short *)((int)puVar23 + 2);
            puVar23 = (undefined4 *)((int)puVar23 + 2);
          } while (*psVar19 != 0);
          psVar19 = psVar10;
          for (uVar5 = (uint)((int)psVar21 - (int)psVar10) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar23 = *(undefined4 *)psVar19;
            psVar19 = psVar19 + 2;
            puVar23 = puVar23 + 1;
          }
          for (uVar5 = (int)psVar21 - (int)psVar10 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(char *)puVar23 = (char)*psVar19;
            psVar19 = (short *)((int)psVar19 + 1);
            puVar23 = (undefined4 *)((int)puVar23 + 1);
          }
          FUN_00841bb0(puVar24,0);
          FUN_00840c40(puVar24);
          iVar8 = local_36f8;
        }
        iVar7 = 0;
        if (local_36d4 != 0) {
          FUN_00840e00(iVar8 + 0x1c1c,iVar8 + 0x201c,&local_1010,0x400);
          psVar21 = &local_1010;
          do {
            sVar1 = *psVar21;
            psVar21 = psVar21 + 1;
          } while (sVar1 != 0);
          iVar7 = (int)psVar21 - (int)auStack_100e >> 1;
        }
        psVar21 = local_810 + iVar7;
        sVar1 = local_810[iVar7];
        while (sVar1 == 0x5c) {
          psVar21 = psVar21 + 1;
          sVar1 = *psVar21;
        }
        if (cStack_36fb != '\0') {
          *puVar24 = 0;
        }
        if (((char)local_36e1 == 'E') || (psVar10 = psVar21, *(int *)(iVar8 + 0x2d4c) == 1)) {
          psVar21 = (short *)FUN_00840f10(psVar21);
          psVar10 = psVar21;
          do {
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
          } while (sVar1 != 0);
          uVar5 = (int)psVar10 - (int)psVar21;
          puVar23 = (undefined4 *)(puVar24 + -1);
          do {
            psVar10 = (short *)((int)puVar23 + 2);
            puVar23 = (undefined4 *)((int)puVar23 + 2);
          } while (*psVar10 != 0);
        }
        else {
          do {
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
          } while (sVar1 != 0);
          uVar5 = (int)psVar10 - (int)psVar21;
          puVar23 = (undefined4 *)(puVar24 + -1);
          do {
            psVar10 = (short *)((int)puVar23 + 2);
            puVar23 = (undefined4 *)((int)puVar23 + 2);
          } while (*psVar10 != 0);
        }
        iVar7 = local_36f0;
        for (uVar15 = uVar5 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *puVar23 = *(undefined4 *)psVar21;
          psVar21 = psVar21 + 2;
          puVar23 = puVar23 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)puVar23 = (char)*psVar21;
          psVar21 = (short *)((int)psVar21 + 1);
          puVar23 = (undefined4 *)((int)puVar23 + 1);
        }
        if (((cStack_36fb != '\0') && (*(short *)(local_36f0 + 0x1660) == 0x5f)) &&
           (cVar3 = FUN_00840c10(*(undefined2 *)(local_36f0 + 0x1662)), cVar3 != '\0')) {
          *(undefined2 *)(iVar7 + 0x1660) = 0x3a;
        }
      }
      iVar8 = local_36f8;
      if (((cStack_36fa != '\0') || (cStack_36f9 != '\0')) ||
         (cStack_36fb = '\x01', (*(byte *)(param_3 + 0x5780) & 1) != 0)) {
        cStack_36fb = '\0';
      }
      puVar24 = local_36d8;
      if (((*(char *)(local_36f8 + 0x2d48) != '\0') || (*(char *)(local_36f8 + 0x2d49) != '\0')) &&
         (((char)local_36e1 == 'E' || ((char)local_36e1 == 'X')))) {
        FUN_00840dd0();
        puVar24 = local_36d8;
        cVar3 = FUN_00849960(pcStack_36e8,local_36d8,auStack_2ab0,0);
        if (cVar3 == '\0') {
          if (*(char *)(iVar8 + 0x2d48) != '\0') {
            cStack_36fb = '\0';
          }
        }
        else {
          cVar3 = FUN_00848bd0(param_3 + 0x63bc);
          if ((cVar3 != '\0') &&
             ((cStack_1ea0 == '\0' || (cVar3 = FUN_00848a80(iVar7), cVar3 != '\0')))) {
            cStack_36fb = '\0';
          }
        }
      }
      if (((*(byte *)(param_3 + 0x5780) & 4) != 0) && (*(short *)(iVar7 + 0x115c) == 0)) {
        FUN_00849a00(1);
        *(undefined4 *)(iVar8 + 0x4350) = 0x16;
        cStack_36fb = '\0';
      }
      if (*(char *)(iVar8 + 0x374c) != '\0') {
        FUN_008477d0(pcStack_36e8,iVar8 + 0x374c,0x400);
        *local_36dc = 0;
        if (*(int *)(iVar8 + 0x434c) != 2) {
          cStack_36fb = '\0';
        }
      }
      puVar2 = local_36dc;
      if (*(short *)(iVar8 + 0x3b4c) != 0) {
        FUN_00847800(local_36dc,iVar8 + 0x3b4c,0x400);
        local_36d8 = puVar2;
        puVar24 = puVar2;
        if (*(int *)(iVar8 + 0x434c) != 2) {
          cStack_36fb = '\0';
        }
      }
      if ((*(byte *)(param_3 + 0x5798) < 0xd) || (0x24 < *(byte *)(param_3 + 0x5798))) {
        cStack_36fb = '\0';
        FUN_00849a00(1);
        *(undefined4 *)(iVar8 + 0x4350) = 0xe;
      }
      FUN_00842660();
      uStack_4 = 0;
      cVar3 = FUN_00848cb0(*(undefined4 *)(param_3 + 0x579c));
      if (cVar3 != '\0') goto LAB_008469ee;
      cVar3 = FUN_00844250();
      if (cVar3 != '\0') {
        if ((((cStack_36fb != '\0') && ((char)local_36e1 != 'P')) && ((char)local_36e1 != 'E')) &&
           (*(int *)(iVar8 + 0x2d4c) != 1)) {
          if ((cStack_36fa == '\0') &&
             (*(int *)(iVar7 + 0x54c) = *(int *)(iVar7 + 0x54c) + 1,
             *(char *)(iVar8 + 0x2e72) == '\0')) {
            iVar7 = FUN_00848e30(pcStack_36e8,puVar24,*(char *)(iVar8 + 0x2e10) == '\0',
                                 *(undefined4 *)(param_3 + 0x579c));
            puVar24 = local_36d8;
            pcVar6 = pcStack_36e8;
            if (iVar7 == 0) {
LAB_00846891:
              FUN_00849ab0(&DAT_00304aaf,pcStack_36e8);
              *(undefined1 *)(local_36f0 + 0x125d) = 1;
              iVar7 = local_36f8;
            }
            else {
              cVar3 = FUN_00848c40(pcStack_36e8,local_36d8);
              if (cVar3 != '\0') {
                uVar11 = FUN_00848cc0(pcVar6,puVar24);
                cVar4 = FUN_00848c90(uVar11);
                if (cVar4 == '\0') {
                  FUN_00852fd0(local_36f8,0,pcVar6,puVar24,*(undefined4 *)(local_36f8 + 0x2d28),
                               &cStack_36f9,*(undefined4 *)(param_3 + 0x6458),
                               *(undefined4 *)(param_3 + 0x645c),*(undefined4 *)(param_3 + 0x5794));
                  cVar3 = '\0';
                }
              }
              FUN_00849180(pcVar6,puVar24,1);
              iVar8 = FUN_00848e30(pcVar6,puVar24,*(char *)(local_36f8 + 0x2e10) == '\0',
                                   *(undefined4 *)(param_3 + 0x579c));
              iVar7 = local_36f8;
              if (iVar8 == 0) goto LAB_00846891;
              if (cVar3 == '\0') {
                FUN_00849b80(pcStack_36e8,local_36d8);
                FUN_00849ab0();
                iVar7 = local_36f8;
                *(undefined4 *)(local_36f8 + 0x4350) = 0x10;
                FUN_00849a00(9);
              }
              else {
                if (*(char *)(local_36f8 + 0x2e10) == '\0') {
                  FUN_00848cf0(pcStack_36e8,local_36d8,*(undefined4 *)(param_3 + 0x579c));
                }
                *(undefined1 *)(local_36f0 + 0x125d) = 1;
              }
            }
            if (*(char *)(local_36f0 + 0x125d) != '\0') {
              if (((*(char *)(iVar7 + 0x2e0f) != '\0') &&
                  ((*(uint *)(param_3 + 0x579c) & 0x800) != 0)) &&
                 (iVar8 = FUN_008487a0(), iVar8 != 0)) {
                FUN_00848d60(pcStack_36e8,local_36d8,1);
              }
              if (*(int *)(iVar7 + 0x3344) == 0) {
                iVar8 = 0;
              }
              else {
                iVar8 = param_3 + 0x6404;
              }
              if (*(int *)(iVar7 + 0x3340) == 0) {
                iVar9 = 0;
              }
              else {
                iVar9 = param_3 + 0x63e0;
              }
              if (*(int *)(iVar7 + 0x333c) == 0) {
                param_3 = 0;
              }
              else {
                param_3 = param_3 + 0x63bc;
              }
              FUN_008491c0(pcStack_36e8,local_36d8,param_3,iVar9,iVar8);
            }
          }
          else {
            FUN_00849ab0(&DAT_00304aaf,local_1410);
          }
        }
        uStack_4 = 0xffffffff;
        FUN_00842940();
        goto LAB_00847131;
      }
      if ((*(char *)(iVar8 + 0x2e72) != '\0') && (cStack_36fb != '\0')) {
        cStack_36e9 = '\x01';
      }
      if ((char)local_36e1 == 'P') {
        if (cStack_36fb == '\0') goto LAB_00846b3c;
        FUN_00842900(1);
LAB_008469ee:
        if (cStack_36fb != '\0') goto LAB_00846b69;
LAB_00846b3c:
        if (*(char *)(param_3 + 0x7e59) != '\0') {
          cStack_36fa = '\x01';
          cStack_36e9 = '\x01';
          cStack_36fb = '\x01';
          goto LAB_00846bb0;
        }
        iVar7 = local_36f0;
        iVar8 = local_36f8;
        if (cStack_36fb != '\0') goto LAB_00846b69;
      }
      else {
        if (((char)local_36e1 != 'E') && ((char)local_36e1 != 'X')) goto LAB_008469ee;
        if (cStack_36fb == '\0') goto LAB_00846b3c;
        if ((*(char *)(iVar8 + 0x2e72) != '\0') ||
           (cVar3 = FUN_00852fd0(iVar8,auStack_36d0,pcStack_36e8,puVar24,
                                 *(undefined4 *)(iVar8 + 0x2d28),&cStack_36f9,
                                 *(undefined4 *)(param_3 + 0x6458),*(undefined4 *)(param_3 + 0x645c)
                                 ,*(undefined4 *)(param_3 + 0x5794)), cVar3 != '\0'))
        goto LAB_008469ee;
        cStack_36fb = cVar3;
        if (cStack_36f9 != '\0') goto LAB_00846b3c;
        FUN_008499f0(param_3 + 0x17,param_3 + 0x418,pcStack_36e8,local_36dc);
        FUN_00849a00(9);
        *(undefined4 *)(local_36f8 + 0x4350) = 0x10;
        cVar3 = FUN_00841880(pcStack_36e8);
        iVar8 = local_36f8;
        if (cVar3 != '\0') goto LAB_00846b3c;
        FUN_008477d0(&local_1010,pcStack_36e8,0x400);
        FUN_00841930(pcStack_36e8,1);
        FUN_00849180(pcStack_36e8,0,1);
        cVar3 = FUN_00852fd0(local_36f8,auStack_36d0,pcStack_36e8,0,
                             *(undefined4 *)(local_36f8 + 0x2d28),&cStack_36f9,
                             *(undefined4 *)(param_3 + 0x6458),*(undefined4 *)(param_3 + 0x645c),
                             *(undefined4 *)(param_3 + 0x5794));
        if (cVar3 == '\0') {
          FUN_008499f0(param_3 + 0x17,param_3 + 0x418,pcStack_36e8,local_36dc);
          iVar8 = local_36f8;
          goto LAB_00846b3c;
        }
        cStack_36fb = '\x01';
        iVar8 = local_36f8;
LAB_00846b69:
        if (cStack_36fa == '\0') {
          if (((cStack_36e9 == '\0') && ((char)local_36e1 != 'P')) &&
             (cVar3 = FUN_00842910(), cVar3 != '\0')) {
            FUN_00849b50(param_3 + 0x17,param_3 + 0x418,pcStack_36e8,local_36dc);
          }
          *(int *)(iVar7 + 0x54c) = *(int *)(iVar7 + 0x54c) + 1;
        }
LAB_00846bb0:
        *(int *)(iVar7 + 0x550) = *(int *)(iVar7 + 0x550) + 1;
        if ((char)local_36e1 != 'I') {
          if (cStack_36fa == '\0') {
            cVar3 = (char)local_36e1;
            if (*(char *)(iVar8 + 0x2e72) != '\0') {
              cVar3 = 'T';
            }
            if ((int)cVar3 - 0x45U < 0x14) {
                    /* WARNING: Could not emulate address calculation at 0x00846be5 */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(&DAT_002e3d5c + (uint)(byte)(&DAT_002e3d27)[cVar3] * 4))();
              return;
            }
          }
          else {
            FUN_00849ab0(&DAT_00304aaf,local_1410);
          }
        }
        if (*(char *)(iVar8 + 0x2d38) == '\0') {
          FUN_00849ab0(&DAT_002ff664);
        }
        *(undefined4 *)(iVar7 + 0x510) = 0;
        *(undefined4 *)(iVar7 + 0x514) = 0;
        *(undefined4 *)(iVar7 + 0x518) = 0;
        *(undefined4 *)(iVar7 + 0x51c) = 0;
        cVar3 = *(char *)(param_3 + 0x7e58);
        *(undefined4 *)(iVar7 + 0x538) = 0xffffffff;
        *(uint *)(iVar7 + 0x534) = (cVar3 != '\0') - 1;
        if (*(char *)(param_3 + 0x578c) == '\0') {
          func_0x00d042ac(iVar7 + 0x115c,auStack_1610,0x80);
          FUN_008471c0(auStack_1610,asStack_1590,0x80);
          uStack_1492 = 0;
        }
        else {
          psVar21 = (short *)(iVar7 + 0x115c);
          iVar8 = (int)asStack_1590 - (int)psVar21;
          do {
            sVar1 = *psVar21;
            *(short *)(iVar8 + (int)psVar21) = sVar1;
            psVar21 = psVar21 + 1;
          } while (sVar1 != 0);
        }
        if ((*(ushort *)(param_3 + 0x5780) & 0x400) == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = param_3 + 0x63b4;
        }
        if ((*(ushort *)(param_3 + 0x5780) & 4) == 0) {
          uVar16 = 0;
        }
        else {
          uVar16 = *(undefined1 *)(param_3 + 0x5798);
        }
        FUN_0084ad30(uVar16,asStack_1590,iVar8,0,0x23 < *(byte *)(param_3 + 0x5798));
        uVar11 = *(undefined4 *)(param_3 + 0x6450);
        *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(param_3 + 0x6454);
        *(undefined4 *)(iVar7 + 0x48) = uVar11;
        FUN_0084ace0(param_3,auStack_36d0);
        *(char *)(iVar7 + 0x51) = cStack_36e9;
        *(char *)(iVar7 + 0x52) = cStack_36fa;
        if ((cStack_36e9 == '\0') && (*(char *)(param_3 + 0x7e68) == '\0')) {
          iVar8 = *(int *)(param_3 + 0x645c);
          uVar5 = *(int *)(param_3 + 0x6454) << 0xb | *(uint *)(param_3 + 0x6450) >> 0x15;
          if ((iVar8 <= (int)uVar5) &&
             ((iVar8 < (int)uVar5 ||
              (*(uint *)(param_3 + 0x6458) < *(uint *)(param_3 + 0x6450) << 0xb)))) {
            if ((-1 < iVar8) && ((0 < iVar8 || (99999999 < *(uint *)(param_3 + 0x6458))))) {
              uVar27 = FUN_00842880();
              iVar8 = (int)((ulonglong)uVar27 >> 0x20);
              if ((iVar8 < *(int *)(param_3 + 0x6454)) ||
                 ((iVar8 <= *(int *)(param_3 + 0x6454) &&
                  ((uint)uVar27 <= *(uint *)(param_3 + 0x6450))))) goto LAB_00846db0;
            }
            FUN_00842ea0(*(undefined4 *)(param_3 + 0x6458),*(undefined4 *)(param_3 + 0x645c));
          }
        }
LAB_00846db0:
        uStack_36bd = *(char *)(local_36f8 + 0x2d88) == '\0';
        if ((*(char *)(local_36f8 + 0x2e72) == '\0') && (cStack_36fa == '\0')) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        local_36d4 = CONCAT31(local_36d4._1_3_,uVar16);
        puVar25 = (uint *)(local_36f0 + 0x534);
        cVar3 = FUN_00848cb0(iVar7 + 0x28,param_3,pcStack_36e8,puVar25,local_36d4);
        iVar8 = local_36f0;
        if (cVar3 == '\0') {
          if ((*(byte *)(param_3 + 0x5780) & 1) == 0) {
            if (*(char *)(param_3 + 0x5799) == '0') {
              FUN_008459e0(iVar7 + 0x28,*(undefined4 *)(param_3 + 0x6458),
                           *(undefined4 *)(param_3 + 0x645c));
            }
            else {
              FUN_00843320(*(undefined4 *)(param_3 + 0x6458),*(undefined4 *)(param_3 + 0x645c));
              bVar28 = *(byte *)(param_3 + 0x5798);
              if (bVar28 < 0x10) {
                if ((*(uint *)(iVar8 + 0x550) < 2) || (*(char *)(param_3 + 0x7e59) == '\0')) {
                  bVar14 = 0;
                  bVar28 = 0xf;
                }
                else {
                  bVar14 = 1;
                  bVar28 = 0xf;
                }
              }
              else {
                bVar14 = *(byte *)(param_3 + 0x5780) >> 4 & 1;
              }
              FUN_00851690(bVar28,bVar14);
            }
          }
        }
        else {
          *(undefined1 *)(local_36f0 + 0x125d) = uVar16;
        }
        FUN_00843260();
        iVar7 = local_36f8;
        if (*(char *)(param_3 + 0x7e58) == '\0') {
LAB_00846ec2:
          if (*puVar25 == ~*(uint *)(param_3 + 0x5790)) goto LAB_00846ece;
LAB_00846ed2:
          bVar26 = false;
        }
        else {
          if (*puVar25 != *(uint *)(param_3 + 0x5790)) {
            if (*(char *)(param_3 + 0x7e58) == '\0') goto LAB_00846ec2;
            goto LAB_00846ed2;
          }
LAB_00846ece:
          bVar26 = true;
        }
        if ((*(byte *)(param_3 + 0x5780) & 0x10) == 0) {
          *(undefined1 *)(local_36f0 + 0x55b) = 0;
        }
        else if ((((*(char *)(param_3 + 0x5799) != '0') && (-1 < *(int *)(param_3 + 0x645c))) &&
                 ((0 < *(int *)(param_3 + 0x645c) || (*(int *)(param_3 + 0x6458) != 0)))) &&
                (bVar26)) {
          *(undefined1 *)(local_36f0 + 0x55b) = 1;
        }
        cStack_36f9 = '\0';
        if (cStack_36fa == '\0') {
          if (bVar26) {
            cVar3 = (char)local_36e1;
            if (((char)local_36e1 != 'P') && ((char)local_36e1 != 'I')) {
              puVar12 = &DAT_002fe5a0;
              if (*(char *)(local_36f8 + 0x2d38) == '\0') {
                puVar12 = &DAT_002ff698;
              }
              FUN_00849ab0(&DAT_002ff690,puVar12,&DAT_00304aaf);
            }
          }
          else {
            cStack_36f9 = '\x01';
            FUN_00849a00(3);
            *(undefined4 *)(local_36f8 + 0x4350) = 0xc;
            iVar7 = local_36f8;
            cVar3 = (char)local_36e1;
          }
        }
        else {
          FUN_00849ab0(&DAT_002ff684);
          iVar7 = local_36f8;
          cVar3 = (char)local_36e1;
        }
        if ((cStack_36e9 == '\0') &&
           (((cVar3 == 'X' || (cVar3 == 'E')) &&
            (cVar3 = FUN_00848cb0(*(undefined4 *)(param_3 + 0x579c)), cVar3 == '\0')))) {
          if (*(char *)(iVar7 + 0x2d44) != '\0') {
            *(uint *)(param_3 + 0x579c) = *(uint *)(param_3 + 0x579c) & 0xffffffdf;
          }
          if (cStack_36f9 != '\0') {
            if (*(char *)(iVar7 + 0x2d88) == '\0') goto LAB_008470da;
            FUN_00842860();
          }
          if (*(int *)(iVar7 + 0x3344) == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = param_3 + 0x6404;
          }
          if (*(int *)(iVar7 + 0x3340) == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = param_3 + 0x63e0;
          }
          if (*(int *)(iVar7 + 0x333c) == 0) {
            iVar13 = 0;
          }
          else {
            iVar13 = param_3 + 0x63bc;
          }
          FUN_00842d60(iVar13,iVar9,iVar8);
          FUN_008426e0();
          if (((*(char *)(iVar7 + 0x2e0f) != '\0') && ((*(uint *)(param_3 + 0x579c) & 0x800) != 0))
             && (iVar8 = FUN_008487a0(), iVar8 != 0)) {
            FUN_00848d60(auStack_36b9,auStack_32b8,1);
          }
          if (*(int *)(iVar7 + 0x3344) == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = param_3 + 0x6404;
          }
          if (*(int *)(iVar7 + 0x333c) == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = param_3 + 0x63bc;
          }
          FUN_00849b80(iVar9,iVar8);
          if (*(char *)(iVar7 + 0x2e10) == '\0') {
            FUN_00848cf0(auStack_36b9,auStack_32b8,*(undefined4 *)(param_3 + 0x579c));
          }
          *(undefined1 *)(local_36f0 + 0x125d) = 1;
        }
      }
LAB_008470da:
      uStack_4 = 0xffffffff;
      FUN_00842940();
      if (local_36f1 != '\0') {
        *(int *)(local_36f0 + 0x554) = *(int *)(local_36f0 + 0x554) + 1;
      }
    }
    if (((*(char *)(local_36f0 + 0x4ef) != '\0') || (cStack_36fb != '\0')) ||
       (*(char *)(param_3 + 0x7e59) != '\0')) goto LAB_00847131;
  }
  else {
    if ((iVar7 == 0x76) || (iVar7 == 0x79)) {
      *(undefined1 *)(param_1 + 0x1e5f) = 1;
    }
    if (iVar7 == 0x77) {
      if (*(char *)(param_1 + 0x125d) != '\0') {
        FUN_00853b50(param_2,param_3,param_1 + 0x125e,
                     -(uint)(*(short *)(param_1 + 0x165e) != 0) & param_1 + 0x165eU);
      }
    }
    else if (iVar7 == 0x7a) {
      cVar3 = FUN_008432d0(&DAT_002ff6a0);
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x1e5f) = 1;
      }
      if (*(char *)(param_1 + 0x125d) != '\0') {
        FUN_00853c70(param_2,param_3,param_1 + 0x125e,
                     -(uint)(*(short *)(param_1 + 0x165e) != 0) & param_1 + 0x165eU);
        FUN_00843260();
        goto LAB_00847131;
      }
    }
    else if (iVar7 == 0x7b) {
      if ((*(byte *)(param_3 + 0x6468) & 1) == 0) goto LAB_00847131;
      cVar3 = FUN_00842190(param_3,param_1 + 0x28,0,uVar11,uVar5);
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x1e5f) = 0;
        FUN_00842e60(*(undefined4 *)(param_3 + 0x7e48),*(undefined4 *)(param_3 + 0x7e4c),0);
        goto LAB_00847131;
      }
      goto LAB_00845b5b;
    }
  }
  FUN_00843260();
LAB_00847131:
  ExceptionList = local_c;
  FUN_00827616();
  return;
}



/* ===== 847180  FUN_00847180  size=49 ===== */

undefined4 FUN_00847180(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = func_0x00cc013d(0,0,param_1,0xffffffff,param_2,param_3,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}



/* ===== 8471c0  FUN_008471c0  size=45 ===== */

undefined4 FUN_008471c0(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (*DAT_002f9418)(0,0,param_1,0xffffffff,param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}



/* ===== 8471f0  FUN_008471f0  size=59 ===== */

int FUN_008471f0(short *param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 == 0) {
    return param_2;
  }
  do {
    *(char *)(param_2 + uVar1 * 2) = (char)*param_1;
    *(undefined1 *)(param_2 + 1 + uVar1 * 2) = *(undefined1 *)((int)param_1 + 1);
    if (*param_1 == 0) {
      return param_2;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 1;
  } while (uVar1 < param_3);
  return param_2;
}



/* ===== 847230  FUN_00847230  size=72 ===== */

void FUN_00847230(byte *param_1,int param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 != 0) {
    param_2 = param_2 - (int)param_1;
    do {
      sVar1 = (ushort)param_1[1] * 0x100 + (ushort)*param_1;
      *(short *)(param_1 + param_2) = sVar1;
      if (sVar1 == 0) {
        return;
      }
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 2;
    } while (uVar2 < param_3);
  }
  return;
}



/* ===== 8473d0  FUN_008473d0  size=3 ===== */

undefined1 FUN_008473d0(void)

{
  return 1;
}



/* ===== 8473e0  FUN_008473e0  size=45 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_008473e0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 847480  FUN_00847480  size=108 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00847480(undefined4 param_1)

{
  undefined1 local_1004 [2048];
  undefined1 local_804 [2048];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_1004;
  FUN_00840e60(param_1,local_804,0x800);
  FUN_00840e60();
  FUN_008478e0(local_804,local_1004);
  FUN_00827616();
  return;
}



/* ===== 8474f0  FUN_008474f0  size=20 ===== */

void FUN_008474f0(undefined4 param_1)

{
  FUN_00847480(param_1);
  return;
}



/* ===== 847510  FUN_00847510  size=59 ===== */

ushort * FUN_00847510(ushort *param_1)

{
  ushort uVar1;
  byte bVar2;
  ushort *puVar3;
  
  uVar1 = *param_1;
  puVar3 = param_1;
  while (uVar1 != 0) {
    if (*puVar3 < 0x80) {
      bVar2 = FUN_00847760((char)*puVar3);
      *puVar3 = (ushort)bVar2;
    }
    puVar3 = puVar3 + 1;
    uVar1 = *puVar3;
  }
  return param_1;
}



/* ===== 847550  FUN_00847550  size=59 ===== */

ushort * FUN_00847550(ushort *param_1)

{
  ushort uVar1;
  byte bVar2;
  ushort *puVar3;
  
  uVar1 = *param_1;
  puVar3 = param_1;
  while (uVar1 != 0) {
    if (*puVar3 < 0x80) {
      bVar2 = FUN_00847770((char)*puVar3);
      *puVar3 = (ushort)bVar2;
    }
    puVar3 = puVar3 + 1;
    uVar1 = *puVar3;
  }
  return param_1;
}



/* ===== 847590  FUN_00847590  size=24 ===== */

uint FUN_00847590(uint param_1)

{
  if ((int)param_1 < 0x80) {
    param_1 = FUN_00847770(param_1);
    param_1 = param_1 & 0xff;
  }
  return param_1;
}



/* ===== 8475b0  FUN_008475b0  size=45 ===== */

int FUN_008475b0(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = *param_1;
  while ((0x2f < uVar1 && (uVar1 < 0x3a))) {
    param_1 = param_1 + 1;
    iVar2 = (uVar1 - 0x30) + iVar2 * 10;
    uVar1 = *param_1;
  }
  return iVar2;
}



/* ===== 8475e0  FUN_008475e0  size=42 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_008475e0(void)

{
  undefined1 local_18 [20];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_18;
  func_0x00d08590(0,local_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 847640  FUN_00847640  size=29 ===== */

byte * __thiscall FUN_00847640(int param_1,byte *param_2)

{
  if ((*(char *)((uint)*param_2 + param_1) != '\0') && (param_2[1] != 0)) {
    return param_2 + 2;
  }
  return param_2 + 1;
}



/* ===== 847660  FUN_00847660  size=51 ===== */

byte * __thiscall FUN_00847660(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  
  bVar1 = *param_2;
  do {
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    if (*(char *)((uint)bVar1 + param_1) == '\0') {
      if ((char)bVar1 == param_3) {
        return param_2;
      }
      param_2 = param_2 + 1;
    }
    else {
      param_2 = param_2 + 2;
    }
    bVar1 = *param_2;
  } while( true );
}



/* ===== 8476a0  FUN_008476a0  size=55 ===== */

byte * __thiscall FUN_008476a0(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x0;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    if (*(char *)((uint)bVar1 + param_1) == '\0') {
      if ((char)bVar1 == param_3) {
        pbVar2 = param_2;
      }
      param_2 = param_2 + 1;
    }
    else {
      param_2 = param_2 + 2;
    }
    bVar1 = *param_2;
  }
  return pbVar2;
}



/* ===== 8476e0  FUN_008476e0  size=14 ===== */

undefined * FUN_008476e0(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_00304aaf;
  }
  return param_1;
}



/* ===== 8476f0  FUN_008476f0  size=14 ===== */

undefined * FUN_008476f0(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_003000d4;
  }
  return param_1;
}



/* ===== 847700  FUN_00847700  size=17 ===== */

void FUN_00847700(undefined4 param_1,undefined4 param_2)

{
  func_0x00cced7c(param_1,param_2);
  return;
}



/* ===== 847720  FUN_00847720  size=17 ===== */

void FUN_00847720(undefined4 param_1,undefined4 param_2)

{
  func_0x00d2f05c(param_1,param_2);
  return;
}



/* ===== 847740  FUN_00847740  size=16 ===== */

undefined4 FUN_00847740(undefined4 param_1)

{
  func_0x00d608ef(param_1);
  return param_1;
}



/* ===== 847750  FUN_00847750  size=16 ===== */

undefined4 FUN_00847750(undefined4 param_1)

{
  func_0x00ccf50f(param_1);
  return param_1;
}



/* ===== 847760  FUN_00847760  size=13 ===== */

void FUN_00847760(undefined1 param_1)

{
  func_0x00d6b7d3(param_1);
  return;
}



/* ===== 847770  FUN_00847770  size=13 ===== */

void FUN_00847770(undefined1 param_1)

{
  func_0x00cd66ec(param_1);
  return;
}



/* ===== 847780  FUN_00847780  size=23 ===== */

int FUN_00847780(byte param_1)

{
  int iVar1;
  
  if (param_1 == 0x69) {
    return 0x49;
  }
  iVar1 = _toupper((uint)param_1);
  return iVar1;
}



/* ===== 8477a0  FUN_008477a0  size=18 ===== */

bool FUN_008477a0(int param_1)

{
  return param_1 - 0x30U < 10;
}



/* ===== 8477c0  thunk_FUN_008473e0  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void thunk_FUN_008473e0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 8477d0  FUN_008477d0  size=48 ===== */

char * FUN_008477d0(char *param_1,char *param_2,int param_3)

{
  if (param_3 != 0) {
    _strncpy(param_1,param_2,param_3 - 1);
    param_1[param_3 + -1] = '\0';
    return param_1;
  }
  return param_1;
}



/* ===== 847800  FUN_00847800  size=50 ===== */

wchar_t * FUN_00847800(wchar_t *param_1,wchar_t *param_2,int param_3)

{
  if (param_3 != 0) {
    _wcsncpy(param_1,param_2,param_3 - 1);
    param_1[param_3 + -1] = L'\0';
    return param_1;
  }
  return param_1;
}



/* ===== 847840  FUN_00847840  size=58 ===== */

char * FUN_00847840(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (((int)pcVar2 - (int)(param_1 + 1)) + 1U < param_3) {
    _strncat(param_1,param_2,(param_3 - ((int)pcVar2 - (int)(param_1 + 1))) - 1);
  }
  return param_1;
}



/* ===== 847880  FUN_00847880  size=64 ===== */

wchar_t * FUN_00847880(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  iVar3 = (int)pwVar2 - (int)(param_1 + 1) >> 1;
  if (iVar3 + 1U < param_3) {
    _wcsncat(param_1,param_2,(param_3 - iVar3) - 1);
  }
  return param_1;
}



/* ===== 8478e0  FUN_008478e0  size=87 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_008478e0(char *param_1,char *param_2)

{
  char local_1004 [2048];
  char local_804 [2047];
  undefined1 local_5;
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_1004;
  _strncpy(local_804,param_1,0x7ff);
  local_5 = 0;
  _strncpy(local_1004,param_2,0x7ff);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 8479b0  FUN_008479b0  size=87 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_008479b0(char *param_1,char *param_2)

{
  char local_1004 [2048];
  char local_804 [2047];
  undefined1 local_5;
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_1004;
  _strncpy(local_804,param_1,0x7ff);
  local_5 = 0;
  _strncpy(local_1004,param_2,0x7ff);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 847a60  thunk_FUN_008478e0  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void thunk_FUN_008478e0(char *param_1,char *param_2)

{
  char acStack_1004 [2048];
  char acStack_804 [2047];
  undefined1 uStack_5;
  uint uStack_4;
  
  uStack_4 = DAT_003115e0 ^ (uint)acStack_1004;
  _strncpy(acStack_804,param_1,0x7ff);
  uStack_5 = 0;
  _strncpy(acStack_1004,param_2,0x7ff);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 847a70  FUN_00847a70  size=111 ===== */

void __fastcall FUN_00847a70(void *param_1)

{
  _memset(param_1,0,0x4368);
  *(undefined4 *)((int)param_1 + 0x2d28) = 0;
  *(undefined4 *)((int)param_1 + 0x2d20) = 0;
  *(undefined4 *)((int)param_1 + 0x2d78) = 0;
  *(undefined4 *)((int)param_1 + 0x2d6c) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0x400000;
  *(undefined4 *)((int)param_1 + 0x2d2c) = 3;
  *(undefined1 *)((int)param_1 + 0x2e0d) = 1;
  *(undefined4 *)((int)param_1 + 0x333c) = 4;
  *(undefined4 *)((int)param_1 + 0x2e60) = 0x7fffffff;
  *(undefined4 *)((int)param_1 + 0x2e64) = 0x7fffffff;
  *(undefined4 *)((int)param_1 + 0x2e68) = 0x7fffffff;
  *(undefined4 *)((int)param_1 + 0x2e6c) = 0x7fffffff;
  return;
}



/* ===== 847ae0  FUN_00847ae0  size=40 ===== */

void __fastcall FUN_00847ae0(void *param_1)

{
  _memset(param_1,0,0x4368);
  if (*(int *)((int)param_1 + 0x2d60) != 0) {
    FUN_00827a9d(*(int *)((int)param_1 + 0x2d60));
  }
  return;
}



/* ===== 847b10  FUN_00847b10  size=112 ===== */

int __fastcall FUN_00847b10(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &DAT_002f5eee;
  local_c = ExceptionList;
  uVar1 = DAT_003115e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x2d60) = 0;
  *(undefined4 *)(param_1 + 0x2d64) = 0;
  *(undefined4 *)(param_1 + 0x2d68) = 0;
  local_4 = 0;
  FUN_00848970(uVar1);
  FUN_00848970();
  FUN_00847a70();
  ExceptionList = local_c;
  return param_1;
}



/* ===== 847b80  FUN_00847b80  size=447 ===== */

void FUN_00847b80(undefined4 param_1,char param_2,undefined1 param_3 [4],char param_4,
                 undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined2 *puVar6;
  undefined1 local_c10 [4];
  char local_c0c [1028];
  char local_808 [1024];
  char local_408;
  undefined1 local_407;
  undefined1 local_406 [1026];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_c10;
  local_c10 = param_3;
  pcVar2 = (char *)FUN_00840fa0(param_3,0);
  local_808[0] = '\0';
  FUN_00848460();
  cVar1 = FUN_00848760(local_c0c,0x400);
  while (cVar1 != '\0') {
                    /* WARNING: Read-only address (ram,0x003000d8) is written */
    pcVar3 = (char *)FUN_00840f60(local_c0c);
    cVar1 = FUN_00840c10((int)*pcVar3);
    if (param_2 == '\0') {
      if (cVar1 != '\0') {
        puVar6 = (undefined2 *)(local_c10 + 3);
        do {
          pcVar3 = (char *)((int)puVar6 + 1);
          puVar6 = (undefined2 *)((int)puVar6 + 1);
        } while (*pcVar3 != '\0');
        *puVar6 = DAT_003000d8;
        param_3 = local_c10;
      }
LAB_00847c4c:
      uVar4 = param_5;
      if ((param_4 == '\0') || (cVar1 = FUN_00841a20(local_c0c), cVar1 == '\0')) {
        pcVar3 = pcVar2;
        if ((local_c0c[0] == '*') && (cVar1 = FUN_00840c10((int)local_c0c[1]), cVar1 != '\0')) {
          local_408 = '.';
          local_407 = 0x5c;
          FUN_008477d0(local_406,pcVar2,0x400);
          pcVar3 = &local_408;
        }
        pcVar5 = (char *)FUN_00840fa0(local_c0c,0,pcVar3,param_5);
      }
      else {
        if (local_808[0] == '\0') {
          FUN_00840c90(param_3,local_808);
        }
        pcVar3 = local_808;
        pcVar5 = local_c0c;
      }
      cVar1 = FUN_00854040(pcVar5,pcVar3,uVar4);
      if (cVar1 != '\0') break;
    }
    else {
      if (cVar1 != '\0') {
        *pcVar3 = '\0';
        goto LAB_00847c4c;
      }
      uVar4 = FUN_00840e90(local_c0c,0);
      cVar1 = FUN_00840bc0(uVar4);
      if (cVar1 == '\0') goto LAB_00847c4c;
    }
    cVar1 = FUN_00848760(local_c0c,0x400);
  }
  FUN_00827616();
  return;
}



/* ===== 847d40  FUN_00847d40  size=76 ===== */

undefined4 __fastcall FUN_00847d40(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0x2e14) != 0) && (cVar1 = FUN_00848bd0(param_1 + 0x2e14), cVar1 != '\0'))
  {
    return 1;
  }
  if ((*(int *)(param_1 + 0x2e38) != 0) && (cVar1 = FUN_00848b10(param_1 + 0x2e38), cVar1 != '\0'))
  {
    return 1;
  }
  return 0;
}



/* ===== 847d90  FUN_00847d90  size=94 ===== */

uint __thiscall FUN_00847d90(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x2e60);
  iVar1 = *(int *)(param_1 + 0x2e64);
  if ((((uVar2 == 0x7fffffff) && (iVar1 == 0x7fffffff)) || (param_3 < iVar1)) ||
     ((param_3 <= iVar1 && (param_2 < uVar2)))) {
    uVar2 = *(uint *)(param_1 + 0x2e68);
    iVar1 = *(int *)(param_1 + 0x2e6c);
    if ((((uVar2 == 0x7fffffff) && (iVar1 == 0x7fffffff)) || (iVar1 < param_3)) ||
       ((iVar1 <= param_3 && (uVar2 < param_2)))) {
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



/* ===== 847e00  FUN_00847e00  size=675 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00847e00(uint *param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  short *psVar5;
  int iVar6;
  bool bVar7;
  int local_1014;
  short *local_1010;
  undefined4 local_100c;
  int local_1008;
  short local_1004 [1024];
  short local_804 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_1014;
  local_1008 = param_3;
  pcVar4 = (char *)(param_2 + 0x30);
  do {
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar3 != '\0');
  if ((uint)((int)pcVar4 - (param_2 + 0x31)) < 0x400) {
    psVar5 = (short *)(param_2 + 0x430);
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    if ((uint)((int)psVar5 - (param_2 + 0x432) >> 1) < 0x400) {
      bVar7 = (*(byte *)(param_2 + 8) & 0xe0) == 0xe0;
      local_1014 = CONCAT31(local_1014._1_3_,bVar7);
      iVar2 = local_1014;
      cVar3 = FUN_00847b80(param_1[0x16ea],local_1014,param_2 + 0x30,0,5);
      if ((((cVar3 == '\0') &&
           ((((*(int *)(param_1[0x16eb] + 0x20) == 0 ||
              (cVar3 = FUN_00847b80(param_1[0x16eb],iVar2,param_2 + 0x30,0,5), cVar3 != '\0')) &&
             (cVar3 = FUN_00847d40(param_2 + 0xc44), cVar3 == '\0')) &&
            ((*param_1 & *(uint *)(param_2 + 0x24)) == 0)))) &&
          (((char)param_1[2] == '\0' || ((param_1[1] & *(uint *)(param_2 + 0x24)) != 0)))) &&
         ((bVar7 || (cVar3 = FUN_00847d90(*(undefined4 *)(param_2 + 0xce0),
                                          *(undefined4 *)(param_2 + 0xce4)), cVar3 == '\0')))) {
        FUN_00848460();
        local_1014 = 1;
        cVar3 = FUN_00848580(&local_100c,&local_1010);
        while (cVar3 != '\0') {
          if (((*(ushort *)(param_2 + 8) & 0x200) == 0) &&
             ((local_1010 == (short *)0x0 || (*local_1010 == 0)))) {
LAB_0084800a:
            cVar3 = FUN_00854040(local_100c,param_2 + 0x30,param_4);
            iVar2 = local_1008;
            if (cVar3 != '\0') {
              if (local_1008 != 0) {
                iVar6 = thunk_FUN_008478e0(local_100c,param_2 + 0x30);
                *(bool *)iVar2 = iVar6 == 0;
              }
              break;
            }
          }
          else {
            psVar5 = (short *)(param_2 + 0x430);
            bVar7 = true;
            if ((local_1010 == (short *)0x0) || (*local_1010 == 0)) {
              cVar3 = FUN_008471c0(local_100c,local_1004,0x1000000);
              if ((cVar3 == '\0') || (local_1004[0] == 0)) {
                bVar7 = false;
              }
              local_1010 = local_1004;
            }
            if ((*(ushort *)(param_2 + 8) & 0x200) == 0) {
              cVar3 = FUN_008471c0(param_2 + 0x30,local_804,0x1000000);
              if ((cVar3 == '\0') || (local_804[0] == 0)) {
                bVar7 = false;
              }
              psVar5 = local_804;
            }
            cVar3 = FUN_00854290(local_1010,psVar5,param_4);
            iVar2 = local_1008;
            if (cVar3 != '\0') {
              if (local_1008 != 0) {
                iVar6 = thunk_FUN_008473e0(local_1010,psVar5);
                *(bool *)iVar2 = iVar6 == 0;
              }
              break;
            }
            if (!bVar7) goto LAB_0084800a;
          }
          local_1014 = local_1014 + 1;
          cVar3 = FUN_00848580(&local_100c,&local_1010);
        }
      }
    }
  }
  FUN_00827616();
  return;
}



/* ===== 8480b0  FUN_008480b0  size=328 ===== */

void __fastcall FUN_008480b0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x5ba4);
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] != 0) {
      FUN_00827a9d(piVar1[4]);
    }
    if (*piVar1 != 0) {
      FUN_00827a9d(*piVar1);
    }
    FUN_008097be(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x5ba8);
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] != 0) {
      FUN_00827a9d(piVar1[4]);
    }
    if (*piVar1 != 0) {
      FUN_00827a9d(*piVar1);
    }
    FUN_008097be(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x5bac);
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] != 0) {
      FUN_00827a9d(piVar1[4]);
    }
    if (*piVar1 != 0) {
      FUN_00827a9d(*piVar1);
    }
    FUN_008097be(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x5bb4);
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] != 0) {
      FUN_00827a9d(piVar1[4]);
    }
    if (*piVar1 != 0) {
      FUN_00827a9d(*piVar1);
    }
    FUN_008097be(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x5bb0);
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] != 0) {
      FUN_00827a9d(piVar1[4]);
    }
    if (*piVar1 != 0) {
      FUN_00827a9d(*piVar1);
    }
    FUN_008097be(piVar1);
  }
  *(undefined4 *)(param_1 + 0x5bb0) = 0;
  *(undefined4 *)(param_1 + 0x5bb4) = 0;
  *(undefined4 *)(param_1 + 0x5bac) = 0;
  *(undefined4 *)(param_1 + 0x5ba8) = 0;
  *(undefined4 *)(param_1 + 0x5ba4) = 0;
  if (*(int *)(param_1 + 0x2d60) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x2d60));
    *(undefined4 *)(param_1 + 0x2d60) = 0;
  }
  *(undefined4 *)(param_1 + 0x2d68) = 0;
  *(undefined4 *)(param_1 + 0x2d64) = 0;
  return;
}



/* ===== 848200  FUN_00848200  size=85 ===== */

void FUN_00848200(void)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &DAT_002f5f78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_008480b0(DAT_003115e0 ^ (uint)&stack0xffffffec);
  local_4 = 0xffffffff;
  FUN_00847ae0();
  ExceptionList = local_c;
  return;
}



/* ===== 848260  FUN_00848260  size=385 ===== */

void __fastcall FUN_00848260(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f5f47;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00847a70(DAT_003115e0 ^ (uint)&stack0xffffffe4);
  FUN_008480b0();
  *(undefined1 *)(param_1 + 0x4371) = 0;
  *(undefined2 *)(param_1 + 0x4782) = 0;
  *(undefined1 *)(param_1 + 0x4fa2) = 0;
  *(undefined2 *)(param_1 + 0x53a2) = 0;
  *(undefined1 *)(param_1 + 0x4368) = 0;
  *(undefined1 *)(param_1 + 0x4369) = 0;
  *(undefined4 *)(param_1 + 0x436c) = 0;
  iVar1 = FUN_0080978f(0xa8);
  uStack_4 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00848620();
  }
  uStack_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5ba4) = uVar2;
  iVar1 = FUN_0080978f(0xa8);
  uStack_4 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00848620();
  }
  uStack_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5ba8) = uVar2;
  iVar1 = FUN_0080978f(0xa8);
  uStack_4 = 2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00848620();
  }
  uStack_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5bac) = uVar2;
  iVar1 = FUN_0080978f(0xa8);
  uStack_4 = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00848620();
  }
  uStack_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5bb4) = uVar2;
  iVar1 = FUN_0080978f(0xa8);
  uStack_4 = 4;
  if (iVar1 != 0) {
    uVar2 = FUN_00848620();
    *(undefined4 *)(param_1 + 0x5bb0) = uVar2;
    ExceptionList = local_c;
    return;
  }
  *(undefined4 *)(param_1 + 0x5bb0) = 0;
  ExceptionList = local_c;
  return;
}



/* ===== 8483f0  FUN_008483f0  size=107 ===== */

int __fastcall FUN_008483f0(int param_1)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5f78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00847b10(DAT_003115e0 ^ (uint)&stack0xffffffec);
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x5bb0) = 0;
  *(undefined4 *)(param_1 + 0x5bb4) = 0;
  *(undefined4 *)(param_1 + 0x5bac) = 0;
  *(undefined4 *)(param_1 + 0x5ba8) = 0;
  *(undefined4 *)(param_1 + 0x5ba4) = 0;
  FUN_00848260();
  ExceptionList = local_c;
  return param_1;
}



/* ===== 848460  FUN_00848460  size=9 ===== */

void __fastcall FUN_00848460(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 848580  FUN_00848580  size=148 ===== */

undefined4 __thiscall FUN_00848580(int *param_1,undefined4 *param_2,int *param_3)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  char *pcVar5;
  short *psVar6;
  char *pcVar7;
  
  uVar4 = param_1[3];
  if ((uVar4 < (uint)param_1[1]) && ((uint)param_1[7] < (uint)param_1[5])) {
    pcVar7 = (char *)(*param_1 + uVar4);
    pcVar5 = pcVar7;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    param_1[3] = (int)(pcVar5 + ((uVar4 + 1) - (int)(pcVar7 + 1)));
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pcVar7;
    }
    psVar1 = (short *)(param_1[4] + param_1[7] * 2);
    psVar6 = psVar1;
    do {
      sVar3 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar3 != 0);
    param_1[7] = param_1[7] + 1 + ((int)psVar6 - (int)(psVar1 + 1) >> 1);
    if (param_3 != (int *)0x0) {
      *param_3 = (int)psVar1;
    }
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ===== 848620  FUN_00848620  size=91 ===== */

int * __fastcall FUN_00848620(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  if (*param_1 != 0) {
    FUN_00827a9d(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_1[4] != 0) {
    FUN_00827a9d(param_1[4]);
    param_1[4] = 0;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[0x29] = 0;
  return param_1;
}



/* ===== 848690  FUN_00848690  size=198 ===== */

undefined4 __thiscall
FUN_00848690(int param_1,char *param_2,wchar_t *param_3,wchar_t *param_4,char *param_5)

{
  wchar_t *_Count;
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_1;
  
  _Count = param_4;
  if (*(uint *)(param_1 + 0xa4) < 0x10) {
    *(undefined4 *)(param_1 + 0x24 + *(uint *)(param_1 + 0xa4) * 4) = *(undefined4 *)(param_1 + 0xc)
    ;
    *(undefined4 *)(param_1 + 100 + *(int *)(param_1 + 0xa4) * 4) = *(undefined4 *)(param_1 + 0x1c);
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  local_1 = 1;
  pcVar3 = param_5;
  do {
    if ((int)pcVar3 < 0) {
LAB_0084872d:
      iVar2 = *(int *)(param_1 + 0xa4);
      if (iVar2 != 0) {
        iVar2 = iVar2 + -1;
        *(int *)(param_1 + 0xa4) = iVar2;
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x24 + iVar2 * 4);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 100 + iVar2 * 4);
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),local_1);
    }
    pcVar3 = pcVar3 + -1;
    cVar1 = FUN_00848580(&param_5,&param_4);
    if (cVar1 == '\0') {
      local_1 = 0;
      goto LAB_0084872d;
    }
    if (param_2 != (char *)0x0) {
      _strncpy(param_2,param_5,(size_t)_Count);
    }
    if (param_3 != (wchar_t *)0x0) {
      _wcsncpy(param_3,param_4,(size_t)_Count);
    }
  } while( true );
}



/* ===== 848760  FUN_00848760  size=62 ===== */

undefined1 FUN_00848760(char *param_1,size_t param_2)

{
  char cVar1;
  char *local_8;
  undefined1 local_4 [4];
  
  cVar1 = FUN_00848580(&local_8,local_4);
  if (cVar1 == '\0') {
    return 0;
  }
  if (param_1 != (char *)0x0) {
    _strncpy(param_1,local_8,param_2);
  }
  return 1;
}



/* ===== 8487a0  FUN_008487a0  size=125 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008487a0(void)

{
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_108;
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_118;
  if (DAT_00312940 == -1) {
    local_118 = 0x114;
    func_0x00cd32ca(&local_118);
    DAT_00312940 = iStack_108;
    DAT_00349a0c = uStack_114;
    _DAT_00349a08 = uStack_110;
  }
  FUN_00827616();
  return;
}



/* ===== 848820  FUN_00848820  size=126 ===== */

void __fastcall FUN_00848820(undefined2 *param_1)

{
  undefined1 *puStack_20;
  undefined1 local_18 [8];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  puStack_20 = local_18;
  local_e = param_1[2];
  local_a = param_1[4];
  local_10 = *param_1;
  local_6 = param_1[8];
  local_8 = param_1[6];
  local_4 = (uint)(ushort)param_1[10];
  func_0x00ce57ef(&local_10);
  puStack_20 = puStack_20 + *(int *)(param_1 + 0xc);
  func_0x00cd4ea2(&puStack_20,local_4);
  return;
}



/* ===== 8488a0  FUN_008488a0  size=71 ===== */

undefined4 __thiscall FUN_008488a0(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (((param_1[3] == param_2[3] && (param_1[4] == param_2[4])) &&
      ((param_1[5] == param_2[5] && (param_1[6] == param_2[6])))))) {
    return 1;
  }
  return 0;
}



/* ===== 8488f0  FUN_008488f0  size=40 ===== */

uint __fastcall FUN_008488f0(int *param_1)

{
  return (((((*param_1 + -0x3c) * 0x10 | param_1[1]) << 5 | param_1[2]) << 5 | param_1[3]) << 6 |
         param_1[4]) << 5 | (uint)param_1[5] >> 1;
}



/* ===== 848920  FUN_00848920  size=78 ===== */

void __thiscall FUN_00848920(int *param_1,uint param_2)

{
  param_1[5] = (param_2 & 0x1f) * 2;
  param_1[4] = param_2 >> 5 & 0x3f;
  param_1[3] = param_2 >> 0xb & 0x1f;
  param_1[2] = param_2 >> 0x10 & 0x1f;
  param_1[1] = param_2 >> 0x15 & 0xf;
  *param_1 = (param_2 >> 0x19) + 0x7bc;
  param_1[6] = 0;
  return;
}



/* ===== 848970  FUN_00848970  size=9 ===== */

void __fastcall FUN_00848970(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 848980  FUN_00848980  size=251 ===== */

uint * __thiscall FUN_00848980(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined1 *puVar5;
  ushort local_20;
  ushort uStack_1e;
  ushort uStack_1c;
  ushort uStack_1a;
  ushort uStack_18;
  ushort uStack_16;
  ushort uStack_14;
  undefined2 uStack_12;
  
  func_0x00cc292c(param_2,&local_20);
  puVar5 = &stack0xffffffd8;
  func_0x00cf4917(puVar5,&uStack_18);
  uVar4 = (uint)uStack_1e;
  uVar2 = (uint)local_20;
  param_1[3] = (uint)uStack_18;
  param_1[4] = (uint)uStack_16;
  param_1[2] = (uint)uStack_1a;
  param_1[5] = (uint)uStack_14;
  param_1[8] = uStack_1a - 1;
  uVar1 = 1;
  *param_1 = uVar2;
  param_1[1] = uVar4;
  param_1[7] = (uint)uStack_1c;
  if (1 < uVar4) {
    piVar3 = &DAT_00312944;
    do {
      param_1[8] = param_1[8] + *piVar3;
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar1 < uVar4);
  }
  if (((2 < uVar4) && ((local_20 & 3) == 0)) &&
     ((uVar2 != (uVar2 / 100) * 100 || (uVar2 % 400 == 0)))) {
    param_1[8] = param_1[8] + 1;
  }
  uStack_12 = 0;
  func_0x00d4c2e1(&local_20,&stack0xffffffd8);
  param_1[6] = (int)puVar5 - param_2;
  return param_1;
}



/* ===== 848a80  FUN_00848a80  size=142 ===== */

/* WARNING: Removing unreachable block (ram,0x00848af3) */

undefined4 __thiscall FUN_00848a80(int *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  if (*param_1 == 0) {
    lVar1 = 0;
  }
  else {
    FUN_00848820(&local_10);
    lVar1 = __allmul(local_c,0,0,1);
    lVar1 = lVar1 + (ulonglong)local_10;
  }
  if (*param_2 == 0) {
    lVar2 = 0;
  }
  else {
    FUN_00848820(&local_8);
    lVar2 = __allmul(local_4,0,0,1);
    lVar2 = lVar2 + (ulonglong)local_8;
  }
  if (lVar2 <= lVar1) {
    return 0;
  }
  return 1;
}



/* ===== 848b10  FUN_00848b10  size=47 ===== */

undefined4 FUN_00848b10(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00848a80(param_1);
  if (cVar1 == '\0') {
    cVar1 = FUN_008488a0(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



/* ===== 848b40  FUN_00848b40  size=142 ===== */

/* WARNING: Removing unreachable block (ram,0x00848bb3) */

undefined4 __thiscall FUN_00848b40(int *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  if (*param_1 == 0) {
    lVar1 = 0;
  }
  else {
    FUN_00848820(&local_10);
    lVar1 = __allmul(local_c,0,0,1);
    lVar1 = lVar1 + (ulonglong)local_10;
  }
  if (*param_2 == 0) {
    lVar2 = 0;
  }
  else {
    FUN_00848820(&local_8);
    lVar2 = __allmul(local_4,0,0,1);
    lVar2 = lVar2 + (ulonglong)local_8;
  }
  if (lVar1 <= lVar2) {
    return 0;
  }
  return 1;
}



/* ===== 848bd0  FUN_00848bd0  size=47 ===== */

undefined4 FUN_00848bd0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00848b40(param_1);
  if (cVar1 == '\0') {
    cVar1 = FUN_008488a0(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



/* ===== 848c00  FUN_00848c00  size=50 ===== */

void FUN_00848c00(void)

{
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 auStack_14 [4];
  undefined1 local_10 [16];
  
  puStack_20 = local_10;
  puStack_24 = (undefined1 *)0x848c10;
  func_0x00cc9022();
  puStack_24 = &stack0xffffffe4;
  func_0x00d63054(auStack_14);
  FUN_00848980(&puStack_24);
  return;
}



/* ===== 848c40  FUN_00848c40  size=70 ===== */

bool FUN_00848c40(int param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = FUN_008487a0();
  if (((iVar1 != 0) && (param_2 != (short *)0x0)) && (*param_2 != 0)) {
    iVar1 = func_0x00d32934(param_2);
    return iVar1 != -1;
  }
  if (param_1 != 0) {
    iVar1 = func_0x00cd7240(param_1);
    if (iVar1 != -1) {
      return true;
    }
  }
  return false;
}



/* ===== 848c90  FUN_00848c90  size=22 ===== */

undefined4 FUN_00848c90(uint param_1)

{
  if ((param_1 != 0xffffffff) && ((param_1 & 0x10) != 0)) {
    return 1;
  }
  return 0;
}



/* ===== 848cb0  FUN_00848cb0  size=3 ===== */

undefined1 FUN_00848cb0(void)

{
  return 0;
}



/* ===== 848cc0  FUN_00848cc0  size=43 ===== */

void FUN_00848cc0(undefined4 param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = FUN_008487a0();
  if (((iVar1 != 0) && (param_2 != (short *)0x0)) && (*param_2 != 0)) {
    func_0x00cd7d99(param_2);
    return;
  }
  func_0x00d03564(param_1);
  return;
}



/* ===== 848cf0  FUN_00848cf0  size=70 ===== */

bool FUN_00848cf0(int param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_008487a0();
  if (((iVar1 != 0) && (param_2 != (short *)0x0)) && (*param_2 != 0)) {
    iVar1 = func_0x00d3899d(param_2,param_3);
    return iVar1 != 0;
  }
  if (param_1 != 0) {
    iVar1 = func_0x00d1415e(param_1,param_3);
    return iVar1 != 0;
  }
  return false;
}



/* ===== 848d40  FUN_00848d40  size=30 ===== */

undefined4 FUN_00848d40(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_00857a55(param_1);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



/* ===== 848d60  FUN_00848d60  size=201 ===== */

/* WARNING: Type propagation algorithm not settling */

void FUN_00848d60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint auStack_828 [4];
  undefined1 *puStack_818;
  undefined4 uStack_814;
  undefined1 auStack_80c [8];
  undefined1 local_804 [2036];
  char cStack_10;
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)auStack_80c;
  uStack_814 = 0x400;
  puStack_818 = local_804;
  auStack_828[3] = param_2;
  auStack_828[2] = param_1;
  auStack_828[1] = 0x848d94;
  FUN_00840e00();
  uStack_814 = 0;
  puStack_818 = (undefined1 *)0xa000000;
  auStack_828[3] = 3;
  auStack_828[2] = 0;
  auStack_828[1] = 3;
  auStack_828[0] = 3;
  iVar1 = func_0x00d6450a(local_804);
  if (iVar1 == -1) {
    FUN_00827616();
    return;
  }
  auStack_828[0] = (uint)(cStack_10 != '\0');
  func_0x00d5ccca(iVar1,0x9c040,auStack_828,2,0,0,auStack_828 + 1,0);
  (*DAT_002f9434)(iVar1);
  FUN_00827616();
  return;
}



/* ===== 848e30  FUN_00848e30  size=113 ===== */

undefined4 FUN_00848e30(int param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = FUN_008487a0();
  if (((iVar1 == 0) || (param_2 == (short *)0x0)) || (*param_2 == 0)) {
    if (param_1 == 0) {
      return 2;
    }
    iVar1 = (*DAT_002f9274)(param_1,0);
  }
  else {
    iVar1 = (*DAT_002f92c8)(param_2,0);
  }
  if (iVar1 == 0) {
    iVar1 = (*DAT_002f9428)();
    if ((iVar1 != 2) && (iVar1 != 3)) {
      return 1;
    }
                    /* WARNING: Read-only address (ram,0x002f9274) is written */
                    /* WARNING: Read-only address (ram,0x002f92c8) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
                    /* WARNING: Read-only address (ram,0x002f9274) is written */
                    /* WARNING: Read-only address (ram,0x002f92c8) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
    return 2;
  }
  if ((char)param_1 != '\0') {
    FUN_00848cf0(param_1,param_2,param_2);
  }
  return 0;
}



/* ===== 848eb0  FUN_00848eb0  size=330 ===== */

void FUN_00848eb0(char *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  size_t _Count;
  undefined1 auStack_40c [3];
  undefined1 local_409;
  char local_404 [1024];
  uint local_4;
  
  pcVar1 = DAT_002f9274;
  local_4 = DAT_003115e0 ^ (uint)auStack_40c;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_00827616();
    return;
  }
  local_409 = 1;
  pcVar4 = param_1;
  do {
    _Count = (int)pcVar4 - (int)param_1;
    if (0x3ff < (int)_Count) break;
    if (*pcVar4 == '\\') {
      _strncpy(local_404,param_1,_Count);
      local_404[_Count] = '\0';
      FUN_008487a0();
      iVar3 = (*pcVar1)(local_404,0);
      if (iVar3 == 0) {
        (*DAT_002f9428)();
        local_409 = 0;
      }
      else {
        FUN_00848cf0(local_404,0,0);
      }
    }
    if (DAT_00349600 == '\0') {
      pcVar4 = pcVar4 + 1;
    }
    else {
      pcVar4 = (char *)FUN_00847640(pcVar4);
    }
  } while (*pcVar4 != '\0');
  if (param_2 == '\0') {
    pcVar4 = (char *)FUN_00840f60(param_1);
    cVar2 = FUN_00840c10((int)*pcVar4);
    if (cVar2 == '\0') {
      FUN_008487a0();
      iVar3 = (*pcVar1)(param_1,0);
      if (iVar3 != 0) {
        FUN_00848cf0(param_1,0,0);
        FUN_00827616();
        return;
      }
      (*DAT_002f9428)();
      local_409 = 0;
    }
  }
  FUN_00827616();
  return;
}



/* ===== 849000  FUN_00849000  size=371 ===== */

void FUN_00849000(wchar_t *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  size_t _Count;
  int iVar5;
  undefined1 auStack_c0c [3];
  undefined1 local_c09;
  wchar_t local_c04 [1024];
  undefined1 auStack_404 [1024];
  uint local_4;
  
  pcVar1 = DAT_002f92c8;
  local_4 = DAT_003115e0 ^ (uint)auStack_c0c;
  if ((param_1 == (wchar_t *)0x0) || (*param_1 == L'\0')) {
    FUN_00827616();
    return;
  }
  local_c09 = 1;
  iVar5 = 0;
  do {
    _Count = iVar5 >> 1;
    if (0x3ff < (int)_Count) break;
    if (*(short *)(iVar5 + (int)param_1) == 0x5c) {
      _wcsncpy(local_c04,param_1,_Count);
      local_c04[_Count] = L'\0';
      iVar3 = FUN_008487a0();
      if ((iVar3 != 0) && (local_c04[0] != L'\0')) {
        iVar3 = (*pcVar1)(local_c04,0);
        if (iVar3 != 0) {
          FUN_00848cf0(0,local_c04,0);
          FUN_00847180(local_c04,auStack_404,0x400);
          goto LAB_008490c3;
        }
        (*DAT_002f9428)();
      }
      local_c09 = 0;
    }
LAB_008490c3:
    iVar5 = iVar5 + 2;
  } while (*(short *)(iVar5 + (int)param_1) != 0);
  if (param_2 == '\0') {
    puVar4 = (undefined2 *)FUN_00840b90(param_1);
    cVar2 = FUN_00840c10(*puVar4);
    if (cVar2 == '\0') {
      iVar5 = FUN_008487a0();
      if ((iVar5 != 0) && (*param_1 != L'\0')) {
        iVar5 = (*pcVar1)(param_1,0);
        if (iVar5 != 0) {
          FUN_00848cf0(0,param_1,0);
          FUN_00827616();
          return;
        }
        (*DAT_002f9428)();
      }
      local_c09 = 0;
    }
  }
  FUN_00827616();
  return;
}



/* ===== 849180  FUN_00849180  size=60 ===== */

uint FUN_00849180(char *param_1,short *param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    uVar1 = FUN_00849000(param_2,param_3);
    return uVar1;
  }
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = FUN_00848eb0(param_1,param_3);
    return uVar1;
  }
  return (uint)param_1 & 0xffffff00;
}



/* ===== 8491c0  FUN_008491c0  size=455 ===== */

void FUN_008491c0(undefined4 param_1,short *param_2,int *param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  int *local_828;
  int *local_824;
  int *local_820;
  undefined1 auStack_81c [8];
  undefined1 auStack_814 [8];
  undefined1 auStack_80c [4];
  undefined1 auStack_808 [2052];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&uStack_830;
  local_824 = param_3;
  local_820 = param_4;
  local_828 = param_5;
  iVar2 = FUN_008487a0();
  if (iVar2 != 0) {
    if ((param_3 == (int *)0x0) ||
       (uStack_830._0_3_ = CONCAT12(1,(ushort)uStack_830), uStack_830 = (uint)(uint3)uStack_830,
       *param_3 == 0)) {
      uStack_830 = uStack_830 & 0xffff;
    }
    if ((param_4 == (int *)0x0) || (uStack_830._0_2_ = CONCAT11(1,(byte)uStack_830), *param_4 == 0))
    {
      uStack_830._0_2_ = (ushort)(byte)uStack_830;
    }
    if ((local_828 == (int *)0x0) || (uStack_830 = CONCAT13(1,(uint3)uStack_830), *local_828 == 0))
    {
      uStack_830 = uStack_830 & 0xffffff;
    }
    iVar2 = FUN_008487a0();
    if (((iVar2 == 0) || (param_2 == (short *)0x0)) || (*param_2 == 0)) {
      uStack_830 = func_0x00cecd49(param_1);
    }
    else {
      uStack_830 = func_0x00d141d9(param_2);
    }
    if ((uStack_830 == 0xffffffff) || ((uStack_830 & 1) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
      FUN_00848cf0(param_1,param_2,0);
    }
    FUN_00840e00(param_1,param_2,auStack_808,0x400);
    iVar2 = func_0x00ce1270(auStack_808,0x40000000,3,0,3,0x2000000,0);
    if (iVar2 != -1) {
      if (uStack_830._2_1_ != '\0') {
        FUN_00848820(auStack_80c);
      }
      if (uStack_830._1_1_ != '\0') {
        FUN_00848820(auStack_814);
      }
      if (uStack_830._3_1_ != '\0') {
        FUN_00848820(auStack_81c);
      }
      func_0x00cf92e8(iVar2,-(uint)(uStack_830._1_1_ != '\0') & (uint)auStack_814,
                      -(uint)(uStack_830._3_1_ != '\0') & (uint)auStack_81c,
                      -(uint)(uStack_830._2_1_ != '\0') & (uint)auStack_80c);
      (*DAT_002f9434)(iVar2);
      if (bVar1) {
        FUN_00848cf0(param_1,param_2,uStack_82c);
      }
    }
  }
  FUN_00827616();
  return;
}



/* ===== 849390  FUN_00849390  size=51 ===== */

void FUN_00849390(int param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = FUN_008487a0();
  if (((iVar1 != 0) && (param_2 != (short *)0x0)) && (*param_2 != 0)) {
    func_0x00cd53a6(param_2,0);
    return;
  }
  if (param_1 != 0) {
    func_0x00cf8821(param_1,0);
  }
  return;
}



/* ===== 8493d0  FUN_008493d0  size=32 ===== */

void __fastcall FUN_008493d0(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 0x400) = 0;
  param_1[0xc00] = 1;
  *(undefined4 *)(param_1 + 0xc04) = 0xffffffff;
  return;
}



/* ===== 849400  FUN_00849400  size=19 ===== */

void __fastcall FUN_00849400(int param_1)

{
  if (*(int *)(param_1 + 0xc04) != -1) {
    func_0x00d54c1c(*(int *)(param_1 + 0xc04));
  }
  return;
}



/* ===== 849420  FUN_00849420  size=72 ===== */

void __thiscall FUN_00849420(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)FUN_008476e0(param_2);
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar2;
    *pcVar3 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (*(short *)(param_1 + 0x400) == 0) {
    FUN_008471c0(param_2,param_1 + 0x400,0x1000000);
  }
  param_1[0xc00] = '\x01';
  return;
}



/* ===== 849470  FUN_00849470  size=68 ===== */

void __thiscall FUN_00849470(char *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  if (param_2 != (short *)0x0) {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      *(short *)(param_1 + (0x400 - (int)param_2) + (int)psVar2) = sVar1;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    if (*param_1 == '\0') {
      FUN_00847180(param_2,param_1,0x1000000);
    }
    param_1[0xc00] = '\x01';
  }
  return;
}



/* ===== 8494c0  FUN_008494c0  size=907 ===== */

void FUN_008494c0(int param_1,char *param_2,short *param_3,int param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  longlong lVar9;
  undefined4 local_a54;
  undefined4 uStack_a50;
  undefined4 uStack_a4c;
  undefined4 uStack_a48;
  undefined4 uStack_a44;
  undefined4 uStack_a40;
  uint uStack_a3c;
  short asStack_a30 [130];
  undefined1 auStack_92c [260];
  short asStack_828 [14];
  short asStack_80c [4];
  short local_804 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_a54;
  iVar3 = FUN_008487a0();
  if (iVar3 == 0) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      FUN_00847180(param_3,local_804,0x1000000);
    }
    else {
      iVar3 = (int)local_804 - (int)param_2;
      do {
        cVar1 = *param_2;
        param_2[iVar3] = cVar1;
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
    }
    if (param_1 == -1) {
      iVar3 = func_0x00cf7e15(local_804,&local_a54);
      if (iVar3 == -1) {
        iVar3 = (*DAT_002f9428)();
        if ((iVar3 != 2) && (iVar3 != 3)) {
          *(undefined1 *)(param_4 + 0x149c) = 1;
          goto LAB_00849826;
        }
        goto LAB_008496e1;
      }
    }
    else {
      iVar3 = func_0x00cc627a(param_1,&local_a54);
      if (iVar3 == 0) {
        iVar3 = (*DAT_002f9428)();
        *(bool *)(param_4 + 0x149c) = iVar3 != 0x12;
        goto LAB_00849826;
      }
    }
    psVar5 = asStack_80c;
    iVar3 = param_4 - (int)psVar5;
    do {
      sVar2 = *psVar5;
      *(char *)((int)psVar5 + iVar3) = (char)sVar2;
      psVar5 = (short *)((int)psVar5 + 1);
    } while ((char)sVar2 != '\0');
    psVar5 = asStack_a30;
    pcVar6 = (char *)FUN_00840e90(param_4);
    do {
      sVar2 = *psVar5;
      *pcVar6 = (char)sVar2;
      psVar5 = (short *)((int)psVar5 + 1);
      pcVar6 = pcVar6 + 1;
    } while ((char)sVar2 != '\0');
    FUN_008471c0(param_4,param_4 + 0x400,0x1000000);
    lVar9 = __allmul(uStack_a40,0,0,1);
    *(ulonglong *)(param_4 + 0xc00) = lVar9 + (ulonglong)uStack_a3c;
    *(undefined4 *)(param_4 + 0xc08) = unaff_EBP;
    FUN_008471c0(auStack_92c,param_4 + 0xc80,0x1000000);
  }
  else {
    if ((param_3 == (short *)0x0) || (*param_3 == 0)) {
      FUN_008471c0(param_2,local_804,0x1000000);
    }
    else {
      iVar3 = (int)local_804 - (int)param_3;
      do {
        sVar2 = *param_3;
        *(short *)(iVar3 + (int)param_3) = sVar2;
        param_3 = param_3 + 1;
      } while (sVar2 != 0);
    }
    if (param_1 == -1) {
      iVar3 = func_0x00d07fe4(local_804,&local_a54);
      if (iVar3 == -1) {
        iVar3 = (*DAT_002f9428)();
        if (((iVar3 != 2) && (iVar3 != 3)) && (iVar3 != 0x12)) {
          *(undefined1 *)(param_4 + 0x149c) = 1;
          goto LAB_00849826;
        }
LAB_008496e1:
        *(undefined1 *)(param_4 + 0x149c) = 0;
        goto LAB_00849826;
      }
    }
    else {
      iVar3 = func_0x00d60026(param_1,&local_a54);
      if (iVar3 == 0) {
        iVar3 = (*DAT_002f9428)();
        *(bool *)(param_4 + 0x149c) = iVar3 != 0x12;
        goto LAB_00849826;
      }
    }
    psVar5 = asStack_80c;
    iVar3 = param_4 + 0x400;
    iVar8 = iVar3 - (int)psVar5;
    do {
      sVar2 = *psVar5;
      *(short *)(iVar8 + (int)psVar5) = sVar2;
      psVar5 = psVar5 + 1;
    } while (sVar2 != 0);
    psVar5 = asStack_a30;
    psVar4 = (short *)FUN_00840f10(iVar3);
    do {
      sVar2 = *psVar5;
      *psVar4 = sVar2;
      psVar5 = psVar5 + 1;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    FUN_00847180(iVar3,param_4,0x1000000);
    lVar9 = __allmul(uStack_a40,0,0,1);
    *(ulonglong *)(param_4 + 0xc00) = lVar9 + (ulonglong)uStack_a3c;
    *(undefined4 *)(param_4 + 0xc08) = unaff_EBP;
    psVar5 = asStack_828;
    iVar3 = (param_4 + 0xc80) - (int)psVar5;
    do {
      sVar2 = *psVar5;
      *(short *)(iVar3 + (int)psVar5) = sVar2;
      psVar5 = psVar5 + 1;
    } while (sVar2 != 0);
  }
  *(undefined4 *)(param_4 + 0x1480) = unaff_EBX;
  *(undefined4 *)(param_4 + 0x1488) = uStack_a50;
  *(undefined4 *)(param_4 + 0x148c) = uStack_a4c;
  *(undefined4 *)(param_4 + 0x1484) = local_a54;
  *(undefined4 *)(param_4 + 0x1494) = uStack_a44;
  *(undefined4 *)(param_4 + 0x1490) = uStack_a48;
  FUN_00848980(&uStack_a48);
  FUN_00848980(&stack0xfffff5a8);
  FUN_00848980(&uStack_a50);
  uVar7 = FUN_008488f0();
  *(undefined4 *)(param_4 + 0xc0c) = uVar7;
LAB_00849826:
  *(undefined4 *)(param_4 + 0x1498) = 0;
  FUN_00827616();
  return;
}



/* ===== 849850  FUN_00849850  size=263 ===== */

uint __thiscall FUN_00849850(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  uint in_EAX;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  *(undefined1 *)(param_2 + 0x149c) = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if (param_1[0xc00] == '\0') {
      in_EAX = FUN_008494c0(*(undefined4 *)(param_1 + 0xc04),param_1,param_1 + 0x400,param_2);
    }
    else {
      in_EAX = FUN_008494c0(0xffffffff,param_1,param_1 + 0x400,param_2);
      *(uint *)(param_1 + 0xc04) = in_EAX;
    }
    if (in_EAX == 0xffffffff) break;
    *(undefined4 *)(param_2 + 0x1498) = 0;
    uVar3 = FUN_00848c90(*(undefined4 *)(param_2 + 0xc08));
    *(undefined1 *)(param_2 + 0xc10) = uVar3;
    param_1[0xc00] = '\0';
    pbVar4 = (byte *)FUN_00840e90(param_2);
    pbVar7 = (byte *)&DAT_002fdb08;
    pbVar6 = pbVar4;
    do {
      bVar2 = *pbVar6;
      bVar8 = bVar2 < *pbVar7;
      if (bVar2 != *pbVar7) {
LAB_00849900:
        iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00849905;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar6[1];
      bVar8 = bVar2 < pbVar7[1];
      if (bVar2 != pbVar7[1]) goto LAB_00849900;
      pbVar6 = pbVar6 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_00849905:
    if (iVar5 != 0) {
      pbVar6 = &DAT_002ff6a4;
      do {
        bVar2 = *pbVar4;
        bVar8 = bVar2 < *pbVar6;
        if (bVar2 != *pbVar6) {
LAB_00849930:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00849935;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar4[1];
        bVar8 = bVar2 < pbVar6[1];
        if (bVar2 != pbVar6[1]) goto LAB_00849930;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_00849935:
      if (iVar5 != 0) {
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
    }
    in_EAX = 0;
    *(undefined1 *)(param_2 + 0x149c) = 0;
    cVar1 = *param_1;
  }
  return in_EAX & 0xffffff00;
}



/* ===== 849960  FUN_00849960  size=104 ===== */

undefined4 FUN_00849960(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  *(undefined1 *)(param_3 + 0x149c) = 0;
  cVar1 = FUN_00840bc0(param_1,param_2);
  if (cVar1 == '\0') {
    iVar3 = FUN_008494c0(0xffffffff,param_1,param_2,param_3);
    if (iVar3 != -1) {
      func_0x00d3e44b(iVar3);
      *(undefined4 *)(param_3 + 0x1498) = 0;
      uVar2 = FUN_00848c90(*(undefined4 *)(param_3 + 0xc08));
      *(undefined1 *)(param_3 + 0xc10) = uVar2;
      return 1;
    }
  }
  return 0;
}



/* ===== 8499d0  FUN_008499d0  size=5 ===== */

undefined1 FUN_008499d0(void)

{
  return 0;
}



/* ===== 8499e0  FUN_008499e0  size=5 ===== */

undefined1 FUN_008499e0(void)

{
  return 0;
}



/* ===== 8499f0  FUN_008499f0  size=3 ===== */

void FUN_008499f0(void)

{
  return;
}



/* ===== 849a00  FUN_00849a00  size=59 ===== */

void __thiscall FUN_00849a00(int *param_1,int param_2)

{
  if (param_2 == 1) {
LAB_00849a17:
    if (*param_1 != 0) goto LAB_00849a1e;
  }
  else {
    if (param_2 == 2) {
      if ((*param_1 == 0) || (*param_1 == 1)) {
        param_1[1] = param_1[1] + 1;
        *param_1 = 2;
        return;
      }
      goto LAB_00849a1e;
    }
    if (param_2 == 0xff) goto LAB_00849a17;
  }
  *param_1 = param_2;
LAB_00849a1e:
  param_1[1] = param_1[1] + 1;
  return;
}



/* ===== 849a40  FUN_00849a40  size=106 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00849a40(int param_1,int param_2)

{
  if ((param_2 == 0xff) && (*(char *)(param_1 + 8) == '\0')) {
    return;
  }
  if (param_2 == 1) {
LAB_00849a65:
    if (DAT_00349a14 != 0) goto LAB_00849a74;
  }
  else {
    if (param_2 == 2) {
      if ((DAT_00349a14 == 0) || (DAT_00349a14 == 1)) {
        DAT_00349a14 = 2;
      }
      goto LAB_00849a74;
    }
    if (param_2 == 0xff) goto LAB_00849a65;
  }
  DAT_00349a14 = param_2;
LAB_00849a74:
  _DAT_00349a18 = _DAT_00349a18 + 1;
                    /* WARNING: Subroutine does not return */
  FUN_0082bc69(&param_2,&DAT_0030afe4);
}



/* ===== 849ab0  FUN_00849ab0  size=1 ===== */

void FUN_00849ab0(void)

{
  return;
}



/* ===== 849ae0  FUN_00849ae0  size=35 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00849ae0(void)

{
  undefined4 local_4;
  
  _DAT_00349a18 = _DAT_00349a18 + 1;
  DAT_00349a14 = 8;
  local_4 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_0082bc69(&local_4,&DAT_0030afe4);
}



/* ===== 849b10  FUN_00849b10  size=51 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00849b10(void)

{
  undefined4 local_4;
  
  if ((DAT_00349a14 == 0) || (DAT_00349a14 == 1)) {
    DAT_00349a14 = 2;
  }
  _DAT_00349a18 = _DAT_00349a18 + 1;
  local_4 = 2;
                    /* WARNING: Subroutine does not return */
  FUN_0082bc69(&local_4,&DAT_0030afe4);
}



/* ===== 849b50  FUN_00849b50  size=35 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00849b50(void)

{
  undefined4 local_4;
  
  _DAT_00349a18 = _DAT_00349a18 + 1;
  DAT_00349a14 = 5;
  local_4 = 5;
                    /* WARNING: Subroutine does not return */
  FUN_0082bc69(&local_4,&DAT_0030afe4);
}



/* ===== 849b80  FUN_00849b80  size=3 ===== */

void FUN_00849b80(void)

{
  return;
}



/* ===== 849b90  thunk_FUN_00849a40  size=5 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall thunk_FUN_00849a40(int param_1,int param_2)

{
  if ((param_2 == 0xff) && (*(char *)(param_1 + 8) == '\0')) {
    return;
  }
  if (param_2 == 1) {
LAB_00849a65:
    if (DAT_00349a14 != 0) goto LAB_00849a74;
  }
  else {
    if (param_2 == 2) {
      if ((DAT_00349a14 == 0) || (DAT_00349a14 == 1)) {
        DAT_00349a14 = 2;
      }
      goto LAB_00849a74;
    }
    if (param_2 == 0xff) goto LAB_00849a65;
  }
  DAT_00349a14 = param_2;
LAB_00849a74:
  _DAT_00349a18 = _DAT_00349a18 + 1;
                    /* WARNING: Subroutine does not return */
  FUN_0082bc69(&param_2,&DAT_0030afe4);
}



/* ===== 849ba0  FUN_00849ba0  size=39 ===== */

int * __thiscall FUN_00849ba0(int *param_1,int param_2)

{
  undefined8 uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_008427c0();
  *(undefined8 *)(param_1 + 2) = uVar1;
  param_1[4] = *(int *)(param_2 + 0xc1c);
  return param_1;
}



/* ===== 849bd0  FUN_00849bd0  size=31 ===== */

void __fastcall FUN_00849bd0(int *param_1)

{
  if (param_1[4] == *(int *)(*param_1 + 0xc1c)) {
    FUN_00842e60(param_1[2],param_1[3],0);
  }
  return;
}



/* ===== 849bf0  FUN_00849bf0  size=17 ===== */

void FUN_00849bf0(void)

{
  if (DAT_00349a20 != 0) {
    func_0x00d10a5a(DAT_00349a20);
  }
  return;
}



/* ===== 849c10  FUN_00849c10  size=370 ===== */

void __thiscall FUN_00849c10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte local_24 [32];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_24;
  pbVar6 = local_24;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pbVar6 = *param_2;
    param_2 = param_2 + 1;
    pbVar6 = pbVar6 + 4;
  }
  iVar7 = 0;
  iVar5 = 0;
  iVar3 = 0;
  do {
    if (10 < iVar7) goto LAB_00849d6d;
    for (; (iVar3 < 4 && (iVar5 < 4)); iVar5 = iVar5 + 1) {
      *(byte *)(param_1 + 0x14 + (iVar5 + iVar7 * 4) * 4) = local_24[iVar3 * 4];
      iVar2 = param_1 + (iVar5 + iVar7 * 4) * 4;
      *(byte *)(iVar2 + 0x15) = local_24[iVar3 * 4 + 1];
      *(byte *)(iVar2 + 0x16) = local_24[iVar3 * 4 + 2];
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(byte *)(iVar2 + 0x17) = local_24[iVar1 + 3];
    }
    if (iVar5 == 4) {
      iVar7 = iVar7 + 1;
      iVar5 = 0;
    }
  } while (iVar3 < 4);
  if (iVar7 < 0xb) {
    pbVar6 = &DAT_0034ca28;
    do {
      local_24[1] = local_24[1] ^ (&DAT_0034cb48)[local_24[0xe]];
      local_24[2] = local_24[2] ^ (&DAT_0034cb48)[local_24[0xf]];
      local_24[3] = local_24[3] ^ (&DAT_0034cb48)[local_24[0xc]];
      local_24[0] = local_24[0] ^ (&DAT_0034cb48)[local_24[0xd]] ^ *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar4 = local_24 + 1;
      iVar3 = 3;
      do {
        pbVar4[3] = pbVar4[3] ^ pbVar4[-1];
        pbVar4[4] = pbVar4[4] ^ *pbVar4;
        pbVar4[5] = pbVar4[5] ^ pbVar4[1];
        pbVar4[6] = pbVar4[6] ^ pbVar4[2];
        pbVar4 = pbVar4 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar3 = 0;
      do {
        if (10 < iVar7) goto LAB_00849d6d;
        for (; (iVar3 < 4 && (iVar5 < 4)); iVar5 = iVar5 + 1) {
          *(byte *)(param_1 + 0x14 + (iVar5 + iVar7 * 4) * 4) = local_24[iVar3 * 4];
          iVar2 = param_1 + (iVar5 + iVar7 * 4) * 4;
          *(byte *)(iVar2 + 0x15) = local_24[iVar3 * 4 + 1];
          *(byte *)(iVar2 + 0x16) = local_24[iVar3 * 4 + 2];
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          *(byte *)(iVar2 + 0x17) = local_24[iVar1 + 3];
        }
        if (iVar5 == 4) {
          iVar7 = iVar7 + 1;
          iVar5 = 0;
        }
      } while (iVar3 < 4);
    } while (iVar7 < 0xb);
  }
LAB_00849d6d:
  FUN_00827616();
  return;
}



/* ===== 849d90  FUN_00849d90  size=301 ===== */

void __fastcall FUN_00849d90(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_14;
  puVar6 = (undefined4 *)(param_1 + 0x24);
  pbVar5 = (byte *)(param_1 + 0x28);
  iVar7 = 9;
  do {
    iVar3 = 0;
    do {
      bVar1 = pbVar5[2];
      *(undefined *)((int)&local_14 + iVar3) =
           (&DAT_00349a28)[(uint)pbVar5[-1] * 4 + iVar3] ^
           (&DAT_00349e28)[(uint)pbVar5[-2] * 4 + iVar3] ^
           (&DAT_0034a228)[(uint)pbVar5[-3] * 4 + iVar3] ^
           (&DAT_0034a628)[(uint)pbVar5[-4] * 4 + iVar3];
      bVar2 = pbVar5[6];
      *(undefined *)((int)&local_10 + iVar3) =
           (&DAT_00349a28)[(uint)pbVar5[3] * 4 + iVar3] ^ (&DAT_00349e28)[(uint)bVar1 * 4 + iVar3] ^
           (&DAT_0034a228)[(uint)pbVar5[1] * 4 + iVar3] ^ (&DAT_0034a628)[(uint)*pbVar5 * 4 + iVar3]
      ;
      bVar1 = pbVar5[10];
      *(undefined *)((int)&local_c + iVar3) =
           (&DAT_00349a28)[(uint)pbVar5[7] * 4 + iVar3] ^ (&DAT_00349e28)[(uint)bVar2 * 4 + iVar3] ^
           (&DAT_0034a228)[(uint)pbVar5[5] * 4 + iVar3] ^
           (&DAT_0034a628)[(uint)pbVar5[4] * 4 + iVar3];
      iVar4 = iVar3 + 1;
      *(undefined *)((int)&local_8 + iVar3) =
           (&DAT_00349a28)[(uint)pbVar5[0xb] * 4 + iVar3] ^ (&DAT_00349e28)[(uint)bVar1 * 4 + iVar3]
           ^ (&DAT_0034a228)[(uint)pbVar5[9] * 4 + iVar3] ^
           (&DAT_0034a628)[(uint)pbVar5[8] * 4 + iVar3];
      iVar3 = iVar4;
    } while (iVar4 < 4);
    *puVar6 = local_14;
    puVar6[1] = local_10;
    puVar6[2] = local_c;
    puVar6[3] = local_8;
    pbVar5 = pbVar5 + 0x10;
    puVar6 = puVar6 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_00827616();
  return;
}



/* ===== 849ed0  FUN_00849ed0  size=1746 ===== */

void __thiscall FUN_00849ed0(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = param_2[1] ^ *(uint *)(param_1 + 0xb8);
  uVar1 = *(uint *)(param_1 + 0xb4) ^ *param_2;
  uVar5 = param_2[2] ^ *(uint *)(param_1 + 0xbc);
  uVar4 = param_2[3] ^ *(uint *)(param_1 + 0xc0);
  *param_3 = *(uint *)(&DAT_0034b228 + (uVar4 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0034ae28 + (uVar5 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0034aa28 + (uVar3 >> 0x18) * 4) ^
             *(uint *)(&DAT_0034b628 + (uVar1 & 0xff) * 4);
  param_3[1] = *(uint *)(&DAT_0034ae28 + (uVar4 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0034aa28 + (uVar5 >> 0x18) * 4) ^
               *(uint *)(&DAT_0034b228 + (uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0034b628 + (uVar3 & 0xff) * 4);
  param_3[2] = *(uint *)(&DAT_0034aa28 + (uVar4 >> 0x18) * 4) ^
               *(uint *)(&DAT_0034b228 + (uVar3 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0034ae28 + (uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0034b628 + (uVar5 & 0xff) * 4);
  param_3[3] = *(uint *)(&DAT_0034b228 + (uVar5 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0034ae28 + (uVar3 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0034aa28 + (uVar1 >> 0x18) * 4) ^
               *(uint *)(&DAT_0034b628 + (uVar4 & 0xff) * 4);
  puVar2 = (uint *)(param_1 + 0xac);
  iVar6 = 2;
  do {
    uVar3 = puVar2[-1] ^ param_3[1];
    uVar4 = *puVar2 ^ param_3[2];
    uVar1 = puVar2[-2] ^ *param_3;
    uVar5 = puVar2[1] ^ param_3[3];
    *param_3 = *(uint *)(&DAT_0034b228 + (uVar5 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0034ae28 + (uVar4 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0034aa28 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(&DAT_0034b628 + (uVar1 & 0xff) * 4);
    param_3[1] = *(uint *)(&DAT_0034ae28 + (uVar5 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034aa28 + (uVar4 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b228 + (uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar3 & 0xff) * 4);
    param_3[2] = *(uint *)(&DAT_0034aa28 + (uVar5 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b228 + (uVar3 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034ae28 + (uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar4 & 0xff) * 4);
    param_3[3] = *(uint *)(&DAT_0034b228 + (uVar4 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034ae28 + (uVar3 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034aa28 + (uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar5 & 0xff) * 4);
    uVar3 = puVar2[-5] ^ param_3[1];
    uVar1 = puVar2[-6] ^ *param_3;
    uVar4 = puVar2[-4] ^ param_3[2];
    uVar5 = puVar2[-3] ^ param_3[3];
    *param_3 = *(uint *)(&DAT_0034b228 + (uVar5 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0034ae28 + (uVar4 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0034aa28 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(&DAT_0034b628 + (uVar1 & 0xff) * 4);
    param_3[1] = *(uint *)(&DAT_0034ae28 + (uVar5 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034aa28 + (uVar4 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b228 + (uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar3 & 0xff) * 4);
    param_3[2] = *(uint *)(&DAT_0034aa28 + (uVar5 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b228 + (uVar3 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034ae28 + (uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar4 & 0xff) * 4);
    param_3[3] = *(uint *)(&DAT_0034b228 + (uVar4 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034ae28 + (uVar3 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034aa28 + (uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar5 & 0xff) * 4);
    uVar3 = puVar2[-9] ^ param_3[1];
    uVar4 = puVar2[-8] ^ param_3[2];
    uVar1 = puVar2[-10] ^ *param_3;
    uVar5 = puVar2[-7] ^ param_3[3];
    *param_3 = *(uint *)(&DAT_0034b228 + (uVar5 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0034ae28 + (uVar4 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0034aa28 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(&DAT_0034b628 + (uVar1 & 0xff) * 4);
    param_3[1] = *(uint *)(&DAT_0034ae28 + (uVar5 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034aa28 + (uVar4 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b228 + (uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar3 & 0xff) * 4);
    param_3[2] = *(uint *)(&DAT_0034aa28 + (uVar5 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b228 + (uVar3 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034ae28 + (uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar4 & 0xff) * 4);
    param_3[3] = *(uint *)(&DAT_0034b228 + (uVar4 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034ae28 + (uVar3 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034aa28 + (uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar5 & 0xff) * 4);
    uVar3 = puVar2[-0xd] ^ param_3[1];
    uVar4 = puVar2[-0xc] ^ param_3[2];
    uVar1 = puVar2[-0xe] ^ *param_3;
    uVar5 = puVar2[-0xb] ^ param_3[3];
    *param_3 = *(uint *)(&DAT_0034b228 + (uVar5 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0034ae28 + (uVar4 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0034aa28 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(&DAT_0034b628 + (uVar1 & 0xff) * 4);
    param_3[1] = *(uint *)(&DAT_0034ae28 + (uVar5 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034aa28 + (uVar4 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b228 + (uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar3 & 0xff) * 4);
    param_3[2] = *(uint *)(&DAT_0034aa28 + (uVar5 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b228 + (uVar3 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034ae28 + (uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar4 & 0xff) * 4);
    puVar2 = puVar2 + -0x10;
    iVar6 = iVar6 + -1;
    param_3[3] = *(uint *)(&DAT_0034b228 + (uVar4 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034ae28 + (uVar3 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0034aa28 + (uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0034b628 + (uVar5 & 0xff) * 4);
  } while (iVar6 != 0);
  uVar4 = *(uint *)(param_1 + 0x2c) ^ param_3[2];
  uVar1 = *param_3 ^ *(uint *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x30) ^ param_3[3];
  uVar3 = *(uint *)(param_1 + 0x28) ^ param_3[1];
  *(undefined1 *)param_3 = (&DAT_0034ca48)[uVar1 & 0xff];
  *(undefined1 *)((int)param_3 + 1) = (&DAT_0034ca48)[uVar5 >> 8 & 0xff];
  *(undefined1 *)((int)param_3 + 2) = (&DAT_0034ca48)[uVar4 >> 0x10 & 0xff];
  *(undefined1 *)((int)param_3 + 3) = (&DAT_0034ca48)[uVar3 >> 0x18];
  *(undefined1 *)(param_3 + 1) = (&DAT_0034ca48)[uVar3 & 0xff];
  *(undefined1 *)((int)param_3 + 5) = (&DAT_0034ca48)[uVar1 >> 8 & 0xff];
  *(undefined1 *)((int)param_3 + 6) = (&DAT_0034ca48)[uVar5 >> 0x10 & 0xff];
  *(undefined1 *)((int)param_3 + 7) = (&DAT_0034ca48)[uVar4 >> 0x18];
  *(undefined1 *)(param_3 + 2) = (&DAT_0034ca48)[uVar4 & 0xff];
  *(undefined1 *)((int)param_3 + 9) = (&DAT_0034ca48)[uVar3 >> 8 & 0xff];
  *(undefined1 *)((int)param_3 + 10) = (&DAT_0034ca48)[uVar1 >> 0x10 & 0xff];
  *(undefined1 *)((int)param_3 + 0xb) = (&DAT_0034ca48)[uVar5 >> 0x18];
  *(undefined1 *)(param_3 + 3) = (&DAT_0034ca48)[uVar5 & 0xff];
  *(undefined1 *)((int)param_3 + 0xd) = (&DAT_0034ca48)[uVar4 >> 8 & 0xff];
  *(undefined1 *)((int)param_3 + 0xe) = (&DAT_0034ca48)[uVar3 >> 0x10 & 0xff];
  *(undefined1 *)((int)param_3 + 0xf) = (&DAT_0034ca48)[uVar1 >> 0x18];
  *param_3 = *param_3 ^ *(uint *)(param_1 + 0x14);
  param_3[1] = param_3[1] ^ *(uint *)(param_1 + 0x18);
  param_3[2] = param_3[2] ^ *(uint *)(param_1 + 0x1c);
  param_3[3] = param_3[3] ^ *(uint *)(param_1 + 0x20);
  return;
}



/* ===== 84a5b0  FUN_0084a5b0  size=778 ===== */

void FUN_0084a5b0(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  char cVar6;
  byte abStack_304 [256];
  byte abStack_204 [25];
  undefined1 auStack_1eb [79];
  undefined1 auStack_19c [95];
  undefined1 auStack_13d [24];
  undefined1 auStack_125 [15];
  undefined1 auStack_116 [17];
  byte local_105 [257];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)abStack_304;
  uVar1 = 1;
  iVar3 = 0;
  do {
    abStack_204[iVar3] = (byte)uVar1;
    local_105[iVar3] = (byte)uVar1;
    abStack_304[uVar1] = (byte)iVar3;
    iVar3 = iVar3 + 1;
    uVar1 = uVar1 ^ -(uint)((uVar1 & 0x80) != 0) & 0x11b ^ uVar1 * 2;
  } while (uVar1 != 1);
  uVar1 = 0;
  bVar2 = 1;
  do {
    (&DAT_0034ca28)[uVar1] = bVar2;
    uVar1 = uVar1 + 1;
    bVar2 = bVar2 * '\x02' ^ -((bVar2 & 0x80) != 0) & 0x1bU;
  } while (uVar1 < 0x1e);
  uVar1 = 0;
  do {
    if ((char)uVar1 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)local_105[-(uint)abStack_304[uVar1 & 0xff]];
    }
    iVar3 = (((uVar5 * 2 ^ uVar5) * 2 ^ uVar5) * 2 ^ uVar5) * 2;
    bVar2 = (byte)((uint)iVar3 >> 8) ^ (byte)uVar5 ^ (byte)iVar3 ^ 99;
    (&DAT_0034cb48)[uVar1] = bVar2;
    (&DAT_0034ba29)[uVar1 * 4] = bVar2;
    (&DAT_0034ba28)[uVar1 * 4] = bVar2;
    (&DAT_0034be2b)[uVar1 * 4] = bVar2;
    (&DAT_0034be28)[uVar1 * 4] = bVar2;
    (&DAT_0034c22b)[uVar1 * 4] = bVar2;
    (&DAT_0034c22a)[uVar1 * 4] = bVar2;
    (&DAT_0034c62a)[uVar1 * 4] = bVar2;
    (&DAT_0034c629)[uVar1 * 4] = bVar2;
    if (bVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = auStack_1eb[abStack_304[bVar2]];
    }
    (&DAT_0034ba2b)[uVar1 * 4] = uVar4;
    (&DAT_0034be2a)[uVar1 * 4] = uVar4;
    (&DAT_0034c229)[uVar1 * 4] = uVar4;
    (&DAT_0034c628)[uVar1 * 4] = uVar4;
    if (bVar2 == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = abStack_204[abStack_304[bVar2] + 1];
    }
    (&DAT_0034ba2a)[uVar1 * 4] = bVar2;
    (&DAT_0034be29)[uVar1 * 4] = bVar2;
    (&DAT_0034c228)[uVar1 * 4] = bVar2;
    (&DAT_0034c62b)[uVar1 * 4] = bVar2;
    uVar5 = uVar1 & 0xff;
    iVar3 = ((uVar5 * 8 ^ uVar5) * 4 ^ uVar5) * 2;
    if ((byte)((byte)((uint)iVar3 >> 8) ^ (byte)iVar3) == 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = ((uVar5 * 8 ^ uVar5) * 4 ^ uVar5) * 2;
      uVar5 = (uint)local_105[-(uint)abStack_304[(int)uVar5 >> 8 ^ uVar5 & 0xff ^ 5]];
    }
    cVar6 = (char)uVar5;
    (&DAT_0034ca48)[uVar1] = cVar6;
    if (cVar6 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = auStack_19c[abStack_304[uVar5]];
    }
    (&DAT_0034aa2a)[uVar1 * 4] = uVar4;
    (&DAT_0034ae29)[uVar1 * 4] = uVar4;
    (&DAT_0034b228)[uVar1 * 4] = uVar4;
    (&DAT_0034b62b)[uVar1 * 4] = uVar4;
    (&DAT_00349a2a)[uVar5 * 4] = uVar4;
    (&DAT_00349e29)[uVar5 * 4] = uVar4;
    (&DAT_0034a228)[uVar5 * 4] = uVar4;
    (&DAT_0034a62b)[uVar5 * 4] = uVar4;
    if (cVar6 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = auStack_13d[abStack_304[uVar5]];
    }
    (&DAT_0034aa28)[uVar1 * 4] = uVar4;
    (&DAT_0034ae2b)[uVar1 * 4] = uVar4;
    (&DAT_0034b22a)[uVar1 * 4] = uVar4;
    (&DAT_0034b629)[uVar1 * 4] = uVar4;
    (&DAT_00349a28)[uVar5 * 4] = uVar4;
    (&DAT_00349e2b)[uVar5 * 4] = uVar4;
    (&DAT_0034a22a)[uVar5 * 4] = uVar4;
    (&DAT_0034a629)[uVar5 * 4] = uVar4;
    if (cVar6 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = auStack_116[abStack_304[uVar5]];
    }
    (&DAT_0034aa29)[uVar1 * 4] = uVar4;
    (&DAT_0034ae28)[uVar1 * 4] = uVar4;
    (&DAT_0034b22b)[uVar1 * 4] = uVar4;
    (&DAT_0034b62a)[uVar1 * 4] = uVar4;
    (&DAT_00349a29)[uVar5 * 4] = uVar4;
    (&DAT_00349e28)[uVar5 * 4] = uVar4;
    (&DAT_0034a22b)[uVar5 * 4] = uVar4;
    (&DAT_0034a62a)[uVar5 * 4] = uVar4;
    if (cVar6 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = auStack_125[abStack_304[uVar5]];
    }
    (&DAT_0034aa2b)[uVar1 * 4] = uVar4;
    (&DAT_0034ae2a)[uVar1 * 4] = uVar4;
    (&DAT_0034b229)[uVar1 * 4] = uVar4;
    (&DAT_0034b628)[uVar1 * 4] = uVar4;
    uVar1 = uVar1 + 1;
    (&DAT_00349a2b)[uVar5 * 4] = uVar4;
    (&DAT_00349e2a)[uVar5 * 4] = uVar4;
    (&DAT_0034a229)[uVar5 * 4] = uVar4;
    (&DAT_0034a628)[uVar5 * 4] = uVar4;
  } while ((int)uVar1 < 0x100);
  FUN_00827616();
  return;
}



/* ===== 84a8c0  FUN_0084a8c0  size=21 ===== */

undefined4 __fastcall FUN_0084a8c0(undefined4 param_1)

{
  if (DAT_0034cb48 == '\0') {
    FUN_0084a5b0();
  }
  return param_1;
}



/* ===== 84a8e0  FUN_0084a8e0  size=121 ===== */

void __thiscall FUN_0084a8e0(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_24 [32];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)local_24;
  *param_1 = param_2;
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 1;
    local_24[(uVar1 & 0xfffffffc) + (uVar1 & 3)] = *(undefined1 *)(uVar1 + param_3);
    uVar1 = uVar2;
  } while (uVar2 < 0x10);
  iVar3 = 0;
  do {
    *(undefined1 *)((int)param_1 + iVar3 + 4) = *(undefined1 *)(iVar3 + param_4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  FUN_00849c10(local_24);
  if (*param_1 == 1) {
    FUN_00849d90();
  }
  FUN_00827616();
  return;
}



/* ===== 84a960  FUN_0084a960  size=267 ===== */

void __thiscall FUN_0084a960(int param_1,uint *param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_2c;
  if ((param_2 != (uint *)0x0) && (param_3 != 0)) {
    local_1c = *(uint *)(param_1 + 0xc);
    local_2c = param_3 >> 4;
    local_18 = *(uint *)(param_1 + 0x10);
    uVar2 = *(uint *)(param_1 + 4);
    local_28 = local_2c;
    local_20 = *(uint *)(param_1 + 8);
    if (local_2c != 0) {
      do {
        FUN_00849ed0(param_2,&local_14);
        local_c = local_c ^ local_1c;
        local_8 = local_8 ^ local_18;
        uVar1 = param_2[1];
        local_10 = local_10 ^ local_20;
        local_14 = local_14 ^ uVar2;
        uVar2 = *param_2;
        local_1c = param_2[2];
        local_18 = param_2[3];
        *param_4 = local_14;
        param_4[1] = local_10;
        param_4[2] = local_c;
        param_4[3] = local_8;
        param_2 = param_2 + 4;
        param_4 = param_4 + 4;
        local_2c = local_2c - 1;
        local_20 = uVar1;
      } while (local_2c != 0);
      local_2c = 0;
    }
    *(uint *)(param_1 + 4) = uVar2;
    *(uint *)(param_1 + 8) = local_20;
    *(uint *)(param_1 + 0xc) = local_1c;
    *(uint *)(param_1 + 0x10) = local_18;
    FUN_00827616();
    return;
  }
  FUN_00827616();
  return;
}



/* ===== 84aa70  FUN_0084aa70  size=142 ===== */

void FUN_0084aa70(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2 >> 1;
    if ((uVar2 & 1) != 0) {
      uVar1 = uVar1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    (&DAT_0034d050)[uVar2] = uVar1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x100);
  return;
}



/* ===== 84ab00  FUN_0084ab00  size=236 ===== */

void FUN_0084ab00(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (DAT_0034d054 == 0) {
    FUN_0084aa70();
  }
  for (; (param_3 != 0 && ((param_2 & 7) != 0)); param_2 = param_2 + 1) {
    param_3 = param_3 - 1;
  }
  if (7 < param_3) {
    uVar1 = param_3 >> 3;
    do {
      param_3 = param_3 - 8;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
  }
  return;
}



/* ===== 84abf0  FUN_0084abf0  size=48 ===== */

ushort FUN_0084abf0(ushort param_1,int param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  
  uVar1 = 0;
  if (param_3 == 0) {
    return param_1;
  }
  do {
    sVar2 = *(byte *)(uVar1 + param_2) + param_1;
    param_1 = sVar2 * 2 | (ushort)(sVar2 < 0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < param_3);
  return param_1;
}



/* ===== 84ac20  FUN_0084ac20  size=189 ===== */

void __fastcall FUN_0084ac20(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x28] = 1;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x4c5] = 0;
  param_1[0x4c6] = 0;
  param_1[0x4c7] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x514) = 0;
  *(undefined4 *)(param_1 + 0x518) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x4cc) = 0;
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  *(undefined4 *)(param_1 + 0x4e0) = 0;
  *(undefined4 *)(param_1 + 0x4e4) = 0;
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  *(undefined4 *)(param_1 + 0x4dc) = 0;
  *(undefined4 *)(param_1 + 0x510) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x508) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x4c4] = 0;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  return;
}



/* ===== 84ace0  FUN_0084ace0  size=35 ===== */

void __thiscall FUN_0084ace0(int param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    *(int *)(param_1 + 0x2c) = param_2;
  }
  *(undefined4 *)(param_1 + 0x4c0) = 0xffffffff;
  if (param_3 != 0) {
    *(int *)(param_1 + 0x30) = param_3;
  }
  return;
}



/* ===== 84ad10  FUN_0084ad10  size=21 ===== */

void __thiscall FUN_0084ad10(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  *param_3 = *(undefined4 *)(param_1 + 0x18);
  return;
}



/* ===== 84ad30  FUN_0084ad30  size=110 ===== */

void __thiscall
FUN_0084ad30(int param_1,uint param_2,short *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  if ((char)param_5 != '\0') {
    *(uint *)(param_1 + 0x514) = -(uint)(*param_3 != 0) & param_2;
    FUN_008525f0(param_3,param_4,param_5,0,param_6);
    return;
  }
  *(uint *)(param_1 + 0x518) = -(uint)(*param_3 != 0) & param_2;
  FUN_008525f0(param_3,param_4,0,(int)param_2 < 0x1d,param_6);
  return;
}



/* ===== 84ada0  FUN_0084ada0  size=21 ===== */

void __fastcall FUN_0084ada0(int param_1)

{
  *(undefined4 *)(param_1 + 0x518) = 0xd;
  FUN_00851bf0();
  return;
}



/* ===== 84adc0  FUN_0084adc0  size=21 ===== */

void __thiscall FUN_0084adc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}



/* ===== 84ade0  FUN_0084ade0  size=33 ===== */

undefined4 __fastcall FUN_0084ade0(undefined4 param_1)

{
  FUN_0084a8c0();
  FUN_0084a8c0();
  FUN_0084ac20();
  return param_1;
}



/* ===== 84ae10  FUN_0084ae10  size=271 ===== */

void __thiscall FUN_0084ae10(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1390);
  if (*(int *)(iVar3 + 0x434c) != 0) {
    if (*(code **)(iVar3 + 0x4358) != (code *)0x0) {
      iVar2 = (**(code **)(iVar3 + 0x4358))(1,*(undefined4 *)(iVar3 + 0x4354),param_2,param_3);
      if (iVar2 == -1) {
        thunk_FUN_00849a40(0xff);
      }
    }
    if (*(int *)(iVar3 + 0x4360) != 0) {
      iVar3 = (**(code **)(iVar3 + 0x4360))(param_2,param_3);
      if (iVar3 == 0) {
        thunk_FUN_00849a40(0xff);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(uint *)(param_1 + 0x18) = param_3;
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (*(char *)(param_1 + 0x29) == '\0') {
      FUN_00842f40(param_2,param_3);
    }
  }
  else if (param_3 <= *(uint *)(param_1 + 0x10)) {
    FUN_0082e350(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - param_3;
  }
  puVar1 = (uint *)(param_1 + 0x4f0);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + param_3;
  *(int *)(param_1 + 0x4f4) = *(int *)(param_1 + 0x4f4) + (uint)CARRY4(uVar4,param_3);
  if (*(char *)(param_1 + 0x2a) == '\0') {
    if (*(char *)(*(int *)(param_1 + 0x2c) + 0x7e58) == '\0') {
      uVar4 = FUN_0084ab00(*(undefined4 *)(param_1 + 0x50c),param_2,param_3);
    }
    else {
      uVar4 = FUN_0084abf0(*(undefined2 *)(param_1 + 0x50c));
      uVar4 = uVar4 & 0xffff;
    }
    *(uint *)(param_1 + 0x50c) = uVar4;
  }
  FUN_00849bf0();
  return;
}



/* ===== 84af20  FUN_0084af20  size=119 ===== */

void __thiscall FUN_0084af20(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if ((*(char *)(param_1 + 0x28) != '\0') && (*(int *)(param_1 + 0x2c) != 0)) {
    if (*(int *)(param_1 + 0x500) != 0 || *(int *)(param_1 + 0x504) != 0) {
      bVar3 = CARRY4(param_2,*(uint *)(param_1 + 0x4f8));
      param_2 = param_2 + *(uint *)(param_1 + 0x4f8);
      param_3 = param_3 + *(int *)(param_1 + 0x4fc) + (uint)bVar3;
      param_5 = *(int *)(param_1 + 0x504);
      param_4 = *(int *)(param_1 + 0x500);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1390);
    iVar2 = FUN_008544d0(param_2,param_3,param_4,param_5);
    if ((*(char *)(iVar1 + 0x2d38) == '\0') && (iVar2 != *(int *)(param_1 + 0x4c0))) {
      *(int *)(param_1 + 0x4c0) = iVar2;
    }
  }
  return;
}



/* ===== 84afa0  FUN_0084afa0  size=500 ===== */

uint __thiscall FUN_0084afa0(char *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar9 = 0;
  uVar7 = 0;
  iVar8 = param_2;
  while (param_3 != 0) {
    iVar3 = *(int *)(param_1 + 0x2c);
    uVar9 = param_3;
    if (((int)*(uint *)(param_1 + 0x24) < 1) &&
       ((0x7fffffff < *(uint *)(param_1 + 0x24) || (*(uint *)(param_1 + 0x20) < param_3)))) {
      uVar9 = *(uint *)(param_1 + 0x20);
    }
    if (*param_1 == '\0') {
      if (*(int *)(iVar3 + 4) == -1) {
        return 0xffffffff;
      }
      uVar9 = FUN_008430e0(iVar8,uVar9);
      iVar5 = *(int *)(param_1 + 0x38);
      if (iVar5 == 0) {
        iVar5 = iVar3 + 0x5778;
      }
      if ((*(byte *)(iVar5 + 8) & 2) != 0) {
        uVar6 = FUN_0084ab00(*(undefined4 *)(param_1 + 0x510),iVar8,uVar9);
        *(undefined4 *)(param_1 + 0x510) = uVar6;
      }
    }
    else {
      FUN_0082e350(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      uVar9 = *(uint *)(param_1 + 4);
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
    }
    puVar1 = (uint *)(param_1 + 0x4e8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar9;
    *(uint *)(param_1 + 0x4ec) =
         *(int *)(param_1 + 0x4ec) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar2,uVar9);
    param_3 = param_3 - uVar9;
    uVar7 = uVar7 + uVar9;
    iVar8 = iVar8 + uVar9;
    puVar1 = (uint *)(param_1 + 0x20);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - uVar9;
    *(uint *)(param_1 + 0x24) =
         (*(int *)(param_1 + 0x24) - ((int)uVar9 >> 0x1f)) - (uint)(uVar2 < uVar9);
    if ((*(int *)(param_1 + 0x20) != 0 || *(int *)(param_1 + 0x24) != 0) || (param_1[0x4c6] == '\0')
       ) break;
    cVar4 = FUN_00842190(iVar3,param_1,1,param_1[0x4c4]);
    if (cVar4 == '\0') {
      param_1[0x4c7] = '\x01';
      return 0xffffffff;
    }
  }
  iVar8 = *(int *)(param_1 + 0x2c);
  if (iVar8 != 0) {
    FUN_0084af20(*(uint *)(iVar8 + 0x7e48) + *(uint *)(param_1 + 0x4e8),
                 *(int *)(iVar8 + 0x7e4c) + *(int *)(param_1 + 0x4ec) +
                 (uint)CARRY4(*(uint *)(iVar8 + 0x7e48),*(uint *)(param_1 + 0x4e8)),
                 *(undefined4 *)(param_1 + 0x4d0),*(undefined4 *)(param_1 + 0x4d4));
  }
  if ((uVar9 != 0xffffffff) && (iVar8 = *(int *)(param_1 + 0x518), uVar9 = uVar7, iVar8 != 0)) {
    if (iVar8 < 0x14) {
      FUN_00852b20(param_2,uVar7,(iVar8 != 0xf) - 1U & 2);
      FUN_00849bf0();
      return uVar7;
    }
    if (iVar8 == 0x14) {
      iVar8 = 0;
      if (0 < (int)uVar7) {
        do {
          FUN_008521a0(param_2 + iVar8);
          iVar8 = iVar8 + 0x10;
        } while (iVar8 < (int)uVar7);
        FUN_00849bf0();
        return uVar7;
      }
    }
    else {
      if ((uVar7 & 0xf) != 0) {
        uVar7 = (uVar7 & 0xfffffff0) + 0x10;
      }
      FUN_00851ab0(param_2,uVar7);
    }
  }
  FUN_00849bf0();
  return uVar9;
}



/* ===== 84b1a0  FUN_0084b1a0  size=102 ===== */

void __thiscall FUN_0084b1a0(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = (uint)*(byte *)(param_4 + 4 + param_1);
  uVar1 = *(byte *)(param_3 + 4 + param_1) - uVar2;
  puVar3 = (undefined4 *)(param_2 + uVar2 * 0xc);
  uVar2 = (uint)*(byte *)(uVar1 + 0x29 + param_1);
  if (*(byte *)(uVar2 + 4 + param_1) != uVar1) {
    *puVar3 = *(undefined4 *)(param_1 + 0xb4 + uVar2 * 4);
    *(undefined4 **)(param_1 + 0xb8 + (uVar2 - 1) * 4) = puVar3;
    uVar2 = (uint)*(byte *)(uVar2 + 3 + param_1);
    puVar3 = puVar3 + uVar2 * 3;
    uVar1 = uVar1 - uVar2;
  }
  uVar1 = (uint)*(byte *)(uVar1 + 0x29 + param_1);
  *puVar3 = *(undefined4 *)(param_1 + 0xb8 + uVar1 * 4);
  *(undefined4 **)(param_1 + 0xb8 + uVar1 * 4) = puVar3;
  return;
}



/* ===== 84b210  FUN_0084b210  size=127 ===== */

undefined4 __thiscall FUN_0084b210(uint *param_1,int param_2)

{
  size_t _Size;
  void *pvVar1;
  uint uVar2;
  
  uVar2 = param_2 << 0x14;
  if (*param_1 == uVar2) {
    return 1;
  }
  if (*param_1 != 0) {
    *param_1 = 0;
    FUN_00827a9d(param_1[0x2b]);
  }
  _Size = (uVar2 / 0xc + 2) * 0xc;
  pvVar1 = _malloc(_Size);
  param_1[0x2b] = (uint)pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_00849ae0();
    return 0;
  }
  *param_1 = uVar2;
  param_1[0x56] = (int)pvVar1 + (_Size - 0xc);
  return 1;
}



/* ===== 84b290  FUN_0084b290  size=283 ===== */

void __fastcall FUN_0084b290(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int local_8;
  
  _memset(param_1 + 0x2e,0,0x98);
  iVar1 = *param_1;
  uVar6 = (uint)((int)((iVar1 >> 0x1f & 7U) + iVar1) >> 3) / 0xc;
  iVar4 = param_1[0x2b];
  uVar2 = iVar1 + uVar6 * -0x54;
  iVar1 = iVar4 + (uVar2 / 0xc + 1) * 0xc;
  param_1[0x54] = iVar4;
  param_1[0x2d] = iVar1 + ((uVar6 * 0x54) / 0xc) * 0xc;
  iVar7 = 4;
  param_1[0x55] = iVar1;
  param_1[0x2c] = iVar1;
  param_1[0x57] = iVar4 + uVar2;
  iVar1 = 4;
  iVar4 = 1;
  do {
    iVar3 = iVar4;
    *(char *)((int)param_1 + iVar3 + 3) = (char)iVar3;
    iVar7 = iVar7 + -1;
    iVar4 = iVar3 + 1;
  } while (iVar7 != 0);
  do {
    iVar4 = iVar3;
    iVar3 = iVar4 + 2;
    *(char *)((int)param_1 + iVar1 + 4) = (char)iVar3;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  iVar4 = iVar4 + 5;
  for (; iVar1 < 0xc; iVar1 = iVar1 + 1) {
    *(char *)((int)param_1 + iVar1 + 4) = (char)iVar4;
    iVar4 = iVar4 + 3;
  }
  iVar4 = iVar4 + 1;
  for (; iVar1 < 0x26; iVar1 = iVar1 + 1) {
    *(char *)((int)param_1 + iVar1 + 4) = (char)iVar4;
    iVar4 = iVar4 + 4;
  }
  iVar1 = 0;
  *(undefined1 *)((int)param_1 + 0xaa) = 0;
  puVar5 = (undefined1 *)((int)param_1 + 0x2a);
  local_8 = 0x80;
  do {
    iVar1 = iVar1 + (uint)((int)(uint)*(byte *)((int)param_1 + iVar1 + 4) <
                          (int)(puVar5 + (-0x29 - (int)param_1)));
    *puVar5 = (char)iVar1;
    puVar5 = puVar5 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



/* ===== 84b3b0  FUN_0084b3b0  size=127 ===== */

undefined4 * __thiscall FUN_0084b3b0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_3 + 0x29 + param_1);
  uVar2 = (uint)*(byte *)(param_4 + 0x29 + param_1);
  if (uVar3 == uVar2) {
    return param_2;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xb8 + uVar2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xb8 + uVar2 * 4) = *puVar1;
    FUN_0082e350(puVar1,param_2,param_4 * 0xc);
    *param_2 = *(undefined4 *)(param_1 + 0xb8 + uVar3 * 4);
    *(undefined4 **)(param_1 + 0xb8 + uVar3 * 4) = param_2;
    return puVar1;
  }
  FUN_0084b1a0(param_2,uVar3,uVar2);
  return param_2;
}



/* ===== 84b430  FUN_0084b430  size=323 ===== */

void __thiscall FUN_0084b430(int param_1,int param_2)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  bVar2 = *(byte *)(**(byte **)(param_2 + 0x650) + 0x96c + param_2);
  *(byte *)(param_2 + 0xa6e) = bVar2;
  bVar3 = *(byte *)(*(byte *)(param_1 + 2) + 0x96c + param_2);
  bVar4 = *(byte *)(param_1 + 3);
  bVar5 = *(byte *)(**(ushort **)(param_1 + 8) + 0x86b + param_2);
  *(uint *)(param_2 + 0x4a78) = *(uint *)(param_2 + 0x4a78) >> 0xe;
  puVar1 = (ushort *)
           (param_2 +
           (bVar5 + 0x4f8 + ((uint)bVar3 + (uint)bVar4 * 0x20) * 2 +
            (*(int *)(param_2 + 0x664) >> 0x1a & 0x20U) + (uint)*(byte *)(param_2 + 0xa6d) +
           (uint)bVar2) * 2);
  if ((uint)(*(int *)(param_2 + 0x4a74) - *(int *)(param_2 + 0x4a70)) / *(uint *)(param_2 + 0x4a78)
      < (uint)*puVar1) {
    *(byte **)(param_2 + 0x650) = (byte *)(param_1 + 2);
    *(byte *)(param_1 + 3) = (*(byte *)(param_1 + 3) < 0x80) + *(byte *)(param_1 + 3);
    *(undefined4 *)(param_2 + 0x4a7c) = 0;
    *(uint *)(param_2 + 0x4a80) = (uint)*puVar1;
    *puVar1 = (*puVar1 - (short)((int)(*puVar1 + 0x20) >> 7)) + 0x80;
    *(int *)(param_2 + 0x664) = *(int *)(param_2 + 0x664) + 1;
    *(undefined1 *)(param_2 + 0xa6d) = 1;
    return;
  }
  *(uint *)(param_2 + 0x4a7c) = (uint)*puVar1;
  *puVar1 = *puVar1 - (short)((int)(*puVar1 + 0x20) >> 7);
  *(undefined4 *)(param_2 + 0x4a80) = 0x4000;
  *(uint *)(param_2 + 0x658) = (uint)(byte)(&DAT_002ff6a8)[*puVar1 >> 10];
  *(undefined4 *)(param_2 + 0x654) = 1;
  *(undefined1 *)(*(byte *)(param_1 + 2) + 0x66c + param_2) = *(undefined1 *)(param_2 + 0xa6c);
  *(undefined4 *)(param_2 + 0x650) = 0;
  *(undefined1 *)(param_2 + 0xa6d) = 0;
  return;
}



/* ===== 84b580  FUN_0084b580  size=30 ===== */

void __fastcall FUN_0084b580(int param_1)

{
  *(undefined1 *)(param_1 + 0xa6c) = 1;
  _memset((void *)(param_1 + 0x66c),0,0x100);
  return;
}



/* ===== 84b5a0  FUN_0084b5a0  size=48 ===== */

uint3 __fastcall FUN_0084b5a0(int *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(*param_1 + param_1[2]);
  return CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]) >> (8U - (char)param_1[1] & 0x1f) & 0xffff;
}



/* ===== 84b5d0  FUN_0084b5d0  size=133 ===== */

void __fastcall FUN_0084b5d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xca8c);
  uVar2 = *(uint *)(param_1 + 0xca90);
  if ((uVar1 != uVar2) && (*(undefined1 *)(param_1 + 0xcc4a) = 1, uVar1 < uVar2)) {
    FUN_0084ae10(*(int *)(param_1 + 0xcc34) + uVar2,-uVar2 & 0x3fffff);
    FUN_0084ae10(*(undefined4 *)(param_1 + 0xcc34),*(undefined4 *)(param_1 + 0xca8c));
    *(undefined1 *)(param_1 + 0xcc49) = 1;
    *(undefined4 *)(param_1 + 0xca90) = *(undefined4 *)(param_1 + 0xca8c);
    return;
  }
  FUN_0084ae10(*(int *)(param_1 + 0xcc34) + uVar2,uVar1 - uVar2);
  *(undefined4 *)(param_1 + 0xca90) = *(undefined4 *)(param_1 + 0xca8c);
  return;
}



/* ===== 84b660  FUN_0084b660  size=114 ===== */

void __thiscall FUN_0084b660(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xf87c) = 0;
    *(undefined4 *)(param_1 + 0xf880) = 0;
    *(undefined4 *)(param_1 + 0xf878) = 0;
    *(undefined4 *)(param_1 + 0xf874) = 0;
    *(undefined4 *)(param_1 + 0xf870) = 0;
    *(undefined4 *)(param_1 + 0xf86c) = 0;
    *(undefined4 *)(param_1 + 0xf868) = 0x3500;
    *(undefined4 *)(param_1 + 0xf898) = 0x2001;
    *(undefined4 *)(param_1 + 0xf894) = 0x80;
    *(undefined4 *)(param_1 + 0xf890) = 0x80;
  }
  *(undefined4 *)(param_1 + 0xf88c) = 0;
  *(undefined4 *)(param_1 + 0xf864) = 0;
  *(undefined4 *)(param_1 + 0xf884) = 0;
  *(undefined4 *)(param_1 + 0xf888) = 0;
  *(undefined4 *)(param_1 + 0xca94) = 0;
  return;
}



/* ===== 84b6e0  FUN_0084b6e0  size=117 ===== */

void FUN_0084b6e0(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 7;
  do {
    iVar1 = 0x20;
    do {
      *param_1 = *param_1 & 0xffffff00 | uVar2;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar2 = uVar2 - 1;
  } while (-1 < (int)uVar2);
  _memset(param_2,0,0x400);
  param_2[6] = 0x20;
  param_2[5] = 0x40;
  param_2[4] = 0x60;
  param_2[3] = 0x80;
  param_2[2] = 0xa0;
  param_2[1] = 0xc0;
  *param_2 = 0xe0;
  return;
}



/* ===== 84b760  FUN_0084b760  size=89 ===== */

void __thiscall FUN_0084b760(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)(param_1 + 0xcc40);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - param_3;
  *(int *)(param_1 + 0xcc44) = *(int *)(param_1 + 0xcc44) - (uint)(uVar2 < param_3);
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)(*(int *)(param_1 + 0xcc34) + *(int *)(param_1 + 0xca8c)) =
         *(undefined1 *)
          ((*(int *)(param_1 + 0xca8c) - param_2 & 0x3fffffU) + *(int *)(param_1 + 0xcc34));
    *(uint *)(param_1 + 0xca8c) = *(int *)(param_1 + 0xca8c) + 1U & 0x3fffff;
  }
  return;
}



/* ===== 84b7c0  FUN_0084b7c0  size=85 ===== */

int FUN_0084b7c0(uint param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = *param_3;
  while (uVar2 <= (param_1 & 0xfff0)) {
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
    uVar2 = param_3[iVar1];
  }
  FUN_00854560(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3[iVar1 + -1];
  }
  return ((param_1 & 0xfff0) - uVar2 >> (0x10U - (char)param_2 & 0x1f)) +
         *(int *)(param_4 + param_2 * 4);
}



/* ===== 84b930  FUN_0084b930  size=114 ===== */

void __thiscall FUN_0084b930(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x16178) = 0;
    *(undefined4 *)(param_1 + 0x1617c) = 0;
    *(undefined4 *)(param_1 + 0x16170) = 0;
    *(undefined4 *)(param_1 + 0x16174) = 1;
    _memset((void *)(param_1 + 0x16180),0,0x170);
    _memset((void *)(param_1 + 0x15d6c),0,0x404);
    _memset((void *)(param_1 + 0xf89c),0,0x64d0);
  }
  return;
}



/* ===== 84bcf0  FUN_0084bcf0  size=49 ===== */

void __thiscall FUN_0084bcf0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xca7c) = *(undefined4 *)(param_1 + 0xca78);
  *(undefined4 *)(param_1 + 0xca78) = *(undefined4 *)(param_1 + 0xca74);
  *(undefined4 *)(param_1 + 0xca74) = *(undefined4 *)(param_1 + 0xca70);
  *(undefined4 *)(param_1 + 0xca70) = param_2;
  return;
}



/* ===== 84bd30  FUN_0084bd30  size=129 ===== */

bool __fastcall FUN_0084bd30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[0x32a5];
  iVar1 = *param_1;
  iVar3 = iVar2 - iVar1;
  if (-1 < iVar3) {
    if (0x4000 < iVar1) {
      if (0 < iVar3) {
        FUN_0082ad40(param_1[2],iVar1 + param_1[2],iVar3);
      }
      *param_1 = 0;
      param_1[0x32a5] = iVar3;
      iVar2 = iVar3;
    }
    iVar2 = FUN_0084afa0(param_1[2] + iVar2,0x8000U - iVar2 & 0xfffffff0);
    if (0 < iVar2) {
      param_1[0x32a5] = param_1[0x32a5] + iVar2;
    }
    param_1[0x32a6] = param_1[0x32a5] + -0x1e;
    return iVar2 != -1;
  }
  return false;
}



/* ===== 84bdc0  FUN_0084bdc0  size=97 ===== */

void __thiscall FUN_0084bdc0(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = *(int *)(param_1 + 0xcc54);
  iVar3 = *(int *)(param_1 + 0xcc44);
  uVar4 = *(uint *)(param_1 + 0xcc40);
  uVar5 = *(uint *)(param_1 + 0xcc50);
  if ((iVar2 <= iVar3) && ((iVar2 < iVar3 || (uVar5 < uVar4)))) {
    uVar6 = (iVar3 - iVar2) - (uint)(uVar4 < uVar5);
    uVar7 = param_3;
    if (((int)uVar6 < 1) && ((0x7fffffff < uVar6 || (uVar4 - uVar5 < param_3)))) {
      uVar7 = uVar4 - uVar5;
    }
    FUN_0084ae10(param_2,uVar7);
    puVar1 = (uint *)(param_1 + 0xcc50);
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + param_3;
    *(int *)(param_1 + 0xcc54) = *(int *)(param_1 + 0xcc54) + (uint)CARRY4(uVar4,param_3);
  }
  return;
}



/* ===== 84be30  FUN_0084be30  size=538 ===== */

/* WARNING: Type propagation algorithm not settling */

void FUN_0084be30(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int local_44 [17];
  
  iVar14 = 0;
  *param_2 = param_3;
  _memset(local_44 + 1,0,0x40);
  uVar6 = 0;
  if (param_3 != 0) {
    do {
      local_44[(*(byte *)(uVar6 + param_1) & 0xf) + 1] =
           local_44[(*(byte *)(uVar6 + param_1) & 0xf) + 1] + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
  }
  local_44[1] = 0;
  _memset(param_2 + 0x522,0,param_3 * 4);
  puVar10 = param_2 + 0x11;
  *puVar10 = 0;
  param_2[1] = 0;
  uVar6 = 1;
  do {
    iVar2 = local_44[uVar6 + 1];
    iVar3 = local_44[uVar6 + 2];
    iVar14 = iVar14 + iVar2;
    cVar5 = (char)uVar6;
    iVar4 = local_44[uVar6];
    iVar1 = iVar3 + iVar14 * 2;
    puVar10[-0xf] = iVar14 << (0x10U - cVar5 & 0x1f);
    puVar10[1] = *puVar10 + iVar4;
    uVar12 = *puVar10 + iVar4 + iVar2;
    puVar10[-0xe] = iVar1 << (0xfU - cVar5 & 0x1f);
    iVar2 = local_44[uVar6 + 3];
    iVar14 = iVar2 + iVar1 * 2;
    uVar11 = iVar3 + uVar12;
    puVar10[2] = uVar12;
    iVar3 = local_44[uVar6 + 4];
    puVar10[-0xd] = iVar14 << (0xeU - cVar5 & 0x1f);
    iVar1 = iVar3 + iVar14 * 2;
    iVar14 = local_44[uVar6 + 5];
    puVar10[3] = uVar11;
    uVar11 = uVar11 + iVar2;
    iVar14 = iVar14 + iVar1 * 2;
    puVar10[-0xc] = iVar1 << (0xdU - cVar5 & 0x1f);
    puVar10[4] = uVar11;
    puVar10[5] = uVar11 + iVar3;
    puVar10[-0xb] = iVar14 << (0xcU - cVar5 & 0x1f);
    uVar6 = uVar6 + 5;
    iVar14 = iVar14 * 2;
    puVar10 = puVar10 + 5;
  } while (uVar6 < 0x10);
  puVar10 = (uint *)local_44;
  puVar13 = param_2 + 0x11;
  for (iVar14 = 0x10; puVar10 = (uint *)((int)puVar10 + 4), iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar10 = *puVar13;
    puVar13 = puVar13 + 1;
  }
  uVar6 = 0;
  if (param_3 != 0) {
    do {
      bVar9 = *(byte *)(uVar6 + param_1) & 0xf;
      if (bVar9 != 0) {
        iVar14 = local_44[(uint)bVar9 + 1];
        param_2[iVar14 + 0x522] = uVar6;
        local_44[(uint)bVar9 + 1] = iVar14 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
  }
  if ((param_3 < 0x12a) || (299 < param_3)) {
    param_2[0x21] = 7;
  }
  else {
    param_2[0x21] = 10;
  }
  uVar11 = 1 << ((byte)param_2[0x21] & 0x1f);
  uVar12 = 0;
  uVar6 = 1;
  if (uVar11 != 0) {
    puVar10 = param_2 + 0x122;
    do {
      uVar7 = uVar12 << (0x10U - (char)param_2[0x21] & 0x1f);
      puVar13 = param_2 + uVar6 + 1;
      uVar8 = *puVar13;
      for (; (uVar8 <= uVar7 && (uVar6 < 0x10)); uVar6 = uVar6 + 1) {
        puVar13 = puVar13 + 1;
        uVar8 = *puVar13;
      }
      *(char *)((int)param_2 + uVar12 + 0x88) = (char)uVar6;
      uVar8 = (uVar7 - param_2[uVar6] >> (0x10U - (char)uVar6 & 0x1f)) + param_2[uVar6 + 0x11];
      if (uVar8 < param_3) {
        *puVar10 = param_2[uVar8 + 0x522];
      }
      else {
        *puVar10 = 0;
      }
      uVar12 = uVar12 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar12 < uVar11);
  }
  return;
}



/* ===== 84c060  FUN_0084c060  size=37 ===== */

void FUN_0084c060(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *param_1 = *param_2;
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
  *param_2 = uVar2;
  *(undefined2 *)(param_2 + 1) = uVar1;
  return;
}



/* ===== 84c0a0  FUN_0084c0a0  size=79 ===== */

void __thiscall FUN_0084c0a0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  param_1[1] = param_1[1] + param_2;
  uVar1 = param_1[1];
  uVar3 = param_1[2];
  if (uVar3 < uVar1) {
    uVar3 = (uVar3 >> 2) + 0x20 + uVar3;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = FUN_0082b544(*param_1,uVar3 * 4);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      FUN_00849ae0();
    }
    param_1[2] = uVar3;
  }
  return;
}



/* ===== 84c0f0  FUN_0084c0f0  size=419 ===== */

void __fastcall FUN_0084c0f0(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int local_c;
  int *local_8;
  
  if (*(undefined1 **)(param_1 + 0xb0) != *(undefined1 **)(param_1 + 0xb4)) {
    **(undefined1 **)(param_1 + 0xb0) = 0;
  }
  piVar6 = (int *)(param_1 + 0xb8);
  iVar8 = 0x26;
  pbVar7 = (byte *)(param_1 + 4);
  local_8 = &local_c;
  do {
    iVar2 = *piVar6;
    piVar4 = local_8;
    while (iVar2 != 0) {
      piVar3 = (int *)*piVar6;
      *piVar6 = *piVar3;
      piVar3[2] = (int)&local_c;
      piVar3[1] = (int)piVar4;
      piVar4[2] = (int)piVar3;
      *(undefined2 *)piVar3 = 0xffff;
      *(ushort *)((int)piVar3 + 2) = (ushort)*pbVar7;
      piVar4 = piVar3;
      iVar2 = *piVar6;
    }
    piVar6 = piVar6 + 1;
    pbVar7 = pbVar7 + 1;
    iVar8 = iVar8 + -1;
    local_8 = piVar4;
  } while (iVar8 != 0);
  piVar6 = piVar4;
  if (piVar4 != &local_c) {
    do {
      piVar3 = piVar6 + (uint)*(ushort *)((int)piVar6 + 2) * 3;
      sVar1 = (short)*piVar3;
      while ((sVar1 == -1 &&
             ((uint)*(ushort *)((int)piVar3 + 2) + (uint)*(ushort *)((int)piVar6 + 2) < 0x10000))) {
        *(int *)(piVar3[2] + 4) = piVar3[1];
        *(int *)(piVar3[1] + 8) = piVar3[2];
        *(short *)((int)piVar6 + 2) = *(short *)((int)piVar6 + 2) + *(short *)((int)piVar3 + 2);
        piVar3 = piVar6 + (uint)*(ushort *)((int)piVar6 + 2) * 3;
        sVar1 = (short)*piVar3;
      }
      piVar3 = piVar6 + 1;
      piVar6 = (int *)*piVar3;
    } while ((int *)*piVar3 != &local_c);
  }
  while (piVar4 != &local_c) {
    *(int *)(piVar4[2] + 4) = piVar4[1];
    *(int *)(piVar4[1] + 8) = piVar4[2];
    uVar5 = (uint)*(ushort *)((int)piVar4 + 2);
    piVar6 = piVar4;
    if (0x80 < uVar5) {
      iVar8 = (uVar5 - 0x81 >> 7) + 1;
      uVar5 = uVar5 + iVar8 * -0x80;
      do {
        *piVar6 = *(int *)(param_1 + 0x14c);
        *(int **)(param_1 + 0x14c) = piVar6;
        piVar6 = piVar6 + 0x180;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    uVar9 = (uint)*(byte *)(param_1 + 0x29 + uVar5);
    if (((byte *)(param_1 + 4))[uVar9] != uVar5) {
      pbVar7 = (byte *)(param_1 + 3 + uVar9);
      uVar9 = uVar9 - 1;
      iVar8 = uVar5 - *pbVar7;
      piVar6[(uVar5 - iVar8) * 3] = *(int *)(param_1 + 0xb4 + iVar8 * 4);
      *(int **)(param_1 + 0xb4 + iVar8 * 4) = piVar6 + (uVar5 - iVar8) * 3;
    }
    *piVar6 = *(int *)(param_1 + 0xb8 + uVar9 * 4);
    *(int **)(param_1 + 0xb8 + uVar9 * 4) = piVar6;
  }
  return;
}



/* ===== 84c2a0  FUN_0084c2a0  size=184 ===== */

undefined4 * __thiscall FUN_0084c2a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0xaa) == '\0') {
    *(undefined1 *)(param_1 + 0xaa) = 0xff;
    FUN_0084c0f0();
    puVar1 = *(undefined4 **)(param_1 + 0xb8 + param_2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xb8 + param_2 * 4) = *puVar1;
      return puVar1;
    }
  }
  piVar4 = (int *)(param_1 + 0xb8 + param_2 * 4);
  iVar2 = param_2;
  do {
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 1;
    if (iVar2 == 0x26) {
      *(char *)(param_1 + 0xaa) = *(char *)(param_1 + 0xaa) + -1;
      uVar3 = (uint)*(byte *)(param_2 + 4 + param_1);
      if ((int)(uVar3 * 0xc) < *(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x150)) {
        *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + uVar3 * -0xc;
        *(uint *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + uVar3 * -0xc;
        return *(undefined4 **)(param_1 + 0x154);
      }
      return (undefined4 *)0x0;
    }
  } while (*piVar4 == 0);
  puVar1 = *(undefined4 **)(param_1 + 0xb8 + iVar2 * 4);
  *(undefined4 *)(param_1 + 0xb8 + iVar2 * 4) = *puVar1;
  FUN_0084b1a0(puVar1,iVar2,param_2);
  return puVar1;
}



/* ===== 84c360  FUN_0084c360  size=95 ===== */

void __thiscall FUN_0084c360(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_2 + 0x29 + param_1);
  puVar2 = *(undefined4 **)(param_1 + 0xb8 + uVar3 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xb8 + uVar3 * 4) = *puVar2;
    return;
  }
  uVar1 = *(int *)(param_1 + 0xb0) + (uint)*(byte *)(uVar3 + 4 + param_1) * 0xc;
  *(uint *)(param_1 + 0xb0) = uVar1;
  if (*(uint *)(param_1 + 0xb4) < uVar1) {
    *(uint *)(param_1 + 0xb0) = uVar1 + (uint)*(byte *)(uVar3 + 4 + param_1) * -0xc;
    FUN_0084c2a0(uVar3);
  }
  return;
}



/* ===== 84c3c0  FUN_0084c3c0  size=98 ===== */

undefined4 * __thiscall FUN_0084c3c0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_3 + 0x29 + param_1);
  if (uVar2 == *(byte *)(param_3 + 0x2a + param_1)) {
    return param_2;
  }
  puVar1 = (undefined4 *)FUN_0084c360(param_3 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0082e350(puVar1,param_2,param_3 * 0xc);
    *param_2 = *(undefined4 *)(param_1 + 0xb8 + uVar2 * 4);
    *(undefined4 **)(param_1 + 0xb8 + uVar2 * 4) = param_2;
  }
  return puVar1;
}



/* ===== 84c430  FUN_0084c430  size=460 ===== */

void __fastcall FUN_0084c430(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char cVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  ushort *puVar10;
  int local_8;
  
  _memset((void *)(param_1 + 0x66c),0,0x100);
  FUN_0084b290();
  iVar1 = *(int *)(param_1 + 0x660);
  if (0xb < iVar1) {
    iVar1 = 0xc;
  }
  *(int *)(param_1 + 0x668) = -1 - iVar1;
  if (*(int *)(param_1 + 0x4b40) == *(int *)(param_1 + 0x4b3c)) {
    if (*(int *)(param_1 + 0x4b44) == 0) {
      puVar2 = (undefined4 *)FUN_0084c2a0(0);
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 0x4b44);
      *(undefined4 *)(param_1 + 0x4b44) = *puVar2;
    }
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x4b40) + -0xc);
    *(undefined4 **)(param_1 + 0x4b40) = puVar2;
  }
  *(undefined4 **)(param_1 + 0x644) = puVar2;
  *(undefined4 **)(param_1 + 0x64c) = puVar2;
  puVar2[2] = 0;
  *(undefined4 *)(param_1 + 0x65c) = *(undefined4 *)(param_1 + 0x660);
  **(undefined2 **)(param_1 + 0x644) = 0x100;
  *(undefined2 *)(*(int *)(param_1 + 0x644) + 2) = 0x101;
  uVar3 = FUN_0084c360(0x80);
  *(undefined4 *)(*(int *)(param_1 + 0x644) + 4) = uVar3;
  *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(*(int *)(param_1 + 0x644) + 4);
  cVar5 = '\0';
  *(undefined4 *)(param_1 + 0x664) = *(undefined4 *)(param_1 + 0x668);
  *(undefined1 *)(param_1 + 0xa6d) = 0;
  iVar1 = 0;
  do {
    *(char *)(iVar1 + *(int *)(*(int *)(param_1 + 0x644) + 4)) = cVar5;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x644) + 4) + 1 + iVar1) = 1;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x644) + 4) + 2 + iVar1) = 0;
    iVar1 = iVar1 + 6;
    cVar5 = cVar5 + '\x01';
  } while (iVar1 < 0x600);
  psVar6 = (short *)(param_1 + 0xa70);
  local_8 = 0;
  do {
    puVar10 = &DAT_002ff6b8;
    psVar7 = psVar6;
    do {
      iVar1 = 8;
      psVar8 = psVar7;
      do {
        iVar1 = iVar1 + -1;
        *psVar8 = 0x4000 - (short)((longlong)(ulonglong)*puVar10 / (longlong)(local_8 + 2));
        psVar8 = psVar8 + 8;
      } while (iVar1 != 0);
      puVar10 = puVar10 + 1;
      psVar7 = psVar7 + 1;
    } while ((int)puVar10 < 0x2ff6c8);
    local_8 = local_8 + 1;
    psVar6 = psVar6 + 0x40;
  } while (local_8 < 0x80);
  iVar1 = 0;
  puVar4 = (undefined1 *)(param_1 + 3);
  do {
    iVar9 = 0x10;
    do {
      puVar4[-1] = 3;
      *(short *)(puVar4 + -3) = ((short)iVar1 * 5 + 10) * 8;
      *puVar4 = 4;
      puVar4 = puVar4 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x19);
  return;
}



/* ===== 84c610  FUN_0084c610  size=195 ===== */

void __thiscall FUN_0084c610(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0xa6c) = 1;
  *(undefined4 *)(param_1 + 0x660) = param_2;
  FUN_0084c430();
  *(undefined1 *)(param_1 + 0x86c) = 0;
  *(undefined1 *)(param_1 + 0x86d) = 2;
  *(undefined4 *)(param_1 + 0x86e) = 0x4040404;
  *(undefined4 *)(param_1 + 0x872) = 0x4040404;
  *(undefined1 *)(param_1 + 0x876) = 4;
  _memset((void *)(param_1 + 0x877),6,0xf5);
  iVar1 = 0;
  do {
    *(char *)(param_1 + 0x76c + iVar1) = (char)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  iVar4 = 1;
  if (iVar1 < 0x100) {
    iVar2 = 1;
    iVar3 = iVar1;
    do {
      iVar2 = iVar2 + -1;
      *(char *)(param_1 + 0x76c + iVar1) = (char)iVar3;
      if (iVar2 == 0) {
        iVar2 = iVar4 + 1;
        iVar3 = iVar3 + 1;
        iVar4 = iVar2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x100);
  }
  _memset((void *)(param_1 + 0x96c),0,0x40);
  _memset((void *)(param_1 + 0x9ac),8,0xc0);
  *(undefined1 *)(param_1 + 0x642) = 7;
  return;
}



/* ===== 84c6e0  FUN_0084c6e0  size=434 ===== */

void __thiscall FUN_0084c6e0(ushort *param_1,int param_2)

{
  ushort *puVar1;
  undefined2 uVar2;
  ushort uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int local_10;
  undefined4 local_8;
  
  uVar5 = (uint)*param_1;
  local_10 = uVar5 - 1;
  puVar6 = *(undefined4 **)(param_2 + 0x650);
  puVar7 = puVar6;
  if (puVar6 != *(undefined4 **)(param_1 + 2)) {
    do {
      puVar10 = (undefined4 *)((int)puVar7 + -6);
      uVar9 = *puVar6;
      uVar2 = *(undefined2 *)(puVar6 + 1);
      *puVar6 = *puVar10;
      *(undefined2 *)(puVar6 + 1) = *(undefined2 *)((int)puVar7 + -2);
      *puVar10 = uVar9;
      *(undefined2 *)((int)puVar7 + -2) = uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + -6);
      puVar7 = puVar10;
    } while (puVar6 != *(undefined4 **)(param_1 + 2));
  }
  *(char *)(*(int *)(param_1 + 2) + 1) = *(char *)(*(int *)(param_1 + 2) + 1) + '\x04';
  param_1[1] = param_1[1] + 4;
  puVar1 = param_1 + 1;
  iVar14 = (uint)param_1[1] - (uint)*(byte *)((int)puVar6 + 1);
  uVar13 = (uint)(*(int *)(param_2 + 0x65c) != 0);
  iVar11 = (int)(*(byte *)((int)puVar6 + 1) + uVar13) >> 1;
  *(char *)((int)puVar6 + 1) = (char)iVar11;
  *puVar1 = (ushort)iVar11;
  do {
    puVar7 = puVar6;
    puVar6 = (undefined4 *)((int)puVar7 + 6);
    iVar14 = iVar14 - (uint)*(byte *)((int)puVar7 + 7);
    iVar11 = (int)(*(byte *)((int)puVar7 + 7) + uVar13) >> 1;
    *(char *)((int)puVar7 + 7) = (char)iVar11;
    *puVar1 = *puVar1 + (short)iVar11;
    if (*(byte *)((int)puVar7 + 1) < *(byte *)((int)puVar7 + 7)) {
      uVar9 = *puVar6;
      uVar2 = *(undefined2 *)((int)puVar7 + 10);
      puVar10 = puVar6;
      do {
        puVar12 = puVar10;
        *puVar12 = *(undefined4 *)((int)puVar12 + -6);
        *(undefined2 *)(puVar12 + 1) = *(undefined2 *)((int)puVar12 + -2);
        puVar10 = (undefined4 *)((int)puVar12 + -6);
        if (puVar10 == *(undefined4 **)(param_1 + 2)) break;
      } while (*(byte *)((int)puVar12 + -0xb) < (byte)((uint)uVar9 >> 8));
      *puVar10 = uVar9;
      *(undefined2 *)((int)puVar12 + -2) = uVar2;
    }
    local_10 = local_10 + -1;
    if (local_10 == 0) {
      pcVar8 = (char *)((int)puVar7 + 7);
      local_10 = 0;
      if (*pcVar8 == '\0') {
        do {
          local_10 = local_10 + 1;
          pcVar8 = pcVar8 + -6;
        } while (*pcVar8 == '\0');
        *param_1 = *param_1 - (short)local_10;
        iVar14 = iVar14 + local_10;
        if (*param_1 == 1) {
          puVar6 = *(undefined4 **)(param_1 + 2);
          local_8 = *puVar6;
          uVar3 = *(ushort *)(puVar6 + 1);
          do {
            bVar4 = (byte)((uint)local_8 >> 8);
            iVar14 = iVar14 >> 1;
            local_8._0_2_ = CONCAT11(bVar4 - (bVar4 >> 1),(undefined1)local_8);
          } while (1 < iVar14);
          uVar5 = (uint)*(byte *)(((int)(uVar5 + 1) >> 1) + 0x4ab5 + param_2);
          *puVar6 = *(undefined4 *)(param_2 + 0x4b44 + uVar5 * 4);
          *(undefined4 **)(param_2 + 0x4b44 + uVar5 * 4) = puVar6;
          *(ushort **)(param_2 + 0x650) = puVar1;
          *(undefined4 *)puVar1 = local_8;
          param_1[3] = uVar3;
          return;
        }
      }
      *puVar1 = *puVar1 + ((short)iVar14 - (short)(iVar14 >> 1));
      iVar14 = (int)(uVar5 + 1) >> 1;
      iVar11 = (int)(*param_1 + 1) >> 1;
      if (iVar14 != iVar11) {
        uVar9 = FUN_0084b3b0(*(undefined4 *)(param_1 + 2),iVar14,iVar11);
        *(undefined4 *)(param_1 + 2) = uVar9;
      }
      *(undefined4 *)(param_2 + 0x650) = *(undefined4 *)(param_1 + 2);
      return;
    }
  } while( true );
}



/* ===== 84c8a0  FUN_0084c8a0  size=432 ===== */

ushort * __thiscall FUN_0084c8a0(int param_1,char param_2,ushort *param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  int *piVar8;
  ushort *puVar9;
  char cStack_107;
  undefined2 uStack_106;
  ushort uStack_104;
  int local_100;
  int local_fc [63];
  
  puVar9 = *(ushort **)(param_1 + 0x644);
  pcVar3 = *(char **)(*(int *)(param_1 + 0x650) + 2);
  piVar8 = &local_100;
  if (param_2 == '\0') {
    local_100 = *(int *)(param_1 + 0x650);
    piVar8 = local_fc;
    if (*(int *)(puVar9 + 4) == 0) goto LAB_0084c938;
  }
  if (param_3 == (ushort *)0x0) goto LAB_0084c8e4;
  puVar9 = *(ushort **)(puVar9 + 4);
  while (*(char **)(param_3 + 1) == pcVar3) {
    *piVar8 = (int)param_3;
    piVar8 = piVar8 + 1;
    if (*(int *)(puVar9 + 4) == 0) goto LAB_0084c922;
LAB_0084c8e4:
    puVar9 = *(ushort **)(puVar9 + 4);
    if (*puVar9 == 1) {
      param_3 = puVar9 + 1;
    }
    else {
      param_3 = *(ushort **)(puVar9 + 2);
      cVar1 = (char)*param_3;
      while (cVar1 != **(char **)(param_1 + 0x650)) {
        param_3 = param_3 + 3;
        cVar1 = (char)*param_3;
      }
    }
  }
  puVar9 = *(ushort **)(param_3 + 1);
LAB_0084c922:
  if (piVar8 == &local_100) {
    return puVar9;
  }
LAB_0084c938:
  cVar1 = *pcVar3;
  if (*puVar9 == 1) {
    cStack_107 = *(char *)((int)puVar9 + 3);
  }
  else {
    if (puVar9 <= *(ushort **)(param_1 + 0x4bdc)) {
      return (ushort *)0x0;
    }
    pcVar4 = *(char **)(puVar9 + 2);
    cVar2 = *pcVar4;
    while (cVar2 != cVar1) {
      pcVar4 = pcVar4 + 6;
      cVar2 = *pcVar4;
    }
    iVar5 = (byte)pcVar4[1] - 1;
    uVar7 = ((uint)puVar9[1] - (uint)*puVar9) - iVar5;
    if (uVar7 < (uint)(iVar5 * 2)) {
      cStack_107 = (char)((uVar7 * 3 + -1 + iVar5 * 2) / (uVar7 * 2)) + '\x01';
    }
    else {
      cStack_107 = (uVar7 < (uint)(iVar5 * 5)) + '\x01';
    }
  }
  while( true ) {
    uStack_104 = (ushort)((uint)(pcVar3 + 1) >> 0x10);
    uStack_106 = SUB42(pcVar3 + 1,0);
    iVar5 = piVar8[-1];
    piVar8 = piVar8 + -1;
    if (*(int *)(param_1 + 0x4b40) == *(int *)(param_1 + 0x4b3c)) {
      if (*(int *)(param_1 + 0x4b44) == 0) {
        puVar6 = (ushort *)FUN_0084c2a0(0);
      }
      else {
        puVar6 = *(ushort **)(param_1 + 0x4b44);
        *(undefined4 *)(param_1 + 0x4b44) = *(undefined4 *)puVar6;
      }
    }
    else {
      puVar6 = (ushort *)(*(int *)(param_1 + 0x4b40) + -0xc);
      *(ushort **)(param_1 + 0x4b40) = puVar6;
    }
    if (puVar6 == (ushort *)0x0) break;
    *puVar6 = 1;
    *(uint *)(puVar6 + 1) = CONCAT22(uStack_106,CONCAT11(cStack_107,cVar1));
    puVar6[3] = uStack_104;
    *(ushort **)(puVar6 + 4) = puVar9;
    *(ushort **)(iVar5 + 2) = puVar6;
    puVar9 = puVar6;
    if (piVar8 == &local_100) {
      return puVar6;
    }
  }
  return (ushort *)0x0;
}



/* ===== 84ca50  FUN_0084ca50  size=765 ===== */

void __fastcall FUN_0084ca50(int param_1)

{
  int *piVar1;
  char *pcVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short *psVar6;
  ushort *puVar7;
  uint uVar8;
  short *psVar9;
  short *psVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  short sVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  uint local_10;
  char local_8;
  byte bStack_7;
  undefined2 uStack_6;
  undefined2 local_4;
  
  uVar11 = **(undefined4 **)(param_1 + 0x650);
  local_4 = *(undefined2 *)(*(undefined4 **)(param_1 + 0x650) + 1);
  local_8 = (char)uVar11;
  bStack_7 = (byte)((uint)uVar11 >> 8);
  uStack_6 = (undefined2)((uint)uVar11 >> 0x10);
  psVar9 = (short *)0x0;
  if ((bStack_7 < 0x1f) &&
     (psVar6 = *(short **)(*(int *)(param_1 + 0x644) + 8), psVar6 != (short *)0x0)) {
    if (*psVar6 == 1) {
      psVar9 = psVar6 + 1;
      *(byte *)((int)psVar6 + 3) = (*(byte *)((int)psVar6 + 3) < 0x20) + *(byte *)((int)psVar6 + 3);
    }
    else {
      psVar9 = *(short **)(psVar6 + 2);
      if ((char)*psVar9 != local_8) {
        do {
          psVar10 = psVar9;
          psVar9 = psVar10 + 3;
        } while ((char)*psVar9 != local_8);
        if (*(byte *)((int)psVar10 + 1) <= *(byte *)((int)psVar10 + 7)) {
          FUN_0084c060(psVar9,psVar10);
          psVar9 = psVar10;
        }
      }
      if (*(byte *)((int)psVar9 + 1) < 0x73) {
        *(byte *)((int)psVar9 + 1) = *(byte *)((int)psVar9 + 1) + 2;
        psVar6[1] = psVar6[1] + 2;
      }
    }
  }
  if (*(int *)(param_1 + 0x65c) == 0) {
    uVar11 = FUN_0084c8a0(1,psVar9);
    *(undefined4 *)(*(int *)(param_1 + 0x650) + 2) = uVar11;
    iVar13 = *(int *)(*(int *)(param_1 + 0x650) + 2);
    *(int *)(param_1 + 0x64c) = iVar13;
    *(int *)(param_1 + 0x644) = iVar13;
    if (iVar13 != 0) {
      return;
    }
  }
  else {
    **(char **)(param_1 + 0x4bdc) = local_8;
    *(int *)(param_1 + 0x4bdc) = *(int *)(param_1 + 0x4bdc) + 1;
    local_10 = *(uint *)(param_1 + 0x4bdc);
    if (local_10 < *(uint *)(param_1 + 0x4be8)) {
      uVar12 = CONCAT22(local_4,uStack_6);
      if (uVar12 == 0) {
        *(uint *)(*(int *)(param_1 + 0x650) + 2) = local_10;
        uVar12 = *(uint *)(param_1 + 0x644);
        uStack_6 = (undefined2)uVar12;
        local_4 = (undefined2)(uVar12 >> 0x10);
      }
      else {
        if (uVar12 <= local_10) {
          uVar12 = FUN_0084c8a0(0,psVar9);
          uStack_6 = (undefined2)uVar12;
          local_4 = (undefined2)(uVar12 >> 0x10);
          if (uVar12 == 0) goto LAB_0084cb19;
        }
        piVar1 = (int *)(param_1 + 0x65c);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(int *)(param_1 + 0x4bdc) =
               *(int *)(param_1 + 0x4bdc) -
               (uint)(*(int *)(param_1 + 0x64c) != *(int *)(param_1 + 0x644));
          local_10 = uVar12;
        }
      }
      puVar7 = *(ushort **)(param_1 + 0x644);
      uVar3 = puVar7[1];
      uVar17 = (uint)*puVar7;
      puVar18 = *(ushort **)(param_1 + 0x64c);
      if (puVar18 != puVar7) {
        do {
          uVar4 = *puVar18;
          uVar12 = (uint)uVar4;
          if (uVar12 == 1) {
            puVar14 = (undefined4 *)FUN_0084c360(1);
            if (puVar14 == (undefined4 *)0x0) goto LAB_0084cb19;
            *puVar14 = *(undefined4 *)(puVar18 + 1);
            *(ushort *)(puVar14 + 1) = puVar18[3];
            *(undefined4 **)(puVar18 + 2) = puVar14;
            if (*(byte *)((int)puVar14 + 1) < 0x1e) {
              *(byte *)((int)puVar14 + 1) = *(byte *)((int)puVar14 + 1) * '\x02';
            }
            else {
              *(undefined1 *)((int)puVar14 + 1) = 0x78;
            }
            puVar18[1] = (ushort)(3 < uVar17) + *(short *)(param_1 + 0x658) +
                         (ushort)*(byte *)((int)puVar14 + 1);
          }
          else {
            if ((uVar4 & 1) == 0) {
              iVar13 = FUN_0084c3c0(*(undefined4 *)(puVar18 + 2),uVar4 >> 1);
              *(int *)(puVar18 + 2) = iVar13;
              if (iVar13 == 0) goto LAB_0084cb19;
            }
            puVar18[1] = (ushort)((uint)puVar18[1] <= uVar12 * 8 && uVar12 * 4 <= uVar17) * 2 +
                         (ushort)(uVar12 * 2 < uVar17) + puVar18[1];
          }
          uVar5 = puVar18[1];
          uVar16 = (uint)uVar5 + (((uint)uVar3 - (uint)bStack_7) - uVar17) + 1;
          uVar8 = (uVar5 + 6) * (uint)bStack_7 * 2;
          if (uVar8 < uVar16 * 6) {
            sVar15 = (ushort)(uVar16 < uVar8) + (2 - (ushort)(uVar8 < uVar16 * 4));
            puVar18[1] = uVar5 + 3;
          }
          else {
            sVar15 = (-(ushort)(uVar8 < uVar16 * 0xc) - (ushort)(uVar8 < uVar16 * 0xf)) +
                     (7 - (ushort)(uVar8 < uVar16 * 9));
            puVar18[1] = puVar18[1] + sVar15;
          }
          pcVar2 = (char *)(*(int *)(puVar18 + 2) + uVar12 * 6);
          *(uint *)(pcVar2 + 2) = local_10;
          *pcVar2 = local_8;
          pcVar2[1] = (char)sVar15;
          *puVar18 = uVar4 + 1;
          puVar18 = *(ushort **)(puVar18 + 4);
        } while (puVar18 != *(ushort **)(param_1 + 0x644));
        uVar12 = CONCAT22(local_4,uStack_6);
      }
      *(uint *)(param_1 + 0x644) = uVar12;
      *(uint *)(param_1 + 0x64c) = uVar12;
      return;
    }
  }
LAB_0084cb19:
  FUN_0084c430();
  *(undefined1 *)(param_1 + 0xa6c) = 0;
  return;
}



/* ===== 84cd50  FUN_0084cd50  size=91 ===== */

void __thiscall FUN_0084cd50(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  *(undefined4 **)(param_2 + 0x650) = param_3;
  *(char *)((int)param_3 + 1) = *(char *)((int)param_3 + 1) + '\x04';
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 4;
  if (*(byte *)((int)param_3 + -5) < *(byte *)((int)param_3 + 1)) {
    uVar1 = *(undefined2 *)(param_3 + 1);
    uVar2 = *param_3;
    *param_3 = *(undefined4 *)((int)param_3 + -6);
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)((int)param_3 + -2);
    *(undefined4 *)((int)param_3 + -6) = uVar2;
    *(undefined2 *)((int)param_3 + -2) = uVar1;
    *(undefined4 **)(param_2 + 0x650) = (undefined4 *)((int)param_3 + -6);
    if (0x7c < *(byte *)((int)param_3 + -5)) {
      FUN_0084c6e0(param_2);
    }
  }
  return;
}



/* ===== 84cdb0  FUN_0084cdb0  size=360 ===== */

undefined4 __thiscall FUN_0084cdb0(ushort *param_1,int param_2)

{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  bool bVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  
  *(uint *)(param_2 + 0x4a84) = (uint)param_1[1];
  uVar5 = (ulonglong)*(uint *)(param_2 + 0x4a78) / (ulonglong)*(uint *)(param_2 + 0x4a84);
  pbVar2 = *(byte **)(param_1 + 2);
  *(int *)(param_2 + 0x4a78) = (int)uVar5;
  iVar6 = (int)((uint)(*(int *)(param_2 + 0x4a74) - *(int *)(param_2 + 0x4a70)) / uVar5);
  uVar3 = *(uint *)(param_2 + 0x4a84);
  if (iVar6 < (int)uVar3) {
    uVar7 = (uint)pbVar2[1];
    if (iVar6 < (int)uVar7) {
      bVar4 = uVar3 < uVar7 * 2;
      *(bool *)(param_2 + 0xa6d) = bVar4;
      *(uint *)(param_2 + 0x4a80) = uVar7;
      *(int *)(param_2 + 0x664) = *(int *)(param_2 + 0x664) + (uint)bVar4;
      *(byte **)(param_2 + 0x650) = pbVar2;
      pbVar2[1] = (byte)(uVar7 + 4);
      param_1[1] = param_1[1] + 4;
      if (0x7c < uVar7 + 4) {
        FUN_0084c6e0(param_2);
      }
      *(undefined4 *)(param_2 + 0x4a7c) = 0;
      return 1;
    }
    if (*(int *)(param_2 + 0x650) != 0) {
      *(undefined1 *)(param_2 + 0xa6d) = 0;
      iVar8 = uVar7 + pbVar2[7];
      iVar9 = *param_1 - 1;
      while( true ) {
        pbVar10 = pbVar2 + 6;
        if (iVar6 < iVar8) {
          *(int *)(param_2 + 0x4a80) = iVar8;
          *(uint *)(param_2 + 0x4a7c) = iVar8 - (uint)pbVar2[7];
          FUN_0084cd50(param_2,pbVar10);
          return 1;
        }
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) break;
        iVar8 = iVar8 + (uint)pbVar2[0xd];
        pbVar2 = pbVar10;
      }
      *(undefined1 *)(param_2 + 0xa6e) =
           *(undefined1 *)(**(byte **)(param_2 + 0x650) + 0x96c + param_2);
      *(int *)(param_2 + 0x4a7c) = iVar8;
      *(undefined1 *)(*pbVar10 + 0x66c + param_2) = *(undefined1 *)(param_2 + 0xa6c);
      uVar1 = *param_1;
      *(uint *)(param_2 + 0x654) = (uint)uVar1;
      iVar6 = uVar1 - 1;
      *(undefined4 *)(param_2 + 0x650) = 0;
      do {
        pbVar2 = pbVar10 + -6;
        pbVar10 = pbVar10 + -6;
        iVar6 = iVar6 + -1;
        *(undefined1 *)(*pbVar2 + 0x66c + param_2) = *(undefined1 *)(param_2 + 0xa6c);
      } while (iVar6 != 0);
      *(undefined4 *)(param_2 + 0x4a80) = *(undefined4 *)(param_2 + 0x4a84);
      return 1;
    }
  }
  return 0;
}



/* ===== 84cf20  FUN_0084cf20  size=61 ===== */

void __thiscall FUN_0084cf20(int param_1,int param_2,int param_3)

{
  *(int *)(param_2 + 0x650) = param_3;
  *(char *)(param_3 + 1) = *(char *)(param_3 + 1) + '\x04';
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 4;
  if (0x7c < *(byte *)(param_3 + 1)) {
    FUN_0084c6e0(param_2);
  }
  *(char *)(param_2 + 0xa6c) = *(char *)(param_2 + 0xa6c) + '\x01';
  *(undefined4 *)(param_2 + 0x664) = *(undefined4 *)(param_2 + 0x668);
  return;
}



/* ===== 84cf60  FUN_0084cf60  size=181 ===== */

short * __thiscall FUN_0084cf60(ushort *param_1,int param_2,int param_3)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  uVar2 = *param_1;
  if (uVar2 != 0x100) {
    iVar4 = (uint)(param_3 < (int)((uint)**(ushort **)(param_1 + 4) - (uint)uVar2)) +
            ((uint)((uint)param_1[1] < (uint)uVar2 * 0xb) +
            ((uint)(param_3 < *(int *)(param_2 + 0x654)) +
            (uint)*(byte *)(param_2 + 0x76b + param_3) * 4) * 2) * 2 +
            (uint)*(byte *)(param_2 + 0xa6e);
    uVar2 = *(ushort *)(param_2 + iVar4 * 4);
    psVar1 = (short *)(param_2 + iVar4 * 4);
    uVar3 = uVar2 >> (*(byte *)(psVar1 + 1) & 0x1f);
    *psVar1 = uVar2 - uVar3;
    *(uint *)(param_2 + 0x4a84) = (uint)(uVar3 == 0) + (uint)uVar3;
    return psVar1;
  }
  *(undefined4 *)(param_2 + 0x4a84) = 1;
  return (short *)(param_2 + 0x640);
}



/* ===== 84d020  FUN_0084d020  size=388 ===== */

undefined4 __thiscall FUN_0084d020(ushort *param_1,int param_2)

{
  char *pcVar1;
  ushort **ppuVar2;
  char cVar3;
  byte bVar4;
  ulonglong uVar5;
  short *psVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort **ppuVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ushort *local_404;
  ushort *local_400 [256];
  
  iVar12 = (uint)*param_1 - *(int *)(param_2 + 0x654);
  local_404 = param_1;
  psVar6 = (short *)FUN_0084cf60(param_2,iVar12);
  cVar3 = *(char *)(param_2 + 0xa6c);
  ppuVar9 = local_400;
  iVar10 = 0;
  puVar8 = (ushort *)(*(int *)(param_1 + 2) + -6);
  do {
    do {
      puVar7 = puVar8;
      puVar8 = puVar7 + 3;
    } while (*(char *)((byte)puVar7[3] + 0x66c + param_2) == cVar3);
    bVar4 = *(byte *)((int)puVar7 + 7);
    *ppuVar9 = puVar8;
    iVar10 = iVar10 + (uint)bVar4;
    ppuVar9 = ppuVar9 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  *(int *)(param_2 + 0x4a84) = *(int *)(param_2 + 0x4a84) + iVar10;
  uVar5 = (ulonglong)*(uint *)(param_2 + 0x4a78) / (ulonglong)*(uint *)(param_2 + 0x4a84);
  *(int *)(param_2 + 0x4a78) = (int)uVar5;
  iVar12 = (int)((uint)(*(int *)(param_2 + 0x4a74) - *(int *)(param_2 + 0x4a70)) / uVar5);
  if (*(int *)(param_2 + 0x4a84) <= iVar12) {
    return 0;
  }
  ppuVar9 = local_400;
  if (iVar12 < iVar10) {
    for (uVar11 = (uint)*(byte *)((int)local_400[0] + 1); (int)uVar11 <= iVar12;
        uVar11 = uVar11 + *(byte *)((int)local_400[0] + 1)) {
      local_400[0] = ppuVar9[1];
      ppuVar9 = ppuVar9 + 1;
    }
    *(uint *)(param_2 + 0x4a80) = uVar11;
    *(uint *)(param_2 + 0x4a7c) = uVar11 - *(byte *)((int)local_400[0] + 1);
    bVar4 = *(byte *)(psVar6 + 1);
    if (bVar4 < 7) {
      pcVar1 = (char *)((int)psVar6 + 3);
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0') {
        *psVar6 = *psVar6 * 2;
        *(byte *)(psVar6 + 1) = bVar4 + 1;
        *(char *)((int)psVar6 + 3) = '\x03' << (bVar4 & 0x1f);
      }
    }
    FUN_0084cf20(param_2,local_400[0]);
    return 1;
  }
  *(int *)(param_2 + 0x4a7c) = iVar10;
  *(int *)(param_2 + 0x4a80) = *(int *)(param_2 + 0x4a84);
  iVar10 = (uint)*local_404 - *(int *)(param_2 + 0x654);
  ppuVar9 = &local_404;
  do {
    ppuVar2 = ppuVar9 + 1;
    ppuVar9 = ppuVar9 + 1;
    iVar10 = iVar10 + -1;
    *(undefined1 *)((byte)**ppuVar2 + 0x66c + param_2) = *(undefined1 *)(param_2 + 0xa6c);
  } while (iVar10 != 0);
  *psVar6 = *psVar6 + *(short *)(param_2 + 0x4a84);
  *(uint *)(param_2 + 0x654) = (uint)*local_404;
  return 1;
}



/* ===== 84d1b0  FUN_0084d1b0  size=769 ===== */

void __fastcall FUN_0084d1b0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined *puVar12;
  
  *(undefined4 *)(param_1 + 0xf880) = 0;
  uVar3 = FUN_0084b5a0();
  if (*(int *)(param_1 + 0xf888) == 2) {
    FUN_00854560(1);
    if (0x7fff < uVar3) {
      FUN_0084b760(*(undefined4 *)(param_1 + 0xca84),*(undefined4 *)(param_1 + 0xca88));
      return;
    }
    uVar3 = uVar3 * 2;
    *(undefined4 *)(param_1 + 0xf888) = 0;
  }
  uVar9 = 0;
  if (*(uint *)(param_1 + 0xf870) < 0x25) {
    while( true ) {
      if (uVar9 == 1) {
        bVar8 = (char)*(undefined4 *)(param_1 + 0xf87c) + 3;
      }
      else {
        bVar8 = (byte)(&DAT_00312c90)[uVar9];
      }
      if ((~(0xff >> (bVar8 & 0x1f)) & ((&DAT_00312c50)[uVar9] ^ uVar3 >> 8)) == 0) break;
      uVar9 = uVar9 + 1;
    }
    if (uVar9 == 1) {
      iVar4 = *(int *)(param_1 + 0xf87c) + 3;
    }
    else {
      iVar4 = (&DAT_00312c90)[uVar9];
    }
  }
  else {
    while( true ) {
      if (uVar9 == 3) {
        bVar8 = (char)*(undefined4 *)(param_1 + 0xf87c) + 3;
      }
      else {
        bVar8 = (byte)(&DAT_00312c10)[uVar9];
      }
      if ((~(0xff >> (bVar8 & 0x1f)) & ((&DAT_00312bd0)[uVar9] ^ uVar3 >> 8)) == 0) break;
      uVar9 = uVar9 + 1;
    }
    if (uVar9 == 3) {
      iVar4 = *(int *)(param_1 + 0xf87c) + 3;
    }
    else {
      iVar4 = (&DAT_00312c10)[uVar9];
    }
  }
  FUN_00854560(iVar4);
  if (uVar9 < 9) {
    uVar3 = *(int *)(param_1 + 0xf870) + uVar9;
    *(undefined4 *)(param_1 + 0xf888) = 0;
    *(uint *)(param_1 + 0xf870) = uVar3 - (uVar3 >> 4);
    iVar4 = 5;
    uVar7 = FUN_0084b5a0();
    iVar6 = 0;
    uVar3 = DAT_00312ae0;
    while (uVar3 <= (uVar7 & 0xfff0)) {
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 1;
      uVar3 = (&DAT_00312ae0)[iVar6];
    }
    FUN_00854560(iVar4);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 * 4 + 0x312adc);
    }
    uVar3 = ((uVar7 & 0xfff0) - iVar6 >> (0x10U - (char)iVar4 & 0x1f)) +
            *(int *)(&DAT_00312b00 + iVar4 * 4) & 0xff;
    iVar4 = *(int *)(param_1 + 0xd064 + uVar3 * 4);
    iVar6 = uVar3 - 1;
    if (iVar6 != -1) {
      piVar1 = (int *)(param_1 + 0xe064 + iVar4 * 4);
      *piVar1 = *piVar1 + -1;
      iVar2 = *(int *)(param_1 + 0xd064 + iVar6 * 4);
      piVar1 = (int *)(param_1 + 0xe064 + iVar2 * 4);
      *piVar1 = *piVar1 + 1;
      *(int *)(param_1 + 0xd068 + iVar6 * 4) = iVar2;
      *(int *)(param_1 + 0xd064 + iVar6 * 4) = iVar4;
    }
    iVar4 = iVar4 + 1;
    *(int *)(param_1 + 0xca70 + *(int *)(param_1 + 0xca80) * 4) = iVar4;
    *(uint *)(param_1 + 0xca80) = *(int *)(param_1 + 0xca80) + 1U & 3;
    *(int *)(param_1 + 0xca84) = iVar4;
    *(uint *)(param_1 + 0xca88) = uVar9 + 2;
    FUN_0084b760(iVar4,uVar9 + 2);
    return;
  }
  if (uVar9 == 9) {
    *(int *)(param_1 + 0xf888) = *(int *)(param_1 + 0xf888) + 1;
    FUN_0084b760(*(undefined4 *)(param_1 + 0xca84),*(undefined4 *)(param_1 + 0xca88));
    return;
  }
  *(undefined4 *)(param_1 + 0xf888) = 0;
  if (uVar9 == 0xe) {
    puVar12 = &DAT_00312a00;
    puVar11 = &DAT_003129d8;
    uVar10 = 3;
    uVar5 = FUN_0084b5a0(3,&DAT_003129d8,&DAT_00312a00);
    iVar4 = FUN_0084b7c0(uVar5,uVar10,puVar11,puVar12);
    uVar3 = FUN_0084b5a0();
    uVar3 = (uVar3 | 0x10000) >> 1;
    FUN_00854560(0xf);
    *(uint *)(param_1 + 0xca84) = uVar3;
    *(int *)(param_1 + 0xca88) = iVar4 + 5;
    FUN_0084b760(uVar3,iVar4 + 5);
    return;
  }
  puVar12 = &DAT_003129a4;
  puVar11 = &DAT_00312978;
  uVar3 = *(uint *)(param_1 + 0xca70 + ((*(int *)(param_1 + 0xca80) - uVar9) + 1 & 3) * 4);
  uVar10 = 2;
  uVar5 = FUN_0084b5a0(2,&DAT_00312978,&DAT_003129a4);
  iVar4 = FUN_0084b7c0(uVar5,uVar10,puVar11,puVar12);
  iVar6 = iVar4 + 2;
  if ((iVar6 == 0x101) && (uVar9 == 10)) {
    *(uint *)(param_1 + 0xf87c) = *(uint *)(param_1 + 0xf87c) ^ 1;
    return;
  }
  if (0x100 < uVar3) {
    iVar6 = iVar4 + 3;
  }
  if (*(uint *)(param_1 + 0xf898) <= uVar3) {
    iVar6 = iVar6 + 1;
  }
  *(uint *)(param_1 + 0xca70 + *(int *)(param_1 + 0xca80) * 4) = uVar3;
  *(uint *)(param_1 + 0xca80) = *(int *)(param_1 + 0xca80) + 1U & 3;
  *(int *)(param_1 + 0xca88) = iVar6;
  *(uint *)(param_1 + 0xca84) = uVar3;
  FUN_0084b760(uVar3,iVar6);
  return;
}



/* ===== 84d4c0  FUN_0084d4c0  size=637 ===== */

void __fastcall FUN_0084d4c0(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  
  *(int *)(param_1 + 0xf894) = *(int *)(param_1 + 0xf894) + 0x10;
  uVar9 = 0;
  *(undefined4 *)(param_1 + 0xf880) = 0;
  if (0xff < *(uint *)(param_1 + 0xf894)) {
    *(uint *)(param_1 + 0xf890) = *(uint *)(param_1 + 0xf890) >> 1;
    *(undefined4 *)(param_1 + 0xf894) = 0x90;
  }
  uVar3 = *(uint *)(param_1 + 0xf874);
  uVar4 = FUN_0084b5a0();
  if (*(uint *)(param_1 + 0xf874) < 0x7a) {
    if (*(uint *)(param_1 + 0xf874) < 0x40) {
      uVar6 = uVar4;
      if (uVar4 < 0x100) {
        iVar7 = 0x10;
        uVar9 = uVar4;
      }
      else {
        while ((uVar6 & 0x8000) == 0) {
          uVar9 = uVar9 + 1;
          uVar6 = uVar4 << ((byte)uVar9 & 0x1f);
        }
        iVar7 = uVar9 + 1;
      }
      FUN_00854560(iVar7);
    }
    else {
      uVar9 = FUN_0084b7c0(uVar4,2,&DAT_00312978,&DAT_003129a4);
    }
  }
  else {
    uVar9 = FUN_0084b7c0(uVar4,3,&DAT_003129d8,&DAT_00312a00);
  }
  uVar4 = *(int *)(param_1 + 0xf874) + uVar9;
  *(uint *)(param_1 + 0xf874) = uVar4 - (uVar4 >> 5);
  uVar5 = FUN_0084b5a0();
  if (*(uint *)(param_1 + 0xf86c) < 0x2900) {
    if (*(uint *)(param_1 + 0xf86c) < 0x700) {
      puVar12 = &DAT_00312a58;
      puVar11 = (undefined4 *)&DAT_00312a34;
      uVar10 = 4;
    }
    else {
      puVar12 = &DAT_00312aac;
      puVar11 = (undefined4 *)&DAT_00312a8c;
      uVar10 = 5;
    }
  }
  else {
    puVar12 = &DAT_00312b00;
    puVar11 = &DAT_00312ae0;
    uVar10 = 5;
  }
  uVar6 = FUN_0084b7c0(uVar5,uVar10,puVar11,puVar12);
  uVar4 = *(int *)(param_1 + 0xf86c) + uVar6;
  *(uint *)(param_1 + 0xf86c) = uVar4 - (uVar4 >> 8);
  puVar1 = (uint *)(param_1 + 0xd464 + (uVar6 & 0xff) * 4);
  uVar4 = *puVar1;
  piVar2 = (int *)(param_1 + 0xf064 + (uVar4 & 0xff) * 4);
  iVar7 = *piVar2;
  uVar4 = uVar4 + 1;
  *piVar2 = iVar7 + 1;
  cVar8 = (char)uVar4;
  while (cVar8 == '\0') {
    FUN_0084b6e0(param_1 + 0xd464,param_1 + 0xf064);
    uVar4 = *puVar1;
    piVar2 = (int *)(param_1 + 0xf064 + (uVar4 & 0xff) * 4);
    iVar7 = *piVar2;
    uVar4 = uVar4 + 1;
    *piVar2 = iVar7 + 1;
    cVar8 = (char)uVar4;
  }
  *(undefined4 *)(param_1 + 0xd464 + uVar6 * 4) = *(undefined4 *)(param_1 + 0xd464 + iVar7 * 4);
  *(uint *)(param_1 + 0xd464 + iVar7 * 4) = uVar4;
  uVar6 = FUN_0084b5a0();
  uVar6 = (uVar6 >> 8 | uVar4 & 0xff00) >> 1;
  FUN_00854560(7);
  uVar4 = *(uint *)(param_1 + 0xf878);
  if ((uVar9 != 1) && (uVar9 != 4)) {
    if ((uVar9 == 0) && (uVar6 <= *(uint *)(param_1 + 0xf898))) {
      iVar7 = (uVar4 + 1) - (uVar4 + 1 >> 8);
    }
    else {
      if (uVar4 == 0) goto LAB_0084d6bf;
      iVar7 = uVar4 - 1;
    }
    *(int *)(param_1 + 0xf878) = iVar7;
  }
LAB_0084d6bf:
  iVar7 = uVar9 + 3;
  if (*(uint *)(param_1 + 0xf898) <= uVar6) {
    iVar7 = uVar9 + 4;
  }
  if (uVar6 < 0x101) {
    iVar7 = iVar7 + 8;
  }
  if ((uVar4 < 0xb1) && ((*(uint *)(param_1 + 0xf868) < 0x2a00 || (0x3f < uVar3)))) {
    *(undefined4 *)(param_1 + 0xf898) = 0x2001;
  }
  else {
    *(undefined4 *)(param_1 + 0xf898) = 0x7f00;
  }
  *(uint *)(param_1 + 0xca70 + *(int *)(param_1 + 0xca80) * 4) = uVar6;
  *(uint *)(param_1 + 0xca80) = *(int *)(param_1 + 0xca80) + 1U & 3;
  *(int *)(param_1 + 0xca88) = iVar7;
  *(uint *)(param_1 + 0xca84) = uVar6;
  FUN_0084b760(uVar6,iVar7);
  return;
}



/* ===== 84d740  FUN_0084d740  size=579 ===== */

void __fastcall FUN_0084d740(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  
  uVar2 = FUN_0084b5a0();
  uVar3 = *(uint *)(param_1 + 0xf868);
  if (uVar3 < 0x7600) {
    if (uVar3 < 0x5e00) {
      if (uVar3 < 0x3600) {
        if (uVar3 < 0xe00) {
          puVar8 = &DAT_00312a58;
          puVar7 = (undefined4 *)&DAT_00312a34;
          uVar5 = 4;
        }
        else {
          puVar8 = &DAT_00312aac;
          puVar7 = (undefined4 *)&DAT_00312a8c;
          uVar5 = 5;
        }
      }
      else {
        puVar8 = &DAT_00312b00;
        puVar7 = &DAT_00312ae0;
        uVar5 = 5;
      }
    }
    else {
      puVar8 = &DAT_00312b50;
      puVar7 = (undefined4 *)&DAT_00312b34;
      uVar5 = 6;
    }
  }
  else {
    puVar8 = &DAT_00312b9c;
    puVar7 = (undefined4 *)&DAT_00312b84;
    uVar5 = 8;
  }
  uVar3 = FUN_0084b7c0(uVar2,uVar5,puVar7,puVar8);
  uVar3 = uVar3 & 0xff;
  if (*(int *)(param_1 + 0xf884) == 0) {
    iVar4 = *(int *)(param_1 + 0xf880);
    *(int *)(param_1 + 0xf880) = iVar4 + 1;
    if ((0xf < iVar4) && (*(int *)(param_1 + 0xf88c) == 0)) {
      *(undefined4 *)(param_1 + 0xf884) = 1;
    }
  }
  else {
    if ((uVar3 == 0) && (0xfff < uVar2)) {
      uVar3 = 0x100;
    }
    uVar3 = uVar3 - 1;
    if (uVar3 == 0xffffffff) {
      uVar3 = FUN_0084b5a0();
      FUN_00854560(1);
      if ((uVar3 & 0x8000) != 0) {
        *(undefined4 *)(param_1 + 0xf884) = 0;
        *(undefined4 *)(param_1 + 0xf880) = 0;
        return;
      }
      FUN_00854560(1);
      puVar8 = &DAT_00312b00;
      puVar7 = &DAT_00312ae0;
      uVar6 = 5;
      uVar5 = FUN_0084b5a0(5,&DAT_00312ae0,&DAT_00312b00);
      iVar4 = FUN_0084b7c0(uVar5,uVar6,puVar7,puVar8);
      uVar2 = FUN_0084b5a0();
      FUN_00854560(5);
      FUN_0084b760(uVar2 >> 0xb | iVar4 << 5,((uVar3 & 0x4000) != 0) + '\x03');
      return;
    }
  }
  *(int *)(param_1 + 0xf890) = *(int *)(param_1 + 0xf890) + 0x10;
  uVar2 = *(int *)(param_1 + 0xf868) + uVar3;
  *(uint *)(param_1 + 0xf868) = uVar2 - (uVar2 >> 8);
  if (0xff < *(uint *)(param_1 + 0xf890)) {
    *(uint *)(param_1 + 0xf894) = *(uint *)(param_1 + 0xf894) >> 1;
    *(undefined4 *)(param_1 + 0xf890) = 0x90;
  }
  *(char *)(*(int *)(param_1 + 0xcc34) + *(int *)(param_1 + 0xca8c)) =
       (char)((uint)*(undefined4 *)(param_1 + 0xcc64 + uVar3 * 4) >> 8);
  *(int *)(param_1 + 0xca8c) = *(int *)(param_1 + 0xca8c) + 1;
  piVar1 = (int *)(param_1 + 0xcc40);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  *(int *)(param_1 + 0xcc44) = *(int *)(param_1 + 0xcc44) + -1 + (uint)(iVar4 != 0);
  uVar2 = *(uint *)(param_1 + 0xcc64 + uVar3 * 4);
  piVar1 = (int *)(param_1 + 0xec64 + (uVar2 & 0xff) * 4);
  iVar4 = *piVar1;
  uVar2 = uVar2 + 1;
  *piVar1 = iVar4 + 1;
  if (0xa1 < (uVar2 & 0xff)) {
    do {
      FUN_0084b6e0(param_1 + 0xcc64,param_1 + 0xec64);
      uVar2 = *(uint *)(param_1 + 0xcc64 + uVar3 * 4);
      piVar1 = (int *)(param_1 + 0xec64 + (uVar2 & 0xff) * 4);
      iVar4 = *piVar1;
      uVar2 = uVar2 + 1;
      *piVar1 = iVar4 + 1;
    } while (0xa1 < (uVar2 & 0xff));
  }
  *(undefined4 *)(param_1 + 0xcc64 + uVar3 * 4) = *(undefined4 *)(param_1 + 0xcc64 + iVar4 * 4);
  *(uint *)(param_1 + 0xcc64 + iVar4 * 4) = uVar2;
  return;
}



/* ===== 84d990  FUN_0084d990  size=170 ===== */

void __fastcall FUN_0084d990(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  
  puVar9 = &DAT_00312b00;
  puVar8 = &DAT_00312ae0;
  uVar7 = 5;
  uVar3 = FUN_0084b5a0(5,&DAT_00312ae0,&DAT_00312b00);
  iVar4 = FUN_0084b7c0(uVar3,uVar7,puVar8,puVar9);
  uVar2 = *(uint *)(param_1 + 0xd864 + iVar4 * 4);
  piVar1 = (int *)(param_1 + 0xf464 + (uVar2 & 0xff) * 4);
  *(uint *)(param_1 + 0xf864) = uVar2 >> 8;
  iVar6 = *piVar1;
  iVar5 = uVar2 + 1;
  *piVar1 = iVar6 + 1;
  if ((char)iVar5 == '\0') {
    do {
      FUN_0084b6e0(param_1 + 0xd864,param_1 + 0xf464);
      uVar2 = *(uint *)(param_1 + 0xd864 + iVar4 * 4);
      piVar1 = (int *)(param_1 + 0xf464 + (uVar2 & 0xff) * 4);
      *(uint *)(param_1 + 0xf864) = uVar2 >> 8;
      iVar6 = *piVar1;
      iVar5 = uVar2 + 1;
      *piVar1 = iVar6 + 1;
    } while ((char)iVar5 == '\0');
  }
  *(undefined4 *)(param_1 + 0xd864 + iVar4 * 4) = *(undefined4 *)(param_1 + 0xd864 + iVar6 * 4);
  *(int *)(param_1 + 0xd864 + iVar6 * 4) = iVar5;
  return;
}



/* ===== 84da40  FUN_0084da40  size=426 ===== */

void __fastcall FUN_0084da40(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0x200;
  puVar3 = (uint *)(param_1 + 0xe064);
  uVar4 = 2;
  do {
    uVar1 = uVar4 - 2;
    puVar3[-0x200] = (~uVar1 + 1 & 0xff) << 8;
    puVar3[0x200] = ~uVar1 + 1 & 0xff;
    puVar3[0x100] = uVar1;
    *puVar3 = uVar1;
    puVar3[-0x100] = uVar1;
    puVar3[-0x400] = uVar1;
    uVar2 = uVar4 - 1;
    puVar3[-0x300] = uVar1 * 0x100;
    puVar3[-0x500] = uVar1 * 0x100;
    puVar3[0x101] = uVar2;
    puVar3[1] = uVar2;
    puVar3[-0xff] = uVar2;
    puVar3[-0x3ff] = uVar2;
    puVar3[-0x1ff] = (~uVar2 + 1 & 0xff) << 8;
    puVar3[0x202] = ~uVar4 + 1 & 0xff;
    puVar3[-0x1fe] = (~uVar4 + 1 & 0xff) << 8;
    uVar1 = uVar4 + 1;
    puVar3[0x201] = ~uVar2 + 1 & 0xff;
    puVar3[-0x2ff] = uVar5 - 0x100;
    puVar3[-0x4ff] = uVar5 - 0x100;
    puVar3[0x102] = uVar4;
    puVar3[2] = uVar4;
    puVar3[-0xfe] = uVar4;
    puVar3[-0x3fe] = uVar4;
    puVar3[0x203] = ~uVar1 + 1 & 0xff;
    puVar3[0x103] = uVar1;
    puVar3[3] = uVar1;
    puVar3[-0xfd] = uVar1;
    puVar3[-0x3fd] = uVar1;
    puVar3[-0x2fe] = uVar5;
    puVar3[-0x4fe] = uVar5;
    puVar3[-0x2fd] = uVar5 + 0x100;
    puVar3[-0x4fd] = uVar5 + 0x100;
    puVar3[-0x1fd] = (~uVar1 + 1 & 0xff) << 8;
    uVar1 = uVar4 + 2;
    puVar3 = puVar3 + 4;
    uVar5 = uVar5 + 0x400;
    uVar4 = uVar4 + 4;
  } while (uVar1 < 0x100);
  _memset((void *)(param_1 + 0xec64),0,0x400);
  _memset((void *)(param_1 + 0xf064),0,0x400);
  _memset((void *)(param_1 + 0xf464),0,0x400);
  FUN_0084b6e0(param_1 + 0xd464,(void *)(param_1 + 0xf064));
  return;
}



/* ===== 84e210  FUN_0084e210  size=73 ===== */

int __thiscall FUN_0084e210(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x14));
  }
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 84e260  FUN_0084e260  size=99 ===== */

void __thiscall FUN_0084e260(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x18) != 0) {
    *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0xcc50);
    FUN_00854620(*(int *)(param_2 + 0x14) + 0x24,*(undefined4 *)(param_1 + 0xcc50));
    uVar1 = __allshr();
    FUN_00854620(*(int *)(param_2 + 0x14) + 0x28,uVar1);
    FUN_00855d90(param_2);
  }
  return;
}



/* ===== 84e2d0  FUN_0084e2d0  size=103 ===== */

void __thiscall FUN_0084e2d0(int param_1,uint param_2,uint param_3)

{
  if ((param_3 != param_2) && (*(undefined1 *)(param_1 + 0xcc4a) = 1, param_3 < param_2)) {
    FUN_0084bdc0(*(int *)(param_1 + 0xcc34) + param_2,-param_2 & 0x3fffff);
    FUN_0084bdc0(*(undefined4 *)(param_1 + 0xcc34),param_3);
    *(undefined1 *)(param_1 + 0xcc49) = 1;
    return;
  }
  FUN_0084bdc0(*(int *)(param_1 + 0xcc34) + param_2,param_3 - param_2);
  return;
}



/* ===== 84e340  FUN_0084e340  size=313 ===== */

void __fastcall FUN_0084e340(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x4c58) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x4c58));
    *(undefined4 *)(param_1 + 0x4c58) = 0;
  }
  *(undefined4 *)(param_1 + 0x4c5c) = 0;
  *(undefined4 *)(param_1 + 0x4c60) = 0;
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x4c64) = 0;
  if (*(int *)(param_1 + 0x4c44) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x4c40) + uVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x34) != 0) {
          FUN_00827a9d(*(int *)(iVar1 + 0x34));
        }
        if (*(int *)(iVar1 + 0x28) != 0) {
          FUN_00827a9d(*(int *)(iVar1 + 0x28));
        }
        if (*(int *)(iVar1 + 0x14) != 0) {
          FUN_00827a9d(*(int *)(iVar1 + 0x14));
        }
        FUN_008097be(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x4c44));
  }
  if (*(int *)(param_1 + 0x4c40) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x4c40));
    *(undefined4 *)(param_1 + 0x4c40) = 0;
  }
  *(undefined4 *)(param_1 + 0x4c44) = 0;
  *(undefined4 *)(param_1 + 0x4c48) = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x4c50) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x4c4c) + uVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x34) != 0) {
          FUN_00827a9d(*(int *)(iVar1 + 0x34));
        }
        if (*(int *)(iVar1 + 0x28) != 0) {
          FUN_00827a9d(*(int *)(iVar1 + 0x28));
        }
        if (*(int *)(iVar1 + 0x14) != 0) {
          FUN_00827a9d(*(int *)(iVar1 + 0x14));
        }
        FUN_008097be(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x4c50));
  }
  if (*(int *)(param_1 + 0x4c4c) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x4c4c));
    *(undefined4 *)(param_1 + 0x4c4c) = 0;
  }
  *(undefined4 *)(param_1 + 0x4c54) = 0;
  *(undefined4 *)(param_1 + 0x4c50) = 0;
  return;
}



/* ===== 84e480  FUN_0084e480  size=88 ===== */

void __thiscall FUN_0084e480(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  param_1[1] = param_1[1] + 1;
  uVar1 = param_1[1];
  uVar3 = param_1[2];
  if (uVar3 < uVar1) {
    uVar3 = (uVar3 >> 2) + 0x20 + uVar3;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = FUN_0082b544(*param_1,uVar3 * 4);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      FUN_00849ae0();
    }
    param_1[2] = uVar3;
  }
  *(undefined4 *)(*param_1 + -4 + param_1[1] * 4) = param_2;
  return;
}



/* ===== 84e4e0  FUN_0084e4e0  size=89 ===== */

void __thiscall FUN_0084e4e0(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  param_1[6] = param_2;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0xffffffff;
  iVar3 = 4;
  do {
    piVar2 = (int *)param_1[6];
    if (0x7fe2 < *piVar2) {
      FUN_0084bd30();
    }
    bVar1 = *(byte *)(piVar2[2] + *piVar2);
    *piVar2 = *piVar2 + 1;
    iVar3 = iVar3 + -1;
    param_1[1] = param_1[1] << 8 | (uint)bVar1;
  } while (iVar3 != 0);
  return;
}



/* ===== 84e540  FUN_0084e540  size=253 ===== */

uint __thiscall FUN_0084e540(int param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (0x7fe2 < (int)*param_2) {
    FUN_0084bd30();
  }
  bVar1 = *(byte *)(param_2[2] + *param_2);
  uVar3 = *param_2 + 1;
  bVar4 = bVar1 >> 5 & 1;
  *param_2 = uVar3;
  if (bVar4 == 0) {
    uVar5 = (uint)bVar1;
    if (*(int *)(param_1 + 0x4a8c) == 0) goto LAB_0084e60d;
  }
  else {
    if (0x7fe2 < (int)uVar3) {
      FUN_0084bd30();
    }
    bVar2 = *(byte *)(param_2[2] + *param_2);
    uVar3 = *param_2 + 1;
    *param_2 = uVar3;
    uVar5 = (uint)bVar2;
  }
  if ((bVar1 & 0x40) != 0) {
    if (0x7fe2 < (int)uVar3) {
      FUN_0084bd30();
    }
    bVar2 = *(byte *)(param_2[2] + *param_2);
    *param_2 = *param_2 + 1;
    *param_3 = (uint)bVar2;
  }
  uVar3 = FUN_0084e4e0(param_2);
  if (bVar4 != 0) {
    uVar6 = bVar1 & 0x1f;
    uVar7 = uVar6 + 1;
    if (0x10 < uVar7) {
      uVar7 = (uVar6 - 0x1f) + uVar7 * 2;
    }
    if (uVar7 == 1) {
      if (*(int *)(param_1 + 0x4a8c) != 0) {
        *(undefined4 *)(param_1 + 0x4a8c) = 0;
        uVar3 = FUN_00827a9d(*(undefined4 *)(param_1 + 0x4b38));
      }
LAB_0084e60d:
      return uVar3 & 0xffffff00;
    }
    FUN_0084b210(uVar5 + 1);
    FUN_0084c610(uVar7);
  }
  return (uint)(*(int *)(param_1 + 0x644) != 0);
}



/* ===== 84e640  FUN_0084e640  size=574 ===== */

uint __fastcall FUN_0084e640(int param_1)

{
  byte bVar1;
  byte bVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ushort *puVar7;
  char cVar8;
  
  psVar3 = *(short **)(param_1 + 0x644);
  if ((psVar3 <= *(short **)(param_1 + 0x4bdc)) || (*(short **)(param_1 + 0x4be4) < psVar3)) {
    return 0xffffffff;
  }
  if (*psVar3 == 1) {
    FUN_0084b430(param_1);
  }
  else if (((*(short **)(psVar3 + 2) <= *(short **)(param_1 + 0x4bdc)) ||
           (*(short **)(param_1 + 0x4be4) < *(short **)(psVar3 + 2))) ||
          (cVar8 = FUN_0084cdb0(param_1), cVar8 == '\0')) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 0x4a70) =
       *(int *)(param_1 + 0x4a70) + *(int *)(param_1 + 0x4a78) * *(int *)(param_1 + 0x4a7c);
  *(int *)(param_1 + 0x4a78) =
       (*(int *)(param_1 + 0x4a80) - *(int *)(param_1 + 0x4a7c)) * *(int *)(param_1 + 0x4a78);
  iVar4 = *(int *)(param_1 + 0x650);
joined_r0x0084e6c2:
  if (iVar4 != 0) {
    bVar1 = **(byte **)(param_1 + 0x650);
    if ((*(int *)(param_1 + 0x65c) == 0) &&
       (uVar5 = *(uint *)(*(byte **)(param_1 + 0x650) + 2), *(uint *)(param_1 + 0x4bdc) < uVar5)) {
      *(uint *)(param_1 + 0x64c) = uVar5;
      *(uint *)(param_1 + 0x644) = uVar5;
    }
    else {
      FUN_0084ca50();
      if (*(char *)(param_1 + 0xa6c) == '\0') {
        FUN_0084b580();
      }
    }
    do {
      uVar5 = *(uint *)(param_1 + 0x4a70);
      if (0xffffff < (uVar5 + *(uint *)(param_1 + 0x4a78) ^ uVar5)) {
        if (0x7fff < *(uint *)(param_1 + 0x4a78)) {
          return (uint)bVar1;
        }
        *(uint *)(param_1 + 0x4a78) = -uVar5 & 0x7fff;
      }
      piVar6 = *(int **)(param_1 + 0x4a88);
      if (0x7fe2 < *piVar6) {
        FUN_0084bd30();
      }
      bVar2 = *(byte *)(piVar6[2] + *piVar6);
      *piVar6 = *piVar6 + 1;
      *(int *)(param_1 + 0x4a78) = *(int *)(param_1 + 0x4a78) << 8;
      *(int *)(param_1 + 0x4a70) = *(int *)(param_1 + 0x4a70) << 8;
      *(uint *)(param_1 + 0x4a74) = *(int *)(param_1 + 0x4a74) << 8 | (uint)bVar2;
    } while( true );
  }
  do {
    uVar5 = *(uint *)(param_1 + 0x4a70);
    if (0xffffff < (uVar5 + *(uint *)(param_1 + 0x4a78) ^ uVar5)) {
      if (0x7fff < *(uint *)(param_1 + 0x4a78)) break;
      *(uint *)(param_1 + 0x4a78) = -uVar5 & 0x7fff;
    }
    piVar6 = *(int **)(param_1 + 0x4a88);
    if (0x7fe2 < *piVar6) {
      FUN_0084bd30();
    }
    bVar1 = *(byte *)(piVar6[2] + *piVar6);
    *piVar6 = *piVar6 + 1;
    *(int *)(param_1 + 0x4a78) = *(int *)(param_1 + 0x4a78) << 8;
    *(int *)(param_1 + 0x4a70) = *(int *)(param_1 + 0x4a70) << 8;
    *(uint *)(param_1 + 0x4a74) = *(int *)(param_1 + 0x4a74) << 8 | (uint)bVar1;
  } while( true );
  do {
    *(int *)(param_1 + 0x65c) = *(int *)(param_1 + 0x65c) + 1;
    puVar7 = *(ushort **)(*(int *)(param_1 + 0x644) + 8);
    *(ushort **)(param_1 + 0x644) = puVar7;
    if (puVar7 <= *(ushort **)(param_1 + 0x4bdc)) {
      return 0xffffffff;
    }
    if (*(ushort **)(param_1 + 0x4be4) < puVar7) {
      return 0xffffffff;
    }
  } while ((uint)*puVar7 == *(uint *)(param_1 + 0x654));
  cVar8 = FUN_0084d020(param_1);
  if (cVar8 == '\0') {
    return 0xffffffff;
  }
  *(int *)(param_1 + 0x4a70) =
       *(int *)(param_1 + 0x4a70) + *(int *)(param_1 + 0x4a78) * *(int *)(param_1 + 0x4a7c);
  *(int *)(param_1 + 0x4a78) =
       (*(int *)(param_1 + 0x4a80) - *(int *)(param_1 + 0x4a7c)) * *(int *)(param_1 + 0x4a78);
  iVar4 = *(int *)(param_1 + 0x650);
  goto joined_r0x0084e6c2;
}



/* ===== 84e890  FUN_0084e890  size=221 ===== */

int __thiscall FUN_0084e890(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f5fc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00854520(DAT_003115e0 ^ (uint)&stack0xffffffe8);
  *(undefined4 *)(param_1 + 0x4a9c) = 0;
  *(undefined4 *)(param_1 + 0x654) = 0;
  *(undefined4 *)(param_1 + 0x65c) = 0;
  *(undefined4 *)(param_1 + 0x658) = 0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  FUN_00854580();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00854520();
  *(undefined4 *)(param_1 + 0x4c40) = 0;
  *(undefined4 *)(param_1 + 0x4c44) = 0;
  *(undefined4 *)(param_1 + 0x4c48) = 0;
  *(undefined4 *)(param_1 + 0x4c4c) = 0;
  *(undefined4 *)(param_1 + 0x4c50) = 0;
  *(undefined4 *)(param_1 + 0x4c54) = 0;
  *(undefined4 *)(param_1 + 0x4c58) = 0;
  *(undefined4 *)(param_1 + 0x4c5c) = 0;
  *(undefined4 *)(param_1 + 0x4c60) = 0;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0xcc34) = 0;
  *(undefined1 *)(param_1 + 0xcc38) = 0;
  *(undefined1 *)(param_1 + 0xcc48) = 0;
  *(undefined1 *)(param_1 + 0xcc49) = 0;
  *(undefined1 *)(param_1 + 0xcc4a) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 84e970  FUN_0084e970  size=238 ===== */

void __fastcall FUN_0084e970(int param_1)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &DAT_002f6039;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 6;
  if ((*(int *)(param_1 + 0xcc34) != 0) && (*(char *)(param_1 + 0xcc38) == '\0')) {
    FUN_008097be(*(int *)(param_1 + 0xcc34),DAT_003115e0 ^ (uint)&stack0xffffffec);
  }
  FUN_0084e340();
  if (*(int *)(param_1 + 0x4c58) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x4c58));
  }
  if (*(int *)(param_1 + 0x4c4c) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x4c4c));
  }
  if (*(int *)(param_1 + 0x4c40) != 0) {
    FUN_00827a9d(*(int *)(param_1 + 0x4c40));
  }
  local_4._0_1_ = 2;
  FUN_00854550();
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_008545a0();
  if (*(int *)(param_1 + 0x4a9c) != 0) {
    *(undefined4 *)(param_1 + 0x4a9c) = 0;
    FUN_00827a9d(*(undefined4 *)(param_1 + 0x4b48));
  }
  local_4 = 0xffffffff;
  FUN_00854550();
  ExceptionList = local_c;
  return;
}



/* ===== 84ea60  FUN_0084ea60  size=94 ===== */

int __fastcall FUN_0084ea60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0084e640();
  if (iVar1 == -1) {
    if (*(int *)(param_1 + 0x4a9c) != 0) {
      *(undefined4 *)(param_1 + 0x4a9c) = 0;
      FUN_00827a9d(*(undefined4 *)(param_1 + 0x4b48));
    }
    FUN_0084b210(1);
    FUN_0084c610(2);
    *(undefined4 *)(param_1 + 0xcc30) = 0;
  }
  return iVar1;
}



/* ===== 84eac0  FUN_0084eac0  size=41 ===== */

void __fastcall FUN_0084eac0(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* ===== 84eaf0  FUN_0084eaf0  size=1501 ===== */

void __fastcall FUN_0084eaf0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_10;
  uint uStack_c;
  
  uVar3 = *(uint *)(param_1 + 0xca90);
  uVar2 = *(int *)(param_1 + 0xca8c) - uVar3 & 0x3fffff;
  local_10 = 0;
  if (*(int *)(param_1 + 0x4c50) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x4c4c) + local_10 * 4);
      if (puVar1 != (uint *)0x0) {
        if ((char)puVar1[3] == '\0') {
          uVar6 = *puVar1;
          uVar9 = puVar1[1];
          if ((uVar6 - uVar3 & 0x3fffff) < uVar2) {
            if (uVar3 != uVar6) {
              FUN_0084e2d0(uVar3,uVar6);
              uVar2 = *(int *)(param_1 + 0xca8c) - uVar6 & 0x3fffff;
              uVar3 = uVar6;
            }
            if (uVar2 < uVar9) {
              if (local_10 < *(uint *)(param_1 + 0x4c50)) {
                do {
                  iVar4 = *(int *)(*(int *)(param_1 + 0x4c4c) + local_10 * 4);
                  if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) != '\0')) {
                    *(undefined1 *)(iVar4 + 0xc) = 0;
                  }
                  local_10 = local_10 + 1;
                } while (local_10 < *(uint *)(param_1 + 0x4c50));
              }
              *(uint *)(param_1 + 0xca90) = uVar3;
              return;
            }
            uVar3 = uVar9 + uVar6 & 0x3fffff;
            if ((uVar6 < uVar3) || (uVar3 == 0)) {
              iVar4 = *(int *)(param_1 + 0xcc34) + uVar6;
              iVar8 = 0;
            }
            else {
              iVar8 = 0x400000 - uVar6;
              FUN_008546f0(0,*(int *)(param_1 + 0xcc34) + uVar6,iVar8);
              iVar4 = *(int *)(param_1 + 0xcc34);
              uVar9 = uVar3;
            }
            FUN_008546f0(iVar8,iVar4,uVar9);
            iVar4 = *(int *)(*(int *)(param_1 + 0x4c40) + puVar1[4] * 4);
            uVar2 = *(uint *)(iVar4 + 0x2c);
            if (0x40 < uVar2) {
              if (puVar1[0xc] < uVar2) {
                FUN_00843360(uVar2 - puVar1[0xb]);
              }
              else {
                puVar1[0xb] = uVar2;
              }
              FUN_0082e350(puVar1[10] + 0x40,*(int *)(iVar4 + 0x28) + 0x40,
                           *(int *)(iVar4 + 0x2c) + -0x40);
            }
            FUN_0084e260(puVar1 + 5);
            uVar2 = puVar1[0xb];
            if (uVar2 < 0x41) {
              if (*(int *)(iVar4 + 0x28) != 0) {
                FUN_00827a9d(*(int *)(iVar4 + 0x28));
                *(undefined4 *)(iVar4 + 0x28) = 0;
              }
              *(undefined4 *)(iVar4 + 0x2c) = 0;
              *(undefined4 *)(iVar4 + 0x30) = 0;
            }
            else {
              if (*(uint *)(iVar4 + 0x2c) < uVar2) {
                if (*(uint *)(iVar4 + 0x30) < uVar2) {
                  FUN_00843360(uVar2 - *(int *)(iVar4 + 0x2c));
                }
                else {
                  *(uint *)(iVar4 + 0x2c) = uVar2;
                }
              }
              FUN_0082e350(*(int *)(iVar4 + 0x28) + 0x40,puVar1[10] + 0x40,puVar1[0xb] - 0x40);
            }
            iVar4 = *(int *)(*(int *)(param_1 + 0x4c4c) + local_10 * 4);
            uVar2 = puVar1[0x17];
            uVar9 = puVar1[0x18];
            if (iVar4 != 0) {
              if (*(int *)(iVar4 + 0x34) != 0) {
                FUN_00827a9d(*(int *)(iVar4 + 0x34));
              }
              if (*(int *)(iVar4 + 0x28) != 0) {
                FUN_00827a9d(*(int *)(iVar4 + 0x28));
              }
              if (*(int *)(iVar4 + 0x14) != 0) {
                FUN_00827a9d(*(int *)(iVar4 + 0x14));
              }
              FUN_008097be(iVar4);
            }
            uStack_c = local_10 + 1;
            *(undefined4 *)(*(int *)(param_1 + 0x4c4c) + local_10 * 4) = 0;
            if (uStack_c < *(uint *)(param_1 + 0x4c50)) {
              do {
                puVar1 = *(uint **)(*(int *)(param_1 + 0x4c4c) + 4 + local_10 * 4);
                if ((((puVar1 == (uint *)0x0) || (*puVar1 != uVar6)) || (puVar1[1] != uVar9)) ||
                   ((char)puVar1[3] != '\0')) break;
                FUN_008546f0(0,uVar2,uVar9);
                iVar4 = *(int *)(*(int *)(param_1 + 0x4c40) + puVar1[4] * 4);
                uVar2 = *(uint *)(iVar4 + 0x2c);
                if (0x40 < uVar2) {
                  uVar9 = puVar1[0xc];
                  puVar1[0xb] = uVar2;
                  if (uVar9 < uVar2) {
                    uVar9 = (uVar9 >> 2) + 0x20 + uVar9;
                    if (uVar2 <= uVar9) {
                      uVar2 = uVar9;
                    }
                    uVar9 = FUN_0082b544(puVar1[10],uVar2);
                    puVar1[10] = uVar9;
                    if (uVar9 == 0) {
                      FUN_00849ae0();
                    }
                    puVar1[0xc] = uVar2;
                  }
                  FUN_0082e350(puVar1[10] + 0x40,*(int *)(iVar4 + 0x28) + 0x40,
                               *(int *)(iVar4 + 0x2c) + -0x40);
                }
                if (puVar1[0xb] != 0) {
                  puVar1[0x16] = *(uint *)(param_1 + 0xcc50);
                  FUN_00854620(puVar1[10] + 0x24,*(undefined4 *)(param_1 + 0xcc50));
                  uVar5 = __allshr();
                  FUN_00854620(puVar1[10] + 0x28,uVar5);
                  FUN_00855d90(puVar1 + 5);
                }
                uVar2 = puVar1[0xb];
                if (uVar2 < 0x41) {
                  if (*(int *)(iVar4 + 0x28) != 0) {
                    FUN_00827a9d(*(int *)(iVar4 + 0x28));
                    *(undefined4 *)(iVar4 + 0x28) = 0;
                  }
                  *(undefined4 *)(iVar4 + 0x2c) = 0;
                  *(undefined4 *)(iVar4 + 0x30) = 0;
                }
                else {
                  if (*(uint *)(iVar4 + 0x2c) < uVar2) {
                    if (*(uint *)(iVar4 + 0x30) < uVar2) {
                      FUN_00843360(uVar2 - *(int *)(iVar4 + 0x2c));
                    }
                    else {
                      *(uint *)(iVar4 + 0x2c) = uVar2;
                    }
                  }
                  FUN_0082e350(*(int *)(iVar4 + 0x28) + 0x40,puVar1[10] + 0x40,puVar1[0xb] - 0x40);
                }
                uVar2 = puVar1[0x17];
                uVar9 = puVar1[0x18];
                iVar4 = *(int *)(*(int *)(param_1 + 0x4c4c) + 4 + local_10 * 4);
                uStack_c = uStack_c + 1;
                local_10 = local_10 + 1;
                if (iVar4 != 0) {
                  if (*(int *)(iVar4 + 0x34) != 0) {
                    FUN_00827a9d(*(int *)(iVar4 + 0x34));
                  }
                  if (*(int *)(iVar4 + 0x28) != 0) {
                    FUN_00827a9d(*(int *)(iVar4 + 0x28));
                  }
                  if (*(int *)(iVar4 + 0x14) != 0) {
                    FUN_00827a9d(*(int *)(iVar4 + 0x14));
                  }
                  FUN_008097be(iVar4);
                }
                *(undefined4 *)(*(int *)(param_1 + 0x4c4c) + local_10 * 4) = 0;
              } while (uStack_c < *(uint *)(param_1 + 0x4c50));
            }
            FUN_0084ae10(uVar2,uVar9);
            puVar1 = (uint *)(param_1 + 0xcc50);
            uVar2 = *puVar1;
            *puVar1 = *puVar1 + uVar9;
            *(int *)(param_1 + 0xcc54) = *(int *)(param_1 + 0xcc54) + (uint)CARRY4(uVar2,uVar9);
            *(undefined1 *)(param_1 + 0xcc4a) = 1;
            uVar2 = *(int *)(param_1 + 0xca8c) - uVar3 & 0x3fffff;
          }
        }
        else {
          *(undefined1 *)(puVar1 + 3) = 0;
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0x4c50));
  }
  uVar2 = *(uint *)(param_1 + 0xca8c);
  if ((uVar2 != uVar3) && (*(undefined1 *)(param_1 + 0xcc4a) = 1, uVar2 < uVar3)) {
    iVar4 = *(int *)(param_1 + 0xcc54);
    uVar6 = *(uint *)(param_1 + 0xcc40);
    iVar8 = *(int *)(param_1 + 0xcc44);
    uVar9 = -uVar3 & 0x3fffff;
    if ((iVar4 <= iVar8) && ((iVar4 < iVar8 || (*(uint *)(param_1 + 0xcc50) < uVar6)))) {
      uVar7 = uVar6 - *(uint *)(param_1 + 0xcc50);
      uVar6 = (iVar8 - iVar4) - (uint)(uVar6 < *(uint *)(param_1 + 0xcc50));
      if ((0 < (int)uVar6) || ((uVar6 < 0x80000000 && (uVar9 <= uVar7)))) {
        uVar7 = uVar9;
      }
      FUN_0084ae10(*(int *)(param_1 + 0xcc34) + uVar3,uVar7);
      puVar1 = (uint *)(param_1 + 0xcc50);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + uVar9;
      *(int *)(param_1 + 0xcc54) = *(int *)(param_1 + 0xcc54) + (uint)CARRY4(uVar3,uVar9);
    }
    iVar4 = *(int *)(param_1 + 0xcc54);
    iVar8 = *(int *)(param_1 + 0xcc44);
    uVar3 = *(uint *)(param_1 + 0xcc50);
    uVar6 = *(uint *)(param_1 + 0xcc40);
    if ((iVar4 <= iVar8) && ((iVar4 < iVar8 || (uVar3 < uVar6)))) {
      uVar7 = (iVar8 - iVar4) - (uint)(uVar6 < uVar3);
      uVar9 = uVar2;
      if (((int)uVar7 < 1) && ((0x7fffffff < uVar7 || (uVar6 - uVar3 < uVar2)))) {
        uVar9 = uVar6 - uVar3;
      }
      FUN_0084ae10(*(undefined4 *)(param_1 + 0xcc34),uVar9);
      puVar1 = (uint *)(param_1 + 0xcc50);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + uVar2;
      *(int *)(param_1 + 0xcc54) = *(int *)(param_1 + 0xcc54) + (uint)CARRY4(uVar3,uVar2);
    }
    *(undefined1 *)(param_1 + 0xcc49) = 1;
    *(undefined4 *)(param_1 + 0xca90) = *(undefined4 *)(param_1 + 0xca8c);
    return;
  }
  iVar4 = *(int *)(param_1 + 0xcc54);
  iVar8 = *(int *)(param_1 + 0xcc44);
  uVar2 = uVar2 - uVar3;
  uVar6 = *(uint *)(param_1 + 0xcc40);
  if ((iVar4 <= iVar8) && ((iVar4 < iVar8 || (*(uint *)(param_1 + 0xcc50) < uVar6)))) {
    uVar9 = uVar6 - *(uint *)(param_1 + 0xcc50);
    uVar6 = (iVar8 - iVar4) - (uint)(uVar6 < *(uint *)(param_1 + 0xcc50));
    if ((0 < (int)uVar6) || ((uVar6 < 0x80000000 && (uVar2 <= uVar9)))) {
      uVar9 = uVar2;
    }
    FUN_0084ae10(*(int *)(param_1 + 0xcc34) + uVar3,uVar9);
    puVar1 = (uint *)(param_1 + 0xcc50);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + uVar2;
    *(int *)(param_1 + 0xcc54) = *(int *)(param_1 + 0xcc54) + (uint)CARRY4(uVar3,uVar2);
  }
  *(undefined4 *)(param_1 + 0xca90) = *(undefined4 *)(param_1 + 0xca8c);
  return;
}



/* ===== 84f0d0  FUN_0084f0d0  size=916 ===== */

void __fastcall FUN_0084f0d0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int local_1b0;
  byte local_1ac [20];
  int local_198 [74];
  undefined1 local_6d [60];
  undefined1 local_31 [17];
  undefined1 local_20 [28];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_1b0;
  if ((param_1[0x32a5] + -0x19 < *param_1) && (cVar4 = FUN_0084bd30(), cVar4 == '\0')) {
    FUN_00827616();
    return;
  }
  FUN_00854560(-param_1[1] & 7);
  uVar5 = FUN_0084b5a0();
  if ((uVar5 & 0x8000) != 0) {
    param_1[0x330c] = 1;
    FUN_0084e540(param_1,param_1 + 0x12ff);
    FUN_00827616();
    return;
  }
  uVar10 = 0;
  param_1[0x330c] = 0;
  param_1[0x3317] = 0;
  param_1[0x3318] = 0;
  if ((uVar5 & 0x4000) == 0) {
    _memset(param_1 + 0x32a7,0,0x194);
  }
  FUN_00854560(2);
  do {
    uVar5 = FUN_0084b5a0();
    FUN_00854560(4);
    bVar7 = (byte)(uVar5 >> 0xc);
    if ((uVar5 >> 0xc & 0xff) == 0xf) {
      uVar5 = FUN_0084b5a0();
      uVar5 = uVar5 >> 0xc & 0xff;
      FUN_00854560(4);
      if (uVar5 == 0) {
        local_1ac[uVar10] = bVar7;
      }
      else {
        iVar8 = uVar5 + 2;
        if (iVar8 != 0) {
          do {
            iVar8 = iVar8 + -1;
            if (0x13 < uVar10) break;
            local_1ac[uVar10] = 0;
            uVar10 = uVar10 + 1;
          } while (0 < iVar8);
        }
        uVar10 = uVar10 - 1;
      }
    }
    else {
      local_1ac[uVar10] = bVar7;
    }
    uVar10 = uVar10 + 1;
  } while ((int)uVar10 < 0x14);
  puVar1 = (uint *)(param_1 + 0x2c4f);
  FUN_0084be30(local_1ac,puVar1,0x14);
  local_1b0 = 0;
  iVar8 = 0;
  do {
    if ((param_1[0x32a5] + -5 < *param_1) && (cVar4 = FUN_0084bd30(), cVar4 == '\0'))
    goto LAB_0084f44b;
    iVar2 = *param_1;
    iVar12 = param_1[2] + iVar2;
    iVar3 = param_1[0x2c70];
    uVar5 = (uint3)(CONCAT21(CONCAT11(*(undefined1 *)(param_1[2] + iVar2),
                                      *(undefined1 *)(iVar12 + 1)),*(undefined1 *)(iVar12 + 2)) >>
                   (8U - (char)param_1[1] & 0x1f)) & 0xfffe;
    if (uVar5 < (uint)param_1[iVar3 + 0x2c50]) {
      uVar5 = uVar5 >> (0x10U - (char)iVar3 & 0x1f);
      uVar10 = (uint)*(byte *)(uVar5 + 0x88 + (int)puVar1) + param_1[1];
      *param_1 = (uVar10 >> 3) + iVar2;
      param_1[1] = uVar10 & 7;
      iVar12 = param_1[uVar5 + 0x2d71];
    }
    else {
      uVar11 = iVar3 + 1;
      uVar10 = 0xf;
      if (uVar11 < 0xf) {
        puVar6 = (uint *)(param_1 + iVar3 + 0x2c51);
        do {
          uVar10 = uVar11;
          if (uVar5 < *puVar6) break;
          uVar11 = uVar11 + 1;
          puVar6 = puVar6 + 1;
          uVar10 = 0xf;
        } while (uVar11 < 0xf);
      }
      iVar8 = param_1[1];
      param_1[1] = iVar8 + uVar10 & 7;
      *param_1 = (iVar8 + uVar10 >> 3) + *param_1;
      uVar5 = (uVar5 - puVar1[uVar10] >> (0x10U - (char)uVar10 & 0x1f)) + param_1[uVar10 + 0x2c60];
      if (*puVar1 <= uVar5) {
        uVar5 = 0;
      }
      iVar12 = param_1[uVar5 + 0x3171];
      iVar8 = local_1b0;
    }
    if (iVar12 < 0x10) {
      *(byte *)((int)local_198 + iVar8) =
           *(char *)((int)param_1 + iVar8 + 0xca9c) + (char)iVar12 & 0xf;
      iVar8 = iVar8 + 1;
      local_1b0 = iVar8;
    }
    else if (iVar12 < 0x12) {
      if (iVar12 == 0x10) {
        uVar5 = FUN_0084b5a0();
        iVar12 = (uVar5 >> 0xd) + 3;
        uVar14 = 3;
      }
      else {
        uVar5 = FUN_0084b5a0();
        iVar12 = (uVar5 >> 9) + 0xb;
        uVar14 = 7;
      }
      FUN_00854560(uVar14);
      if (iVar12 != 0) {
        do {
          iVar12 = iVar12 + -1;
          if (0x193 < iVar8) goto LAB_0084f3c3;
          *(byte *)((int)local_198 + iVar8) = local_1ac[iVar8 + 0x13];
          iVar8 = iVar8 + 1;
          local_1b0 = iVar8;
        } while (0 < iVar12);
      }
    }
    else {
      if (iVar12 == 0x12) {
        uVar5 = FUN_0084b5a0();
        iVar12 = (uVar5 >> 0xd) + 3;
        uVar14 = 3;
      }
      else {
        uVar5 = FUN_0084b5a0();
        iVar12 = (uVar5 >> 9) + 0xb;
        uVar14 = 7;
      }
      FUN_00854560(uVar14);
      if (iVar12 != 0) {
        do {
          iVar12 = iVar12 + -1;
          if (0x193 < iVar8) goto LAB_0084f3c3;
          *(undefined1 *)((int)local_198 + iVar8) = 0;
          iVar8 = iVar8 + 1;
          local_1b0 = iVar8;
        } while (0 < iVar12);
      }
    }
  } while (iVar8 < 0x194);
LAB_0084f3c3:
  *(undefined1 *)(param_1 + 0x131a) = 1;
  if (*param_1 <= param_1[0x32a5]) {
    FUN_0084be30(local_198,param_1 + 0x131b,299);
    FUN_0084be30(local_6d,param_1 + 0x1968,0x3c);
    FUN_0084be30(local_31,param_1 + 0x1fb5,0x11);
    FUN_0084be30(local_20,param_1 + 0x2602,0x1c);
    piVar9 = local_198;
    piVar13 = param_1 + 0x32a7;
    for (iVar8 = 0x65; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar13 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar13 = piVar13 + 1;
    }
  }
LAB_0084f44b:
  FUN_00827616();
  return;
}



/* ===== 84f470  FUN_0084f470  size=258 ===== */

void __thiscall FUN_0084f470(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x131a) = 0;
    param_1[0x329c] = 0;
    param_1[0x329d] = 0;
    param_1[0x329e] = 0;
    param_1[0x329f] = 0;
    param_1[0x32a0] = 0;
    param_1[0x32a2] = 0;
    param_1[0x32a1] = 0;
    _memset(param_1 + 0x32a7,0,0x194);
    _memset(param_1 + 0x131b,0,0x1934);
    _memset(param_1 + 0x1968,0,0x1934);
    _memset(param_1 + 0x1fb5,0,0x1934);
    _memset(param_1 + 0x2602,0,0x1934);
    _memset(param_1 + 0x2c4f,0,0x1934);
    param_1[0x32a4] = 0;
    param_1[0x32a3] = 0;
    param_1[0x12ff] = 2;
    param_1[0x330c] = 0;
    FUN_0084e340();
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[0x3314] = 0;
  param_1[0x3315] = 0;
  param_1[0x32a5] = 0;
  param_1[0x32a6] = 0;
  FUN_0084b930(param_2);
  return;
}



/* ===== 84f580  FUN_0084f580  size=482 ===== */

void __thiscall FUN_0084f580(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  
  if ((char)param_1[0x3312] == '\0') {
    FUN_0084f470(param_2);
    FUN_0084b660(param_2);
    FUN_0084bd30();
    if (param_2 == '\0') {
      FUN_0084da40();
      param_1[0x32a3] = 0;
    }
    else {
      param_1[0x32a3] = param_1[0x32a4];
    }
    piVar1 = param_1 + 0x3310;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    param_1[0x3311] = param_1[0x3311] + -1 + (uint)(iVar2 != 0);
  }
  else {
    param_1[0x32a3] = param_1[0x32a4];
  }
  if (-1 < param_1[0x3311]) {
    FUN_0084d990();
    param_1[0x3e23] = 8;
    iVar2 = param_1[0x3311];
    while (-1 < iVar2) {
      do {
        param_1[0x32a3] = param_1[0x32a3] & 0x3fffff;
        if ((param_1[0x32a5] + -0x1e < *param_1) && (cVar3 = FUN_0084bd30(), cVar3 == '\0'))
        goto LAB_0084f75a;
        if (((param_1[0x32a4] - param_1[0x32a3] & 0x3fffffU) < 0x10e) &&
           ((param_1[0x32a4] != param_1[0x32a3] && (FUN_0084b5d0(), (char)param_1[0x3312] != '\0')))
           ) {
          return;
        }
        if (param_1[0x3e21] == 0) {
          piVar1 = param_1 + 0x3e23;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            FUN_0084d990();
            param_1[0x3e23] = 7;
          }
          iVar2 = param_1[0x3e19];
          if ((char)iVar2 < '\0') {
            param_1[0x3e19] = iVar2 * 2;
            if ((uint)param_1[0x3e25] <= (uint)param_1[0x3e24]) goto LAB_0084f69f;
LAB_0084f6e0:
            FUN_0084d4c0();
          }
          else {
            piVar1 = param_1 + 0x3e23;
            *piVar1 = *piVar1 + -1;
            param_1[0x3e19] = iVar2 * 2;
            if (*piVar1 < 0) {
              FUN_0084d990();
              param_1[0x3e23] = 7;
            }
            iVar2 = param_1[0x3e19];
            if ((char)iVar2 < '\0') {
              param_1[0x3e19] = iVar2 * 2;
              if ((uint)param_1[0x3e25] <= (uint)param_1[0x3e24]) goto LAB_0084f6e0;
              FUN_0084d740();
            }
            else {
              param_1[0x3e19] = iVar2 * 2;
              FUN_0084d1b0();
            }
          }
        }
        else {
LAB_0084f69f:
          FUN_0084d740();
        }
        iVar2 = param_1[0x3311];
      } while (0 < iVar2);
    }
  }
LAB_0084f75a:
  FUN_0084b5d0();
  return;
}



/* ===== 84fe40  FUN_0084fe40  size=183 ===== */

void __thiscall FUN_0084fe40(int param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 == 0) {
    _Dst = (void *)FUN_0080978f(0x400000);
    *(void **)(param_1 + 0xcc34) = _Dst;
    _memset(_Dst,0,0x400000);
  }
  else {
    *(int *)(param_1 + 0xcc34) = param_2;
    *(undefined1 *)(param_1 + 0xcc38) = 1;
  }
  FUN_0084f470(0);
  *(undefined4 *)(param_1 + 0xf87c) = 0;
  *(undefined4 *)(param_1 + 0xf880) = 0;
  *(undefined4 *)(param_1 + 0xf878) = 0;
  *(undefined4 *)(param_1 + 0xf874) = 0;
  *(undefined4 *)(param_1 + 0xf870) = 0;
  *(undefined4 *)(param_1 + 0xf86c) = 0;
  *(undefined4 *)(param_1 + 0xf868) = 0x3500;
  *(undefined4 *)(param_1 + 0xf898) = 0x2001;
  *(undefined4 *)(param_1 + 0xf894) = 0x80;
  *(undefined4 *)(param_1 + 0xf890) = 0x80;
  *(undefined4 *)(param_1 + 0xf88c) = 0;
  *(undefined4 *)(param_1 + 0xf864) = 0;
  *(undefined4 *)(param_1 + 0xf884) = 0;
  *(undefined4 *)(param_1 + 0xf888) = 0;
  *(undefined4 *)(param_1 + 0xca94) = 0;
  FUN_0084da40();
  return;
}



/* ===== 84ff00  FUN_0084ff00  size=135 ===== */

undefined4 __fastcall FUN_0084ff00(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  bool bVar8;
  
  iVar2 = *param_1;
  puVar1 = (undefined1 *)(param_1[2] + iVar2);
  iVar3 = param_1[1];
  uVar4 = CONCAT21(CONCAT11(*puVar1,*(undefined1 *)(param_1[2] + 1 + iVar2)),puVar1[2]) >>
          (8U - (char)iVar3 & 0x1f);
  bVar8 = (uVar4 & 0x8000) == 0;
  if (bVar8) {
    bVar5 = (byte)((uVar4 & 0xffff) >> 0xe) & 1;
    uVar7 = iVar3 + 2;
  }
  else {
    bVar5 = 1;
    uVar7 = iVar3 + 1;
  }
  *param_1 = (uVar7 >> 3) + iVar2;
  param_1[1] = uVar7 & 7;
  *(bool *)(param_1 + 0x131a) = bVar5 == 0;
  if (bVar8) {
    return 0;
  }
  if ((bVar5 != 0) && (cVar6 = FUN_0084f0d0(), cVar6 == '\0')) {
    return 0;
  }
  return 1;
}



/* ===== 84ff90  FUN_0084ff90  size=1540 ===== */

undefined4 __thiscall FUN_0084ff90(int param_1,byte param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  uint *puVar11;
  uint uVar12;
  int iStack_20;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f6068;
  local_c = ExceptionList;
  uVar3 = DAT_003115e0 ^ (uint)&stack0xffffffc8;
  ExceptionList = &local_c;
  piVar1 = (int *)(param_1 + 0x4c34);
  *(undefined4 *)(param_1 + 0x4c38) = 0;
  *piVar1 = 0;
  if (0x8000 < param_4) {
    param_4 = 0x8000;
  }
  FUN_0082e350(*(undefined4 *)(param_1 + 0x4c3c),param_3,param_4,uVar3);
  FUN_00854600();
  if ((param_2 & 0x80) == 0) {
    uVar3 = *(uint *)(param_1 + 0x4c64);
  }
  else {
    iVar4 = FUN_00854630(piVar1);
    if (iVar4 == 0) {
      FUN_0084e340();
      uVar3 = 0;
    }
    else {
      uVar3 = iVar4 - 1;
    }
  }
  uVar12 = *(uint *)(param_1 + 0x4c44);
  if ((uVar12 < uVar3) || (*(uint *)(param_1 + 0x4c5c) < uVar3)) {
LAB_008500a5:
    uVar6 = 0;
  }
  else {
    *(uint *)(param_1 + 0x4c64) = uVar3;
    puVar5 = (uint *)FUN_0080978f(100);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[10] = 0;
      puVar5[0xb] = 0;
      puVar5[0xc] = 0;
      puVar5[0xd] = 0;
      puVar5[0xe] = 0;
      puVar5[0xf] = 0;
      puVar5[8] = 0;
      puVar5[0x18] = 0;
      puVar5[9] = 0;
    }
    if (uVar3 != uVar12) {
      iStack_20 = *(int *)(*(int *)(param_1 + 0x4c40) + uVar3 * 4);
      puVar5[4] = uVar3;
      *(int *)(iStack_20 + 8) = *(int *)(iStack_20 + 8) + 1;
      puVar11 = (uint *)(iStack_20 + 8);
    }
    else {
      if (0x400 < uVar3) {
        if (puVar5 != (uint *)0x0) {
          FUN_0084e210(1);
        }
        goto LAB_008500a5;
      }
      FUN_0084c0a0(1);
      iVar4 = FUN_0080978f(100);
      if (iVar4 == 0) {
        iStack_20 = 0;
      }
      else {
        iStack_20 = FUN_0084eac0();
      }
      *(int *)(*(int *)(param_1 + 0x4c40) + -4 + *(int *)(param_1 + 0x4c44) * 4) = iStack_20;
      puVar5[4] = *(int *)(param_1 + 0x4c44) - 1;
      FUN_0084e480(0);
      puVar11 = (uint *)(iStack_20 + 8);
      *puVar11 = 0;
    }
    iVar4 = 0;
    uVar7 = 0;
    if (*(int *)(param_1 + 0x4c50) == 0) {
LAB_00850186:
      FUN_0084c0a0(1);
      iVar4 = 1;
    }
    else {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x4c4c) + (uVar7 - iVar4) * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x4c4c) + uVar7 * 4);
        if (*(int *)(*(int *)(param_1 + 0x4c4c) + uVar7 * 4) == 0) {
          iVar4 = iVar4 + 1;
        }
        if (0 < iVar4) {
          *(undefined4 *)(*(int *)(param_1 + 0x4c4c) + uVar7 * 4) = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x4c50));
      if (iVar4 == 0) goto LAB_00850186;
    }
    *(uint **)(*(int *)(param_1 + 0x4c4c) + (*(int *)(param_1 + 0x4c50) - iVar4) * 4) = puVar5;
    puVar5[2] = *puVar11;
    uVar7 = FUN_00854630(piVar1);
    if ((param_2 & 0x40) != 0) {
      uVar7 = uVar7 + 0x102;
    }
    *puVar5 = *(int *)(param_1 + 0xca8c) + uVar7 & 0x3fffff;
    if ((param_2 & 0x20) == 0) {
      if (uVar3 < *(uint *)(param_1 + 0x4c5c)) {
        uVar8 = *(uint *)(*(int *)(param_1 + 0x4c58) + uVar3 * 4);
      }
      else {
        uVar8 = 0;
      }
      puVar5[1] = uVar8;
    }
    else {
      uVar8 = FUN_00854630(piVar1);
      puVar5[1] = uVar8;
      *(uint *)(*(int *)(param_1 + 0x4c58) + uVar3 * 4) = uVar8;
    }
    if ((*(int *)(param_1 + 0xca90) == *(int *)(param_1 + 0xca8c)) ||
       (uVar7 < (*(int *)(param_1 + 0xca90) - *(int *)(param_1 + 0xca8c) & 0x3fffffU))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(puVar5 + 3) = uVar2;
    puVar5[0x10] = 0;
    puVar11 = puVar5 + 0x10;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x13] = 0x3c000;
    puVar5[0x14] = puVar5[1];
    puVar5[0x15] = puVar5[2];
    if ((param_2 & 0x10) != 0) {
      uVar7 = FUN_0084b5a0();
      FUN_00854560(7);
      uVar8 = 1;
      param_3 = 7;
      do {
        if ((uVar7 >> 9 & uVar8) != 0) {
          uVar9 = FUN_00854630(piVar1);
          *puVar11 = uVar9;
        }
        puVar11 = puVar11 + 1;
        uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (uVar3 == uVar12) {
      uVar3 = FUN_00854630(piVar1);
      if ((0xffff < uVar3) || (uVar3 == 0)) goto LAB_008500a5;
      pvVar10 = _malloc(uVar3);
      if (pvVar10 == (void *)0x0) {
        FUN_00849ae0();
      }
      uVar12 = 0;
      uStack_4 = 0;
      if (uVar3 != 0) {
        do {
          if (0x7fff < *piVar1 + 3U) {
            if (pvVar10 != (void *)0x0) {
              FUN_00827a9d(pvVar10);
            }
            goto LAB_008500a5;
          }
          FUN_0084b5a0();
          *(undefined1 *)((int)pvVar10 + uVar12) = extraout_AH;
          FUN_00854560(8);
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar3);
      }
      FUN_008559d0(pvVar10,uVar3,iStack_20 + 0x14);
      uStack_4 = 0xffffffff;
      if (pvVar10 != (void *)0x0) {
        FUN_00827a9d(pvVar10);
      }
    }
    puVar5[8] = *(uint *)(iStack_20 + 0x14);
    puVar5[9] = *(uint *)(iStack_20 + 0x24);
    iVar4 = *(int *)(iStack_20 + 0x38);
    if (iVar4 - 1U < 0x1fff) {
      puVar5[0xe] = puVar5[0xe] + iVar4;
      uVar12 = puVar5[0xe];
      uVar3 = puVar5[0xf];
      if (uVar3 < uVar12) {
        uVar3 = (uVar3 >> 2) + 0x20 + uVar3;
        if (uVar3 < uVar12) {
          uVar3 = uVar12;
        }
        uVar12 = FUN_0082b544(puVar5[0xd],uVar3);
        puVar5[0xd] = uVar12;
        if (uVar12 == 0) {
          FUN_00849ae0();
        }
        puVar5[0xf] = uVar3;
      }
      FUN_0082e350(puVar5[0xd],*(undefined4 *)(iStack_20 + 0x34),iVar4);
    }
    if (puVar5[0xb] < 0x40) {
      if (puVar5[10] != 0) {
        FUN_00827a9d(puVar5[10]);
        puVar5[10] = 0;
      }
      puVar5[0xb] = 0;
      puVar5[0xc] = 0;
      puVar5[0xb] = puVar5[0xb] + 0x40;
      uVar12 = puVar5[0xb];
      uVar3 = puVar5[0xc];
      if (uVar3 < uVar12) {
        uVar3 = (uVar3 >> 2) + 0x20 + uVar3;
        if (uVar3 < uVar12) {
          uVar3 = uVar12;
        }
        uVar12 = FUN_0082b544(puVar5[10],uVar3);
        puVar5[10] = uVar12;
        if (uVar12 == 0) {
          FUN_00849ae0();
        }
        puVar5[0xc] = uVar3;
      }
    }
    uVar3 = puVar5[10];
    puVar11 = puVar5 + 0x10;
    param_4 = 7;
    uVar12 = uVar3;
    do {
      FUN_00854620(uVar12,*puVar11);
      puVar11 = puVar11 + 1;
      uVar12 = uVar12 + 4;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    FUN_00854620(uVar3 + 0x1c,puVar5[1]);
    FUN_00854620(uVar3 + 0x20,0);
    FUN_00854620(uVar3 + 0x2c,puVar5[2]);
    *(undefined4 *)(uVar3 + 0x30) = 0;
    *(undefined4 *)(uVar3 + 0x34) = 0;
    *(undefined4 *)(uVar3 + 0x38) = 0;
    *(undefined4 *)(uVar3 + 0x3c) = 0;
    if ((param_2 & 8) != 0) {
      if ((0x7fff < *piVar1 + 3U) || (uVar3 = FUN_00854630(piVar1), 0x1fc0 < uVar3))
      goto LAB_008500a5;
      if (puVar5[0xb] < uVar3 + 0x40) {
        uVar12 = puVar5[0xc];
        puVar5[0xb] = uVar3 + puVar5[0xb] + (0x40 - puVar5[0xb]);
        uVar7 = puVar5[0xb];
        if (uVar12 < uVar7) {
          uVar12 = (uVar12 >> 2) + 0x20 + uVar12;
          if (uVar12 < uVar7) {
            uVar12 = uVar7;
          }
          uVar7 = FUN_0082b544(puVar5[10],uVar12);
          puVar5[10] = uVar7;
          if (uVar7 == 0) {
            FUN_00849ae0();
          }
          puVar5[0xc] = uVar12;
        }
      }
      uVar12 = puVar5[10];
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          if (0x7fff < *piVar1 + 3U) goto LAB_008500a5;
          FUN_0084b5a0();
          *(undefined1 *)(uVar7 + uVar12 + 0x40) = extraout_AH_00;
          FUN_00854560(8);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar3);
      }
    }
    uVar6 = 1;
  }
  ExceptionList = local_c;
  return uVar6;
}



