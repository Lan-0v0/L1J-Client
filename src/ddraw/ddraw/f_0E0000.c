/* ===== 65480034  FUN_65480034  size=484 ===== */

void __fastcall
FUN_65480034(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            char param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_150 [256];
  int local_50;
  undefined4 *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 *local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  
  local_38 = 0;
  if (param_4 != 0) {
    local_3c = 4;
    local_50 = param_1;
    local_2c = param_2;
    do {
      local_28 = 0;
      local_18 = local_38 * local_2c + param_1;
      local_4c = (undefined4 *)((local_38 * param_9 >> 2) + param_8);
      uVar6 = param_4 - local_38;
      if (4 < param_4 - local_38) {
        uVar6 = local_3c;
      }
      local_40 = uVar6;
      if (param_3 != 0) {
        do {
          local_14 = param_3 - local_28;
          if (4 < param_3 - local_28) {
            local_14 = 4;
          }
          if (param_7 == '\0' && param_6 == (uint *)0x0) {
            if (uVar6 != 0) {
              puVar4 = local_4c;
              for (uVar1 = uVar6 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
                *puVar4 = 0xffffffff;
                puVar4 = puVar4 + 1;
              }
              for (uVar1 = (uint)((uVar6 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
                *(undefined2 *)puVar4 = 0xffff;
                puVar4 = (undefined4 *)((int)puVar4 + 2);
              }
            }
          }
          else {
            local_20 = local_18;
            iVar2 = local_18;
            local_30 = local_4c;
            if (uVar6 != 0) {
              do {
                local_20 = 0;
                uVar1 = 0;
                uVar3 = 0;
                local_24 = 0;
                if (local_14 != 0) {
                  do {
                    uVar5 = *(uint *)(iVar2 + local_24 * 4);
                    if ((param_6 == (uint *)0x0) || ((uVar5 & param_6[1]) != *param_6)) {
                      if ((param_5 == 0) || (param_5 == 1)) {
                        uVar5 = uVar5 >> 0x18;
                      }
                      uVar1 = uVar1 | (uVar5 >> 4) << ((byte)(local_24 << 2) & 0x1f);
                    }
                    uVar3 = (undefined2)uVar1;
                    local_24 = local_24 + 1;
                  } while (local_24 < local_14);
                }
                *(undefined2 *)local_30 = uVar3;
                local_30 = (undefined4 *)((int)local_30 + 2);
                uVar6 = uVar6 - 1;
                iVar2 = iVar2 + local_2c;
              } while (uVar6 != 0);
              local_34 = 0;
              uVar6 = local_40;
            }
          }
          local_1c = local_4c + 2;
          FUN_6547f5fd(local_18,local_2c,local_14,uVar6,param_5,(int)local_150);
          uVar1 = local_14;
          FUN_6547faa8((int)local_150,local_14,uVar6,4,&local_48,&local_44,0);
          FUN_6547fb36((int)local_150,uVar1,uVar6,4,local_48,local_44,local_1c,0);
          local_28 = local_28 + 4;
          local_18 = local_18 + 0x10;
          local_4c = local_4c + 4;
          param_1 = local_50;
        } while (local_28 < param_3);
      }
      local_38 = local_38 + 4;
    } while (local_38 < param_4);
  }
  return;
}



/* ===== 65480218  FUN_65480218  size=706 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_65480218(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            char param_7,int param_8,int param_9)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_270 [256];
  undefined1 local_170 [256];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  int local_50;
  undefined4 *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 *local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  local_38 = 0;
  if (param_4 != 0) {
    local_3c = 4;
    local_50 = param_1;
    local_20 = param_2;
    do {
      local_30 = 0;
      local_1c = local_38 * local_20 + param_1;
      puVar5 = (undefined4 *)((local_38 * param_9 >> 2) + param_8);
      uVar3 = param_4 - local_38;
      if (4 < param_4 - local_38) {
        uVar3 = local_3c;
      }
      local_40 = uVar3;
      if (param_3 != 0) {
        do {
          local_14 = param_3 - local_30;
          if (4 < param_3 - local_30) {
            local_14 = 4;
          }
          uVar7 = uVar3;
          local_4c = puVar5;
          local_34 = puVar5;
          if (param_7 == '\0' && param_6 == (uint *)0x0) {
            puVar5[1] = 0xffffffff;
            *puVar5 = 0xffffffff;
          }
          else {
            local_18 = 0;
            local_2c = local_1c;
            if (uVar3 != 0) {
              uVar6 = 1;
              do {
                uVar7 = 0;
                if (local_14 != 0) {
                  do {
                    uVar4 = *(uint *)(local_2c + uVar7 * 4);
                    uVar2 = uVar4 & *(uint *)(&DAT_65402d44 + param_5 * 4);
                    if (((param_7 != '\0') &&
                        ((uVar2 == *(uint *)(&DAT_65402d44 + param_5 * 4) || (uVar2 == 0)))) ||
                       ((param_6 != (uint *)0x0 && ((uVar4 & param_6[1]) == *param_6)))) {
                      local_18 = local_18 | uVar6;
                    }
                    uVar6 = uVar6 * 2;
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < local_14);
                }
                local_2c = local_2c + local_20;
                uVar3 = uVar3 - 1;
                uVar7 = local_40;
              } while (uVar3 != 0);
            }
            local_28 = 6;
            local_24 = 8;
            if (local_18 != 0) {
              local_24 = 6;
            }
            FUN_6547f5fd(local_1c,local_20,local_14,uVar7,param_5,(int)local_270);
            local_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0;
            fStack_54 = 0.0;
            local_70 = 0;
            uStack_6c = 0;
            uStack_68 = 0;
            fStack_64 = 0.0;
            FUN_6547f80c((int)local_270,local_14,uVar7,local_24,(undefined1 (*) [16])&local_60,
                         (undefined1 (*) [16])&local_70,local_18);
            local_28 = (int)fStack_54 << ((&DAT_65402d40)[param_5] & 0x1f);
            uVar3 = (int)fStack_64 << ((&DAT_65402d40)[param_5] & 0x1f);
            if (local_28 == uVar3) {
              uVar3 = *(uint *)(&DAT_65402d44 + param_5 * 4) ^ local_28;
            }
            if (local_18 == 0) {
              if (local_28 <= uVar3) goto LAB_654804d3;
LAB_654803eb:
              bVar1 = false;
            }
            else {
              if (local_28 <= uVar3) goto LAB_654803eb;
LAB_654804d3:
              bVar1 = true;
            }
            uVar4 = uVar3;
            uVar6 = local_28;
            if (!bVar1) {
              uVar4 = local_28;
              uVar6 = uVar3;
            }
            FUN_6547fc7f(local_1c,local_20,local_14,uVar7,param_5,param_7,param_6,local_24,uVar4,
                         uVar6,(undefined1 *)puVar5);
          }
          FUN_6547f5fd(local_1c,local_20,local_14,uVar7,param_5,(int)local_170);
          FUN_6547faa8((int)local_170,local_14,uVar7,4,&local_48,&local_44,0);
          FUN_6547fb36((int)local_170,local_14,uVar7,4,local_48,local_44,puVar5 + 2,0);
          local_30 = local_30 + 4;
          local_1c = local_1c + 0x10;
          puVar5 = local_4c + 4;
          param_1 = local_50;
          uVar3 = uVar7;
        } while (local_30 < param_3);
      }
      local_38 = local_38 + 4;
    } while (local_38 < param_4);
  }
  return;
}



/* ===== 654804da  FUN_654804da  size=23 ===== */

void FUN_654804da(int param_1)

{
  FUN_65471663(*(void **)(param_1 + 4),0x65402560);
  return;
}



/* ===== 654804f1  FUN_654804f1  size=42 ===== */

void FUN_654804f1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0x11,0x65402560);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}



/* ===== 6548051b  FUN_6548051b  size=23 ===== */

void FUN_6548051b(int param_1)

{
  FUN_654716fa(*(void **)(param_1 + 4),0x65402560);
  return;
}



/* ===== 65480532  FUN_65480532  size=73 ===== */

void FUN_65480532(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 *param_5,int param_6,undefined1 param_7)

{
  char cVar1;
  uint local_80 [31];
  
  cVar1 = FUN_6547d455((int *)param_4,(int *)local_80);
  if ((cVar1 == '\0') && (param_4 != (uint *)0x0)) {
    local_80[0] = *param_4;
  }
  FUN_654744e0(param_1,param_2,param_3,local_80,param_5,param_6,param_7,(int *)0x0);
  return;
}



/* ===== 6548057b  FUN_6548057b  size=71 ===== */

void FUN_6548057b(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 *param_5,int param_6)

{
  if ((param_4 == (uint *)0x0) || (*param_4 != 0x6c)) {
    FUN_654744e0(param_1,param_2,param_3,param_4,param_5,param_6,0,(int *)0x0);
  }
  else {
    FUN_65480532(param_1,param_2,param_3,param_4,param_5,param_6,0);
  }
  return;
}



/* ===== 654805c2  FUN_654805c2  size=93 ===== */

undefined4 __thiscall FUN_654805c2(void *this,int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int local_80;
  undefined1 local_7c [120];
  
  uVar2 = 0x80070057;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x6c)) {
    func_0x654ac945(local_7c,0,0x78);
    local_80 = 0x7c;
    FUN_65472279(*(void **)this,&local_80);
    uVar2 = 0x80004005;
    cVar1 = FUN_6547d487(&local_80,param_1);
    if (cVar1 != '\0') {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ===== 6548061f  FUN_6548061f  size=98 ===== */

undefined4 __thiscall
FUN_6548061f(void *this,int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_80;
  undefined1 local_7c [120];
  
  func_0x654ac945(local_7c,0,0x78);
  local_80 = 0x7c;
  if ((param_3 != (int *)0x0) && (cVar1 = FUN_6547d455(param_3,&local_80), cVar1 == '\0')) {
    return 0x80070057;
  }
  piVar2 = &local_80;
  if (param_3 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  uVar3 = FUN_6547183c(*(void **)this,param_1,param_2,(int)piVar2,param_4,param_5);
  return uVar3;
}



/* ===== 65480681  FUN_65480681  size=60 ===== */

void __thiscall
FUN_65480681(void *this,int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  if ((param_3 == (int *)0x0) || (*param_3 != 0x6c)) {
    FUN_6547183c(*(void **)this,param_1,param_2,(int)param_3,param_4,param_5);
  }
  else {
    FUN_6548061f(this,param_1,param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 654806bd  FUN_654806bd  size=98 ===== */

undefined4 __thiscall
FUN_654806bd(void *this,int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint local_80;
  undefined1 local_7c [120];
  
  func_0x654ac945(local_7c,0,0x78);
  local_80 = 0x7c;
  if ((param_3 != (int *)0x0) && (cVar1 = FUN_6547d455(param_3,(int *)&local_80), cVar1 == '\0')) {
    return 0x80070057;
  }
  puVar2 = &local_80;
  if (param_3 == (int *)0x0) {
    puVar2 = (uint *)0x0;
  }
  uVar3 = FUN_65471afc(*(void **)this,param_1,param_2,puVar2,param_4,param_5);
  return uVar3;
}



/* ===== 6548071f  FUN_6548071f  size=60 ===== */

void __thiscall
FUN_6548071f(void *this,int param_1,uint param_2,uint *param_3,undefined4 param_4,undefined *param_5
            )

{
  if ((param_3 == (uint *)0x0) || (*param_3 != 0x6c)) {
    FUN_65471afc(*(void **)this,param_1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_654806bd(this,param_1,param_2,(int *)param_3,param_4,param_5);
  }
  return;
}



/* ===== 6548075b  FUN_6548075b  size=275 ===== */

undefined4 FUN_6548075b(int param_1,int *param_2,int *param_3,undefined *param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_ec [27];
  int local_80 [31];
  
  piVar1 = param_3;
  piVar5 = local_80;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar5 = piVar5 + 1;
  }
  FUN_6547d487(local_80,local_ec);
  piVar1 = param_2;
  iVar3 = 0;
  do {
    iVar4 = 0;
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_65402380)[iVar3]) goto LAB_654807a8;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_654807bd;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_654807f7:
    iVar4 = 0;
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_654023a0)[iVar3]) goto LAB_65480830;
  }
  if (param_2 == (int *)0x0) goto LAB_65480858;
  puVar6 = &DAT_654023f0;
LAB_6548081d:
  iVar3 = *param_2;
  param_2 = (int *)0x0;
  iVar3 = (**(code **)(iVar3 + 0x34))(puVar6,&param_2,0);
  if (iVar3 < 0) {
    return 0x80004005;
  }
  piVar1 = local_80;
  piVar5 = param_2;
  goto LAB_65480860;
LAB_65480830:
  do {
    if (*(int *)(param_1 + iVar4 * 4) != (&DAT_654023b0)[iVar4]) {
      return 0x80004005;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  if (param_2 != (int *)0x0) {
    puVar6 = &DAT_65402400;
    goto LAB_6548081d;
  }
LAB_65480858:
  piVar1 = local_80;
  goto LAB_6548085b;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_654807a8:
    iVar3 = 0;
    if (*(int *)(param_1 + iVar4 * 4) != (&DAT_65402390)[iVar4]) goto LAB_654807f7;
  }
LAB_654807bd:
  if (param_2 == (int *)0x0) {
    piVar1 = local_ec;
LAB_6548085b:
    piVar5 = (int *)0x0;
  }
  else {
    param_2 = (int *)0x0;
    iVar3 = (**(code **)(*piVar1 + 0x34))(&DAT_654023c0,&param_2,0);
    if (iVar3 < 0) {
      return 0x80004005;
    }
    piVar1 = local_ec;
    piVar5 = param_2;
  }
LAB_65480860:
  uVar2 = (*(code *)param_4)(piVar5,piVar1,param_5);
  return uVar2;
}



/* ===== 6548086e  FUN_6548086e  size=171 ===== */

undefined4 FUN_6548086e(int param_1,int *param_2,undefined *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_ec [31];
  int local_70;
  uint local_6c;
  
  piVar3 = param_2;
  piVar4 = local_ec;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  FUN_6547d487(local_ec,&local_70);
  local_6c = local_6c & 0x4100e;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402380)[iVar2]) {
      iVar2 = 0;
      goto LAB_654808c5;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  goto LAB_654808d2;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_654808e2:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_654023a0)[iVar2]) {
      iVar2 = 0;
      do {
        if (*(int *)(param_1 + iVar2 * 4) != (&DAT_654023b0)[iVar2]) {
          return 0x80004005;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      break;
    }
  }
  goto LAB_6548090b;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_654808c5:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_65402390)[iVar2]) {
      iVar2 = 0;
      goto LAB_654808e2;
    }
  }
LAB_654808d2:
  param_2 = &local_70;
LAB_6548090b:
  uVar1 = (*(code *)param_3)(param_2,param_4);
  return uVar1;
}



/* ===== 65480919  FUN_65480919  size=23 ===== */

void FUN_65480919(int param_1)

{
  FUN_65471663(*(void **)(param_1 + 4),0x65402380);
  return;
}



/* ===== 65480930  FUN_65480930  size=42 ===== */

void FUN_65480930(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0x11,0x65402380);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}



/* ===== 6548095a  FUN_6548095a  size=23 ===== */

void FUN_6548095a(int param_1)

{
  FUN_654716fa(*(void **)(param_1 + 4),0x65402380);
  return;
}



/* ===== 65480971  FUN_65480971  size=21 ===== */

void __thiscall
FUN_65480971(void *this,undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  FUN_6547434f((int *)0x0,this,param_3,param_4);
  return;
}



/* ===== 65480986  FUN_65480986  size=34 ===== */

void FUN_65480986(int param_1,uint param_2,int param_3,undefined4 *param_4,int param_5)

{
  FUN_65474408(*(void **)(param_1 + 4),(int *)0x0,param_2,param_3,param_4,param_5,(undefined4 *)0x1)
  ;
  return;
}



/* ===== 654809a8  FUN_654809a8  size=37 ===== */

void FUN_654809a8(undefined4 param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  FUN_65480532(0,param_1,&DAT_654023c0,param_2,param_3,param_4,1);
  return;
}



/* ===== 654809cd  FUN_654809cd  size=41 ===== */

void FUN_654809cd(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_2 + 4);
  }
  FUN_654745d9(*(void **)(param_1 + 4),&DAT_654023c0,piVar1,param_3);
  return;
}



/* ===== 654809f6  FUN_654809f6  size=35 ===== */

void FUN_654809f6(int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  FUN_6548061f((void *)(param_1 + 4),0x65402380,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65480a19  FUN_65480a19  size=35 ===== */

void FUN_65480a19(int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  FUN_654806bd((void *)(param_1 + 4),0x65402380,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65480a3c  FUN_65480a3c  size=18 ===== */

void FUN_65480a3c(int param_1)

{
  FUN_65471e64(*(int *)(param_1 + 4));
  return;
}



/* ===== 65480a4e  FUN_65480a4e  size=24 ===== */

void FUN_65480a4e(int param_1,int *param_2,int *param_3)

{
  FUN_65471f65(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 65480a66  FUN_65480a66  size=21 ===== */

void FUN_65480a66(int param_1,int *param_2)

{
  FUN_654805c2((void *)(param_1 + 4),param_2);
  return;
}



/* ===== 65480a7b  FUN_65480a7b  size=24 ===== */

void FUN_65480a7b(int param_1,uint *param_2,undefined4 *param_3)

{
  FUN_6547235f(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 65480a93  FUN_65480a93  size=26 ===== */

void FUN_65480a93(int param_1,undefined4 *param_2)

{
  FUN_6547244c(*(void **)(param_1 + 4),&DAT_654023c0,param_2);
  return;
}



/* ===== 65480aad  FUN_65480aad  size=21 ===== */

void FUN_65480aad(int param_1,undefined4 *param_2)

{
  FUN_654724bc(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65480ac2  FUN_65480ac2  size=24 ===== */

undefined4 FUN_65480ac2(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004001;
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



/* ===== 65480ada  FUN_65480ada  size=21 ===== */

void FUN_65480ada(int param_1,uint *param_2)

{
  FUN_654725bf(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65480aef  FUN_65480aef  size=21 ===== */

void FUN_65480aef(int param_1,undefined4 *param_2)

{
  FUN_65472632(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65480b04  FUN_65480b04  size=18 ===== */

void FUN_65480b04(int param_1)

{
  FUN_654727b9(*(void **)(param_1 + 4));
  return;
}



/* ===== 65480b16  FUN_65480b16  size=65 ===== */

int FUN_65480b16(int param_1,uint *param_2,uint param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  cVar1 = FUN_65482186(param_2,param_3,*(uint *)(param_1 + 4),&local_8);
  if (cVar1 == '\0') {
    local_8 = FUN_654728ef(*(void **)(param_1 + 4),(int)param_2,param_3,'\0');
  }
  return local_8;
}



/* ===== 65480b57  FUN_65480b57  size=32 ===== */

void FUN_65480b57(int param_1,uint param_2,int param_3,int param_4)

{
  FUN_65472e5b(*(void **)(param_1 + 4),param_2,param_3,param_4,0,0,'\0');
  return;
}



/* ===== 65480b77  FUN_65480b77  size=22 ===== */

void FUN_65480b77(int param_1,uint param_2)

{
  FUN_6547325b(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65480b8d  FUN_65480b8d  size=23 ===== */

void FUN_65480b8d(int param_1)

{
  FUN_65471663(*(void **)(param_1 + 4),0x65402390);
  return;
}



/* ===== 65480ba4  FUN_65480ba4  size=42 ===== */

void FUN_65480ba4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0x11,0x65402390);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}



/* ===== 65480bce  FUN_65480bce  size=23 ===== */

void FUN_65480bce(int param_1)

{
  FUN_654716fa(*(void **)(param_1 + 4),0x65402390);
  return;
}



/* ===== 65480be5  FUN_65480be5  size=34 ===== */

void FUN_65480be5(int param_1,uint param_2,int param_3,undefined4 *param_4,int param_5)

{
  FUN_65474408(*(void **)(param_1 + 4),(int *)0x0,param_2,param_3,param_4,param_5,(undefined4 *)0x0)
  ;
  return;
}



/* ===== 65480c07  FUN_65480c07  size=37 ===== */

void FUN_65480c07(undefined4 param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  FUN_65480532(0,param_1,&DAT_654023c0,param_2,param_3,param_4,0);
  return;
}



/* ===== 65480c2c  FUN_65480c2c  size=35 ===== */

void FUN_65480c2c(int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  FUN_6548061f((void *)(param_1 + 4),0x65402390,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65480c4f  FUN_65480c4f  size=35 ===== */

void FUN_65480c4f(int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  FUN_654806bd((void *)(param_1 + 4),0x65402390,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65480c72  FUN_65480c72  size=65 ===== */

int FUN_65480c72(int param_1,uint *param_2,uint param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  cVar1 = FUN_65482186(param_2,param_3,*(uint *)(param_1 + 4),&local_8);
  if (cVar1 == '\0') {
    local_8 = FUN_654728ef(*(void **)(param_1 + 4),(int)param_2,param_3,'\x01');
  }
  return local_8;
}



/* ===== 65480cb3  FUN_65480cb3  size=35 ===== */

void FUN_65480cb3(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6)

{
  FUN_65472e5b(*(void **)(param_1 + 4),param_2,param_3,param_4,param_5,param_6,'\x01');
  return;
}



/* ===== 65480cd6  FUN_65480cd6  size=36 ===== */

undefined4 __thiscall
FUN_65480cd6(void *this,int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != 0) {
    uVar1 = FUN_65471ec0(*(void **)(param_1 + 4),this,param_3,param_4);
  }
  return uVar1;
}



/* ===== 65480cfa  FUN_65480cfa  size=23 ===== */

void FUN_65480cfa(int param_1)

{
  FUN_65471663(*(void **)(param_1 + 4),0x654023a0);
  return;
}



/* ===== 65480d11  FUN_65480d11  size=42 ===== */

void FUN_65480d11(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0x11,0x654023a0);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}



/* ===== 65480d3b  FUN_65480d3b  size=23 ===== */

void FUN_65480d3b(int param_1)

{
  FUN_654716fa(*(void **)(param_1 + 4),0x654023a0);
  return;
}



/* ===== 65480d52  FUN_65480d52  size=9 ===== */

void FUN_65480d52(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  FUN_6547434f(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 65480d5b  FUN_65480d5b  size=33 ===== */

void FUN_65480d5b(int *param_1,uint param_2,int param_3,undefined4 *param_4,int param_5)

{
  FUN_65474408((void *)param_1[1],param_1,param_2,param_3,param_4,param_5,(undefined4 *)0x0);
  return;
}



/* ===== 65480d7c  FUN_65480d7c  size=35 ===== */

void FUN_65480d7c(int param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  FUN_6548057b(param_1,param_1,&DAT_654023f0,param_2,param_3,param_4);
  return;
}



/* ===== 65480d9f  FUN_65480d9f  size=41 ===== */

void FUN_65480d9f(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_2 + 4);
  }
  FUN_654745d9(*(void **)(param_1 + 4),&DAT_654023f0,piVar1,param_3);
  return;
}



/* ===== 65480dc8  FUN_65480dc8  size=35 ===== */

void FUN_65480dc8(int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  FUN_65480681((void *)(param_1 + 4),0x654023a0,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65480deb  FUN_65480deb  size=35 ===== */

void FUN_65480deb(int param_1,uint param_2,uint *param_3,undefined4 param_4,undefined *param_5)

{
  FUN_6548071f((void *)(param_1 + 4),0x654023a0,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65480e0e  FUN_65480e0e  size=41 ===== */

void FUN_65480e0e(int param_1,int *param_2)

{
  if ((param_2 == (int *)0x0) || (*param_2 != 0x6c)) {
    FUN_65472279(*(void **)(param_1 + 4),param_2);
  }
  else {
    FUN_654805c2((undefined4 *)(param_1 + 4),param_2);
  }
  return;
}



/* ===== 65480e37  FUN_65480e37  size=26 ===== */

void FUN_65480e37(int param_1,undefined4 *param_2)

{
  FUN_6547244c(*(void **)(param_1 + 4),&DAT_654023f0,param_2);
  return;
}



/* ===== 65480e51  FUN_65480e51  size=25 ===== */

void __thiscall
FUN_65480e51(void *this,int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  FUN_65471ec0(*(void **)(param_1 + 4),this,param_3,param_4);
  return;
}



/* ===== 65480e6a  FUN_65480e6a  size=29 ===== */

void FUN_65480e6a(int param_1,int param_2,undefined4 *param_3)

{
  FUN_6547251b(*(void **)(param_1 + 4),&DAT_654023f0,param_2,param_3);
  return;
}



/* ===== 65480e87  FUN_65480e87  size=18 ===== */

void FUN_65480e87(int param_1)

{
  FUN_65472693(*(int *)(param_1 + 4));
  return;
}



/* ===== 65480e99  FUN_65480e99  size=18 ===== */

void FUN_65480e99(int param_1)

{
  FUN_6547321c(*(int *)(param_1 + 4));
  return;
}



/* ===== 65480eab  FUN_65480eab  size=24 ===== */

void FUN_65480eab(int param_1,undefined4 *param_2,uint param_3)

{
  FUN_65472104(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 65480ec3  FUN_65480ec3  size=23 ===== */

void FUN_65480ec3(int param_1)

{
  FUN_65471663(*(void **)(param_1 + 4),0x654023b0);
  return;
}



/* ===== 65480eda  FUN_65480eda  size=42 ===== */

void FUN_65480eda(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0x11,0x654023b0);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}



/* ===== 65480f04  FUN_65480f04  size=23 ===== */

void FUN_65480f04(int param_1)

{
  FUN_654716fa(*(void **)(param_1 + 4),0x654023b0);
  return;
}



/* ===== 65480f1b  FUN_65480f1b  size=35 ===== */

void FUN_65480f1b(int param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  FUN_6548057b(param_1,param_1,&DAT_65402400,param_2,param_3,param_4);
  return;
}



/* ===== 65480f3e  FUN_65480f3e  size=41 ===== */

void FUN_65480f3e(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_2 + 4);
  }
  FUN_654745d9(*(void **)(param_1 + 4),&DAT_65402400,piVar1,param_3);
  return;
}



/* ===== 65480f67  FUN_65480f67  size=35 ===== */

void FUN_65480f67(int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  FUN_65480681((void *)(param_1 + 4),0x654023b0,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65480f8a  FUN_65480f8a  size=35 ===== */

void FUN_65480f8a(int param_1,uint param_2,uint *param_3,undefined4 param_4,undefined *param_5)

{
  FUN_6548071f((void *)(param_1 + 4),0x654023b0,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65480fad  FUN_65480fad  size=26 ===== */

void FUN_65480fad(int param_1,undefined4 *param_2)

{
  FUN_6547244c(*(void **)(param_1 + 4),&DAT_65402400,param_2);
  return;
}



/* ===== 65480fc7  FUN_65480fc7  size=29 ===== */

void FUN_65480fc7(int param_1,int param_2,undefined4 *param_3)

{
  FUN_6547251b(*(void **)(param_1 + 4),&DAT_65402400,param_2,param_3);
  return;
}



/* ===== 65480fe4  FUN_65480fe4  size=24 ===== */

void FUN_65480fe4(int param_1,undefined4 *param_2,uint param_3)

{
  FUN_654721ba(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 6548104c  FUN_6548104c  size=23 ===== */

void FUN_6548104c(int param_1)

{
  FUN_65471663(*(void **)(param_1 + 4),0x65402440);
  return;
}



/* ===== 65481063  FUN_65481063  size=42 ===== */

void FUN_65481063(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0x11,0x65402440);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}



/* ===== 6548108d  FUN_6548108d  size=23 ===== */

void FUN_6548108d(int param_1)

{
  FUN_654716fa(*(void **)(param_1 + 4),0x65402440);
  return;
}



/* ===== 654810bc  FUN_654810bc  size=23 ===== */

void FUN_654810bc(int param_1)

{
  FUN_65475e35(*(void **)(param_1 + 4),0x65402430);
  return;
}



/* ===== 654810d3  FUN_654810d3  size=42 ===== */

void FUN_654810d3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0xb,0x65402430);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}



/* ===== 654810fd  FUN_654810fd  size=23 ===== */

void FUN_654810fd(int param_1)

{
  FUN_65475f30(*(void **)(param_1 + 4),0x65402430);
  return;
}



/* ===== 65481114  FUN_65481114  size=24 ===== */

void FUN_65481114(int param_1,int param_2,int param_3)

{
  FUN_6547647d(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 6548112c  FUN_6548112c  size=24 ===== */

void FUN_6548112c(int param_1,int param_2,int param_3)

{
  FUN_65476502(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 65481144  FUN_65481144  size=23 ===== */

void FUN_65481144(int param_1)

{
  FUN_65475e35(*(void **)(param_1 + 4),0x65402560);
  return;
}



/* ===== 6548115b  FUN_6548115b  size=42 ===== */

void FUN_6548115b(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0xb,0x65402560);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}



/* ===== 65481185  FUN_65481185  size=23 ===== */

void FUN_65481185(int param_1)

{
  FUN_65475f30(*(void **)(param_1 + 4),0x65402560);
  return;
}



/* ===== 6548119c  FUN_6548119c  size=97 ===== */

int __thiscall FUN_6548119c(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int local_80;
  undefined1 local_7c [120];
  
  iVar2 = -0x7ff8ffa9;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x6c)) {
    func_0x654ac945(local_7c,0,0x78);
    local_80 = 0x7c;
    iVar2 = FUN_65476961(*(void **)this,&local_80);
    if (iVar2 == 0) {
      cVar1 = FUN_6547d487(&local_80,param_1);
      if (cVar1 == '\0') {
        iVar2 = -0x7ff8ffa9;
      }
    }
  }
  return iVar2;
}



/* ===== 654811fd  FUN_654811fd  size=43 ===== */

int __thiscall FUN_654811fd(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = -0x7ff8ffa9;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0x6c) {
      iVar1 = FUN_6548119c(this,param_1);
    }
    else {
      iVar1 = FUN_65476961(*(void **)this,param_1);
    }
  }
  return iVar1;
}



/* ===== 65481228  FUN_65481228  size=58 ===== */

undefined4 __thiscall FUN_65481228(void *this,int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int local_80 [31];
  
  uVar2 = 0x80070057;
  if (param_1 != (int *)0x0) {
    cVar1 = FUN_6547d455(param_1,local_80);
    if (cVar1 != '\0') {
      uVar2 = FUN_65476cf9(*(void **)this,(int)local_80,param_2);
    }
  }
  return uVar2;
}



/* ===== 65481262  FUN_65481262  size=48 ===== */

undefined4 __thiscall FUN_65481262(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(*(int *)this + 0x1b8);
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 65481292  FUN_65481292  size=86 ===== */

undefined4 __thiscall FUN_65481292(void *this,uint *param_1,int *param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int local_80 [31];
  
  uVar2 = 0x80070057;
  if ((param_2 != (int *)0x0) && (*param_2 == 0x6c)) {
    FUN_6547d455(param_2,local_80);
    uVar2 = FUN_6547e75b(*(void **)this,param_1,local_80,param_3,param_4);
    cVar1 = FUN_6547d487(local_80,param_2);
    if (cVar1 == '\0') {
      uVar2 = 0x80070057;
    }
  }
  return uVar2;
}



/* ===== 654812e8  FUN_654812e8  size=52 ===== */

undefined4 __thiscall FUN_654812e8(void *this,uint *param_1,int *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0x6c) {
      uVar1 = FUN_65481292(this,param_1,param_2,param_3,param_4);
    }
    else {
      uVar1 = FUN_6547e75b(*(void **)this,param_1,param_2,param_3,param_4);
    }
  }
  return uVar1;
}



/* ===== 6548131c  FUN_6548131c  size=58 ===== */

int __thiscall FUN_6548131c(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  (**(code **)(**(int **)this + 0x38))();
  if ((param_1 != 0) && (piVar2 = (int *)FUN_65475d49(*(void **)this,param_1), piVar2 == (int *)0x0)
     ) {
    return -0x7789fdb8;
  }
  iVar1 = FUN_6547e9a5(*(void **)this,piVar2);
  return iVar1;
}



/* ===== 65481356  FUN_65481356  size=307 ===== */

undefined4 FUN_65481356(int param_1,int *param_2,undefined *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_ec;
  undefined1 local_e8 [104];
  int local_80;
  undefined1 local_7c [120];
  
  func_0x654ac945(local_7c,0,0x78);
  func_0x654ac945(local_e8,0,0x68);
  piVar1 = param_2;
  local_ec = 0x6c;
  local_80 = 0x7c;
  FUN_65476961(param_2,&local_80);
  if (local_80 == 0x7c) {
    piVar6 = &local_80;
    piVar7 = &local_ec;
    for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    local_ec = 0x6c;
  }
  iVar3 = 0;
  do {
    iVar4 = 0;
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_654023c0)[iVar3]) goto LAB_654813e0;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_6548140e;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_654813e0:
    iVar3 = 0;
    iVar5 = iVar3;
    if (*(int *)(param_1 + iVar4 * 4) != (&DAT_654023d0)[iVar4]) goto LAB_654813f9;
  }
  goto LAB_6548140e;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_6548142c:
    if (*(int *)(param_1 + iVar4 * 4) != (&DAT_654023f0)[iVar4]) goto LAB_65481466;
  }
  goto LAB_65481441;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_65481466:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_65402400)[iVar3]) goto LAB_6548147d;
  }
LAB_65481441:
  param_2 = (int *)0x0;
  iVar3 = (**(code **)(*piVar1 + 0x34))(param_1,&param_2,0);
  if (iVar3 < 0) goto LAB_6548147d;
  piVar1 = &local_80;
  goto LAB_65481458;
  while (iVar5 = iVar5 + 1, iVar5 != 4) {
LAB_654813f9:
    iVar4 = iVar3;
    if (*(int *)(param_1 + iVar5 * 4) != (&DAT_654023e0)[iVar5]) goto LAB_6548142c;
  }
LAB_6548140e:
  param_2 = (int *)0x0;
  iVar3 = (**(code **)(*piVar1 + 0x34))(param_1,&param_2,0);
  if (iVar3 < 0) {
LAB_6548147d:
    uVar2 = 0x80004005;
  }
  else {
    piVar1 = &local_ec;
LAB_65481458:
    uVar2 = (*(code *)param_3)(param_2,piVar1,param_4);
  }
  return uVar2;
}



/* ===== 65481489  FUN_65481489  size=23 ===== */

void FUN_65481489(int param_1)

{
  FUN_65475e35(*(void **)(param_1 + 4),0x654023c0);
  return;
}



/* ===== 654814a0  FUN_654814a0  size=42 ===== */

void FUN_654814a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0xb,0x654023c0);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}



/* ===== 654814ca  FUN_654814ca  size=23 ===== */

void FUN_654814ca(int param_1)

{
  FUN_65475f30(*(void **)(param_1 + 4),0x654023c0);
  return;
}



/* ===== 654814e1  FUN_654814e1  size=36 ===== */

void FUN_654814e1(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)param_2[1];
  }
  FUN_654777d9(*(void **)(param_1 + 4),param_2,piVar1,'\x01');
  return;
}



/* ===== 6548150d  FUN_6548150d  size=87 ===== */

int FUN_6548150d(int param_1,int *param_2,int param_3,int *param_4,uint param_5,int *param_6)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(param_3 + 4);
  }
  cVar1 = FUN_65482204(*(void **)(param_1 + 4),piVar2);
  if (cVar1 == '\0') {
    if (param_3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *(int **)(param_3 + 4);
    }
    iVar3 = FUN_6547b4df(*(void **)(param_1 + 4),param_2,piVar2,param_4,param_5,param_6);
  }
  return iVar3;
}



/* ===== 65481564  FUN_65481564  size=45 ===== */

void FUN_65481564(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  int *piVar1;
  
  if (param_4 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_4 + 4);
  }
  FUN_6547b5e9(param_2,param_3,piVar1,param_5,param_6);
  return;
}



/* ===== 65481591  FUN_65481591  size=37 ===== */

void FUN_65481591(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_3 + 4);
  }
  FUN_65477991(*(void **)(param_1 + 4),param_2,iVar1);
  return;
}



/* ===== 654815b6  FUN_654815b6  size=31 ===== */

void FUN_654815b6(int param_1,undefined4 param_2,undefined *param_3)

{
  FUN_65477c1f(*(void **)(param_1 + 4),0x654023c0,param_2,param_3);
  return;
}



/* ===== 654815d5  FUN_654815d5  size=32 ===== */

undefined4 FUN_654815d5(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if ((param_4 != 0) && ((param_2 == 0 || (param_2 == 1)))) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 654815f5  FUN_654815f5  size=36 ===== */

void FUN_654815f5(int param_1,int param_2,uint param_3)

{
  void *pvVar1;
  
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = *(void **)(param_2 + 4);
  }
  FUN_65476587(*(void **)(param_1 + 4),pvVar1,param_3);
  return;
}



/* ===== 65481619  FUN_65481619  size=60 ===== */

void FUN_65481619(int param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint local_14 [4];
  
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    local_14[0] = *param_2;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    puVar1 = local_14;
  }
  FUN_65477cf5(*(void **)(param_1 + 4),&DAT_654023c0,puVar1,param_3);
  return;
}



/* ===== 65481655  FUN_65481655  size=26 ===== */

undefined4 FUN_65481655(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 4) + 8) != '\0') {
    uVar1 = 0x887601c2;
  }
  return uVar1;
}



/* ===== 6548166f  FUN_6548166f  size=21 ===== */

void FUN_6548166f(int param_1,undefined4 *param_2)

{
  FUN_65481262((void *)(param_1 + 4),param_2);
  return;
}



/* ===== 65481684  FUN_65481684  size=21 ===== */

void FUN_65481684(int param_1,undefined4 *param_2)

{
  FUN_6547677e(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65481699  FUN_65481699  size=24 ===== */

void FUN_65481699(int param_1,uint param_2,undefined4 *param_3)

{
  FUN_654767dd(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 654816b1  FUN_654816b1  size=21 ===== */

void FUN_654816b1(int param_1,undefined4 *param_2)

{
  FUN_6547e9f8(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 654816c6  FUN_654816c6  size=20 ===== */

void FUN_654816c6(int param_1)

{
  FUN_6547687f(*(int *)(param_1 + 4));
  return;
}



/* ===== 654816da  FUN_654816da  size=21 ===== */

void FUN_654816da(int param_1,int *param_2)

{
  FUN_654768a1(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 654816ef  FUN_654816ef  size=21 ===== */

void FUN_654816ef(int param_1,int *param_2)

{
  FUN_6547690f(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65481704  FUN_65481704  size=21 ===== */

void FUN_65481704(int param_1,int *param_2)

{
  FUN_6548119c((void *)(param_1 + 4),param_2);
  return;
}



/* ===== 65481721  FUN_65481721  size=26 ===== */

undefined4 FUN_65481721(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 4) + 8) != '\0') {
    uVar1 = 0x887601c2;
  }
  return uVar1;
}



/* ===== 6548173b  FUN_6548173b  size=30 ===== */

void FUN_6548173b(int param_1,uint *param_2,int *param_3,uint param_4,int param_5)

{
  FUN_65481292((void *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65481759  FUN_65481759  size=21 ===== */

void FUN_65481759(int param_1,int param_2)

{
  FUN_6547ea6e(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 6548176e  FUN_6548176e  size=18 ===== */

void FUN_6548176e(int param_1)

{
  FUN_654769c5(*(int *)(param_1 + 4));
  return;
}



/* ===== 65481780  FUN_65481780  size=21 ===== */

void FUN_65481780(int param_1,int *param_2)

{
  FUN_654769f9(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65481795  FUN_65481795  size=24 ===== */

void FUN_65481795(int param_1,uint param_2,int *param_3)

{
  FUN_65476a52(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 654817ad  FUN_654817ad  size=21 ===== */

void FUN_654817ad(int param_1,undefined4 ******param_2)

{
  FUN_65476b3c(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 654817c2  FUN_654817c2  size=21 ===== */

void FUN_654817c2(int param_1,int param_2)

{
  FUN_6548131c((void *)(param_1 + 4),param_2);
  return;
}



/* ===== 654817d7  FUN_654817d7  size=21 ===== */

void FUN_654817d7(int param_1)

{
  FUN_65476ca8(*(int *)(param_1 + 4));
  return;
}



/* ===== 654817ec  FUN_654817ec  size=23 ===== */

void FUN_654817ec(int param_1)

{
  FUN_65475e35(*(void **)(param_1 + 4),0x654023d0);
  return;
}



/* ===== 65481803  FUN_65481803  size=42 ===== */

void FUN_65481803(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0xb,0x654023d0);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}



/* ===== 6548182d  FUN_6548182d  size=23 ===== */

void FUN_6548182d(int param_1)

{
  FUN_65475f30(*(void **)(param_1 + 4),0x654023d0);
  return;
}



/* ===== 65481844  FUN_65481844  size=31 ===== */

void FUN_65481844(int param_1,undefined4 param_2,undefined *param_3)

{
  FUN_65477c1f(*(void **)(param_1 + 4),0x654023d0,param_2,param_3);
  return;
}



/* ===== 65481863  FUN_65481863  size=60 ===== */

void FUN_65481863(int param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint local_14 [4];
  
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    local_14[0] = *param_2;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    puVar1 = local_14;
  }
  FUN_65477cf5(*(void **)(param_1 + 4),&DAT_654023d0,puVar1,param_3);
  return;
}



/* ===== 6548189f  FUN_6548189f  size=21 ===== */

void FUN_6548189f(int param_1,undefined4 *param_2)

{
  FUN_65476cca(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 654818b4  FUN_654818b4  size=22 ===== */

void FUN_654818b4(int param_1,int param_2)

{
  FUN_6547ead9(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 654818ca  FUN_654818ca  size=22 ===== */

void FUN_654818ca(int param_1,int param_2)

{
  FUN_6547eb35(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 654818e0  FUN_654818e0  size=23 ===== */

void FUN_654818e0(int param_1)

{
  FUN_65475e35(*(void **)(param_1 + 4),0x654023e0);
  return;
}



/* ===== 654818f7  FUN_654818f7  size=42 ===== */

void FUN_654818f7(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0xb,0x654023e0);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}



/* ===== 65481921  FUN_65481921  size=23 ===== */

void FUN_65481921(int param_1)

{
  FUN_65475f30(*(void **)(param_1 + 4),0x654023e0);
  return;
}



/* ===== 65481938  FUN_65481938  size=31 ===== */

void FUN_65481938(int param_1,undefined4 param_2,undefined *param_3)

{
  FUN_65477c1f(*(void **)(param_1 + 4),0x654023e0,param_2,param_3);
  return;
}



/* ===== 65481957  FUN_65481957  size=60 ===== */

void FUN_65481957(int param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint local_14 [4];
  
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    local_14[0] = *param_2;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    puVar1 = local_14;
  }
  FUN_65477cf5(*(void **)(param_1 + 4),&DAT_654023e0,puVar1,param_3);
  return;
}



/* ===== 65481993  FUN_65481993  size=24 ===== */

void FUN_65481993(int param_1,int *param_2,int param_3)

{
  FUN_65481228((void *)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 654819ab  FUN_654819ab  size=23 ===== */

void FUN_654819ab(int param_1)

{
  FUN_65475e35(*(void **)(param_1 + 4),0x654023f0);
  return;
}



/* ===== 654819c2  FUN_654819c2  size=42 ===== */

void FUN_654819c2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0xb,0x654023f0);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}



/* ===== 654819ec  FUN_654819ec  size=23 ===== */

void FUN_654819ec(int param_1)

{
  FUN_65475f30(*(void **)(param_1 + 4),0x654023f0);
  return;
}



/* ===== 65481a03  FUN_65481a03  size=31 ===== */

void FUN_65481a03(int param_1,undefined4 param_2,undefined *param_3)

{
  FUN_65477c1f(*(void **)(param_1 + 4),0x654023f0,param_2,param_3);
  return;
}



/* ===== 65481a22  FUN_65481a22  size=60 ===== */

void FUN_65481a22(int param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint local_14 [4];
  
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    local_14[0] = *param_2;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    puVar1 = local_14;
  }
  FUN_65477cf5(*(void **)(param_1 + 4),&DAT_654023f0,puVar1,param_3);
  return;
}



/* ===== 65481a5e  FUN_65481a5e  size=21 ===== */

void FUN_65481a5e(int param_1,undefined4 *param_2)

{
  FUN_6547675b(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65481a73  FUN_65481a73  size=21 ===== */

void FUN_65481a73(int param_1,int *param_2)

{
  FUN_654811fd((void *)(param_1 + 4),param_2);
  return;
}



/* ===== 65481a88  FUN_65481a88  size=30 ===== */

void FUN_65481a88(int param_1,uint *param_2,int *param_3,uint param_4,int param_5)

{
  FUN_654812e8((void *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65481aa6  FUN_65481aa6  size=21 ===== */

void FUN_65481aa6(int param_1,int *param_2)

{
  FUN_6547e9a5(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65481abb  FUN_65481abb  size=52 ===== */

undefined4 FUN_65481abb(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0x6c) {
      uVar1 = FUN_65481228((undefined4 *)(param_1 + 4),param_2,param_3);
    }
    else {
      uVar1 = FUN_65476cf9(*(void **)(param_1 + 4),(int)param_2,param_3);
    }
  }
  return uVar1;
}



/* ===== 65481aef  FUN_65481aef  size=30 ===== */

void FUN_65481aef(int param_1,undefined4 *param_2,int *param_3,int param_4,uint param_5)

{
  FUN_65476d6e(*(void **)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ===== 65481b0d  FUN_65481b0d  size=27 ===== */

void FUN_65481b0d(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  FUN_65476db8(*(void **)(param_1 + 4),param_2,param_3,param_4);
  return;
}



/* ===== 65481b28  FUN_65481b28  size=21 ===== */

void FUN_65481b28(int param_1,int param_2)

{
  FUN_65476e18(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65481b3d  FUN_65481b3d  size=21 ===== */

void FUN_65481b3d(int param_1,undefined4 *param_2)

{
  FUN_65476e55(*(void **)(param_1 + 4),param_2);
  return;
}



/* ===== 65481b52  FUN_65481b52  size=23 ===== */

undefined4 FUN_65481b52(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x1dc);
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return 0;
}



/* ===== 65481b69  FUN_65481b69  size=23 ===== */

void FUN_65481b69(int param_1)

{
  FUN_65475e35(*(void **)(param_1 + 4),0x65402400);
  return;
}



/* ===== 65481b80  FUN_65481b80  size=42 ===== */

void FUN_65481b80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_6546f16c(piVar1 + 0xb,0x65402400);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}



/* ===== 65481baa  FUN_65481baa  size=23 ===== */

void FUN_65481baa(int param_1)

{
  FUN_65475f30(*(void **)(param_1 + 4),0x65402400);
  return;
}



/* ===== 65481bc1  FUN_65481bc1  size=36 ===== */

void FUN_65481bc1(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)param_2[1];
  }
  FUN_654777d9(*(void **)(param_1 + 4),param_2,piVar1,'\0');
  return;
}



/* ===== 65481be5  FUN_65481be5  size=31 ===== */

void FUN_65481be5(int param_1,undefined4 param_2,undefined *param_3)

{
  FUN_65477c1f(*(void **)(param_1 + 4),0x65402400,param_2,param_3);
  return;
}



/* ===== 65481c04  FUN_65481c04  size=29 ===== */

void FUN_65481c04(int param_1,uint *param_2,undefined4 *param_3)

{
  FUN_65477cf5(*(void **)(param_1 + 4),&DAT_65402400,param_2,param_3);
  return;
}



/* ===== 65481c21  FUN_65481c21  size=24 ===== */

void FUN_65481c21(int param_1,int param_2,int param_3)

{
  FUN_65476cf9(*(void **)(param_1 + 4),param_2,param_3);
  return;
}



/* ===== 65481c39  FUN_65481c39  size=79 ===== */

undefined4 FUN_65481c39(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar3 = 0x80070057;
  if ((*(byte *)(iVar1 + 0x1bc) & 0x10) != 0) {
    uVar3 = 0;
    *(undefined4 *)(iVar1 + 0x1e0) = param_2;
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 65481c88  FUN_65481c88  size=85 ===== */

undefined4 FUN_65481c88(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (*DAT_6540216c)(DAT_6540c254);
  if (iVar2 == 0) {
    FUN_6544d65c(0);
  }
  uVar3 = 0x80070057;
  if ((param_2 != (undefined4 *)0x0) && ((*(byte *)(iVar1 + 0x1bc) & 0x10) != 0)) {
    uVar3 = 0;
    *param_2 = *(undefined4 *)(iVar1 + 0x1e0);
  }
  (*DAT_6540215c)(DAT_6540c254);
  return uVar3;
}



/* ===== 65481ce5  FUN_65481ce5  size=40 ===== */

undefined4 FUN_65481ce5(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if ((param_2 != (undefined4 *)0x0) && ((*(byte *)(*(int *)(param_1 + 4) + 0x1bc) & 0x10) != 0)) {
    uVar1 = 0;
    *param_2 = 0;
  }
  return uVar1;
}



/* ===== 65481d0d  FUN_65481d0d  size=328 ===== */

int * __fastcall FUN_65481d0d(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20 [3];
  int local_14;
  int *local_10;
  int *local_c;
  
  iVar1 = *param_1;
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  param_3[3] = param_2[3];
  local_10 = param_1;
  local_c = param_2;
  iVar1 = (**(code **)(iVar1 + 0x38))();
  piVar3 = local_c;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = *(int *)(iVar1 + 0xc);
  local_14 = *(int *)(iVar1 + 8);
  (*DAT_654021c0)(local_50,local_c,local_20);
  iVar2 = (*DAT_654021cc)(local_50,piVar3);
  if ((((iVar2 == 0) && ((*(uint *)(iVar1 + 0x68) & 0x210) != 0)) &&
      ((*(uint *)(local_10[0x3f] + 0x104) >> 4 & 1) != 0)) &&
     ((iVar1 = FUN_654701b0((void *)local_10[0x3f],'\0'), iVar1 != 0 &&
      (iVar1 = (*DAT_65402204)(iVar1,&local_40), iVar1 != 0)))) {
    local_30 = *piVar3;
    iStack_2c = piVar3[1];
    iStack_28 = piVar3[2];
    iStack_24 = piVar3[3];
    (*DAT_654021c4)(&local_30,-*piVar3,-piVar3[1]);
    iVar1 = (*DAT_654021cc)(&local_40,&local_30);
    if (iVar1 == 0) {
      local_30 = *local_c;
      iStack_2c = local_c[1];
      iStack_28 = local_c[2];
      iStack_24 = local_c[3];
      (*DAT_654021c4)(&local_30,-(((local_40 - local_20[2]) + local_38) / 2),
                      -(((local_3c - local_14) + local_34) / 2));
      (*DAT_654021c0)(local_60,local_20,&local_30);
      iVar1 = (*DAT_654021cc)(local_60,&local_30);
      if (iVar1 == 0) {
        return param_3;
      }
      piVar3 = &local_30;
    }
    else {
      piVar3 = local_20;
    }
    *param_3 = *piVar3;
    param_3[1] = piVar3[1];
    param_3[2] = piVar3[2];
    param_3[3] = piVar3[3];
  }
                    /* WARNING: Read-only address (ram,0x654021c0) is written */
                    /* WARNING: Read-only address (ram,0x654021c4) is written */
                    /* WARNING: Read-only address (ram,0x654021cc) is written */
                    /* WARNING: Read-only address (ram,0x65402204) is written */
  return param_3;
}



/* ===== 65481e55  FUN_65481e55  size=132 ===== */

int * __thiscall FUN_65481e55(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  iVar4 = func_0x654a8feb();
  if (iVar4 != 0) {
    param_1 = (int *)0x0;
    if (*(int *)(iVar4 + 0x58) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(iVar4 + 0x54) + (int)param_1 * 4);
        if ((piVar1 != (int *)0x0) && (iVar5 = (**(code **)*piVar1)(), iVar5 == 1)) {
          iVar5 = (**(code **)(**(int **)this + 0x24))();
          cVar3 = (**(code **)(*piVar1 + 4))(iVar5);
          if (cVar3 != '\0') {
            *piVar2 = (int)piVar1;
            piVar2[1] = iVar5;
            break;
          }
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < *(int **)(iVar4 + 0x58));
    }
    func_0x654a9070();
  }
  return piVar2;
}



/* ===== 65481ed9  FUN_65481ed9  size=41 ===== */

void __fastcall FUN_65481ed9(int param_1)

{
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (DAT_6540c244 != 0) {
      DAT_6540c244 = DAT_6540c244 + -1;
    }
    if (DAT_6540c280 != 0) {
      DAT_6540c280 = DAT_6540c280 + -1;
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* ===== 65481f02  FUN_65481f02  size=31 ===== */

void FUN_65481f02(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*DAT_654021ac)(DAT_6540c294,param_1,param_2,param_3,param_4);
  return;
}



/* ===== 65481f21  FUN_65481f21  size=222 ===== */

uint __thiscall FUN_65481f21(void *this,int param_1,int param_2,int *param_3)

{
  uint in_EAX;
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  void *local_c;
  void *pvStack_8;
  
  local_c = this;
  pvStack_8 = this;
  if (*(char *)((int)this + 0x10) == '\0') {
    if (((param_1 != 0) && (in_EAX = FUN_654820e7(param_1), (char)in_EAX != '\0')) && (param_2 == 8)
       ) {
      FUN_65481e55(this,(int *)&local_c);
      iVar1 = 0;
      if (local_c == (void *)0x0) {
        iVar1 = param_1;
      }
      puVar2 = (undefined *)FUN_654728ef(*(void **)this,iVar1,8,'\0');
      puVar4 = puVar2;
      if (-1 < (int)puVar2) {
        *(int *)((int)this + 4) = param_1;
        *(bool *)((int)this + 0x11) = local_c == (void *)0x0;
        uVar3 = (*DAT_65402294)(param_1,0);
        *(undefined4 *)((int)this + 8) = uVar3;
        if (*(char *)((int)this + 0x10) == '\0') {
          DAT_6540c280 = DAT_6540c280 + 1;
          DAT_6540c244 = DAT_6540c244 + 1;
          *(undefined1 *)((int)this + 0x10) = 1;
        }
        puVar4 = (undefined *)(*DAT_65402200)(param_1,0xfffffffc);
        if (puVar4 != &DAT_653d6302) {
          puVar4 = (undefined *)(*DAT_65402210)(param_1,0xfffffffc,&DAT_653d6302);
          DAT_6540c294 = puVar4;
        }
      }
      *param_3 = (int)puVar2;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
  }
  else {
    in_EAX = param_1;
    if (param_1 != *(int *)((int)this + 4)) {
      (*DAT_65402210)(param_1,0xfffffffc,DAT_6540c294);
      in_EAX = FUN_65481ed9((int)this);
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
    }
  }
                    /* WARNING: Read-only address (ram,0x65402200) is written */
                    /* WARNING: Read-only address (ram,0x65402210) is written */
                    /* WARNING: Read-only address (ram,0x65402294) is written */
  return in_EAX & 0xffffff00;
}



/* ===== 65481fff  FUN_65481fff  size=232 ===== */

uint __thiscall FUN_65481fff(void *this,int *param_1,undefined4 param_2,int *param_3)

{
  uint in_EAX;
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int local_70 [20];
  undefined4 local_20;
  int local_c [2];
  
  if (((*(char *)((int)this + 0x10) != '\0') && (param_3 != (int *)0x0)) &&
     (in_EAX = (**(code **)(*param_1 + 0x38))(), (*(uint *)(in_EAX + 0x68) & 0x200) != 0)) {
    if (*(char *)((int)this + 0x11) != '\0') {
      func_0x654ac945(local_70,0,100);
      local_70[0] = 100;
      local_20 = 0;
      FUN_6547b4df(param_1,(int *)0x0,(int *)0x0,(int *)0x0,0x400,local_70);
      *(undefined1 *)((int)this + 0x11) = 0;
    }
    iVar1 = (**(code **)(*param_3 + 0x38))();
    in_EAX = *(uint *)(iVar1 + 0x68) & 0x4040;
    if (in_EAX != 0x4040) goto LAB_654820de;
    if (*(int *)((int)this + 8) != 0) {
      if (*(int *)((int)this + 0xc) != 0) goto LAB_654820b3;
      FUN_654728ef(*(void **)this,0,8,'\0');
      puVar2 = (uint *)FUN_65481e55(this,local_c);
      in_EAX = *puVar2;
      *(uint *)((int)this + 0xc) = in_EAX;
    }
    if (*(int *)((int)this + 0xc) != 0) {
LAB_654820b3:
      (**(code **)*param_3)();
      iVar1 = **(int **)((int)this + 0xc);
      uVar3 = (**(code **)(**(int **)this + 0x24))(-(uint)(param_3[1] != 0) & param_3[1] + 0x4cU);
      uVar3 = (**(code **)(iVar1 + 8))(uVar3);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
LAB_654820de:
  return in_EAX & 0xffffff00;
}



/* ===== 654820e7  FUN_654820e7  size=159 ===== */

undefined4 __fastcall FUN_654820e7(undefined4 param_1)

{
  int iVar1;
  char local_84 [64];
  char local_44 [64];
  
  iVar1 = (*DAT_654022d0)(param_1,local_44,0x40);
  if (iVar1 != 0) {
    func_0x654ac8a2(local_44);
    iVar1 = 0;
    do {
      if (local_44[iVar1] != (&DAT_65404d28)[iVar1]) goto LAB_65482160;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0xe);
    iVar1 = (*DAT_65402214)(param_1,local_84,0x40);
    if (iVar1 == 0) {
LAB_65482160:
      iVar1 = 0;
      do {
        if (local_44[iVar1] != (&DAT_65404d4c)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xe);
      DAT_6540c217 = 1;
    }
    else {
      func_0x654ac8a2(local_84);
      iVar1 = 0;
      while (local_84[iVar1] == (&DAT_65404d38)[iVar1]) {
        iVar1 = iVar1 + 1;
        if (iVar1 == 0x13) {
          return 1;
        }
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x65402214) is written */
                    /* WARNING: Read-only address (ram,0x654022d0) is written */
                    /* WARNING: Read-only address (ram,0x65402214) is written */
                    /* WARNING: Read-only address (ram,0x654022d0) is written */
  return 0;
}



/* ===== 65482186  FUN_65482186  size=126 ===== */

undefined1 __fastcall FUN_65482186(uint *param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *this;
  undefined1 uVar5;
  uint *local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  FUN_6546f9f9((int)&uStack_8 + 3);
  uVar1 = param_3;
  puVar2 = (undefined4 *)FUN_65482252(&param_3);
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = (uint *)func_0x654ac7ca(0x14);
    this = (uint *)0x0;
    if (puVar3 != (uint *)0x0) {
      *puVar3 = uVar1;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *(undefined2 *)(puVar3 + 4) = 0;
      local_c = puVar3;
      FUN_654822ff(&param_3,&local_c);
      this = local_c;
    }
  }
  else {
    this = (uint *)*puVar2;
  }
  if (this == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar4 = FUN_65481f21(this,(int)param_1,param_2,param_4);
    uVar5 = (undefined1)uVar4;
  }
  FUN_6546fa27();
  return uVar5;
}



/* ===== 65482204  FUN_65482204  size=78 ===== */

undefined1 __thiscall FUN_65482204(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 uVar3;
  void *local_c;
  undefined4 uStack_8;
  
  local_c = this;
  uStack_8 = this;
  FUN_6546f9f9((int)&uStack_8 + 3);
  local_c = *(void **)((int)this + 0xfc);
  if (local_c != (void *)0x0) {
    puVar1 = (undefined4 *)FUN_65482252((uint *)&local_c);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_65481fff((void *)*puVar1,this,extraout_ECX,param_1);
      uVar3 = (undefined1)uVar2;
      goto LAB_65482244;
    }
  }
  uVar3 = 0;
LAB_65482244:
  FUN_6546fa27();
  return uVar3;
}



/* ===== 65482252  FUN_65482252  size=65 ===== */

int FUN_65482252(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  uVar2 = FUN_6548244f(uVar1,(int)uVar1 >> 0x1f);
  if (((uVar2 != DAT_654107b8) && (iVar3 = uVar2 * 0x10, *(uint *)(iVar3 + DAT_654107b4) == uVar1))
     && (*(uint *)(iVar3 + 4 + DAT_654107b4) == (int)uVar1 >> 0x1f)) {
    return iVar3 + 0xc + DAT_654107b4;
  }
  return 0;
}



/* ===== 65482293  FUN_65482293  size=108 ===== */

void FUN_65482293(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_1;
  uVar2 = FUN_6548244f(uVar1,(int)uVar1 >> 0x1f);
  if (((uVar2 != DAT_654107b8) && (*(uint *)(DAT_654107b4 + uVar2 * 0x10) == uVar1)) &&
     (*(uint *)(DAT_654107b4 + 4 + uVar2 * 0x10) == (int)uVar1 >> 0x1f)) {
    uVar2 = uVar2 + 1;
    if (uVar2 < DAT_654107b8) {
      do {
        puVar3 = (undefined4 *)(DAT_654107b4 + uVar2 * 0x10);
        uVar2 = uVar2 + 1;
        puVar3[-4] = *puVar3;
        puVar3[-3] = puVar3[1];
        puVar3[-2] = puVar3[2];
        puVar3[-1] = puVar3[3];
      } while (uVar2 < DAT_654107b8);
    }
    DAT_654107b8 = DAT_654107b8 - 1;
  }
  return;
}



/* ===== 654822ff  FUN_654822ff  size=95 ===== */

int FUN_654822ff(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar3 = (int)uVar1 >> 0x1f;
  uVar2 = FUN_6548244f(uVar1,uVar3);
  iVar4 = uVar2 * 0x10;
  if (((uVar2 == DAT_654107b8) || (*(uint *)(iVar4 + DAT_654107b4) != uVar1)) ||
     (*(uint *)(iVar4 + 4 + DAT_654107b4) != uVar3)) {
    FUN_6548235e(uVar2,uVar1,uVar3,param_1,param_2);
  }
  else {
    *(undefined4 *)(iVar4 + 0xc + DAT_654107b4) = *param_2;
  }
  return DAT_654107b4 + 8 + iVar4;
}



/* ===== 6548235e  FUN_6548235e  size=241 ===== */

void FUN_6548235e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (DAT_654107bc == DAT_654107b8) {
    if (DAT_654107bc == 0) {
      uVar5 = 0x10;
    }
    else {
      uVar5 = DAT_654107bc * 2;
    }
    iVar2 = func_0x654ac7fe(uVar5 << 4);
    if (iVar2 != 0) {
      uVar3 = 0;
      if (DAT_654107b8 != 0) {
        do {
          uVar4 = uVar3 + 1;
          puVar6 = (undefined4 *)(DAT_654107b4 + uVar3 * 0x10);
          puVar1 = (undefined4 *)(iVar2 + uVar3 * 0x10);
          *puVar1 = *puVar6;
          puVar1[1] = puVar6[1];
          puVar1[2] = puVar6[2];
          puVar1[3] = puVar6[3];
          uVar3 = uVar4;
        } while (uVar4 < DAT_654107b8);
      }
      func_0x654ac807(DAT_654107b0);
      DAT_654107b0 = iVar2;
      DAT_654107b4 = iVar2;
      DAT_654107bc = uVar5;
    }
  }
  uVar5 = DAT_654107b8;
  if (DAT_654107bc != DAT_654107b8) {
    for (; param_1 < uVar5; uVar5 = uVar5 - 1) {
      puVar6 = (undefined4 *)(uVar5 * 0x10 + DAT_654107b4);
      *puVar6 = puVar6[-4];
      puVar6[1] = puVar6[-3];
      puVar6[2] = puVar6[-2];
      puVar6[3] = puVar6[-1];
    }
    DAT_654107b8 = DAT_654107b8 + 1;
    *(undefined4 *)(DAT_654107b4 + 8 + param_1 * 0x10) = *param_4;
    *(undefined4 *)(DAT_654107b4 + 0xc + param_1 * 0x10) = *param_5;
    iVar2 = DAT_654107b4;
    *(undefined4 *)(DAT_654107b4 + param_1 * 0x10) = param_2;
    *(undefined4 *)(iVar2 + 4 + param_1 * 0x10) = param_3;
  }
  return;
}



/* ===== 6548244f  FUN_6548244f  size=88 ===== */

uint FUN_6548244f(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  uVar4 = DAT_654107b8;
  if (DAT_654107b8 != 0) {
    do {
      uVar3 = uVar4 + uVar6 >> 1;
      uVar1 = *(uint *)(DAT_654107b4 + uVar3 * 0x10);
      uVar2 = *(uint *)(DAT_654107b4 + 4 + uVar3 * 0x10);
      if (uVar2 < param_2) {
LAB_65482495:
        uVar3 = uVar3 + 1;
        uVar5 = uVar4;
        uVar6 = uVar3;
      }
      else {
        uVar5 = uVar3;
        if ((uVar2 == param_2) && (uVar1 <= param_1)) {
          if (param_2 < uVar2) {
            return uVar3;
          }
          if ((param_2 <= uVar2) && (param_1 <= uVar1)) {
            return uVar3;
          }
          goto LAB_65482495;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar3;
}



/* ===== 654824a7  FUN_654824a7  size=140 ===== */

undefined4 * __fastcall FUN_654824a7(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  *param_1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 2;
  param_1[0x3b] = 7;
  param_1[0x3c] = 0x100;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0x10100;
  param_1[0x40] = 0x10000;
  func_0x654ac945(param_1 + 5,0,0xc0);
  return param_1;
}



/* ===== 65482533  FUN_65482533  size=11 ===== */

void __fastcall FUN_65482533(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x6548253c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(param_1 + 4))();
  return;
}



/* ===== 6548255e  FUN_6548255e  size=408 ===== */

undefined4 * __fastcall FUN_6548255e(undefined4 *param_1)

{
  param_1[3] = 100;
  param_1[4] = 100;
  param_1[5] = 100;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 1;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 1;
  *(undefined4 *)((int)param_1 + 0x27) = 2;
  *(undefined4 *)((int)param_1 + 0x2b) = 0x800000;
  *(undefined4 *)((int)param_1 + 0x2f) = 0x400000;
  *(undefined4 *)((int)param_1 + 0x33) = 2;
  *(undefined4 *)((int)param_1 + 0x37) = 0;
  *(undefined4 *)((int)param_1 + 0x3b) = 0;
  *(undefined4 *)((int)param_1 + 0x3f) = 0;
  *(undefined4 *)((int)param_1 + 0x43) = 0;
  *(undefined4 *)((int)param_1 + 0x47) = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  *(undefined2 *)((int)param_1 + 0x53) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 1;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  param_1[0x16] = 1;
  param_1[0x17] = 0x10000000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined1 *)((int)param_1 + 0x83) = 1;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined4 *)((int)param_1 + 0x8a) = 0;
  *(undefined4 *)((int)param_1 + 0x8e) = 0;
  *(undefined4 *)((int)param_1 + 0x92) = 0;
  *(undefined4 *)((int)param_1 + 0x96) = 0;
  *(undefined4 *)((int)param_1 + 0x9a) = 0;
  *(undefined4 *)((int)param_1 + 0x9e) = 1;
  *(undefined4 *)((int)param_1 + 0xa2) = 1;
  *(undefined4 *)((int)param_1 + 0xa6) = 1;
  *(undefined4 *)((int)param_1 + 0xaa) = 0;
  *(undefined4 *)((int)param_1 + 0xae) = 0;
  *(undefined4 *)((int)param_1 + 0xb2) = 0;
  *(undefined4 *)((int)param_1 + 0xb6) = 0;
  *(undefined4 *)((int)param_1 + 0xba) = 0;
  *(undefined4 *)((int)param_1 + 0xbe) = 0;
  *(undefined4 *)((int)param_1 + 0xc2) = 0;
  *(undefined4 *)((int)param_1 + 0xc6) = 0;
  *(undefined4 *)((int)param_1 + 0xca) = 1;
  *(undefined4 *)((int)param_1 + 0xce) = 0;
  *(undefined4 *)((int)param_1 + 0xd2) = 0;
  *(undefined4 *)((int)param_1 + 0xd6) = 0;
  *(undefined4 *)((int)param_1 + 0xda) = 0;
  *(undefined4 *)((int)param_1 + 0xde) = 0;
  *(undefined4 *)((int)param_1 + 0xe2) = 0;
  *(undefined1 *)((int)param_1 + 0xe6) = 0;
  *(undefined4 *)((int)param_1 + 0xe7) = 0;
  *(undefined4 *)((int)param_1 + 0xef) = 0;
  *(undefined4 *)((int)param_1 + 0xf3) = 0;
  *(undefined4 *)((int)param_1 + 0xeb) = 2;
  FUN_654824a7((undefined4 *)((int)param_1 + 0xf7));
  *(undefined4 *)((int)param_1 + 0x1fb) = 1;
  *(undefined4 *)((int)param_1 + 0x1ff) = 1;
  *(undefined4 *)((int)param_1 + 0x203) = 1;
  *(undefined4 *)((int)param_1 + 0x207) = 0;
  *(undefined1 *)((int)param_1 + 0x20b) = 0;
  return param_1;
}



/* ===== 654826f6  FUN_654826f6  size=303 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char __fastcall FUN_654826f6(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int *extraout_ECX_00;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_24a8 [8192];
  undefined4 local_4a8 [133];
  undefined4 local_294 [131];
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_18 [12];
  undefined4 *local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x65482703;
  local_c = param_1;
  (*DAT_65402078)(0,0x200,param_2,0xffffffff,local_24a8,0x1ffe,0,0);
  FUN_6548255e(local_4a8);
  func_0x654abd30(param_2,extraout_ECX);
  cVar1 = func_0x654abe10();
  cVar2 = '\0';
  if ((cVar1 != '\0') && (cVar2 = FUN_65486423(param_1,extraout_ECX_00), cVar2 == '\0')) {
    FUN_65488864(&local_88);
    if (param_3 != (undefined4 *)0x0) {
      local_84 = *param_3;
      local_80 = param_3[1];
      local_7c = param_3[2];
      local_74 = param_3[4];
      local_78 = &DAT_65404d5c;
      local_70 = 0;
    }
    uVar8 = 1;
    puVar7 = local_18;
    cVar1 = FUN_654889a3(&local_88);
    if (cVar1 != '\0') {
      cVar2 = FUN_65485f3a(local_4a8,&local_88,param_3);
      puVar3 = local_294;
      if (cVar2 == '\0') {
        func_0x654ac945(puVar3,0,0x20c,puVar7,uVar8);
        puVar3 = FUN_6548255e(local_294);
      }
      else {
        puVar5 = local_4a8;
        puVar6 = puVar3;
        for (iVar4 = 0x83; param_1 = local_c, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      for (iVar4 = 0x83; iVar4 != 0; iVar4 = iVar4 + -1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
    }
    func_0x6548894d();
  }
  func_0x654abdf0();
  return cVar2;
}



/* ===== 65482825  FUN_65482825  size=214 ===== */

char __fastcall FUN_65482825(undefined4 *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 local_498 [131];
  undefined4 local_28c [131];
  int local_80 [27];
  undefined4 *local_14;
  undefined *local_10;
  int local_c;
  char local_8;
  
  local_14 = param_1;
  FUN_6548255e(local_498);
  local_10 = &DAT_65406eac;
  local_8 = '\0';
  local_c = param_2;
  cVar1 = FUN_65486423(param_1,(int *)&local_10);
  if (cVar1 == '\0') {
    FUN_65488864(local_80);
    uVar8 = 1;
    ppuVar7 = &local_10;
    cVar2 = FUN_654889a3(extraout_ECX);
    if (cVar2 != '\0') {
      cVar1 = FUN_65485f3a(local_498,local_80,0);
      puVar3 = local_28c;
      if (cVar1 == '\0') {
        func_0x654ac945(puVar3,0,0x20c);
        puVar3 = FUN_6548255e(local_28c);
      }
      else {
        puVar5 = local_498;
        puVar6 = puVar3;
        for (iVar4 = 0x83; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar5 = local_14;
      for (iVar4 = 0x83; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    func_0x6548894d(ppuVar7,uVar8);
  }
  local_10 = &DAT_65406eac;
  if ((local_c != 0) && (local_8 != '\0')) {
    (*DAT_65402130)(local_c);
  }
  return cVar1;
}



/* ===== 654828fb  FUN_654828fb  size=63 ===== */

undefined1 __fastcall FUN_654828fb(uint param_1,uint param_2)

{
  if ((((((param_1 == 0xffffffff) || (param_1 == 0xfffffffe)) || (param_1 == 0xfffffffd)) ||
       ((param_1 == 0xfffffffc || (param_1 == 0xfffffffb)))) ||
      ((param_1 == 0xfffffffa || ((param_1 == 0xfffffff8 || (param_1 == 0xfffffff9)))))) &&
     (((param_1 == param_2 && (param_1 != 0xfffffff9)) || (param_2 < 0x100)))) {
    return 1;
  }
  return 0;
}



/* ===== 6548293a  FUN_6548293a  size=69 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_6548293a(undefined4 param_1)

{
  undefined1 local_2004 [8188];
  undefined4 uStack_8;
  
  uStack_8 = 0x65482947;
  func_0x654ac945(local_2004,0,0x2000);
  func_0x654ac7b6(local_2004,param_1,&stack0x00000008);
  (*DAT_654020a0)(local_2004);
  return;
}



/* ===== 6548297f  FUN_6548297f  size=83 ===== */

void FUN_6548297f(void)

{
  char cVar1;
  char cVar2;
  undefined1 local_204 [512];
  
  cVar1 = func_0x654ab130();
  cVar2 = '\0';
  if (DAT_65410a26 == -0x559c) {
    cVar2 = cVar1;
  }
  if (cVar2 != '\0') {
    func_0x654ac7a1(local_204,&DAT_65404d88,&DAT_65404298,&DAT_65404290);
    (*DAT_654020a0)(local_204);
  }
  return;
}



/* ===== 654829d2  FUN_654829d2  size=139 ===== */

uint __fastcall
FUN_654829d2(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5,int param_6)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_6 == 1) {
    uVar1 = (**(code **)(*param_2 + 0x28))(param_3,param_4,0);
    iVar2 = func_0x654ace53(uVar1,&DAT_65404e40);
    if (iVar2 == 0) {
      *param_5 = 1;
      param_5 = (undefined1 *)0x0;
    }
    else {
      iVar2 = func_0x654ace53(uVar1,&DAT_65404e48);
      if (iVar2 == 0) {
        *param_5 = 0;
      }
      else {
        param_6 = 0;
        in_EAX = (**(code **)(*param_2 + 0x2c))(param_3,param_4,0,&param_6);
        if (((char)in_EAX == '\0') || ((param_6 != 0 && (in_EAX = param_6, param_6 != 1))))
        goto LAB_65482a56;
        *param_5 = param_6 != 0;
      }
    }
    uVar3 = CONCAT31((int3)((uint)param_5 >> 8),1);
  }
  else {
LAB_65482a56:
    uVar3 = in_EAX & 0xffffff00;
  }
  return uVar3;
}



/* ===== 65482a5d  FUN_65482a5d  size=38 ===== */

bool __fastcall
FUN_65482a5d(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  char cVar1;
  
  if (param_6 == 1) {
    cVar1 = (**(code **)(*param_2 + 0x2c))(param_3,param_4,0,param_5);
    return cVar1 != '\0';
  }
  return false;
}



/* ===== 65482a83  FUN_65482a83  size=89 ===== */

bool __fastcall
FUN_65482a83(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  bool bVar2;
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  iVar1 = func_0x654ad2be(param_1,&DAT_65404e50,param_2,param_3,(int)&uStack_8 + 3);
  if (iVar1 == 2) {
    bVar2 = true;
  }
  else {
    *param_5 = 1;
    iVar1 = func_0x654ad2be(param_1,&DAT_65404e5c,param_2,param_3,param_4,(int)&uStack_8 + 3);
    bVar2 = iVar1 == 3;
  }
  return bVar2;
}



/* ===== 65482adc  FUN_65482adc  size=340 ===== */

char __fastcall
FUN_65482adc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6,undefined4 param_7,undefined4 *param_8,uint param_9,undefined4 param_10,
            uint param_11)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  char local_5;
  
  local_5 = '\0';
  cVar4 = '\x01';
  if (param_9 == 1) {
    pvVar5 = (void *)(**(code **)(*param_2 + 0x28))(param_3,param_4,0);
    cVar2 = FUN_65489dd2(pvVar5);
    if (cVar2 == '\0') {
      bVar3 = FUN_65482a83((uint)pvVar5,param_5,param_6,param_7,param_8);
      if (!bVar3) {
        cVar4 = '\0';
      }
    }
    else {
      iVar8 = *param_5;
      local_5 = cVar4;
      if (iVar8 == -8) {
        if (param_11 < 0x275) {
          cVar4 = '\0';
          local_5 = cVar4;
          goto LAB_65482b51;
        }
      }
      else if ((iVar8 == 0) || (iVar8 == -7)) goto LAB_65482b51;
      if ((*param_6 != iVar8) && (cVar4 = '\x01', local_5 = cVar4, param_11 < 0x278)) {
        cVar4 = '\0';
        local_5 = cVar4;
      }
    }
  }
  else if (1 < param_9) {
    return '\0';
  }
LAB_65482b51:
  for (uVar9 = 0;
      (cVar4 != '\0' && (uVar6 = (**(code **)(*param_2 + 0x30))(param_3,param_4), uVar9 < uVar6));
      uVar9 = uVar9 + 1) {
    uVar7 = (**(code **)(*param_2 + 0x34))(param_3,param_4,uVar9);
    iVar8 = func_0x654ace53(uVar7,&DAT_65404e6c);
    piVar1 = param_5;
    if ((iVar8 == 0) || (iVar8 = func_0x654ace53(uVar7,&DAT_65404e70), piVar1 = param_6, iVar8 == 0)
       ) {
      if (local_5 == '\0') {
        cVar4 = (**(code **)(*param_2 + 0x3c))(param_3,param_4,uVar9,piVar1);
      }
      else {
        cVar4 = '\0';
      }
    }
    else {
      iVar8 = func_0x654ace53(uVar7,&DAT_65404e74);
      if (iVar8 == 0) {
        cVar4 = (**(code **)(*param_2 + 0x3c))(param_3,param_4,uVar9,param_7);
        *param_8 = 1;
      }
    }
  }
  return cVar4;
}



/* ===== 65482c30  FUN_65482c30  size=213 ===== */

undefined1 __fastcall
FUN_65482c30(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = 1;
  if (param_6 == 1) {
    uVar2 = (**(code **)(*param_2 + 0x28))(param_3,param_4,0);
    iVar3 = func_0x654ace53(uVar2,&DAT_65404e7c);
    if (iVar3 == 0) {
      *param_5 = 1;
    }
    else {
      iVar3 = func_0x654ace53(uVar2,&DAT_65404e80);
      if (iVar3 == 0) {
        *param_5 = 0;
      }
      else {
        iVar3 = func_0x654ace53(uVar2,&DAT_65404e8c);
        if (iVar3 == 0) {
          *param_5 = 2;
        }
        else {
          iVar3 = func_0x654ace53(uVar2,&DAT_65404e90);
          if (iVar3 == 0) {
            *param_5 = 4;
          }
          else {
            iVar3 = func_0x654ace53(uVar2,&DAT_65404e94);
            if (iVar3 == 0) {
              *param_5 = 8;
            }
            else {
              iVar3 = func_0x654ace53(uVar2,&DAT_65404e98);
              if (iVar3 == 0) {
                *param_5 = 0x10;
              }
              else {
                uVar1 = 0;
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 65482d05  FUN_65482d05  size=357 ===== */

uint __cdecl FUN_65482d05(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  uint uVar7;
  uint uVar8;
  int *piVar6;
  
  uVar7 = 1;
  uVar8 = 0;
  do {
    uVar2 = (**(code **)(*param_1 + 0x1c))();
    if (uVar2 <= uVar8) {
      if ((char)(uVar7 >> 8) != '\0') {
        uVar2 = CONCAT31((int3)(uVar2 >> 8),(char)uVar7);
        if (*param_3 == 0x287) {
          return uVar2;
        }
        if (*param_3 == 0x286) {
          return uVar2;
        }
        if (*param_3 == 0x285) {
          return uVar2;
        }
        if (*param_3 == 0x283) {
          return uVar2;
        }
        if (*param_3 == 0x282) {
          return uVar2;
        }
        if (*param_3 == 0x281) {
          return uVar2;
        }
        if (*param_3 == 0x280) {
          return uVar2;
        }
        if (*param_3 == 0x279) {
          return uVar2;
        }
        if (*param_3 == 0x278) {
          return uVar2;
        }
        if (*param_3 == 0x277) {
          return uVar2;
        }
        if (*param_3 == 0x276) {
          return uVar2;
        }
        if (*param_3 == 0x275) {
          return uVar2;
        }
        if (*param_3 == 0x274) {
          return uVar2;
        }
        if (*param_3 == 0x273) {
          return uVar2;
        }
        if (*param_3 == 0x270) {
          return uVar2;
        }
        if (*param_3 == 0x263) {
          return uVar2;
        }
        if (*param_3 == 0x262) {
          return uVar2;
        }
        if (*param_3 == 0x261) {
          return uVar2;
        }
        if (*param_3 == 0x260) {
          return uVar2;
        }
        if (*param_3 == 0x255) {
          return uVar2;
        }
LAB_65482e56:
        return uVar2 & 0xffffff00;
      }
      *param_3 = 0x287;
      piVar6 = param_3;
      break;
    }
    uVar3 = (**(code **)(*param_1 + 0x20))(param_2,uVar8);
    iVar4 = (**(code **)(*param_1 + 0x24))(param_2,uVar8);
    iVar5 = (**(code **)(*param_1 + 0x30))(param_2,uVar8);
    uVar2 = func_0x654ace53(uVar3,&DAT_65404e9c);
    if (uVar2 != 0) goto LAB_65482e56;
    piVar6 = (int *)0x0;
    if ((iVar5 == 0) && (piVar6 = (int *)0x0, iVar4 != 0)) {
      bVar1 = FUN_65482a5d(param_2,param_1,param_2,uVar8,param_3,iVar4);
      piVar6 = (int *)CONCAT31(extraout_var,bVar1);
      uVar7 = (uint)CONCAT11(bVar1,bVar1);
    }
    uVar8 = uVar8 + 1;
  } while ((char)uVar7 != '\0');
  return CONCAT31((int3)((uint)piVar6 >> 8),(char)uVar7);
}



/* ===== 65482e6a  FUN_65482e6a  size=1614 ===== */

/* WARNING: Type propagation algorithm not settling */

undefined1 __fastcall
FUN_65482e6a(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined *puVar8;
  uint local_c;
  char local_5;
  
  local_c = 0;
  uVar7 = 1;
  do {
    uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
    if (uVar2 <= local_c) {
      return (char)uVar7;
    }
    uVar3 = (**(code **)(*param_3 + 0x20))(param_4,local_c);
    uVar2 = (**(code **)(*param_3 + 0x24))(param_4,local_c);
    iVar4 = (**(code **)(*param_3 + 0x30))(param_4,local_c);
    iVar5 = func_0x654ace53(uVar3,&DAT_65404ea4);
    if (iVar5 == 0) {
      if (iVar4 == 0) {
        if (uVar2 != 1) goto LAB_6548328c;
        uVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
        iVar4 = func_0x654ace53(uVar3,&DAT_65404eb0);
        if (iVar4 == 0) {
          *param_2 = 3;
        }
        else {
          iVar4 = func_0x654ace53(uVar3,&DAT_65404ebc);
          if (iVar4 == 0) {
            *param_2 = 1;
          }
          else {
            iVar4 = func_0x654ace53(uVar3,&DAT_65404ecc);
            if (iVar4 == 0) {
              *param_2 = 2;
            }
            else {
              iVar4 = func_0x654ace53(uVar3,&DAT_65404edc);
              if (iVar4 == 0) {
                *param_2 = 4;
              }
              else {
                iVar4 = func_0x654ace53(uVar3,&DAT_65404eec);
                if ((iVar4 == 0) && (0x263 < param_5)) {
                  *param_2 = 5;
                }
                else {
                  iVar4 = func_0x654ace53(uVar3,&DAT_65404efc);
                  if (iVar4 != 0) {
                    iVar4 = func_0x654ace53(uVar3,&DAT_65404f0c);
                    puVar6 = param_2;
                    if (iVar4 == 0) goto LAB_65483016;
                    goto LAB_65483295;
                  }
                  *param_2 = 6;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar5 = func_0x654ace53(uVar3,&DAT_65404f1c);
      if (iVar5 == 0) {
        if (iVar4 == 0) {
          if (uVar2 == 1) {
            uVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0,&DAT_65404f28);
            iVar4 = func_0x654ace53(uVar3);
            puVar6 = param_2 + 1;
joined_r0x654830c5:
            if (iVar4 == 0) {
LAB_65483016:
              *puVar6 = 0;
            }
            else {
              bVar1 = (**(code **)(*param_3 + 0x2c))(param_4,local_c,0,puVar6);
              uVar7 = (uint)bVar1;
            }
          }
          else {
LAB_6548328c:
            if (1 < uVar2) {
LAB_65483295:
              uVar7 = 0;
            }
          }
        }
      }
      else {
        iVar5 = func_0x654ace53(uVar3,&DAT_65404f2c);
        if (iVar5 == 0) {
          if (iVar4 == 0) {
            if (uVar2 == 1) {
              uVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0,&DAT_65404f40);
              iVar4 = func_0x654ace53(uVar3);
              puVar6 = param_2 + 2;
              goto joined_r0x654830c5;
            }
            goto LAB_6548328c;
          }
        }
        else {
          puVar8 = &DAT_65404f48;
          iVar5 = func_0x654ace53(uVar3);
          if (iVar5 == 0) {
            if ((iVar4 == 0) && (uVar2 != 0)) {
              local_5 = '\0';
              uVar7 = FUN_654829d2(puVar8,param_3,param_4,local_c,&local_5,uVar2);
              uVar7 = uVar7 & 0xff;
              *(bool *)(param_2 + 8) = local_5 == '\0';
            }
          }
          else {
            iVar5 = func_0x654ace53(uVar3,&DAT_65404f58);
            if (iVar5 == 0) {
              if (iVar4 == 0) {
                if (uVar2 != 1) goto LAB_6548328c;
                uVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
                iVar4 = func_0x654ace53(uVar3,&DAT_65404f64);
                if (iVar4 == 0) {
                  param_2[7] = 0;
                }
                else {
                  iVar4 = func_0x654ace53(uVar3,&DAT_65404f70);
                  if (iVar4 == 0) {
                    param_2[7] = 1;
                  }
                  else {
                    iVar4 = func_0x654ace53(uVar3,&DAT_65404f7c);
                    if (iVar4 == 0) {
                      param_2[7] = 2;
                    }
                    else {
                      iVar4 = func_0x654ace53(uVar3,&DAT_65404f88);
                      if (iVar4 == 0) {
                        param_2[7] = 3;
                      }
                      else {
                        iVar4 = func_0x654ace53(uVar3,&DAT_65404f98);
                        if (iVar4 == 0) {
                          param_2[7] = 4;
                        }
                        else {
                          iVar4 = func_0x654ace53(uVar3,&DAT_65404fa8);
                          if (iVar4 == 0) {
                            param_2[7] = 5;
                          }
                          else {
                            iVar4 = func_0x654ace53(uVar3,&DAT_65404fbc);
                            if (iVar4 == 0) {
                              param_2[7] = 6;
                            }
                            else {
                              iVar4 = func_0x654ace53(uVar3,&DAT_65404fd0);
                              if (iVar4 == 0) {
                                param_2[7] = 7;
                              }
                              else {
                                iVar4 = func_0x654ace53(uVar3,&DAT_65404fdc);
                                if ((iVar4 != 0) || (param_5 < 0x276)) goto LAB_65483295;
                                param_2[7] = 8;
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
            else {
              puVar8 = &DAT_65404ff0;
              iVar5 = func_0x654ace53(uVar3);
              if (iVar5 == 0) {
                if ((iVar4 == 0) && (uVar2 != 0)) {
                  local_5 = '\0';
                  uVar7 = FUN_654829d2(puVar8,param_3,param_4,local_c,&local_5,uVar2);
                  uVar7 = uVar7 & 0xff;
                  param_2[6] = (uint)(local_5 != '\0');
                }
              }
              else {
                puVar8 = &DAT_6540500c;
                iVar5 = func_0x654ace53(uVar3);
                puVar6 = (undefined4 *)((int)param_2 + 0x22);
                if (iVar5 == 0) {
joined_r0x654833cc:
                  if (iVar4 != 0) goto LAB_6548344c;
                  uVar7 = 1;
joined_r0x654834a2:
                  if (uVar2 != 0) {
                    uVar3 = FUN_654829d2(puVar8,param_3,param_4,local_c,(undefined1 *)puVar6,uVar2);
                    bVar1 = (byte)uVar3;
                    goto LAB_65483471;
                  }
                }
                else {
                  puVar8 = &DAT_65405024;
                  iVar5 = func_0x654ace53(uVar3);
                  puVar6 = param_2 + 3;
                  if (iVar5 != 0) {
                    puVar8 = &DAT_65405030;
                    iVar5 = func_0x654ace53(uVar3);
                    puVar6 = param_2 + 4;
                    if (iVar5 != 0) {
                      puVar8 = &DAT_65405038;
                      iVar5 = func_0x654ace53(uVar3);
                      puVar6 = param_2 + 5;
                      if (iVar5 != 0) {
                        puVar8 = &DAT_65405044;
                        iVar5 = func_0x654ace53(uVar3);
                        puVar6 = (undefined4 *)((int)param_2 + 0x26);
                        if (iVar5 == 0) goto joined_r0x654833cc;
                        puVar8 = &DAT_65405068;
                        iVar5 = func_0x654ace53(uVar3);
                        puVar6 = (undefined4 *)((int)param_2 + 0x21);
                        if (iVar5 != 0) {
                          puVar8 = &DAT_65405080;
                          iVar5 = func_0x654ace53(uVar3);
                          puVar6 = (undefined4 *)((int)param_2 + 0x23);
                          if (iVar5 != 0) {
                            puVar8 = &DAT_65405090;
                            iVar5 = func_0x654ace53(uVar3);
                            if (iVar5 == 0) {
                              if (iVar4 != 0) goto LAB_6548344c;
                              uVar7 = 1;
                              puVar6 = param_2 + 9;
                            }
                            else {
                              if (param_5 < 0x285) {
                                return 0;
                              }
                              puVar8 = &DAT_654050a0;
                              iVar5 = func_0x654ace53(uVar3);
                              if (iVar5 != 0) {
                                return 0;
                              }
                              puVar6 = (undefined4 *)((int)param_2 + 0x25);
                              if (iVar4 != 0) goto LAB_6548311c;
                            }
                            goto joined_r0x654834a2;
                          }
                        }
                        if (iVar4 == 0) {
                          uVar7 = 1;
                          goto joined_r0x654834a2;
                        }
                        goto LAB_6548344c;
                      }
                    }
                  }
                  if (iVar4 == 0) {
                    uVar7 = 1;
                    if (uVar2 != 0) {
                      bVar1 = FUN_65482a5d(puVar8,param_3,param_4,local_c,puVar6,uVar2);
LAB_65483471:
                      uVar7 = (uint)bVar1;
                    }
                  }
                  else {
LAB_6548344c:
                    uVar7 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_6548311c:
    local_c = local_c + 1;
    if ((char)uVar7 == '\0') {
      return 0;
    }
  } while( true );
}



/* ===== 654834b8  FUN_654834b8  size=1439 ===== */

/* WARNING: Type propagation algorithm not settling */

char __fastcall
FUN_654834b8(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint local_c;
  char local_5;
  
  local_c = 0;
LAB_65483533:
  cVar2 = '\x01';
LAB_65483536:
  while( true ) {
    uVar3 = (**(code **)(*param_3 + 0x1c))(param_4);
    if (uVar3 <= local_c) {
      return cVar2;
    }
    uVar4 = (**(code **)(*param_3 + 0x20))(param_4,local_c);
    uVar3 = (**(code **)(*param_3 + 0x24))(param_4,local_c);
    iVar5 = (**(code **)(*param_3 + 0x30))(param_4,local_c);
    iVar6 = func_0x654ace53(uVar4,&DAT_654050b4);
    if (iVar6 == 0) break;
    puVar7 = &DAT_65405108;
    iVar6 = func_0x654ace53(uVar4);
    if (iVar6 == 0) {
      if (iVar5 != 0) goto LAB_6548364f;
      cVar2 = '\x01';
      if (uVar3 != 0) {
        cVar2 = FUN_65482a5d(puVar7,param_3,param_4,local_c,param_2 + 0x2b,uVar3);
        *(int *)(param_2 + 0x2b) = *(int *)(param_2 + 0x2b) << 0x14;
      }
      goto LAB_65483a3f;
    }
    puVar7 = &DAT_65405114;
    iVar6 = func_0x654ace53(uVar4);
    if (iVar6 == 0) {
      if (iVar5 != 0) goto LAB_6548364f;
      cVar2 = '\x01';
      if (uVar3 != 0) {
        cVar2 = FUN_65482a5d(puVar7,param_3,param_4,local_c,param_2 + 0x2f,uVar3);
        *(int *)(param_2 + 0x2f) = *(int *)(param_2 + 0x2f) << 10;
      }
      goto LAB_65483a3f;
    }
    puVar7 = &DAT_65405124;
    iVar6 = func_0x654ace53(uVar4);
    if (iVar6 == 0) {
      if (iVar5 != 0) goto LAB_6548364f;
      cVar2 = '\x01';
      if (uVar3 != 0) {
        cVar2 = FUN_65482a5d(puVar7,param_3,param_4,local_c,param_2 + 0x33,uVar3);
      }
      goto LAB_65483a3f;
    }
    if (param_5 < 0x263) {
      puVar7 = &DAT_65405134;
      iVar6 = func_0x654ace53(uVar4);
      if (iVar6 == 0) {
        if (iVar5 != 0) goto LAB_6548364f;
        cVar2 = '\x01';
        if (uVar3 != 0) {
          local_5 = '\0';
          uVar4 = FUN_654829d2(puVar7,param_3,param_4,local_c,&local_5,uVar3);
          cVar2 = (char)uVar4;
          uVar4 = 0;
          if (local_5 != '\0') {
            uVar4 = 0x200;
          }
          *(undefined4 *)(param_2 + 0x4b) = uVar4;
        }
        goto LAB_65483a3f;
      }
LAB_6548382c:
      puVar7 = &DAT_65405174;
      iVar6 = func_0x654ace53(uVar4);
      puVar1 = (undefined1 *)(param_2 + 0x4f);
      if (iVar6 == 0) {
joined_r0x6548390e:
        if (iVar5 != 0) goto LAB_6548364f;
        cVar2 = '\x01';
        if (uVar3 != 0) {
          uVar4 = FUN_654829d2(puVar7,param_3,param_4,local_c,puVar1,uVar3);
          cVar2 = (char)uVar4;
        }
      }
      else {
        puVar7 = &DAT_65405188;
        iVar6 = func_0x654ace53(uVar4);
        if (iVar6 == 0) {
          cVar2 = FUN_65482adc(puVar7,param_3,param_4,local_c,(int *)(param_2 + 0x37),
                               (int *)(param_2 + 0x3b),param_2 + 0x43,(undefined4 *)(param_2 + 0x47)
                               ,uVar3,puVar7,param_5);
        }
        else {
          puVar7 = &DAT_65405194;
          iVar6 = func_0x654ace53(uVar4);
          if (iVar6 != 0) {
            puVar7 = &DAT_654051a4;
            iVar6 = func_0x654ace53(uVar4);
            puVar1 = (undefined1 *)(param_2 + 0x50);
            if (iVar6 != 0) {
              puVar7 = &DAT_654051bc;
              iVar6 = func_0x654ace53(uVar4);
              puVar1 = (undefined1 *)(param_2 + 0x52);
              if (iVar6 != 0) {
                puVar7 = &DAT_654051d0;
                iVar6 = func_0x654ace53(uVar4);
                puVar1 = (undefined1 *)(param_2 + 0x53);
                if (iVar6 != 0) {
                  puVar7 = &DAT_654051ec;
                  iVar6 = func_0x654ace53(uVar4);
                  puVar1 = (undefined1 *)(param_2 + 0x54);
                  if (iVar6 != 0) {
                    puVar7 = &DAT_65405200;
                    iVar6 = func_0x654ace53(uVar4);
                    puVar1 = (undefined1 *)(param_2 + 0x55);
                    if (iVar6 != 0) {
                      puVar7 = &DAT_65405210;
                      iVar6 = func_0x654ace53(uVar4);
                      puVar1 = (undefined1 *)(param_2 + 0x56);
                      if (iVar6 != 0) {
                        puVar7 = &DAT_65405224;
                        iVar6 = func_0x654ace53(uVar4);
                        puVar1 = (undefined1 *)(param_2 + 0x51);
                        if (iVar6 != 0) {
                          puVar7 = &DAT_65405238;
                          iVar6 = func_0x654ace53(uVar4);
                          puVar1 = (undefined1 *)(param_2 + 0x57);
                          if (iVar6 != 0) {
                            return '\0';
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto joined_r0x6548390e;
          }
          if (uVar3 != 0) {
            cVar2 = FUN_65482c30(puVar7,param_3,param_4,local_c,(undefined4 *)(param_2 + 0x3f),uVar3
                                );
          }
        }
      }
      goto LAB_65483a3f;
    }
    iVar6 = func_0x654ace53(uVar4,&DAT_65405148);
    if (iVar6 != 0) goto LAB_6548382c;
    if (iVar5 != 0) {
      return '\0';
    }
    cVar2 = '\x01';
    if (uVar3 != 1) {
      if (1 < uVar3) {
        cVar2 = '\0';
      }
      goto LAB_65483a3f;
    }
    uVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar5 = func_0x654ace53(uVar4,&DAT_65404e80);
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x4b) = 0;
    }
    else {
      iVar5 = func_0x654ace53(uVar4,&DAT_65405158);
      if (iVar5 == 0) {
        *(undefined4 *)(param_2 + 0x4b) = 0x100;
      }
      else {
        iVar5 = func_0x654ace53(uVar4,&DAT_65405168);
        if (iVar5 == 0) {
          *(undefined4 *)(param_2 + 0x4b) = 0x200;
        }
      }
    }
    local_c = local_c + 1;
  }
  if (iVar5 != 0) {
    return '\0';
  }
  cVar2 = '\x01';
  if (uVar3 == 1) {
    uVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar5 = func_0x654ace53(uVar4,&DAT_654050c0);
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x27) = 0;
      goto LAB_65483640;
    }
    iVar5 = func_0x654ace53(uVar4,&DAT_654050d0);
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x27) = 1;
      goto LAB_65483640;
    }
    iVar5 = func_0x654ace53(uVar4,&DAT_654050dc);
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x27) = 2;
      goto LAB_65483640;
    }
    iVar5 = func_0x654ace53(uVar4,&DAT_654050e8);
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x27) = 3;
      goto LAB_65483640;
    }
    iVar5 = func_0x654ace53(uVar4,&DAT_654050f8);
    if (iVar5 == 0) goto code_r0x65483636;
  }
  else if (uVar3 < 2) goto LAB_65483a3f;
LAB_6548364f:
  cVar2 = '\0';
LAB_65483a3f:
  local_c = local_c + 1;
  if (cVar2 == '\0') {
    return '\0';
  }
  goto LAB_65483536;
code_r0x65483636:
  *(undefined4 *)(param_2 + 0x27) = 4;
LAB_65483640:
  local_c = local_c + 1;
  goto LAB_65483533;
}



/* ===== 65483a57  FUN_65483a57  size=501 ===== */

bool __fastcall FUN_65483a57(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  
  bVar1 = true;
  uVar6 = 0;
  do {
    while( true ) {
      uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
      if (uVar2 <= uVar6) {
        return bVar1;
      }
      uVar3 = (**(code **)(*param_3 + 0x20))(param_4,uVar6);
      uVar2 = (**(code **)(*param_3 + 0x24))(param_4,uVar6);
      iVar4 = (**(code **)(*param_3 + 0x30))(param_4,uVar6);
      iVar5 = func_0x654ace53(uVar3,&DAT_65405250);
      if (iVar5 == 0) break;
      iVar5 = func_0x654ace53(uVar3,&DAT_65405284);
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          return false;
        }
        if (uVar2 == 1) {
          uVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
          iVar4 = func_0x654ace53(uVar3,&DAT_65405290);
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0xeb) = 0;
          }
          else {
            iVar4 = func_0x654ace53(uVar3,&DAT_65404e80);
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0xeb) = 1;
            }
            else {
              iVar4 = func_0x654ace53(uVar3,&DAT_6540529c);
              if (iVar4 != 0) goto LAB_65483bfd;
              *(undefined4 *)(param_2 + 0xeb) = 2;
            }
          }
          goto LAB_65483bf5;
        }
LAB_65483bfb:
        bVar1 = true;
        if (1 < uVar2) {
LAB_65483bfd:
          bVar1 = false;
        }
      }
      else {
        puVar7 = &DAT_654052a8;
        iVar5 = func_0x654ace53(uVar3);
        if (iVar5 == 0) {
          if (iVar4 != 0) {
            return false;
          }
          bVar1 = true;
          if (uVar2 != 0) {
            bVar1 = FUN_65482a5d(puVar7,param_3,param_4,uVar6,param_2 + 0xef,uVar2);
          }
        }
      }
      uVar6 = uVar6 + 1;
      if (bVar1 == false) {
        return false;
      }
    }
    if (iVar4 != 0) {
      return false;
    }
    if (uVar2 != 1) goto LAB_65483bfb;
    uVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
    iVar4 = func_0x654ace53(uVar3,&DAT_65405260);
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 0xe7) = 0;
    }
    else {
      iVar4 = func_0x654ace53(uVar3,&DAT_6540526c);
      if (iVar4 == 0) {
        *(undefined4 *)(param_2 + 0xe7) = 1;
      }
      else {
        iVar4 = func_0x654ace53(uVar3,&DAT_65405278);
        if (iVar4 != 0) goto LAB_65483bfd;
        *(undefined4 *)(param_2 + 0xe7) = 2;
      }
    }
LAB_65483bf5:
    bVar1 = true;
    uVar6 = uVar6 + 1;
  } while( true );
}



/* ===== 65483c4c  FUN_65483c4c  size=2095 ===== */

/* WARNING: Type propagation algorithm not settling */

undefined1 __fastcall
FUN_65483c4c(undefined4 param_1,int param_2,int *param_3,undefined *param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined *puVar9;
  undefined1 local_44c [1024];
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  char local_d;
  int local_c;
  int local_8;
  
  uVar7 = 0;
  local_18 = (undefined1 *)(param_2 + 0x80);
  local_1c = (undefined1 *)(param_2 + 0x87);
  local_20 = (undefined4 *)(param_2 + 0x74);
  local_24 = param_2 + 0x70;
  local_28 = (int *)(param_2 + 0x68);
  local_2c = (int *)(param_2 + 100);
  local_30 = (undefined4 *)(param_2 + 0x6c);
  local_34 = (undefined1 *)(param_2 + 0x81);
  local_38 = (undefined1 *)(param_2 + 0x82);
  local_14 = (undefined1 *)(param_2 + 0x84);
  local_3c = (undefined1 *)(param_2 + 0x85);
  local_40 = (undefined1 *)(param_2 + 0x86);
  local_44 = (undefined1 *)(param_2 + 0x83);
  local_48 = (undefined1 *)(param_2 + 0x88);
  local_4c = (undefined1 *)(param_2 + 0x89);
  local_8 = param_2;
LAB_65483cd9:
  uVar6 = 1;
  do {
    puVar9 = param_4;
    uVar2 = (**(code **)(*param_3 + 0x1c))();
    if (uVar2 <= uVar7) {
      return (char)uVar6;
    }
    uVar3 = (**(code **)(*param_3 + 0x20))(param_4,uVar7);
    uVar2 = (**(code **)(*param_3 + 0x24))(param_4,uVar7);
    local_c = (**(code **)(*param_3 + 0x30))(param_4,uVar7);
    iVar4 = func_0x654ace53(uVar3,&DAT_654052c8);
    if (iVar4 == 0) {
      puVar8 = local_18;
      if (local_c != 0) goto LAB_65483d2d;
joined_r0x65483d39:
      uVar6 = 1;
      if (uVar2 == 0) goto LAB_65484467;
LAB_65484453:
      uVar3 = FUN_654829d2(puVar9,param_3,param_4,uVar7,puVar8,uVar2);
      bVar1 = (byte)uVar3;
LAB_6548445f:
      uVar6 = (uint)bVar1;
    }
    else {
      iVar4 = func_0x654ace53(uVar3,&DAT_654050b4);
      if (iVar4 == 0) {
        if (local_c != 0) {
          return 0;
        }
        uVar6 = 1;
        if (uVar2 == 1) {
          uVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar7,0);
          iVar4 = func_0x654ace53(uVar3,&DAT_654052dc);
          if (iVar4 == 0) {
            *(undefined4 *)(local_8 + 0x58) = 0;
            goto LAB_654841b3;
          }
          iVar4 = func_0x654ace53(uVar3,&DAT_654052e4);
          if (iVar4 == 0) {
            *(undefined4 *)(local_8 + 0x58) = 1;
            goto LAB_654841b3;
          }
          iVar4 = func_0x654ace53(uVar3,&DAT_654052f0);
          if (iVar4 == 0) {
            *(undefined4 *)(local_8 + 0x58) = 2;
            goto LAB_654841b3;
          }
          iVar4 = func_0x654ace53(uVar3,&DAT_65405300);
          if (iVar4 == 0) {
            *(undefined4 *)(local_8 + 0x58) = 3;
            goto LAB_654841b3;
          }
          iVar4 = func_0x654ace53(uVar3,&DAT_65405310);
          if (iVar4 == 0) {
            *(undefined4 *)(local_8 + 0x58) = 4;
            goto LAB_654841b3;
          }
          iVar4 = func_0x654ace53(uVar3,&DAT_65405324);
          if (iVar4 == 0) {
            *(undefined4 *)(local_8 + 0x58) = 5;
            goto LAB_654841b3;
          }
          iVar4 = func_0x654ace53(uVar3,&DAT_6540533c);
          if ((iVar4 == 0) && (0x276 < param_5)) {
            *(undefined4 *)(local_8 + 0x58) = 6;
            goto LAB_654841b3;
          }
        }
        else if (uVar2 < 2) goto LAB_65484467;
LAB_65483d2d:
        uVar6 = 0;
      }
      else {
        iVar5 = func_0x654ace53(uVar3,&DAT_6540534c);
        iVar4 = local_8;
        if (iVar5 == 0) {
          if (local_c != 0) {
            return 0;
          }
          uVar6 = 1;
          if (uVar2 == 1) {
            *(undefined4 *)(local_8 + 0x5c) = 0;
            *(undefined4 *)(local_8 + 0x60) = 0;
            uVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar7,0);
            iVar5 = func_0x654ad2be(uVar3,&DAT_65405354,iVar4 + 0x5c,local_44c);
            if (iVar5 == 1) {
              uVar2 = *(uint *)(iVar4 + 0x5c);
              *(uint *)(iVar4 + 0x5c) = uVar2 << 0x14;
              *(uint *)(iVar4 + 0x60) = *(int *)(iVar4 + 0x60) << 0x14 | uVar2 >> 0xc;
            }
            else if (iVar5 == 2) break;
          }
        }
        else {
          iVar4 = func_0x654ace53(uVar3,&DAT_6540536c);
          if (iVar4 == 0) {
            if (local_c != 0) {
              return 0;
            }
            if (uVar2 != 1) goto LAB_654841b9;
            uVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar7,0);
            iVar4 = func_0x654ace53(uVar3,&DAT_65404e80);
            if (iVar4 == 0) {
              *(undefined4 *)(local_8 + 0x78) = 0;
              goto LAB_654841b3;
            }
            iVar4 = func_0x654ace53(uVar3,&DAT_65405158);
            if (iVar4 == 0) {
              *(undefined4 *)(local_8 + 0x78) = 0x100;
              goto LAB_654841b3;
            }
            iVar4 = func_0x654ace53(uVar3,&DAT_65405168);
            if (iVar4 == 0) {
              *(undefined4 *)(local_8 + 0x78) = 0x200;
              goto LAB_654841b3;
            }
            iVar4 = func_0x654ace53(uVar3,&DAT_65405378);
            if ((iVar4 == 0) && (0x281 < param_5)) {
              *(undefined4 *)(local_8 + 0x78) = 0x500;
              goto LAB_654841b3;
            }
            iVar4 = func_0x654ace53(uVar3,&DAT_65405384);
            if (iVar4 == 0) {
              *(undefined4 *)(local_8 + 0x78) = 0x300;
              goto LAB_654841b3;
            }
            iVar4 = func_0x654ace53(uVar3,&DAT_65405390);
            if (iVar4 == 0) {
              *(undefined4 *)(local_8 + 0x78) = 0x400;
              goto LAB_654841b3;
            }
            local_c = 0;
            bVar1 = (**(code **)(*param_3 + 0x2c))(param_4,uVar7,0,&local_c);
            uVar6 = (uint)bVar1;
            if (bVar1 != 0) {
              if ((local_c < 1) || (0x10 < local_c)) {
                uVar6 = 0;
              }
              *(int *)(local_8 + 0x78) = local_c;
            }
          }
          else if ((param_5 < 0x282) || (iVar4 = func_0x654ace53(uVar3,&DAT_6540539c), iVar4 != 0))
          {
            puVar9 = &DAT_65405404;
            iVar4 = func_0x654ace53(uVar3);
            if ((iVar4 != 0) || (puVar8 = local_1c, param_5 < 0x276)) {
              if (param_5 < 0x282) {
                puVar9 = &DAT_65405174;
                iVar4 = func_0x654ace53(uVar3);
                if (iVar4 == 0) {
                  if (local_c != 0) goto LAB_65483d2d;
                  uVar6 = 1;
                  if (uVar2 != 0) {
                    local_d = '\0';
                    uVar6 = FUN_654829d2(puVar9,param_3,param_4,uVar7,&local_d,uVar2);
                    uVar6 = uVar6 & 0xff;
                    *(uint *)(local_8 + 0x7c) = (uint)(local_d != '\0');
                  }
                  goto LAB_65484467;
                }
              }
              puVar9 = &DAT_65405188;
              iVar4 = func_0x654ace53(uVar3);
              if (iVar4 == 0) {
                bVar1 = FUN_65482adc(puVar9,param_3,param_4,uVar7,local_2c,local_28,local_24,
                                     local_20,uVar2,puVar9,param_5);
                uVar6 = (uint)bVar1;
                goto LAB_65484467;
              }
              puVar9 = &DAT_65405194;
              iVar4 = func_0x654ace53(uVar3);
              if (iVar4 != 0) {
                puVar9 = &DAT_65405420;
                iVar4 = func_0x654ace53(uVar3);
                if (iVar4 == 0) {
                  puVar8 = local_34;
                  if (local_c == 0) goto joined_r0x65483d39;
                  goto LAB_65483d2d;
                }
                puVar9 = &DAT_65405438;
                iVar4 = func_0x654ace53(uVar3);
                puVar8 = local_38;
                if (iVar4 == 0) goto joined_r0x6548438d;
                if (param_5 < 0x27a) {
                  puVar9 = &DAT_6540545c;
LAB_65484362:
                  iVar4 = func_0x654ace53(uVar3);
                  puVar8 = local_14;
                  if (iVar4 == 0) goto joined_r0x6548438d;
                }
                else if (0x27f < param_5) {
                  puVar9 = &DAT_65405470;
                  goto LAB_65484362;
                }
                puVar9 = &DAT_65405488;
                iVar4 = func_0x654ace53(uVar3);
                puVar8 = local_3c;
                if (iVar4 != 0) {
                  puVar9 = &DAT_654051bc;
                  iVar4 = func_0x654ace53(uVar3);
                  puVar8 = local_40;
                  if (iVar4 != 0) {
                    puVar9 = &DAT_654054a4;
                    iVar4 = func_0x654ace53(uVar3);
                    puVar8 = local_44;
                    if (iVar4 != 0) {
                      puVar9 = &DAT_654054b8;
                      iVar4 = func_0x654ace53(uVar3);
                      puVar8 = local_48;
                      if (iVar4 != 0) {
                        if (param_5 < 0x286) {
                          return 0;
                        }
                        puVar9 = &DAT_654054d0;
                        iVar4 = func_0x654ace53(uVar3);
                        puVar8 = local_4c;
                        if (iVar4 != 0) {
                          return 0;
                        }
                      }
                    }
                  }
                }
                goto joined_r0x6548438d;
              }
              if (local_c != 0) goto LAB_65483d2d;
              uVar6 = 1;
              if (uVar2 == 0) goto LAB_65484467;
              bVar1 = FUN_65482c30(puVar9,param_3,param_4,uVar7,local_30,uVar2);
              goto LAB_6548445f;
            }
joined_r0x6548438d:
            if (local_c != 0) goto LAB_65483d2d;
            uVar6 = 1;
            if (uVar2 != 0) goto LAB_65484453;
          }
          else {
            if (local_c != 0) {
              return 0;
            }
            if (uVar2 == 1) {
              uVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar7,0);
              iVar4 = func_0x654ace53(uVar3,&DAT_65404e80);
              if (iVar4 == 0) {
                *(undefined4 *)(local_8 + 0x7c) = 0;
              }
              else {
                iVar4 = func_0x654ace53(uVar3,&DAT_65405290);
                if (iVar4 == 0) {
                  *(undefined4 *)(local_8 + 0x7c) = 1;
                }
                else {
                  iVar4 = func_0x654ace53(uVar3,&DAT_654053a8);
                  if (iVar4 == 0) {
                    *(undefined4 *)(local_8 + 0x7c) = 2;
                  }
                  else {
                    iVar4 = func_0x654ace53(uVar3,&DAT_654053b8);
                    if ((((iVar4 == 0) || (iVar4 = func_0x654ace53(uVar3,&DAT_654053cc), iVar4 == 0)
                         ) || (iVar4 = func_0x654ace53(uVar3,&DAT_654053dc), iVar4 == 0)) ||
                       (iVar4 = func_0x654ace53(uVar3,&DAT_654053f0), iVar4 == 0)) {
                      *(undefined4 *)(local_8 + 0x7c) = 3;
                    }
                  }
                }
              }
              goto LAB_654841b3;
            }
LAB_654841b9:
            uVar6 = 1;
            if (1 < uVar2) {
              uVar6 = 0;
            }
          }
        }
      }
    }
LAB_65484467:
    uVar7 = uVar7 + 1;
    if ((char)uVar6 == '\0') {
      return 0;
    }
  } while( true );
  iVar5 = func_0x654ace53(local_44c,&DAT_6540535c);
  if ((iVar5 == 0) || (iVar5 = func_0x654ace53(local_44c,&DAT_65405360), iVar5 == 0)) {
    uVar6 = *(int *)(iVar4 + 0x60) << 0x14 | *(uint *)(iVar4 + 0x5c) >> 0xc;
    iVar5 = *(uint *)(iVar4 + 0x5c) << 0x14;
  }
  else {
    iVar5 = func_0x654ace53(local_44c,&DAT_65405364);
    if ((iVar5 != 0) && (iVar5 = func_0x654ace53(local_44c,&DAT_65405368), iVar5 != 0)) {
      return 0;
    }
    uVar6 = *(int *)(iVar4 + 0x60) << 0x1e | *(uint *)(iVar4 + 0x5c) >> 2;
    iVar5 = *(uint *)(iVar4 + 0x5c) << 0x1e;
  }
  *(int *)(iVar4 + 0x5c) = iVar5;
  *(uint *)(iVar4 + 0x60) = uVar6;
LAB_654841b3:
  uVar7 = uVar7 + 1;
  goto LAB_65483cd9;
}



/* ===== 6548447c  FUN_6548447c  size=3468 ===== */

/* WARNING: Type propagation algorithm not settling */

char __fastcall
FUN_6548447c(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  undefined *puVar12;
  undefined1 local_f0 [128];
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  undefined1 local_1a;
  undefined1 local_19;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  byte local_5;
  
  local_18 = 0;
  local_2c = param_2 + 0xfb;
  local_30 = param_2 + 0xff;
  local_34 = param_2 + 0x103;
  local_38 = param_2 + 0x107;
  local_44 = param_2 + 0x1d3;
  local_48 = param_2 + 0x1e7;
  local_4c = param_2 + 0x1eb;
  local_50 = (int *)(param_2 + 0x1ef);
  local_54 = (byte *)(param_2 + 0x1f5);
  local_58 = (byte *)(param_2 + 499);
  local_5c = (byte *)(param_2 + 500);
  local_60 = (byte *)(param_2 + 0x1f6);
  local_64 = (byte *)(param_2 + 0x1f7);
  local_68 = (byte *)(param_2 + 0x1f9);
  local_6c = (byte *)(param_2 + 0x1f8);
  local_70 = (byte *)(param_2 + 0x1fa);
  local_c = param_2;
LAB_65484524:
  uVar8 = 1;
LAB_65484527:
  uVar9 = local_18;
  uVar3 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar3 <= uVar9) {
    return (char)uVar8;
  }
  local_10 = (**(code **)(*param_3 + 0x20))(param_4,uVar9);
  uVar3 = (**(code **)(*param_3 + 0x24))(param_4,uVar9);
  local_28 = uVar3;
  local_14 = (**(code **)(*param_3 + 0x30))(param_4,uVar9);
  if ((param_5 < 0x260) || (iVar4 = func_0x654ace53(local_10,&DAT_654054e4), iVar4 != 0)) {
    puVar12 = &DAT_65405508;
    iVar4 = func_0x654ace53(local_10);
    if (iVar4 == 0) {
      iVar4 = local_2c;
      if (local_14 != 0) goto LAB_6548462f;
joined_r0x65484653:
      uVar8 = 1;
      if (uVar3 != 0) {
LAB_6548465e:
        bVar1 = FUN_65482a5d(puVar12,param_3,param_4,uVar9,iVar4,uVar3);
LAB_654851ec:
        uVar8 = (uint)bVar1;
      }
      goto LAB_654851f1;
    }
    puVar12 = &DAT_65405514;
    iVar6 = func_0x654ace53(local_10);
    iVar4 = local_30;
    if (iVar6 != 0) {
      puVar12 = &DAT_65405520;
      iVar6 = func_0x654ace53(local_10);
      iVar4 = local_34;
      if (iVar6 == 0) goto joined_r0x65484685;
      puVar12 = &DAT_6540552c;
      iVar6 = func_0x654ace53(local_10);
      iVar4 = local_38;
      if (iVar6 == 0) goto joined_r0x65484685;
      iVar4 = func_0x654ace53(local_10,&DAT_65405538);
      if (iVar4 == 0) {
        if (local_14 != 0) {
          return '\0';
        }
        uVar8 = 1;
        uVar7 = 0;
        while (local_10 = uVar7, uVar7 < uVar3) {
          local_14 = (**(code **)(*param_3 + 0x28))(param_4,uVar9,uVar7);
          local_18 = uVar7 * 0xc;
          local_20 = 0;
          *(undefined4 *)(local_c + 0x113 + local_18) = 0;
          iVar4 = func_0x654ad2be(local_14,&DAT_65405554,&local_20,&local_19);
          local_24 = func_0x654ad2be(local_14,&DAT_65405564,&local_20,&local_19);
          iVar6 = func_0x654ad2be(local_14,&DAT_65405578,&local_20,&local_19);
          uVar3 = local_14;
          if (iVar4 == 1) {
            *(undefined4 *)(local_c + 0x10f + local_18) = 0xffffffff;
LAB_654847af:
            *(undefined4 *)(local_c + 0x10b + local_18) = 0xffffffff;
            uVar3 = local_20;
LAB_65484942:
            *(uint *)(local_c + 0x113 + local_18) = uVar3;
          }
          else {
            if (local_24 == 1) {
              *(undefined4 *)(local_c + 0x10f + local_18) = 0x100;
              goto LAB_654847af;
            }
            if (iVar6 == 1) {
              *(undefined4 *)(local_c + 0x10f + local_18) = 0x101;
              goto LAB_654847af;
            }
            iVar4 = func_0x654ad2be(local_14,&DAT_6540558c,local_f0,&local_19);
            if ((iVar4 != 1) || (iVar4 = func_0x654ace53(local_f0,&DAT_65405594), iVar4 != 0)) {
              iVar4 = func_0x654ad2be(uVar3,&DAT_6540558c,local_f0,&local_19);
              if ((iVar4 == 1) && (iVar4 = func_0x654ace53(local_f0,&DAT_65405598), iVar4 == 0)) {
                *(undefined4 *)(local_c + 0x10b + local_18) = 0xffffffff;
                *(undefined4 *)(local_c + 0x10f + local_18) = 0x100;
                goto LAB_6548494c;
              }
              iVar4 = func_0x654ad2be(uVar3,&DAT_6540558c,local_f0,&local_19);
              if ((iVar4 == 1) && (iVar4 = func_0x654ace53(local_f0,&DAT_654055a0), iVar4 == 0)) {
                *(undefined4 *)(local_c + 0x10b + local_18) = 0xffffffff;
                *(undefined4 *)(local_c + 0x10f + local_18) = 0x101;
                goto LAB_6548494c;
              }
              local_14 = 0;
              bVar2 = FUN_65482a83(uVar3,&local_3c,&local_40,&local_14,&local_24);
              if (!bVar2) {
                return '\0';
              }
              if (0xf < local_10) goto LAB_6548494c;
              *(undefined4 *)(local_c + 0x10b + local_18) = local_3c;
              *(undefined4 *)(local_c + 0x10f + local_18) = local_40;
              uVar3 = local_14;
              goto LAB_65484942;
            }
            *(undefined4 *)(local_c + 0x10f + local_18) = 0xffffffff;
            *(undefined4 *)(local_c + 0x10b + local_18) = 0xffffffff;
          }
LAB_6548494c:
          uVar3 = local_28;
          uVar7 = local_10 + 1;
        }
        goto LAB_654851f1;
      }
      iVar4 = func_0x654ace53(local_10,&DAT_65405250);
      if (iVar4 == 0) {
        if (local_14 != 0) {
          return '\0';
        }
        uVar8 = 1;
        if (uVar3 != 1) goto LAB_65484fc0;
        uVar5 = (**(code **)(*param_3 + 0x28))(param_4,uVar9,0);
        iVar4 = func_0x654ace53(uVar5,&DAT_65405260);
        if ((iVar4 == 0) ||
           ((0x280 < param_5 && (iVar4 = func_0x654ace53(uVar5,&DAT_654055ac), iVar4 == 0)))) {
          *(undefined4 *)(local_c + 0x1cb) = 0;
          goto LAB_654851f1;
        }
        iVar4 = func_0x654ace53(uVar5,&DAT_654055bc);
        if (iVar4 == 0) {
          *(undefined4 *)(local_c + 0x1cb) = 1;
        }
        else {
          iVar4 = func_0x654ace53(uVar5,&DAT_654055c8);
          if (iVar4 != 0) {
            return '\0';
          }
          *(undefined4 *)(local_c + 0x1cb) = 2;
        }
      }
      else {
        iVar4 = func_0x654ace53(local_10,&DAT_65405284);
        if (iVar4 == 0) {
          if (local_14 != 0) {
            return '\0';
          }
          if (uVar3 != 1) goto LAB_65484fc0;
          uVar5 = (**(code **)(*param_3 + 0x28))(param_4,uVar9,0);
          iVar4 = func_0x654ace53(uVar5,&DAT_65405290);
          if (iVar4 == 0) {
            *(undefined4 *)(local_c + 0x1cf) = 0;
          }
          else {
            iVar4 = func_0x654ace53(uVar5,&DAT_65404e80);
            if (iVar4 == 0) {
              *(undefined4 *)(local_c + 0x1cf) = 1;
            }
            else {
              iVar4 = func_0x654ace53(uVar5,&DAT_654055d4);
              if (iVar4 == 0) {
                *(undefined4 *)(local_c + 0x1cf) = 2;
              }
              else {
                iVar4 = func_0x654ace53(uVar5,&DAT_6540529c);
                if (iVar4 != 0) goto LAB_6548462f;
                *(undefined4 *)(local_c + 0x1cf) = 3;
              }
            }
          }
        }
        else {
          puVar12 = &DAT_654052a8;
          iVar4 = func_0x654ace53(local_10);
          if (iVar4 == 0) {
            if (local_14 != 0) goto LAB_6548462f;
            uVar8 = 1;
            iVar4 = local_44;
            if (uVar3 == 0) goto LAB_654851f1;
            goto LAB_6548465e;
          }
          iVar4 = func_0x654ace53(local_10,&DAT_654055e4);
          if (iVar4 == 0) {
            if (local_14 != 0) {
              return '\0';
            }
            if (uVar3 != 1) {
LAB_65484fc0:
              uVar8 = 1;
              if (1 < uVar3) {
LAB_654850d4:
                uVar8 = 0;
              }
              goto LAB_654851f1;
            }
            uVar5 = (**(code **)(*param_3 + 0x28))(param_4,uVar9,0);
            iVar4 = func_0x654ace53(uVar5,&DAT_65404e80);
            if (iVar4 == 0) {
              *(undefined4 *)(local_c + 0x1d7) = 0;
            }
            else {
              iVar4 = func_0x654ace53(uVar5,&DAT_654055fc);
              if (iVar4 == 0) {
                *(undefined4 *)(local_c + 0x1d7) = 1;
              }
              else {
                iVar4 = func_0x654ace53(uVar5,&DAT_6540560c);
                if (iVar4 != 0) goto LAB_6548462f;
                *(undefined4 *)(local_c + 0x1d7) = 2;
              }
            }
          }
          else {
            iVar4 = func_0x654ace53(local_10,&DAT_65405618);
            if ((iVar4 == 0) && (0x273 < param_5)) {
              if (local_14 != 0) {
                return '\0';
              }
              if (uVar3 != 1) goto LAB_65484fc0;
              uVar5 = (**(code **)(*param_3 + 0x28))(param_4,uVar9,0);
              iVar4 = func_0x654ace53(uVar5,&DAT_65405630);
              if (iVar4 == 0) {
                *(undefined4 *)(local_c + 0x1db) = 0;
              }
              else {
                iVar4 = func_0x654ace53(uVar5,&DAT_65405638);
                if (iVar4 == 0) {
                  *(undefined4 *)(local_c + 0x1db) = 1;
                }
                else {
                  iVar4 = func_0x654ace53(uVar5,&DAT_65405644);
                  if (iVar4 == 0) {
                    *(undefined4 *)(local_c + 0x1db) = 2;
                  }
                  else {
                    iVar4 = func_0x654ace53(uVar5,&DAT_65405650);
                    if ((iVar4 != 0) || (param_5 < 0x281)) goto LAB_6548462f;
                    *(undefined4 *)(local_c + 0x1db) = 3;
                  }
                }
              }
            }
            else {
              puVar12 = &DAT_65405660;
              iVar4 = func_0x654ace53(local_10);
              if ((iVar4 == 0) && (param_5 == 0x260)) {
                if (local_14 != 0) {
                  return '\0';
                }
                if (uVar3 == 1) {
                  local_24 = 0;
                  piVar10 = &local_24;
LAB_65484cd5:
                  bVar2 = FUN_65482a5d(puVar12,param_3,param_4,uVar9,piVar10,uVar3);
                  uVar8 = (uint)bVar2;
                  goto LAB_654851f1;
                }
                goto LAB_65484fc0;
              }
              puVar12 = &DAT_65405678;
              iVar4 = func_0x654ace53(local_10);
              if ((iVar4 == 0) && (0x260 < param_5)) {
                if (local_14 != 0) {
                  return '\0';
                }
                if (uVar3 != 1) goto LAB_65484fc0;
                bVar2 = FUN_65482a5d(puVar12,param_3,param_4,uVar9,local_48,1);
                uVar8 = (uint)bVar2;
                iVar4 = *(int *)(local_c + 0x1e7);
                if (((iVar4 == 0x100) || (iVar4 == 0x200)) || (iVar4 == 0x400)) goto LAB_654851f1;
                goto LAB_654850d4;
              }
              puVar12 = &DAT_6540568c;
              iVar4 = func_0x654ace53(local_10);
              if ((iVar4 == 0) && (0x275 < param_5)) {
                if (local_14 != 0) {
                  return '\0';
                }
                if (uVar3 == 1) {
                  bVar2 = FUN_65482a5d(puVar12,param_3,param_4,uVar9,local_4c,1);
                  uVar8 = 0;
                  if (*(uint *)(local_c + 0x1eb) < 9) {
                    uVar8 = (uint)bVar2;
                  }
                  goto LAB_654851f1;
                }
                goto LAB_65484fc0;
              }
              puVar12 = &DAT_654056a4;
              iVar4 = func_0x654ace53(local_10);
              if ((iVar4 == 0) && (0x278 < param_5)) {
                if (local_14 != 0) {
                  return '\0';
                }
                piVar10 = local_50;
                if (uVar3 == 1) goto LAB_65484cd5;
                goto LAB_65484fc0;
              }
              puVar12 = &DAT_654056bc;
              iVar4 = func_0x654ace53(local_10);
              pbVar11 = local_54;
              if (iVar4 == 0) {
joined_r0x65484e74:
                if (local_14 == 0) {
                  bVar1 = 1;
                  if (uVar3 != 0) {
LAB_654851dd:
                    uVar5 = FUN_654829d2(puVar12,param_3,param_4,uVar9,pbVar11,uVar3);
                    bVar1 = (byte)uVar5;
                  }
                }
                else {
LAB_654851cd:
                  bVar1 = 0;
                }
                goto LAB_654851ec;
              }
              puVar12 = &DAT_654056d4;
              iVar4 = func_0x654ace53(local_10);
              pbVar11 = local_58;
              if (iVar4 == 0) goto joined_r0x65484e74;
              puVar12 = &DAT_654056e8;
              iVar4 = func_0x654ace53(local_10);
              pbVar11 = local_5c;
              if (iVar4 == 0) goto joined_r0x65484e74;
              puVar12 = &DAT_65405704;
              iVar4 = func_0x654ace53(local_10);
              pbVar11 = local_60;
              if (iVar4 == 0) goto joined_r0x65484e74;
              puVar12 = &DAT_65405720;
              iVar4 = func_0x654ace53(local_10);
              if (iVar4 == 0) {
                if (local_14 == 0) {
                  uVar8 = 1;
                  if (uVar3 != 0) {
                    local_5 = 0;
                    uVar8 = FUN_654829d2(puVar12,param_3,param_4,uVar9,&local_5,uVar3);
                    uVar8 = uVar8 & 0xff;
                    uVar5 = 2;
                    if (local_5 != 0) {
                      uVar5 = 0;
                    }
                    *(undefined4 *)(local_c + 0x1df) = uVar5;
                  }
                  goto LAB_654851f1;
                }
                goto LAB_6548462f;
              }
              iVar4 = func_0x654ace53(local_10,&DAT_6540573c);
              if (iVar4 != 0) {
                iVar4 = func_0x654ace53(local_10,&DAT_65405770);
                uVar7 = local_10;
                if (iVar4 == 0) {
                  if (((char)uVar8 != '\0') && (uVar3 != 0)) {
                    local_5 = 0;
                    local_10 = 0;
                    *(undefined4 *)(local_c + 0x1e3) = 0;
                    do {
                      uVar5 = (**(code **)(*param_3 + 0x28))(param_4,uVar9,local_10);
                      iVar4 = func_0x654ad2be(uVar5,&DAT_65405790,&local_1a);
                      local_24 = func_0x654ad2be(uVar5,&DAT_65405798,&local_1a);
                      local_14 = func_0x654ad2be(uVar5,&DAT_654057a0,&local_1a);
                      iVar6 = func_0x654ad2be(uVar5,&DAT_654057a8,&local_1a);
                      if (iVar4 == -1) {
                        *(uint *)(local_c + 0x1e3) = *(uint *)(local_c + 0x1e3) | 1;
LAB_65485092:
                        local_5 = local_5 | 1;
                      }
                      else {
                        if (local_24 == -1) {
                          *(uint *)(local_c + 0x1e3) = *(uint *)(local_c + 0x1e3) | 2;
                          goto LAB_65485092;
                        }
                        if (local_14 == 0xffffffff) {
                          *(uint *)(local_c + 0x1e3) = *(uint *)(local_c + 0x1e3) | 4;
                          goto LAB_65485092;
                        }
                        if (iVar6 == -1) {
                          *(uint *)(local_c + 0x1e3) = *(uint *)(local_c + 0x1e3) | 7;
                          local_5 = local_5 | 2;
                        }
                        else {
                          uVar8 = 0;
                        }
                      }
                      local_10 = local_10 + 1;
                      uVar9 = local_18;
                    } while (local_10 < local_28);
                    if (local_5 == 3) goto LAB_654850d4;
                  }
                  goto LAB_654851f1;
                }
                puVar12 = &DAT_654057b0;
                iVar4 = func_0x654ace53(local_10);
                if ((iVar4 == 0) && (pbVar11 = local_64, 0x261 < param_5)) goto joined_r0x65484e74;
                puVar12 = &DAT_654057cc;
                iVar4 = func_0x654ace53(uVar7);
                if ((iVar4 != 0) || (2 < param_5 - 0x276)) {
                  puVar12 = &DAT_654057e8;
                  iVar4 = func_0x654ace53(uVar7);
                  if ((iVar4 != 0) || (pbVar11 = local_68, param_5 < 0x283)) {
                    puVar12 = &DAT_654057fc;
                    iVar4 = func_0x654ace53(uVar7);
                    if ((iVar4 != 0) || (pbVar11 = local_6c, param_5 < 0x281)) {
                      puVar12 = &DAT_65405814;
                      iVar4 = func_0x654ace53(uVar7);
                      if (iVar4 != 0) {
                        return '\0';
                      }
                      pbVar11 = local_70;
                      if (param_5 < 0x285) {
                        return '\0';
                      }
                    }
                  }
                  goto joined_r0x65484e74;
                }
                if (local_14 != 0) goto LAB_654851cd;
                bVar1 = 1;
                if (uVar3 != 0) {
                  pbVar11 = &local_5;
                  goto LAB_654851dd;
                }
                goto LAB_654851ec;
              }
              if (local_14 != 0) {
                return '\0';
              }
              if (uVar3 != 1) goto LAB_65484fc0;
              uVar5 = (**(code **)(*param_3 + 0x28))(param_4,uVar9,0);
              iVar4 = func_0x654ace53(uVar5,&DAT_6540575c);
              if (iVar4 == 0) {
                *(undefined4 *)(local_c + 0x1df) = 0;
              }
              else {
                iVar4 = func_0x654ace53(uVar5,&DAT_65405764);
                if (iVar4 == 0) {
                  *(undefined4 *)(local_c + 0x1df) = 1;
                }
                else {
                  iVar4 = func_0x654ace53(uVar5,&DAT_65404f28);
                  if (iVar4 != 0) goto LAB_6548462f;
                  *(undefined4 *)(local_c + 0x1df) = 2;
                }
              }
            }
          }
        }
      }
      goto LAB_65484fb2;
    }
joined_r0x65484685:
    if (local_14 == 0) goto joined_r0x65484653;
  }
  else {
    if (local_14 != 0) {
      return '\0';
    }
    uVar8 = 1;
    if (uVar3 == 0) {
      *(undefined4 *)(local_c + 0xf7) = 0;
      goto LAB_65484fb2;
    }
    if (uVar3 != 1) {
      if (uVar3 < 2) goto LAB_654851f1;
      goto LAB_6548462f;
    }
    uVar5 = (**(code **)(*param_3 + 0x28))(param_4,uVar9,0);
    iVar4 = func_0x654ace53(uVar5,&DAT_654054f4);
    if (iVar4 == 0) {
      *(undefined4 *)(local_c + 0xf7) = 1;
      goto LAB_65484fb2;
    }
    iVar4 = func_0x654ace53(uVar5,&DAT_654054fc);
    if (iVar4 == 0) {
      *(undefined4 *)(local_c + 0xf7) = 2;
      goto LAB_65484fb2;
    }
    iVar4 = func_0x654ace53(uVar5,&DAT_65405500);
    if (iVar4 == 0) goto code_r0x65484617;
  }
LAB_6548462f:
  uVar8 = 0;
LAB_654851f1:
  local_18 = uVar9 + 1;
  if ((char)uVar8 == '\0') {
    return '\0';
  }
  goto LAB_65484527;
code_r0x65484617:
  *(undefined4 *)(local_c + 0xf7) = 3;
LAB_65484fb2:
  local_18 = uVar9 + 1;
  goto LAB_65484524;
}



/* ===== 65485208  FUN_65485208  size=2898 ===== */

undefined1 __fastcall
FUN_65485208(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined1 local_168 [260];
  undefined4 local_64;
  int local_60;
  int local_5c;
  undefined1 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  undefined1 local_1e;
  undefined1 local_1d;
  uint local_1c;
  char local_15;
  int local_14;
  uint local_10;
  uint local_c;
  
  uVar10 = 1;
  local_28 = param_2 + 0xa2;
  local_c = 0;
  local_38 = param_2 + 0xa6;
  local_30 = param_2 + 0xd6;
  local_34 = param_2 + 0x9e;
  local_3c = param_2 + 0xaa;
  local_40 = param_2 + 0xba;
  local_44 = param_2 + 0xb6;
  local_54 = param_2 + 0x9a;
  local_58 = (undefined1 *)(param_2 + 0xe6);
  local_5c = param_2 + 0xde;
  local_60 = param_2 + 0xda;
  local_64 = 1;
  local_14 = param_2;
  if (param_5 == 0x279) {
    local_64 = 3;
  }
LAB_65485299:
  do {
    uVar8 = local_c;
    uVar12 = param_4;
    uVar7 = (**(code **)(*param_3 + 0x1c))();
    if (uVar7 <= uVar8) {
      return (char)uVar10;
    }
    local_10 = (**(code **)(*param_3 + 0x20))(param_4,uVar8);
    uVar8 = (**(code **)(*param_3 + 0x24))(param_4,uVar8);
    local_24 = uVar8;
    uVar7 = (**(code **)(*param_3 + 0x30))(param_4,local_c);
    if (param_5 < 0x263) {
      iVar9 = func_0x654ace53(local_10,&DAT_65405828);
      if (iVar9 != 0) goto LAB_6548567d;
      uVar2 = local_1c;
      uVar3 = local_10;
      if ((uVar7 == 0) && (uVar8 != 0)) {
        local_15 = '\0';
        uVar10 = FUN_654829d2(uVar12,param_3,param_4,local_c,&local_15,uVar8);
        uVar10 = uVar10 & 0xff;
        *(uint *)(local_14 + 0xca) = (uint)(local_15 == '\0');
        uVar2 = local_1c;
        uVar3 = local_10;
      }
      goto LAB_65485d42;
    }
    iVar9 = func_0x654ace53(local_10,&DAT_65405840);
    if (iVar9 == 0) {
      uVar2 = local_1c;
      uVar3 = local_10;
      if ((uVar7 == 0) && (uVar8 != 0)) {
        if (uVar8 != 1) goto LAB_654859e0;
        uVar12 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
        iVar9 = func_0x654ace53(uVar12,&DAT_65405158);
        if (iVar9 == 0) {
          *(undefined4 *)(local_14 + 0xca) = 0;
          uVar2 = local_1c;
          uVar3 = local_10;
        }
        else {
          iVar9 = func_0x654ace53(uVar12,&DAT_65405168);
          if (iVar9 == 0) {
            *(undefined4 *)(local_14 + 0xca) = 1;
            uVar2 = local_1c;
            uVar3 = local_10;
          }
          else {
            iVar9 = func_0x654ace53(uVar12,&DAT_6540584c);
            if (iVar9 == 0) {
              *(undefined4 *)(local_14 + 0xca) = 2;
              uVar2 = local_1c;
              uVar3 = local_10;
            }
            else {
              iVar9 = func_0x654ace53(uVar12,&DAT_65405854);
              if (iVar9 == 0) {
                *(undefined4 *)(local_14 + 0xca) = 3;
                uVar2 = local_1c;
                uVar3 = local_10;
              }
              else {
                iVar9 = func_0x654ace53(uVar12,&DAT_65405860);
                if (iVar9 != 0) goto LAB_654859e0;
                *(undefined4 *)(local_14 + 0xca) = 4;
                uVar2 = local_1c;
                uVar3 = local_10;
              }
            }
          }
        }
      }
    }
    else if ((param_5 < 0x279) || (iVar9 = func_0x654ace53(local_10,&DAT_6540586c), iVar9 != 0)) {
      if ((param_5 < 0x281) || (iVar9 = func_0x654ace53(local_10,&DAT_654058a8), iVar9 != 0)) {
        if (0x286 < param_5) {
          puVar13 = &DAT_654058fc;
          iVar9 = func_0x654ace53(local_10);
          if (iVar9 == 0) {
            uVar2 = local_1c;
            uVar3 = local_10;
            if (uVar7 == 0) {
              if (uVar8 == 0) goto LAB_654859e0;
              bVar5 = FUN_65482a5d(puVar13,param_3,param_4,local_c,local_30,uVar8);
              uVar10 = (uint)bVar5;
              uVar2 = local_1c;
              uVar3 = local_10;
            }
            goto LAB_65485d42;
          }
        }
LAB_6548567d:
        puVar13 = &DAT_65405918;
        iVar11 = func_0x654ace53(local_10);
        iVar9 = local_34;
        if (iVar11 == 0) {
joined_r0x65485692:
          uVar2 = local_1c;
          uVar3 = local_10;
          if ((uVar7 == 0) && (uVar8 != 0)) {
            bVar4 = FUN_65482a5d(puVar13,param_3,param_4,local_c,iVar9,uVar8);
LAB_65485d3d:
            uVar10 = (uint)bVar4;
            uVar2 = local_1c;
            uVar3 = local_10;
          }
        }
        else {
          puVar13 = &DAT_65405928;
          iVar9 = func_0x654ace53(local_10);
          if (iVar9 == 0) {
            uVar2 = local_1c;
            uVar3 = local_10;
            if (uVar8 == 0) {
              uVar8 = 0;
              if (uVar7 != 0) {
                do {
                  uVar12 = (**(code **)(*param_3 + 0x34))(param_4,local_c,uVar8);
                  iVar11 = func_0x654ace53(uVar12,&DAT_6540593c);
                  iVar9 = local_28;
                  if ((iVar11 == 0) ||
                     (iVar11 = func_0x654ace53(uVar12,&DAT_65405940), iVar9 = local_38, iVar11 == 0)
                     ) {
                    bVar4 = (**(code **)(*param_3 + 0x3c))(param_4,local_c,uVar8,iVar9);
                    uVar10 = (uint)bVar4;
                  }
                  else {
                    uVar10 = 0;
                  }
                  uVar8 = uVar8 + 1;
                  uVar2 = local_1c;
                  uVar3 = local_10;
                } while (uVar8 < uVar7);
              }
            }
            else if (uVar7 == 0) {
              bVar5 = FUN_65482a5d(puVar13,param_3,param_4,local_c,local_28,uVar8);
              uVar10 = (uint)bVar5;
              *(undefined4 *)(local_14 + 0xa6) = *(undefined4 *)(local_14 + 0xa2);
              uVar2 = local_1c;
              uVar3 = local_10;
            }
            goto LAB_65485d42;
          }
          if (param_5 < 0x274) {
            if (0x261 < param_5) goto LAB_654857b6;
LAB_6548594a:
            iVar9 = func_0x654ace53(local_10,&DAT_65405984);
            uVar2 = local_c;
            if (iVar9 == 0) {
              if (uVar7 != 0) {
                return 0;
              }
              if (uVar8 != 1) {
                uVar10 = 1;
                uVar7 = uVar8;
                goto LAB_654859da;
              }
              uVar10 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
              local_2c = 0;
              bVar5 = FUN_65482a83(uVar10,&local_48,&local_4c,&local_2c,&local_50);
              if (!bVar5) goto LAB_654859e0;
              local_c = uVar2 + 1;
              uVar10 = 1;
              *(undefined4 *)(local_14 + 0x8a) = local_48;
              *(undefined4 *)(local_14 + 0x8e) = local_4c;
              *(undefined4 *)(local_14 + 0x92) = local_2c;
              *(undefined4 *)(local_14 + 0x96) = local_50;
              goto LAB_65485299;
            }
            if (0x25f < param_5) {
              puVar13 = &DAT_65405998;
              iVar11 = func_0x654ace53(local_10);
              iVar9 = local_54;
              if (iVar11 == 0) goto joined_r0x65485692;
            }
            puVar13 = &DAT_654059a8;
            iVar9 = func_0x654ace53(local_10);
            if (iVar9 == 0) {
              uVar2 = local_1c;
              uVar3 = local_10;
              if ((uVar7 == 0) && (uVar8 != 0)) {
                uVar12 = FUN_654829d2(puVar13,param_3,param_4,local_c,local_58,uVar8);
                bVar4 = (byte)uVar12;
                goto LAB_65485d3d;
              }
              goto LAB_65485d42;
            }
            iVar9 = func_0x654ace53(local_10,&DAT_654059b4);
            if (iVar9 != 0) {
              iVar9 = func_0x654ace53(local_10,&DAT_654059c0);
              if (iVar9 == 0) {
                uVar2 = local_1c;
                uVar3 = local_10;
                if ((uVar7 == 0) && (uVar8 != 0)) {
                  if (uVar8 != 1) goto LAB_654859e0;
                  uVar12 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
                  iVar9 = func_0x654ace53(uVar12,&DAT_654059cc);
                  if (iVar9 == 0) {
                    *(undefined4 *)(local_14 + 0xbe) = 1;
                    uVar2 = local_1c;
                    uVar3 = local_10;
                  }
                  else {
                    iVar9 = func_0x654ace53(uVar12,&DAT_654059d4);
                    if (iVar9 != 0) goto LAB_654859e0;
                    *(undefined4 *)(local_14 + 0xbe) = 2;
                    uVar2 = local_1c;
                    uVar3 = local_10;
                  }
                }
              }
              else {
                iVar11 = func_0x654ace53(local_10,&DAT_654059dc);
                iVar9 = local_14;
                if (iVar11 == 0) {
                  uVar2 = local_1c;
                  uVar3 = local_10;
                  if (uVar7 == 0) {
                    *(undefined4 *)(local_14 + 0xc2) = 0;
                    local_10 = 0;
                    uVar3 = 0;
                    if (uVar8 != 0) {
                      do {
                        local_1c = (**(code **)(*param_3 + 0x28))(param_4,local_c,local_10);
                        iVar11 = func_0x654ace53(local_1c,&DAT_654059f0);
                        if (iVar11 == 0) {
                          *(uint *)(iVar9 + 0xc2) = *(uint *)(iVar9 + 0xc2) | 1;
                        }
                        else {
                          iVar11 = func_0x654ace53(local_1c,&DAT_654059fc);
                          if (iVar11 == 0) {
                            *(uint *)(iVar9 + 0xc2) = *(uint *)(iVar9 + 0xc2) | 2;
                          }
                          else {
                            iVar11 = func_0x654ace53(local_1c,&DAT_65405a08);
                            if (iVar11 == 0) {
                              *(uint *)(iVar9 + 0xc2) = *(uint *)(iVar9 + 0xc2) | 4;
                            }
                            else {
                              uVar10 = 0;
                            }
                          }
                        }
                        local_10 = local_10 + 1;
                        uVar2 = local_1c;
                        uVar3 = local_10;
                      } while (local_10 < uVar8);
                    }
                  }
                }
                else if ((param_5 < 0x273) ||
                        (iVar11 = func_0x654ace53(local_10,&DAT_65405a18), iVar9 = local_14,
                        iVar11 != 0)) {
                  if (param_5 < 0x280) {
                    if (0x279 < param_5) {
                      return 0;
                    }
                    puVar13 = &DAT_65405a54;
                    iVar9 = func_0x654ace53(local_10);
                    if (iVar9 != 0) {
                      return 0;
                    }
                    uVar2 = local_1c;
                    uVar3 = local_10;
                    if ((uVar7 == 0) && (uVar8 != 0)) {
                      local_15 = '\0';
                      uVar12 = FUN_654829d2(puVar13,param_3,param_4,local_c,&local_15,uVar8);
                      bVar4 = (byte)uVar12;
                      uVar12 = 0;
                      if (local_15 != '\0') {
                        uVar12 = local_64;
                      }
                      *(undefined4 *)(local_14 + 0xe2) = uVar12;
                      goto LAB_65485d3d;
                    }
                  }
                  else {
                    iVar11 = func_0x654ace53(local_10,&DAT_65405a38);
                    iVar9 = local_14;
                    if (iVar11 != 0) {
                      return 0;
                    }
                    uVar2 = local_1c;
                    uVar3 = local_10;
                    if (uVar7 == 0) {
                      *(undefined4 *)(local_14 + 0xe2) = 0;
                      local_1c = 0;
                      uVar2 = 0;
                      if (uVar8 != 0) {
                        do {
                          local_24 = (**(code **)(*param_3 + 0x28))(param_4,local_c,local_1c);
                          iVar11 = func_0x654ace53(local_24,&DAT_65405a48);
                          if (iVar11 == 0) {
                            puVar1 = (uint *)(iVar9 + 0xe2);
                            *puVar1 = *puVar1 | 1;
                          }
                          else {
                            iVar11 = func_0x654ace53(local_24,&DAT_65405a4c);
                            if (iVar11 == 0) {
                              puVar1 = (uint *)(iVar9 + 0xe2);
                              *puVar1 = *puVar1 | 2;
                            }
                            else {
                              uVar10 = 0;
                            }
                          }
                          local_1c = local_1c + 1;
                          uVar2 = local_1c;
                          uVar3 = local_10;
                        } while (local_1c < uVar8);
                      }
                    }
                  }
                }
                else {
                  uVar2 = local_1c;
                  uVar3 = local_10;
                  if (uVar7 == 0) {
                    *(undefined4 *)(local_14 + 0xc6) = 0;
                    local_1c = 0;
                    uVar2 = 0;
                    if (uVar8 != 0) {
                      do {
                        uVar12 = (**(code **)(*param_3 + 0x28))(param_4,local_c,local_1c);
                        iVar11 = func_0x654ace53(uVar12,&DAT_65405a30);
                        if (iVar11 == 0) {
                          *(uint *)(iVar9 + 0xc6) = *(uint *)(iVar9 + 0xc6) | 1;
                        }
                        else {
                          uVar10 = 0;
                        }
                        local_1c = local_1c + 1;
                        uVar2 = local_1c;
                        uVar3 = local_10;
                      } while (local_1c < uVar8);
                    }
                  }
                }
              }
              goto LAB_65485d42;
            }
            uVar2 = local_1c;
            uVar3 = local_10;
            if ((uVar7 != 0) || (uVar8 == 0)) goto LAB_65485d42;
            if (uVar8 == 1) {
              (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
              cVar6 = FUN_65489f6a();
              if (cVar6 != '\0') {
                uVar10 = 1;
                uVar2 = local_1c;
                uVar3 = local_10;
                goto LAB_65485d42;
              }
            }
          }
          else {
            puVar13 = &DAT_65405944;
            iVar11 = func_0x654ace53(local_10);
            iVar9 = local_3c;
            if (iVar11 == 0) goto joined_r0x65485692;
LAB_654857b6:
            iVar11 = func_0x654ace53(local_10,&DAT_65405958);
            iVar9 = local_14;
            if (iVar11 != 0) goto LAB_6548594a;
            local_10 = 0;
            if (uVar7 != 0) {
              local_10 = 0;
              do {
                uVar12 = (**(code **)(*param_3 + 0x34))(param_4,local_c,local_10);
                iVar11 = func_0x654ace53(uVar12,&DAT_65405964);
                if (iVar11 == 0) {
                  local_1c = (**(code **)(*param_3 + 0x38))(param_4,local_c,local_10);
                  iVar11 = func_0x654ad2be(local_1c,&DAT_6540558c,local_168,&local_1d);
                  if ((iVar11 == 1) &&
                     (iVar11 = func_0x654ace53(local_168,&DAT_65404f70), iVar11 == 0)) {
                    *(undefined4 *)(iVar9 + 0xb2) = 0xffffffff;
                    *(undefined4 *)(iVar9 + 0xae) = 0xffffffff;
                  }
                  else {
                    iVar11 = func_0x654ad2be(local_1c,&DAT_65405968,iVar9 + 0xae,iVar9 + 0xb2,
                                             &local_1d);
                    if (iVar11 != 2) {
                      uVar10 = 0;
                    }
                  }
                }
                local_10 = local_10 + 1;
                uVar8 = local_24;
              } while (local_10 < uVar7);
            }
            uVar2 = local_1c;
            uVar3 = local_10;
            if ((byte)uVar10 == 0) goto LAB_65485d42;
            if (uVar8 != 0) {
              if (uVar8 != 1) goto LAB_654859e0;
              local_10 = 0;
              local_1c = 0;
              uVar12 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
              iVar9 = func_0x654ad2be(uVar12,&DAT_65405978,&local_10,&local_1c,&local_1e);
              if (iVar9 == 2) {
                *(undefined4 *)(local_14 + 0xb6) = 0xffffffff;
                *(uint *)(local_14 + 0xba) = local_10 << 0x10 | local_1c;
                uVar2 = local_1c;
                uVar3 = local_10;
              }
              else {
                iVar9 = func_0x654ad2be(uVar12,&DAT_65405968,local_44,local_40,&local_1e);
                bVar4 = 0;
                if (iVar9 == 2) {
                  bVar4 = (byte)uVar10;
                }
                uVar10 = (uint)bVar4;
                uVar2 = local_1c;
                uVar3 = local_10;
              }
              goto LAB_65485d42;
            }
LAB_654859da:
            uVar2 = local_1c;
            uVar3 = local_10;
            if (uVar7 == 0) goto LAB_65485d42;
          }
LAB_654859e0:
          uVar10 = 0;
          uVar2 = local_1c;
          uVar3 = local_10;
        }
      }
      else {
        uVar2 = local_1c;
        uVar3 = local_10;
        if ((uVar7 == 0) && (uVar8 != 0)) {
          if (uVar8 != 1) goto LAB_654859e0;
          uVar12 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
          iVar9 = func_0x654ace53(uVar12,&DAT_65404e80);
          if (iVar9 == 0) {
            *(undefined4 *)(local_14 + 0xd2) = 0;
            uVar2 = local_1c;
            uVar3 = local_10;
          }
          else {
            iVar9 = func_0x654ace53(uVar12,&DAT_654058b4);
            if (iVar9 == 0) {
              *(undefined4 *)(local_14 + 0xd2) = 1;
              uVar2 = local_1c;
              uVar3 = local_10;
            }
            else {
              iVar9 = func_0x654ace53(uVar12,&DAT_654058c4);
              if (iVar9 == 0) {
                *(undefined4 *)(local_14 + 0xd2) = 2;
                uVar2 = local_1c;
                uVar3 = local_10;
              }
              else {
                iVar9 = func_0x654ace53(uVar12,&DAT_654058d4);
                if (iVar9 == 0) {
                  *(undefined4 *)(local_14 + 0xd2) = 3;
                  uVar2 = local_1c;
                  uVar3 = local_10;
                }
                else {
                  iVar9 = func_0x654ace53(uVar12,&DAT_654058e8);
                  if (iVar9 != 0) goto LAB_654859e0;
                  *(undefined4 *)(local_14 + 0xd2) = 4;
                  uVar2 = local_1c;
                  uVar3 = local_10;
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar2 = local_1c;
      uVar3 = local_10;
      if ((uVar7 == 0) && (uVar8 != 0)) {
        if (uVar8 != 1) goto LAB_654859e0;
        uVar12 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
        iVar9 = func_0x654ace53(uVar12,&DAT_65405630);
        if (iVar9 == 0) {
          *(undefined4 *)(local_14 + 0xce) = 0;
          uVar2 = local_1c;
          uVar3 = local_10;
        }
        else {
          iVar9 = func_0x654ace53(uVar12,&DAT_65405880);
          if (iVar9 == 0) {
            *(undefined4 *)(local_14 + 0xce) = 1;
            uVar2 = local_1c;
            uVar3 = local_10;
          }
          else {
            iVar9 = func_0x654ace53(uVar12,&DAT_65405888);
            if (iVar9 == 0) {
              *(undefined4 *)(local_14 + 0xce) = 2;
              uVar2 = local_1c;
              uVar3 = local_10;
            }
            else {
              iVar9 = func_0x654ace53(uVar12,&DAT_6540588c);
              if (iVar9 == 0) {
                *(undefined4 *)(local_14 + 0xce) = 3;
                uVar2 = local_1c;
                uVar3 = local_10;
              }
              else {
                iVar9 = func_0x654ace53(uVar12,&DAT_6540589c);
                if (iVar9 != 0) goto LAB_654859e0;
                *(undefined4 *)(local_14 + 0xce) = 4;
                uVar2 = local_1c;
                uVar3 = local_10;
              }
            }
          }
        }
      }
    }
LAB_65485d42:
    local_10 = uVar3;
    local_1c = uVar2;
    local_c = local_c + 1;
    if ((char)uVar10 == '\0') {
      return 0;
    }
  } while( true );
}



/* ===== 65485d5a  FUN_65485d5a  size=114 ===== */

uint __fastcall
FUN_65485d5a(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_6 == 1) {
    uVar1 = (**(code **)(*param_2 + 0x28))(param_3,param_4,0);
    iVar2 = func_0x654ace53(uVar1,&DAT_65405a68);
    if (iVar2 == 0) {
      *param_5 = 0;
      param_5 = (undefined4 *)0x0;
    }
    else {
      iVar2 = func_0x654ace53(uVar1,&DAT_65405a70);
      if (iVar2 == 0) {
        *param_5 = 1;
      }
      else {
        in_EAX = func_0x654ace53(uVar1,&DAT_65405a78);
        if (in_EAX != 0) goto LAB_65485dc7;
        *param_5 = 2;
      }
    }
    uVar3 = CONCAT31((int3)((uint)param_5 >> 8),1);
  }
  else {
LAB_65485dc7:
    uVar3 = in_EAX & 0xffffff00;
  }
  return uVar3;
}



/* ===== 65485dcc  FUN_65485dcc  size=366 ===== */

/* WARNING: Type propagation algorithm not settling */

undefined1 __fastcall FUN_65485dcc(undefined4 param_1,int param_2,int *param_3,undefined *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  
  cVar2 = '\x01';
  uVar8 = 0;
  do {
    puVar9 = param_4;
    uVar3 = (**(code **)(*param_3 + 0x1c))();
    if (uVar3 <= uVar8) {
      return cVar2;
    }
    uVar4 = (**(code **)(*param_3 + 0x20))(param_4,uVar8);
    iVar5 = (**(code **)(*param_3 + 0x24))(param_4,uVar8);
    iVar6 = (**(code **)(*param_3 + 0x30))(param_4,uVar8);
    iVar7 = func_0x654ace53(uVar4,&DAT_65405a84);
    puVar1 = (undefined4 *)(param_2 + 0x1fb);
    if (iVar7 == 0) {
joined_r0x65485eb6:
      if ((iVar6 == 0) && (iVar5 != 0)) {
        uVar4 = FUN_65485d5a(puVar9,param_3,param_4,uVar8,puVar1,iVar5);
        cVar2 = (char)uVar4;
      }
    }
    else {
      puVar9 = &DAT_65405a8c;
      iVar7 = func_0x654ace53(uVar4);
      puVar1 = (undefined4 *)(param_2 + 0x1ff);
      if (iVar7 == 0) goto joined_r0x65485eb6;
      puVar9 = &DAT_65405a94;
      iVar7 = func_0x654ace53(uVar4);
      puVar1 = (undefined4 *)(param_2 + 0x203);
      if (iVar7 == 0) goto joined_r0x65485eb6;
      iVar7 = func_0x654ace53(uVar4,&DAT_65405a9c);
      if (iVar7 == 0) {
        if ((iVar6 == 0) && (iVar5 == 1)) {
          cVar2 = (**(code **)(*param_3 + 0x2c))(param_4,uVar8,0,param_2 + 0x207);
        }
      }
      else {
        puVar9 = &DAT_65405aac;
        iVar7 = func_0x654ace53(uVar4);
        if (iVar7 != 0) {
          return 0;
        }
        if ((iVar6 == 0) && (iVar5 != 0)) {
          uVar4 = FUN_654829d2(puVar9,param_3,param_4,uVar8,(undefined1 *)(param_2 + 0x20b),iVar5);
          cVar2 = (char)uVar4;
        }
      }
    }
    uVar8 = uVar8 + 1;
    if (cVar2 == '\0') {
      return 0;
    }
  } while( true );
}



/* ===== 65485f3a  FUN_65485f3a  size=344 ===== */

undefined1 __fastcall FUN_65485f3a(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  uint local_c;
  undefined4 *local_8;
  
  cVar1 = '\x01';
  puVar6 = (undefined *)0x0;
  local_c = 0;
  local_8 = param_1;
  do {
    puVar2 = (undefined *)(**(code **)(*param_2 + 0x14))();
    if (puVar2 <= puVar6) {
      return cVar1;
    }
    iVar3 = (**(code **)(*param_2 + 0x18))(puVar6);
    if (iVar3 == 0) {
      uVar4 = FUN_65482d05(param_2,puVar6,(int *)&local_c);
      cVar1 = (char)uVar4;
    }
    else {
      iVar5 = func_0x654ace53(iVar3,&DAT_65405ab8);
      if (iVar5 == 0) {
        cVar1 = FUN_65482e6a(param_3,local_8,param_2,puVar6,local_c);
      }
      else {
        iVar5 = func_0x654ace53(iVar3,&DAT_65405ac0);
        if (iVar5 == 0) {
          cVar1 = FUN_654834b8(param_3,(int)local_8,param_2,puVar6,local_c);
        }
        else {
          iVar5 = func_0x654ace53(iVar3,&DAT_65405ac8);
          if (iVar5 == 0) {
            cVar1 = FUN_65483c4c(param_3,(int)local_8,param_2,puVar6,local_c);
          }
          else {
            puVar2 = &DAT_65405ad0;
            iVar5 = func_0x654ace53(iVar3);
            if (iVar5 == 0) {
              cVar1 = FUN_65483a57(puVar2,(int)local_8,param_2,puVar6);
            }
            else {
              iVar5 = func_0x654ace53(iVar3,&DAT_65405adc);
              if (iVar5 == 0) {
                cVar1 = FUN_6548447c(param_3,(int)local_8,param_2,puVar6,local_c);
              }
              else {
                iVar5 = func_0x654ace53(iVar3,&DAT_65405ae8);
                if (iVar5 == 0) {
                  cVar1 = FUN_65485208(param_3,(int)local_8,param_2,puVar6,local_c);
                }
                else {
                  puVar2 = &DAT_65405af4;
                  iVar3 = func_0x654ace53(iVar3);
                  if (iVar3 != 0) {
                    return 0;
                  }
                  cVar1 = FUN_65485dcc(puVar2,(int)local_8,param_2,puVar6);
                }
              }
            }
          }
        }
      }
    }
    puVar6 = puVar6 + 1;
  } while (cVar1 != '\0');
  return 0;
}



/* ===== 65486092  FUN_65486092  size=136 ===== */

undefined4 * __fastcall FUN_65486092(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  *param_1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 2;
  param_1[0x3b] = 7;
  param_1[0x3c] = 0x100;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0x10100;
  param_1[0x40] = 0;
  func_0x654ac945(param_1 + 5,0,0xc0);
  return param_1;
}



/* ===== 6548611a  FUN_6548611a  size=143 ===== */

undefined4 * __fastcall FUN_6548611a(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  *param_1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 2;
  param_1[0x3b] = 7;
  param_1[0x3c] = 0x100;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0x10100;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined1 *)((int)param_1 + 0x102) = 0;
  func_0x654ac945(param_1 + 5,0,0xc0);
  return param_1;
}



/* ===== 654861a9  FUN_654861a9  size=137 ===== */

undefined4 * __fastcall FUN_654861a9(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  *param_1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 2;
  param_1[0x3b] = 7;
  param_1[0x3c] = 0x100;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0x10100;
  *(undefined2 *)(param_1 + 0x40) = 0;
  func_0x654ac945(param_1 + 5,0,0xc0);
  return param_1;
}



/* ===== 65486232  FUN_65486232  size=136 ===== */

undefined4 * __fastcall FUN_65486232(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  *param_1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 2;
  param_1[0x3b] = 7;
  param_1[0x3c] = 0x100;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0x10100;
  *(undefined1 *)(param_1 + 0x40) = 0;
  func_0x654ac945(param_1 + 5,0,0xc0);
  return param_1;
}



/* ===== 654862ba  FUN_654862ba  size=124 ===== */

undefined4 * __fastcall FUN_654862ba(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  *param_1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 2;
  param_1[0x3b] = 7;
  param_1[0x3c] = 0x100;
  param_1[0x3d] = 0x10100;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  func_0x654ac945(param_1 + 5,0,0xc0);
  return param_1;
}



/* ===== 65486336  FUN_65486336  size=118 ===== */

undefined4 * __fastcall FUN_65486336(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  *param_1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 2;
  param_1[0x3a] = 7;
  param_1[0x3b] = 0x100;
  param_1[0x3c] = 0x10100;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  func_0x654ac945(param_1 + 5,0,0xc0);
  return param_1;
}



/* ===== 654863ac  FUN_654863ac  size=119 ===== */

undefined4 * __fastcall FUN_654863ac(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  *param_1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 3;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 2;
  param_1[0x3a] = 7;
  param_1[0x3b] = 0x100;
  param_1[0x3c] = 0x10100;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  func_0x654ac945(param_1 + 5,0,0xc0);
  return param_1;
}



/* ===== 65486423  FUN_65486423  size=2063 ===== */

/* WARNING: Removing unreachable block (ram,0x65486490) */
/* WARNING: Removing unreachable block (ram,0x654864d7) */
/* WARNING: Removing unreachable block (ram,0x65486eb1) */
/* WARNING: Removing unreachable block (ram,0x65486ed8) */
/* WARNING: Removing unreachable block (ram,0x65486ee2) */
/* WARNING: Removing unreachable block (ram,0x65486eec) */
/* WARNING: Removing unreachable block (ram,0x65486def) */
/* WARNING: Removing unreachable block (ram,0x65486e1d) */
/* WARNING: Removing unreachable block (ram,0x65486e2b) */
/* WARNING: Removing unreachable block (ram,0x65486e39) */
/* WARNING: Removing unreachable block (ram,0x65486cfb) */
/* WARNING: Removing unreachable block (ram,0x65486d42) */
/* WARNING: Removing unreachable block (ram,0x65486d50) */
/* WARNING: Removing unreachable block (ram,0x65486d5e) */
/* WARNING: Removing unreachable block (ram,0x65486bc6) */
/* WARNING: Removing unreachable block (ram,0x65486bdf) */
/* WARNING: Removing unreachable block (ram,0x65486c22) */
/* WARNING: Removing unreachable block (ram,0x65486bd5) */
/* WARNING: Removing unreachable block (ram,0x65486c32) */
/* WARNING: Removing unreachable block (ram,0x65486c40) */
/* WARNING: Removing unreachable block (ram,0x65486c83) */
/* WARNING: Removing unreachable block (ram,0x65486a74) */
/* WARNING: Removing unreachable block (ram,0x65486a8d) */
/* WARNING: Removing unreachable block (ram,0x65486ad0) */
/* WARNING: Removing unreachable block (ram,0x65486a83) */
/* WARNING: Removing unreachable block (ram,0x65486ae0) */
/* WARNING: Removing unreachable block (ram,0x65486aee) */
/* WARNING: Removing unreachable block (ram,0x65486b31) */
/* WARNING: Removing unreachable block (ram,0x6548697c) */
/* WARNING: Removing unreachable block (ram,0x654869c3) */
/* WARNING: Removing unreachable block (ram,0x654869d1) */
/* WARNING: Removing unreachable block (ram,0x654869df) */
/* WARNING: Removing unreachable block (ram,0x65486864) */
/* WARNING: Removing unreachable block (ram,0x654868ab) */
/* WARNING: Removing unreachable block (ram,0x654868b9) */
/* WARNING: Removing unreachable block (ram,0x654868d3) */
/* WARNING: Removing unreachable block (ram,0x654868dd) */
/* WARNING: Removing unreachable block (ram,0x654868eb) */
/* WARNING: Removing unreachable block (ram,0x654868c3) */
/* WARNING: Removing unreachable block (ram,0x6548676c) */
/* WARNING: Removing unreachable block (ram,0x654867b3) */
/* WARNING: Removing unreachable block (ram,0x654867c1) */
/* WARNING: Removing unreachable block (ram,0x654867cf) */
/* WARNING: Removing unreachable block (ram,0x654866cd) */
/* WARNING: Removing unreachable block (ram,0x654866db) */
/* WARNING: Removing unreachable block (ram,0x65486678) */
/* WARNING: Removing unreachable block (ram,0x654866bf) */
/* WARNING: Removing unreachable block (ram,0x65486584) */
/* WARNING: Removing unreachable block (ram,0x654865cb) */
/* WARNING: Removing unreachable block (ram,0x654865d9) */
/* WARNING: Removing unreachable block (ram,0x654865e7) */
/* WARNING: Removing unreachable block (ram,0x6548655f) */
/* WARNING: Removing unreachable block (ram,0x6548656d) */
/* WARNING: Removing unreachable block (ram,0x6548650a) */
/* WARNING: Removing unreachable block (ram,0x65486551) */
/* WARNING: Removing unreachable block (ram,0x654865fe) */
/* WARNING: Removing unreachable block (ram,0x65486645) */
/* WARNING: Removing unreachable block (ram,0x65486653) */
/* WARNING: Removing unreachable block (ram,0x65486661) */
/* WARNING: Removing unreachable block (ram,0x65486747) */
/* WARNING: Removing unreachable block (ram,0x65486755) */
/* WARNING: Removing unreachable block (ram,0x654866f2) */
/* WARNING: Removing unreachable block (ram,0x65486739) */
/* WARNING: Removing unreachable block (ram,0x6548683b) */
/* WARNING: Removing unreachable block (ram,0x65486849) */
/* WARNING: Removing unreachable block (ram,0x654867e6) */
/* WARNING: Removing unreachable block (ram,0x6548682d) */
/* WARNING: Removing unreachable block (ram,0x65486902) */
/* WARNING: Removing unreachable block (ram,0x65486949) */
/* WARNING: Removing unreachable block (ram,0x65486957) */
/* WARNING: Removing unreachable block (ram,0x65486965) */
/* WARNING: Removing unreachable block (ram,0x65486a4b) */
/* WARNING: Removing unreachable block (ram,0x65486a59) */
/* WARNING: Removing unreachable block (ram,0x654869f6) */
/* WARNING: Removing unreachable block (ram,0x65486a3d) */
/* WARNING: Removing unreachable block (ram,0x65486b48) */
/* WARNING: Removing unreachable block (ram,0x65486b8f) */
/* WARNING: Removing unreachable block (ram,0x65486b9d) */
/* WARNING: Removing unreachable block (ram,0x65486bab) */
/* WARNING: Removing unreachable block (ram,0x65486cd6) */
/* WARNING: Removing unreachable block (ram,0x65486ce4) */
/* WARNING: Removing unreachable block (ram,0x65486c9a) */
/* WARNING: Removing unreachable block (ram,0x65486cc8) */
/* WARNING: Removing unreachable block (ram,0x65486dca) */
/* WARNING: Removing unreachable block (ram,0x65486dd8) */
/* WARNING: Removing unreachable block (ram,0x65486d75) */
/* WARNING: Removing unreachable block (ram,0x65486dbc) */
/* WARNING: Removing unreachable block (ram,0x65486e8c) */
/* WARNING: Removing unreachable block (ram,0x65486e9a) */
/* WARNING: Removing unreachable block (ram,0x65486e50) */
/* WARNING: Removing unreachable block (ram,0x65486e7e) */
/* WARNING: Removing unreachable block (ram,0x65486efe) */
/* WARNING: Removing unreachable block (ram,0x65486f25) */
/* WARNING: Removing unreachable block (ram,0x65486f2f) */
/* WARNING: Removing unreachable block (ram,0x65486f39) */
/* WARNING: Removing unreachable block (ram,0x65486f43) */
/* WARNING: Removing unreachable block (ram,0x654864e5) */
/* WARNING: Removing unreachable block (ram,0x654864f3) */
/* WARNING: Removing unreachable block (ram,0x654864fc) */
/* WARNING: Removing unreachable block (ram,0x654864fe) */
/* WARNING: Removing unreachable block (ram,0x65486f4e) */

undefined1 __fastcall FUN_65486423(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_234 [4];
  undefined4 uStack_230;
  undefined4 local_228;
  
  local_228 = 0;
  iVar1 = (**(code **)*param_2)(0);
  if (iVar1 == 0) {
    uStack_230 = (**(code **)(*param_2 + 0xc))();
    (**(code **)(*param_2 + 4))(8,&stack0xfffffdc4,auStack_234);
  }
  return 0;
}



/* ===== 65486c32  FUN_65486c32  size=108 ===== */

undefined1 FUN_65486c32(void)

{
  int iVar1;
  undefined1 unaff_BL;
  int *unaff_ESI;
  int in_stack_00000014;
  undefined4 uStack00000024;
  
  if (in_stack_00000014 == 0x260) {
    uStack00000024 = 0x287;
    FUN_6548832d(&stack0x00000028);
    iVar1 = (**(code **)(*unaff_ESI + 4))(0x1bd,&stack0x00000028,&stack0x00000018);
    if (iVar1 == 0) {
      func_0x6548df62();
      unaff_BL = 1;
    }
  }
  return unaff_BL;
}



/* ===== 65486f59  FUN_65486f59  size=402 ===== */

undefined4 * __fastcall FUN_65486f59(undefined4 *param_1)

{
  param_1[3] = 100;
  param_1[4] = 100;
  param_1[5] = 100;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 1;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 1;
  *(undefined4 *)((int)param_1 + 0x27) = 2;
  *(undefined4 *)((int)param_1 + 0x2b) = 0x800000;
  *(undefined4 *)((int)param_1 + 0x2f) = 0x400000;
  *(undefined4 *)((int)param_1 + 0x33) = 2;
  *(undefined4 *)((int)param_1 + 0x37) = 0;
  *(undefined4 *)((int)param_1 + 0x3b) = 0;
  *(undefined4 *)((int)param_1 + 0x3f) = 0;
  *(undefined4 *)((int)param_1 + 0x43) = 0;
  *(undefined4 *)((int)param_1 + 0x47) = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  *(undefined2 *)((int)param_1 + 0x53) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 1;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  param_1[0x16] = 1;
  param_1[0x17] = 0x10000000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined1 *)((int)param_1 + 0x83) = 1;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined4 *)((int)param_1 + 0x8a) = 0;
  *(undefined4 *)((int)param_1 + 0x8e) = 0;
  *(undefined4 *)((int)param_1 + 0x92) = 0;
  *(undefined4 *)((int)param_1 + 0x96) = 0;
  *(undefined4 *)((int)param_1 + 0x9a) = 0;
  *(undefined4 *)((int)param_1 + 0x9e) = 1;
  *(undefined4 *)((int)param_1 + 0xa2) = 1;
  *(undefined4 *)((int)param_1 + 0xa6) = 1;
  *(undefined4 *)((int)param_1 + 0xaa) = 0;
  *(undefined4 *)((int)param_1 + 0xae) = 0;
  *(undefined4 *)((int)param_1 + 0xb2) = 0;
  *(undefined4 *)((int)param_1 + 0xb6) = 0;
  *(undefined4 *)((int)param_1 + 0xba) = 0;
  *(undefined4 *)((int)param_1 + 0xbe) = 0;
  *(undefined4 *)((int)param_1 + 0xc2) = 0;
  *(undefined4 *)((int)param_1 + 0xc6) = 0;
  *(undefined4 *)((int)param_1 + 0xca) = 1;
  *(undefined4 *)((int)param_1 + 0xce) = 0;
  *(undefined4 *)((int)param_1 + 0xd2) = 0;
  *(undefined4 *)((int)param_1 + 0xd6) = 0;
  *(undefined4 *)((int)param_1 + 0xda) = 0;
  *(undefined4 *)((int)param_1 + 0xde) = 0;
  *(undefined1 *)((int)param_1 + 0xe2) = 0;
  *(undefined4 *)((int)param_1 + 0xe3) = 0;
  *(undefined4 *)((int)param_1 + 0xeb) = 0;
  *(undefined4 *)((int)param_1 + 0xef) = 0;
  *(undefined4 *)((int)param_1 + 0xe7) = 2;
  FUN_65486092((undefined4 *)((int)param_1 + 0xf3));
  *(undefined4 *)((int)param_1 + 0x1f7) = 1;
  *(undefined4 *)((int)param_1 + 0x1fb) = 1;
  *(undefined4 *)((int)param_1 + 0x1ff) = 1;
  *(undefined4 *)((int)param_1 + 0x203) = 0;
  *(undefined1 *)((int)param_1 + 0x207) = 0;
  return param_1;
}



/* ===== 654870eb  FUN_654870eb  size=401 ===== */

undefined4 * __fastcall FUN_654870eb(undefined4 *param_1)

{
  param_1[3] = 100;
  param_1[4] = 100;
  param_1[5] = 100;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 1;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 1;
  *(undefined4 *)((int)param_1 + 0x27) = 2;
  *(undefined4 *)((int)param_1 + 0x2b) = 0x800000;
  *(undefined4 *)((int)param_1 + 0x2f) = 0x400000;
  *(undefined4 *)((int)param_1 + 0x33) = 2;
  *(undefined4 *)((int)param_1 + 0x37) = 0;
  *(undefined4 *)((int)param_1 + 0x3b) = 0;
  *(undefined4 *)((int)param_1 + 0x3f) = 0;
  *(undefined4 *)((int)param_1 + 0x43) = 0;
  *(undefined4 *)((int)param_1 + 0x47) = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  *(undefined2 *)((int)param_1 + 0x53) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 1;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  param_1[0x16] = 1;
  param_1[0x17] = 0x10000000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined1 *)((int)param_1 + 0x83) = 1;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined4 *)((int)param_1 + 0x89) = 0;
  *(undefined4 *)((int)param_1 + 0x8d) = 0;
  *(undefined4 *)((int)param_1 + 0x91) = 0;
  *(undefined4 *)((int)param_1 + 0x95) = 0;
  *(undefined4 *)((int)param_1 + 0x99) = 0;
  *(undefined4 *)((int)param_1 + 0x9d) = 1;
  *(undefined4 *)((int)param_1 + 0xa1) = 1;
  *(undefined4 *)((int)param_1 + 0xa5) = 1;
  *(undefined4 *)((int)param_1 + 0xa9) = 0;
  *(undefined4 *)((int)param_1 + 0xad) = 0;
  *(undefined4 *)((int)param_1 + 0xb1) = 0;
  *(undefined4 *)((int)param_1 + 0xb5) = 0;
  *(undefined4 *)((int)param_1 + 0xb9) = 0;
  *(undefined4 *)((int)param_1 + 0xbd) = 0;
  *(undefined4 *)((int)param_1 + 0xc1) = 0;
  *(undefined4 *)((int)param_1 + 0xc5) = 0;
  *(undefined4 *)((int)param_1 + 0xc9) = 1;
  *(undefined4 *)((int)param_1 + 0xcd) = 0;
  *(undefined4 *)((int)param_1 + 0xd1) = 0;
  *(undefined4 *)((int)param_1 + 0xd5) = 0;
  *(undefined4 *)((int)param_1 + 0xd9) = 0;
  *(undefined4 *)((int)param_1 + 0xdd) = 0;
  *(undefined1 *)((int)param_1 + 0xe1) = 0;
  *(undefined4 *)((int)param_1 + 0xe2) = 0;
  *(undefined4 *)((int)param_1 + 0xea) = 0;
  *(undefined4 *)((int)param_1 + 0xee) = 0;
  *(undefined4 *)((int)param_1 + 0xe6) = 2;
  FUN_65486092((undefined4 *)((int)param_1 + 0xf2));
  *(undefined4 *)((int)param_1 + 0x1f6) = 1;
  *(undefined4 *)((int)param_1 + 0x1fa) = 1;
  *(undefined4 *)((int)param_1 + 0x1fe) = 1;
  *(undefined4 *)((int)param_1 + 0x202) = 0;
  *(undefined1 *)((int)param_1 + 0x206) = 0;
  return param_1;
}



/* ===== 6548727c  FUN_6548727c  size=208 ===== */

undefined4 * __fastcall FUN_6548727c(undefined4 *param_1)

{
  param_1[3] = 100;
  param_1[4] = 100;
  param_1[5] = 100;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 1;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  *(undefined4 *)((int)param_1 + 0x26) = 2;
  *(undefined4 *)((int)param_1 + 0x2a) = 0x800000;
  *(undefined4 *)((int)param_1 + 0x2e) = 0x400000;
  *(undefined4 *)((int)param_1 + 0x32) = 2;
  *(undefined4 *)((int)param_1 + 0x36) = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x3e) = 0;
  *(undefined4 *)((int)param_1 + 0x42) = 0;
  *(undefined4 *)((int)param_1 + 0x46) = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined2 *)((int)param_1 + 0x55) = 0;
  *(undefined4 *)((int)param_1 + 0x57) = 1;
  *(undefined4 *)((int)param_1 + 0x5b) = 0x10000000;
  *(undefined4 *)((int)param_1 + 0x5f) = 0;
  *(undefined4 *)((int)param_1 + 99) = 0;
  *(undefined4 *)((int)param_1 + 0x67) = 0;
  *(undefined4 *)((int)param_1 + 0x6b) = 0;
  *(undefined4 *)((int)param_1 + 0x6f) = 0;
  *(undefined4 *)((int)param_1 + 0x73) = 0;
  *(undefined4 *)((int)param_1 + 0x77) = 0;
  *(undefined4 *)((int)param_1 + 0x7b) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined4 *)((int)param_1 + 0x83) = 0;
  *(undefined1 *)((int)param_1 + 0x87) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 1;
  param_1[0x28] = 1;
  param_1[0x29] = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 1;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)((int)param_1 + 0xe1) = 0;
  *(undefined4 *)((int)param_1 + 0xe9) = 0;
  *(undefined4 *)((int)param_1 + 0xed) = 0;
  *(undefined4 *)((int)param_1 + 0xe5) = 2;
  FUN_6548611a((undefined4 *)((int)param_1 + 0xf1));
  param_1[0x7d] = 1;
  param_1[0x7e] = 1;
  param_1[0x7f] = 1;
  param_1[0x80] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  return param_1;
}



/* ===== 65487350  entry  size=185 ===== */

void __fastcall entry(undefined4 param_1)

{
  char *in_EAX;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *(undefined4 *)(unaff_ESI + 0x9c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa4) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xac) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbc) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc4) = param_1;
  *(undefined4 *)(unaff_ESI + 200) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xcc) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xdc) = param_1;
  *(char *)(unaff_ESI + 0xe0) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0xe1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xe9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xed) = param_1;
  *(char **)(unaff_ESI + 0xe5) = in_EAX;
  FUN_6548611a((undefined4 *)(unaff_ESI + 0xf1));
  *(undefined4 *)(unaff_ESI + 500) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f8) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1fc) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x200) = 0;
  *(undefined1 *)(unaff_ESI + 0x204) = 0;
  return;
}



/* ===== 65487409  FUN_65487409  size=397 ===== */

undefined4 * __fastcall FUN_65487409(undefined4 *param_1)

{
  param_1[3] = 100;
  param_1[4] = 100;
  param_1[5] = 100;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 1;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  *(undefined4 *)((int)param_1 + 0x26) = 2;
  *(undefined4 *)((int)param_1 + 0x2a) = 0x800000;
  *(undefined4 *)((int)param_1 + 0x2e) = 0x400000;
  *(undefined4 *)((int)param_1 + 0x32) = 2;
  *(undefined4 *)((int)param_1 + 0x36) = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x3e) = 0;
  *(undefined4 *)((int)param_1 + 0x42) = 0;
  *(undefined4 *)((int)param_1 + 0x46) = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined2 *)((int)param_1 + 0x55) = 0;
  *(undefined4 *)((int)param_1 + 0x57) = 1;
  *(undefined4 *)((int)param_1 + 0x5b) = 0x10000000;
  *(undefined4 *)((int)param_1 + 0x5f) = 0;
  *(undefined4 *)((int)param_1 + 99) = 0;
  *(undefined4 *)((int)param_1 + 0x67) = 0;
  *(undefined4 *)((int)param_1 + 0x6b) = 0;
  *(undefined4 *)((int)param_1 + 0x6f) = 0;
  *(undefined4 *)((int)param_1 + 0x73) = 0;
  *(undefined4 *)((int)param_1 + 0x77) = 0;
  *(undefined4 *)((int)param_1 + 0x7b) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined4 *)((int)param_1 + 0x83) = 0;
  *(undefined1 *)((int)param_1 + 0x87) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 1;
  param_1[0x28] = 1;
  param_1[0x29] = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 1;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)((int)param_1 + 0xe1) = 0;
  *(undefined4 *)((int)param_1 + 0xe9) = 0;
  *(undefined4 *)((int)param_1 + 0xed) = 0;
  *(undefined4 *)((int)param_1 + 0xe5) = 2;
  FUN_654861a9((undefined4 *)((int)param_1 + 0xf1));
  *(undefined4 *)((int)param_1 + 499) = 1;
  *(undefined4 *)((int)param_1 + 0x1f7) = 1;
  *(undefined4 *)((int)param_1 + 0x1fb) = 1;
  *(undefined4 *)((int)param_1 + 0x1ff) = 0;
  *(undefined1 *)((int)param_1 + 0x203) = 0;
  return param_1;
}



/* ===== 65487596  FUN_65487596  size=140 ===== */

undefined4 * __fastcall FUN_65487596(undefined4 *param_1)

{
  param_1[3] = 100;
  param_1[4] = 100;
  param_1[5] = 100;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 1;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  *(undefined4 *)((int)param_1 + 0x26) = 2;
  *(undefined4 *)((int)param_1 + 0x2a) = 0x800000;
  *(undefined4 *)((int)param_1 + 0x2e) = 0x400000;
  *(undefined4 *)((int)param_1 + 0x32) = 2;
  *(undefined4 *)((int)param_1 + 0x36) = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x3e) = 0;
  *(undefined4 *)((int)param_1 + 0x42) = 0;
  *(undefined4 *)((int)param_1 + 0x46) = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined2 *)((int)param_1 + 0x55) = 0;
  *(undefined4 *)((int)param_1 + 0x57) = 1;
  *(undefined4 *)((int)param_1 + 0x5b) = 0x10000000;
  *(undefined4 *)((int)param_1 + 0x5f) = 0;
  *(undefined4 *)((int)param_1 + 99) = 0;
  *(undefined4 *)((int)param_1 + 0x67) = 0;
  *(undefined4 *)((int)param_1 + 0x6b) = 0;
  *(undefined4 *)((int)param_1 + 0x6f) = 0;
  *(undefined4 *)((int)param_1 + 0x73) = 0;
  *(undefined4 *)((int)param_1 + 0x77) = 0;
  *(undefined1 *)((int)param_1 + 0x7b) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  *(undefined1 *)((int)param_1 + 0x7d) = 1;
  *(undefined1 *)((int)param_1 + 0x7e) = 1;
  *(undefined4 *)((int)param_1 + 0x7f) = 0;
  *(undefined2 *)((int)param_1 + 0x83) = 0;
  *(undefined4 *)((int)param_1 + 0x85) = 0;
  *(undefined4 *)((int)param_1 + 0x89) = 0;
  *(undefined4 *)((int)param_1 + 0x8d) = 0;
  *(undefined4 *)((int)param_1 + 0x91) = 0;
  *(undefined4 *)((int)param_1 + 0x95) = 0;
  *(undefined4 *)((int)param_1 + 0x99) = 1;
  *(undefined4 *)((int)param_1 + 0x9d) = 1;
  *(undefined4 *)((int)param_1 + 0xa1) = 1;
  *(undefined4 *)((int)param_1 + 0xa5) = 0;
  *(undefined4 *)((int)param_1 + 0xa9) = 0;
  *(undefined4 *)((int)param_1 + 0xad) = 0;
  *(undefined4 *)((int)param_1 + 0xb1) = 0;
  *(undefined4 *)((int)param_1 + 0xb5) = 0;
  *(undefined4 *)((int)param_1 + 0xb9) = 0;
  *(undefined4 *)((int)param_1 + 0xbd) = 0;
  *(undefined4 *)((int)param_1 + 0xc1) = 0;
  *(undefined4 *)((int)param_1 + 0xc5) = 1;
  *(undefined4 *)((int)param_1 + 0xc9) = 0;
  *(undefined4 *)((int)param_1 + 0xcd) = 0;
  *(undefined4 *)((int)param_1 + 0xd1) = 0;
  *(undefined4 *)((int)param_1 + 0xd5) = 0;
  *(undefined4 *)((int)param_1 + 0xd9) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  *(undefined4 *)((int)param_1 + 0xde) = 0;
  *(undefined4 *)((int)param_1 + 0xe2) = 2;
  *(undefined4 *)((int)param_1 + 0xe6) = 0;
  *(undefined4 *)((int)param_1 + 0xea) = 0;
  func_0x65486ba9();
  param_1[0x7c] = 1;
  param_1[0x7d] = 1;
  param_1[0x7e] = 1;
  param_1[0x7f] = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  return param_1;
}



/* ===== 65487715  FUN_65487715  size=34 ===== */

int __fastcall FUN_65487715(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *in_EAX;
  undefined1 uVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *(char *)(unaff_ESI + -0x77) = *(char *)(unaff_ESI + -0x77) + (char)((uint)in_EAX >> 8);
  uVar2 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x53) = uVar2;
  *(short *)(unaff_ESI + 0x54) = (short)param_1;
  *(undefined4 *)(unaff_ESI + 0x56) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5a) = 0x10000000;
  *(undefined4 *)(unaff_ESI + 0x5e) = param_1;
  *(undefined4 *)(unaff_ESI + 0x62) = param_1;
  *(undefined4 *)(unaff_ESI + 0x66) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6a) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6e) = param_1;
  *(undefined4 *)(unaff_ESI + 0x72) = param_1;
  *(undefined4 *)(unaff_ESI + 0x76) = param_1;
  *(char *)(unaff_ESI + 0x7a) = (char)param_1;
  *(undefined1 *)(unaff_ESI + 0x7b) = uVar2;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar2;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x7e) = param_1;
  *(short *)(unaff_ESI + 0x82) = (short)param_1;
  *(undefined4 *)(unaff_ESI + 0x84) = param_1;
  *(undefined4 *)(unaff_ESI + 0x88) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8c) = param_1;
  *(undefined4 *)(unaff_ESI + 0x90) = param_1;
  *(undefined4 *)(unaff_ESI + 0x94) = param_1;
  *(undefined4 *)(unaff_ESI + 0x98) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xac) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbc) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc4) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 200) = param_1;
  *(undefined4 *)(unaff_ESI + 0xcc) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd8) = param_1;
  *(char *)(unaff_ESI + 0xdc) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0xdd) = param_1;
  *(char **)(unaff_ESI + 0xe1) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xe9) = param_1;
  func_0x65486ba9(param_2);
  *(undefined4 *)(unaff_ESI + 0x1ef) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 499) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f7) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1fb) = 0;
  *(undefined1 *)(unaff_ESI + 0x1ff) = 0;
  return unaff_ESI + -1;
}



/* ===== 65487888  FUN_65487888  size=34 ===== */

void __fastcall FUN_65487888(undefined4 param_1)

{
  char cVar1;
  char *in_EAX;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  uVar2 = (undefined2)param_1;
  *(undefined2 *)(unaff_ESI + 0x52) = uVar2;
  uVar3 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar3;
  *(undefined2 *)(unaff_ESI + 0x55) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined4 *)(unaff_ESI + 0x5f) = param_1;
  *(undefined4 *)(unaff_ESI + 99) = param_1;
  *(undefined4 *)(unaff_ESI + 0x67) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6b) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6f) = param_1;
  *(undefined4 *)(unaff_ESI + 0x73) = param_1;
  *(undefined4 *)(unaff_ESI + 0x77) = param_1;
  *(char *)(unaff_ESI + 0x7b) = (char)param_1;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar3;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar3;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar3;
  *(undefined4 *)(unaff_ESI + 0x7f) = param_1;
  *(undefined2 *)(unaff_ESI + 0x83) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x85) = param_1;
  *(undefined4 *)(unaff_ESI + 0x89) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8d) = param_1;
  *(undefined4 *)(unaff_ESI + 0x91) = param_1;
  *(undefined4 *)(unaff_ESI + 0x95) = param_1;
  *(undefined4 *)(unaff_ESI + 0x99) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9d) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa1) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xad) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc5) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xcd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd9) = param_1;
  *(char *)(unaff_ESI + 0xdd) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0xde) = param_1;
  *(char **)(unaff_ESI + 0xe2) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe6) = param_1;
  *(undefined4 *)(unaff_ESI + 0xea) = param_1;
  func_0x65486ba9();
  *(undefined4 *)(unaff_ESI + 0x1f0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 500) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f8) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1fc) = 0;
  *(undefined1 *)(unaff_ESI + 0x200) = 0;
  return;
}



/* ===== 654879f6  FUN_654879f6  size=34 ===== */

void __fastcall FUN_654879f6(undefined4 param_1)

{
  char cVar1;
  char *in_EAX;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  uVar2 = (undefined2)param_1;
  *(undefined2 *)(unaff_ESI + 0x52) = uVar2;
  uVar3 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar3;
  *(undefined2 *)(unaff_ESI + 0x55) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined4 *)(unaff_ESI + 0x5f) = param_1;
  *(undefined4 *)(unaff_ESI + 99) = param_1;
  *(undefined4 *)(unaff_ESI + 0x67) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6b) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6f) = param_1;
  *(undefined4 *)(unaff_ESI + 0x73) = param_1;
  *(undefined4 *)(unaff_ESI + 0x77) = param_1;
  *(char *)(unaff_ESI + 0x7b) = (char)param_1;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar3;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar3;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar3;
  *(undefined4 *)(unaff_ESI + 0x7f) = param_1;
  *(undefined2 *)(unaff_ESI + 0x83) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x85) = param_1;
  *(undefined4 *)(unaff_ESI + 0x89) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8d) = param_1;
  *(undefined4 *)(unaff_ESI + 0x91) = param_1;
  *(undefined4 *)(unaff_ESI + 0x95) = param_1;
  *(undefined4 *)(unaff_ESI + 0x99) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9d) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa1) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xad) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc5) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xcd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd9) = param_1;
  *(char *)(unaff_ESI + 0xdd) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0xde) = param_1;
  *(char **)(unaff_ESI + 0xe2) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe6) = param_1;
  *(undefined4 *)(unaff_ESI + 0xea) = param_1;
  func_0x65486ba9();
  *(undefined4 *)(unaff_ESI + 0x1f0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 500) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f8) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1fc) = 0;
  *(undefined1 *)(unaff_ESI + 0x200) = 0;
  return;
}



/* ===== 65487b5d  FUN_65487b5d  size=34 ===== */

int __fastcall FUN_65487b5d(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *in_EAX;
  undefined1 uVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *(char *)(unaff_ESI + -0x77) = *(char *)(unaff_ESI + -0x77) + (char)((uint)in_EAX >> 8);
  uVar2 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x53) = uVar2;
  *(short *)(unaff_ESI + 0x54) = (short)param_1;
  *(undefined4 *)(unaff_ESI + 0x56) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5a) = 0x10000000;
  *(undefined4 *)(unaff_ESI + 0x5e) = param_1;
  *(undefined4 *)(unaff_ESI + 0x62) = param_1;
  *(undefined4 *)(unaff_ESI + 0x66) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6a) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6e) = param_1;
  *(undefined4 *)(unaff_ESI + 0x72) = param_1;
  *(undefined4 *)(unaff_ESI + 0x76) = param_1;
  *(char *)(unaff_ESI + 0x7a) = (char)param_1;
  *(undefined1 *)(unaff_ESI + 0x7b) = uVar2;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar2;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x7e) = param_1;
  *(short *)(unaff_ESI + 0x82) = (short)param_1;
  *(undefined4 *)(unaff_ESI + 0x84) = param_1;
  *(undefined4 *)(unaff_ESI + 0x88) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8c) = param_1;
  *(undefined4 *)(unaff_ESI + 0x90) = param_1;
  *(undefined4 *)(unaff_ESI + 0x94) = param_1;
  *(undefined4 *)(unaff_ESI + 0x98) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xac) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbc) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc4) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 200) = param_1;
  *(undefined4 *)(unaff_ESI + 0xcc) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd8) = param_1;
  *(char *)(unaff_ESI + 0xdc) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0xdd) = param_1;
  *(char **)(unaff_ESI + 0xe1) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xe9) = param_1;
  func_0x65486ba9(param_2);
  *(undefined4 *)(unaff_ESI + 0x1ef) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 499) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f7) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1fb) = 0;
  *(undefined1 *)(unaff_ESI + 0x1ff) = 0;
  return unaff_ESI + -1;
}



/* ===== 65487cbe  FUN_65487cbe  size=34 ===== */

void __fastcall FUN_65487cbe(undefined4 param_1)

{
  char cVar1;
  char *in_EAX;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  uVar2 = (undefined2)param_1;
  *(undefined2 *)(unaff_ESI + 0x52) = uVar2;
  uVar3 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar3;
  *(undefined2 *)(unaff_ESI + 0x55) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined4 *)(unaff_ESI + 0x5f) = param_1;
  *(undefined4 *)(unaff_ESI + 99) = param_1;
  *(undefined4 *)(unaff_ESI + 0x67) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6b) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6f) = param_1;
  *(undefined4 *)(unaff_ESI + 0x73) = param_1;
  *(undefined4 *)(unaff_ESI + 0x77) = param_1;
  *(char *)(unaff_ESI + 0x7b) = (char)param_1;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar3;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar3;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar3;
  *(undefined4 *)(unaff_ESI + 0x7f) = param_1;
  *(undefined2 *)(unaff_ESI + 0x83) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x85) = param_1;
  *(undefined4 *)(unaff_ESI + 0x89) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8d) = param_1;
  *(undefined4 *)(unaff_ESI + 0x91) = param_1;
  *(undefined4 *)(unaff_ESI + 0x95) = param_1;
  *(undefined4 *)(unaff_ESI + 0x99) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9d) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa1) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xad) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc5) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xcd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd9) = param_1;
  *(char *)(unaff_ESI + 0xdd) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0xde) = param_1;
  *(char **)(unaff_ESI + 0xe2) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe6) = param_1;
  *(undefined4 *)(unaff_ESI + 0xea) = param_1;
  func_0x65486ba9();
  *(undefined4 *)(unaff_ESI + 0x1f0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 500) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f8) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1fc) = 0;
  *(undefined1 *)(unaff_ESI + 0x200) = 0;
  return;
}



/* ===== 65487e13  FUN_65487e13  size=34 ===== */

int __fastcall FUN_65487e13(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *in_EAX;
  undefined1 uVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *(char *)(unaff_ESI + -0x77) = *(char *)(unaff_ESI + -0x77) + (char)((uint)in_EAX >> 8);
  uVar2 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x53) = uVar2;
  *(short *)(unaff_ESI + 0x54) = (short)param_1;
  *(undefined4 *)(unaff_ESI + 0x56) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5a) = 0x10000000;
  *(undefined4 *)(unaff_ESI + 0x5e) = param_1;
  *(undefined4 *)(unaff_ESI + 0x62) = param_1;
  *(undefined4 *)(unaff_ESI + 0x66) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6a) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6e) = param_1;
  *(undefined4 *)(unaff_ESI + 0x72) = param_1;
  *(undefined4 *)(unaff_ESI + 0x76) = param_1;
  *(char *)(unaff_ESI + 0x7a) = (char)param_1;
  *(undefined1 *)(unaff_ESI + 0x7b) = uVar2;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar2;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x7e) = param_1;
  *(short *)(unaff_ESI + 0x82) = (short)param_1;
  *(undefined4 *)(unaff_ESI + 0x84) = param_1;
  *(undefined4 *)(unaff_ESI + 0x88) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8c) = param_1;
  *(undefined4 *)(unaff_ESI + 0x90) = param_1;
  *(undefined4 *)(unaff_ESI + 0x94) = param_1;
  *(undefined4 *)(unaff_ESI + 0x98) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xac) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbc) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc4) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 200) = param_1;
  *(undefined4 *)(unaff_ESI + 0xcc) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd8) = param_1;
  *(char *)(unaff_ESI + 0xdc) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0xdd) = param_1;
  *(char **)(unaff_ESI + 0xe1) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xe9) = param_1;
  func_0x65486ba9(param_2);
  *(undefined4 *)(unaff_ESI + 0x1ef) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 499) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f7) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1fb) = 0;
  *(undefined1 *)(unaff_ESI + 0x1ff) = 0;
  return unaff_ESI + -1;
}



/* ===== 65487f62  FUN_65487f62  size=34 ===== */

void __fastcall FUN_65487f62(undefined4 param_1)

{
  char cVar1;
  char *in_EAX;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  uVar2 = (undefined2)param_1;
  *(undefined2 *)(unaff_ESI + 0x52) = uVar2;
  uVar3 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar3;
  *(undefined2 *)(unaff_ESI + 0x55) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined4 *)(unaff_ESI + 0x5f) = param_1;
  *(undefined4 *)(unaff_ESI + 99) = param_1;
  *(undefined4 *)(unaff_ESI + 0x67) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6b) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6f) = param_1;
  *(undefined4 *)(unaff_ESI + 0x73) = param_1;
  *(undefined4 *)(unaff_ESI + 0x77) = param_1;
  *(char *)(unaff_ESI + 0x7b) = (char)param_1;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar3;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar3;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar3;
  *(undefined4 *)(unaff_ESI + 0x7f) = param_1;
  *(undefined2 *)(unaff_ESI + 0x83) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x85) = param_1;
  *(undefined4 *)(unaff_ESI + 0x89) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8d) = param_1;
  *(undefined4 *)(unaff_ESI + 0x91) = param_1;
  *(undefined4 *)(unaff_ESI + 0x95) = param_1;
  *(undefined4 *)(unaff_ESI + 0x99) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9d) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa1) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xad) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc5) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xcd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd9) = param_1;
  *(char *)(unaff_ESI + 0xdd) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0xde) = param_1;
  *(char **)(unaff_ESI + 0xe2) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe6) = param_1;
  *(undefined4 *)(unaff_ESI + 0xea) = param_1;
  func_0x65486ba9();
  *(undefined4 *)(unaff_ESI + 0x1f0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 500) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f8) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1fc) = 0;
  *(undefined1 *)(unaff_ESI + 0x200) = 0;
  return;
}



/* ===== 654880af  FUN_654880af  size=102 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_654880af(int param_1)

{
  int iVar1;
  char cVar2;
  char *in_EAX;
  undefined3 uVar5;
  char *pcVar4;
  char cVar6;
  int unaff_EBX;
  int unaff_EBP;
  int *piVar3;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  cVar6 = (char)param_1;
  *(char *)(param_1 + 0xd18e) = *(char *)(param_1 + 0xd18e) + cVar6;
  *(char *)(param_1 + 0xd58e) = *(char *)(param_1 + 0xd58e) + cVar6;
  *(char *)(param_1 + 0xd98e) = *(char *)(param_1 + 0xd98e) + cVar6;
  in_EAX[0xdd8e] = in_EAX[0xdd8e] + cVar6;
  *(char *)(param_1 + 0xde8e) = *(char *)(param_1 + 0xde8e) + cVar6;
  *(char *)(param_1 + 0xe286) = *(char *)(param_1 + 0xe286) + cVar6;
  *(char *)(param_1 + 0xe68e) = *(char *)(param_1 + 0xe68e) + cVar6;
  *(char *)(param_1 + 0xea8e) = *(char *)(param_1 + 0xea8e) + cVar6;
  *(char *)(unaff_EBP + 0xee8e) = *(char *)(unaff_EBP + 0xee8e) + cVar6;
  cVar2 = (char)in_EAX + (char)((uint)param_1 >> 8);
  piVar3 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  LOCK();
  *piVar3 = *piVar3 + (int)piVar3;
  UNLOCK();
  *(char *)(unaff_EBX + -0xb61763a) = *(char *)(unaff_EBX + -0xb61763a) + cVar6;
  *piVar3 = *piVar3 + (int)piVar3;
  *(char *)(param_1 + 0x1f89e) = *(char *)(param_1 + 0x1f89e) + cVar6;
  piVar3 = (int *)CONCAT22((short)((uint)in_EAX >> 0x10),
                           CONCAT11((char)((uint)unaff_EBX >> 8) + cVar2,cVar2));
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  *(char *)piVar3 = (char)*piVar3 + cVar2;
  *(char *)piVar3 = (char)*piVar3 + cVar2;
  LOCK();
  iVar1 = *piVar3;
  *(char *)piVar3 = cVar2;
  uVar5 = (undefined3)((uint)piVar3 >> 8);
  UNLOCK();
  cVar2 = (char)iVar1 + *(char *)CONCAT31(uVar5,(char)iVar1);
  pcVar4 = (char *)CONCAT31(uVar5,cVar2);
  *pcVar4 = *pcVar4 + cVar2;
  return;
}



/* ===== 654881fa  FUN_654881fa  size=100 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_654881fa(int param_1)

{
  int in_EAX;
  char cVar1;
  int unaff_EBP;
  
  cVar1 = (char)param_1;
  *(char *)(param_1 + 0xad8e) = *(char *)(param_1 + 0xad8e) + cVar1;
  *(char *)(param_1 + 0xb18e) = *(char *)(param_1 + 0xb18e) + cVar1;
  *(char *)(param_1 + 0xb58e) = *(char *)(param_1 + 0xb58e) + cVar1;
  *(char *)(param_1 + 0xb98e) = *(char *)(param_1 + 0xb98e) + cVar1;
  *(char *)(param_1 + 0xbd8e) = *(char *)(param_1 + 0xbd8e) + cVar1;
  *(char *)(param_1 + 0xc18e) = *(char *)(param_1 + 0xc18e) + cVar1;
  *(char *)(param_1 + 0xc59e) = *(char *)(param_1 + 0xc59e) + cVar1;
  *(char *)(param_1 + 0xc98e) = *(char *)(param_1 + 0xc98e) + cVar1;
  *(char *)(param_1 + 0xcd8e) = *(char *)(param_1 + 0xcd8e) + cVar1;
  *(char *)(param_1 + 0xd18e) = *(char *)(param_1 + 0xd18e) + cVar1;
  *(char *)(param_1 + 0xd58e) = *(char *)(param_1 + 0xd58e) + cVar1;
  *(char *)(in_EAX + 0xd98e) = *(char *)(in_EAX + 0xd98e) + cVar1;
  *(char *)(param_1 + 0xda8e) = *(char *)(param_1 + 0xda8e) + cVar1;
  *(char *)(param_1 + 0xde86) = *(char *)(param_1 + 0xde86) + cVar1;
  *(char *)(param_1 + 0xe28e) = *(char *)(param_1 + 0xe28e) + cVar1;
  *(char *)(unaff_EBP + 0xe68e) = *(char *)(unaff_EBP + 0xe68e) + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6548832d  FUN_6548832d  size=201 ===== */

void __fastcall FUN_6548832d(undefined4 param_1)

{
  char *in_EAX;
  undefined1 uVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *(undefined4 *)(unaff_ESI + 0xb5) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xbd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc1) = param_1;
  *(undefined4 *)(unaff_ESI + 0xc9) = param_1;
  *(undefined4 *)(unaff_ESI + 0xcd) = param_1;
  *(undefined4 *)(unaff_ESI + 0xd1) = param_1;
  *(short *)(unaff_ESI + 0xd5) = (short)param_1;
  *(undefined4 *)(unaff_ESI + 0xd7) = param_1;
  *(undefined4 *)(unaff_ESI + 0xdf) = param_1;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x21) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x23) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x25) = uVar1;
  *(char **)(unaff_ESI + 0x26) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x2a) = 0x800000;
  *(undefined4 *)(unaff_ESI + 0x2e) = 0x400000;
  *(char **)(unaff_ESI + 0x32) = in_EAX;
  *(undefined1 *)(unaff_ESI + 0x4f) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x51) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x99) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9d) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa1) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc5) = unaff_EBX;
  *(char **)(unaff_ESI + 0xdb) = in_EAX;
  FUN_65486c32();
  *(undefined4 *)(unaff_ESI + 0x1e4) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1e8) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1ec) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1f0) = 0;
  *(undefined1 *)(unaff_ESI + 500) = 0;
  return;
}



/* ===== 654884d5  FUN_654884d5  size=136 ===== */

void FUN_654884d5(void)

{
  char *in_EAX;
  undefined1 uVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x21) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x23) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x25) = uVar1;
  *(char **)(unaff_ESI + 0x26) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x2a) = 0x800000;
  *(undefined4 *)(unaff_ESI + 0x2e) = 0x400000;
  *(char **)(unaff_ESI + 0x32) = in_EAX;
  *(undefined1 *)(unaff_ESI + 0x4f) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x51) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x98) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc4) = unaff_EBX;
  *(char **)(unaff_ESI + 0xd6) = in_EAX;
  func_0x65486cba();
  *(undefined4 *)(unaff_ESI + 0x1d7) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1db) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1df) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1e3) = 0;
  *(undefined1 *)(unaff_ESI + 0x1e7) = 0;
  return;
}



/* ===== 6548864d  FUN_6548864d  size=113 ===== */

void FUN_6548864d(void)

{
  undefined4 in_EAX;
  undefined1 uVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x2e) = 0x400000;
  *(undefined4 *)(unaff_ESI + 0x32) = in_EAX;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x4f) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x51) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x98) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc4) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xd2) = in_EAX;
  func_0x65486cba();
  *(undefined4 *)(unaff_ESI + 0x1d3) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1d7) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1db) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1df) = 0;
  *(undefined1 *)(unaff_ESI + 0x1e3) = 0;
  return;
}



/* ===== 65488864  FUN_65488864  size=253 ===== */

void __fastcall FUN_65488864(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined1 uVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 99) = param_1;
  *(undefined4 *)(unaff_ESI + 0x67) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6b) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6f) = param_1;
  *(undefined4 *)(unaff_ESI + 0x73) = param_1;
  *(undefined4 *)(unaff_ESI + 0x77) = param_1;
  *(char *)(unaff_ESI + 0x7b) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0x7f) = param_1;
  *(char *)(unaff_ESI + 0x83) = (char)param_1;
  *(undefined4 *)(unaff_ESI + 0x84) = param_1;
  *(undefined4 *)(unaff_ESI + 0x88) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8c) = param_1;
  *(undefined4 *)(unaff_ESI + 0x90) = param_1;
  *(undefined4 *)(unaff_ESI + 0x94) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xac) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb8) = param_1;
  *(short *)(unaff_ESI + 0xc0) = (short)param_1;
  *(undefined4 *)(unaff_ESI + 0xc2) = param_1;
  *(undefined4 *)(unaff_ESI + 0xca) = param_1;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x21) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x23) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x25) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x26) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x2a) = 0x800000;
  *(undefined4 *)(unaff_ESI + 0x2e) = 0x400000;
  *(undefined4 *)(unaff_ESI + 0x32) = in_EAX;
  *(undefined1 *)(unaff_ESI + 0x4f) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x51) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x98) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xbc) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc6) = in_EAX;
  func_0x65486d36();
  *(undefined4 *)(unaff_ESI + 0x1c3) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1c7) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1cb) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1cf) = 0;
  *(undefined1 *)(unaff_ESI + 0x1d3) = 0;
  return;
}



/* ===== 654889a3  FUN_654889a3  size=268 ===== */

void __fastcall FUN_654889a3(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  uVar1 = (undefined1)param_1;
  *(undefined1 *)(unaff_ESI + 0x4e) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x50) = uVar1;
  uVar2 = (undefined2)param_1;
  *(undefined2 *)(unaff_ESI + 0x52) = uVar2;
  *(undefined2 *)(unaff_ESI + 0x55) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x5f) = param_1;
  *(undefined4 *)(unaff_ESI + 99) = param_1;
  *(undefined4 *)(unaff_ESI + 0x67) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6b) = param_1;
  *(undefined4 *)(unaff_ESI + 0x6f) = param_1;
  *(undefined4 *)(unaff_ESI + 0x73) = param_1;
  *(undefined4 *)(unaff_ESI + 0x77) = param_1;
  *(undefined1 *)(unaff_ESI + 0x7b) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x7f) = param_1;
  *(undefined1 *)(unaff_ESI + 0x83) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x84) = param_1;
  *(undefined4 *)(unaff_ESI + 0x88) = param_1;
  *(undefined4 *)(unaff_ESI + 0x8c) = param_1;
  *(undefined4 *)(unaff_ESI + 0x90) = param_1;
  *(undefined4 *)(unaff_ESI + 0x94) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa8) = param_1;
  *(undefined4 *)(unaff_ESI + 0xac) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb8) = param_1;
  *(undefined2 *)(unaff_ESI + 0xc0) = uVar2;
  *(undefined4 *)(unaff_ESI + 0xc2) = param_1;
  *(undefined4 *)(unaff_ESI + 0xca) = param_1;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x21) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x23) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x26) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x2a) = 0x800000;
  *(undefined4 *)(unaff_ESI + 0x2e) = 0x400000;
  *(undefined4 *)(unaff_ESI + 0x32) = in_EAX;
  *(undefined1 *)(unaff_ESI + 0x4f) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x51) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x54) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x57) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x5b) = 0x10000000;
  *(undefined1 *)(unaff_ESI + 0x7c) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7d) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x7e) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x98) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x9c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xa0) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xbc) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0xc6) = in_EAX;
  func_0x65486d36();
  *(undefined4 *)(unaff_ESI + 0x1c3) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1c7) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1cb) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x1cf) = 0;
  *(undefined1 *)(unaff_ESI + 0x1d3) = 0;
  return;
}



/* ===== 65489dd2  FUN_65489dd2  size=149 ===== */

undefined1 __fastcall FUN_65489dd2(void *param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar3;
  undefined1 uVar4;
  bool bVar5;
  int unaff_retaddr;
  
  iVar1 = FUN_65489f88(param_1,in_EAX + *(int *)(unaff_EBP + 8),unaff_retaddr);
  uVar4 = iVar1 != -1;
  *(int *)(unaff_EBP + -8) = iVar1;
  if ((bool)uVar4) {
    iVar2 = *(int *)(unaff_ESI + 0x54) * 0x1c;
    uVar3 = 0;
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x5c) + 4 + *(int *)(unaff_ESI + 0x50) * 0x10);
    *(int *)(unaff_EBP + 8) = iVar1;
    *(int *)(unaff_EBP + -4) = iVar2;
    iVar1 = *(int *)(iVar1 + 8 + iVar2);
    bVar5 = iVar1 == 0;
    if (iVar1 != 0) {
      do {
        iVar1 = func_0x654ad853(*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4 + iVar2) + uVar3 * 4)
                                + *(int *)(unaff_ESI + 0x44),
                                *(int *)(unaff_EBP + -8) + *(int *)(unaff_ESI + 0x44));
        iVar2 = *(int *)(unaff_EBP + -4);
        if (iVar1 == 0) {
          *(int *)(unaff_ESI + 0x4c) = (*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_EBP + 0xc)) + -1
          ;
          iVar1 = *(int *)(unaff_EBP + 8);
          break;
        }
        iVar1 = *(int *)(unaff_EBP + 8);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(iVar1 + 8 + iVar2));
      bVar5 = uVar3 == *(uint *)(iVar1 + 8 + iVar2);
    }
    if (bVar5) {
      *(undefined4 *)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + -8);
      uVar4 = FUN_6544d98a();
    }
  }
  return uVar4;
}



/* ===== 65489f6a  FUN_65489f6a  size=1 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_65489f6a(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 65489f88  FUN_65489f88  size=150 ===== */

int __thiscall FUN_65489f88(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  piVar1 = (int *)((int)this + 0x44);
  iVar3 = *(int *)((int)this + 0x4c) + param_2;
  if (*(uint *)((int)this + 0x48) < iVar3 + 1U) {
    iVar2 = func_0x654ad1fe(iVar3 * 2 + 2);
    if (iVar2 != 0) {
      func_0x654ad380(iVar2,*piVar1,*(undefined4 *)((int)this + 0x4c));
      func_0x654ad207(*piVar1);
    }
    *piVar1 = iVar2;
    *(int *)((int)this + 0x48) = iVar3 * 2 + 2;
  }
  if (*piVar1 != 0) {
    func_0x654ad380(*(int *)((int)this + 0x4c) + *piVar1,param_1,param_2);
    iVar4 = *(int *)((int)this + 0x4c);
    *(int *)((int)this + 0x4c) = param_2 + iVar4;
    *(undefined1 *)(param_2 + iVar4 + *piVar1) = 0;
    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + 1;
  }
  return iVar4;
}



/* ===== 6548a104  FUN_6548a104  size=7 ===== */

int __fastcall FUN_6548a104(int param_1)

{
  int in_EAX;
  
  return in_EAX + *(int *)(param_1 + 0x44);
}



/* ===== 6548a428  FUN_6548a428  size=190 ===== */

undefined4 * __thiscall FUN_6548a428(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)this = *param_1;
  func_0x654ad207(*(undefined4 *)((int)this + 4));
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (param_1[2] != 0) {
    uVar2 = (int)((ulonglong)(uint)param_1[3] * 4);
    if ((int)((ulonglong)(uint)param_1[3] * 4 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar1 = func_0x654ad1fe(uVar2);
    *(int *)((int)this + 4) = iVar1;
    if (iVar1 != 0) {
      func_0x654ad380(iVar1,param_1[1],param_1[2] << 2);
      *(undefined4 *)((int)this + 8) = param_1[2];
      *(undefined4 *)((int)this + 0xc) = param_1[3];
    }
  }
  func_0x654ad207(*(undefined4 *)((int)this + 0x10));
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (param_1[5] != 0) {
    uVar2 = (int)((ulonglong)(uint)param_1[6] * 8);
    if ((int)((ulonglong)(uint)param_1[6] * 8 >> 0x20) != 0) {
      uVar2 = 0xffffffff;
    }
    iVar1 = func_0x654ad1fe(uVar2);
    *(int *)((int)this + 0x10) = iVar1;
    if (iVar1 != 0) {
      func_0x654ad380(iVar1,param_1[4],param_1[5] << 3);
      *(undefined4 *)((int)this + 0x14) = param_1[5];
      *(undefined4 *)((int)this + 0x18) = param_1[6];
    }
  }
  return this;
}



/* ===== 6548a55a  FUN_6548a55a  size=142 ===== */

undefined4 * FUN_6548a55a(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  uint uVar4;
  
  piVar2 = (int *)func_0x654ad1fe();
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)(unaff_EBP + -4);
    unaff_EBX = piVar2 + 1;
    *piVar2 = iVar3;
    piVar2 = unaff_EBX;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2 = piVar2 + 7;
    }
  }
  *unaff_ESI = unaff_EBX;
  if (unaff_EBX != (int *)0x0) {
    uVar1 = unaff_EDI[1];
    iVar3 = *unaff_EDI;
    *(int *)(unaff_EBP + -0xc) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (uVar1 != 0) {
      uVar4 = *(uint *)(unaff_EBP + -4);
      do {
        FUN_6548a428(unaff_EBX + uVar4 * 7,(undefined4 *)(uVar4 * 0x1c + iVar3));
        iVar3 = *(int *)(unaff_EBP + -0xc);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
      unaff_ESI = *(undefined4 **)(unaff_EBP + -0x10);
      unaff_EDI = *(int **)(unaff_EBP + 8);
    }
    unaff_ESI[1] = unaff_EDI[1];
    unaff_ESI[2] = unaff_EDI[2];
  }
  return unaff_ESI;
}



/* ===== 6548a9a9  FUN_6548a9a9  size=19 ===== */

undefined4 FUN_6548a9a9(void)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = in_EAX;
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  *puVar1 = unaff_EBX;
  return CONCAT31((int3)((uint)puVar1 >> 8),(char)unaff_EBX);
}



/* ===== 6548adf5  FUN_6548adf5  size=34 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_6548adf5(void)

{
  char cVar1;
  char *in_EAX;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



