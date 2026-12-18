/* ===== ae176a  entry  size=271 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall entry(undefined4 param_1,byte *param_2)

{
  uint *in_EAX;
  undefined3 uVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *unaff_ESI;
  uint *unaff_EDI;
  
  uVar1 = (undefined3)((uint)param_1 >> 8);
  bVar2 = (byte)param_1 | (byte)*in_EAX | (byte)*in_EAX;
  uVar3 = CONCAT31(uVar1,bVar2);
  *in_EAX = *in_EAX | uVar3;
  *in_EAX = *in_EAX | uVar3;
  uVar3 = CONCAT31(uVar1,bVar2 | (byte)*in_EAX | (byte)*in_EAX | (byte)*in_EAX | (byte)*in_EAX |
                         (byte)*in_EAX | (byte)*in_EAX | (byte)*in_EAX | (byte)*in_EAX |
                         (byte)*in_EAX | (byte)*in_EAX | (byte)*in_EAX) | *in_EAX;
  uVar3 = CONCAT31((int3)(uVar3 >> 8),(byte)uVar3 | (byte)*in_EAX | (byte)*in_EAX) | *in_EAX |
          *in_EAX | *in_EAX;
  uVar3 = CONCAT31((int3)(uVar3 >> 8),(byte)uVar3 | (byte)*in_EAX | (byte)*in_EAX) | *in_EAX;
  puVar4 = (uint *)(CONCAT31((int3)(uVar3 >> 8),(byte)uVar3 | (byte)*in_EAX | (byte)*in_EAX) |
                    *in_EAX | *in_EAX | *in_EAX | *in_EAX | *in_EAX);
  uVar1 = (undefined3)((uint)in_EAX >> 8);
  puVar5 = (uint *)((uint)puVar4 | *puVar4 | *(uint *)((uint)in_EAX | 9));
  uVar3 = CONCAT31(uVar1,(char)(uint *)((uint)in_EAX | 9));
  puVar4 = (uint *)(uVar3 | 8);
  *unaff_EDI = *unaff_EDI | (uint)puVar4;
  *puVar4 = *puVar4 | (uint)puVar5;
  bVar2 = (byte)puVar5;
  *(byte *)unaff_EDI = (byte)*unaff_EDI | bVar2;
  *puVar4 = *puVar4 | (uint)puVar5;
  *(byte *)puVar4 = (byte)*puVar4 | bVar2;
  *puVar5 = *puVar5 | (uint)puVar5;
  *(byte *)puVar5 = (char)*puVar5 + bVar2;
  *(byte *)unaff_EDI = (byte)*unaff_EDI | bVar2;
  *(byte *)unaff_EDI = (byte)*unaff_EDI | (byte)puVar4;
  puVar4 = (uint *)(uVar3 | 0x80c0708);
  uVar6 = CONCAT31((int3)((uint)puVar5 >> 8),bVar2 | (byte)*puVar4) | *puVar4 | *puVar4;
  puVar5 = (uint *)(uVar3 | 0x80d0708);
  uVar3 = CONCAT31((int3)(uVar6 >> 8),
                   (byte)uVar6 | (byte)*puVar4 | (byte)*puVar4 | (byte)*puVar4 | (byte)*puVar4 |
                   (byte)*puVar4 | (byte)*puVar4 | (byte)*puVar4 | (byte)*puVar4 | (byte)*puVar4) |
          *puVar5 | *puVar5 | *puVar5 | *puVar5 | *puVar5;
  puVar4 = (uint *)(CONCAT31(uVar1,(char)puVar5) | 0x80d0708);
  DAT_090d0809 = DAT_090d0809 | (byte)uVar3;
  _DAT_09100909 = _DAT_09100909 | uVar3;
  pbVar7 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),(byte)param_2 | *param_2);
  uVar1 = (undefined3)(uVar3 >> 8);
  bVar2 = (byte)uVar3 | *pbVar7;
  bVar2 = bVar2 + *(char *)CONCAT31(uVar1,bVar2);
  puVar5 = (uint *)CONCAT31(uVar1,bVar2);
  *puVar5 = *puVar5 | (uint)pbVar7;
  bVar2 = bVar2 | (byte)*puVar5;
  *pbVar7 = *pbVar7 + bVar2;
  *puVar4 = *puVar4 | (uint)pbVar7;
  *unaff_ESI = *unaff_ESI | bVar2 | (byte)*puVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



