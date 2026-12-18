/* ===== 560060  FUN_00560060  size=26 ===== */

uint FUN_00560060(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = rand();
  uVar2 = rand();
  return uVar2 ^ iVar1 << 0x10;
}



/* ===== 560080  FUN_00560080  size=286 ===== */

uint * __fastcall FUN_00560080(uint *param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  
  pvVar1 = operator_new__(0x80);
  param_1[3] = (uint)pvVar1;
  uVar2 = FUN_00560060();
  param_1[4] = uVar2;
  uVar2 = FUN_00560060();
  param_1[5] = uVar2;
  uVar2 = FUN_00560060();
  param_1[6] = uVar2;
  uVar2 = FUN_00560060();
  param_1[7] = uVar2;
  for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
    uVar3 = FUN_00560060();
    *(undefined4 *)(param_1[3] + local_8 * 4) = uVar3;
  }
  iVar4 = rand();
  *param_1 = (int)(iVar4 * 0x20 + (iVar4 * 0x20 >> 0x1f & 0x7fffU)) >> 0xf;
  iVar4 = rand();
  param_1[1] = (int)(iVar4 * 4 + (iVar4 * 4 >> 0x1f & 0x7fffU)) >> 0xf;
  iVar4 = rand();
  param_1[2] = (int)(iVar4 * 4 + (iVar4 * 4 >> 0x1f & 0x7fffU)) >> 0xf;
  *(uint *)(param_1[3] + *param_1 * 4) = param_1[param_1[1] + 4];
  *param_1 = *param_1 ^ 0xc9dfb935;
  param_1[1] = param_1[1] ^ 0x9e3779b9;
  param_1[2] = param_1[2] ^ 0x8f929d38;
  return param_1;
}



/* ===== 5601a0  FUN_005601a0  size=91 ===== */

void __fastcall FUN_005601a0(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    operator_delete__((void *)param_1[3]);
  }
  memset(param_1 + 4,0,0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 560200  FUN_00560200  size=266 ===== */

void __thiscall FUN_00560200(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  uVar1 = FUN_00560060();
  param_1[4] = uVar1;
  uVar1 = FUN_00560060();
  param_1[5] = uVar1;
  uVar1 = FUN_00560060();
  param_1[6] = uVar1;
  uVar1 = FUN_00560060();
  param_1[7] = uVar1;
  for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
    uVar2 = FUN_00560060();
    *(undefined4 *)(param_1[3] + local_8 * 4) = uVar2;
  }
  iVar3 = rand();
  *param_1 = (int)(iVar3 * 0x20 + (iVar3 * 0x20 >> 0x1f & 0x7fffU)) >> 0xf;
  iVar3 = rand();
  param_1[1] = (int)(iVar3 * 4 + (iVar3 * 4 >> 0x1f & 0x7fffU)) >> 0xf;
  iVar3 = rand();
  param_1[2] = (int)(iVar3 * 4 + (iVar3 * 4 >> 0x1f & 0x7fffU)) >> 0xf;
  *(uint *)(param_1[3] + *param_1 * 4) = param_1[param_1[1] + 4] ^ *param_2;
  *param_1 = *param_1 ^ 0xc9dfb935;
  param_1[1] = param_1[1] ^ 0x9e3779b9;
  param_1[2] = param_1[2] ^ 0x8f929d38;
  return;
}



/* ===== 560310  FUN_00560310  size=184 ===== */

void __fastcall FUN_00560310(int param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = **(int **)(param_1 + 0xc);
  local_8 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  local_c = 0;
  for (local_14 = 0; local_14 < 0x20; local_14 = local_14 + 1) {
    local_c = local_c + -0x61c88647;
    local_10 = (local_8 * 0x10 + *(int *)(param_1 + 0x10) ^ local_8 + local_c ^
               (local_8 >> 5) + *(int *)(param_1 + 0x14)) + local_10;
    local_8 = (local_10 * 0x10 + *(int *)(param_1 + 0x18) ^ local_10 + local_c ^
              (local_10 >> 5) + *(int *)(param_1 + 0x1c)) + local_8;
  }
  **(int **)(param_1 + 0xc) = local_10;
  *(int *)(*(int *)(param_1 + 0xc) + 4) = local_8;
  return;
}



/* ===== 5603d0  FUN_005603d0  size=190 ===== */

void __fastcall FUN_005603d0(int param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = **(int **)(param_1 + 0xc);
  local_8 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  local_c = 0;
  for (local_14 = 0; local_14 < 0x20; local_14 = local_14 + 1) {
    local_10 = ((local_8 << 4 ^ local_8 >> 5) + local_8 ^
               local_c + *(int *)(param_1 + 0x10 + (local_c & 3) * 4)) + local_10;
    local_c = local_c + 0x9e3779b9;
    local_8 = ((local_10 * 0x10 ^ local_10 >> 5) + local_10 ^
              local_c + *(int *)(param_1 + 0x10 + ((int)local_c >> 0xb & 3U) * 4)) + local_8;
  }
  **(int **)(param_1 + 0xc) = local_10;
  *(int *)(*(int *)(param_1 + 0xc) + 4) = local_8;
  return;
}



/* ===== 560490  FUN_00560490  size=324 ===== */

void __fastcall FUN_00560490(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  local_10 = 7;
  local_14 = 0;
  local_18 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7c);
  do {
    local_14 = local_14 + 0x9e3779b9;
    uVar2 = (int)local_14 >> 2 & 3;
    for (local_8 = 0; local_8 < 0x1f; local_8 = local_8 + 1) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + 4 + local_8 * 4);
      *(uint *)(*(int *)(param_1 + 0xc) + local_8 * 4) =
           (((int)local_18 >> 5 ^ uVar1 << 2) + ((int)uVar1 >> 3 ^ local_18 << 4) ^
           (local_14 ^ uVar1) + (*(uint *)(param_1 + 0x10 + (local_8 & 3 ^ uVar2) * 4) ^ local_18))
           + *(int *)(*(int *)(param_1 + 0xc) + local_8 * 4);
      local_18 = *(uint *)(*(int *)(param_1 + 0xc) + local_8 * 4);
    }
    uVar1 = **(uint **)(param_1 + 0xc);
    *(uint *)(*(int *)(param_1 + 0xc) + 0x7c) =
         (((int)local_18 >> 5 ^ uVar1 << 2) + ((int)uVar1 >> 3 ^ local_18 << 4) ^
         (local_14 ^ uVar1) + (*(uint *)(param_1 + 0x10 + (local_8 & 3 ^ uVar2) * 4) ^ local_18)) +
         *(int *)(*(int *)(param_1 + 0xc) + 0x7c);
    local_18 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7c);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}



/* ===== 5605e0  FUN_005605e0  size=365 ===== */

uint __fastcall FUN_005605e0(uint *param_1)

{
  int local_a4;
  uint local_a0;
  int local_90;
  uint local_8c [32];
  int local_c;
  uint local_8;
  
  memcpy(local_8c,(void *)param_1[3],0x80);
  local_a0 = local_8c[0];
  local_c = local_8c[1];
  local_90 = -0x3910c8e0;
  local_8 = param_1[4];
  for (local_a4 = 0; local_a4 < 0x20; local_a4 = local_a4 + 1) {
    local_c = local_c - (local_a0 * 0x10 + param_1[6] ^ local_a0 + local_90 ^
                        ((int)local_a0 >> 5) + param_1[7]);
    local_a0 = local_a0 -
               (local_c * 0x10 + param_1[4] ^ local_c + local_90 ^ (local_c >> 5) + param_1[5]);
    local_90 = local_90 + 0x61c88647;
  }
  local_8c[0] = local_a0;
  local_8c[1] = local_c;
  return local_8c[*param_1 ^ 0xc9dfb935] ^ param_1[(param_1[1] ^ 0x9e3779b9) + 4];
}



/* ===== 560750  FUN_00560750  size=334 ===== */

uint __fastcall FUN_00560750(uint *param_1)

{
  int local_98;
  uint local_94;
  uint local_90;
  uint local_8c [33];
  int local_8;
  
  memcpy(local_8c,(void *)param_1[3],0x80);
  local_94 = local_8c[0];
  local_8 = local_8c[1];
  local_90 = 0xc6ef3720;
  for (local_98 = 0; local_98 < 0x20; local_98 = local_98 + 1) {
    local_8 = local_8 - ((local_94 << 4 ^ (int)local_94 >> 5) + local_94 ^
                        local_90 + param_1[((int)local_90 >> 0xb & 3U) + 4]);
    local_90 = local_90 + 0x61c88647;
    local_94 = local_94 -
               ((local_8 * 0x10 ^ local_8 >> 5) + local_8 ^ local_90 + param_1[(local_90 & 3) + 4]);
  }
  local_8c[0] = local_94;
  local_8c[1] = local_8;
  return local_8c[*param_1 ^ 0xc9dfb935] ^ param_1[(param_1[1] ^ 0x9e3779b9) + 4];
}



/* ===== 5608a0  FUN_005608a0  size=445 ===== */

/* WARNING: Type propagation algorithm not settling */

uint __fastcall FUN_005608a0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_94;
  uint local_90 [33];
  uint local_c;
  uint local_8;
  
  memcpy(local_90 + 1,(void *)param_1[3],0x80);
  local_94 = 0x5384540f;
  local_c = local_90[1];
  do {
    local_90[1] = local_c;
    uVar2 = (int)local_94 >> 2 & 3;
    for (local_8 = 0x1f; local_8 != 0; local_8 = local_8 - 1) {
      uVar1 = local_90[local_8];
      local_90[local_8 + 1] =
           local_90[local_8 + 1] -
           (((int)uVar1 >> 5 ^ local_c << 2) + ((int)local_c >> 3 ^ uVar1 << 4) ^
           (local_94 ^ local_c) + (param_1[(local_8 & 3 ^ uVar2) + 4] ^ uVar1));
      local_c = local_90[local_8 + 1];
    }
    local_90[1] = local_90[1] -
                  (((int)local_90[0x20] >> 5 ^ local_c << 2) +
                   ((int)local_c >> 3 ^ local_90[0x20] << 4) ^
                  (local_94 ^ local_c) + (param_1[uVar2 + 4] ^ local_90[0x20]));
    local_c = local_90[1];
    local_94 = local_94 + 0x61c88647;
  } while (local_94 != 0);
  return local_90[(*param_1 ^ 0xc9dfb935) + 1] ^ param_1[(param_1[1] ^ 0x9e3779b9) + 4];
}



/* ===== 560a60  FUN_00560a60  size=54 ===== */

void __thiscall FUN_00560a60(undefined4 param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0047d3d0(param_1);
  FUN_0047ba10(1 << (param_2 & 0x1f) | uVar1);
  return;
}



/* ===== 560aa0  FUN_00560aa0  size=56 ===== */

void __thiscall FUN_00560aa0(undefined4 param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0047d3d0(param_1);
  FUN_0047ba10(~(1 << (param_2 & 0x1f)) & uVar1);
  return;
}



/* ===== 560ae0  FUN_00560ae0  size=28 ===== */

undefined4 __thiscall FUN_00560ae0(undefined4 param_1,undefined4 param_2)

{
  FUN_0047ba10(param_2);
  return param_1;
}



/* ===== 560b00  FUN_00560b00  size=88 ===== */

undefined4 * __fastcall FUN_00560b00(undefined4 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_0071eb74;
  param_1[3] = 1;
  param_1[2] = 0;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)(uint)param_1[3] * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)(uint)param_1[3] * 4));
  param_1[1] = pvVar1;
  return param_1;
}



/* ===== 560b60  FUN_00560b60  size=44 ===== */

void * __thiscall FUN_00560b60(void *param_1,uint param_2)

{
  FUN_00560b90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 560b90  FUN_00560b90  size=43 ===== */

void __fastcall FUN_00560b90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0071eb74;
  operator_delete__((void *)param_1[1]);
  return;
}



/* ===== 560bc0  FUN_00560bc0  size=69 ===== */

uint __thiscall FUN_00560bc0(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 8) <= (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 4) + local_8 * 4);
    if (iVar1 == param_2) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



/* ===== 560c10  FUN_00560c10  size=231 ===== */

void __thiscall FUN_00560c10(int param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  uint uVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 8) <= local_8) {
      if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) {
        uVar2 = *(int *)(param_1 + 0xc) << 1;
        lVar1 = (ulonglong)uVar2 * 4;
        _Dst = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
        memcpy(_Dst,*(void **)(param_1 + 4),*(int *)(param_1 + 0xc) << 2);
        operator_delete__(*(void **)(param_1 + 4));
        *(void **)(param_1 + 4) = _Dst;
        *(uint *)(param_1 + 0xc) = uVar2;
      }
      *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = param_2;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      return;
    }
    if (*(int *)(*(int *)(param_1 + 4) + local_8 * 4) == param_2) break;
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 560d00  FUN_00560d00  size=133 ===== */

void __thiscall FUN_00560d00(int param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 8) <= local_8) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 4) + local_8 * 4) == param_2) break;
    local_8 = local_8 + 1;
  }
  memmove((void *)(*(int *)(param_1 + 4) + local_8 * 4),
          (void *)(*(int *)(param_1 + 4) + 4 + local_8 * 4),
          (*(int *)(param_1 + 8) - local_8) * 4 - 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return;
}



/* ===== 560d90  FUN_00560d90  size=21 ===== */

void __fastcall FUN_00560d90(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ===== 560db0  FUN_00560db0  size=39 ===== */

int __fastcall FUN_00560db0(int param_1)

{
  *(int *)(param_1 + 0xc0) = param_1 + 0x80;
  FUN_00560e00();
  return param_1;
}



/* ===== 560de0  FUN_00560de0  size=19 ===== */

void __fastcall FUN_00560de0(undefined4 param_1)

{
  FUN_00560e00(param_1);
  return;
}



/* ===== 560e00  FUN_00560e00  size=80 ===== */

void __fastcall FUN_00560e00(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



/* ===== 560e50  FUN_00560e50  size=11293 ===== */

void __thiscall FUN_00560e50(int param_1,uint *param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = *param_2;
  uVar4 = param_2[1];
  uVar7 = param_2[2];
  uVar5 = param_2[3];
  uVar8 = param_2[4];
  memcpy(*(void **)(param_1 + 0xc0),param_3,0x40);
  uVar2 = _rotl(**(uint **)(param_1 + 0xc0),0x18);
  uVar3 = _rotl(**(uint **)(param_1 + 0xc0),8);
  **(uint **)(param_1 + 0xc0) = uVar2 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar2 = _rotl(uVar6,5);
  uVar8 = uVar2 + uVar8 + 0x5a827999 +
          ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + **(int **)(param_1 + 0xc0);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 4),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 4),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 4) = uVar4 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x5a827999 +
          ((uVar2 ^ uVar7) & uVar6 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 4);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 8),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 8),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 8) = uVar6 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x5a827999 +
          ((uVar5 ^ uVar2) & uVar8 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 8);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0xc),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0xc),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) = uVar8 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x5a827999 +
          ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0xc);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x10),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x10),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) = uVar4 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x5a827999 +
          ((uVar2 ^ uVar7) & uVar6 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x10);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x14),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x14),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) = uVar6 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x5a827999 +
          ((uVar5 ^ uVar2) & uVar8 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x14);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x18),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x18),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) = uVar8 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x5a827999 +
          ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x18);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x1c),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x1c),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) = uVar4 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x5a827999 +
          ((uVar2 ^ uVar7) & uVar6 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x1c);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x20),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x20),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) = uVar6 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x5a827999 +
          ((uVar5 ^ uVar2) & uVar8 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x20);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x24),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x24),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) = uVar8 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x5a827999 +
          ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x24);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x28),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x28),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) = uVar4 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x5a827999 +
          ((uVar2 ^ uVar7) & uVar6 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x28);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x2c),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x2c),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) = uVar6 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x5a827999 +
          ((uVar5 ^ uVar2) & uVar8 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x2c);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x30),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x30),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) = uVar8 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x5a827999 +
          ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x30);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x34),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x34),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) = uVar4 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x5a827999 +
          ((uVar2 ^ uVar7) & uVar6 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x34);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x38),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x38),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) = uVar6 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x5a827999 +
          ((uVar5 ^ uVar2) & uVar8 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x38);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x3c),0x18);
  uVar3 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x3c),8);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) = uVar8 & 0xff00ff00 | uVar3 & 0xff00ff;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x5a827999 +
          ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x3c);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x34) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ^ **(uint **)(param_1 + 0xc0),1);
  **(uint **)(param_1 + 0xc0) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x5a827999 +
          ((uVar2 ^ uVar7) & uVar6 ^ uVar7) + **(int **)(param_1 + 0xc0);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4),
                1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 4) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x5a827999 +
          ((uVar5 ^ uVar2) & uVar8 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 4);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ,1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 8) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x5a827999 +
          ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 8);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(**(uint **)(param_1 + 0xc0) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x5a827999 +
          ((uVar2 ^ uVar7) & uVar6 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0xc);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 4) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x30)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x6ed9eba1 +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x10);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 8) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x34)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x6ed9eba1 +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x14);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x18),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x6ed9eba1 +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x18);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x6ed9eba1 +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x1c);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^ **(uint **)(param_1 + 0xc0) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x6ed9eba1 +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x20);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x6ed9eba1 +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x24);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x6ed9eba1 +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x28);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x6ed9eba1 +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x2c);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x30),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x6ed9eba1 +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x30);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x34),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x6ed9eba1 +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x34);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^ **(uint **)(param_1 + 0xc0) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x6ed9eba1 +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x38);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x30) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x6ed9eba1 +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x3c);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x34) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ^ **(uint **)(param_1 + 0xc0),1);
  **(uint **)(param_1 + 0xc0) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x6ed9eba1 + (uVar8 ^ uVar5 ^ uVar2) + **(int **)(param_1 + 0xc0);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4),
                1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 4) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x6ed9eba1 +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 4);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ,1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 8) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x6ed9eba1 +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 8);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(**(uint **)(param_1 + 0xc0) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x6ed9eba1 +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0xc);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 4) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x30)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x6ed9eba1 +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x10);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 8) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x34)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + 0x6ed9eba1 +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x14);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x18),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + 0x6ed9eba1 +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x18);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + 0x6ed9eba1 +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x1c);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^ **(uint **)(param_1 + 0xc0) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x70e44324 +
          ((uVar6 | uVar2) & uVar7 | uVar6 & uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x20);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x70e44324 +
          ((uVar8 | uVar5) & uVar2 | uVar8 & uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x24);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x70e44324 +
          ((uVar4 | uVar7) & uVar5 | uVar4 & uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x28);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x70e44324 +
          ((uVar6 | uVar2) & uVar7 | uVar6 & uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x2c);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x30),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x70e44324 +
          ((uVar8 | uVar5) & uVar2 | uVar8 & uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x30);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x34),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x70e44324 +
          ((uVar4 | uVar7) & uVar5 | uVar4 & uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x34);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^ **(uint **)(param_1 + 0xc0) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x70e44324 +
          ((uVar6 | uVar2) & uVar7 | uVar6 & uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x38);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x30) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x70e44324 +
          ((uVar8 | uVar5) & uVar2 | uVar8 & uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x3c);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x34) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ^ **(uint **)(param_1 + 0xc0),1);
  **(uint **)(param_1 + 0xc0) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x70e44324 +
          ((uVar4 | uVar7) & uVar5 | uVar4 & uVar7) + **(int **)(param_1 + 0xc0);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4),
                1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 4) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x70e44324 +
          ((uVar6 | uVar2) & uVar7 | uVar6 & uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 4);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ,1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 8) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x70e44324 +
          ((uVar8 | uVar5) & uVar2 | uVar8 & uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 8);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(**(uint **)(param_1 + 0xc0) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x70e44324 +
          ((uVar4 | uVar7) & uVar5 | uVar4 & uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0xc);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 4) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x30)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x70e44324 +
          ((uVar6 | uVar2) & uVar7 | uVar6 & uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x10);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 8) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x34)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x70e44324 +
          ((uVar8 | uVar5) & uVar2 | uVar8 & uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x14);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x18),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x70e44324 +
          ((uVar4 | uVar7) & uVar5 | uVar4 & uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x18);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x70e44324 +
          ((uVar6 | uVar2) & uVar7 | uVar6 & uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x1c);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^ **(uint **)(param_1 + 0xc0) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x70e44324 +
          ((uVar8 | uVar5) & uVar2 | uVar8 & uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x20);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x70e44324 +
          ((uVar4 | uVar7) & uVar5 | uVar4 & uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x24);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x70e44324 +
          ((uVar6 | uVar2) & uVar7 | uVar6 & uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x28);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x70e44324 +
          ((uVar8 | uVar5) & uVar2 | uVar8 & uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x2c);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x30),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x359d3e2a +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x30);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x34),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x359d3e2a +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x34);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^ **(uint **)(param_1 + 0xc0) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x359d3e2a +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x38);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x30) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x359d3e2a +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x3c);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x34) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ^ **(uint **)(param_1 + 0xc0),1);
  **(uint **)(param_1 + 0xc0) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x359d3e2a + (uVar6 ^ uVar2 ^ uVar7) + **(int **)(param_1 + 0xc0);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4),
                1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 4) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x359d3e2a +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 4);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ,1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 8) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x359d3e2a +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 8);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(**(uint **)(param_1 + 0xc0) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x359d3e2a +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0xc);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 4) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x30)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x359d3e2a +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x10);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 8) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x34)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x359d3e2a +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x14);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x18),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x359d3e2a +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x18);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x359d3e2a +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x1c);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^ **(uint **)(param_1 + 0xc0) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x20),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x20) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x359d3e2a +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x20);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x24),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x24) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x359d3e2a +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x24);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 8)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x28),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x28) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x359d3e2a +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x28);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x20) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0xc) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x359d3e2a +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x2c);
  uVar2 = _rotl(uVar4,0x1e);
  uVar4 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x24) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x10) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x30),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x30) = uVar4;
  uVar4 = _rotl(uVar8,5);
  uVar4 = uVar4 + uVar5 + -0x359d3e2a +
          (uVar6 ^ uVar2 ^ uVar7) + *(int *)(*(int *)(param_1 + 0xc0) + 0x30);
  uVar5 = _rotl(uVar6,0x1e);
  uVar6 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x28) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x14) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x34),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x34) = uVar6;
  uVar6 = _rotl(uVar4,5);
  uVar6 = uVar6 + uVar7 + -0x359d3e2a +
          (uVar8 ^ uVar5 ^ uVar2) + *(int *)(*(int *)(param_1 + 0xc0) + 0x34);
  uVar7 = _rotl(uVar8,0x1e);
  uVar8 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x2c) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x18) ^ **(uint **)(param_1 + 0xc0) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x38),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x38) = uVar8;
  uVar8 = _rotl(uVar6,5);
  uVar8 = uVar8 + uVar2 + -0x359d3e2a +
          (uVar4 ^ uVar7 ^ uVar5) + *(int *)(*(int *)(param_1 + 0xc0) + 0x38);
  uVar4 = _rotl(uVar4,0x1e);
  uVar2 = _rotl(*(uint *)(*(int *)(param_1 + 0xc0) + 0x30) ^
                *(uint *)(*(int *)(param_1 + 0xc0) + 0x1c) ^ *(uint *)(*(int *)(param_1 + 0xc0) + 4)
                ^ *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c),1);
  *(uint *)(*(int *)(param_1 + 0xc0) + 0x3c) = uVar2;
  uVar2 = _rotl(uVar8,5);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc0) + 0x3c);
  uVar3 = _rotl(uVar6,0x1e);
  *param_2 = *param_2 + uVar2 + uVar5 + -0x359d3e2a + (uVar6 ^ uVar4 ^ uVar7) + iVar1;
  param_2[1] = param_2[1] + uVar8;
  param_2[2] = param_2[2] + uVar3;
  param_2[3] = param_2[3] + uVar4;
  param_2[4] = param_2[4] + uVar7;
  return;
}



/* ===== 563a70  FUN_00563a70  size=263 ===== */

void __thiscall FUN_00563a70(int param_1,void *param_2,uint param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(uint *)(param_1 + 0x14) >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3 * 8;
  if (*(uint *)(param_1 + 0x14) < param_3 << 3) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  *(uint *)(param_1 + 0x18) = (param_3 >> 0x1d) + *(int *)(param_1 + 0x18);
  if (local_c + param_3 < 0x40) {
    local_8 = 0;
  }
  else {
    local_8 = 0x40 - local_c;
    memcpy((void *)(param_1 + 0x20 + local_c),param_2,local_8);
    FUN_00560e50(param_1,param_1 + 0x20);
    for (; local_8 + 0x3f < param_3; local_8 = local_8 + 0x40) {
      FUN_00560e50(param_1,(int)param_2 + local_8);
    }
    local_c = 0;
  }
  if (param_3 != local_8) {
    memcpy((void *)(param_1 + 0x20 + local_c),(void *)((int)param_2 + local_8),param_3 - local_8);
  }
  return;
}



/* ===== 563b80  FUN_00563b80  size=511 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00563b80(char *param_1)

{
  FILE *_File;
  size_t sVar1;
  size_t local_1f80;
  uint local_1f64;
  int local_1f60;
  undefined1 local_1f4c [8004];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_1 != (char *)0x0) && (_File = fopen(param_1,&DAT_0071eb88), _File != (FILE *)0x0)) {
    fseek(_File,0,2);
    local_1f64 = ftell(_File);
    local_1f60 = (int)local_1f64 >> 0x1f;
    fseek(_File,0,0);
    for (; (-1 < local_1f60 && ((0 < local_1f60 || (local_1f64 != 0))));
        local_1f64 = local_1f64 - sVar1) {
      if ((local_1f60 < 0) || ((local_1f60 < 1 && (local_1f64 < 0x1f41)))) {
        local_1f80 = local_1f64;
      }
      else {
        local_1f80 = 8000;
      }
      sVar1 = fread(local_1f4c,1,local_1f80,_File);
      if (sVar1 == 0) {
        fclose(_File);
        goto LAB_00563d6f;
      }
      FUN_00563a70(local_1f4c,sVar1);
      local_1f60 = local_1f60 - (uint)(local_1f64 < sVar1);
    }
    fclose(_File);
  }
LAB_00563d6f:
  FUN_006ccf30();
  return;
}



/* ===== 563d80  FUN_00563d80  size=333 ===== */

void __fastcall FUN_00563d80(void *param_1)

{
  undefined1 local_14 [8];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
    local_14[local_8] =
         (char)(*(uint *)((int)param_1 + (uint)(local_8 < 4) * 4 + 0x14) >>
               (('\x03' - ((byte)local_8 & 3)) * '\b' & 0x1f));
  }
  FUN_00563a70(&DAT_0071eb8c,1);
  while ((*(uint *)((int)param_1 + 0x14) & 0x1f8) != 0x1c0) {
    FUN_00563a70(&DAT_0071eb90,1);
  }
  FUN_00563a70(local_14,8);
  for (local_8 = 0; local_8 < 0x14; local_8 = local_8 + 1) {
    *(char *)((int)param_1 + local_8 + 0x60) =
         (char)(*(uint *)((int)param_1 + (local_8 & 0xfffffffc)) >>
               (('\x03' - ((byte)local_8 & 3)) * '\b' & 0x1f));
  }
  memset((void *)((int)param_1 + 0x20),0,0x40);
  memset(param_1,0,0x14);
  memset((void *)((int)param_1 + 0x14),0,8);
  memset(local_14,0,8);
  FUN_00560e50(param_1,(int)param_1 + 0x20);
  FUN_006ccf30();
  return;
}



/* ===== 563ed0  FUN_00563ed0  size=344 ===== */

void __thiscall FUN_00563ed0(int param_1,char *param_2,int param_3)

{
  char *local_2c;
  uint local_24;
  uint local_20;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 != (char *)0x0) {
    if ((param_3 == 0) || (param_3 == 2)) {
      _snprintf(local_18,0xf,&DAT_0071eb94,(uint)*(byte *)(param_1 + 0x60));
      strcpy(param_2,local_18);
      if (param_3 == 0) {
        local_2c = s__02X_0071eb9c;
      }
      else {
        local_2c = &DAT_0071eba4;
      }
      for (local_20 = 1; local_20 < 0x14; local_20 = local_20 + 1) {
        _snprintf(local_18,0xf,local_2c,(uint)*(byte *)(param_1 + local_20 + 0x60));
        strcat(param_2,local_18);
      }
    }
    else if (param_3 == 1) {
      _snprintf(local_18,0xf,&DAT_0071ebac,(uint)*(byte *)(param_1 + 0x60));
      strcpy(param_2,local_18);
      for (local_24 = 1; local_24 < 0x14; local_24 = local_24 + 1) {
        _snprintf(local_18,0xf,(char *)&PTR_DAT_0071ebb0,(uint)*(byte *)(param_1 + local_24 + 0x60))
        ;
        strcat(param_2,local_18);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 564030  FUN_00564030  size=78 ===== */

void FUN_00564030(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 undefined4 param_2)

{
  char cVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  char local_64 [92];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_00563ed0(local_64,param_2);
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              (param_1,local_64);
  }
  FUN_006ccf30(uVar2);
  return;
}



/* ===== 564080  FUN_00564080  size=46 ===== */

bool __thiscall FUN_00564080(int param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    memcpy(param_2,(void *)(param_1 + 0x60),0x14);
  }
  return param_2 != (void *)0x0;
}



/* ===== 5640b0  FUN_005640b0  size=215 ===== */

void FUN_005640b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = FUN_004684a0(param_2,local_c,0);
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0xc) == 1) || (*(int *)(iVar1 + 0xc) == 0)) {
      for (local_8 = 0; local_8 < *(int *)(iVar1 + 8); local_8 = local_8 + 1) {
        *(int *)(iVar1 + 0x10 + local_8 * 4) = iVar1 + 0x250 + *(int *)(iVar1 + 0x10 + local_8 * 4);
      }
      if (DAT_007a226c != '\0') {
        for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
          *(ushort *)(iVar1 + 0x50 + local_8 * 2) =
               *(short *)(iVar1 + 0x50 + local_8 * 2) +
               (*(ushort *)(iVar1 + 0x50 + local_8 * 2) & 0x7fe0);
        }
      }
    }
    *param_1 = iVar1;
  }
  return;
}



/* ===== 564190  FUN_00564190  size=287 ===== */

void FUN_00564190(void)

{
  if (DAT_009dc8ac != (void *)0x0) {
    operator_delete(DAT_009dc8ac);
    DAT_009dc8ac = (void *)0x0;
  }
  if (DAT_009dc8a8 != (void *)0x0) {
    operator_delete(DAT_009dc8a8);
    DAT_009dc8a8 = (void *)0x0;
  }
  if (DAT_009dc8a4 != (void *)0x0) {
    operator_delete(DAT_009dc8a4);
    DAT_009dc8a4 = (void *)0x0;
  }
  if (DAT_009dc8a0 != (void *)0x0) {
    operator_delete(DAT_009dc8a0);
    DAT_009dc8a0 = (void *)0x0;
  }
  if (DAT_009dc89c != (void *)0x0) {
    operator_delete(DAT_009dc89c);
    DAT_009dc89c = (void *)0x0;
  }
  if (DAT_009dc898 != (void *)0x0) {
    operator_delete(DAT_009dc898);
    DAT_009dc898 = (void *)0x0;
  }
  if (DAT_009dc894 != (void *)0x0) {
    operator_delete(DAT_009dc894);
    DAT_009dc894 = (void *)0x0;
  }
  return;
}



/* ===== 5642b0  FUN_005642b0  size=319 ===== */

void FUN_005642b0(int param_1,uint param_2,uint param_3)

{
  undefined4 local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_28 = 0x740;
  local_c = (uint)*DAT_009dc894;
  for (local_14 = -0x80; local_14 < 0x234; local_14 = local_14 + local_c) {
    for (local_18 = -0x80; local_18 < 0x3a0; local_18 = local_18 + local_c) {
      local_8 = local_18 + (param_2 & 0x7f);
      local_20 = local_14 + (param_3 & 0x7f);
      local_30 = 0;
      local_24 = 0;
      local_2c = local_c;
      local_1c = local_c;
      FUN_005643f0(&local_8,&local_20,&local_30,&local_24,&local_2c,&local_1c);
      if ((0 < (int)local_2c) && (0 < (int)local_1c)) {
        local_10 = local_20 * local_28 + param_1 + local_8 * 2;
        FUN_00549300(local_10,*(undefined4 *)(DAT_009dc894 + DAT_009dc8c4 * 2 + 8),local_30,local_24
                     ,local_2c,local_1c,local_c,DAT_009dc894 + 0x28);
      }
    }
  }
  DAT_009dc8c4 = DAT_009dc8c4 + 1;
  if (10 < DAT_009dc8c4) {
    DAT_009dc8c4 = 0;
  }
  return;
}



/* ===== 5643f0  FUN_005643f0  size=207 ===== */

void FUN_005643f0(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  if (DAT_0071ebbc < *param_1 + *param_5) {
    *param_5 = DAT_0071ebbc - *param_1;
  }
  if (DAT_0071ebc0 < *param_2 + *param_6) {
    *param_6 = DAT_0071ebc0 - *param_2;
  }
  if (*param_2 < DAT_0071ebb8) {
    *param_4 = (DAT_0071ebb8 - *param_2) + *param_4;
    *param_6 = *param_6 - (DAT_0071ebb8 - *param_2);
    *param_2 = DAT_0071ebb8;
  }
  if (*param_1 < DAT_0071ebb4) {
    *param_3 = (DAT_0071ebb4 - *param_1) + *param_3;
    *param_5 = *param_5 - (DAT_0071ebb4 - *param_1);
    *param_1 = DAT_0071ebb4;
  }
  return;
}



/* ===== 5644c0  FUN_005644c0  size=196 ===== */

undefined4 FUN_005644c0(int param_1,ushort *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0x740;
  local_10 = 0;
  local_20 = 0;
  local_1c = (uint)*param_2;
  local_c = (uint)param_2[2];
  param_3 = (short)param_2[1] + param_3;
  param_4 = (short)param_2[3] + param_4;
  local_14 = local_1c;
  FUN_005643f0(&param_3,&param_4,&local_20,&local_10,&local_1c,&local_c);
  if (((int)local_1c < 1) || ((int)local_c < 1)) {
    uVar1 = 0;
  }
  else {
    local_8 = param_4 * local_18 + param_1 + param_3 * 2;
    FUN_00548fc0(local_8,*(undefined4 *)(param_2 + 8),local_20,local_10,local_1c,local_c,local_14,
                 param_2 + 0x28);
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 564590  FUN_00564590  size=788 ===== */

void FUN_00564590(undefined4 param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  FUN_00546740(&local_c);
  iVar2 = local_c + DAT_0076ad9c;
  iVar1 = local_8 + DAT_0076ada0;
  if (DAT_009dc89c == 0) {
    FUN_005640b0(&DAT_009dc89c,s_Ship1_lac_0071ebc4);
  }
  if (DAT_009dc898 == 0) {
    FUN_005640b0(&DAT_009dc898,s_Ship2_lac_0071ebd0);
  }
  if (param_3 == '\0') {
    if (DAT_009dc8b0 == 4) {
      FUN_005644c0(param_1,DAT_009dc898,iVar2,iVar1);
      for (DAT_009dc88c = DAT_009dc88c + DAT_008bf848; 99 < DAT_009dc88c;
          DAT_009dc88c = DAT_009dc88c + -100) {
        DAT_0076ad9c = DAT_0076ad9c + -2;
        DAT_0076ada0 = DAT_0076ada0 + 1;
      }
      if (DAT_0076ad9c < 0) {
        DAT_0076ad9c = 0;
      }
      if (0 < DAT_0076ada0) {
        DAT_0076ada0 = 0;
      }
    }
    else if (DAT_009dc8b0 == 5) {
      if (param_2 == 2) {
        FUN_005644c0(param_1,DAT_009dc89c,iVar2 + -100,iVar1 + 0xc);
      }
      else {
        FUN_005644c0(param_1,DAT_009dc89c,iVar2 + 0x14,iVar1 + -0x34);
      }
    }
    else if (DAT_009dc8b0 == 6) {
      FUN_005644c0(param_1,DAT_009dc89c,iVar2 + 0x14,iVar1 + -0x34);
      DAT_009dc88c = DAT_009dc88c + DAT_008bf848;
      if (99 < DAT_009dc88c) {
        DAT_0076ad9c = DAT_0076ad9c + 2;
        DAT_0076ada0 = DAT_0076ada0 + -1;
        DAT_009dc88c = 0;
      }
    }
  }
  else if (DAT_009dc8b0 == 1) {
    FUN_005644c0(param_1,DAT_009dc898,iVar2,iVar1);
  }
  else if (DAT_009dc8b0 == 2) {
    FUN_005644c0(param_1,DAT_009dc898,iVar2,iVar1);
    DAT_009dc88c = DAT_009dc88c + DAT_008bf848;
    if (99 < DAT_009dc88c) {
      DAT_0076ad9c = DAT_0076ad9c + -2;
      DAT_0076ada0 = DAT_0076ada0 + 1;
      DAT_009dc88c = 0;
    }
  }
  else if (DAT_009dc8b0 == 8) {
    FUN_005644c0(param_1,DAT_009dc89c,iVar2 + -4,iVar1 + -0x1c);
    for (DAT_009dc88c = DAT_009dc88c + DAT_008bf848; 99 < DAT_009dc88c;
        DAT_009dc88c = DAT_009dc88c + -100) {
      DAT_0076ad9c = DAT_0076ad9c + 2;
      DAT_0076ada0 = DAT_0076ada0 + -1;
    }
    if (-0x2089 < DAT_0076ad9c) {
      DAT_0076ad9c = -0x2089;
    }
    if (DAT_0076ada0 < -0x7a8) {
      DAT_0076ada0 = -0x7a8;
    }
  }
  return;
}



/* ===== 5648b0  FUN_005648b0  size=339 ===== */

void FUN_005648b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int local_c;
  
  if (param_1 != DAT_009dc890) {
    DAT_009dc890 = param_1;
    if (DAT_009dc894 == 0) {
      FUN_005640b0(&DAT_009dc894,s_Water_lac_0071ebdc);
    }
    if (DAT_007a226c == '\0') {
      for (local_c = 0; local_c < 0x80; local_c = local_c + 1) {
        uVar1 = *(ushort *)(DAT_009dc894 + 0x150 + local_c * 2);
        iVar2 = (uVar1 & 0x1f) - param_1;
        if (iVar2 < 1) {
          iVar2 = 0;
        }
        iVar3 = ((uVar1 & 0x3e0) >> 5) - param_1;
        if (iVar3 < 1) {
          iVar3 = 0;
        }
        *(ushort *)(DAT_009dc894 + 0x50 + local_c * 2) =
             (ushort)iVar2 | uVar1 & 0xfc00 | (ushort)(iVar3 << 5);
      }
    }
    else {
      for (local_c = 0; local_c < 0x80; local_c = local_c + 1) {
        uVar1 = *(ushort *)(DAT_009dc894 + 0x150 + local_c * 2);
        iVar2 = (uVar1 & 0x1f) - param_1;
        if (iVar2 < 1) {
          iVar2 = 0;
        }
        *(ushort *)(DAT_009dc894 + 0x50 + local_c * 2) =
             (ushort)iVar2 | uVar1 & 0xf800 | (uVar1 & 0x7e0) - (short)(param_1 << 6) & 0x7e0;
      }
    }
  }
  return;
}



/* ===== 564a10  FUN_00564a10  size=1891 ===== */

undefined4 FUN_00564a10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  FUN_00546740(&local_c);
  iVar2 = local_c + DAT_009dc8b4;
  iVar4 = local_8 + DAT_009dc8b8;
  iVar1 = local_c + DAT_009dc8bc;
  iVar3 = local_8 + DAT_009dc8c0;
  if (DAT_009dc894 == 0) {
    FUN_005640b0(&DAT_009dc894,s_Water_lac_0071ebe8);
  }
  if ((((DAT_007686cc == 0x53) || (DAT_007686cc == 0x54)) || (DAT_007686cc == 0x1be)) ||
     (DAT_007686cc == 0x1bf)) {
    if (DAT_009dc8a4 == 0) {
      FUN_005640b0(&DAT_009dc8a4,s_Pier3_lac_0071ebf4);
    }
    if (DAT_009dc8a0 == 0) {
      FUN_005640b0(&DAT_009dc8a0,s_Pier4_lac_0071ec00);
    }
  }
  else {
    if (DAT_009dc8ac == 0) {
      FUN_005640b0(&DAT_009dc8ac,s_Pier1_lac_0071ec0c);
    }
    if (DAT_009dc8a8 == 0) {
      FUN_005640b0(&DAT_009dc8a8,s_Pier5_lac_0071ec18);
    }
  }
  switch(DAT_009dc8b0 + -1) {
  case 0:
    FUN_005642b0(param_1,iVar1,iVar3);
    if ((((DAT_007686cc == 0x53) || (DAT_007686cc == 0x54)) || (DAT_007686cc == 0x1be)) ||
       (DAT_007686cc == 0x1bf)) {
      FUN_005644c0(param_1,DAT_009dc8a0,iVar2 + -0x2a8,iVar4 + -0x127);
    }
    else if (DAT_007686cc == 6) {
      FUN_005644c0(param_1,DAT_009dc8a8,iVar2 + -0x3c,iVar4 + -0xf0);
    }
    else {
      FUN_005644c0(param_1,DAT_009dc8a8,iVar2,iVar4);
    }
    break;
  case 1:
    FUN_005642b0(param_1,iVar1,iVar3);
    if (((DAT_007686cc == 0x53) || (DAT_007686cc == 0x54)) ||
       ((DAT_007686cc == 0x1be || (DAT_007686cc == 0x1bf)))) {
      FUN_005644c0(param_1,DAT_009dc8a0,iVar2 + -0x2a8,iVar4 + -0x127);
    }
    else if (DAT_007686cc == 6) {
      FUN_005644c0(param_1,DAT_009dc8a8,iVar2 + -0x3c,iVar4 + -0xf0);
    }
    else {
      FUN_005644c0(param_1,DAT_009dc8a8,iVar2,iVar4);
    }
    DAT_009dc88c = DAT_009dc88c + DAT_008bf848;
    if (99 < DAT_009dc88c) {
      DAT_009dc8b4 = DAT_009dc8b4 + 2;
      DAT_009dc8b8 = DAT_009dc8b8 + -1;
      DAT_009dc8bc = DAT_009dc8bc + 2;
      DAT_009dc8c0 = DAT_009dc8c0 + -1;
      DAT_009dc88c = 0;
    }
    break;
  case 2:
    FUN_005642b0(param_1,iVar1,iVar3);
    DAT_009dc88c = DAT_009dc88c + DAT_008bf848;
    if (99 < DAT_009dc88c) {
      DAT_009dc8bc = DAT_009dc8bc + 2;
      DAT_009dc8c0 = DAT_009dc8c0 + -1;
      DAT_009dc88c = 0;
    }
    break;
  case 3:
    FUN_005642b0(param_1,iVar1,iVar3);
    if (((DAT_007686cc == 0x53) || (DAT_007686cc == 0x54)) ||
       ((DAT_007686cc == 0x1be || (DAT_007686cc == 0x1bf)))) {
      FUN_005644c0(param_1,DAT_009dc8a4,iVar2 + -0xb4,iVar4 + -0xc3);
    }
    else {
      FUN_005644c0(param_1,DAT_009dc8ac,iVar2 + -0x17b,iVar4 + -0x141);
    }
    for (DAT_009dc88c = DAT_009dc88c + DAT_008bf848; 99 < DAT_009dc88c;
        DAT_009dc88c = DAT_009dc88c + -100) {
      DAT_009dc8b4 = DAT_009dc8b4 + 2;
      DAT_009dc8b8 = DAT_009dc8b8 + -1;
      DAT_009dc8bc = DAT_009dc8bc + 2;
      DAT_009dc8c0 = DAT_009dc8c0 + -1;
    }
    if (0 < DAT_009dc8b4) {
      DAT_009dc8b4 = 0;
    }
    if (DAT_009dc8b8 < 0) {
      DAT_009dc8b8 = 0;
    }
    break;
  case 4:
    FUN_005642b0(param_1,iVar1,iVar3);
    if ((((DAT_007686cc == 0x53) || (DAT_007686cc == 0x54)) || (DAT_007686cc == 0x1be)) ||
       (DAT_007686cc == 0x1bf)) {
      FUN_005644c0(param_1,DAT_009dc8a4,iVar2 + -0xb4,iVar4 + -0xc3);
    }
    else {
      FUN_005644c0(param_1,DAT_009dc8ac,iVar2 + -0x17b,iVar4 + -0x141);
    }
    break;
  case 5:
    FUN_005642b0(param_1,iVar1,iVar3);
    if (((DAT_007686cc == 0x53) || (DAT_007686cc == 0x54)) ||
       ((DAT_007686cc == 0x1be || (DAT_007686cc == 0x1bf)))) {
      FUN_005644c0(param_1,DAT_009dc8a4,iVar2 + -0xb4,iVar4 + -0xc3);
    }
    else {
      FUN_005644c0(param_1,DAT_009dc8ac,iVar2 + -0x17b,iVar4 + -0x141);
    }
    DAT_009dc88c = DAT_009dc88c + DAT_008bf848;
    if (99 < DAT_009dc88c) {
      DAT_009dc8b4 = DAT_009dc8b4 + -2;
      DAT_009dc8b8 = DAT_009dc8b8 + 1;
      DAT_009dc8bc = DAT_009dc8bc + -2;
      DAT_009dc8c0 = DAT_009dc8c0 + 1;
      DAT_009dc88c = 0;
    }
    break;
  case 6:
    FUN_005642b0(param_1,iVar1,iVar3);
    DAT_009dc88c = DAT_009dc88c + DAT_008bf848;
    if (99 < DAT_009dc88c) {
      DAT_009dc8bc = DAT_009dc8bc + -2;
      DAT_009dc8c0 = DAT_009dc8c0 + 1;
      DAT_009dc88c = 0;
    }
    break;
  case 7:
    FUN_005642b0(param_1,iVar1,iVar3);
    if (((DAT_007686cc == 0x53) || (DAT_007686cc == 0x54)) ||
       ((DAT_007686cc == 0x1be || (DAT_007686cc == 0x1bf)))) {
      FUN_005644c0(param_1,DAT_009dc8a0,iVar2 + -0x2a8,iVar4 + -0x127);
    }
    else {
      FUN_005644c0(param_1,DAT_009dc8a8,iVar2,iVar4);
    }
    for (DAT_009dc88c = DAT_009dc88c + DAT_008bf848; 99 < DAT_009dc88c;
        DAT_009dc88c = DAT_009dc88c + -100) {
      DAT_009dc8b4 = DAT_009dc8b4 + -2;
      DAT_009dc8b8 = DAT_009dc8b8 + 1;
      DAT_009dc8bc = DAT_009dc8bc + -2;
      DAT_009dc8c0 = DAT_009dc8c0 + 1;
    }
    if (DAT_009dc8b4 < 0x188) {
      DAT_009dc8b4 = 0x188;
    }
    if (-0xa4 < DAT_009dc8b8) {
      DAT_009dc8b8 = -0xa4;
    }
  }
  return 1;
}



/* ===== 5651a0  FUN_005651a0  size=1718 ===== */

void FUN_005651a0(int param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  for (; 0xef < param_1; param_1 = param_1 + -0xb4) {
  }
  if ((param_1 < 1) || (0x3b < param_1)) {
    if (param_1 == 0x3c) {
      DAT_009dc8b0 = 2;
      FUN_005648b0(0);
      DAT_009dc88c = 0;
    }
    else if ((param_1 < 0x3d) || (0x54 < param_1)) {
      if (param_1 == 0x55) {
        DAT_009dc8b0 = 4;
        FUN_005648b0(0);
        DAT_009dc8b4 = 0xfffffc18;
        DAT_009dc8b8 = 500;
        DAT_0076ad9c = 1000;
        DAT_0076ada0 = 0xfffffe0c;
        DAT_009dc88c = 0;
      }
      else if ((param_1 < 0x56) || (0x95 < param_1)) {
        if (param_1 == 0x96) {
          DAT_009dc8b0 = 6;
          FUN_005648b0(0);
          DAT_009dc88c = 0;
        }
        else if ((param_1 < 0x97) || (0xae < param_1)) {
          if (param_1 == 0xaf) {
            DAT_009dc8b0 = 8;
            FUN_005648b0(0);
            if (DAT_007686cc == 5) {
              DAT_009dc8b8 = 0xfffffca0;
            }
            else {
              DAT_009dc8b8 = 0xfffffd68;
            }
            DAT_009dc8b4 = 0x570;
            DAT_0076ad9c = 0xffffdb8f;
            DAT_0076ada0 = 0xfffffa4c;
            DAT_009dc88c = 0;
          }
          else {
            if ((param_1 == 0xb4) || (param_1 == 0)) {
              if (DAT_007686cc == 5) {
                FUN_004b4340();
                iVar2 = rand();
                iVar2 = (iVar2 * 3) / 0x7fff;
                iVar3 = rand();
                iVar3 = (iVar3 * 7) / 0x7fff;
                FUN_00566ee0(&DAT_0071ec3c,0x75,4,(iVar2 + -0x198) / 2 + 0x8000,iVar3 + 0x7fd3);
                FUN_004de220(4,iVar2 + 0x7e6e,iVar3 + 0x7fc1);
              }
              if (DAT_007686cc == 0x54) {
                FUN_004b4340();
                iVar2 = rand();
                iVar2 = (iVar2 << 1) / 0x7fff;
                iVar3 = rand();
                iVar3 = (iVar3 * 0xb) / 0x7fff;
                FUN_00566ee0(&DAT_0071ec44,0x75,4,(iVar2 + 0x524) / 2 + 0x8000,iVar3 + 0x82d1);
                FUN_004de220(4,iVar2 + 0x852a,iVar3 + 0x82bf);
              }
              if (DAT_007686cc == 0x1bf) {
                FUN_004b4340();
                iVar2 = rand();
                iVar2 = (iVar2 * 6) / 0x7fff;
                iVar3 = rand();
                iVar3 = (iVar3 * 6) / 0x7fff;
                FUN_00566ee0(&DAT_0071ec4c,0x75,0x1b8,(iVar2 + -0x3b0) / 2 + 0x8000,iVar3 + 0x812a);
                FUN_004de220(0x1b8,iVar2 + 0x7c56,iVar3 + 0x8118);
              }
            }
            DAT_009dc8b0 = 1;
            FUN_005648b0(0);
            DAT_009dc8b4 = 0x188;
            DAT_009dc8b8 = 0xffffff5c;
            if ((((DAT_007686cc == 4) || (DAT_007686cc == 0x2da)) || (DAT_007686cc == 0x2e1)) ||
               (DAT_007686cc < 0)) {
              DAT_0076ad9c = 0xffffdf8b;
              DAT_0076ada0 = 0xfffff808;
            }
            else {
              DAT_0076ad9c = 0xffffdf77;
              DAT_0076ada0 = 0xfffff858;
            }
          }
        }
        else {
          DAT_009dc8b0 = 7;
          lVar1 = labs(0x1fe - param_1);
          FUN_005648b0(5 - lVar1 / 5);
        }
      }
      else {
        DAT_009dc8b0 = 5;
        FUN_005648b0(0);
        DAT_009dc8b4 = 0;
        DAT_009dc8b8 = 0;
        DAT_0076ad9c = 0;
        DAT_0076ada0 = 0;
        if (param_1 == 0x5a) {
          if (DAT_007686cc == 6) {
            FUN_004b4340();
            iVar2 = rand();
            iVar2 = (iVar2 << 1) / 0x7fff;
            iVar3 = rand();
            iVar3 = (iVar3 * 10) / 0x7fff;
            FUN_00566ee0(&DAT_0071ec24,0x75,0,(iVar2 + -0x112) / 2 + 0x8000,iVar3 + 0x80cc);
            FUN_004de220(0,iVar2 + 0x7ef4,iVar3 + 0x80ba);
          }
          if (DAT_007686cc == 0x53) {
            FUN_004b4340();
            iVar2 = rand();
            iVar2 = (iVar2 << 1) / 0x7fff;
            iVar3 = rand();
            iVar3 = (iVar3 * 6) / 0x7fff;
            FUN_00566ee0(&DAT_0071ec2c,0x75,0x46,(iVar2 + 0x150) / 2 + 0x8000,iVar3 + 0x811c);
            FUN_004de220(0x46,iVar2 + 0x8156,iVar3 + 0x810a);
          }
          if (DAT_007686cc == 0x1be) {
            FUN_004b4340();
            iVar2 = rand();
            iVar2 = (iVar2 * 6) / 0x7fff;
            iVar3 = rand();
            iVar3 = (iVar3 * 6) / 0x7fff;
            FUN_00566ee0(&DAT_0071ec34,0x75,0x1bd,(iVar2 + -0x28) / 2 + 0x8000,iVar3 + 0x8057);
            FUN_004de220(0x1bd,iVar2 + 0x7fde,iVar3 + 0x8045);
          }
        }
      }
    }
    else {
      DAT_009dc8b0 = 3;
      lVar1 = labs(0x186 - param_1);
      FUN_005648b0(5 - lVar1 / 5);
    }
  }
  else {
    DAT_009dc8b0 = 1;
    FUN_005648b0(0);
    DAT_009dc8b4 = 0x188;
    DAT_009dc8b8 = 0xffffff5c;
    if (((DAT_007686cc == 4) || (DAT_007686cc == 0x2da)) ||
       ((DAT_007686cc == 0x2e1 || (DAT_007686cc < 0)))) {
      DAT_0076ad9c = 0xffffdf8b;
      DAT_0076ada0 = 0xfffff808;
    }
    else {
      DAT_0076ad9c = 0xffffdf77;
      DAT_0076ada0 = 0xfffff858;
    }
  }
  return;
}



/* ===== 565860  FUN_00565860  size=19 ===== */

void FUN_00565860(void)

{
  FUN_005a9c50(DAT_009dc908);
  return;
}



/* ===== 565880  FUN_00565880  size=87 ===== */

void FUN_00565880(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009dc908 != 0)) {
    *(int *)(*(int *)(DAT_009dc908 + 0x1c) + 0x14) =
         *(int *)(*(int *)(DAT_009dc908 + 0x1c) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009dc908 + 0x1c) + 0x18) =
         *(int *)(*(int *)(DAT_009dc908 + 0x1c) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5658e0  FUN_005658e0  size=649 ===== */

undefined4 * __thiscall FUN_005658e0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2819;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071ec58;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_00443980(2,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[7] = local_48;
  piVar3 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
  uVar4 = FUN_00424970();
  param_1[5] = uVar4;
  piVar3 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
  uVar4 = FUN_004249a0();
  param_1[6] = uVar4;
  pvVar2 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_4c = 0;
  }
  else {
    uVar4 = param_1[7];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar9 = FUN_00565860;
    uVar8 = 0;
    FUN_004289c0(3);
    piVar3 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar3 + 8);
    uVar7 = 0;
    FUN_004289c0(3);
    piVar3 = (int *)FUN_004289a0(uVar7);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar8);
    uVar8 = puVar5[1];
    uVar7 = *puVar5;
    uVar6 = 0;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar6);
    local_4c = FUN_004fe430(*(undefined4 *)*puVar5,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,uVar4);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_4c);
  pvVar2 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (pvVar2 == (void *)0x0) {
    local_50 = 0;
  }
  else {
    uVar4 = param_1[7];
    uVar8 = param_1[6];
    uVar7 = param_1[5];
    uVar10 = 3;
    uVar6 = 0;
    pcVar9 = FUN_00565880;
    puVar5 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
    local_50 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar9,uVar6,uVar10,uVar7,uVar8,
                            uVar4);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_50);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 565b70  FUN_00565b70  size=44 ===== */

void * __thiscall FUN_00565b70(void *param_1,uint param_2)

{
  FUN_00565ba0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 565ba0  FUN_00565ba0  size=173 ===== */

void __fastcall FUN_00565ba0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2848;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071ec58;
  local_8 = 0;
  if (param_1[3] != 0) {
    free((void *)param_1[3]);
    param_1[3] = 0;
  }
  if ((param_1[7] != 0) && (param_1[7] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 565c50  FUN_00565c50  size=696 ===== */

void __fastcall FUN_00565c50(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined1 local_1c [16];
  int local_c;
  int local_8;
  
  if (DAT_00768d30 == 0x1f) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar6 = iVar6 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar3 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar3,iVar6,iVar5);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar6 = iVar6 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar3 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar3,iVar6,iVar5,uVar2);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18) + DAT_008bf90c;
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14) + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar3,iVar6,iVar5);
  FUN_00443f40();
  puVar9 = &DAT_008bf908;
  piVar1 = &local_c;
  iVar5 = *(int *)(param_1 + 0x1c) + 0x14;
  puVar7 = local_1c;
  FUN_00414220(0xf,0x2d);
  FUN_00428720(puVar7,iVar5);
  FUN_00428720(piVar1,puVar9);
  iVar5 = FUN_00458cf0(*(undefined4 *)(param_1 + 8));
  if (iVar5 != 0) {
    iVar6 = local_c + 10;
    puVar8 = &DAT_009e12b0;
    iVar5 = local_8;
    uVar3 = FUN_00458cf0(*(undefined4 *)(param_1 + 8));
    FUN_00547330(DAT_007a83f0,uVar3,puVar8,iVar6,iVar5);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),local_c + 0xe,local_8 + 0x2b,
                 DAT_00762a7c,1);
  }
  else {
    FUN_0046bf40(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                 local_c + 0xe,local_8 + 0x21,DAT_00762a7c,1);
    iVar5 = local_8 + 0x2f;
    iVar6 = local_c + 0xe;
    uVar3 = DAT_00762a7c;
    sVar4 = strlen((char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10)));
    FUN_0046d750(DAT_007a83f0,*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10),sVar4,iVar6,iVar5,
                 uVar3);
  }
  return;
}



/* ===== 565f10  FUN_00565f10  size=11 ===== */

void FUN_00565f10(void)

{
  return;
}



/* ===== 565f20  FUN_00565f20  size=11 ===== */

void FUN_00565f20(void)

{
  return;
}



/* ===== 565f30  FUN_00565f30  size=259 ===== */

undefined4 __thiscall
FUN_00565f30(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18),
               *(int *)(*(int *)(param_1 + 0x1c) + 0x14) + *(int *)(param_1 + 0x14),
               *(int *)(*(int *)(param_1 + 0x1c) + 0x18) + *(int *)(param_1 + 0x18));
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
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
  return uVar2;
}



/* ===== 566040  FUN_00566040  size=47 ===== */

void __thiscall FUN_00566040(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 8) = param_2;
  uVar1 = FUN_004a6e10(param_3,param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



/* ===== 566070  FUN_00566070  size=1167 ===== */

/* WARNING: Removing unreachable block (ram,0x005663d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00566070(undefined4 param_1,char *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 local_1b8;
  undefined2 local_1b6;
  undefined4 local_1b4 [3];
  int local_1a8;
  undefined2 local_1a4;
  undefined4 local_1a0;
  ushort local_19c [200];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_009dc910 = 0;
  if (DAT_009dc928 != 0) {
    FUN_00566510();
  }
  _DAT_009df538 = param_1;
  if ((*param_2 < '0') || ('9' < *param_2)) {
    local_1a0 = 0;
  }
  else {
    local_1a0 = thunk_EXT_FUN_772b9a70(param_2);
  }
  local_8 = param_3;
  DAT_009df130 = (undefined2)param_3;
  local_1a4 = 0x101;
  local_1a8 = thunk_EXT_FUN_772b3770(0x101,local_19c);
  if (local_1a8 != 0) {
    sprintf(&DAT_007aaff0,s_Can_t_initialize_winsock_0071eca8);
    goto LAB_005664f3;
  }
  DAT_009dc928 = 1;
  if (((char)local_19c[0] != '\x01') || (local_19c[0] >> 8 != 1)) {
    sprintf(&DAT_007aaff0,s_Winsock_version_is_not_1_1_0071ecc4);
    FUN_00566510();
    goto LAB_005664f3;
  }
  DAT_009df53c = thunk_EXT_FUN_772afb00(2,1,0);
  if (DAT_009df53c == -1) {
    uVar1 = thunk_EXT_FUN_772b9e60();
    sprintf(&DAT_007aaff0,s_Can_t_create_socket____d_0071ece0,uVar1);
    DAT_009df53c = 0;
    FUN_00566510();
    goto LAB_005664f3;
  }
  local_1b8 = 2;
  local_1b4[0] = 0;
  local_1b6 = 0;
  iVar2 = thunk_EXT_FUN_772aed70(DAT_009df53c,&local_1b8,0x10);
  if (iVar2 == -1) {
    sprintf(&DAT_007aaff0,s_Can_t_bind_socket_0071ecfc);
    FUN_00566510();
    goto LAB_005664f3;
  }
  if ((*param_2 < '0') || ('9' < *param_2)) {
    if ((DAT_007ab4fc != '\0') || (iVar2 = strcmp(PTR_DAT_007667a0,s_unitel_0071ed18), iVar2 == 0))
    {
      iVar2 = thunk_EXT_FUN_772d27e0(param_2);
      if (iVar2 == 0) {
        uVar1 = thunk_EXT_FUN_772b9e60();
        sprintf(&DAT_007aaff0,s_gethostbyname_error__d_0071ed20,uVar1);
        FUN_00566510();
        goto LAB_005664f3;
      }
      local_1b8 = 2;
      memcpy(local_1b4,(void *)**(undefined4 **)(iVar2 + 0xc),(int)*(short *)(iVar2 + 10));
      local_1b6 = thunk_EXT_FUN_772b9b90(DAT_009df130);
      goto LAB_0056626d;
    }
    DAT_009df134 = thunk_EXT_FUN_772d2230(param_1,0x402,param_2,&DAT_009df138,0x400);
    if (DAT_009df134 == 0) {
      FUN_00566510();
      goto LAB_005664f3;
    }
  }
  else {
    local_1b8 = 2;
    local_1b4[0] = thunk_EXT_FUN_772b9a70(param_2);
    local_1b6 = thunk_EXT_FUN_772b9b90(DAT_009df130);
LAB_0056626d:
    thunk_EXT_FUN_772b8900(DAT_009df53c,param_1,0x401,0x10);
    FUN_0055ffd0(local_1b4[0]);
    iVar2 = thunk_EXT_FUN_772b7730(DAT_009df53c,&local_1b8,0x10);
    if (iVar2 == -1) {
      iVar2 = thunk_EXT_FUN_772b9e60();
      if (iVar2 == 0x2733) {
        FUN_0055ffd0(local_1a0);
        DAT_009e24e4 = local_1a0;
        _DAT_009e24e0 = local_8;
      }
      else {
        if (DAT_007ab4e1 != '\0') {
          if (DAT_007ab274 == param_3) {
            param_3 = (param_3 - 1) + (int)DAT_007ab1ff;
          }
          else {
            param_3 = DAT_007ab274;
          }
          local_1b6 = thunk_EXT_FUN_772b9b90(param_3 & 0xffff);
          iVar3 = thunk_EXT_FUN_772b7730(DAT_009df53c,&local_1b8,0x10);
          if (iVar3 != -1) {
            FUN_0055ffd0(local_1a0);
            DAT_009e24e4 = local_1a0;
            _DAT_009e24e0 = param_3;
            goto LAB_005664f3;
          }
        }
        sprintf(&DAT_007aaff0,s__s__d_0071ed10,PTR_s_Can_t_connect_to_server_0076adc0,iVar2);
        FUN_00566510();
      }
      goto LAB_005664f3;
    }
  }
  FUN_0055ffd0(local_1a0);
  DAT_009e24e4 = local_1a0;
  _DAT_009e24e0 = local_8;
LAB_005664f3:
  FUN_006ccf30();
  return;
}



/* ===== 566510  FUN_00566510  size=244 ===== */

void __fastcall FUN_00566510(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_009dc924 != 0) {
    DAT_009dc924 = 0;
    FUN_004d4670(param_1);
  }
  if (DAT_009df53c != 0) {
    iVar1 = thunk_EXT_FUN_772b00a0(DAT_009df53c);
    if (iVar1 == -1) {
      uVar2 = thunk_EXT_FUN_772b9e60();
      sprintf(&DAT_007aaff0,s_closesocket_error__d_0071ed38,uVar2);
    }
    DAT_009df53c = 0;
  }
  if (DAT_009dc928 != 0) {
    DAT_009dc928 = 0;
    iVar1 = thunk_EXT_FUN_772b7040();
    if (iVar1 == -1) {
      iVar1 = thunk_EXT_FUN_772b9e60();
      if (iVar1 == 0x2734) {
        sprintf(&DAT_007aaff0,s_Blocking_call_is_in_progress_0071eda0);
      }
      else if (iVar1 == 0x2742) {
        sprintf(&DAT_007aaff0,s_Network_subsystem_is_down_0071ed84);
      }
      else if (iVar1 == 0x276d) {
        sprintf(&DAT_007aaff0,s_Program_Bug__WSACleanup_called_b_0071ed50);
      }
      else {
        sprintf(&DAT_007aaff0,s_Program_Bug__unknown_error_0071edc0);
      }
    }
  }
  return;
}



/* ===== 566610  FUN_00566610  size=270 ===== */

void FUN_00566610(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte local_e;
  uint local_c;
  
  bVar1 = param_1[3];
  param_1[3] = param_1[3] ^ DAT_009dc916;
  bVar2 = param_1[2];
  param_1[2] = param_1[2] ^ bVar1 ^ DAT_009dc917;
  bVar1 = param_1[1];
  param_1[1] = param_1[1] ^ bVar2 ^ DAT_009dc918;
  *param_1 = *param_1 ^ bVar1 ^ DAT_009dc919;
  local_e = *param_1;
  *param_1 = *param_1 ^ DAT_009dc914;
  for (local_c = 1; (int)local_c < param_2; local_c = local_c + 1) {
    bVar1 = param_1[local_c];
    param_1[local_c] = param_1[local_c] ^ local_e ^ (&DAT_009dc914)[local_c & 7];
    local_e = bVar1;
  }
  return;
}



/* ===== 566720  FUN_00566720  size=221 ===== */

void FUN_00566720(byte *param_1,int param_2)

{
  uint local_c;
  
  *param_1 = *param_1 ^ DAT_009dc91c;
  for (local_c = 1; (int)local_c < param_2; local_c = local_c + 1) {
    param_1[local_c] = param_1[local_c] ^ param_1[local_c - 1] ^ (&DAT_009dc91c)[local_c & 7];
  }
  param_1[3] = param_1[3] ^ DAT_009dc91e;
  param_1[2] = param_1[2] ^ param_1[3] ^ DAT_009dc91f;
  param_1[1] = param_1[1] ^ param_1[2] ^ DAT_009dc920;
  *param_1 = *param_1 ^ param_1[1] ^ DAT_009dc921;
  return;
}



/* ===== 566800  FUN_00566800  size=71 ===== */

undefined4 FUN_00566800(undefined1 *param_1)

{
  undefined4 local_c;
  
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._0_1_ = param_1[3];
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._1_1_ = param_1[2];
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._2_1_ = param_1[1];
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._3_1_ = *param_1;
  return local_c;
}



/* ===== 566850  FUN_00566850  size=730 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00566850(undefined1 *param_1,size_t param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t local_18;
  undefined *local_8;
  
  iVar1 = FUN_00402830();
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x158));
  if ((DAT_009dc924 != 0) && (0 < (int)param_2)) {
    if (DAT_009df540 % 0x3c == 0) {
      uVar2 = func_0x02d70b27();
      if (uVar2 <= DAT_009df544) {
        return;
      }
      DAT_009df544 = uVar2 + 3000;
      DAT_009df540 = 0;
    }
    DAT_009df540 = DAT_009df540 + 1;
    if (param_3 != '\0') {
      uVar4 = param_2 + 1 & 0xfffffffc;
      param_2 = uVar4 + 2;
      *param_1 = (undefined1)param_2;
      param_1[1] = (char)(param_2 >> 8);
      uVar2 = *(uint *)(param_1 + 2);
      FUN_00566720(param_1 + 2,uVar4);
      _DAT_009dc91c = _DAT_009dc91c ^ uVar2;
      _DAT_009dc920 = _DAT_009dc920 + 0x287effc3;
    }
    if ((int)DAT_009dc92c < 1) {
      if (0 < (int)param_2) {
        memcpy(&DAT_009dc930,param_1,param_2);
        DAT_009dc92c = param_2;
      }
    }
    else if (0 < (int)param_2) {
      if (0x2800 < (int)(DAT_009dc92c + param_2)) {
        sprintf(&DAT_007aaff0,s_Network_pending_buffer_is_overfl_0071eddc);
        FUN_00566510();
        return;
      }
      memcpy(&DAT_009dc930 + DAT_009dc92c,param_1,param_2);
      DAT_009dc92c = DAT_009dc92c + param_2;
    }
    local_8 = &DAT_009dc930;
    local_18 = DAT_009dc92c;
    while (0 < (int)local_18) {
      iVar1 = thunk_EXT_FUN_772b75a0(DAT_009df53c,local_8,local_18,0);
      if (iVar1 == -1) {
        uVar3 = thunk_EXT_FUN_772b9e60();
        switch(uVar3) {
        case 0x2733:
          memcpy(&DAT_009dc930,local_8,local_18);
          DAT_009dc92c = local_18;
          local_18 = 0;
          break;
        default:
          sprintf(&DAT_007aaff0,s_Program_Bug__Error__d_in_mySend_0071ee30,uVar3);
          FUN_00566510();
          break;
        case 0x2742:
          sprintf(&DAT_007aaff0,s_Network_subsystem_is_down_0071ee00);
          FUN_00566510();
          break;
        case 0x2745:
          sprintf(&DAT_007aaff0,s_Connection_aborted_0071ee1c);
          FUN_00566510();
          break;
        case 0x2746:
          if (DAT_0076679c == 3) {
            return;
          }
          FUN_004d49f0(uVar3);
          FUN_00566510();
        }
      }
      else if (iVar1 <= (int)local_18) {
        local_8 = local_8 + iVar1;
        local_18 = local_18 - iVar1;
        DAT_009dc92c = DAT_009dc92c - iVar1;
      }
    }
    iVar1 = FUN_00402830();
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x158));
  }
  return;
}



/* ===== 566b60  FUN_00566b60  size=23 ===== */

void FUN_00566b60(undefined4 param_1,undefined4 param_2)

{
  FUN_00566850(param_1,param_2,1);
  return;
}



/* ===== 566b80  FUN_00566b80  size=714 ===== */

int FUN_00566b80(char *param_1,int param_2,char *param_3,size_t *param_4)

{
  char cVar1;
  char *_Str;
  wchar_t *_Str_00;
  size_t sVar2;
  char local_c;
  char *local_8;
  
  local_8 = param_1;
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
    if (cVar1 == '\0') {
      return (int)local_8 - (int)param_1;
    }
    switch(cVar1) {
    case 'D':
      if (param_2 <= (int)(local_8 + (8 - (int)param_1))) {
        return 0;
      }
      memcpy(local_8,(void *)*param_4,8);
      local_8 = local_8 + 8;
      param_4 = param_4 + 1;
      break;
    case 'S':
      _Str_00 = (wchar_t *)*param_4;
      sVar2 = wcslen(_Str_00);
      sVar2 = sVar2 * 2 + 2;
      if (param_2 <= (int)(local_8 + sVar2 + (-1 - (int)param_1))) {
        return 0;
      }
      memcpy(local_8,_Str_00,sVar2);
      local_8 = local_8 + sVar2;
      param_4 = param_4 + 1;
      break;
    case 'b':
      sVar2 = *param_4;
      if (param_2 <= (int)(local_8 + (sVar2 - (int)param_1))) {
        return 0;
      }
      memcpy(local_8,(void *)param_4[1],sVar2);
      local_8 = local_8 + sVar2;
      param_4 = param_4 + 2;
      break;
    case 'c':
      if (param_2 <= (int)local_8 - (int)param_1) {
        return 0;
      }
      *local_8 = (char)*param_4;
      local_8 = local_8 + 1;
      param_4 = param_4 + 1;
      break;
    case 'd':
      sVar2 = *param_4;
      if (param_2 <= (int)(local_8 + (3 - (int)param_1))) {
        return 0;
      }
      local_c = (char)sVar2;
      *local_8 = local_c;
      local_8[1] = (char)(sVar2 >> 8);
      local_8[2] = (char)(sVar2 >> 0x10);
      local_8[3] = (char)(sVar2 >> 0x18);
      local_8 = local_8 + 4;
      param_4 = param_4 + 1;
      break;
    case 'h':
      sVar2 = *param_4;
      if (param_2 <= (int)(local_8 + (1 - (int)param_1))) {
        return 0;
      }
      local_c = (char)sVar2;
      *local_8 = local_c;
      local_8[1] = (char)(sVar2 >> 8);
      local_8 = local_8 + 2;
      param_4 = param_4 + 1;
      break;
    case 's':
      _Str = (char *)*param_4;
      sVar2 = strlen(_Str);
      if (param_2 <= (int)(local_8 + (sVar2 - (int)param_1))) {
        return 0;
      }
      strcpy(local_8,_Str);
      local_8 = local_8 + sVar2 + 1;
      param_4 = param_4 + 1;
    }
  } while( true );
}



/* ===== 566ea0  FUN_00566ea0  size=53 ===== */

undefined4 FUN_00566ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00566b80(param_1,param_2,param_3,&stack0x00000010);
  return uVar1;
}



/* ===== 566ee0  FUN_00566ee0  size=167 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00566ee0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_140c;
  undefined1 local_140b;
  char local_140a [5118];
  uint local_c;
  int local_8;
  
  local_8 = 0x566eed;
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = FUN_00566b80(local_140a,0x13fe,param_1,&stack0x00000008);
  uVar2 = 0;
  if (local_8 != 0) {
    iVar1 = FUN_00402830();
    *(int *)(iVar1 + 0x2a0) = (int)local_140a[0];
    local_8 = local_8 + 2;
    local_140c = (undefined1)local_8;
    local_140b = (undefined1)((uint)local_8 >> 8);
    FUN_00566850(&local_140c,local_8,1);
  }
  FUN_006ccf30(uVar2);
  return;
}



/* ===== 566f90  FUN_00566f90  size=1770 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00566f90(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  size_t local_58;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  code *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c [3];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  undefined *local_c;
  undefined *local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = 0;
  local_18 = 0;
  if (param_2 == 0x401) {
    local_14 = param_4 >> 0x10;
    if (local_14 == 0) {
      switch(param_4 & 0xffff) {
      case 1:
        FUN_005379b0();
        break;
      case 2:
        local_8 = &DAT_009dc930;
        local_58 = DAT_009dc92c;
        while (0 < (int)local_58) {
          local_10 = thunk_EXT_FUN_772b75a0(DAT_009df53c,local_8,local_58,0);
          if (local_10 == -1) {
            local_14 = thunk_EXT_FUN_772b9e60();
            switch(local_14) {
            case 0x2733:
              memmove(&DAT_009dc930,local_8,local_58);
              DAT_009dc92c = local_58;
              break;
            default:
              sprintf(&DAT_007aaff0,s_Program_Bug__Error__d_in_mySend_0071ef5c,local_14);
              FUN_00566510();
              break;
            case 0x2742:
              sprintf(&DAT_007aaff0,s_Network_subsystem_is_down_0071ef2c);
              FUN_00566510();
              break;
            case 0x2745:
              sprintf(&DAT_007aaff0,s_Connection_aborted_0071ef48);
              FUN_00566510();
              break;
            case 0x2746:
              FUN_004d49f0(local_14);
              FUN_00566510();
            }
            break;
          }
          if (local_10 <= (int)DAT_009dc92c) {
            local_8 = local_8 + local_10;
            local_58 = local_58 - local_10;
            DAT_009dc92c = DAT_009dc92c - local_10;
          }
        }
        break;
      default:
        sprintf(&DAT_007aaff0,s_unknown_message_received_0071ef7c);
        FUN_00566510();
        break;
      case 0x10:
        DAT_009dc924 = 1;
        iVar3 = strcmp(PTR_DAT_007667a0,s_hanaro_0071ee50);
        if (iVar3 == 0) {
          thunk_EXT_FUN_772b8900(DAT_009df53c,param_1,0x401,0);
          local_38 = 0;
          thunk_EXT_FUN_772ba3e0(DAT_009df53c,0x8004667e,&local_38);
          local_34 = (*DAT_007ab20c)(DAT_009df53c);
          if (local_34 != 1) {
            FUN_00566510();
          }
        }
        else {
          iVar3 = strcmp(PTR_DAT_007667a0,s_excite_0071ee58);
          if (iVar3 == 0) {
            thunk_EXT_FUN_772b8900(DAT_009df53c,param_1,0x401,0);
            local_3c = 0;
            thunk_EXT_FUN_772ba3e0(DAT_009df53c,0x8004667e,&local_3c);
            cVar1 = FUN_004d4bb0(DAT_009df53c);
            if (cVar1 == '\0') {
              func_0x02df0b04(0);
              break;
            }
          }
          else {
            iVar3 = strcmp(PTR_DAT_007667a0,s_shinbiro_0071ee60);
            if (iVar3 == 0) {
              thunk_EXT_FUN_772b8900(DAT_009df53c,param_1,0x401,0);
              local_40 = 0;
              thunk_EXT_FUN_772ba3e0(DAT_009df53c,0x8004667e,&local_40);
              uVar5 = 0;
              sVar2 = strlen(&DAT_007ab298);
              thunk_EXT_FUN_772b75a0(DAT_009df53c,&DAT_007ab298,sVar2 + 1,uVar5);
              iVar3 = thunk_EXT_FUN_772b6c40(DAT_009df53c,&DAT_007ab298,1,0);
              if (iVar3 != 1) {
                FUN_004f0a10(s_shinbiro_recv_fail_0071ee6c,1);
                func_0x02df0b04(0);
                break;
              }
              if (DAT_007ab298 != '\x01') {
                FUN_004f0a10(s_shinbiro_login_fail_0071ee80,1);
                func_0x02df0b04(0);
                break;
              }
            }
            else if (DAT_007ab500 == 0) {
              if (DAT_007ab4f1 != '\0') {
                thunk_EXT_FUN_772b8900(DAT_009df53c,param_1,0x401,0);
                local_50 = 0;
                thunk_EXT_FUN_772ba3e0(DAT_009df53c,0x8004667e,&local_50);
                iVar3 = thunk_EXT_FUN_772b75a0(DAT_009df53c,&DAT_007ab49c,DAT_007ab49c + 2,0);
                if ((iVar3 == DAT_007ab49c + 2) &&
                   (iVar3 = thunk_EXT_FUN_772b6c40(DAT_009df53c,&local_10,4,0), iVar3 == 4)) {
                  if (local_10 == -1) {
                    FUN_005676e0(s_Another_user_is_using_thrunet_po_0071eef0);
                  }
                }
                else {
                  thunk_EXT_FUN_772b9e60();
                  FUN_005676e0(s_Thrunet_Network_Error_0071ef14);
                }
              }
            }
            else {
              local_44 = (code *)func_0x02da0b4e(DAT_007ab500,s_SendEncryptedData_0071ee94);
              if (local_44 == (code *)0x0) {
                FUN_005676e0(s_GetProcAddress__SendEncryptedDat_0071eea8);
              }
              else {
                thunk_EXT_FUN_772b8900(DAT_009df53c,param_1,0x401,0);
                local_4c = 0;
                thunk_EXT_FUN_772ba3e0(DAT_009df53c,0x8004667e,&local_4c);
                local_48 = (*local_44)(&DAT_007ab210,&DAT_007ab230,DAT_009df53c);
                if (local_48 != 0) {
                  FUN_005676e0(s_SendEncryptedData_failed_0071eed4);
                }
              }
            }
          }
        }
        thunk_EXT_FUN_772b8900(DAT_009df53c,param_1,0x401,0x23);
        FUN_004d46c0();
        break;
      case 0x20:
        if (DAT_0076679c != 2) {
          FUN_004d49f0(0x2745);
          FUN_00566510();
        }
      }
    }
    else if ((((local_14 == 0x274d) || (local_14 == 0x274c)) && (DAT_007ab4be == '\0')) &&
            ((_DAT_009dc91c == 0 && (DAT_0076adc4 < DAT_007aada8)))) {
      FUN_005e8690();
    }
    else if (DAT_0076679c < 2) {
      FUN_004d49f0(local_14);
      FUN_00566510();
    }
  }
  else if (param_2 == 0x402) {
    if (param_4 >> 0x10 == 0) {
      if (DAT_009df53c != 0) {
        local_c = &DAT_009df138;
        local_30 = 2;
        memcpy(local_2c,(void *)*DAT_009df144,(int)DAT_009df142);
        uVar5 = local_2c[0];
        iVar3 = (int)DAT_009df130;
        local_2e = thunk_EXT_FUN_772b9b90(DAT_009df130);
        thunk_EXT_FUN_772b8900(DAT_009df53c,param_1,0x401,0x10);
        FUN_0055ffd0(local_2c[0]);
        iVar4 = thunk_EXT_FUN_772b7730(DAT_009df53c,&local_30,0x10);
        if (iVar4 == -1) {
          local_14 = thunk_EXT_FUN_772b9e60();
          if (local_14 == 0x2733) {
            FUN_0055ffd0(uVar5);
            DAT_009e24e4 = uVar5;
            _DAT_009e24e0 = iVar3;
          }
          else {
            sprintf(&DAT_007aaff0,s__s__d_0071ef98,PTR_s_Can_t_connect_to_server_0076adc0,local_14);
            FUN_00566510();
          }
        }
      }
    }
    else {
      FUN_004d49f0(0x2904);
      FUN_00566510();
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5676e0  FUN_005676e0  size=34 ===== */

void FUN_005676e0(undefined4 param_1)

{
  FUN_0057e2c0();
  FUN_004cac50();
  FUN_004f0a10(param_1,1);
  FUN_00566510();
  return;
}



/* ===== 567710  FUN_00567710  size=61 ===== */

bool __thiscall FUN_00567710(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = _AIL_quick_copy_4(param_1[0x47]);
  *param_2 = iVar1;
  iVar1 = *param_2;
  if (iVar1 != 0) {
    *param_1 = *param_1 + 1;
  }
  return iVar1 != 0;
}



/* ===== 567750  FUN_00567750  size=81 ===== */

uint __thiscall FUN_00567750(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if ((param_1[0x43] != 0) &&
     (piVar2 = (int *)(**(code **)(*DAT_009df558 + 0x14))(DAT_009df558,param_1[0x43],param_2),
     -1 < (int)piVar2)) {
    iVar1 = *param_1;
    *param_1 = iVar1 + 1;
    return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),1);
  }
  return (uint)piVar2 & 0xffffff00;
}



/* ===== 5677b0  FUN_005677b0  size=105 ===== */

undefined4 * __fastcall FUN_005677b0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[1] = 0xffffffff;
  param_1[0x47] = 0;
  *param_1 = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  param_1[0x45] = 0;
  return param_1;
}



/* ===== 567820  FUN_00567820  size=219 ===== */

void __fastcall FUN_00567820(int param_1)

{
  if (*(int *)(param_1 + 0x108) != 0) {
    FUN_00569840();
    if (*(int *)(param_1 + 0x108) != 0) {
      FUN_00567900(1);
    }
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    _AIL_quick_halt_4(*(undefined4 *)(param_1 + 0x11c));
    _AIL_quick_unload_4(*(undefined4 *)(param_1 + 0x11c));
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  if (*(int *)(param_1 + 0x10c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x48))(*(undefined4 *)(param_1 + 0x10c));
    (**(code **)(**(int **)(param_1 + 0x10c) + 8))(*(undefined4 *)(param_1 + 0x10c));
  }
  return;
}



/* ===== 567900  FUN_00567900  size=44 ===== */

void * __thiscall FUN_00567900(void *param_1,uint param_2)

{
  FUN_00569330();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 567930  FUN_00567930  size=107 ===== */

void __thiscall FUN_00567930(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = _AIL_quick_load_4(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x11c) = uVar1;
  if (*(int *)(param_1 + 0x11c) == 0) {
    sprintf((char *)(param_1 + 0x120),s__ssound__d_wav_0071efa0,&DAT_007a86d8,param_2);
    uVar1 = _AIL_quick_load_4(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0x11c) = uVar1;
  }
  return;
}



/* ===== 5679a0  FUN_005679a0  size=107 ===== */

void __thiscall FUN_005679a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = _AIL_quick_load_4(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x11c) = uVar1;
  if (*(int *)(param_1 + 0x11c) == 0) {
    sprintf((char *)(param_1 + 0x120),s__ssound_voice__s_0071efb0,&DAT_007a86d8,param_2);
    uVar1 = _AIL_quick_load_4(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0x11c) = uVar1;
  }
  return;
}



/* ===== 567a10  FUN_00567a10  size=20 ===== */

undefined1 __fastcall FUN_00567a10(int param_1)

{
  return *(undefined1 *)(param_1 + 0x118);
}



/* ===== 567a30  FUN_00567a30  size=25 ===== */

void __thiscall FUN_00567a30(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x118) = param_2;
  return;
}



/* ===== 567a50  FUN_00567a50  size=769 ===== */

void __thiscall FUN_00567a50(int param_1,undefined4 param_2)

{
  int iVar1;
  char local_18c [260];
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined4 local_74;
  undefined4 local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  uint local_64;
  void *local_60;
  uint local_5c;
  char local_58 [4];
  long local_54;
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  undefined4 local_44;
  undefined2 *local_40;
  undefined1 local_2c [16];
  uint local_1c;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_18c,s_sound__d_wav_0071efc4,param_2);
  local_88 = FUN_00467b20(local_18c,0x8000,0);
  if (-1 < local_88) {
    local_5c = _read(local_88,local_2c,0x24);
    if (local_5c < 0x24) {
      _close(local_88);
      FUN_00437020(DAT_00762a6c,s_Incorrect_wave_file_format__d_wa_0071efd4,param_2);
    }
    else {
      if (0x10 < local_1c) {
        _lseek(local_88,local_1c - 0x10,1);
      }
      iVar1 = _read(local_88,local_58,8);
      if (iVar1 == 0) {
        _close(local_88);
        FUN_00437020(DAT_00762a6c,s_Incorrect_wave_file_format__d_wa_0071eff8,param_2);
      }
      else {
        do {
          if (local_58[0] == 'd') {
            local_78 = 1;
            local_76 = local_16;
            local_74 = local_14;
            local_6a = local_a;
            local_6c = local_c;
            local_70 = local_10;
            local_68 = 0;
            local_50 = 0x24;
            local_4c = 0xc0;
            local_48 = local_54;
            local_44 = 0;
            local_40 = &local_78;
            local_80 = (**(code **)(*DAT_009df558 + 0xc))(DAT_009df558,&local_50,param_1 + 0x10c,0);
            if (local_80 == 0) {
              local_80 = (**(code **)(**(int **)(param_1 + 0x10c) + 0x2c))
                                   (*(undefined4 *)(param_1 + 0x10c),0,local_54,&local_60,&local_64,
                                    &local_84,&local_7c,0);
              if (local_80 == 0) {
                _read(local_88,local_60,local_64);
                _close(local_88);
                (**(code **)(**(int **)(param_1 + 0x10c) + 0x4c))
                          (*(undefined4 *)(param_1 + 0x10c),local_60,local_64,local_84,local_7c);
              }
              else {
                _close(local_88);
                FUN_00437020(DAT_00762a6c,s_Cannot_lock_sound_buffer_for_fil_0071f080,param_2,
                             local_80);
              }
            }
            else {
              _close(local_88);
              FUN_00437020(DAT_00762a6c,s_Cannot_create_sound_buffer_for_f_0071f040,param_2,local_80
                          );
            }
            goto LAB_00567d41;
          }
          _lseek(local_88,local_54,1);
          iVar1 = _read(local_88,local_58,8);
        } while (iVar1 != 0);
        _close(local_88);
        FUN_00437020(DAT_00762a6c,s_Incorrect_wave_file_format__d_wa_0071f01c,param_2);
      }
    }
  }
LAB_00567d41:
  FUN_006ccf30();
  return;
}



/* ===== 567d60  FUN_00567d60  size=455 ===== */

uint __thiscall FUN_00567d60(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int local_2c;
  int local_28;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2886;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1[1] = param_2;
  sprintf((char *)(param_1 + 0x48),s__ssound__d_mp3_0071f0bc,&DAT_007a86d8,param_2,uVar2);
  if (DAT_008c4b58 == '\0') {
    uVar2 = FUN_00567a50(param_2);
    if (param_1[0x43] == 0) {
      uVar2 = uVar2 & 0xffffff00;
      goto LAB_00567f16;
    }
    pvVar3 = operator_new(0x118);
    local_8 = 1;
    if (pvVar3 == (void *)0x0) {
      local_2c = 0;
    }
    else {
      local_2c = FUN_005692e0();
    }
    local_8 = 0xffffffff;
    param_1[0x42] = local_2c;
    *(int *)(param_1[0x42] + 8) = param_2;
    *(int **)(param_1[0x42] + 0x10) = param_1;
    FUN_00567750(param_1[0x42] + 4);
  }
  else {
    uVar2 = FUN_00567930(param_2);
    if (param_1[0x47] == 0) {
      uVar2 = uVar2 & 0xffffff00;
      goto LAB_00567f16;
    }
    pvVar3 = operator_new(0x118);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_005692e0();
    }
    local_8 = 0xffffffff;
    param_1[0x42] = local_28;
    *(int *)(param_1[0x42] + 8) = param_2;
    *(int **)(param_1[0x42] + 0x10) = param_1;
    FUN_00567710(param_1[0x42]);
  }
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  uVar2 = CONCAT31((int3)((uint)(iVar1 + -1) >> 8),1);
LAB_00567f16:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 567f30  FUN_00567f30  size=336 ===== */

undefined4 __thiscall FUN_00567f30(int *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  int local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f28bb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  strcpy((char *)(param_1 + 2),param_2);
  sprintf((char *)(param_1 + 0x48),s__ssound_voice__s_0071f0cc,&DAT_007a86d8,param_2,uVar1);
  if (DAT_008c4b58 != '\0') {
    iVar2 = _AIL_quick_load_4(param_1 + 0x48);
    param_1[0x47] = iVar2;
    if (param_1[0x47] == 0) {
      uVar3 = 0;
      goto LAB_0056806f;
    }
    pvVar4 = operator_new(0x118);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_005692e0();
    }
    local_8 = 0xffffffff;
    param_1[0x42] = local_20;
    strcpy((char *)(param_1[0x42] + 0x16),param_2);
    *(int **)(param_1[0x42] + 0x10) = param_1;
    FUN_00567710(param_1[0x42]);
  }
  *(undefined1 *)(param_1 + 0x46) = 1;
  *param_1 = *param_1 + -1;
  uVar3 = 1;
LAB_0056806f:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}



/* ===== 568080  FUN_00568080  size=326 ===== */

uint __thiscall FUN_00568080(int *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f28eb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  strcpy((char *)(param_1 + 2),param_2);
  sprintf((char *)(param_1 + 0x48),s__ssound__s_wav_0071f0e0,&DAT_007a86d8,param_2,uVar2);
  if (DAT_008c4b58 != '\0') {
    uVar2 = _AIL_quick_load_4(param_1 + 0x48);
    param_1[0x47] = uVar2;
    if (param_1[0x47] == 0) {
      uVar2 = uVar2 & 0xffffff00;
      goto LAB_005681b5;
    }
    pvVar3 = operator_new(0x118);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_005692e0();
    }
    local_8 = 0xffffffff;
    param_1[0x42] = local_20;
    strcpy((char *)(param_1[0x42] + 0x16),param_2);
    *(int **)(param_1[0x42] + 0x10) = param_1;
    FUN_00567710(param_1[0x42]);
  }
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  uVar2 = CONCAT31((int3)((uint)(iVar1 + -1) >> 8),1);
LAB_005681b5:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 5681d0  FUN_005681d0  size=203 ===== */

int FUN_005681d0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int local_2c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f291b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar3 = operator_new(0x118);
  local_8 = 0;
  if (pvVar3 == (void *)0x0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_005692e0(uVar2);
  }
  local_8 = 0xffffffff;
  cVar1 = FUN_005699f0(param_1);
  if (cVar1 == '\0') {
    if (local_2c != 0) {
      FUN_00567900(1);
    }
    local_2c = 0;
  }
  else {
    FUN_0043df30(local_2c);
  }
  *unaff_FS_OFFSET = local_10;
  return local_2c;
}



/* ===== 5682a0  FUN_005682a0  size=117 ===== */

undefined4 * __fastcall FUN_005682a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2948;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0043da10(uVar1);
  *param_1 = &PTR_FUN_0071f16c;
  param_1[5] = 0;
  param_1[6] = 0x7f;
  param_1[7] = 0x40;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 568320  FUN_00568320  size=44 ===== */

void * __thiscall FUN_00568320(void *param_1,uint param_2)

{
  FUN_00568350();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 568350  FUN_00568350  size=379 ===== */

void __fastcall FUN_00568350(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_20;
  int local_1c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2978;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f16c;
  local_8 = 0;
  local_14 = FUN_0043db10(uVar1);
  while (local_14 != 0) {
    if (*(char *)(local_14 + 0xc) != '\0') {
      iVar2 = *(int *)(local_14 + 8) * 0x34 + DAT_009df550;
      for (local_1c = 0; local_1c < *(short *)(iVar2 + 0x32); local_1c = local_1c + 1) {
        if (*(undefined4 **)(iVar2 + 0x14 + local_1c * 4) == param_1) {
          *(short *)(iVar2 + 0x32) = *(short *)(iVar2 + 0x32) + -1;
          for (local_20 = local_1c; local_20 < *(short *)(iVar2 + 0x32); local_20 = local_20 + 1) {
            *(undefined4 *)(iVar2 + local_20 * 4) = *(undefined4 *)(iVar2 + 4 + local_20 * 4);
            *(undefined4 *)(iVar2 + 0x14 + local_20 * 4) =
                 *(undefined4 *)(iVar2 + 0x18 + local_20 * 4);
            *(undefined2 *)(iVar2 + 0x28 + local_20 * 2) =
                 *(undefined2 *)(iVar2 + 0x2a + local_20 * 2);
          }
          local_1c = local_1c + -1;
        }
      }
    }
    if (local_14 != 0) {
      FUN_00567900(1);
    }
    local_14 = FUN_0043dbb0();
  }
  FUN_0043daa0();
  local_8 = 0xffffffff;
  FUN_0043da80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5684d0  FUN_005684d0  size=95 ===== */

void __thiscall FUN_005684d0(int param_1,int param_2)

{
  undefined4 local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (*(int *)(param_1 + 0x1c) != param_2) {
    *(int *)(param_1 + 0x1c) = param_2;
    local_8 = FUN_0043db10();
    while (local_8 != 0) {
      FUN_005697b0(*(undefined4 *)(param_1 + 0x1c));
      local_8 = FUN_0043dbb0();
    }
  }
  return;
}



/* ===== 568530  FUN_00568530  size=82 ===== */

void __thiscall FUN_00568530(int param_1,int param_2)

{
  undefined4 local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x18) = param_2;
  local_8 = FUN_0043db10();
  while (local_8 != 0) {
    FUN_005696e0(*(undefined4 *)(param_1 + 0x18));
    local_8 = FUN_0043dbb0();
  }
  return;
}



/* ===== 568590  FUN_00568590  size=111 ===== */

void __thiscall FUN_00568590(int param_1,int param_2,int param_3)

{
  undefined4 local_8;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x1c) = param_3;
  *(int *)(param_1 + 0x18) = param_2;
  local_8 = FUN_0043db10();
  while (local_8 != 0) {
    FUN_00569610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    local_8 = FUN_0043dbb0();
  }
  return;
}



/* ===== 568600  FUN_00568600  size=717 ===== */

void __thiscall FUN_00568600(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_18;
  int local_14;
  int local_c;
  
  if ((param_2 <= DAT_009df568) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar7 = param_2 * 0x34 + DAT_009df550;
    iVar6 = (int)*(short *)(iVar7 + 0x32);
    if ((iVar6 != 5) || (param_3 <= *(short *)(iVar7 + 0x30))) {
      local_c = FUN_0043db10();
      while (local_c != 0) {
        if ((*(int *)(local_c + 8) == param_2) && (cVar4 = FUN_00569880(), cVar4 != '\0')) {
          return;
        }
        local_c = FUN_0043dbb0();
      }
      iVar5 = FUN_005681d0(param_2);
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0xc) = 1;
        FUN_005696e0(*(undefined4 *)(param_1 + 0x18));
        FUN_005697b0(*(undefined4 *)(param_1 + 0x1c));
        cVar4 = FUN_00569900(0);
        if (cVar4 == '\0') {
          FUN_0043e190(iVar5);
          if (iVar5 != 0) {
            FUN_00567900(1);
          }
        }
        else {
          if (iVar6 == 5) {
            if (**(int **)(iVar7 + 0x10) != 0) {
              _AIL_quick_halt_4(**(undefined4 **)(iVar7 + 0x10));
              _AIL_quick_unload_4(**(undefined4 **)(iVar7 + 0x10));
              **(undefined4 **)(iVar7 + 0x10) = 0;
            }
            *(undefined2 *)(iVar7 + 0x30) = (undefined2)param_3;
            *(int *)(iVar7 + 0x10) = iVar5;
            *(int *)(iVar7 + 0x24) = param_1;
          }
          else {
            *(undefined2 *)(iVar7 + 0x28 + iVar6 * 2) = (undefined2)param_3;
            *(int *)(iVar7 + iVar6 * 4) = iVar5;
            *(int *)(iVar7 + 0x14 + iVar6 * 4) = param_1;
            *(short *)(iVar7 + 0x32) = *(short *)(iVar7 + 0x32) + 1;
          }
          for (local_14 = 0; local_18 = local_14, local_14 < *(short *)(iVar7 + 0x32);
              local_14 = local_14 + 1) {
            while (local_18 = local_18 + 1, local_18 < *(short *)(iVar7 + 0x32)) {
              if (*(short *)(iVar7 + 0x28 + local_18 * 2) < *(short *)(iVar7 + 0x28 + local_14 * 2))
              {
                uVar2 = *(undefined4 *)(iVar7 + local_14 * 4);
                uVar1 = *(undefined2 *)(iVar7 + 0x28 + local_14 * 2);
                uVar3 = *(undefined4 *)(iVar7 + 0x14 + local_14 * 4);
                *(undefined4 *)(iVar7 + local_14 * 4) = *(undefined4 *)(iVar7 + local_18 * 4);
                *(undefined2 *)(iVar7 + 0x28 + local_14 * 2) =
                     *(undefined2 *)(iVar7 + 0x28 + local_18 * 2);
                *(undefined4 *)(iVar7 + 0x14 + local_14 * 4) =
                     *(undefined4 *)(iVar7 + 0x14 + local_18 * 4);
                *(undefined4 *)(iVar7 + local_18 * 4) = uVar2;
                *(undefined2 *)(iVar7 + 0x28 + local_18 * 2) = uVar1;
                *(undefined4 *)(iVar7 + 0x14 + local_18 * 4) = uVar3;
              }
            }
          }
        }
      }
    }
  }
  return;
}



/* ===== 5688d0  FUN_005688d0  size=196 ===== */

void __thiscall FUN_005688d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int local_8;
  
  local_8 = FUN_0043db10();
  while( true ) {
    if (local_8 == 0) {
      iVar2 = FUN_005681d0(param_2);
      if ((iVar2 != 0) && (0 < *(int *)(param_1 + 0x18))) {
        FUN_005696e0(*(undefined4 *)(param_1 + 0x18));
        FUN_005697b0(*(undefined4 *)(param_1 + 0x1c));
        FUN_00569900(1);
      }
      return;
    }
    if ((*(int *)(local_8 + 8) == param_2) && (cVar1 = FUN_00569880(), cVar1 == '\0')) break;
    local_8 = FUN_0043dbb0();
  }
  if (*(int *)(param_1 + 0x18) < 1) {
    return;
  }
  FUN_005696e0(*(undefined4 *)(param_1 + 0x18));
  FUN_005697b0(*(undefined4 *)(param_1 + 0x1c));
  FUN_00569900(1);
  return;
}



/* ===== 5689a0  FUN_005689a0  size=196 ===== */

void __thiscall FUN_005689a0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int local_8;
  
  local_8 = FUN_0043db10();
  while( true ) {
    if (local_8 == 0) {
      iVar2 = FUN_005681d0(param_2);
      if ((iVar2 != 0) && (0 < *(int *)(param_1 + 0x18))) {
        FUN_005696e0(*(undefined4 *)(param_1 + 0x18));
        FUN_005697b0(*(undefined4 *)(param_1 + 0x1c));
        FUN_00569900(1);
      }
      return;
    }
    if (*(int *)(local_8 + 8) == param_2) break;
    local_8 = FUN_0043dbb0();
  }
  cVar1 = FUN_00569880();
  if (cVar1 != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x18) < 1) {
    return;
  }
  FUN_005696e0(*(undefined4 *)(param_1 + 0x18));
  FUN_005697b0(*(undefined4 *)(param_1 + 0x1c));
  FUN_00569900(1);
  return;
}



/* ===== 568a70  FUN_00568a70  size=87 ===== */

undefined4 * __fastcall FUN_00568a70(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f29a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0043da10(uVar1);
  *param_1 = &PTR_FUN_0071f174;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 568ad0  FUN_00568ad0  size=44 ===== */

void * __thiscall FUN_00568ad0(void *param_1,uint param_2)

{
  FUN_00568b00();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 568b00  FUN_00568b00  size=156 ===== */

void __fastcall FUN_00568b00(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f29d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f174;
  local_8 = 0;
  local_14 = FUN_0043db10(uVar1);
  while (local_14 != 0) {
    if (local_14 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00568ba0(1);
    }
    local_14 = FUN_0043dbb0(uVar1,uVar2);
  }
  local_8 = 0xffffffff;
  FUN_0043da80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 568ba0  FUN_00568ba0  size=44 ===== */

void * __thiscall FUN_00568ba0(void *param_1,uint param_2)

{
  FUN_00567820();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 568bd0  FUN_00568bd0  size=365 ===== */

int * __thiscall FUN_00568bd0(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  int local_2c;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2a0b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (int *)FUN_0043db10(uVar2);
  while (local_14 != (int *)0x0) {
    iVar3 = strcmp((char *)((int)local_14 + 8),param_2);
    local_2c = (int)local_14;
    if (iVar3 == 0) goto LAB_00568d2c;
    local_14 = (int *)FUN_0043dbb0();
  }
  if (50999 < *(int *)(param_1 + 0x10)) {
    local_14 = (int *)FUN_0043db10(uVar2);
    while (local_14 != (int *)0x0) {
      if ((*local_14 == 0) && (cVar1 = FUN_00569880(), cVar1 == '\0')) {
        FUN_00569170(local_14);
        break;
      }
      local_14 = (int *)FUN_0043dbb0();
    }
  }
  if (*(int *)(param_1 + 0x10) < 51000) {
    pvVar4 = operator_new(0x220);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_2c = 0;
    }
    else {
      local_2c = FUN_005677b0();
    }
    local_8 = 0xffffffff;
    cVar1 = FUN_00567f30(param_2);
    if (cVar1 != '\0') {
      FUN_0043df30(local_2c);
      goto LAB_00568d2c;
    }
    if (local_2c != 0) {
      FUN_00568ba0(1);
    }
  }
  local_2c = 0;
LAB_00568d2c:
  *unaff_FS_OFFSET = local_10;
  return (int *)local_2c;
}



/* ===== 568d40  FUN_00568d40  size=365 ===== */

int * __thiscall FUN_00568d40(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  int local_2c;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2a3b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (int *)FUN_0043db10(uVar2);
  while (local_14 != (int *)0x0) {
    iVar3 = strcmp((char *)((int)local_14 + 8),param_2);
    local_2c = (int)local_14;
    if (iVar3 == 0) goto LAB_00568e9c;
    local_14 = (int *)FUN_0043dbb0();
  }
  if (50999 < *(int *)(param_1 + 0x10)) {
    local_14 = (int *)FUN_0043db10(uVar2);
    while (local_14 != (int *)0x0) {
      if ((*local_14 == 0) && (cVar1 = FUN_00569880(), cVar1 == '\0')) {
        FUN_00569170(local_14);
        break;
      }
      local_14 = (int *)FUN_0043dbb0();
    }
  }
  if (*(int *)(param_1 + 0x10) < 51000) {
    pvVar4 = operator_new(0x220);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_2c = 0;
    }
    else {
      local_2c = FUN_005677b0();
    }
    local_8 = 0xffffffff;
    cVar1 = FUN_00568080(param_2);
    if (cVar1 != '\0') {
      FUN_0043df30(local_2c);
      goto LAB_00568e9c;
    }
    if (local_2c != 0) {
      FUN_00568ba0(1);
    }
  }
  local_2c = 0;
LAB_00568e9c:
  *unaff_FS_OFFSET = local_10;
  return (int *)local_2c;
}



/* ===== 568eb0  FUN_00568eb0  size=353 ===== */

int * __thiscall FUN_00568eb0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int local_2c;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2a6b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (int *)FUN_0043db10(uVar2);
  while (local_14 != (int *)0x0) {
    local_2c = (int)local_14;
    if (*(int *)((int)local_14 + 4) == param_2) goto LAB_00569000;
    local_14 = (int *)FUN_0043dbb0();
  }
  if (50999 < *(int *)(param_1 + 0x10)) {
    local_14 = (int *)FUN_0043db10(uVar2);
    while (local_14 != (int *)0x0) {
      if ((*local_14 == 0) && (cVar1 = FUN_00569880(), cVar1 == '\0')) {
        FUN_00569170(local_14);
        break;
      }
      local_14 = (int *)FUN_0043dbb0();
    }
  }
  if (*(int *)(param_1 + 0x10) < 51000) {
    pvVar3 = operator_new(0x220);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_2c = 0;
    }
    else {
      local_2c = FUN_005677b0();
    }
    local_8 = 0xffffffff;
    cVar1 = FUN_00567d60(param_2);
    if (cVar1 != '\0') {
      FUN_0043df30(local_2c);
      goto LAB_00569000;
    }
    if (local_2c != 0) {
      FUN_00568ba0(1);
    }
  }
  local_2c = 0;
LAB_00569000:
  *unaff_FS_OFFSET = local_10;
  return (int *)local_2c;
}



/* ===== 569020  FUN_00569020  size=63 ===== */

int __thiscall FUN_00569020(undefined4 param_1,int param_2)

{
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      return 0;
    }
    if (*(int *)(local_8 + 4) == param_2) break;
    local_8 = FUN_0043dbb0();
  }
  return local_8;
}



/* ===== 569060  FUN_00569060  size=91 ===== */

int __thiscall FUN_00569060(undefined4 param_1,char *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      iVar1 = FUN_00568bd0(param_2);
      return iVar1;
    }
    iVar1 = strcmp((char *)(local_8 + 8),param_2);
    if (iVar1 == 0) break;
    local_8 = FUN_0043dbb0();
  }
  return local_8;
}



/* ===== 5690c0  FUN_005690c0  size=79 ===== */

int __thiscall FUN_005690c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      iVar1 = FUN_00568eb0(param_2);
      return iVar1;
    }
    if (*(int *)(local_8 + 4) == param_2) break;
    local_8 = FUN_0043dbb0();
  }
  return local_8;
}



/* ===== 569110  FUN_00569110  size=91 ===== */

int __thiscall FUN_00569110(undefined4 param_1,char *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      iVar1 = FUN_00568d40(param_2);
      return iVar1;
    }
    iVar1 = strcmp((char *)(local_8 + 8),param_2);
    if (iVar1 == 0) break;
    local_8 = FUN_0043dbb0();
  }
  return local_8;
}



/* ===== 569170  FUN_00569170  size=81 ===== */

void FUN_00569170(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    if (param_1 != (int *)0x0) {
      FUN_00568ba0(1);
    }
    FUN_0043e190(param_1);
  }
  return;
}



/* ===== 5691d0  FUN_005691d0  size=70 ===== */

void __thiscall FUN_005691d0(undefined4 param_1,int param_2)

{
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      return;
    }
    if (*(int *)(local_8 + 4) == param_2) break;
    local_8 = FUN_0043dbb0();
  }
  FUN_00569170(local_8);
  return;
}



/* ===== 569220  FUN_00569220  size=82 ===== */

void __thiscall FUN_00569220(undefined4 param_1,char *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      return;
    }
    iVar1 = strcmp((char *)(local_8 + 8),param_2);
    if (iVar1 != 0) break;
    local_8 = FUN_0043dbb0();
  }
  FUN_00569170(local_8);
  return;
}



/* ===== 569280  FUN_00569280  size=89 ===== */

void __fastcall FUN_00569280(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int local_8;
  
  local_8 = FUN_0043db10(param_1);
  while (local_8 != 0) {
    cVar1 = FUN_00567a10();
    if (cVar1 == '\0') {
      local_8 = FUN_0043dbb0();
    }
    else {
      iVar2 = FUN_0043dbb0();
      FUN_00569170(local_8);
      local_8 = iVar2;
    }
  }
  return;
}



/* ===== 5692e0  FUN_005692e0  size=74 ===== */

undefined4 * __fastcall FUN_005692e0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[2] = 0xffffffff;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return param_1;
}



/* ===== 569330  FUN_00569330  size=727 ===== */

void __fastcall FUN_00569330(int *param_1)

{
  char cVar1;
  int local_c;
  int local_8;
  
  if (*param_1 != 0) {
    if (((char)param_1[3] != '\0') && (DAT_009df550 != 0)) {
      for (local_8 = 0; local_8 < *(short *)(DAT_009df550 + 0x32 + param_1[2] * 0x34);
          local_8 = local_8 + 1) {
        if (*(int **)(param_1[2] * 0x34 + DAT_009df550 + local_8 * 4) == param_1) {
          *(short *)(DAT_009df550 + 0x32 + param_1[2] * 0x34) =
               *(short *)(DAT_009df550 + 0x32 + param_1[2] * 0x34) + -1;
          for (local_c = local_8; local_c < *(short *)(DAT_009df550 + 0x32 + param_1[2] * 0x34);
              local_c = local_c + 1) {
            *(undefined4 *)(param_1[2] * 0x34 + DAT_009df550 + local_c * 4) =
                 *(undefined4 *)(param_1[2] * 0x34 + DAT_009df550 + 4 + local_c * 4);
            *(undefined2 *)(param_1[2] * 0x34 + DAT_009df550 + 0x28 + local_c * 2) =
                 *(undefined2 *)(param_1[2] * 0x34 + DAT_009df550 + 0x2a + local_c * 2);
          }
        }
      }
    }
    if ((char)param_1[3] == '\0') {
      cVar1 = FUN_00569880();
      if (cVar1 == '\0') goto LAB_005694d4;
      cVar1 = FUN_00569880();
      if (cVar1 != '\0') goto LAB_005694d4;
      _AIL_quick_halt_4(**(undefined4 **)(param_1[4] + 0x108));
      _AIL_quick_unload_4(**(undefined4 **)(param_1[4] + 0x108));
      **(int **)(param_1[4] + 0x108) = *param_1;
    }
    else {
LAB_005694d4:
      cVar1 = FUN_00569880();
      if (cVar1 != '\0') {
        _AIL_quick_halt_4(*param_1);
        _AIL_quick_unload_4(*param_1);
      }
    }
    *param_1 = 0;
  }
  if (param_1[1] == 0) goto LAB_005695dc;
  if ((char)param_1[3] == '\0') {
    cVar1 = FUN_00569880();
    if (cVar1 == '\0') goto LAB_005695aa;
    cVar1 = FUN_00569880();
    if (cVar1 != '\0') goto LAB_005695aa;
    (**(code **)(**(int **)(*(int *)(param_1[4] + 0x108) + 4) + 0x48))
              (*(undefined4 *)(*(int *)(param_1[4] + 0x108) + 4));
    (**(code **)(**(int **)(*(int *)(param_1[4] + 0x108) + 4) + 8))
              (*(undefined4 *)(*(int *)(param_1[4] + 0x108) + 4));
    *(int *)(*(int *)(param_1[4] + 0x108) + 4) = param_1[1];
  }
  else {
LAB_005695aa:
    (**(code **)(*(int *)param_1[1] + 0x48))(param_1[1]);
    (**(code **)(*(int *)param_1[1] + 8))(param_1[1]);
  }
  param_1[1] = 0;
LAB_005695dc:
  if (param_1[4] != 0) {
    *(int *)param_1[4] = *(int *)param_1[4] + -1;
    param_1[4] = 0;
  }
  return;
}



/* ===== 569610  FUN_00569610  size=203 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00569610(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*param_1 != 0) {
    _AIL_quick_set_volume_12
              (*param_1,(float)((param_2 * DAT_0076adcc) / 100) / (float)_DAT_0071f178,
               (float)param_3 / (float)_DAT_0071f178);
  }
  if (param_1[1] != 0) {
    (**(code **)(*(int *)param_1[1] + 0x3c))
              (param_1[1],(((param_2 * DAT_0076adcc) / 100) * 5000) / 0x7f + -5000);
    iVar1 = (param_3 + -0x40) * 10000;
    (**(code **)(*(int *)param_1[1] + 0x40))(param_1[1],(int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6)
    ;
  }
  return;
}



/* ===== 5696e0  FUN_005696e0  size=205 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005696e0(int *param_1,int param_2)

{
  int local_8;
  
  if ((char)param_1[5] == '\0') {
    if (*(char *)((int)param_1 + 0x15) == '\0') {
      local_8 = DAT_0076adcc;
    }
    else {
      local_8 = DAT_0076add4;
    }
  }
  else {
    local_8 = DAT_0076add0;
  }
  if (*param_1 != 0) {
    _AIL_quick_set_volume_12
              (*param_1,(float)((param_2 * local_8) / 100) / (float)_DAT_0071f178,_DAT_00717878);
  }
  if (param_1[1] != 0) {
    (**(code **)(*(int *)param_1[1] + 0x3c))
              (param_1[1],(((param_2 * local_8) / 100) * 5000) / 0x7f + -5000);
  }
  return;
}



/* ===== 5697b0  FUN_005697b0  size=140 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005697b0(int *param_1,int param_2)

{
  int iVar1;
  
  if ((char)param_1[5] == '\0') {
    if (*param_1 != 0) {
      _AIL_quick_set_volume_12
                (*param_1,(float)DAT_0076adcc / (float)_DAT_0071f178,
                 (float)param_2 / (float)_DAT_0071f178);
    }
    if (param_1[1] != 0) {
      iVar1 = (param_2 + -0x40) * 10000;
      (**(code **)(*(int *)param_1[1] + 0x40))
                (param_1[1],(int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6);
    }
  }
  return;
}



/* ===== 569840  FUN_00569840  size=60 ===== */

void __fastcall FUN_00569840(int *param_1)

{
  if (*param_1 != 0) {
    _AIL_quick_halt_4(*param_1);
  }
  if (param_1[1] != 0) {
    (**(code **)(*(int *)param_1[1] + 0x48))(param_1[1]);
  }
  return;
}



/* ===== 569880  FUN_00569880  size=109 ===== */

uint __fastcall FUN_00569880(int *param_1)

{
  int iVar1;
  uint local_8;
  
  if ((*param_1 != 0) && (iVar1 = _AIL_quick_status_4(*param_1), iVar1 == 3)) {
    return 1;
  }
  if ((param_1[1] != 0) &&
     (param_1 = (int *)(**(code **)(*(int *)param_1[1] + 0x24))(param_1[1],&local_8),
     param_1 == (int *)0x0)) {
    if ((local_8 & 2) != 0) {
      return 0;
    }
    if ((local_8 & 5) != 0) {
      return 1;
    }
    return 0;
  }
  return (uint)param_1 & 0xffffff00;
}



/* ===== 569900  FUN_00569900  size=227 ===== */

undefined4 __thiscall FUN_00569900(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (((DAT_0076adcc == 0) && ((char)param_1[5] == '\0')) && (DAT_0076add4 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_0057e7c0();
    if (uVar2 < *(uint *)(param_1[4] + 0x114)) {
      uVar1 = 0;
    }
    else {
      *(uint *)(param_1[4] + 0x114) = uVar2 + 200;
      if ((*param_1 != 0) && (param_1[4] != 0)) {
        _AIL_quick_play_8(*param_1,param_2);
      }
      if (param_1[1] != 0) {
        if (param_2 == 0) {
          (**(code **)(*(int *)param_1[1] + 0x30))(param_1[1],0,0,1);
        }
        else {
          (**(code **)(*(int *)param_1[1] + 0x30))(param_1[1],0,0,0);
        }
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ===== 5699f0  FUN_005699f0  size=133 ===== */

undefined4 __thiscall FUN_005699f0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[2] = param_2;
  iVar1 = FUN_005690c0(param_1[2]);
  param_1[4] = iVar1;
  if (param_1[4] != 0) {
    if (DAT_008c4b58 == '\0') {
      FUN_00567750(param_1 + 1);
    }
    else {
      FUN_00567710(param_1);
    }
  }
  if ((*param_1 == 0) && (param_1[1] == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 569a80  FUN_00569a80  size=310 ===== */

void FUN_00569a80(undefined4 param_1,char param_2)

{
  char cVar1;
  int local_210;
  char local_20c [512];
  uint local_c;
  undefined1 local_5;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0056a2f0();
  local_5 = 0;
  cVar1 = FUN_00577670();
  sprintf(local_20c,s__s__c_mp3_0071f108,param_1,(int)cVar1);
  if ((DAT_009df54c != 0) && (DAT_0076add4 != 0)) {
    local_210 = FUN_00569060(local_20c);
    if (local_210 == 0) {
      sprintf(local_20c,s__s_mp3_0071f114,param_1);
      local_210 = FUN_00569060(local_20c);
    }
    if (local_210 != 0) {
      cVar1 = FUN_00569880();
      if (cVar1 == '\0') {
        *(undefined1 *)(*(int *)(local_210 + 0x108) + 0x15) = 1;
        FUN_005696e0(100);
        if (param_2 == '\0') {
          FUN_00569900(1);
        }
        else {
          FUN_00569900(1000);
        }
        local_5 = 1;
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 569bc0  FUN_00569bc0  size=184 ===== */

void FUN_00569bc0(undefined4 param_1)

{
  char cVar1;
  int local_210;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_00577670();
  sprintf(local_20c,s__s__c_mp3_0071f144,param_1,(int)cVar1);
  if (DAT_009df54c != 0) {
    local_210 = FUN_00569060(local_20c);
    if (local_210 == 0) {
      sprintf(local_20c,s__s_mp3_0071f150,param_1);
      local_210 = FUN_00569060(local_20c);
    }
    if (local_210 != 0) {
      FUN_00569840();
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 569c80  FUN_00569c80  size=138 ===== */

undefined4 FUN_00569c80(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  if ((DAT_009df54c != 0) && (DAT_0076add4 != 0)) {
    iVar2 = FUN_00569110(param_1);
    if ((iVar2 != 0) && (cVar1 = FUN_00569880(), cVar1 == '\0')) {
      FUN_005696e0(100);
      if (param_2 == '\0') {
        FUN_00569900(1);
      }
      else {
        FUN_00569900(1000);
      }
      return 1;
    }
  }
  return 0;
}



/* ===== 569d10  FUN_00569d10  size=155 ===== */

undefined4 FUN_00569d10(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  if ((DAT_009df54c != 0) && (DAT_0076add0 != 0)) {
    iVar2 = FUN_005690c0(param_1);
    if ((iVar2 != 0) && (cVar1 = FUN_00569880(), cVar1 == '\0')) {
      *(undefined1 *)(*(int *)(iVar2 + 0x108) + 0x14) = 1;
      FUN_005696e0(100);
      if (param_2 == '\0') {
        FUN_00569900(1);
      }
      else {
        FUN_00569900(1000);
      }
      return 1;
    }
  }
  return 0;
}



/* ===== 569db0  FUN_00569db0  size=89 ===== */

void FUN_00569db0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if ((DAT_009df54c != 0) && (DAT_0076add0 != 0)) {
    iVar2 = FUN_005690c0(param_1);
    if (iVar2 != 0) {
      cVar1 = FUN_00569880();
      if (cVar1 != '\0') {
        FUN_005696e0(param_2);
      }
    }
  }
  return;
}



/* ===== 569e10  FUN_00569e10  size=82 ===== */

void FUN_00569e10(undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_009df54c != 0) && (DAT_0076adcc != 0)) {
    iVar1 = FUN_005690c0(param_1);
    if (iVar1 != 0) {
      FUN_005696e0(100);
      FUN_00569900(1);
    }
  }
  return;
}



/* ===== 569e70  FUN_00569e70  size=103 ===== */

void FUN_00569e70(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  if ((DAT_009df54c != 0) && (DAT_0076adcc != 0)) {
    iVar2 = FUN_005690c0(param_1);
    if (iVar2 != 0) {
      cVar1 = FUN_00569880();
      if (cVar1 == '\0') {
        FUN_005696e0(100);
        FUN_00569900(1);
      }
    }
  }
  return;
}



/* ===== 569ee0  FUN_00569ee0  size=55 ===== */

void FUN_00569ee0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_009df54c != 0) {
    iVar1 = FUN_00569020(param_1);
    if (iVar1 != 0) {
      FUN_00569840();
    }
  }
  return;
}



/* ===== 569f20  FUN_00569f20  size=538 ===== */

void FUN_00569f20(void)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_5c;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2a9b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar1;
  pvVar2 = operator_new(0x14);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    local_5c = FUN_00568a70(uVar1);
  }
  local_8 = 0xffffffff;
  DAT_009df54c = local_5c;
  if (DAT_008c4b58 == '\0') {
    iVar3 = thunk_EXT_FUN_6534cea0(0,&DAT_009df558,0);
    if (iVar3 == 0) {
      (**(code **)(*DAT_009df558 + 0x18))(DAT_009df558,DAT_007ab4dc,2);
      local_38 = 0x24;
      local_34 = 0xc1;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      iVar3 = (**(code **)(*DAT_009df558 + 0xc))(DAT_009df558,&local_38,&DAT_009df554,0);
      if (iVar3 == 0) {
        local_4c = 1;
        local_4a = 1;
        local_48 = 0x5622;
        local_3e = 0x10;
        local_40 = 2;
        local_44 = 0xac44;
        local_3c = 0;
        iVar3 = (**(code **)(*DAT_009df554 + 0x38))(DAT_009df554,&local_4c);
        if (iVar3 != 0) {
          CPngImage::CleanUp();
          DAT_0076add0 = 0;
          DAT_0076adcc = 0;
          DAT_00768d04 = 0;
          DAT_0076add4 = 0;
        }
      }
      else {
        DAT_009df554 = (int *)0x0;
        CPngImage::CleanUp();
        DAT_0076adcc = 0;
        DAT_00768d04 = 0;
        DAT_0076add0 = 0;
        DAT_0076add4 = 0;
      }
    }
    else {
      DAT_009df558 = (int *)0x0;
      DAT_0076adcc = 0;
      DAT_0076add0 = 0;
      DAT_00768d04 = 0;
      DAT_0076add4 = 0;
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 56a140  FUN_0056a140  size=17 ===== */

void FUN_0056a140(undefined4 param_1)

{
  FUN_00569e70(param_1);
  return;
}



/* ===== 56a160  FUN_0056a160  size=17 ===== */

void FUN_0056a160(undefined4 param_1)

{
  FUN_00569e70(param_1);
  return;
}



/* ===== 56a180  FUN_0056a180  size=17 ===== */

void FUN_0056a180(undefined4 param_1)

{
  FUN_00569ee0(param_1);
  return;
}



/* ===== 56a1a0  FUN_0056a1a0  size=78 ===== */

void FUN_0056a1a0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_0076adcc != 0) {
    iVar2 = FUN_005690c0(param_1);
    if (iVar2 != 0) {
      cVar1 = FUN_00569880();
      if (cVar1 == '\0') {
        FUN_00569900(0);
      }
    }
  }
  return;
}



/* ===== 56a1f0  FUN_0056a1f0  size=78 ===== */

void FUN_0056a1f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_0076adcc != 0) {
    iVar2 = FUN_00569060(param_1);
    if (iVar2 != 0) {
      cVar1 = FUN_00569880();
      if (cVar1 == '\0') {
        FUN_00569900(0);
      }
    }
  }
  return;
}



/* ===== 56a240  FUN_0056a240  size=17 ===== */

void FUN_0056a240(undefined4 param_1)

{
  FUN_00569ee0(param_1);
  return;
}



/* ===== 56a260  FUN_0056a260  size=72 ===== */

void __fastcall FUN_0056a260(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043db10(param_1);
  while (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x110) != '\0') {
      FUN_00569840();
    }
    iVar1 = FUN_0043dbb0();
  }
  return;
}



/* ===== 56a2b0  FUN_0056a2b0  size=58 ===== */

void __fastcall FUN_0056a2b0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043db10(param_1);
  while (iVar1 != 0) {
    FUN_00569840();
    iVar1 = FUN_0043dbb0();
  }
  return;
}



/* ===== 56a2f0  FUN_0056a2f0  size=73 ===== */

void __fastcall FUN_0056a2f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0043db10(param_1);
  while (iVar2 != 0) {
    cVar1 = FUN_00567a10();
    if (cVar1 != '\0') {
      FUN_00569840();
    }
    iVar2 = FUN_0043dbb0();
  }
  return;
}



/* ===== 56a340  CleanUp  size=75 ===== */

/* Library Function - Single Match
    public: static void __stdcall CPngImage::CleanUp(void)
   
   Library: Visual Studio 2010 Debug */

void CPngImage::CleanUp(void)

{
  if (DAT_009df54c != (undefined4 *)0x0) {
    if (DAT_009df54c != (undefined4 *)0x0) {
      (**(code **)*DAT_009df54c)(1);
    }
    DAT_009df54c = (undefined4 *)0x0;
  }
  return;
}



/* ===== 56a390  FUN_0056a390  size=16 ===== */

void FUN_0056a390(void)

{
  FUN_00569280();
  return;
}



/* ===== 56a3a0  FUN_0056a3a0  size=187 ===== */

void FUN_0056a3a0(int param_1)

{
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_1 < 0) {
    local_8 = 0;
  }
  if (0x7f < local_8) {
    local_8 = 0x7f;
  }
  DAT_0076adcc = local_8;
  if (((DAT_007ab51e == '\0') || (DAT_00768d04 != 0)) || (local_8 == 0)) {
    if ((DAT_007ab51e != '\0') && (local_8 == 0)) {
      FUN_0056a240(0x14a);
    }
  }
  else {
    FUN_0056a1a0(0x14a);
  }
  local_10 = FUN_0043db10();
  while (local_10 != 0) {
    FUN_005696e0(100);
    local_10 = FUN_0043dbb0();
  }
  DAT_0076adc8 = 1;
  return;
}



/* ===== 56a460  FUN_0056a460  size=187 ===== */

void FUN_0056a460(int param_1)

{
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_1 < 0) {
    local_8 = 0;
  }
  if (100 < local_8) {
    local_8 = 100;
  }
  DAT_0076add0 = local_8;
  if (((DAT_007ab51e == '\0') || (DAT_00768d04 != 0)) || (local_8 == 0)) {
    if ((DAT_007ab51e != '\0') && (local_8 == 0)) {
      FUN_0056a240(0x14a);
    }
  }
  else {
    FUN_0056a1a0(0x14a);
  }
  local_10 = FUN_0043db10();
  while (local_10 != 0) {
    FUN_005696e0(100);
    local_10 = FUN_0043dbb0();
  }
  DAT_0076adc8 = 1;
  return;
}



/* ===== 56a520  FUN_0056a520  size=185 ===== */

void FUN_0056a520(int param_1)

{
  int iVar1;
  char cVar2;
  int local_8;
  
  iVar1 = DAT_00768d04;
  local_8 = param_1;
  if (param_1 < 0) {
    local_8 = 0;
  }
  if (100 < local_8) {
    local_8 = 100;
  }
  DAT_00768d04 = local_8;
  if ((iVar1 == 0) && (local_8 != 0)) {
    if ((DAT_009dfed1 == '\0') || (cVar2 = FUN_0059c9e0(DAT_009dfed4), cVar2 == '\0')) {
      if (DAT_009dfed0 == '\0') {
        FUN_004f6660(0xffffffff);
      }
      else {
        FUN_004f6660(0xb);
      }
    }
    else {
      FUN_004f6660(0xe);
    }
  }
  else if (local_8 == 0) {
    FUN_004f5930();
    FUN_004f5900();
  }
  else {
    FUN_004f5730();
  }
  DAT_0076adc8 = 1;
  return;
}



/* ===== 56a5e0  FUN_0056a5e0  size=119 ===== */

void FUN_0056a5e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_1 < 0) {
    local_8 = 0;
  }
  if (100 < local_8) {
    local_8 = 100;
  }
  DAT_0076add4 = local_8;
  uVar2 = DAT_00768d04;
  for (iVar1 = FUN_0043db10(); iVar1 != 0; iVar1 = FUN_0043dbb0(iVar1,uVar2)) {
    FUN_005696e0(100);
  }
  DAT_0076adc8 = 1;
  return;
}



/* ===== 56a660  FUN_0056a660  size=19 ===== */

void FUN_0056a660(void)

{
  FUN_005a9c50(DAT_009df548);
  return;
}



/* ===== 56a680  FUN_0056a680  size=37 ===== */

void FUN_0056a680(void)

{
  FUN_005a9c50(DAT_009df548);
  FUN_005a9c50(*(undefined4 *)(DAT_009df548 + 0xc));
  return;
}



/* ===== 56a6b0  FUN_0056a6b0  size=87 ===== */

void FUN_0056a6b0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009df548 != 0)) {
    *(int *)(*(int *)(DAT_009df548 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_009df548 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009df548 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_009df548 + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 56a710  FUN_0056a710  size=2515 ===== */

undefined4 * __fastcall FUN_0056a710(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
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
  undefined4 uVar18;
  int local_d4;
  undefined4 local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2b1e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071f184;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_bc = 0;
  }
  else {
    local_bc = FUN_00443980(6,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_bc;
  pvVar2 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_c0 = 0;
  }
  else {
    uVar18 = param_1[2];
    uVar16 = 0;
    uVar15 = 3;
    uVar13 = 0;
    pcVar12 = FUN_0056a660;
    uVar11 = 0;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)(*piVar3 + 8);
    uVar10 = 0;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar10);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar11);
    uVar11 = puVar4[1];
    uVar10 = *puVar4;
    uVar9 = 0;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar9);
    local_c0 = FUN_004fe430(*(undefined4 *)*puVar4,uVar10,uVar11,pcVar12,uVar13,uVar15,uVar16,uVar18
                           );
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_c0);
  pvVar2 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (pvVar2 == (void *)0x0) {
    local_c4 = 0;
  }
  else {
    uVar18 = param_1[2];
    piVar3 = (int *)FUN_004289c0(4);
    FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
    uVar11 = FUN_004249a0(uVar18);
    piVar3 = (int *)FUN_004289c0(4);
    FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
    uVar10 = FUN_00424970(uVar11);
    uVar13 = 3;
    uVar9 = 0;
    pcVar12 = FUN_0056a6b0;
    puVar4 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
    local_c4 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar12,uVar9,uVar13,uVar10,uVar11
                            ,uVar18);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_c4);
  pvVar2 = operator_new(0x78);
  local_8._0_1_ = 4;
  if (pvVar2 == (void *)0x0) {
    local_c8 = 0;
  }
  else {
    uVar18 = param_1[2];
    uVar17 = 3;
    pcVar12 = FUN_0056a520;
    uVar14 = 1;
    uVar11 = 3;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)*puVar4;
    uVar10 = 5;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar3 + 8);
    uVar9 = 5;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar9);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar10);
    uVar10 = puVar4[1];
    uVar9 = *puVar4;
    uVar13 = 5;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar4;
    uVar15 = 4;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)(*piVar3 + 8);
    uVar16 = 4;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar16);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar15);
    uVar15 = puVar4[1];
    uVar16 = *puVar4;
    uVar8 = 4;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)*puVar4;
    uVar7 = 2;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar3 + 8);
    uVar6 = 2;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar6);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar6 = *puVar4;
    uVar5 = 2;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar5);
    local_c8 = FUN_005005a0(*(undefined4 *)*puVar4,uVar6,uVar7,uVar8,uVar16,uVar15,uVar13,uVar9,
                            uVar10,uVar11,uVar14,pcVar12,uVar17,uVar18);
  }
  local_8._0_1_ = 0;
  *(undefined4 *)(local_c8 + 0x50) = 0;
  *(undefined4 *)(local_c8 + 0x54) = 100;
  *(undefined4 *)(local_c8 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_c8 + 0x5c) + 0x68) = 100;
  FUN_00443b00(2,local_c8);
  pvVar2 = operator_new(0x78);
  local_8._0_1_ = 5;
  if (pvVar2 == (void *)0x0) {
    local_cc = 0;
  }
  else {
    uVar18 = param_1[2];
    uVar17 = 3;
    pcVar12 = FUN_0056a3a0;
    uVar14 = 1;
    uVar11 = 7;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)*puVar4;
    uVar10 = 9;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar3 + 8);
    uVar9 = 9;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar9);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar10);
    uVar10 = puVar4[1];
    uVar9 = *puVar4;
    uVar13 = 9;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar4;
    uVar15 = 8;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)(*piVar3 + 8);
    uVar16 = 8;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar16);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar15);
    uVar15 = puVar4[1];
    uVar16 = *puVar4;
    uVar8 = 8;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)*puVar4;
    uVar7 = 6;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar3 + 8);
    uVar6 = 6;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar6);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar6 = *puVar4;
    uVar5 = 6;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar5);
    local_cc = FUN_005005a0(*(undefined4 *)*puVar4,uVar6,uVar7,uVar8,uVar16,uVar15,uVar13,uVar9,
                            uVar10,uVar11,uVar14,pcVar12,uVar17,uVar18);
  }
  local_8._0_1_ = 0;
  *(undefined4 *)(local_cc + 0x50) = 0;
  *(undefined4 *)(local_cc + 0x54) = 100;
  *(undefined4 *)(local_cc + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_cc + 0x5c) + 0x68) = 100;
  FUN_00443b00(3,local_cc);
  pvVar2 = operator_new(0x4c);
  local_8._0_1_ = 6;
  if (pvVar2 == (void *)0x0) {
    local_d0 = 0;
  }
  else {
    uVar18 = param_1[2];
    uVar16 = 0;
    uVar15 = 3;
    uVar13 = 0;
    pcVar12 = FUN_0056a680;
    uVar11 = 1;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)(*piVar3 + 8);
    uVar10 = 1;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar10);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar11);
    uVar11 = puVar4[1];
    uVar10 = *puVar4;
    uVar9 = 1;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar9);
    local_d0 = FUN_004fe430(*(undefined4 *)*puVar4,uVar10,uVar11,pcVar12,uVar13,uVar15,uVar16,uVar18
                           );
  }
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_d0);
  pvVar2 = operator_new(0x78);
  local_8._0_1_ = 7;
  if (pvVar2 == (void *)0x0) {
    local_d4 = 0;
  }
  else {
    uVar18 = param_1[2];
    uVar17 = 3;
    pcVar12 = FUN_0056a460;
    uVar14 = 1;
    uVar11 = 0xb;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)*puVar4;
    uVar10 = 0xd;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar3 + 8);
    uVar9 = 0xd;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar9);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar10);
    uVar10 = puVar4[1];
    uVar9 = *puVar4;
    uVar13 = 0xd;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar4;
    uVar15 = 0xc;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)(*piVar3 + 8);
    uVar16 = 0xc;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar16);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar15);
    uVar15 = puVar4[1];
    uVar16 = *puVar4;
    uVar8 = 0xc;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)*puVar4;
    uVar7 = 10;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar3 + 8);
    uVar6 = 10;
    FUN_004289c0(4);
    piVar3 = (int *)FUN_004289a0(uVar6);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar3 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar6 = *puVar4;
    uVar5 = 10;
    FUN_004289c0(4);
    puVar4 = (undefined4 *)FUN_004289a0(uVar5);
    local_d4 = FUN_005005a0(*(undefined4 *)*puVar4,uVar6,uVar7,uVar8,uVar16,uVar15,uVar13,uVar9,
                            uVar10,uVar11,uVar14,pcVar12,uVar17,uVar18);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *(undefined4 *)(local_d4 + 0x50) = 0;
  *(undefined4 *)(local_d4 + 0x54) = 100;
  *(undefined4 *)(local_d4 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_d4 + 0x5c) + 0x68) = 100;
  FUN_00443b00(5,local_d4);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 56b0f0  FUN_0056b0f0  size=44 ===== */

void * __thiscall FUN_0056b0f0(void *param_1,uint param_2)

{
  FUN_0056b120();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 56b120  FUN_0056b120  size=138 ===== */

void __fastcall FUN_0056b120(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2b48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f184;
  local_8 = 0;
  if ((param_1[2] != 0) && (param_1[2] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 56b1b0  FUN_0056b1b0  size=222 ===== */

void FUN_0056b1b0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00443b20(2);
  *(undefined4 *)(iVar2 + 0x58) = DAT_00768d04;
  uVar3 = DAT_00768d04;
  FUN_00443b20(2);
  FUN_004fe000(uVar3);
  iVar2 = FUN_00443b20(3);
  *(undefined4 *)(iVar2 + 0x58) = DAT_0076adcc;
  uVar3 = DAT_0076adcc;
  FUN_00443b20(3);
  FUN_004fe000(uVar3);
  iVar2 = FUN_00443b20(5);
  *(undefined4 *)(iVar2 + 0x58) = DAT_0076add0;
  uVar3 = DAT_0076add0;
  FUN_00443b20(5);
  FUN_004fe000(uVar3);
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_007a8d90);
  }
  FUN_00443f90();
  return;
}



/* ===== 56b290  FUN_0056b290  size=22 ===== */

void __fastcall FUN_0056b290(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 56b2b0  FUN_0056b2b0  size=329 ===== */

undefined4 __thiscall
FUN_0056b2b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_004289c0(4);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 8) + 0x18);
  piVar2 = (int *)FUN_004289c0(4);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 8) + 0x14),iVar3);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      DAT_007aadb4 = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



/* ===== 56b400  FUN_0056b400  size=716 ===== */

void __fastcall FUN_0056b400(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (DAT_00768d30 == 0x1f) {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(4);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(4);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(4);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar6,iVar5,iVar4);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(4);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(4);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(4);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar6,iVar5,iVar4,uVar2);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar6 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(4);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar6,iVar5,iVar4);
  FUN_00443f40();
  uVar7 = 1;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x3a + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + 0x19 + DAT_008bf908;
  uVar6 = DAT_00762a94;
  uVar3 = FUN_004021a0(0x318);
  FUN_0046b980(DAT_007a83f0,uVar3,iVar5,iVar4,uVar6,uVar7);
  uVar7 = 1;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x5d + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + 0x19 + DAT_008bf908;
  uVar6 = DAT_00762ac0;
  uVar3 = FUN_004021a0(0x319);
  FUN_0046b980(DAT_007a83f0,uVar3,iVar5,iVar4,uVar6,uVar7);
  uVar7 = 1;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x85 + DAT_008bf90c;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + 0x19 + DAT_008bf908;
  uVar6 = DAT_00762ac0;
  uVar3 = FUN_004021a0(0x31a);
  FUN_0046b980(DAT_007a83f0,uVar3,iVar4,iVar5,uVar6,uVar7);
  uVar7 = 1;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x18) + 0xad + DAT_008bf90c;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + 0x19 + DAT_008bf908;
  uVar6 = DAT_00762ac0;
  uVar3 = FUN_004021a0(0x3f8);
  FUN_0046b980(DAT_007a83f0,uVar3,iVar4,iVar5,uVar6,uVar7);
  return;
}



/* ===== 56b6d0  FUN_0056b6d0  size=254 ===== */

int FUN_0056b6d0(int param_1)

{
  if (param_1 < 3) {
    param_1 = -3;
  }
  else if (param_1 < 6) {
    param_1 = -2;
  }
  else if (param_1 < 9) {
    param_1 = -1;
  }
  else if (param_1 < 0xc) {
    param_1 = 0;
  }
  else if (param_1 < 0xf) {
    param_1 = 1;
  }
  else if (param_1 < 0x12) {
    param_1 = 2;
  }
  else if (param_1 == 0x12) {
    param_1 = 3;
  }
  else if (param_1 == 0x13) {
    param_1 = 4;
  }
  else if (param_1 == 0x14) {
    param_1 = 5;
  }
  else if (param_1 == 0x15) {
    param_1 = 6;
  }
  else if (param_1 == 0x16) {
    param_1 = 7;
  }
  else if (param_1 == 0x17) {
    param_1 = 8;
  }
  else if (param_1 == 0x18) {
    param_1 = 9;
  }
  else if (param_1 < 0x24) {
    param_1 = 10;
  }
  else if (param_1 < 0x2b) {
    param_1 = 0xb;
  }
  else if (param_1 < 0x32) {
    param_1 = 0xc;
  }
  else if (param_1 < 0x4e) {
    param_1 = 0xd;
  }
  else {
    param_1 = param_1 + -0x19;
  }
  return param_1;
}



/* ===== 56b810  FUN_0056b810  size=353 ===== */

uint FUN_0056b810(undefined4 param_1,byte param_2)

{
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  switch(param_1) {
  case 0:
    if (param_2 / 10 < 3) {
      local_20 = param_2 / 10;
    }
    else {
      local_c = 2;
      local_20 = local_c;
    }
    break;
  case 1:
    if (param_2 < 0x32) {
      local_20 = 0;
    }
    else {
      local_20 = 1;
    }
    break;
  case 2:
    if ((uint)((int)(uint)param_2 >> 3) < 7) {
      local_20 = (int)(uint)param_2 >> 3;
    }
    else {
      local_10 = 6;
      local_20 = local_10;
    }
    break;
  case 3:
    if ((uint)((int)(uint)param_2 >> 2) < 0xe) {
      local_20 = (int)(uint)param_2 >> 2;
    }
    else {
      local_14 = 0xd;
      local_20 = local_14;
    }
    break;
  case 4:
    if (param_2 / 0xc < 3) {
      local_20 = param_2 / 0xc;
    }
    else {
      local_18 = 2;
      local_20 = local_18;
    }
    break;
  case 5:
    if (param_2 / 9 < 5) {
      local_20 = param_2 / 9;
    }
    else {
      local_1c = 4;
      local_20 = local_1c;
    }
    break;
  case 6:
    if (param_2 / 6 < 0xb) {
      local_20 = param_2 / 6;
    }
    else {
      local_20 = 10;
    }
    break;
  default:
    local_20 = 0;
  }
  return local_20;
}



/* ===== 56b990  FUN_0056b990  size=81 ===== */

int FUN_0056b990(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_00402830();
  uVar1 = FUN_004027d0();
  iVar2 = FUN_0056b810((int)DAT_009e24dc,uVar1);
  iVar3 = FUN_0056b6d0(DAT_009e2e19);
  return (-(uint)(DAT_008bf56b != '\0') & 2) + iVar2 + iVar3 + (int)DAT_009e2e12;
}



/* ===== 56b9f0  FUN_0056b9f0  size=459 ===== */

int FUN_0056b9f0(void)

{
  int iVar1;
  int local_10;
  int local_8;
  
  switch(DAT_009e2e1a) {
  case 0xf:
  case 0x10:
    local_10 = 3;
    break;
  case 0x11:
    local_10 = 6;
    break;
  case 0x12:
    local_10 = 10;
    break;
  case 0x13:
    local_10 = 0xf;
    break;
  case 0x14:
    local_10 = 0x15;
    break;
  case 0x15:
    local_10 = 0x1c;
    break;
  case 0x16:
    local_10 = 0x25;
    break;
  case 0x17:
    local_10 = 0x2f;
    break;
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    local_10 = 0x32;
    break;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    local_10 = 0x34;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
    local_10 = 0x37;
    break;
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
    local_10 = 0x3b;
    break;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    local_10 = 0x3e;
    break;
  case 0x2f:
  case 0x30:
  case 0x31:
    local_10 = 0x40;
    break;
  case 0x32:
    local_10 = 0x41;
    break;
  default:
    if (DAT_009e2e1a < 0x33) {
      local_10 = 0;
    }
    else {
      local_10 = 0x41;
    }
  }
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = iVar1 / 2;
  switch(DAT_009e24dc) {
  case 0:
    local_8 = 10;
    break;
  case 1:
    local_8 = 0;
    break;
  case 2:
    local_8 = 0x19;
    break;
  case 3:
    local_8 = 0xf;
    break;
  case 4:
    local_8 = 10;
    break;
  case 5:
    local_8 = 0x12;
    break;
  case 6:
    local_8 = 0x14;
    break;
  default:
    local_8 = 0;
  }
  if (DAT_008bf5eb == '\0') {
    if (DAT_008bf59f == '\0') {
      local_8 = (int)DAT_009e2e34 + local_10 + iVar1 + local_8;
    }
    else {
      iVar1 = local_10 + iVar1 + (int)DAT_009e2e34;
      local_8 = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) + local_8;
    }
  }
  else {
    iVar1 = (local_10 + iVar1 + (int)DAT_009e2e34) * 3;
    local_8 = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) + local_8;
  }
  return local_8;
}



/* ===== 56bc40  FUN_0056bc40  size=220 ===== */

undefined4 * __thiscall
FUN_0056bc40(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2b83;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071f3f8;
  FUN_004bf4d0(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x1a] = param_3;
  param_1[3] = 0;
  FUN_0056c260(param_4);
  if (-1 < param_2) {
    uVar2 = FUN_0056bd20(0,param_2);
    FUN_004bf600(uVar2);
  }
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 56bd20  FUN_0056bd20  size=46 ===== */

undefined4 FUN_0056bd20(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 0) || (*(int *)(&DAT_007aa9a8 + param_1 * 4) <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(&DAT_007aa9a0 + param_1 * 4) + param_2 * 4);
  }
  return uVar1;
}



/* ===== 56bd50  FUN_0056bd50  size=13 ===== */

void FUN_0056bd50(void)

{
  return;
}



/* ===== 56bd60  FUN_0056bd60  size=44 ===== */

void * __thiscall FUN_0056bd60(void *param_1,uint param_2)

{
  FUN_0056bd90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 56bd90  FUN_0056bd90  size=115 ===== */

void __fastcall FUN_0056bd90(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f2bb3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f3f8;
  local_8 = 1;
  free((void *)param_1[3]);
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_0041b850();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 56be10  FUN_0056be10  size=260 ===== */

void __thiscall FUN_0056be10(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined *puVar4;
  int iVar5;
  
  iVar1 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    puVar4 = &DAT_009e12b0;
    iVar1 = param_2;
    iVar5 = param_3;
    uVar2 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
    FUN_00547330(DAT_007a83f0,uVar2,puVar4,iVar1,iVar5);
  }
  param_2 = param_2 + 0x2a;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 3,DAT_00762a98,1);
  }
  else {
    FUN_0046bf40(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_2
                 ,param_3 + 3,DAT_00762a98,1);
    param_3 = param_3 + 0x11;
    uVar2 = DAT_00762a98;
    sVar3 = strlen((char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10)));
    FUN_0046d750(DAT_007a83f0,*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10),sVar3,param_2,
                 param_3,uVar2);
  }
  return;
}



/* ===== 56bf20  FUN_0056bf20  size=397 ===== */

void __thiscall FUN_0056bf20(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  
  iVar1 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    uVar2 = FUN_0057e7c0();
    if ((uVar2 < DAT_009dfad4) && (DAT_009dfacc != 0)) {
      uVar4 = 0;
      iVar1 = param_2;
      iVar6 = param_3;
      uVar3 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
      FUN_005474f0(DAT_007a83f0,uVar3,uVar4,iVar1,iVar6);
    }
    else {
      puVar5 = &DAT_009e12b0;
      iVar1 = param_2;
      iVar6 = param_3;
      uVar3 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
      FUN_00547330(DAT_007a83f0,uVar3,puVar5,iVar1,iVar6);
    }
    if (*(char *)(param_1 + 0x8c) != '\0') {
      uVar3 = DAT_007a83f0;
      iVar1 = param_2;
      iVar6 = param_3;
      FUN_0041c3b0(0x131c);
      FUN_0041c370(uVar3,iVar1,iVar6);
    }
    if (*(int *)(param_1 + 0x90) != 0) {
      iVar1 = func_0x02d70b27();
      if (99 < (uint)(iVar1 - *(int *)(param_1 + 0x98))) {
        *(int *)(param_1 + 0x98) = iVar1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        if (7 < *(int *)(param_1 + 0x94)) {
          *(undefined4 *)(param_1 + 0x94) = 8;
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
      }
      FUN_00424d80(*(int *)(param_1 + 0x94) + 0x60c);
      FUN_0056c0b0(DAT_007a83f0,param_2 + -1,param_3 + -1,0x1f);
    }
  }
  return;
}



/* ===== 56c0b0  FUN_0056c0b0  size=68 ===== */

void __thiscall
FUN_0056c0b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc5ac)(param_1[1],param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 56c100  FUN_0056c100  size=339 ===== */

void __thiscall FUN_0056c100(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  
  iVar1 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    uVar2 = FUN_0057e7c0();
    if ((uVar2 < DAT_009dfad4) && (DAT_009dfacc != 0)) {
      uVar4 = 0;
      iVar1 = param_3;
      iVar6 = param_4;
      uVar3 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
      FUN_005474f0(param_2,uVar3,uVar4,iVar1,iVar6);
    }
    else {
      puVar5 = &DAT_009e12b0;
      iVar1 = param_3;
      iVar6 = param_4;
      uVar3 = FUN_00458cf0(*(undefined4 *)(param_1 + 0x68));
      FUN_00547330(param_2,uVar3,puVar5,iVar1,iVar6);
    }
    if (*(int *)(param_1 + 0x90) != 0) {
      iVar1 = func_0x02d70b27();
      if (99 < (uint)(iVar1 - *(int *)(param_1 + 0x98))) {
        *(int *)(param_1 + 0x98) = iVar1;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        if (7 < *(int *)(param_1 + 0x94)) {
          *(undefined4 *)(param_1 + 0x94) = 8;
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
      }
      FUN_00424d80(*(int *)(param_1 + 0x94) + 0x60c);
      FUN_0056c0b0(DAT_007a83f0,param_3 + -1,param_4 + -1,0x1f);
    }
  }
  return;
}



/* ===== 56c260  FUN_0056c260  size=63 ===== */

void __thiscall FUN_0056c260(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  uVar1 = FUN_004a6e10(param_2,param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



/* ===== 56c2a0  FUN_0056c2a0  size=52 ===== */

void __fastcall FUN_0056c2a0(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x90) = 1;
  *(undefined4 *)(param_1 + 0x94) = 0;
  uVar1 = func_0x02d70b27();
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  return;
}



/* ===== 56c2e0  FUN_0056c2e0  size=144 ===== */

undefined4 * __thiscall
FUN_0056c2e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2bd8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00573b60(param_2,param_3,param_4,param_5,0xc4,0x22);
  *param_1 = &PTR_FUN_0071f41c;
  DAT_009dfac8 = 0xffffffff;
  DAT_009dfac4 = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 56c370  FUN_0056c370  size=44 ===== */

void * __thiscall FUN_0056c370(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 56c3a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f2c08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__ctype<char>(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 56c3f0  FUN_0056c3f0  size=101 ===== */

void __thiscall FUN_0056c3f0(int param_1,int param_2,short param_3,undefined4 param_4)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      if (*(int *)(param_1 + 0x2c) < 0x100) {
        FUN_00573d80(param_2,(int)param_3,param_4);
      }
      return;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) break;
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 56c460  FUN_0056c460  size=67 ===== */

void FUN_0056c460(void)

{
  DAT_009dfad8 = FUN_0057e7c0();
  DAT_009dfad4 = DAT_009dfad8 + DAT_009dfad0;
  DAT_009dfacc = DAT_009dfad0;
  if (DAT_008bf595 != '\0') {
    FUN_00503bb0(0x2d);
  }
  return;
}



/* ===== 56c4b0  FUN_0056c4b0  size=299 ===== */

void FUN_0056c4b0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00402800();
  if (((iVar2 != 1) && (iVar2 = FUN_00402800(), iVar2 != 1)) && (iVar2 = FUN_00402800(), iVar2 < 1))
  {
    FUN_0040cf40();
    if (DAT_008bf300 == 0) {
      local_8 = 0;
      uVar3 = FUN_005468d0(local_20);
      FUN_0040cf50(local_28,uVar3);
    }
    else {
      local_8 = *(undefined4 *)(DAT_008bf300 + 0xc);
      FUN_0040cf50(local_18,DAT_008bf300 + 0x34);
    }
    cVar1 = FUN_0056c5e0(DAT_009dfadc);
    if (cVar1 != '\0') {
      FUN_0058f770(0,1);
    }
    if (DAT_009dfae8 == '\0') {
      FUN_0056c460();
      FUN_00566ee0(s_ccchh_0071f1c4,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,
                   (local_10 + -0x8000 >> 1) + 0x8000,local_c);
    }
    else {
      FUN_00566ee0(&DAT_0071f1bc,0x2c,DAT_009df9dc,(local_10 + -0x8000 >> 1) + 0x8000,local_c);
      FUN_0056c460();
    }
  }
  return;
}



/* ===== 56c5e0  FUN_0056c5e0  size=14 ===== */

undefined1 FUN_0056c5e0(int param_1)

{
  return (&DAT_0076aff0)[param_1];
}



/* ===== 56c5f0  FUN_0056c5f0  size=144 ===== */

void FUN_0056c5f0(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0xf;
  DAT_009dfac4 = 0xf;
  DAT_009dfadc = param_1;
  if (((param_2 != '\0') && (DAT_008bf300 != 0)) &&
     (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),*(undefined4 *)(DAT_008bf300 + 0x38)
                           ,0xf), cVar1 != '\0')) {
    puVar2 = (undefined4 *)FUN_005467b0(local_10);
    FUN_0056c4b0(*puVar2,puVar2[1]);
    return;
  }
  FUN_004046a0(FUN_0056c4b0,local_8,0xb3);
  return;
}



/* ===== 56c680  FUN_0056c680  size=864 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056c680(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14;
  int local_8;
  
  iVar2 = FUN_00402800();
  if (((iVar2 == 1) || (iVar2 = FUN_00402800(), iVar2 == 1)) || (iVar2 = FUN_00402800(), 0 < iVar2))
  {
    _DAT_009dfaec = 0;
  }
  else {
    FUN_0040cf40();
    local_14 = DAT_008bf300;
    if (((param_1 == -1) && (param_2 == -1)) && (DAT_009dfec8 != 0)) {
      local_8 = *(int *)(DAT_009dfec8 + 0xc);
      FUN_0040cf50(local_1c,DAT_009dfec8 + 0x34);
      local_14 = DAT_009dfec8;
    }
    else if ((DAT_008bf300 == 0) || (cVar1 = FUN_0059c3d0(), cVar1 != '\0')) {
      local_8 = 0;
      uVar3 = FUN_005468d0(local_2c);
      FUN_0040cf50(local_34,uVar3);
    }
    else {
      local_8 = *(int *)(DAT_008bf300 + 0xc);
      FUN_0040cf50(local_24,DAT_008bf300 + 0x34);
    }
    if (local_8 == 0) {
      FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
      _DAT_009dfaec = 0;
    }
    else if (((((DAT_00773027 == '\0') && (DAT_007ab1fe == '\0')) &&
              ((cVar1 = FUN_0056c9e0((int)*(short *)(local_14 + 0x18)), cVar1 == '\0' ||
               (((cVar1 = FUN_0056ca90(DAT_009dfadc), cVar1 == '\0' ||
                 (cVar1 = FUN_0059c0d0(), cVar1 == '\x03')) ||
                (cVar1 = FUN_0059c0d0(), cVar1 == '\x02')))))) &&
             (((cVar1 = FUN_0059c0d0(), cVar1 == '\n' || (*(char *)(local_14 + 0x28) == '\x02')) ||
              ((0 < *(int *)(local_14 + 0x54) && (local_14 != DAT_009dfec8)))))) ||
            ((((*(char *)(local_14 + 0x2b) == '\x02' || (*(char *)(local_14 + 0x14) == ',')) ||
              (*(char *)(local_14 + 0x14) == '-')) ||
             (((cVar1 = FUN_0056ca90(DAT_009dfadc), cVar1 != '\0' &&
               ((cVar1 = FUN_0059c0d0(), cVar1 == '\x03' ||
                (cVar1 = FUN_0059c0d0(), cVar1 == '\x02')))) ||
              (cVar1 = FUN_0059bc70(), cVar1 == '\0')))))) {
      FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
      _DAT_009dfaec = 0;
    }
    else {
      cVar1 = FUN_005755e0(DAT_009dfadc,local_14);
      if (cVar1 == '\0') {
        FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
        _DAT_009dfaec = 0;
      }
      else if (DAT_009dfae8 == '\0') {
        if ((((*(char *)(local_14 + 0x27) == '\0') && (cVar1 = FUN_0059c0d0(), cVar1 == '\x03')) &&
            (DAT_009dfadc != 0x3c)) && (DAT_009dfadc != 0x3c)) {
          FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
          _DAT_009dfaec = 0;
        }
        else {
          FUN_0056c460();
          FUN_00566ee0(&DAT_0071f1d0,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,local_8);
        }
      }
      else {
        FUN_00566ee0(&DAT_0071f1cc,0x2c,DAT_009df9dc,local_8);
        FUN_0056c460();
      }
    }
  }
  return;
}



/* ===== 56c9e0  FUN_0056c9e0  size=131 ===== */

undefined4 FUN_0056c9e0(int param_1)

{
  if (0x450 < param_1) {
    switch(param_1) {
    case 0x452:
    case 0x46a:
    case 0x46c:
    case 0x46e:
      goto LAB_0056ca5f;
    default:
      return 0;
    }
  }
  if (param_1 != 0x450) {
    if (param_1 < 0x92) {
      if ((param_1 < 0x90) && (param_1 != 0x1e)) {
        if (param_1 < 0x34) {
          return 0;
        }
        if (0x35 < param_1) {
          return 0;
        }
      }
    }
    else if ((param_1 != 0xf0) && (param_1 != 0x448)) {
      return 0;
    }
  }
LAB_0056ca5f:
  return 1;
}



/* ===== 56ca90  FUN_0056ca90  size=46 ===== */

undefined4 FUN_0056ca90(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
  case 0x12:
  case 0x22:
  case 0x38:
  case 0x9d:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 56cb70  FUN_0056cb70  size=515 ===== */

void FUN_0056cb70(uint param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xf;
  DAT_009dfac4 = 0xf;
  if ((param_1 == 0x9c) && (*(char *)(DAT_009dfec8 + 0x26) != '\0')) {
    uVar7 = 0xffffffff;
    uVar6 = 0xffffffff;
    uVar4 = DAT_00762ac0;
    uVar5 = DAT_00762a98;
    uVar2 = FUN_004021a0(0x3eb);
    FUN_00436e60(uVar2,uVar4,uVar5,uVar6,uVar7);
  }
  else if (DAT_007730a5 == '\0') {
    if ((DAT_0077c824 == 0) || (DAT_009dfae8 != '\0')) {
      DAT_009dfadc = param_1;
      if ((param_2 == '\0') ||
         ((DAT_008bf300 == 0 ||
          (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                                *(undefined4 *)(DAT_008bf300 + 0x38),0xf), cVar1 == '\0')))) {
        FUN_004046a0(FUN_0056c680,local_8,0xb3);
      }
      else {
        puVar3 = (undefined4 *)FUN_005467b0(local_1c);
        FUN_0056c680(*puVar3,puVar3[1]);
      }
    }
    else {
      local_c = FUN_0059b260(DAT_0077c824);
      if ((local_c == 0) || (*(char *)(local_c + 0x26) != '\0')) {
        DAT_009dfadc = param_1;
        if ((param_2 == '\0') ||
           ((DAT_008bf300 == 0 ||
            (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                                  *(undefined4 *)(DAT_008bf300 + 0x38),local_8), cVar1 == '\0')))) {
          FUN_004046a0(FUN_0056c680,local_8,0xb3);
        }
        else {
          puVar3 = (undefined4 *)FUN_005467b0(local_14);
          FUN_0056c680(*puVar3,puVar3[1]);
        }
      }
      else {
        FUN_00566ee0(&DAT_0071f1d8,0x73,(int)param_1 >> 3,param_1 & 7,DAT_0077c824);
        FUN_0056c460();
      }
    }
  }
  else if (DAT_009dfae8 == '\0') {
    FUN_0056c460();
    FUN_00566ee0(&DAT_0071f1e0,0x73,(int)param_1 >> 3,param_1 & 7,DAT_008bf374);
  }
  return;
}



/* ===== 56cd80  FUN_0056cd80  size=476 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056cd80(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [16];
  int local_8;
  
  iVar1 = FUN_00402800();
  if (((iVar1 == 1) || (iVar1 = FUN_00402800(), iVar1 == 1)) || (iVar1 = FUN_00402800(), 0 < iVar1))
  {
    _DAT_009dfaec = 0;
  }
  else {
    FUN_0040cf40();
    if (DAT_009dfec8 != 0) {
      if ((param_1 == -1) && (param_2 == -1)) {
        local_8 = *(int *)(DAT_009dfec8 + 0xc);
        FUN_0040cf50(local_18,DAT_009dfec8 + 0x34);
      }
      else if (DAT_008bf300 == 0) {
        local_8 = 0;
        uVar2 = FUN_005468d0(local_28);
        FUN_0040cf50(local_30,uVar2);
      }
      else {
        local_8 = *(int *)(DAT_008bf300 + 0xc);
        FUN_0040cf50(local_20,DAT_008bf300 + 0x34);
      }
      if ((local_8 == 0) ||
         ((local_8 != *(int *)(DAT_009dfec8 + 0xc) &&
          (((*(int *)(DAT_009dfec8 + 0x68) == 0 || (**(char **)(DAT_009dfec8 + 0x68) == '\0')) ||
           ((*(int *)(DAT_008bf300 + 0x68) == 0 ||
            (((*(char *)(DAT_008bf300 + 0x27) == '\0' || (**(char **)(DAT_008bf300 + 0x68) == '\0'))
             || (iVar1 = FUN_00576cb0(*(undefined4 *)(DAT_009dfec8 + 0x68),
                                      *(undefined4 *)(DAT_008bf300 + 0x68)), iVar1 != 0)))))))))) {
        FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
        _DAT_009dfaec = 0;
      }
      else if (DAT_009dfae8 == '\0') {
        FUN_0056c460();
        FUN_00566ee0(&DAT_0071f1ec,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,local_8);
      }
      else {
        FUN_00566ee0(&DAT_0071f1e8,0x2c,DAT_009df9dc,local_8);
        FUN_0056c460();
      }
    }
  }
  return;
}



/* ===== 56cf60  FUN_0056cf60  size=149 ===== */

void FUN_0056cf60(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0xf;
  DAT_009dfac4 = 0xf;
  DAT_009dfadc = param_1;
  if (((param_2 != '\0') && (DAT_008bf300 != 0)) &&
     (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),*(undefined4 *)(DAT_008bf300 + 0x38)
                           ,DAT_008bf1ec), cVar1 != '\0')) {
    puVar2 = (undefined4 *)FUN_005467b0(local_10);
    FUN_0056cd80(*puVar2,puVar2[1]);
    return;
  }
  FUN_004046a0(FUN_0056cd80,local_8,0x11a);
  return;
}



/* ===== 56d000  FUN_0056d000  size=111 ===== */

void FUN_0056d000(int param_1)

{
  *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
  if (DAT_009dfae8 == '\0') {
    FUN_0056c460();
    FUN_00566ee0(&DAT_0071f1f8,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,
                 *(undefined4 *)(param_1 + 4));
  }
  else {
    FUN_00566ee0(&DAT_0071f1f4,0x2c,DAT_009df9dc,*(undefined4 *)(param_1 + 4));
    FUN_0056c460();
  }
  return;
}



/* ===== 56d070  FUN_0056d070  size=105 ===== */

void FUN_0056d070(undefined4 param_1)

{
  char cVar1;
  
  FUN_00436fd0(0x11b,DAT_00762ac0,DAT_00762a98);
  *(code **)(DAT_007a9128 + 0x50) = FUN_0056d000;
  DAT_009dfadc = param_1;
  cVar1 = FUN_005a9600(DAT_007a9124);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_007a9124);
  }
  else {
    FUN_005a9680(DAT_007a9124);
  }
  return;
}



/* ===== 56d0e0  FUN_0056d0e0  size=5 ===== */

void FUN_0056d0e0(void)

{
  return;
}



/* ===== 56d0f0  FUN_0056d0f0  size=858 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056d0f0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = FUN_00402800();
  if (((iVar2 == 1) || (iVar2 = FUN_00402800(), iVar2 == 1)) || (iVar2 = FUN_00402800(), 0 < iVar2))
  {
    _DAT_009dfaec = 0;
  }
  else {
    FUN_0040cf40();
    if (DAT_008bf300 == 0) {
      local_8 = 0;
      uVar3 = FUN_005468d0(local_24);
      FUN_0040cf50(local_2c,uVar3);
    }
    else {
      local_8 = *(int *)(DAT_008bf300 + 0xc);
      FUN_0040cf50(local_1c,DAT_008bf300 + 0x34);
    }
    if (local_8 == 0) {
      DAT_009dfadc = 0xffffffff;
      FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
      _DAT_009dfaec = 0;
    }
    else if (((((DAT_008bf300 == DAT_008bf20c) ||
               ((DAT_00773027 != '\0' && (DAT_008bf300 != DAT_009dfec8)))) ||
              ((DAT_007ab1fe != '\0' && (DAT_008bf300 != DAT_009dfec8)))) ||
             (((*(char *)(DAT_008bf300 + 0x28) == '\x02' || (cVar1 = FUN_0059c0d0(), cVar1 == '\n'))
              || ((0 < *(int *)(DAT_008bf300 + 0x54) && (DAT_008bf300 != DAT_009dfec8)))))) &&
            ((((*(char *)(DAT_008bf300 + 0x2b) != '\x02' && (*(char *)(DAT_008bf300 + 0x14) != ','))
              && (*(char *)(DAT_008bf300 + 0x14) != '-')) && (cVar1 = FUN_0059bc70(), cVar1 != '\0')
             ))) {
      cVar1 = FUN_0056c5e0(DAT_009dfadc);
      if (cVar1 != '\0') {
        FUN_0058f770(DAT_008bf300,1);
      }
      if (DAT_009dfae8 == '\0') {
        if ((DAT_009dfadc != 0x26) || (*(char *)(DAT_008bf300 + 0x58) == '\0')) {
          if (((*(char *)(DAT_008bf300 + 0x27) == '\0') &&
              ((cVar1 = FUN_0059c0d0(), cVar1 == '\x03' && (DAT_009dfadc != 0x3c)))) &&
             (DAT_009dfadc != 0x3c)) {
            FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
            _DAT_009dfaec = 0;
          }
          else if ((DAT_009dfadc != 0x11) || (cVar1 = FUN_0059c0d0(), cVar1 != '\x03')) {
            FUN_0056c460();
            FUN_00566ee0(s_cccdhh_0071f208,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,local_8,
                         (local_10 + -0x8000 >> 1) + 0x8000,local_c);
          }
        }
      }
      else {
        local_14 = FUN_004a9f50(DAT_009df9dc);
        if (local_14 != 0) {
          if (*(char *)(DAT_008bf300 + 0x58) != '\0') {
            uVar3 = FUN_004021a0(0x7be);
            iVar2 = FUN_004107c0(*(undefined4 *)(local_14 + 0xc),uVar3);
            if (iVar2 != 0) {
              return;
            }
          }
          FUN_00566ee0(s_cddhh_0071f200,0x2c,DAT_009df9dc,local_8,(local_10 + -0x8000 >> 1) + 0x8000
                       ,local_c);
          FUN_0056c460();
        }
      }
    }
    else {
      FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
      _DAT_009dfaec = 0;
    }
  }
  return;
}



/* ===== 56d450  FUN_0056d450  size=871 ===== */

void FUN_0056d450(uint param_1,char param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xf;
  DAT_009dfac4 = 0xf;
  local_c = 0;
  if (DAT_007730a5 == '\0') {
    if ((DAT_0077c820 == 0) || (DAT_009dfae8 != '\0')) {
      DAT_009dfadc = param_1;
      if ((param_2 == '\0') ||
         ((DAT_008bf300 == 0 ||
          (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                                *(undefined4 *)(DAT_008bf300 + 0x38),0xf), cVar1 == '\0')))) {
        FUN_004046a0(FUN_0056d0f0,local_8,0xb3);
      }
      else {
        puVar2 = (undefined4 *)FUN_005467b0(local_28);
        FUN_0056d0f0(*puVar2,puVar2[1]);
      }
    }
    else {
      local_c = FUN_0059b260(DAT_0077c820);
      if ((local_c == 0) || (*(char *)(local_c + 0x26) != '\0')) {
        DAT_009dfadc = param_1;
        if ((param_2 == '\0') ||
           ((DAT_008bf300 == 0 ||
            (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                                  *(undefined4 *)(DAT_008bf300 + 0x38),local_8), cVar1 == '\0')))) {
          FUN_004046a0(FUN_0056d0f0,local_8,0xb3);
        }
        else {
          puVar2 = (undefined4 *)FUN_005467b0(local_20);
          FUN_0056d0f0(*puVar2,puVar2[1]);
        }
      }
      else {
        cVar1 = FUN_004ea770(*(undefined4 *)(local_c + 0x34),*(undefined4 *)(local_c + 0x38),0xf);
        if (cVar1 == '\0') {
          FUN_00437020(DAT_00762ac0,s__s_is_out_of_the_range_0071f218,
                       *(undefined4 *)(local_c + 0x60));
        }
        else {
          cVar1 = FUN_0056c5e0(param_1);
          if (cVar1 != '\0') {
            FUN_0058f770(local_c,1);
          }
          FUN_0056c460();
          FUN_00566ee0(s_cccdhh_0071f210,0x73,(int)param_1 >> 3,param_1 & 7,DAT_0077c820,
                       (*(int *)(local_c + 0x34) + -0x8000 >> 1) + 0x8000,
                       *(undefined4 *)(local_c + 0x38));
        }
      }
    }
  }
  else if (DAT_009dfae8 == '\0') {
    local_10 = 0x8000;
    for (local_14 = 0; local_14 < DAT_009dfeec; local_14 = local_14 + 1) {
      piVar3 = (int *)FUN_004178c0(local_14);
      local_18 = FUN_0056d7c0(*(undefined4 *)(*piVar3 + 0x34),*(undefined4 *)(*piVar3 + 0x38));
      if (local_18 < local_10) {
        FUN_004178c0(local_14);
        cVar1 = FUN_0059c0d0();
        if (cVar1 == '\n') {
          local_10 = local_18;
          piVar3 = (int *)FUN_004178c0(local_14);
          local_c = *piVar3;
        }
      }
    }
    if ((local_c == 0) ||
       (cVar1 = FUN_004ea770(*(undefined4 *)(local_c + 0x34),*(undefined4 *)(local_c + 0x38),local_8
                            ), cVar1 == '\0')) {
      FUN_00436e60(s_No_monsters_nearby_0071f238,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    else {
      cVar1 = FUN_0056c5e0(param_1);
      if (cVar1 != '\0') {
        FUN_0058f770(local_c,1);
      }
      FUN_0056c460();
      FUN_00566ee0(s_cccdhh_0071f230,0x73,(int)param_1 >> 3,param_1 & 7,
                   *(undefined4 *)(local_c + 0xc),(*(int *)(local_c + 0x34) + -0x8000 >> 1) + 0x8000
                   ,*(undefined4 *)(local_c + 0x38));
    }
  }
  return;
}



/* ===== 56d7c0  FUN_0056d7c0  size=56 ===== */

int __thiscall FUN_0056d7c0(int *param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = labs(param_2 - *param_1);
  lVar2 = labs(param_3 - param_1[1]);
  return lVar2 + (lVar1 >> 1);
}



/* ===== 56d800  FUN_0056d800  size=374 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056d800(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [11];
  char local_11;
  int local_8;
  
  iVar1 = FUN_00402800();
  if (((iVar1 == 1) || (iVar1 = FUN_00402800(), iVar1 == 1)) || (iVar1 = FUN_00402800(), 0 < iVar1))
  {
    _DAT_009dfaec = 0;
  }
  else {
    FUN_0040cf40();
    if (DAT_008bf300 == 0) {
      local_8 = 0;
      uVar2 = FUN_005468d0(local_24);
      FUN_0040cf50(local_2c,uVar2);
    }
    else {
      local_8 = *(int *)(DAT_008bf300 + 0xc);
      FUN_0040cf50(local_1c,DAT_008bf300 + 0x34);
    }
    if ((local_8 == 0) || (local_8 == DAT_008bf374)) {
      FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
      _DAT_009dfaec = 0;
    }
    else {
      local_11 = FUN_0059c0d0();
      if ((local_11 == '\x02') || (local_11 == '\x03')) {
        if (DAT_009dfae8 == '\0') {
          FUN_0056c460();
          FUN_00566ee0(&DAT_0071f250,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,local_8);
        }
        else {
          FUN_00566ee0(&DAT_0071f24c,0x2c,DAT_009df9dc,local_8);
          FUN_0056c460();
        }
      }
      else {
        FUN_00436fd0(0x119,DAT_00762ac0,DAT_00762a98);
        _DAT_009dfaec = 0;
      }
    }
  }
  return;
}



/* ===== 56d980  FUN_0056d980  size=486 ===== */

void FUN_0056d980(uint param_1,char param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xf;
  DAT_009dfac4 = 0xf;
  local_c = 0;
  if ((DAT_0077c820 == 0) || (DAT_009dfae8 != '\0')) {
    DAT_009dfadc = param_1;
    if ((param_2 == '\0') ||
       ((DAT_008bf300 == 0 ||
        (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                              *(undefined4 *)(DAT_008bf300 + 0x38),0xf), cVar1 == '\0')))) {
      FUN_004046a0(FUN_0056d800,local_8,0xb3);
    }
    else {
      puVar2 = (undefined4 *)FUN_005467b0(local_1c);
      FUN_0056d800(*puVar2,puVar2[1]);
    }
  }
  else {
    local_c = FUN_0059b260(DAT_0077c820);
    if (((local_c == 0) || (*(char *)(local_c + 0x26) != '\0')) ||
       ((cVar1 = FUN_0059c0d0(), cVar1 != '\x03' && (cVar1 = FUN_0059c0d0(), cVar1 != '\x02')))) {
      DAT_009dfadc = param_1;
      if (((param_2 == '\0') || (DAT_008bf300 == 0)) ||
         (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                               *(undefined4 *)(DAT_008bf300 + 0x38),local_8), cVar1 == '\0')) {
        FUN_004046a0(FUN_0056d800,local_8,0xb3);
      }
      else {
        puVar2 = (undefined4 *)FUN_005467b0(local_14);
        FUN_0056d800(*puVar2,puVar2[1]);
      }
    }
    else {
      cVar1 = FUN_004ea770(*(undefined4 *)(local_c + 0x34),*(undefined4 *)(local_c + 0x38),local_8);
      if (cVar1 == '\0') {
        FUN_00437020(DAT_00762ac0,s__s_is_out_of_the_range_0071f260,*(undefined4 *)(local_c + 0x60))
        ;
      }
      else {
        FUN_0056c460();
        FUN_00566ee0(&DAT_0071f258,0x73,(int)param_1 >> 3,param_1 & 7,DAT_0077c820);
      }
    }
  }
  return;
}



/* ===== 56db70  FUN_0056db70  size=863 ===== */

void FUN_0056db70(uint param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  DAT_009dfac4 = param_2;
  if (DAT_007730a5 == '\0') {
    if ((DAT_0077c820 == 0) || (DAT_009dfae8 != '\0')) {
      DAT_009dfadc = param_1;
      if ((param_3 == '\0') ||
         ((DAT_008bf300 == 0 ||
          (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                                *(undefined4 *)(DAT_008bf300 + 0x38),param_2), cVar1 == '\0')))) {
        FUN_004046a0(FUN_0056d0f0,param_2,0xb3);
      }
      else {
        puVar2 = (undefined4 *)FUN_005467b0(local_24);
        FUN_0056d0f0(*puVar2,puVar2[1]);
      }
    }
    else {
      local_8 = FUN_0059b260(DAT_0077c820);
      if ((local_8 == 0) || (*(char *)(local_8 + 0x26) != '\0')) {
        DAT_009dfadc = param_1;
        if ((param_3 == '\0') ||
           ((DAT_008bf300 == 0 ||
            (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                                  *(undefined4 *)(DAT_008bf300 + 0x38),param_2), cVar1 == '\0')))) {
          FUN_004046a0(FUN_0056d0f0,param_2,0xb3);
        }
        else {
          puVar2 = (undefined4 *)FUN_005467b0(local_1c);
          FUN_0056d0f0(*puVar2,puVar2[1]);
        }
      }
      else {
        cVar1 = FUN_004ea770(*(undefined4 *)(local_8 + 0x34),*(undefined4 *)(local_8 + 0x38),param_2
                            );
        if (cVar1 == '\0') {
          FUN_00437020(DAT_00762ac0,s__s_is_out_of_the_range_0071f280,
                       *(undefined4 *)(local_8 + 0x60));
        }
        else {
          cVar1 = FUN_0056c5e0(param_1);
          if (cVar1 != '\0') {
            FUN_0058f770(local_8,1);
          }
          FUN_00566ee0(s_cccdhh_0071f278,0x73,(int)param_1 >> 3,param_1 & 7,DAT_0077c820,
                       (*(int *)(local_8 + 0x34) + -0x8000 >> 1) + 0x8000,
                       *(undefined4 *)(local_8 + 0x38));
          FUN_0056c460();
        }
      }
    }
  }
  else if (DAT_009dfae8 == '\0') {
    local_c = 0x8000;
    for (local_10 = 0; local_10 < DAT_009dfeec; local_10 = local_10 + 1) {
      piVar3 = (int *)FUN_004178c0(local_10);
      local_14 = FUN_0056d7c0(*(undefined4 *)(*piVar3 + 0x34),*(undefined4 *)(*piVar3 + 0x38));
      if (local_14 < local_c) {
        FUN_004178c0(local_10);
        cVar1 = FUN_0059c0d0();
        if (cVar1 == '\n') {
          local_c = local_14;
          piVar3 = (int *)FUN_004178c0(local_10);
          local_8 = *piVar3;
        }
      }
    }
    if ((local_8 == 0) ||
       (cVar1 = FUN_004ea770(*(undefined4 *)(local_8 + 0x34),*(undefined4 *)(local_8 + 0x38),param_2
                            ), cVar1 == '\0')) {
      FUN_00436e60(s_No_monsters_nearby_0071f2a0,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
    else {
      cVar1 = FUN_0056c5e0(param_1);
      if (cVar1 != '\0') {
        FUN_0058f770(local_8,1);
      }
      FUN_00566ee0(s_cccdhh_0071f298,0x73,(int)param_1 >> 3,param_1 & 7,
                   *(undefined4 *)(local_8 + 0xc),(*(int *)(local_8 + 0x34) + -0x8000 >> 1) + 0x8000
                   ,*(undefined4 *)(local_8 + 0x38));
      FUN_0056c460();
    }
  }
  return;
}



/* ===== 56ded0  FUN_0056ded0  size=159 ===== */

void FUN_0056ded0(undefined4 param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(DAT_00780874 + 0x50) = 0;
  if (DAT_009dfae8 == '\0') {
    FUN_0056c460(param_1);
    uVar1 = FUN_00427690();
    uVar1 = FUN_00427670(uVar1);
    uVar1 = FUN_004276b0(uVar1);
    FUN_00566ee0(s_ccchhh_0071f2bc,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,uVar1);
  }
  else {
    uVar1 = FUN_00427690();
    uVar1 = FUN_00427670(uVar1);
    uVar1 = FUN_004276b0(uVar1);
    FUN_00566ee0(s_cdhhh_0071f2b4,0x2c,DAT_009df9dc,uVar1);
    FUN_0056c460(param_1);
  }
  return;
}



/* ===== 56df70  FUN_0056df70  size=118 ===== */

void FUN_0056df70(undefined4 param_1)

{
  FUN_00436fd0(0xb3,DAT_00762ac0,DAT_00762a98);
  DAT_0078086c = 0;
  *(code **)(DAT_00780874 + 0x50) = FUN_0056ded0;
  DAT_009dfadc = param_1;
  if (DAT_009e3f4c != (int *)0x0) {
    FUN_006a4a00(1);
    FUN_006a46b0(0);
    (**(code **)(*DAT_009e3f4c + 0x30))(1);
  }
  return;
}



/* ===== 56dff0  FUN_0056dff0  size=680 ===== */

void FUN_0056dff0(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if ((DAT_009dfae8 == '\0') && (iVar2 = FUN_00402800(), iVar2 < 5)) {
    uVar7 = 0xffffffff;
    uVar6 = 0xffffffff;
    uVar4 = DAT_00762ac0;
    uVar5 = DAT_00762a98;
    uVar3 = FUN_004021a0(0x116);
    FUN_00436e60(uVar3,uVar4,uVar5,uVar6,uVar7);
    return;
  }
  cVar1 = FUN_0040fe70(1,3);
  if (cVar1 == '\0') {
    if (DAT_009e24dc != '\x02') goto LAB_0056e0ee;
    FUN_00402830();
    iVar2 = FUN_004027d0();
    if ((iVar2 < 0x32) || (DAT_0077c8c7 == '\0')) goto LAB_0056e0ee;
  }
  if (param_1 != 0x82) {
    if (DAT_009dfae8 == '\0') {
      DAT_0078086c = 0xffffffff;
      DAT_009dfadc = param_1;
    }
    else {
      DAT_0078086c = DAT_009df9dc;
    }
    if (DAT_009e3f4c == (int *)0x0) {
      return;
    }
    FUN_006a4a00(1);
    FUN_006a46b0(0);
    (**(code **)(*DAT_009e3f4c + 0x30))(1);
    return;
  }
LAB_0056e0ee:
  if (DAT_009dfeac == '\0') {
    if ((((DAT_007686cc == 2) || (DAT_007686cc == 5)) || (DAT_007686cc == 6)) ||
       (((DAT_007686cc == 0x53 || (DAT_007686cc == 0x54)) || (0x3fff < DAT_007686cc)))) {
      uVar7 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar5 = DAT_00762a98;
      uVar3 = FUN_004021a0(0x114);
      FUN_00436e60(uVar3,uVar4,uVar5,uVar6,uVar7);
    }
    else if (DAT_009dfeae == '\0') {
      if (DAT_009dfae8 == '\0') {
        if (param_1 == 0x82) {
          FUN_00566ee0(&DAT_0071f2cc,0x73,0x10,2);
        }
        else {
          FUN_00566ee0(s_ccchhh_0071f2d0,0x73,(int)param_1 >> 3,param_1 & 7,DAT_007686cc,0,0);
        }
        FUN_0056c460();
      }
      else {
        FUN_00566ee0(s_cdhhh_0071f2c4,0x2c,DAT_009df9dc,DAT_007686cc,0,0);
        FUN_0056c460();
        DAT_00780879 = 1;
      }
      FUN_0055fe70(4);
      DAT_00780878 = 1;
      if (DAT_007a8680 != 0) {
        FUN_0045c7a0();
      }
    }
    else {
      if (DAT_009dfae8 == '\0') {
        DAT_009dfe94 = 0;
        DAT_009dfadc = param_1;
      }
      else {
        DAT_009dfe94 = DAT_009df9dc;
        DAT_00780879 = 1;
      }
      DAT_009dfe90 = (uint)(DAT_009dfae8 != '\0');
      DAT_009dfe98 = DAT_007686cc;
      DAT_009dfe9c = 0;
      DAT_009dfea0 = 0;
      DAT_009dfeac = '\x01';
    }
  }
  return;
}



/* ===== 56e2a0  FUN_0056e2a0  size=387 ===== */

void FUN_0056e2a0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c [116];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_00402800();
  if (((iVar2 != 1) && (iVar2 = FUN_00402800(), iVar2 != 1)) && (iVar2 = FUN_00402800(), iVar2 < 1))
  {
    FUN_0040cf40();
    if ((DAT_008bf300 == 0) || (cVar1 = FUN_0059c0d0(), cVar1 == '\x01')) {
      local_80 = 0;
      uVar3 = FUN_005468d0(local_98);
      FUN_0040cf50(local_a0,uVar3);
    }
    else {
      local_80 = *(undefined4 *)(DAT_008bf300 + 0xc);
      FUN_0040cf50(local_90,DAT_008bf300 + 0x34);
    }
    (**(code **)(*DAT_007ab200 + 0x5c))(local_7c);
    cVar1 = FUN_0056c5e0(DAT_009dfadc);
    if (cVar1 != '\0') {
      DAT_009dfe88 = FUN_0057e7c0();
    }
    if (DAT_009dfae8 == '\0') {
      FUN_0056c460();
      FUN_00566ee0(s_cccdhhs_0071f2e0,0x73,0xe,0,local_80,(local_88 + -0x8000 >> 1) + 0x8000,
                   local_84,local_7c);
    }
    else {
      FUN_00566ee0(s_cddhhs_0071f2d8,0x2c,DAT_009df9dc,local_80,(local_88 + -0x8000 >> 1) + 0x8000,
                   local_84,local_7c);
      FUN_0056c460();
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 56e430  FUN_0056e430  size=144 ===== */

void FUN_0056e430(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0xf;
  DAT_009dfac4 = 0xf;
  DAT_009dfadc = param_1;
  if (((param_2 != '\0') && (DAT_008bf300 != 0)) &&
     (cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),*(undefined4 *)(DAT_008bf300 + 0x38)
                           ,0xf), cVar1 != '\0')) {
    puVar2 = (undefined4 *)FUN_005467b0(local_10);
    FUN_0056e2a0(*puVar2,puVar2[1]);
    return;
  }
  FUN_004046a0(FUN_0056e2a0,local_8,0xb3);
  return;
}



/* ===== 56e4c0  FUN_0056e4c0  size=188 ===== */

void FUN_0056e4c0(int param_1,char *param_2)

{
  char cVar1;
  
  if ((param_1 == 0) && (*param_2 != '\0')) {
    *(undefined1 *)(DAT_008cccac + 0x71) = 0;
    if (DAT_009dfae8 == '\0') {
      FUN_0056c460();
      if (DAT_0076afea == '\0') {
        FUN_00566ee0(&DAT_0071f2f4,0x73,0xe,5,param_2);
      }
      else {
        FUN_00566ee0(&DAT_0071f2ec,0x73,0xe,3,param_2);
      }
    }
    else {
      FUN_00566ee0(&PTR_DAT_0071f2e8,0x2c,DAT_009df9dc,param_2);
      FUN_0056c460();
    }
    cVar1 = FUN_005a9600(DAT_008ccca8);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_008ccca8);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 56e580  FUN_0056e580  size=90 ===== */

void FUN_0056e580(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (DAT_0076afea == '\0') {
    uVar4 = 0;
    pcVar3 = FUN_0056e4c0;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0x3e3);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  }
  else {
    uVar4 = 0;
    pcVar3 = FUN_0056e4c0;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0x2da);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
  }
  return;
}



/* ===== 56e5e0  FUN_0056e5e0  size=32 ===== */

void FUN_0056e5e0(void)

{
  *(undefined1 *)(DAT_008cccac + 0x71) = 1;
  FUN_00566ee0(&DAT_0071f2fc,0xe1);
  return;
}



/* ===== 56e600  FUN_0056e600  size=349 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056e600(int param_1,uint param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iStack_10;
  char cStack_9;
  
  DAT_009dfad8 = param_2;
  if (param_2 < DAT_009dfad4) {
    return;
  }
  _DAT_009df84c = param_2;
  uVar5 = (uint)*(byte *)(param_1 + 0x69);
  if ((DAT_009dfec8 == 0) || (DAT_009dfeac != '\0')) {
    if (DAT_007aadb9 != '\x04') {
      return;
    }
    DAT_009dfeac = 0;
    return;
  }
  if ((0xdb < uVar5) && (uVar5 != 0xff)) {
    return;
  }
  iVar2 = FUN_00402800();
  if (iVar2 == 1) {
    return;
  }
  iVar2 = FUN_00402800();
  if (0 < iVar2) {
    return;
  }
  *(undefined4 *)(DAT_00780874 + 0x50) = 0;
  *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
  DAT_008bf1f0 = 0;
  DAT_009dfae8 = 1;
  DAT_009df9dc = *(undefined4 *)(param_1 + 4);
  if (uVar5 == 0xff) {
    iVar2 = FUN_0059ba20(0x13);
    DAT_009dfad0 = iVar2 + DAT_0076aec4;
  }
  else {
    iVar2 = FUN_0059ba20(0x13);
    DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
  }
  if (uVar5 < 0x100) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&DAT_0056f00c)[uVar5]) {
    case 0:
      if ((((param_3 == '\0') && (iVar2 = FUN_0057e7c0(), (uint)(iVar2 - _DAT_009dfaec) < 700)) &&
          (DAT_009dfac8 == uVar5)) && (DAT_009dfec8 != 0)) {
        FUN_0056c460();
        FUN_00566ee0(&DAT_0071f300,0x2c,DAT_009df9dc,*(undefined4 *)(DAT_009dfec8 + 0xc));
        _DAT_009dfaec = 0;
        DAT_009dfac4 = 0xf;
        DAT_009dfac8 = uVar5;
        FUN_004f3770(3);
      }
      else {
        if (param_3 == '\0') {
          _DAT_009dfaec = FUN_0057e7c0();
        }
        FUN_0056cb70(uVar5,param_3);
        DAT_009dfac4 = 0xf;
        DAT_009dfac8 = uVar5;
      }
      break;
    case 1:
      if ((uVar5 == 0x60) && (DAT_008ccc46 = 1, (*(uint *)(DAT_009dfec8 + 0x20) & 0x100) != 0)) {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x5860),0x179,0,0xffffffff);
      }
      FUN_00566ee0(&DAT_0071f30c,0x2c,DAT_009df9dc);
      FUN_0056c460();
      break;
    case 2:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,10,param_3);
      break;
    case 3:
      if (DAT_00780878 == '\0') {
        FUN_0056dff0(uVar5);
      }
      break;
    case 4:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,3,param_3);
      break;
    case 5:
      FUN_0056db70(uVar5,3,param_3);
      break;
    case 6:
      if (((param_3 == '\0') && (iVar2 = FUN_0057e7c0(), (uint)(iVar2 - _DAT_009dfaec) < 700)) &&
         ((DAT_009dfac8 == uVar5 && (DAT_009dfec8 != 0)))) {
        cStack_9 = '\0';
        if (uVar5 == 0xb) {
          cStack_9 = '\x01';
        }
        else if (uVar5 == 0x14) {
          cStack_9 = '\x02';
        }
        for (iStack_10 = 0; iStack_10 < *(int *)(DAT_007a9128 + 0x2c); iStack_10 = iStack_10 + 1) {
          iVar2 = __RTDynamicCast(*(undefined4 *)(*(int *)(DAT_007a9128 + 0x58) + iStack_10 * 4),0,
                                  &PTR_PTR_00762348,&PTR_PTR_007661b4,0);
          cVar1 = FUN_004a7690();
          if ((cVar1 != '\0') && (*(char *)(iVar2 + 0x68) == cStack_9)) {
            FUN_0056d000(iVar2);
            cVar1 = FUN_005a9600(DAT_007a9124);
            if (cVar1 != '\0') {
              FUN_005a9c50(DAT_007a9124);
            }
          }
        }
      }
      else {
        if (param_3 == '\0') {
          _DAT_009dfaec = FUN_0057e7c0();
        }
        FUN_0056d070(uVar5);
        DAT_009dfac8 = uVar5;
      }
      break;
    case 7:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,10,param_3);
      break;
    case 8:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,6,param_3);
      break;
    case 9:
      FUN_0056db70(uVar5,0xf,param_3);
      break;
    case 10:
      if ((((param_3 == '\0') && (iVar2 = FUN_0057e7c0(), (uint)(iVar2 - _DAT_009dfaec) < 700)) &&
          (DAT_009dfac8 == uVar5)) && (DAT_009dfec8 != 0)) {
        FUN_0056c460();
        FUN_00566ee0(&DAT_0071f304,0x2c,DAT_009df9dc,*(undefined4 *)(DAT_009dfec8 + 0xc));
        _DAT_009dfaec = 0;
        DAT_009dfac4 = 0xf;
        DAT_009dfac8 = uVar5;
        FUN_004f3770(3);
      }
      else {
        if (param_3 == '\0') {
          _DAT_009dfaec = FUN_0057e7c0();
        }
        FUN_0056cf60(uVar5,param_3);
        DAT_009dfac8 = uVar5;
      }
      break;
    case 0xb:
      FUN_0056db70(uVar5,4,param_3);
      break;
    case 0xc:
      FUN_0056db70(uVar5,4,param_3);
      break;
    case 0xd:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,8,param_3);
      break;
    case 0xe:
      FUN_0056db70(uVar5,1,param_3);
      break;
    case 0xf:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,6,param_3);
      break;
    case 0x10:
      FUN_0056d450(uVar5,param_3);
      break;
    case 0x11:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,6,param_3);
      break;
    case 0x12:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,4,param_3);
      break;
    case 0x13:
      FUN_0056d980(uVar5,param_3);
      break;
    case 0x14:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,8,param_3);
      break;
    case 0x15:
      FUN_0056db70(uVar5,3,param_3);
      break;
    case 0x16:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      cVar1 = FUN_0056c5e0(DAT_009dfadc);
      if (cVar1 != '\0') {
        FUN_0058f770(0,1);
      }
      FUN_00566ee0(&DAT_0071f310,0x2c,DAT_009df9dc);
      FUN_0056c460();
      break;
    case 0x17:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056c5f0(uVar5,param_3);
      break;
    case 0x18:
      uVar3 = FUN_0057e7c0();
      FUN_00566ee0(&DAT_0071f308,0x2c,DAT_009df9dc,uVar3);
      FUN_0056c460();
      break;
    case 0x19:
      FUN_0056d070(uVar5);
      break;
    case 0x1a:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056d450(uVar5,param_3);
      break;
    case 0x1b:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,1,0);
      break;
    case 0x1c:
      FUN_0056e430(uVar5,param_3);
      break;
    case 0x1d:
      DAT_0076afea = 1;
      FUN_0056e5e0();
      break;
    case 0x1e:
      DAT_0076afea = 0;
      FUN_0056e5e0();
      break;
    case 0x1f:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,8,param_3);
      break;
    case 0x20:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      FUN_0056db70(uVar5,8,param_3);
      break;
    case 0x21:
      cVar1 = FUN_00414250();
      if (cVar1 == '\0') {
        FUN_00566ee0(&DAT_0071f314,0x2c,DAT_009df9dc);
        FUN_0056c460();
      }
      else {
        uVar8 = 0xffffffff;
        uVar7 = 0xffffffff;
        uVar3 = DAT_00762ac0;
        uVar6 = DAT_00762a98;
        uVar4 = FUN_004021a0(0x3f0);
        FUN_00436e60(uVar4,uVar3,uVar6,uVar7,uVar8);
      }
      break;
    case 0x22:
      iVar2 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar2 + *(short *)(&DAT_0076ae28 + uVar5 * 2);
      _DAT_009dfaec = FUN_0057e7c0();
      FUN_0056cb70(uVar5,param_3);
      DAT_009dfac8 = uVar5;
      break;
    case 0x23:
      goto LAB_0056ef5c;
    }
  }
  else {
LAB_0056ef5c:
    FUN_00566ee0(&DAT_0071f318,0x2c,DAT_009df9dc);
    FUN_0056c460();
  }
  return;
}



/* ===== 56f110  FUN_0056f110  size=409 ===== */

void FUN_0056f110(char param_1,char param_2)

{
  char cVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  
  if ((((DAT_007ab50c == '\0') && (DAT_007aadba == '\0')) &&
      (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) &&
     (uVar2 = extraout_var, DAT_009dfad8 = FUN_0057e7c0(), DAT_009dfad4 <= DAT_009dfad8)) {
    switch(DAT_009dfac8) {
    case 0:
    case 7:
    case 8:
    case 0x12:
    case 0x16:
    case 0x22:
    case 0x24:
    case 0x2a:
    case 0x2b:
    case 0x2f:
    case 0x36:
    case 0x38:
    case 0x4e:
    case 0x93:
    case 0x94:
    case 0x96:
    case 0x9c:
    case 0x9d:
    case 0xa2:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa9:
    case 0xcb:
    case 0xcd:
    case 0xd0:
    case 0xd2:
    case 0xd5:
    case 0xd7:
    case 0xda:
      if ((param_2 != '\0') || ((param_1 != '\x03' && (param_1 != '\x02')))) {
        FUN_0056f410(DAT_009dfac8,0);
      }
      break;
    case 1:
    case 2:
    case 4:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x14:
    case 0x1e:
    case 0x1f:
    case 0x30:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x3a:
    case 0x3b:
    case 0x3d:
    case 0x44:
    case 0x45:
    case 0x47:
    case 0x48:
    case 0x4d:
    case 0x4f:
    case 0x51:
    case 0x5c:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 0x65:
    case 0x67:
    case 0x68:
    case 0x6a:
    case 0x71:
    case 0x72:
    case 0x74:
    case 0x76:
    case 0x77:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x88:
    case 0x89:
    case 0x91:
    case 0x92:
    case 0x95:
    case 0x99:
    case 0x9a:
    case 0x9b:
    case 0x9e:
    case 0xa0:
    case 0xa1:
    case 0xa3:
    case 0xa8:
    case 0xaa:
      if ((DAT_009dfac8 == 0x60) &&
         (DAT_008ccc46 = 1, (*(uint *)(DAT_009dfec8 + 0x20) & 0x100) != 0)) {
        FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x5860),0x179,0,0xffffffff,0x60,uVar2);
      }
      break;
    case 3:
    case 5:
    case 6:
    case 9:
    case 10:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x15:
    case 0x18:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x20:
    case 0x21:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x31:
    case 0x37:
    case 0x39:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x46:
    case 0x49:
    case 0x4c:
    case 0x66:
    case 0x6b:
    case 0x6f:
    case 0x90:
    case 0x97:
    case 0x98:
    case 0xb5:
    case 0xb6:
    case 0xb7:
    case 0xba:
    case 0xbb:
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xc9:
    case 0xca:
    case 0xce:
    case 0xcf:
    case 0xd1:
    case 0xd3:
    case 0xd4:
    case 0xd8:
    case 0xd9:
      if ((((param_2 != '\0') || (param_1 == '\n')) || (param_1 == '\v')) ||
         ((*(char *)(DAT_008bf300 + 0x28) == '\x02' || (0 < *(int *)(DAT_008bf300 + 0x54))))) {
        FUN_0056f410(DAT_009dfac8,0);
      }
      break;
    default:
      FUN_0056f410(DAT_009dfac8,0);
      break;
    case 0x19:
    case 0x29:
    case 0x42:
    case 0x43:
      if ((param_2 != '\0') || (param_1 == '\x05')) {
        FUN_0056f410(DAT_009dfac8,0);
      }
      break;
    case 0x28:
    case 0x3c:
    case 0x4a:
      if (((param_2 != '\0') || (param_1 == '\x02')) || (param_1 == '\x03')) {
        FUN_0056f410(DAT_009dfac8,0);
      }
    }
  }
  return;
}



/* ===== 56f3a0  FUN_0056f3a0  size=107 ===== */

void __thiscall FUN_0056f3a0(undefined4 param_1,uint param_2)

{
  FUN_0056c460(param_1);
  if (param_2 == 0x82) {
    FUN_00566ee0(&DAT_0071f31c,0x73,0x10,2);
  }
  else {
    FUN_00566ee0(s_ccchhh_0071f320,0x73,(int)param_2 >> 3,param_2 & 7,DAT_009dfe98,DAT_009dfe9c,
                 DAT_009dfea0);
  }
  return;
}



/* ===== 56f410  FUN_0056f410  size=5832 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0056f410(int param_1,uint param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  int local_38;
  int local_34;
  int local_30;
  char local_29;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  char *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (param_2 == 0xffffffff) {
    return;
  }
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    if (*(uint *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 4) == param_2) {
      local_8 = local_c;
      break;
    }
  }
  if (-1 < local_8) {
    local_14 = *(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0xc);
    local_1c = 0;
    do {
      do {
        cVar2 = *local_14;
        local_14 = local_14 + 1;
      } while (cVar2 != '(');
      iVar3 = local_1c + 1;
      bVar1 = 0x20 < local_1c;
      local_1c = iVar3;
    } while (bVar1);
    local_18 = FUN_0049c8a0(&local_14);
    local_10 = FUN_0049c8a0(&local_14);
    local_20 = FUN_0049c8a0(&local_14);
    if ((0 < local_20) && (iVar3 = FUN_004a8760(param_2), iVar3 < local_20)) {
      FUN_00436fd0(299,DAT_00762ac0,DAT_00762a98);
      return;
    }
  }
  if ((DAT_009dfec8 != 0) &&
     (cVar2 = FUN_00401070(DAT_007686cc,(int)*(short *)(DAT_009dfec8 + 0x18)), cVar2 != '\0')) {
    return;
  }
  if ((DAT_009dfec8 == 0) || (DAT_009dfeac != '\0')) {
    if (DAT_007aadb9 != '\x04') {
      return;
    }
    DAT_009dfeac = 0;
    return;
  }
  if (param_2 == 0xffffffff) {
    return;
  }
  if ((((param_2 == 0x32) || (param_2 == 0x99)) || (param_2 == 0xa1)) &&
     ((0x1e6a < DAT_007686cc && (DAT_007686cc < 0x1ecf)))) {
    return;
  }
  iVar3 = FUN_00402800();
  if (iVar3 == 1) {
    return;
  }
  iVar3 = FUN_00402800();
  if (0 < iVar3) {
    return;
  }
  iVar3 = FUN_00402800();
  if (iVar3 == 1) {
    return;
  }
  *(undefined4 *)(DAT_00780874 + 0x50) = 0;
  *(undefined4 *)(DAT_007a9128 + 0x50) = 0;
  DAT_008bf1f0 = 0;
  DAT_009dfae8 = 0;
  iVar3 = FUN_0059ba20(0x13);
  DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
  for (local_24 = 0; local_24 < *(int *)(param_1 + 0x2c); local_24 = local_24 + 1) {
    local_28 = *(int *)(*(int *)(param_1 + 0x58) + local_24 * 4);
    if (*(uint *)(local_28 + 4) == param_2) {
      *(undefined1 *)(local_28 + 0x8c) = 0;
      FUN_0056c2a0();
      break;
    }
  }
  iVar3 = (int)param_2 >> 3;
  switch(param_2) {
  case 0:
  case 0x12:
  case 0x22:
  case 0x38:
    if ((((param_3 == '\0') && (iVar6 = FUN_0057e7c0(), (uint)(iVar6 - _DAT_009dfaec) < 700)) &&
        (DAT_009dfac8 == param_2)) && (DAT_009dfec8 != 0)) {
      FUN_0056c460();
      FUN_00566ee0(&DAT_0071f328,0x73,iVar3,param_2 & 7,*(undefined4 *)(DAT_009dfec8 + 0xc));
      _DAT_009dfaec = 0;
      DAT_009dfac8 = param_2;
      DAT_009dfac4 = 0xf;
      FUN_004f3770(3);
    }
    else {
      if (param_3 == '\0') {
        _DAT_009dfaec = FUN_0057e7c0();
      }
      FUN_0056cb70(param_2,param_3);
      DAT_009dfac8 = param_2;
      DAT_009dfac4 = 0xf;
    }
    break;
  case 1:
  case 2:
  case 0xc:
  case 0xd:
  case 0x1e:
  case 0x1f:
  case 0x30:
  case 0x33:
  case 0x47:
  case 0x4d:
  case 0x51:
  case 0x60:
  case 0x61:
  case 0x62:
  case 0x65:
  case 0x67:
  case 0x68:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x71:
  case 0x72:
  case 0x74:
  case 0x76:
  case 0x77:
  case 0x80:
  case 0x81:
  case 0x85:
  case 0x88:
  case 0x89:
  case 0x91:
  case 0x92:
  case 0x95:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9e:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa5:
  case 0xa7:
  case 0xa8:
  case 0xaa:
  case 0xd4:
    if (param_2 == 0xd4) {
      DAT_009dfac8 = param_2;
      iVar6 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar6 + sRam0076afd0;
    }
    if ((param_2 == 0x60) && (DAT_008ccc46 = 1, (*(uint *)(DAT_009dfec8 + 0x20) & 0x100) != 0)) {
      FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x5860),0x179,0,0xffffffff);
    }
    FUN_00566ee0(&DAT_0071f350,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 3:
  case 5:
  case 6:
  case 0x11:
  case 0x1c:
  case 0x40:
  case 0x49:
  case 0x4c:
  case 0x84:
  case 0x97:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,10,param_3);
    break;
  case 4:
  case 0x44:
  case 0x82:
    if (DAT_00780878 == '\0') {
      FUN_0056dff0(param_2);
    }
    break;
  case 7:
  case 8:
  case 0x24:
  case 0x2a:
  case 0x2b:
  case 0x2f:
  case 0x36:
  case 0x42:
  case 0x4e:
  case 0x93:
  case 0x94:
  case 0x96:
  case 0x9d:
  case 0x9f:
  case 0xa4:
  case 0xa9:
    if ((((param_2 == 0x2b) || (param_3 != '\0')) ||
        (iVar6 = FUN_0057e7c0(), 699 < (uint)(iVar6 - _DAT_009dfaec))) ||
       ((DAT_009dfac8 != param_2 || (DAT_009dfec8 == 0)))) {
      if (param_3 == '\0') {
        _DAT_009dfaec = FUN_0057e7c0();
      }
      FUN_0056cb70(param_2,param_3);
      DAT_009dfac8 = param_2;
      DAT_009dfac4 = 0xf;
    }
    else {
      FUN_0056c460();
      FUN_00566ee0(&DAT_0071f330,0x73,iVar3,param_2 & 7,*(undefined4 *)(DAT_009dfec8 + 0xc));
      _DAT_009dfaec = 0;
      DAT_009dfac8 = param_2;
      DAT_009dfac4 = 0xf;
      FUN_004f3770(3);
    }
    break;
  case 9:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,3,param_3);
    break;
  case 10:
  case 0x13:
  case 0x27:
  case 0x2e:
  case 0x37:
  case 0x3f:
  case 0x46:
  case 0x66:
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,3,param_3);
    break;
  case 0xb:
  case 0x14:
  case 0x6a:
    if (((param_3 == '\0') && (iVar6 = FUN_0057e7c0(), (uint)(iVar6 - _DAT_009dfaec) < 700)) &&
       ((DAT_009dfac8 == param_2 && (DAT_009dfec8 != 0)))) {
      local_29 = '\0';
      if ((param_2 == 0xb) || (param_2 == 0x6a)) {
        local_29 = '\x01';
      }
      else if (param_2 == 0x14) {
        local_29 = '\x02';
      }
      for (local_30 = 0; local_30 < *(int *)(DAT_007a9128 + 0x2c); local_30 = local_30 + 1) {
        local_34 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_30 * 4);
        cVar2 = FUN_004a7690();
        if ((cVar2 != '\0') && (*(char *)(local_34 + 0x68) == local_29)) {
          FUN_0056c460();
          FUN_00566ee0(&DAT_0071f340,0x73,iVar3,param_2 & 7,*(undefined4 *)(local_34 + 4));
          cVar2 = FUN_005a9600(DAT_007a9124);
          if (cVar2 != '\0') {
            FUN_005a9c50(DAT_007a9124);
          }
          break;
        }
      }
      _DAT_009dfaec = 0;
      DAT_009dfac8 = param_2;
      FUN_004f3770(3);
    }
    else {
      if (param_3 == '\0') {
        _DAT_009dfaec = FUN_0057e7c0();
      }
      FUN_0056d070(param_2);
      DAT_009dfac8 = param_2;
    }
    break;
  case 0xe:
  case 0xf:
  case 0x41:
  case 0x4b:
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,10,param_3);
    break;
  case 0x10:
  case 0x15:
  case 0x18:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,6,param_3);
    break;
  case 0x16:
    DAT_009dfac4 = 0xf;
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,0xf,param_3);
    break;
  default:
    DAT_009dfac8 = param_2;
    FUN_00566ee0(&DAT_0071f390,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 0x19:
  case 0x29:
  case 0x43:
    if ((((param_2 == 0x2b) || (param_3 != '\0')) ||
        (iVar6 = FUN_0057e7c0(), 699 < (uint)(iVar6 - _DAT_009dfaec))) ||
       ((DAT_009dfac8 != param_2 || (DAT_009dfec8 == 0)))) {
      if (param_3 == '\0') {
        _DAT_009dfaec = FUN_0057e7c0();
      }
      FUN_0056cf60(param_2,param_3);
      DAT_009dfac8 = param_2;
    }
    else {
      FUN_0056c460();
      FUN_00566ee0(&DAT_0071f338,0x73,iVar3,param_2 & 7,*(undefined4 *)(DAT_009dfec8 + 0xc));
      _DAT_009dfaec = 0;
      DAT_009dfac8 = param_2;
      DAT_009dfac4 = 0xf;
      FUN_004f3770(3);
    }
    break;
  case 0x1a:
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,4,param_3);
    break;
  case 0x1b:
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,4,param_3);
    break;
  case 0x1d:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,8,param_3);
    break;
  case 0x20:
  case 0x6f:
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,1,param_3);
    break;
  case 0x21:
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,6,param_3);
    break;
  case 0x23:
    DAT_009dfac8 = param_2;
    FUN_0056d450(param_2,param_3);
    break;
  case 0x25:
  case 0x31:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,6,param_3);
    break;
  case 0x26:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,4,param_3);
    break;
  case 0x28:
  case 0x3c:
  case 0x4a:
    DAT_009dfac8 = param_2;
    FUN_0056d980(param_2,param_3);
    break;
  case 0x2c:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,8,param_3);
    break;
  case 0x2d:
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,3,param_3);
    break;
  case 0x32:
    cVar2 = FUN_0040fe70(1,3);
    if (cVar2 == '\0') {
      FUN_00402830();
      iVar6 = FUN_004027d0();
      local_38 = ((int)(iVar6 + -0x1c + (iVar6 + -0x1c >> 0x1f & 3U)) >> 2) + 7;
      if (local_38 < 7) {
        local_38 = 7;
      }
      else if (0xd < local_38) {
        local_38 = 0xd;
      }
      FUN_00566ee0(&DAT_0071f360,0x73,iVar3,param_2 & 7,local_38);
      FUN_0056c460();
    }
    else {
      FUN_00410e70();
    }
    break;
  case 0x34:
  case 0x3a:
  case 0x3d:
  case 0x45:
  case 0x4f:
    iVar6 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar6 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    cVar2 = FUN_0056c5e0(param_2);
    if (cVar2 != '\0') {
      FUN_0058f770(0,1);
    }
    FUN_00566ee0(&DAT_0071f368,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 0x35:
  case 100:
  case 0x69:
    FUN_00566ee0(&DAT_0071f36c,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 0x39:
  case 0x3e:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056c5f0(param_2,param_3);
    break;
  case 0x3b:
    uVar4 = FUN_0057e7c0();
    FUN_00566ee0(&DAT_0071f348,0x73,iVar3,param_2 & 7,uVar4);
    FUN_0056c460();
    break;
  case 0x48:
  case 0x5c:
  case 99:
    FUN_0056d070(param_2);
    break;
  case 0x56:
    local_4c = 0x32;
    cVar2 = FUN_0040a200(&local_4c);
    if (cVar2 == '\0') {
      local_50 = 0x36;
      cVar2 = FUN_0040a200(&local_50);
      if (cVar2 == '\0') {
        uVar9 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar4 = DAT_00762ac0;
        uVar7 = DAT_00762a98;
        uVar5 = FUN_004021a0(0x3f0);
        FUN_00436e60(uVar5,uVar4,uVar7,uVar8,uVar9);
        return;
      }
    }
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,1,param_3);
    break;
  case 0x59:
    cVar2 = FUN_004b3fb0(0xffffffff);
    if (cVar2 != '\0') {
      FUN_00566ee0(&DAT_0071f358,0x73,iVar3,param_2 & 7);
      FUN_0056c460();
    }
    break;
  case 0x5a:
    if (*(char *)(DAT_009dfec8 + 0x1c) == '2') {
      FUN_00566ee0(&DAT_0071f35c,0x73,iVar3,param_2 & 7);
      FUN_0056c460();
    }
    break;
  case 0x6b:
    DAT_009dfac8 = param_2;
    FUN_0056db70(param_2,1,param_3);
    break;
  case 0x70:
    FUN_0056e430(param_2,param_3);
    break;
  case 0x73:
    DAT_0076afea = 1;
    FUN_0056e5e0();
    break;
  case 0x75:
    DAT_0076afea = 0;
    FUN_0056e5e0();
    break;
  case 0x83:
    local_3c = 0x14;
    cVar2 = FUN_0040a200(&local_3c);
    if (cVar2 == '\0') {
      local_40 = 0x448;
      cVar2 = FUN_0040a200(&local_40);
      if (cVar2 == '\0') {
        local_44 = 0x465;
        cVar2 = FUN_0040a200(&local_44);
        if (cVar2 == '\0') {
          local_48 = 0x3e;
          cVar2 = FUN_0040a200(&local_48);
          if (cVar2 == '\0') {
            uVar9 = 0xffffffff;
            uVar8 = 0xffffffff;
            uVar4 = DAT_00762ac0;
            uVar7 = DAT_00762a98;
            uVar5 = FUN_004021a0(0x3f0);
            FUN_00436e60(uVar5,uVar4,uVar7,uVar8,uVar9);
            return;
          }
        }
      }
    }
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,10,param_3);
    break;
  case 0x90:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056d450(param_2,param_3);
    break;
  case 0x98:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,8,param_3);
    break;
  case 0x9c:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,8,param_3);
    break;
  case 0xa6:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,8,param_3);
    break;
  case 0xac:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,3,param_3);
    break;
  case 0xad:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,6,param_3);
    break;
  case 0xae:
  case 0xaf:
    FUN_00566ee0(&DAT_0071f354,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 0xb4:
  case 0xb9:
  case 0xbe:
    cVar2 = FUN_00414250();
    if (cVar2 == '\0') {
      FUN_00566ee0(&DAT_0071f370,0x73,iVar3,param_2 & 7);
      FUN_0056c460();
    }
    else {
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar7 = DAT_00762a98;
      uVar5 = FUN_004021a0(0x3f0);
      FUN_00436e60(uVar5,uVar4,uVar7,uVar8,uVar9);
    }
    break;
  case 0xb5:
    cVar2 = FUN_00414250();
    if (cVar2 == '\0') {
      local_54 = 0x3e;
      cVar2 = FUN_0040a3f0(&local_54);
      if (cVar2 != '\0') {
        FUN_00566ee0(&DAT_0071f374,0x73,iVar3,param_2 & 7);
        FUN_0056c460();
        return;
      }
    }
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar4 = DAT_00762ac0;
    uVar7 = DAT_00762a98;
    uVar5 = FUN_004021a0(0x3f0);
    FUN_00436e60(uVar5,uVar4,uVar7,uVar8,uVar9);
    break;
  case 0xb6:
    cVar2 = FUN_00414250();
    if (cVar2 == '\0') {
      DAT_009dfac8 = param_2;
      iVar3 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
      FUN_0056db70(param_2,3,param_3);
    }
    else {
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar7 = DAT_00762a98;
      uVar5 = FUN_004021a0(0x3f0);
      FUN_00436e60(uVar5,uVar4,uVar7,uVar8,uVar9);
    }
    break;
  case 0xb7:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,5,param_3);
    break;
  case 0xb8:
  case 0xbd:
  case 0xc2:
    FUN_00566ee0(&DAT_0071f378,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 0xba:
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    cVar2 = FUN_00414250();
    if (cVar2 == '\0') {
      local_58 = 4;
      cVar2 = FUN_0040a200(&local_58);
      if (cVar2 != '\0') {
LAB_0057056f:
        DAT_009dfac8 = param_2;
        FUN_0056db70(param_2,1,param_3);
        return;
      }
      local_5c = 0x32;
      cVar2 = FUN_0040a200(&local_5c);
      if (cVar2 != '\0') goto LAB_0057056f;
      local_60 = 0xb;
      cVar2 = FUN_0040a200(&local_60);
      if (cVar2 != '\0') goto LAB_0057056f;
    }
    cVar2 = FUN_00414250();
    if (cVar2 == '\0') {
      local_64 = 0x18;
      cVar2 = FUN_0040a200(&local_64);
      if (cVar2 == '\0') {
        local_68 = 0x53;
        cVar2 = FUN_0040a200(&local_68);
        if (cVar2 == '\0') goto LAB_005705f7;
      }
      DAT_009dfac8 = param_2;
      FUN_0056db70(param_2,2,param_3);
    }
    else {
LAB_005705f7:
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar7 = DAT_00762a98;
      uVar5 = FUN_004021a0(0x3f0);
      FUN_00436e60(uVar5,uVar4,uVar7,uVar8,uVar9);
    }
    break;
  case 0xbb:
    cVar2 = FUN_00414250();
    if (cVar2 == '\0') {
      DAT_009dfac8 = param_2;
      iVar3 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
      FUN_0056db70(param_2,5,param_3);
    }
    else {
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar7 = DAT_00762a98;
      uVar5 = FUN_004021a0(0x3f0);
      FUN_00436e60(uVar5,uVar4,uVar7,uVar8,uVar9);
    }
    break;
  case 0xbc:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,10,param_3);
    break;
  case 0xbf:
  case 0xc0:
    cVar2 = FUN_00414250();
    if (cVar2 == '\0') {
      DAT_009dfac8 = param_2;
      iVar3 = FUN_0059ba20(0x12);
      DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
      FUN_0056db70(param_2,5,param_3);
    }
    else {
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar7 = DAT_00762a98;
      uVar5 = FUN_004021a0(0x3f0);
      FUN_00436e60(uVar5,uVar4,uVar7,uVar8,uVar9);
    }
    break;
  case 0xc1:
    FUN_00566ee0(&DAT_0071f37c,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 200:
    FUN_00566ee0(&DAT_0071f380,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 0xc9:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,3,param_3);
    break;
  case 0xca:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,10,param_3);
    break;
  case 0xcb:
  case 0xcd:
  case 0xd0:
  case 0xd2:
  case 0xd5:
  case 0xd7:
  case 0xda:
    iVar6 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar6 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    if (((param_2 == 0x2b) || (param_3 != '\0')) ||
       ((iVar6 = FUN_0057e7c0(), 699 < (uint)(iVar6 - _DAT_009dfaec) ||
        ((DAT_009dfac8 != param_2 || (DAT_009dfec8 == 0)))))) {
      if (param_3 == '\0') {
        _DAT_009dfaec = FUN_0057e7c0();
      }
      FUN_0056cb70(param_2,param_3);
      DAT_009dfac8 = param_2;
    }
    else {
      FUN_0056c460();
      FUN_00566ee0(&DAT_0071f384,0x73,iVar3,param_2 & 7,*(undefined4 *)(DAT_009dfec8 + 0xc));
      _DAT_009dfaec = 0;
      DAT_009dfac8 = param_2;
      DAT_009dfac4 = 0xf;
      FUN_004f3770(3);
    }
    break;
  case 0xcc:
  case 0xd1:
  case 0xd6:
  case 0xdb:
    FUN_00566ee0(&DAT_0071f38c,0x73,iVar3,param_2 & 7);
    FUN_0056c460();
    break;
  case 0xce:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,5,param_3);
    break;
  case 0xcf:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,1,param_3);
    break;
  case 0xd3:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,4,param_3);
    break;
  case 0xd8:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,5,param_3);
    break;
  case 0xd9:
    DAT_009dfac8 = param_2;
    iVar3 = FUN_0059ba20(0x12);
    DAT_009dfad0 = iVar3 + *(short *)(&DAT_0076ae28 + param_2 * 2);
    FUN_0056db70(param_2,2,param_3);
  }
  return;
}



