/* ===== 8e0158  FUN_008e0158  size=23 ===== */

uint FUN_008e0158(void)

{
  uint *puVar1;
  int in_EAX;
  
  puVar1 = *(uint **)(in_EAX + 0x54);
  return *(uint *)(puVar1[1] + (*puVar1 ^ 0xc0017921) * 4) ^ puVar1[2];
}



/* ===== 8e0178  FUN_008e0178  size=32 ===== */

undefined4 FUN_008e0178(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  uVar1 = (**(code **)(in_EAX + 0x18))(*(code **)(in_EAX + 0x18),0);
  return uVar1;
}



/* ===== 8e0198  FUN_008e0198  size=4527 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e0198(wchar_t *param_1)

{
  code *****pppppcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar5;
  int iVar6;
  wchar_t *pwVar7;
  code *****pppppcVar8;
  code ****ppppcVar9;
  code ****ppppcVar10;
  code ******ppppppcVar11;
  uint uVar12;
  int iVar13;
  code ******extraout_ECX;
  code ******extraout_ECX_00;
  code ******extraout_ECX_01;
  code ******extraout_ECX_02;
  code ******extraout_ECX_03;
  code ******extraout_ECX_04;
  code ******extraout_ECX_05;
  code ******extraout_ECX_06;
  code ***pppcVar14;
  code *pcVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int unaff_ESI;
  undefined8 uVar20;
  code ******ppppppcVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint *puVar29;
  code *****pppppcStack_70;
  code *****pppppcStack_6c;
  uint uStack_60;
  code *****local_48;
  code *****local_44;
  code *****local_40;
  code *****local_3c;
  code ****local_38;
  code *****local_34;
  code *****local_30;
  char local_29;
  CStringArray local_28 [4];
  code ****local_24;
  code ****local_20;
  code ****local_1c;
  code *****local_18;
  uint local_14;
  void *local_10;
  undefined4 uStack_c;
  int local_8;
  
  ppppppcVar21 = _DAT_1006b718;
  puVar23 = &stack0xfffffffc;
  puVar24 = &stack0xfffffffc;
  puVar25 = &stack0xfffffffc;
  puVar26 = &stack0xfffffffc;
  puVar27 = &stack0xfffffffc;
  puVar28 = &stack0xfffffffc;
  puVar19 = &stack0xfffffffc;
  puVar18 = &stack0xfffffffc;
  puVar16 = &stack0xfffffffc;
  puVar17 = &stack0xfffffffc;
  uStack_c = 0x10039770;
  local_10 = ExceptionList;
  uStack_60 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_48 = (code *****)_DAT_1006b718;
  local_14 = uStack_60;
  if (*_DAT_1006b718[0x35] != (code ****)0x3) goto LAB_008e1318;
  pppppcStack_6c = (code *****)0x8e01f0;
  pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)FUN_008d7d78();
  local_8._0_1_ = 1;
  pppppcStack_6c = (code *****)0x8e01ff;
  local_29 = ATL::operator==(pCVar5,(wchar_t *)0x10041694);
  puVar29 = &uStack_60;
  local_8._0_1_ = 0;
  FUN_008e3c88();
  if (local_29 == '\0') {
    pppppcStack_6c = (code *****)0x8e02b9;
    pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)FUN_008d7d78();
    local_8._0_1_ = 3;
    pppppcStack_6c = (code *****)0x8e02c8;
    local_29 = ATL::operator==(pCVar5,(wchar_t *)0x100416a4);
    local_8._0_1_ = 0;
    FUN_008e3c88();
    if (local_29 != '\0') {
      pppppcStack_6c = (code *****)0x8e02fa;
      FUN_008d80c8();
      local_8._0_1_ = 4;
      iVar6 = FUN_008f58ed();
      pcVar15 = _DAT_1003b438;
      unaff_ESI = iVar6 + 0x6f;
      if (7 < iVar6 - 5U) goto LAB_008e037d;
      pppppcStack_70 = _DAT_1006b718[0x3f];
      _DAT_1004d158 = _DAT_1004d158 + 2;
      pppppcStack_6c = (code *****)0x100;
      (*_DAT_1003b438)();
      (*pcVar15)(_DAT_1006b718[0x3f],0x101,unaff_ESI,0);
      (*pcVar15)(_DAT_1006b718[0x3f],0x100,unaff_ESI,0);
      pppppcVar8 = _DAT_1006b718[0x3f];
      goto LAB_008e0287;
    }
    pppppcStack_6c = (code *****)0x8e0399;
    pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)FUN_008d7d78();
    local_8._0_1_ = 5;
    pppppcStack_6c = (code *****)0x8e03a8;
    local_29 = ATL::operator==(pCVar5,(wchar_t *)0x100416b4);
    local_8._0_1_ = 0;
    FUN_008e3c88();
    if (local_29 == '\0') {
      iVar6 = ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::Compare
                        ((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                         &param_1,(wchar_t *)0x100416c4);
      if (iVar6 != 0) {
        if ((((0 < (int)*ppppppcVar21[0x18]) && (*(char *)((int)*ppppppcVar21[0x18] + 0x25) == '\b')
             ) && (pppppcVar8 = ppppppcVar21[0x17],
                  (code ****)pppppcVar8[1][(uint)*pppppcVar8 ^ 0xc0017921] != pppppcVar8[2])) ||
           (pppppcVar8 = ppppppcVar21[0x15],
           (code ****)pppppcVar8[1][(uint)*pppppcVar8 ^ 0xc0017921] == pppppcVar8[2]))
        goto LAB_008e1318;
        goto LAB_008e05b4;
      }
      FUN_008d81c8();
      local_8._0_1_ = 8;
      local_30 = (code *****)FUN_008e1c78();
      local_8._0_1_ = 9;
      local_38 = (code ****)0x0;
      if (0 < (int)*ppppppcVar21[0x18]) {
        local_38 = (code ****)(uint)*(ushort *)(*ppppppcVar21[0x18] + 6);
      }
      pppppcStack_6c = (code *****)*ppppppcVar21[0x19];
      pppppcVar8 = ppppppcVar21[0x16];
      pppppcStack_70 =
           (code *****)((uint)pppppcVar8[1][(uint)*pppppcVar8 ^ 0xc0017921] ^ (uint)pppppcVar8[2]);
      pppppcVar8 = ppppppcVar21[0x15];
      local_40 = (code *****)pppppcVar8[1];
      local_44 = (code *****)pppppcVar8[2];
      FUN_008d7bb8(0x100416d0,*local_30,
                   (uint)local_40[(uint)*pppppcVar8 ^ 0xc0017921] ^ (uint)local_44);
      local_8._0_1_ = 8;
      FUN_008e3c88();
      local_3c = (code *****)&stack0xffffff98;
      pppppcStack_70 = (code *****)0x8e04da;
      pppppcStack_6c = (code *****)&local_34;
      FUN_008d7f58();
      local_8 = CONCAT31(local_8._1_3_,8);
      pppppcStack_6c = (code *****)0x8e04e9;
      FUN_008e36b8();
      pppppcVar8 = ppppppcVar21[0x1e];
      pppppcVar1 = ppppppcVar21[0x1d];
      ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_34);
      FUN_008d5828();
      local_30 = (code *****)0x0;
      if (0 < (int)pppppcVar8 - (int)pppppcVar1) {
        do {
          if (*(code *)((int)local_30 + (int)ppppppcVar21[0x1d]) != (code)0x0) {
            pppppcStack_6c = (code *****)0x8e0532;
            FUN_008d7bb8();
          }
          local_30 = (code *****)((int)local_30 + 1);
        } while ((int)local_30 < (int)pppppcVar8 - (int)pppppcVar1);
      }
      local_3c = (code *****)&stack0xffffff98;
      pppppcStack_6c = (code *****)&local_34;
      pppppcStack_70 = (code *****)0x8e0554;
      FUN_008d7f58();
      local_8._1_3_ = (uint3)((uint)local_8 >> 8);
      local_8._0_1_ = 8;
      pppppcStack_6c = (code *****)0x8e0563;
      FUN_008e36b8();
      local_8._0_1_ = 0;
      goto LAB_008e0290;
    }
    pppppcStack_6c = (code *****)0x8e03d6;
    FUN_008d80c8();
    local_8._0_1_ = 6;
    local_3c = (code *****)&stack0xffffff9c;
    pppppcStack_6c = (code *****)0x8e03e9;
    FUN_008d7f58();
    local_8._0_1_ = 6;
    pppppcStack_6c = (code *****)0x8e03f7;
    FUN_008e2e28();
    local_8._0_1_ = 0;
    FUN_008e3c88();
LAB_008e05b4:
    pppppcStack_6c = (code *****)0x8e05bf;
    pwVar7 = _wcsrchr(param_1,L'/');
    if ((pwVar7 != (wchar_t *)0x0) && (-1 < (int)pwVar7 - (int)param_1 >> 1)) {
      pppppcStack_6c = (code *****)0x8e067b;
      pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)FUN_008d80c8();
      local_8._0_1_ = 0xd;
      pppppcStack_6c = (code *****)0x8e068a;
      local_29 = ATL::operator==(pCVar5,(wchar_t *)0x10041744);
      local_8._0_1_ = 0;
      FUN_008e3c88();
      if (local_29 == '\0') {
        pppppcStack_6c = (code *****)0x8e075c;
        pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)FUN_008d80c8()
        ;
        local_8._0_1_ = 0x10;
        pppppcStack_6c = (code *****)0x8e076b;
        local_29 = ATL::operator==(pCVar5,(wchar_t *)0x1004174c);
        local_8._0_1_ = 0;
        FUN_008e3c88();
        if (local_29 != '\0') {
          pppppcStack_6c = (code *****)0x8e079d;
          FUN_008d7d78();
          local_8._0_1_ = 0x11;
          local_3c = (code *****)&stack0xffffff9c;
          pppppcStack_6c = (code *****)0x8e07b0;
          FUN_008d7f58();
          local_8._0_1_ = 0x11;
          pppppcVar8 = (code *****)FUN_008e1ef8();
          local_40 = ppppppcVar21[6];
          local_44 = (code *****)*ppppppcVar21[0x10];
          local_30 = (code *****)0x0;
          local_38 = (code ****)pppppcVar8;
          local_30 = (code *****)(*(code *)local_40)();
          if ((((int)pppppcVar8 < 0) || ((int)local_44 < 1)) || (local_30 < ppppppcVar21[5][2]))
          goto LAB_008e0938;
          *ppppppcVar21[0x10] = (code ****)local_44;
          pppppcStack_6c = ppppppcVar21[9];
          local_44 = (code *****)*ppppppcVar21[0x14];
          pppppcStack_70 = (code *****)ppppppcVar21;
          local_40 = pppppcStack_6c;
          (*(code *)pppppcStack_6c)(local_38,1,0,pppppcVar8,&stack0xfffffffc,&uStack_60);
          puVar25[-4] = 0;
          puVar17 = puVar25;
          goto LAB_008e0290;
        }
        if (-1 < *(int *)(param_1 + -6)) {
          pppppcStack_6c = (code *****)0x8e0840;
          pwVar7 = _wcsstr(param_1,(wchar_t *)0x10041758);
          if ((pwVar7 != (wchar_t *)0x0) && (0 < (int)pwVar7 - (int)param_1 >> 1)) {
            pppppcStack_6c = (code *****)0x8e0869;
            FUN_008d7d78();
            local_8._0_1_ = 0x13;
            pppppcStack_6c = (code *****)0x8e0885;
            FUN_008d80c8();
            local_8._0_1_ = 0x14;
            local_3c = (code *****)&stack0xffffff9c;
            pppppcStack_6c = (code *****)0x8e0898;
            FUN_008d7f58();
            local_8._0_1_ = 0x14;
            pppppcVar8 = (code *****)FUN_008e1ef8();
            local_3c = (code *****)&pppppcStack_6c;
            pppppcStack_70 = (code *****)&local_30;
            pppppcStack_6c = (code *****)extraout_ECX;
            local_38 = (code ****)pppppcVar8;
            FUN_008d7f58();
            pppppcStack_70 = (code *****)ppppppcVar21;
            local_8._0_1_ = 0x14;
            ppppcVar9 = (code ****)FUN_008e2138();
            ppppcVar10 = (code ****)FUN_008e0178();
            if (((int)pppppcVar8 < 0) || (((int)ppppcVar9 < 1 || (ppppcVar10 < ppppppcVar21[5][2])))
               ) {
              local_8._0_1_ = 0x13;
              FUN_008e3c88();
              goto LAB_008e0938;
            }
            *ppppppcVar21[0x10] = ppppcVar9;
            local_40 = ppppppcVar21[9];
            pppppcStack_6c = (code *****)*ppppppcVar21[0x14];
            pppppcStack_70 = (code *****)ppppppcVar21;
            local_44 = pppppcStack_6c;
            (*(code *)local_40)(local_38,1,ppppcVar9,pppppcVar8,&stack0xfffffffc,&uStack_60);
            **(undefined4 **)(*(int *)(puVar26 + -0x44) + 0x40) = *(undefined4 *)(puVar26 + -0x4c);
            puVar26[-4] = 0x13;
            FUN_008e3c88();
            puVar26[-4] = 0;
            puVar17 = puVar26;
            goto LAB_008e0290;
          }
          if (-1 < *(int *)(param_1 + -6)) {
            pppppcStack_6c = (code *****)0x8e0958;
            pwVar7 = _wcsstr(param_1,(wchar_t *)0x10041760);
            if ((pwVar7 != (wchar_t *)0x0) && (0 < (int)pwVar7 - (int)param_1 >> 1)) {
              pppppcStack_6c = (code *****)0x8e097f;
              FUN_008d7d78();
              local_8._0_1_ = 0x17;
              pppppcStack_6c = (code *****)0x8e099b;
              FUN_008d80c8();
              local_8._0_1_ = 0x18;
              local_3c = (code *****)&stack0xffffff9c;
              pppppcStack_6c = (code *****)0x8e09ae;
              FUN_008d7f58();
              local_8._0_1_ = 0x18;
              ppppppcVar11 = (code ******)FUN_008e1ef8();
              pppppcStack_6c = (code *****)0x0;
              pppppcStack_70 = (code *****)extraout_ECX_00;
              local_3c = (code *****)ppppppcVar11;
              FUN_008d7f58(&local_30);
              local_8._0_1_ = 0x18;
              local_38 = (code ****)FUN_008e2298(ppppppcVar21);
              ppppcVar9 = (code ****)FUN_008e0178();
              if ((-1 < (int)ppppppcVar11) &&
                 ((0 < (int)local_38 && (ppppppcVar21[5][2] <= ppppcVar9)))) {
                local_44 = ppppppcVar21[9];
                pppppcStack_70 = ppppppcVar21[0xb];
                local_40 = (code *****)*ppppppcVar21[0x13];
                local_20 = pppppcStack_70[1];
                local_24 = *pppppcStack_70;
                local_1c = pppppcStack_70[2];
                pppppcStack_6c = (code *****)pppppcStack_70[3];
                iVar6 = 0;
                uVar22 = 1;
                ppppppcVar21 = (code ******)local_3c;
                local_18 = pppppcStack_6c;
                (*(code *)local_44)(local_3c,1,0,ppppppcVar11,&stack0xfffffffc,&uStack_60);
                (**(code **)(iVar6 + -0x4c))
                          (*(undefined4 *)(iVar6 + -0x34),ppppppcVar21,uVar22,iVar6,&stack0xffffff98
                           ,puVar27,puVar29);
                puVar2 = *(undefined4 **)(*(int *)(puVar27 + -0x44) + 0x2c);
                uVar22 = *(undefined4 *)(puVar27 + -0x1c);
                *puVar2 = *(undefined4 *)(puVar27 + -0x20);
                uVar3 = *(undefined4 *)(puVar27 + -0x18);
                puVar2[1] = uVar22;
                uVar22 = *(undefined4 *)(puVar27 + -0x14);
                puVar2[2] = uVar3;
                puVar2[3] = uVar22;
                puVar27[-4] = 0x17;
                FUN_008e3c88();
                puVar27[-4] = 0;
                puVar17 = puVar27;
                goto LAB_008e0290;
              }
              local_8._0_1_ = 0x17;
              FUN_008e3c88();
              local_8 = (uint)local_8._1_3_ << 8;
              goto LAB_008e1313;
            }
          }
        }
        pppppcStack_6c = (code *****)0x8e0ab5;
        pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)FUN_008d80c8()
        ;
        local_8._0_1_ = 0x1b;
        pppppcStack_6c = (code *****)0x8e0ac4;
        local_29 = ATL::operator==(pCVar5,(wchar_t *)0x10041270);
        local_8._0_1_ = 0;
        FUN_008e3c88();
        if (local_29 == '\0') {
          pppppcStack_6c = (code *****)0x8e0b62;
          pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                   FUN_008d80c8();
          local_8._0_1_ = 0x1e;
          pppppcStack_6c = (code *****)0x8e0b71;
          local_29 = ATL::operator==(pCVar5,(wchar_t *)0x1004176c);
          local_8._0_1_ = 0;
          FUN_008e3c88();
          if (local_29 != '\0') {
            pppppcStack_6c = (code *****)0x8e0b9f;
            FUN_008d7d78();
            local_8._0_1_ = 0x1f;
            pppppcStack_6c = &local_38;
            local_3c = (code *****)&pppppcStack_70;
            local_38 = (code ****)0x0;
            pppppcStack_70 = (code *****)extraout_ECX_01;
            FUN_008d7f58(&local_30);
            local_8._0_1_ = 0x1f;
            iVar6 = FUN_008e2298(ppppppcVar21);
            pppcVar14 = (code ***)0x0;
            if (0 < (int)*ppppppcVar21[0x18]) {
              pppcVar14 = (*ppppppcVar21[0x18])[3];
            }
            if ((0 < iVar6) && (0 < (int)pppcVar14)) {
              pppppcStack_6c = (code *****)0x8e0bf1;
              FUN_008e15e8();
              puVar16 = &stack0xfffffffc;
              goto LAB_008e0289;
            }
LAB_008e130c:
            local_8 = (uint)local_8._1_3_ << 8;
            goto LAB_008e1313;
          }
          pppppcStack_6c = (code *****)0x8e0c04;
          pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                   FUN_008d80c8();
          local_8._0_1_ = 0x21;
          pppppcStack_6c = (code *****)0x8e0c13;
          local_29 = ATL::operator==(pCVar5,(wchar_t *)0x10041778);
          local_8._0_1_ = 0;
          FUN_008e3c88();
          if (local_29 != '\0') {
            pppppcStack_6c = (code *****)0x8e0c45;
            FUN_008d7d78();
            local_8._0_1_ = 0x22;
            pppppcStack_6c = (code *****)&local_34;
            local_3c = (code *****)&pppppcStack_70;
            local_34 = (code *****)0x0;
            local_29 = '\0';
            pppppcStack_70 = (code *****)extraout_ECX_02;
            FUN_008d7f58(&local_30);
            local_8._0_1_ = 0x22;
            iVar6 = FUN_008e2298(ppppppcVar21);
            if (0 < iVar6) {
              if ((local_29 == '\x1e') || (local_29 == '\b')) {
                if (0 < (int)*ppppppcVar21[0x10]) {
                  pppppcStack_6c = (code *****)0x8e0ce3;
                  FUN_008e15e8();
                  puVar16 = &stack0xfffffffc;
                  goto LAB_008e0289;
                }
              }
              else if ((local_29 == '\x05') || (local_29 == '\x11')) {
                local_48 = (code *****)0x0;
                local_38 = (code ****)0x0;
                iVar6 = FUN_008e20f8();
                if (0 < iVar6) {
                  pppppcStack_6c = local_34;
                  pppppcStack_70 = (code *****)ppppppcVar21;
                  FUN_008e1668();
                  puVar16 = &stack0xfffffffc;
                  goto LAB_008e0289;
                }
              }
            }
            goto LAB_008e130c;
          }
          if (-1 < *(int *)(param_1 + -6)) {
            pppppcStack_6c = (code *****)0x8e0cff;
            pwVar7 = _wcsstr(param_1,(wchar_t *)0x10041784);
            if ((pwVar7 != (wchar_t *)0x0) && (0 < (int)pwVar7 - (int)param_1 >> 1)) {
              pppppcStack_6c = (code *****)0x8e0d28;
              FUN_008d7d78();
              local_8._0_1_ = 0x24;
              pppppcStack_6c = (code *****)0x8e0d44;
              FUN_008d80c8();
              local_8._0_1_ = 0x25;
              pppppcStack_70 = (code *****)&local_29;
              pppppcStack_6c = (code *****)&local_30;
              local_3c = (code *****)&pppppcStack_70;
              local_30 = (code *****)0x0;
              local_29 = '\0';
              FUN_008d7f58(&local_34);
              local_8._0_1_ = 0x25;
              iVar6 = FUN_008e2298(ppppppcVar21);
              if (iVar6 < 1) {
LAB_008e0d79:
                local_8._0_1_ = 0x24;
                FUN_008e3c88();
                local_8 = (uint)local_8._1_3_ << 8;
                goto LAB_008e1313;
              }
              if ((local_29 == '\x1e') || (local_29 == '\b')) {
                pppppcStack_6c = (code *****)&local_44;
                local_3c = (code *****)&pppppcStack_6c;
                pppppcStack_70 = (code *****)&local_48;
                local_44 = (code *****)0x0;
                FUN_008d7f58();
                pppppcStack_70 = (code *****)ppppppcVar21;
                local_8._0_1_ = 0x25;
                iVar6 = FUN_008e2138();
joined_r0x008e0ea3:
                if (iVar6 < 1) goto LAB_008e0d79;
LAB_008e0eac:
                pppppcStack_6c = (code *****)0x8e0eb6;
                FUN_008e15e8();
              }
              else {
                if ((local_29 != '\x05') && (local_29 != '\x11')) {
                  if ((local_29 == '\x1a') || (local_29 == '\x1b')) {
                    pppppcStack_70 = &local_38;
                    local_3c = (code *****)&pppppcStack_70;
                    local_38 = (code ****)0x0;
                    pppppcStack_6c = pppppcStack_70;
                    FUN_008d7f58(&local_48);
LAB_008e0e1e:
                    local_8._0_1_ = 0x25;
                    iVar6 = FUN_008e2298(ppppppcVar21);
                    goto joined_r0x008e0ea3;
                  }
                  if (local_29 != '\x1c') {
                    pppppcStack_6c = &local_38;
                    local_3c = (code *****)&pppppcStack_70;
                    local_38 = (code ****)0x0;
                    pppppcStack_70 = (code *****)extraout_ECX_03;
                    FUN_008d7f58(&local_48);
                    goto LAB_008e0e1e;
                  }
                  local_3c = (code *****)&stack0xffffff9c;
                  pppppcStack_6c = (code *****)0x8e0dcf;
                  FUN_008d7f58();
                  local_8._0_1_ = 0x25;
                  iVar6 = FUN_008e1ef8();
                  if (iVar6 < 0) goto LAB_008e0d79;
                  goto LAB_008e0eac;
                }
                pppppcStack_6c = &local_38;
                local_3c = (code *****)&pppppcStack_6c;
                pppppcStack_70 = (code *****)&local_48;
                local_44 = (code *****)0x0;
                local_38 = (code ****)0x0;
                FUN_008d7f58();
                pppppcStack_70 = (code *****)ppppppcVar21;
                local_8._0_1_ = 0x25;
                iVar6 = FUN_008e2138();
                if (iVar6 < 1) goto LAB_008e0d79;
                pppppcStack_6c = local_30;
                pppppcStack_70 = (code *****)ppppppcVar21;
                FUN_008e1668();
              }
              local_8._0_1_ = 0x24;
              FUN_008e3c88();
              local_8._0_1_ = 0;
              puVar17 = &stack0xfffffffc;
              goto LAB_008e0290;
            }
            if (-1 < *(int *)(param_1 + -6)) {
              pppppcStack_6c = (code *****)0x8e0ee2;
              pwVar7 = _wcsstr(param_1,(wchar_t *)0x1004178c);
              if ((pwVar7 != (wchar_t *)0x0) && (0 < (int)pwVar7 - (int)param_1 >> 1)) {
                pppppcStack_6c = (code *****)0x8e0f0b;
                FUN_008d7d78();
                local_8._0_1_ = 0x2c;
                pppppcStack_6c = (code *****)0x8e0f27;
                FUN_008d80c8();
                local_8._0_1_ = 0x2d;
                pppppcStack_70 = (code *****)&local_44;
                local_3c = (code *****)&pppppcStack_70;
                local_44 = (code *****)0x0;
                pppppcStack_6c = pppppcStack_70;
                FUN_008d7f58(&local_34);
                local_8._0_1_ = 0x2d;
                iVar6 = FUN_008e2498(ppppppcVar21);
                if (0 < iVar6) {
                  FUN_008ee5c5();
                  local_8._0_1_ = 0x2f;
                  local_3c = (code *****)&stack0xffffff98;
                  pppppcStack_6c = (code *****)0x10040228;
                  pppppcStack_70 = (code *****)0x8e0f79;
                  FUN_008d5bd8();
                  local_8._0_1_ = 0x30;
                  pppppcStack_70 = (code *****)&local_30;
                  pppppcStack_6c = (code *****)extraout_ECX_04;
                  FUN_008d7f58();
                  local_8._0_1_ = 0x2f;
                  pppppcStack_70 = (code *****)0x8e0f99;
                  FUN_008d8f58();
                  if (2 < (int)local_20) {
                    if ((int)local_20 < 1) {
                    /* WARNING: Subroutine does not return */
                      FUN_008ede2d();
                    }
                    uVar12 = FUN_008f58ed();
                    if ((int)local_20 < 2) {
                    /* WARNING: Subroutine does not return */
                      FUN_008ede2d();
                    }
                    FUN_008f58ed();
                    if ((int)local_20 < 3) {
                    /* WARNING: Subroutine does not return */
                      FUN_008ede2d();
                    }
                    FUN_008f58ed();
                    pppppcStack_70 = (code *****)ppppppcVar21;
                    pppppcStack_6c = (code *****)(uVar12 & 0xffff);
                    FUN_008e17a8();
                    local_8._0_1_ = 0x2d;
                    CStringArray::~CStringArray(local_28);
                    local_8._0_1_ = 0x2c;
                    FUN_008e3c88();
                    local_8._0_1_ = 0;
                    puVar17 = &stack0xfffffffc;
                    goto LAB_008e0290;
                  }
                  local_8._0_1_ = 0x2d;
                  CStringArray::~CStringArray(local_28);
                }
                local_8._0_1_ = 0x2c;
                FUN_008e3c88();
                local_8 = (uint)local_8._1_3_ << 8;
                goto LAB_008e1313;
              }
              if (-1 < *(int *)(param_1 + -6)) {
                pppppcStack_6c = (code *****)0x8e1064;
                pwVar7 = _wcsstr(param_1,(wchar_t *)0x10041798);
                if ((pwVar7 != (wchar_t *)0x0) && (0 < (int)pwVar7 - (int)param_1 >> 1)) {
                  pppppcStack_6c = (code *****)0x8e108d;
                  FUN_008d7d78();
                  local_8._0_1_ = 0x32;
                  pppppcStack_6c = (code *****)0x8e10a9;
                  FUN_008d80c8();
                  local_8._0_1_ = 0x33;
                  pppppcStack_6c = (code *****)&local_40;
                  local_3c = (code *****)&pppppcStack_70;
                  local_40 = (code *****)0x0;
                  pppppcStack_70 = (code *****)extraout_ECX_05;
                  FUN_008d7f58(&local_34);
                  local_8._0_1_ = 0x33;
                  iVar6 = FUN_008e2498(ppppppcVar21);
                  if (0 < iVar6) {
                    pppppcStack_70 = &local_38;
                    pppppcStack_6c = (code *****)&local_48;
                    local_3c = (code *****)&pppppcStack_70;
                    local_48 = (code *****)0x0;
                    local_38 = (code ****)0x0;
                    local_44 = (code *****)0x0;
                    FUN_008d7f58(&local_30);
                    local_8._0_1_ = 0x33;
                    iVar6 = FUN_008e2698(ppppppcVar21);
                    if (iVar6 != 0) {
                      pppppcStack_6c = local_48;
                      pppppcStack_70 = (code *****)ppppppcVar21;
                      FUN_008e17a8();
                      local_8._0_1_ = 0x32;
                      FUN_008e3c88();
                      local_8._0_1_ = 0;
                      puVar17 = &stack0xfffffffc;
                      goto LAB_008e0290;
                    }
                  }
                  local_8._0_1_ = 0x32;
                  FUN_008e3c88();
                  local_8 = (uint)local_8._1_3_ << 8;
                  goto LAB_008e1313;
                }
                if (-1 < *(int *)(param_1 + -6)) {
                  pppppcStack_6c = (code *****)0x8e1166;
                  pwVar7 = _wcsstr(param_1,(wchar_t *)0x100417a4);
                  if ((pwVar7 != (wchar_t *)0x0) && (0 < (int)pwVar7 - (int)param_1 >> 1)) {
                    pppppcStack_6c = (code *****)0x8e118f;
                    FUN_008d7d78();
                    local_8._0_1_ = 0x36;
                    pppppcStack_6c = (code *****)0x8e11ab;
                    FUN_008d80c8();
                    local_8._0_1_ = 0x37;
                    pppppcStack_70 = (code *****)&local_40;
                    local_3c = (code *****)&pppppcStack_70;
                    local_40 = (code *****)0x0;
                    pppppcStack_6c = pppppcStack_70;
                    FUN_008d7f58(&local_38);
                    local_8._0_1_ = 0x37;
                    iVar6 = FUN_008e2298(ppppppcVar21);
                    if (iVar6 < 1) {
                      local_8._0_1_ = 0x36;
                      FUN_008e3c88();
                      local_8 = (uint)local_8._1_3_ << 8;
                      goto LAB_008e1313;
                    }
                    FUN_008e3c18();
                    local_8._0_1_ = 0x39;
                    FUN_008e3908();
                    FUN_008e16e8();
                    local_8._0_1_ = 0x37;
                    FUN_008e3c88();
                    local_8._0_1_ = 0x36;
                    FUN_008e3c88();
                    local_8._0_1_ = 0;
                    puVar17 = &stack0xfffffffc;
                    goto LAB_008e0290;
                  }
                  if (-1 < *(int *)(param_1 + -6)) {
                    pppppcStack_6c = (code *****)0x8e1250;
                    pwVar7 = _wcsstr(param_1,(wchar_t *)0x100417ac);
                    if ((pwVar7 != (wchar_t *)0x0) && (0 < (int)pwVar7 - (int)param_1 >> 1)) {
                      pppppcStack_6c = (code *****)0x8e1277;
                      FUN_008d7d78();
                      local_8._0_1_ = 0x3a;
                      pppppcStack_6c = (code *****)0x8e1293;
                      FUN_008d80c8();
                      local_8._0_1_ = 0x3b;
                      pppppcStack_6c = (code *****)&local_40;
                      local_3c = (code *****)&pppppcStack_70;
                      local_40 = (code *****)0x0;
                      pppppcStack_70 = (code *****)extraout_ECX_06;
                      FUN_008d7f58(&local_30);
                      local_8._0_1_ = 0x3b;
                      iVar6 = FUN_008e2298(ppppppcVar21);
                      local_3c = (code *****)&stack0xffffff9c;
                      pppppcStack_6c = (code *****)0x8e12ce;
                      FUN_008d7f58();
                      local_8._0_1_ = 0x3b;
                      iVar13 = FUN_008e1ef8();
                      if ((0 < iVar6) && (-1 < iVar13)) {
                        pppppcStack_6c = (code *****)0x8e12ef;
                        FUN_008e15e8();
                        local_8._0_1_ = 0x3a;
                        FUN_008e3c88();
                        goto LAB_008e0289;
                      }
                      local_8._0_1_ = 0x3a;
                      FUN_008e3c88();
                      goto LAB_008e130c;
                    }
                  }
                }
              }
            }
          }
          goto LAB_008e1318;
        }
        pppppcStack_6c = (code *****)0x8e0af2;
        FUN_008d7d78();
        local_8._0_1_ = 0x1c;
        local_3c = (code *****)&stack0xffffff9c;
        pppppcStack_6c = (code *****)0x8e0b05;
        FUN_008d7f58();
        local_8._0_1_ = 0x1c;
        iVar6 = FUN_008e1ef8();
        ppppcVar9 = (code ****)FUN_008e0178();
        if ((iVar6 < 0) || (ppppcVar9 < ppppppcVar21[5][2])) goto LAB_008e130c;
        pppppcStack_6c = ppppppcVar21[9];
        pppppcStack_70 = (code *****)ppppppcVar21;
        local_3c = pppppcStack_6c;
        (*(code *)pppppcStack_6c)(iVar6,1,0,iVar6,&stack0xfffffffc,&uStack_60);
        puVar16 = puVar28;
        goto LAB_008e0289;
      }
      pppppcStack_6c = (code *****)0x8e06bc;
      FUN_008d7d78();
      local_8._0_1_ = 0xe;
      local_3c = (code *****)&stack0xffffff9c;
      pppppcStack_6c = (code *****)0x8e06cf;
      FUN_008d7f58();
      local_8._0_1_ = 0xe;
      local_38 = (code ****)FUN_008e1ef8();
      local_40 = ppppppcVar21[6];
      ppppcVar9 = *ppppppcVar21[0x18];
      local_30 = (code *****)0x0;
      local_30 = (code *****)(*(code *)local_40)();
      if ((((int)local_38 < 0) || ((int)ppppcVar9 < 1)) || (local_30 < ppppppcVar21[5][2])) {
LAB_008e0938:
        local_8 = (uint)local_8._1_3_ << 8;
LAB_008e1313:
        FUN_008e3c88();
LAB_008e1318:
        local_8._0_1_ = 0xff;
        local_8._1_3_ = 0xffffff;
        FUN_008e3c88();
        goto LAB_008e1329;
      }
      local_30 = (code *****)*ppppppcVar21[0x10];
      *ppppppcVar21[0x10] = ppppcVar9;
      pppppcStack_6c = ppppppcVar21[9];
      local_44 = (code *****)*ppppppcVar21[0x14];
      pppppcStack_70 = (code *****)ppppppcVar21;
      local_40 = pppppcStack_6c;
      (*(code *)pppppcStack_6c)(local_38,1,0,ppppcVar9,&stack0xfffffffc,&uStack_60);
      **(undefined4 **)(*(int *)(puVar24 + -0x44) + 0x40) = *(undefined4 *)(puVar24 + -0x2c);
      puVar24[-4] = 0;
      puVar17 = puVar24;
      goto LAB_008e0290;
    }
    pppppcStack_70 = (code *****)&local_29;
    pppppcStack_6c = (code *****)&local_30;
    local_3c = (code *****)&pppppcStack_70;
    local_30 = (code *****)0x0;
    local_29 = '\0';
    local_38 = (code ****)0x0;
    FUN_008d7f58(&param_1);
    local_8._0_1_ = 0;
    uVar20 = FUN_008e2298(ppppppcVar21);
    local_44 = (code *****)uVar20;
    if ((int)local_44 < 1) goto LAB_008e1318;
    if ((local_29 == '\x06') || (local_29 == '\x1d')) {
      pppppcStack_6c = (code *****)*ppppppcVar21[0x19];
      pppppcStack_70 = (code *****)ppppppcVar21;
      FUN_008e17a8();
    }
    else if ((short)local_38 == 0x4b) {
      local_40 = ppppppcVar21[10];
      pppppcStack_70 = (code *****)ppppppcVar21;
      pppppcStack_6c = (code *****)(code ******)((ulonglong)uVar20 >> 0x20);
      (*(code *)local_40)(local_44,0,unaff_ESI,&stack0xfffffffc,&uStack_60);
      puVar18 = puVar23;
    }
    else {
      cVar4 = FUN_008e1e38();
      if (cVar4 == '\0') goto LAB_008e1318;
      pppppcStack_6c = (code *****)0x8e0652;
      FUN_008e1568();
      puVar18 = &stack0xfffffffc;
    }
  }
  else {
    pppppcStack_6c = (code *****)0x8e0231;
    FUN_008d80c8();
    local_8._0_1_ = 2;
    iVar6 = FUN_008f58ed();
    pcVar15 = _DAT_1003b438;
    unaff_ESI = iVar6 + 0x6f;
    if (7 < iVar6 - 5U) {
LAB_008e037d:
      local_8._0_1_ = 0;
      FUN_008e3c88();
      goto LAB_008e05b4;
    }
    pppppcStack_70 = _DAT_1006b718[0x3f];
    _DAT_1004d158 = _DAT_1004d158 + 1;
    pppppcStack_6c = (code *****)0x100;
    (*_DAT_1003b438)();
    pppppcVar8 = _DAT_1006b718[0x3f];
LAB_008e0287:
    (*pcVar15)(pppppcVar8,0x101,unaff_ESI,0);
    puVar16 = &stack0xfffffffc;
LAB_008e0289:
    puVar16[-4] = 0;
    puVar17 = puVar16;
LAB_008e0290:
    FUN_008e3c88();
    puVar18 = puVar17;
  }
  *(undefined4 *)(puVar18 + -4) = 0xffffffff;
  FUN_008e3c88();
  puVar19 = puVar18;
LAB_008e1329:
  ExceptionList = *(void **)(puVar19 + -0xc);
  __security_check_cookie(*(uint *)(puVar19 + -0x10) ^ (uint)puVar19);
  return;
}



/* ===== 8e1348  FUN_008e1348  size=525 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e1348(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uStack_48;
  int local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  iVar1 = _DAT_1006b718;
  local_8 = 0xffffffff;
  uStack_c = 0x10039558;
  local_10 = ExceptionList;
  uStack_48 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  iVar4 = 0;
  FUN_008d5bd8(0x100417b4);
  local_8 = 0xffffffff;
  iVar2 = FUN_008e2298(iVar1);
  if (iVar2 == 0) {
    FUN_008e2978();
    local_8 = 1;
    if (0 < *(int *)(local_1c + -0xc)) {
      FUN_008d7f58(&local_1c);
      local_8 = CONCAT31((int3)((uint)local_8 >> 8),1);
      iVar2 = FUN_008e2298(iVar1);
    }
    local_8 = 0xffffffff;
    FUN_008e3c88();
  }
  local_8 = 3;
  iVar1 = **(int **)(iVar1 + 0x4c);
  if ((0 < iVar1) && (0 < iVar2)) {
    iVar2 = *(int *)(iVar1 + 0x2c);
    iVar1 = *(int *)(iVar1 + 0x58);
    for (; iVar4 < iVar2; iVar4 = iVar4 + 1) {
      iVar3 = *(int *)(iVar1 + iVar4 * 4);
      local_15 = *(char *)(iVar3 + 0x68);
      if ((((*(int *)(iVar3 + 0x70) == 1) && (local_15 == '\x01')) &&
          ((*(byte *)(iVar3 + 0x74) & 1) == 1)) && (**(char **)(iVar3 + 0x78) != '\0')) {
        FUN_008d81c8();
        local_8._0_1_ = 4;
        FUN_008e3998();
        iVar3 = FUN_008d7d48();
        if (iVar3 < 0) {
          iVar3 = FUN_008d7d48();
          if (-1 < iVar3) goto LAB_008e14b2;
        }
        else {
LAB_008e14b2:
          iVar3 = FUN_008d7d48();
          if (-1 < iVar3) {
            FUN_008e3a68();
            local_8._0_1_ = 5;
            iVar3 = FUN_008f58ed();
            local_8._0_1_ = 4;
            FUN_008e3c88();
            if (0 < iVar3) {
              FUN_008e15e8();
              local_8 = CONCAT31(local_8._1_3_,3);
              FUN_008e3c88();
              ExceptionList = local_10;
              return 1;
            }
          }
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_008e3c88();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



/* ===== 8e1568  FUN_008e1568  size=114 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_008e1568(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_25;
  undefined1 local_21;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_26 = *(undefined1 *)(param_1 + 0xe0);
  local_25 = param_2;
  iVar1 = *(int *)(param_1 + 0x68) + 6;
  local_27 = 0;
  local_21 = 0;
  local_28 = 8;
  _DAT_1006b9b0 = iVar1;
  if (**(int **)(param_1 + 0xd4) == 3) {
    FUN_008dfab8(&local_28,8,1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc,iVar1);
  return;
}



/* ===== 8e15e8  FUN_008e15e8  size=113 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_008e15e8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_25;
  undefined4 local_21;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_26 = *(undefined1 *)(param_3 + 0xe0);
  local_21 = param_4;
  _DAT_1006b9b0 = *(int *)(param_3 + 0x68) + 6;
  piVar1 = *(int **)(param_3 + 0xd4);
  local_28 = 0xb;
  local_27 = 0;
  local_25 = param_2;
  if (*piVar1 == 3) {
    FUN_008dfab8(&local_28,0xb,1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc,piVar1);
  return;
}



/* ===== 8e1668  FUN_008e1668  size=126 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_008e1668(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_25;
  undefined4 local_21;
  undefined4 local_1d;
  undefined1 local_19;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_26 = *(undefined1 *)(param_1 + 0xe0);
  local_25 = param_2;
  local_21 = param_3;
  local_1d = param_4;
  iVar1 = *(int *)(param_1 + 0x68) + 6;
  local_27 = 0;
  local_19 = 0;
  local_28 = 0x10;
  _DAT_1006b9b0 = iVar1;
  if (**(int **)(param_1 + 0xd4) == 3) {
    FUN_008dfab8(&local_28,0x10,1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc,iVar1);
  return;
}



/* ===== 8e16e8  FUN_008e16e8  size=182 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e16e8(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined2 local_408;
  undefined1 local_406;
  undefined4 local_405;
  char local_401 [1017];
  uint local_8;
  
  puVar4 = &stack0xfffffffc;
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (8 - (int)(param_1 + 1));
  local_406 = *(undefined1 *)(param_2 + 0xe0);
  local_408 = SUB42(pcVar2,0);
  local_405 = param_3;
  _strcpy_s(local_401,1000,param_1);
  _DAT_1006b9b0 = *(int *)(param_2 + 0x68) + 6;
  uVar3 = (uint)pcVar2 & 0xffff;
  if (**(int **)(param_2 + 0xd4) == 3) {
    puVar4 = &stack0xfffffffc;
    FUN_008dfab8(&local_408,uVar3,1,(uint)pcVar2 & 0xffff,param_2,&stack0xfffffffc,&stack0xfffffbe4)
    ;
  }
  __security_check_cookie(*(uint *)(puVar4 + -4) ^ (uint)puVar4,uVar3);
  return;
}



/* ===== 8e17a8  FUN_008e17a8  size=131 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall
FUN_008e17a8(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4,undefined2 param_5
            ,undefined2 param_6)

{
  int *piVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_25;
  undefined2 local_21;
  undefined2 local_1f;
  undefined2 local_1d;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_26 = *(undefined1 *)(param_3 + 0xe0);
  local_21 = param_4;
  local_1d = param_6;
  local_1f = param_5;
  _DAT_1006b9b0 = *(int *)(param_3 + 0x68) + 6;
  piVar1 = *(int **)(param_3 + 0xd4);
  local_28 = 0xd;
  local_27 = 0;
  local_25 = param_2;
  if (*piVar1 == 3) {
    FUN_008dfab8(&local_28,0xd,1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc,piVar1);
  return;
}



/* ===== 8e1838  FUN_008e1838  size=212 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_008e1838(int param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_25;
  int local_21;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_25 = param_2;
  if (*param_3 < 0xb88009) {
    local_26 = *(undefined1 *)((int)param_3 + 0xe2);
    _DAT_1006b9b0 = (int *)(param_3[0x1a] + 6);
    piVar1 = (int *)param_3[0x35];
    local_28 = 7;
    local_27 = 0;
    if (*piVar1 == 3) {
      FUN_008dfab8(&local_28,7,1);
    }
  }
  else {
    if (param_1 == 1) {
      param_1 = 0;
    }
    local_26 = *(undefined1 *)((int)param_3 + 0xe2);
    piVar1 = (int *)(param_3[0x1a] + 6);
    local_28 = 0xb;
    local_27 = 0;
    _DAT_1006b9b0 = piVar1;
    local_21 = param_1;
    if (*(int *)param_3[0x35] == 3) {
      FUN_008dfab8(&local_28,0xb,1);
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc,piVar1);
      return;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc,piVar1);
  return;
}



/* ===== 8e1918  FUN_008e1918  size=338 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e1918(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar5;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar6;
  uint uStack_44;
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  int local_8;
  
  uStack_c = 0x10039350;
  local_10 = ExceptionList;
  uStack_44 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_24 = _DAT_1006b718;
  local_8 = 0;
  iVar3 = **(int **)(_DAT_1006b718 + 0x4c);
  if (0 < iVar3) {
    local_1c = *(int *)(iVar3 + 0x2c);
    local_28 = *(int *)(iVar3 + 0x58);
    local_20 = 10;
    while (iVar3 = local_24, local_1c = local_1c + -1, -1 < local_1c) {
      iVar1 = *(int *)(*(int *)(local_28 + local_1c * 4) + 0x70);
      FUN_008d81c8();
      local_8._0_1_ = 1;
      FUN_008e3998(iVar3);
      if (1 < iVar1) {
        iVar3 = FUN_008dfa48(0x28);
        uVar4 = FUN_008d7d78(local_2c,iVar3 + -1);
        local_8._0_1_ = 2;
        FID_conflict_operator_(uVar4);
        local_8._0_1_ = 1;
        FUN_008e3c88();
      }
      for (iVar3 = 0; iVar3 < *(int *)(param_1 + 8); iVar3 = iVar3 + 1) {
        pCVar6 = local_18;
        pCVar5 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                 FUN_008d7bc8(iVar3);
        bVar2 = ATL::operator==(pCVar5,pCVar6);
        if (bVar2) {
          FUN_008e1838(local_24);
          local_20 = local_20 + -1;
          if (local_20 == 0) {
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_008e3c88();
            ExceptionList = local_10;
            return;
          }
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_008e3c88();
    }
  }
  ExceptionList = local_10;
  return;
}



/* ===== 8e1a78  FUN_008e1a78  size=487 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e1a78(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar4;
  int iVar5;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *pCVar6;
  uint uStack_50;
  int local_3c;
  int local_28;
  int local_24;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  int local_8;
  
  iVar2 = _DAT_1006b718;
  uStack_c = 0x10039508;
  local_10 = ExceptionList;
  uStack_50 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar1 = **(int **)(_DAT_1006b718 + 0x4c);
  if (0 < iVar1) {
    local_24 = *(int *)(iVar1 + 0x2c);
    iVar1 = *(int *)(iVar1 + 0x58);
    local_28 = 1;
    while (local_24 = local_24 + -1, -1 < local_24) {
      iVar5 = *(int *)(*(int *)(iVar1 + local_24 * 4) + 0x70);
      FUN_008d81c8();
      local_8._0_1_ = 1;
      FUN_008e3998();
      if (1 < iVar5) {
        FUN_008dfa48();
        FUN_008d7d78();
        local_8._0_1_ = 2;
        FID_conflict_operator_();
        local_8._0_1_ = 1;
        FUN_008e3c88();
      }
      for (iVar5 = 0; iVar5 < *(int *)(param_1 + 8); iVar5 = iVar5 + 1) {
        pCVar6 = local_18;
        pCVar4 = (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)FUN_008d7bc8()
        ;
        bVar3 = ATL::operator==(pCVar4,pCVar6);
        if (bVar3) {
          FUN_008d5bd8(0x100417d8);
          local_8._0_1_ = 1;
          local_3c = FUN_008e2298(iVar2);
          bVar3 = false;
          if (local_3c == 0) {
            FUN_008e2978();
            local_8._0_1_ = 4;
            if (0 < *(int *)(local_1c + -0xc)) {
              FUN_008d7f58(&local_1c);
              local_8._0_1_ = 4;
              local_3c = FUN_008e2298(iVar2);
            }
            local_8._0_1_ = 1;
            FUN_008e3c88();
            bVar3 = local_3c == 0;
          }
          if (bVar3 || local_3c < 0) {
LAB_008e1c0a:
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_008e3c88();
            ExceptionList = local_10;
            return;
          }
          FUN_008e15e8();
          local_28 = local_28 + -1;
          if (local_28 == 0) goto LAB_008e1c0a;
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_008e3c88();
    }
  }
  ExceptionList = local_10;
  return;
}



/* ===== 8e1c78  FUN_008e1c78  size=448 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e1c78(int param_1,int *param_2)

{
  uint *puVar1;
  void *_Src;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *local_2c;
  undefined4 local_28;
  int *local_24;
  byte local_20 [16];
  uint local_10;
  void *local_c;
  undefined4 uStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038e91;
  local_c = ExceptionList;
  local_10 = _DAT_1004bd50 ^ (uint)&local_2c;
  ExceptionList = &local_c;
  iVar4 = 0;
  local_28 = 0;
  local_24 = param_2;
  if (*(int *)(param_1 + 0x48) == 0) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    local_20[7] = 0;
    local_20[8] = 0;
    local_20[9] = 0;
    local_20[10] = 0;
    local_20[0xb] = 0;
    local_20[0xc] = 0;
    piVar5 = (int *)(*(int *)(param_1 + 0xc) + **(int **)(param_1 + 4));
    do {
      puVar1 = (uint *)*piVar5;
      local_20[iVar4] =
           (byte)*(undefined4 *)(puVar1[1] + (*puVar1 ^ 0xc0017921) * 4) ^ (byte)puVar1[2];
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < 0xd);
    piVar5 = (int *)FUN_008edf50();
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008d5e78(0x80004005);
    }
    iVar4 = (**(code **)(*piVar5 + 0xc))();
    local_2c = (void *)(iVar4 + 0x10);
    local_4 = 3;
    FUN_008e3998(param_1);
    _Src = local_2c;
    piVar5 = (int *)((int)local_2c + -0x10);
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)local_2c + -0x10) + 0x10))();
    if ((*(int *)((int)_Src + -4) < 0) || (puVar2 != (undefined4 *)*piVar5)) {
      piVar3 = (int *)(**(code **)*puVar2)(*(undefined4 *)((int)_Src + -0xc),2);
      if (piVar3 == (int *)0x0) {
        FUN_008e4038();
      }
      piVar3[1] = *(int *)((int)_Src + -0xc);
      _memcpy_s(piVar3 + 4,*(int *)((int)_Src + -0xc) * 2 + 2,_Src,
                *(int *)((int)_Src + -0xc) * 2 + 2);
    }
    else {
      LOCK();
      *(int *)((int)_Src + -4) = *(int *)((int)_Src + -4) + 1;
      UNLOCK();
      piVar3 = piVar5;
    }
    *local_24 = (int)(piVar3 + 4);
    local_28 = 1;
    local_4 = 0;
    piVar3 = (int *)((int)_Src + -4);
    LOCK();
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 == 1 || iVar4 + -1 < 0) {
      (**(code **)(*(int *)*piVar5 + 4))(piVar5);
    }
  }
  else {
    FUN_008d81c8(_DAT_1004bd50 ^ (uint)&stack0xffffffc8);
    local_4 = 1;
    FUN_008e3998(param_1);
    FUN_008d7f58(&local_2c);
    local_28 = 1;
    local_4 = local_4 & 0xffffff00;
    FUN_008e3c88();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_2c);
  return;
}



/* ===== 8e1e38  FUN_008e1e38  size=191 ===== */

undefined4 FUN_008e1e38(void)

{
  short in_AX;
  uint uVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = 0;
  if ((((in_AX == 0x50) || (in_AX == 0x217)) || (in_AX == 0x489)) ||
     ((in_AX == 0x48a || (in_AX == 0x48b)))) {
    iVar2 = 500;
  }
  if (((in_AX == 0x4e) || (in_AX == 0x51)) ||
     ((in_AX == 0x214 ||
      ((((in_AX == 0x218 || (in_AX == 0x408)) || (in_AX == 0x409)) ||
       ((in_AX == 0x40a || (in_AX == 0x7e)))))))) {
    iVar2 = 1000;
  }
  else if (iVar2 == 0) {
    return 1;
  }
  uVar1 = (**(code **)(unaff_EDI + 0x18))();
  if (*(uint *)(unaff_EDI + 0x334) <= uVar1) {
    *(uint *)(unaff_EDI + 0x334) = uVar1 + iVar2;
    return 1;
  }
  return 0;
}



/* ===== 8e1ef8  FUN_008e1ef8  size=499 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008e1ef8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_44;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10038e30;
  local_10 = ExceptionList;
  uStack_44 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar4 = **(int **)(param_1 + 0x50);
  puVar3 = &uStack_44;
  if (0 < iVar4) {
    local_24 = *(int *)(iVar4 + 0x2c);
    local_28 = *(int *)(iVar4 + 0x58);
    for (local_20 = 0; puVar3 = (uint *)local_14, local_20 < local_24; local_20 = local_20 + 1) {
      uVar2 = *(undefined4 *)(*(int *)(local_28 + local_20 * 4) + 4);
      FUN_008d81c8();
      local_8._0_1_ = 2;
      FUN_008e3998(param_1);
      iVar4 = FUN_008d7d48();
      if (iVar4 == 0) {
        iVar4 = FUN_008dfa48(0x28);
        iVar5 = FUN_008dfa48(0x29);
        FUN_008e3a68(local_1c,iVar4 + 1,iVar5 - (iVar4 + 1));
        local_8._0_1_ = 3;
        iVar4 = FUN_008e3a28(0x2f,0);
        puVar6 = (undefined4 *)FUN_008d7d78(local_2c,iVar4);
        local_8._0_1_ = 4;
        uVar7 = FUN_008f58ed(*puVar6);
        local_8._0_1_ = 3;
        FUN_008e3c88();
        puVar6 = (undefined4 *)FUN_008d80c8(local_30,(*(int *)(local_1c[0] + -0xc) - iVar4) + -1);
        local_8._0_1_ = 5;
        uVar8 = FUN_008f58ed(*puVar6);
        local_8._0_1_ = 3;
        FUN_008e3c88();
        puVar3 = *(uint **)(param_1 + 0x58);
        if (uVar7 <= (*(uint *)(puVar3[1] + (*puVar3 ^ 0xc0017921) * 4) ^ puVar3[2])) {
          uVar7 = FUN_008e0158();
          if (uVar8 <= uVar7) {
            local_8._0_1_ = 2;
            FUN_008e3c88();
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_008e3c88();
            local_8 = 0xffffffff;
            FUN_008e3c88();
            ExceptionList = local_10;
            return uVar2;
          }
        }
        local_8._0_1_ = 2;
        FUN_008e3c88();
      }
      local_8._0_1_ = 1;
      FUN_008e3c88();
    }
  }
  local_14 = (undefined1 *)puVar3;
  local_8 = 0xffffffff;
  piVar1 = (int *)(param_2 + -4);
  LOCK();
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 == 1 || iVar4 + -1 < 0) {
    (**(code **)(**(int **)(param_2 + -0x10) + 4))((undefined4 *)(param_2 + -0x10));
  }
  ExceptionList = local_10;
  return 0xffffffff;
}



/* ===== 8e20f8  FUN_008e20f8  size=53 ===== */

int __fastcall FUN_008e20f8(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  int *unaff_ESI;
  
  iVar1 = **(int **)(param_1 + 0x40);
  if (0 < iVar1) {
    if (in_EAX != (undefined4 *)0x0) {
      *in_EAX = *(undefined4 *)(iVar1 + 0xc);
    }
    if (unaff_ESI != (int *)0x0) {
      *unaff_ESI = (*(ushort *)(iVar1 + 0x34) + 0x8000) / 2 +
                   (uint)*(ushort *)(iVar1 + 0x38) * 0x10000;
    }
  }
  return iVar1;
}



/* ===== 8e2138  FUN_008e2138  size=337 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e2138(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uStack_34;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10038dd8;
  local_10 = ExceptionList;
  uStack_34 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar2 = **(int **)(param_1 + 0x38);
  iVar3 = **(int **)(param_1 + 0x3c);
  local_1c = 0;
  while( true ) {
    if (iVar2 <= local_1c) {
      local_8 = 0xffffffff;
      piVar1 = (int *)(param_2 + -4);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1 || iVar2 + -1 < 0) {
        (**(code **)(**(int **)(param_2 + -0x10) + 4))((undefined4 *)(param_2 + -0x10));
      }
      ExceptionList = local_10;
      return 0;
    }
    iVar4 = *(int *)(iVar3 + local_1c * 4);
    FUN_008d81c8();
    local_8._0_1_ = 2;
    FUN_008e3998(param_1);
    bVar5 = ATL::operator==(local_18,(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                                      *)&param_2);
    if (bVar5) break;
    local_8._0_1_ = 1;
    FUN_008e3c88();
    local_1c = local_1c + 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar4 + 0xc);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = (uint)*(ushort *)(iVar4 + 0x38) * 0x10000 + (*(ushort *)(iVar4 + 0x34) + 0x8000) / 2;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_008e3c88();
  local_8 = 0xffffffff;
  FUN_008e3c88();
  ExceptionList = local_10;
  return iVar4;
}



/* ===== 8e2298  FUN_008e2298  size=491 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e2298(int param_1,int param_2,undefined4 *param_3,undefined1 *param_4,undefined2 *param_5
                )

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_44;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10039320;
  local_10 = ExceptionList;
  uStack_44 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar2 = **(int **)(param_1 + 0x4c);
  puVar3 = &uStack_44;
  if (0 < iVar2) {
    local_20 = *(int *)(iVar2 + 0x2c);
    local_24 = *(int *)(iVar2 + 0x58);
    for (local_1c = 0; puVar3 = (uint *)local_14, local_1c < local_20; local_1c = local_1c + 1) {
      iVar2 = *(int *)(local_24 + local_1c * 4);
      local_28 = *(int *)(iVar2 + 0x70);
      FUN_008d81c8();
      local_8._0_1_ = 2;
      FUN_008e3998(param_1);
      if (local_28 < 2) {
        iVar5 = FUN_008d7d48();
        if (0 < iVar5) {
          uVar6 = FUN_008d7d78(local_30,iVar5);
          local_8._0_1_ = 4;
          FID_conflict_operator_(uVar6);
          goto LAB_008e23bb;
        }
        iVar5 = FUN_008d7d48();
        if (0 < iVar5) {
          uVar6 = FUN_008d7d78(local_34,iVar5);
          local_8._0_1_ = 5;
          FID_conflict_operator_(uVar6);
          goto LAB_008e23bb;
        }
      }
      else {
        iVar5 = FUN_008dfa48(0x28);
        uVar6 = FUN_008d7d78(local_2c,iVar5 + -1);
        local_8._0_1_ = 3;
        FID_conflict_operator_(uVar6);
LAB_008e23bb:
        local_8._0_1_ = 2;
        FUN_008e3c88();
      }
      bVar4 = ATL::operator==((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                              &param_2,local_18);
      if (bVar4) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(iVar2 + 4);
        }
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = *(undefined1 *)(iVar2 + 0x68);
        }
        if (param_5 != (undefined2 *)0x0) {
          *param_5 = *(undefined2 *)(iVar2 + 0x6a);
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_008e3c88();
        local_8 = 0xffffffff;
        FUN_008e3c88();
        ExceptionList = local_10;
        return iVar2;
      }
      local_8._0_1_ = 1;
      FUN_008e3c88();
    }
  }
  local_14 = (undefined1 *)puVar3;
  local_8 = 0xffffffff;
  piVar1 = (int *)(param_2 + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(**(int **)(param_2 + -0x10) + 4))((undefined4 *)(param_2 + -0x10));
  }
  ExceptionList = local_10;
  return 0;
}



/* ===== 8e2498  FUN_008e2498  size=499 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e2498(int param_1,int param_2,undefined4 *param_3,undefined1 *param_4,undefined2 *param_5
                )

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_44;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x100392d0;
  local_10 = ExceptionList;
  uStack_44 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar2 = **(int **)(param_1 + 0x4c);
  puVar3 = &uStack_44;
  if (0 < iVar2) {
    local_20 = *(int *)(iVar2 + 0x2c);
    local_24 = *(int *)(iVar2 + 0x58);
    for (local_1c = 0; puVar3 = (uint *)local_14, local_1c < local_20; local_1c = local_1c + 1) {
      iVar2 = *(int *)(local_24 + local_1c * 4);
      if (*(int *)(iVar2 + 0x6c) == 0) {
        local_28 = *(int *)(iVar2 + 0x70);
        FUN_008d81c8();
        local_8._0_1_ = 2;
        FUN_008e3998(param_1);
        if (local_28 < 2) {
          iVar5 = FUN_008d7d48();
          if (0 < iVar5) {
            uVar6 = FUN_008d7d78(local_30,iVar5);
            local_8._0_1_ = 4;
            FID_conflict_operator_(uVar6);
            goto LAB_008e25c5;
          }
          iVar5 = FUN_008d7d48();
          if (0 < iVar5) {
            uVar6 = FUN_008d7d78(local_34,iVar5);
            local_8._0_1_ = 5;
            FID_conflict_operator_(uVar6);
            goto LAB_008e25c5;
          }
        }
        else {
          iVar5 = FUN_008dfa48(0x28);
          uVar6 = FUN_008d7d78(local_2c,iVar5 + -1);
          local_8._0_1_ = 3;
          FID_conflict_operator_(uVar6);
LAB_008e25c5:
          local_8._0_1_ = 2;
          FUN_008e3c88();
        }
        bVar4 = ATL::operator==((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *
                                )&param_2,local_18);
        if (bVar4) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)(iVar2 + 4);
          }
          if (param_4 != (undefined1 *)0x0) {
            *param_4 = *(undefined1 *)(iVar2 + 0x68);
          }
          if (param_5 != (undefined2 *)0x0) {
            *param_5 = *(undefined2 *)(iVar2 + 0x6a);
          }
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_008e3c88();
          local_8 = 0xffffffff;
          FUN_008e3c88();
          ExceptionList = local_10;
          return iVar2;
        }
        local_8._0_1_ = 1;
        FUN_008e3c88();
      }
    }
  }
  local_14 = (undefined1 *)puVar3;
  local_8 = 0xffffffff;
  piVar1 = (int *)(param_2 + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(**(int **)(param_2 + -0x10) + 4))((undefined4 *)(param_2 + -0x10));
  }
  ExceptionList = local_10;
  return 0;
}



/* ===== 8e2698  FUN_008e2698  size=716 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_008e2698(uint *param_1,ushort *param_2,ushort *param_3,ushort *param_4,ushort *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  uint uStack_38;
  int local_20;
  int local_1c;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  int local_8;
  
  uStack_c = 0x10038da0;
  local_10 = ExceptionList;
  uStack_38 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar4 = &uStack_38;
  if ((0xb88008 < *param_1) && (iVar6 = *(int *)param_1[0x28], puVar4 = &uStack_38, 0 < iVar6)) {
    iVar2 = *(int *)(iVar6 + 0x1ec);
    iVar6 = *(int *)(iVar6 + 0x1f0) - iVar2;
    iVar6 = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
    local_1c = 0;
    puVar4 = &uStack_38;
    if (0 < iVar6) {
      do {
        iVar3 = *(int *)(iVar2 + local_1c * 4);
        FUN_008d81c8();
        local_8._0_1_ = 1;
        FUN_008e3998(param_1);
        puVar7 = param_2;
        puVar9 = local_18;
        if (local_18 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_008d5e78(0x80004005);
        }
        do {
          uVar1 = *puVar7;
          bVar5 = uVar1 < *puVar9;
          if (uVar1 != *puVar9) {
LAB_008e284e:
            iVar8 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_008e2853;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar7[1];
          bVar5 = uVar1 < puVar9[1];
          if (uVar1 != puVar9[1]) goto LAB_008e284e;
          puVar7 = puVar7 + 2;
          puVar9 = puVar9 + 2;
        } while (uVar1 != 0);
        iVar8 = 0;
LAB_008e2853:
        if (iVar8 == 0) {
          *param_3 = (ushort)*(undefined4 *)
                              (*(int *)(iVar3 + 8) + (*(uint *)(iVar3 + 4) ^ 0xc0017921) * 4) ^
                     (ushort)*(undefined4 *)(iVar3 + 0xc);
          *param_4 = (ushort)*(undefined4 *)
                              (*(int *)(iVar3 + 0x14) + (*(uint *)(iVar3 + 0x10) ^ 0xc0017921) * 4)
                     ^ (ushort)*(undefined4 *)(iVar3 + 0x18);
          *param_5 = (ushort)*(undefined4 *)
                              (*(int *)(iVar3 + 0x20) + (*(uint *)(iVar3 + 0x1c) ^ 0xc0017921) * 4)
                     ^ (ushort)*(undefined4 *)(iVar3 + 0x24);
          local_8 = (uint)local_8._1_3_ << 8;
          goto LAB_008e28da;
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_008e3c88();
        local_1c = local_1c + 1;
        puVar4 = (uint *)local_14;
      } while (local_1c < iVar6);
    }
  }
  local_14 = (undefined1 *)puVar4;
  local_8._0_1_ = 2;
  iVar6 = *(int *)param_1[0x28];
  if (0 < iVar6) {
    iVar2 = *(int *)(iVar6 + 0x2c);
    iVar6 = *(int *)(iVar6 + 0x58);
    for (local_20 = 0; local_20 < iVar2; local_20 = local_20 + 1) {
      iVar3 = *(int *)(iVar6 + local_20 * 4);
      FUN_008d81c8();
      local_8._0_1_ = 3;
      FUN_008e3998(param_1);
      bVar5 = ATL::operator==((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *)
                              &param_2,(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                                        *)&local_18);
      if (bVar5) {
        *param_3 = (ushort)*(undefined4 *)
                            (*(int *)(iVar3 + 0x6c) + (*(uint *)(iVar3 + 0x68) ^ 0xc0017921) * 4) ^
                   (ushort)*(undefined4 *)(iVar3 + 0x70);
        param_3 = (ushort *)
                  (*(uint *)(*(int *)(iVar3 + 0x78) + (*(uint *)(iVar3 + 0x74) ^ 0xc0017921) * 4) ^
                  *(uint *)(iVar3 + 0x7c));
        *param_4 = (ushort)param_3;
        param_4 = (ushort *)
                  (*(uint *)(*(int *)(iVar3 + 0x84) + (*(uint *)(iVar3 + 0x80) ^ 0xc0017921) * 4) ^
                  *(uint *)(iVar3 + 0x88));
        *param_5 = (ushort)param_4;
        local_8 = CONCAT31(local_8._1_3_,2);
LAB_008e28da:
        FUN_008e3c88();
        local_8 = 0xffffffff;
        FUN_008e3c88();
        ExceptionList = local_10;
        return 1;
      }
      local_8._0_1_ = 2;
      FUN_008e3c88();
    }
  }
  local_8 = 0xffffffff;
  puVar7 = param_2 + -2;
  LOCK();
  iVar6 = *(int *)puVar7;
  *(int *)puVar7 = *(int *)puVar7 + -1;
  UNLOCK();
  if (iVar6 == 1 || iVar6 + -1 < 0) {
    (**(code **)(**(int **)(param_2 + -8) + 4))(param_2 + -8);
  }
  ExceptionList = local_10;
  return 0;
}



/* ===== 8e2978  FUN_008e2978  size=381 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_008e2978(int *param_1,char param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uStack_48;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  undefined1 local_1c [7];
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  iVar3 = _DAT_1006b718;
  uStack_c = 0x10039281;
  local_10 = ExceptionList;
  uStack_48 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  local_20 = 0;
  local_8 = 1;
  iVar5 = **(int **)(_DAT_1006b718 + 0x4c);
  puVar4 = &uStack_48;
  if (0 < iVar5) {
    local_28 = *(int *)(iVar5 + 0x2c);
    local_2c = *(int *)(iVar5 + 0x58);
    for (local_24 = 0; puVar4 = (uint *)local_14, local_24 < local_28; local_24 = local_24 + 1) {
      iVar5 = *(int *)(local_2c + local_24 * 4);
      iVar2 = *(int *)(iVar5 + 0x70);
      local_15 = *(char *)(iVar5 + 0x68);
      sVar1 = *(short *)(iVar5 + 0x6a);
      FUN_008d81c8();
      local_8._0_1_ = 2;
      FUN_008e3998(iVar3);
      if (1 < iVar2) {
        iVar5 = FUN_008dfa48(0x28);
        uVar6 = FUN_008d7d78(local_30,iVar5 + -1);
        local_8._0_1_ = 3;
        FID_conflict_operator_(uVar6);
        local_8._0_1_ = 2;
        FUN_008e3c88();
      }
      if ((local_15 == param_2) && (sVar1 == param_3)) {
        FUN_008d7f58(local_1c);
        local_20 = local_20 | 1;
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_008e3c88();
        ExceptionList = local_10;
        return param_1;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_008e3c88();
    }
  }
  local_14 = (undefined1 *)puVar4;
  local_8 = 0;
  piVar7 = (int *)FUN_008edf50();
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  iVar5 = (**(code **)(*piVar7 + 0xc))();
  *param_1 = iVar5 + 0x10;
  ExceptionList = local_10;
  return param_1;
}



/* ===== 8e2b08  FUN_008e2b08  size=331 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e2b08(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_3c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  iVar1 = _DAT_1006b718;
  uStack_c = 0x1003922e;
  local_10 = ExceptionList;
  uStack_3c = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  puVar2 = &uStack_3c;
  if ((_DAT_1006becc & 1) == 0) {
    _DAT_1006becc = _DAT_1006becc | 1;
    local_8 = 0;
    FUN_008ee5c5();
    _atexit((_func_4879 *)0x1003a2a0);
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  local_8 = 1;
  iVar3 = **(int **)(iVar1 + 0x4c);
  if (0 < iVar3) {
    local_20 = *(int *)(iVar3 + 0x2c);
    local_24 = *(int *)(iVar3 + 0x58);
    CStringArray::SetSize((CStringArray *)0x1006beb8,0,-1);
    for (local_1c = 0; local_1c < local_20; local_1c = local_1c + 1) {
      iVar3 = *(int *)(*(int *)(local_24 + local_1c * 4) + 0x70);
      FUN_008d81c8();
      local_8._0_1_ = 2;
      FUN_008e3998(iVar1);
      if (1 < iVar3) {
        iVar3 = FUN_008dfa48(0x28);
        uVar4 = FUN_008d7d78(local_28,iVar3 + -1);
        local_8._0_1_ = 3;
        FID_conflict_operator_(uVar4);
        local_8._0_1_ = 2;
        FUN_008e3c88();
      }
      SetAtGrow(_DAT_1006bec0,local_18);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_008e3c88();
    }
  }
  ExceptionList = local_10;
  return 0x1006beb8;
}



/* ===== 8e2c68  FUN_008e2c68  size=344 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e2c68(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uStack_3c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  iVar2 = _DAT_1006b718;
  uStack_c = 0x100391ee;
  local_10 = ExceptionList;
  uStack_3c = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  puVar3 = &uStack_3c;
  if ((_DAT_1006beb4 & 1) == 0) {
    _DAT_1006beb4 = _DAT_1006beb4 | 1;
    local_8 = 0;
    FUN_008ee5c5();
    _atexit((_func_4879 *)0x1003a2b0);
    puVar3 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar3;
  local_8 = 1;
  iVar4 = **(int **)(iVar2 + 0x4c);
  if (0 < iVar4) {
    local_20 = *(int *)(iVar4 + 0x2c);
    local_24 = *(int *)(iVar4 + 0x58);
    CStringArray::SetSize((CStringArray *)0x1006bea0,0,-1);
    for (local_1c = 0; local_1c < local_20; local_1c = local_1c + 1) {
      iVar4 = *(int *)(local_24 + local_1c * 4);
      cVar1 = *(char *)(iVar4 + 0x68);
      if ((((cVar1 == '\0') || (cVar1 == '\x06')) || (cVar1 == '\t')) || (cVar1 == '3')) {
        iVar4 = *(int *)(iVar4 + 0x70);
        FUN_008d81c8();
        local_8._0_1_ = 2;
        FUN_008e3998(iVar2);
        if (1 < iVar4) {
          iVar4 = FUN_008dfa48(0x28);
          uVar5 = FUN_008d7d78(local_28,iVar4 + -1);
          local_8._0_1_ = 3;
          FID_conflict_operator_(uVar5);
          local_8._0_1_ = 2;
          FUN_008e3c88();
        }
        SetAtGrow(_DAT_1006bea8,local_18);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_008e3c88();
      }
    }
  }
  ExceptionList = local_10;
  return 0x1006bea0;
}



/* ===== 8e2dd8  FUN_008e2dd8  size=68 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e2dd8(undefined4 param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x1003856a;
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  ExceptionList = &local_c;
  FUN_008e3ba8(param_1);
  ExceptionList = local_c;
  return;
}



/* ===== 8e2e28  FUN_008e2e28  size=746 ===== */

/* WARNING: Removing unreachable block (ram,0x008e2fa7) */
/* WARNING: Removing unreachable block (ram,0x008e2f45) */
/* WARNING: Removing unreachable block (ram,0x008e2fff) */
/* WARNING: Removing unreachable block (ram,0x008e2ee3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e2e28(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 local_10 [4];
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  iVar2 = param_1;
  uStack_8 = 0x10038d58;
  local_c = ExceptionList;
  uVar4 = _DAT_1004bd50 ^ (uint)&stack0xffffffe0;
  ExceptionList = &local_c;
  local_4 = 0;
  if (**(int **)(param_1 + 100) < 0) {
    local_4 = 0xffffffff;
    FUN_008e3c88(uVar4);
    ExceptionList = local_c;
    return 0;
  }
  FUN_008e3c18(&param_1);
  local_4._0_1_ = 1;
  if (*(int *)(param_2 + -0xc) < 0x83) {
    FUN_008e3908(iVar2);
  }
  else {
    FUN_008d7d78(local_10,0x82);
    local_4._0_1_ = 2;
    FUN_008e3908(iVar2);
    local_4._0_1_ = 1;
    FUN_008e3c88(uVar4);
  }
  puVar5 = (undefined4 *)FUN_008e3d58(local_10);
  if ((*(int *)((char *)*puVar5 + -0xc) == 1) && (*(char *)*puVar5 == '&')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_4._0_1_ = 1;
  FUN_008e3c88(uVar4);
  if (bVar1) {
    FUN_008e3ce8();
    FUN_008e3288(param_1,3);
  }
  else {
    puVar5 = (undefined4 *)FUN_008e3d58(local_10);
    if ((*(int *)((char *)*puVar5 + -0xc) == 1) && (*(char *)*puVar5 == '$')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_4._0_1_ = 1;
    FUN_008e3c88();
    if (bVar1) {
      FUN_008e3ce8();
      FUN_008e3288(param_1,0xc);
    }
    else {
      puVar5 = (undefined4 *)FUN_008e3d58(local_10);
      if ((*(int *)((char *)*puVar5 + -0xc) == 1) && (*(char *)*puVar5 == '!')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      local_4._0_1_ = 1;
      FUN_008e3c88();
      if (bVar1) {
        FUN_008e3ce8();
        uVar6 = 2;
      }
      else {
        puVar5 = (undefined4 *)FUN_008e3d58(local_10);
        if ((*(int *)((char *)*puVar5 + -0xc) == 1) && (*(char *)*puVar5 == '@')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        local_4._0_1_ = 1;
        FUN_008e3c88();
        if (bVar1) {
          FUN_008e3ce8();
          uVar6 = 4;
        }
        else {
          FUN_008e3d58(local_10);
          local_4._0_1_ = 7;
          cVar3 = FUN_008e3df8(0x25);
          local_4._0_1_ = 1;
          FUN_008e3c88();
          if (cVar3 == '\0') {
            FUN_008e3d58(local_10);
            local_4._0_1_ = 8;
            cVar3 = FUN_008e3df8(0x2f);
            local_4._0_1_ = 1;
            FUN_008e3c88();
            if (cVar3 != '\0') {
              FUN_008e33f8();
              goto LAB_008e30c6;
            }
            uVar6 = 0;
          }
          else {
            FUN_008e3ce8();
            uVar6 = 0xd;
          }
        }
      }
      FUN_008e3118(param_1,uVar6);
    }
  }
LAB_008e30c6:
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_008e3c88();
  local_4 = 0xffffffff;
  FUN_008e3c88();
  ExceptionList = local_c;
  return 1;
}



/* ===== 8e3118  FUN_008e3118  size=368 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e3118(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  int iVar5;
  undefined1 *puVar6;
  uint uStack_44;
  undefined4 local_34 [3];
  undefined1 *local_28;
  undefined1 *local_24;
  int local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [4];
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  iVar1 = _DAT_1006b718;
  puVar6 = &stack0xfffffffc;
  local_8 = 0xffffffff;
  uStack_c = 0x10038cf4;
  local_10 = ExceptionList;
  uStack_44 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_008e4a48(local_34);
  puVar2 = local_24;
  uVar3 = 0;
  local_8 = 0;
  local_14[0] = *(undefined1 *)(iVar1 + 0xe3);
  if (local_28 != (undefined1 *)0x0) {
    uVar3 = local_20 - (int)local_28;
  }
  if ((uint)((int)local_24 - (int)local_28) < uVar3) {
    *local_24 = local_14[0];
    local_24 = local_24 + 1;
  }
  else {
    if (local_24 < local_28) {
      FUN_008f7ae6();
    }
    FUN_008e4d88(local_1c,local_14,local_34[0],puVar2);
  }
  puVar2 = local_24;
  if (local_28 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = local_20 - (int)local_28;
  }
  if ((uint)((int)local_24 - (int)local_28) < uVar3) {
    *local_24 = (undefined1)param_2;
    local_24 = local_24 + 1;
  }
  else {
    if (local_24 < local_28) {
      FUN_008f7ae6();
    }
    FUN_008e4d88(local_1c,&param_2,local_34[0],puVar2);
  }
  FUN_008e4b38();
  iVar5 = (int)local_24 - (int)local_28;
  if (iVar5 == 0) {
    FUN_008f7ae6();
  }
  *local_28 = (char)iVar5;
  uVar3 = (int)local_24 - (int)local_28;
  if (uVar3 < 2) {
    FUN_008f7ae6();
  }
  local_28[1] = (char)(uVar3 >> 8);
  iVar4 = (int)local_24 - (int)local_28;
  if (iVar4 == 0) {
    FUN_008f7ae6();
    iVar4 = extraout_EDX;
  }
  _DAT_1006b9b0 = *(int *)(iVar1 + 0x68) + 6;
  if (**(int **)(iVar1 + 0xd4) == 3) {
    puVar6 = &stack0xfffffffc;
    FUN_008dfab8(local_28,(int)local_24 - (int)local_28,1,iVar1,uVar3,&stack0xfffffffc,&uStack_44,
                 iVar5,iVar4,*(int **)(iVar1 + 0xd4),_DAT_1006b9b0);
  }
  *(undefined4 *)(puVar6 + -4) = 0xffffffff;
  FUN_008e3ba8(puVar6 + -0x30);
  ExceptionList = *(void **)(puVar6 + -0xc);
  return;
}



/* ===== 8e3288  FUN_008e3288  size=368 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e3288(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  int iVar5;
  undefined1 *puVar6;
  uint uStack_44;
  undefined4 local_34 [3];
  undefined1 *local_28;
  undefined1 *local_24;
  int local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [4];
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  iVar1 = _DAT_1006b718;
  puVar6 = &stack0xfffffffc;
  local_8 = 0xffffffff;
  uStack_c = 0x10038cf4;
  local_10 = ExceptionList;
  uStack_44 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_008e4a48(local_34);
  puVar2 = local_24;
  uVar3 = 0;
  local_8 = 0;
  local_14[0] = *(undefined1 *)(iVar1 + 0xe4);
  if (local_28 != (undefined1 *)0x0) {
    uVar3 = local_20 - (int)local_28;
  }
  if ((uint)((int)local_24 - (int)local_28) < uVar3) {
    *local_24 = local_14[0];
    local_24 = local_24 + 1;
  }
  else {
    if (local_24 < local_28) {
      FUN_008f7ae6();
    }
    FUN_008e4d88(local_1c,local_14,local_34[0],puVar2);
  }
  puVar2 = local_24;
  if (local_28 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = local_20 - (int)local_28;
  }
  if ((uint)((int)local_24 - (int)local_28) < uVar3) {
    *local_24 = (undefined1)param_2;
    local_24 = local_24 + 1;
  }
  else {
    if (local_24 < local_28) {
      FUN_008f7ae6();
    }
    FUN_008e4d88(local_1c,&param_2,local_34[0],puVar2);
  }
  FUN_008e4b38();
  iVar5 = (int)local_24 - (int)local_28;
  if (iVar5 == 0) {
    FUN_008f7ae6();
  }
  *local_28 = (char)iVar5;
  uVar3 = (int)local_24 - (int)local_28;
  if (uVar3 < 2) {
    FUN_008f7ae6();
  }
  local_28[1] = (char)(uVar3 >> 8);
  iVar4 = (int)local_24 - (int)local_28;
  if (iVar4 == 0) {
    FUN_008f7ae6();
    iVar4 = extraout_EDX;
  }
  _DAT_1006b9b0 = *(int *)(iVar1 + 0x68) + 6;
  if (**(int **)(iVar1 + 0xd4) == 3) {
    puVar6 = &stack0xfffffffc;
    FUN_008dfab8(local_28,(int)local_24 - (int)local_28,1,iVar1,uVar3,&stack0xfffffffc,&uStack_44,
                 iVar5,iVar4,*(int **)(iVar1 + 0xd4),_DAT_1006b9b0);
  }
  *(undefined4 *)(puVar6 + -4) = 0xffffffff;
  FUN_008e3ba8(puVar6 + -0x30);
  ExceptionList = *(void **)(puVar6 + -0xc);
  return;
}



/* ===== 8e33f8  FUN_008e33f8  size=156 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e33f8(void)

{
  char cVar1;
  code *pcVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  char *unaff_EBX;
  uint uVar5;
  
  iVar3 = (*_DAT_1003b434)(*(undefined4 *)(in_EAX + 0xfc),0,0x100417fc,0);
  pcVar2 = _DAT_1003b430;
  if (iVar3 != 0) {
    if (*(int *)(in_EAX + 0x100) != iVar3) {
      *(int *)(in_EAX + 0x100) = iVar3;
      (*pcVar2)(*(undefined4 *)(in_EAX + 0xfc),0x102,0x5b,0);
    }
    uVar5 = 0;
    pcVar4 = unaff_EBX;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 != unaff_EBX + 1) {
      do {
        (*pcVar2)(iVar3,0x102,unaff_EBX[uVar5],0);
        uVar5 = uVar5 + 1;
        pcVar4 = unaff_EBX;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      } while (uVar5 < (uint)((int)pcVar4 - (int)(unaff_EBX + 1)));
    }
    (*pcVar2)(iVar3,0x100,0xd,0);
    (*pcVar2)(iVar3,0x101,0xd,0);
  }
  return;
}



/* ===== 8e3498  FUN_008e3498  size=135 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e3498(char param_1)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 unaff_SI;
  undefined1 uStack00000005;
  undefined4 uVar3;
  undefined1 *puStack_14;
  undefined1 local_8 [8];
  
  pcVar2 = _DAT_1003b288;
  puVar1 = *(undefined2 **)(_DAT_1006b718 + 0xac);
  if (param_1 != '\0') {
    puStack_14 = local_8;
    uVar3 = 0x40;
    uStack00000005 = 0xe9;
    (*_DAT_1003b288)(puVar1,2,0x40);
    *puVar1 = unaff_SI;
    (*pcVar2)(puVar1,2,uVar3,&puStack_14);
    return;
  }
  puStack_14 = local_8;
  uVar3 = 0x40;
  uStack00000005 = 0x8d;
  (*_DAT_1003b288)(puVar1,2,0x40);
  *puVar1 = unaff_SI;
  (*pcVar2)(puVar1,2,uVar3,&puStack_14);
  return;
}



/* ===== 8e3528  FUN_008e3528  size=135 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e3528(char param_1)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 unaff_SI;
  undefined1 uStack00000005;
  undefined4 uVar3;
  undefined1 *puStack_14;
  undefined1 local_8 [8];
  
  pcVar2 = _DAT_1003b288;
  puVar1 = *(undefined2 **)(_DAT_1006b718 + 0xc0);
  if (param_1 != '\0') {
    puStack_14 = local_8;
    uVar3 = 0x40;
    uStack00000005 = 0x90;
    (*_DAT_1003b288)(puVar1,2,0x40);
    *puVar1 = unaff_SI;
    (*pcVar2)(puVar1,2,uVar3,&puStack_14);
    return;
  }
  puStack_14 = local_8;
  uVar3 = 0x40;
  uStack00000005 = 6;
  (*_DAT_1003b288)(puVar1,2,0x40);
  *puVar1 = unaff_SI;
  (*pcVar2)(puVar1,2,uVar3,&puStack_14);
  return;
}



/* ===== 8e35b8  FUN_008e35b8  size=201 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e35b8(char param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined2 unaff_SI;
  undefined4 unaff_EDI;
  undefined1 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 local_14 [8];
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  uint local_4;
  
  iVar3 = _DAT_1006b718;
  pcVar2 = _DAT_1003b288;
  local_4 = _DAT_1004bd50 ^ (uint)local_14;
  puVar1 = *(undefined4 **)(_DAT_1006b718 + 0xa8);
  if (param_1 != '\0') {
    local_c = 0x90;
    local_b = 0x90;
    local_a = 0x90;
    local_9 = 0x90;
    local_8 = 0x90;
    local_7 = 0x90;
    puStack_24 = (undefined1 *)0x40;
    uStack_28 = 6;
    puStack_30 = (undefined4 *)0x8e3607;
    puStack_2c = puVar1;
    (*_DAT_1003b288)();
    *puVar1 = unaff_EDI;
    puStack_30 = (undefined4 *)&stack0xffffffe0;
    puStack_34 = puStack_24;
    *(undefined2 *)(puVar1 + 1) = unaff_SI;
    (*pcVar2)(puVar1,6);
    __security_check_cookie((uint)puStack_24 ^ (uint)&puStack_34);
    return;
  }
  puStack_24 = local_14;
  uStack_28 = 0x40;
  puStack_2c = (undefined4 *)0x6;
  puStack_34 = (undefined1 *)0x8e364b;
  puStack_30 = puVar1;
  (*_DAT_1003b288)();
  *puVar1 = *(undefined4 *)(iVar3 + 0x343);
  puStack_34 = &stack0xffffffe0;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(iVar3 + 0x347);
  (*pcVar2)(puVar1,6,puStack_24);
  __security_check_cookie((uint)puStack_24 ^ (uint)&puStack_34);
  return;
}



/* ===== 8e3688  FUN_008e3688  size=47 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_008e3688(void)

{
  uint *puVar1;
  
  if (*(undefined1 **)(_DAT_1006b718 + 0x80) != (undefined1 *)0x0) {
    return CONCAT31((int3)((uint)_DAT_1006b718 >> 8),**(undefined1 **)(_DAT_1006b718 + 0x80));
  }
  puVar1 = *(uint **)(**(int **)(_DAT_1006b718 + 4) + *(int *)(_DAT_1006b718 + 8));
  return *(uint *)(puVar1[1] + (*puVar1 ^ 0xc0017921) * 4) ^ puVar1[2];
}



/* ===== 8e36b8  FUN_008e36b8  size=585 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e36b8(undefined4 param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  uint uVar5;
  char *pcVar6;
  uint *unaff_EDI;
  char *local_14;
  char *local_10;
  void *local_c;
  undefined4 uStack_8;
  int local_4;
  
  uStack_8 = 0x10038818;
  local_c = ExceptionList;
  uVar5 = _DAT_1004bd50 ^ (uint)&stack0xffffffe0;
  ExceptionList = &local_c;
  uVar4 = param_2._0_2_;
  local_4 = 0;
  if (*unaff_EDI < 0xb88009) {
    FUN_008e3c18(&local_14);
    local_4._0_1_ = 2;
    FUN_008e3908(unaff_EDI);
    piVar2 = (int *)unaff_EDI[0x24];
    piVar3 = (int *)unaff_EDI[0x23];
    param_2 = local_14 + 1;
    pcVar6 = local_14;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_008fa848(*piVar2 * 100 + unaff_EDI[0x22],local_14,pcVar6 + (1 - (int)param_2));
    *(undefined2 *)(*piVar2 * 100 + 0x60 + unaff_EDI[0x22]) = uVar4;
    *piVar2 = (*piVar2 + 1) % 0x96;
    *piVar3 = (*piVar3 + 1) % 0x96;
    piVar2 = (int *)unaff_EDI[0x27];
    piVar3 = (int *)unaff_EDI[0x26];
    param_2 = local_14 + 1;
    pcVar6 = local_14;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_008fa848(*piVar2 * 100 + unaff_EDI[0x25],local_14,pcVar6 + (1 - (int)param_2));
    *(undefined2 *)(*piVar2 * 100 + 0x60 + unaff_EDI[0x25]) = uVar4;
    *piVar2 = (*piVar2 + 1) % 0x96;
    *piVar3 = (*piVar3 + 1) % 0x96;
  }
  else {
    FUN_008e3c18(&param_2);
    local_4._0_1_ = 1;
    FUN_008e3908(unaff_EDI);
    piVar2 = (int *)unaff_EDI[0x24];
    piVar3 = (int *)unaff_EDI[0x23];
    local_10 = param_2 + 1;
    pcVar6 = param_2;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_008fa848(*piVar2 * 0x126 + unaff_EDI[0x22],param_2,pcVar6 + (1 - (int)local_10),uVar5);
    *(undefined2 *)(*piVar2 * 0x126 + 0x60 + unaff_EDI[0x22]) = uVar4;
    *piVar2 = (*piVar2 + 1) % 0x96;
    *piVar3 = (*piVar3 + 1) % 0x96;
    piVar2 = (int *)unaff_EDI[0x27];
    piVar3 = (int *)unaff_EDI[0x26];
    local_10 = param_2 + 1;
    pcVar6 = param_2;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_008fa848(*piVar2 * 0x126 + unaff_EDI[0x25],param_2,pcVar6 + (1 - (int)local_10),uVar5);
    *(undefined2 *)(*piVar2 * 0x126 + 0x60 + unaff_EDI[0x25]) = uVar4;
    *piVar2 = (*piVar2 + 1) % 0x96;
    *piVar3 = (*piVar3 + 1) % 0x96;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_008e3c88();
  local_4 = 0xffffffff;
  FUN_008e3c88();
  ExceptionList = local_c;
  return;
}



/* ===== 8e3908  FUN_008e3908  size=142 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e3908(int param_1)

{
  char *_Str;
  int iVar1;
  size_t sVar2;
  CSimpleStringT<char,0> *unaff_ESI;
  
  iVar1 = (*_DAT_1003b25c)(**(undefined4 **)(param_1 + 0x34),0);
  if ((int)(1U - *(int *)(*(int *)unaff_ESI + -4) | *(int *)(*(int *)unaff_ESI + -8) - iVar1) < 0) {
    ATL::CSimpleStringT<char,0>::PrepareWrite2(unaff_ESI,iVar1);
  }
  (*_DAT_1003b25c)(**(undefined4 **)(param_1 + 0x34),0);
  _Str = *(char **)unaff_ESI;
  sVar2 = 0;
  if (_Str != (char *)0x0) {
    sVar2 = _strnlen(_Str,*(size_t *)(_Str + -8));
    if ((int)sVar2 < 0) goto LAB_008e398c;
  }
  if ((int)sVar2 <= *(int *)(*(int *)unaff_ESI + -8)) {
    *(size_t *)(*(int *)unaff_ESI + -0xc) = sVar2;
    *(undefined1 *)(sVar2 + *(int *)unaff_ESI) = 0;
    return;
  }
LAB_008e398c:
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8e3998  FUN_008e3998  size=136 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e3998(int param_1)

{
  wchar_t *_Src;
  int iVar1;
  size_t sVar2;
  int *unaff_ESI;
  
  iVar1 = (*_DAT_1003b29c)(**(undefined4 **)(param_1 + 0x34),0);
  if ((int)(1U - *(int *)(*unaff_ESI + -4) | *(int *)(*unaff_ESI + -8) - iVar1) < 0) {
    FUN_008d5dd8(iVar1);
  }
  (*_DAT_1003b29c)(**(undefined4 **)(param_1 + 0x34),0);
  _Src = (wchar_t *)*unaff_ESI;
  sVar2 = 0;
  if (_Src != (wchar_t *)0x0) {
    sVar2 = _wcsnlen(_Src,*(size_t *)(_Src + -4));
    if ((int)sVar2 < 0) goto LAB_008e3a16;
  }
  if ((int)sVar2 <= *(int *)(*unaff_ESI + -8)) {
    *(size_t *)(*unaff_ESI + -0xc) = sVar2;
    *(undefined2 *)(*unaff_ESI + sVar2 * 2) = 0;
    return;
  }
LAB_008e3a16:
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8e3a28  FUN_008e3a28  size=54 ===== */

int __thiscall FUN_008e3a28(int *param_1,wchar_t param_2,int param_3)

{
  wchar_t *pwVar1;
  
  if ((-1 < param_3) && (param_3 < *(int *)(*param_1 + -0xc))) {
    pwVar1 = _wcschr((wchar_t *)(*param_1 + param_3 * 2),param_2);
    if (pwVar1 != (wchar_t *)0x0) {
      return (int)pwVar1 - *param_1 >> 1;
    }
  }
  return -1;
}



/* ===== 8e3a68  FUN_008e3a68  size=221 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008e3a68(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038be9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_4 < 0) {
    param_4 = 0;
  }
  if (0x7fffffff - param_3 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80070057,_DAT_1004bd50 ^ (uint)&stack0xffffffe4);
  }
  iVar1 = *(int *)(*param_1 + -0xc);
  if (iVar1 < param_3 + param_4) {
    param_4 = iVar1 - param_3;
  }
  if (iVar1 < param_3) {
    param_4 = 0;
  }
  if ((param_3 == 0) && (param_4 == iVar1)) {
    FUN_008d7f58(param_1);
    ExceptionList = local_c;
    return param_2;
  }
  piVar2 = *(int **)(*param_1 + -0x10);
  if ((piVar2 == (int *)0x0) || (iVar1 = (**(code **)(*piVar2 + 0x10))(), iVar1 == 0)) {
    piVar2 = (int *)FUN_008edf50();
    iVar1 = (**(code **)(*piVar2 + 0x10))();
  }
  FUN_008d8038(*param_1 + param_3 * 2,param_4,iVar1);
  ExceptionList = local_c;
  return param_2;
}



/* ===== 8e3b48  operator==  size=85 ===== */

/* Library Function - Single Match
    bool __cdecl ATL::operator==(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsOS<wchar_t> > > const &,wchar_t const *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

bool __cdecl
ATL::operator==(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> *param_1,
               wchar_t *param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  bool bVar3;
  
  if (param_2 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  pwVar2 = *(wchar_t **)param_1;
  while( true ) {
    wVar1 = *pwVar2;
    bVar3 = (ushort)wVar1 < (ushort)*param_2;
    if (wVar1 != *param_2) break;
    if (wVar1 == L'\0') {
      return true;
    }
    wVar1 = pwVar2[1];
    bVar3 = (ushort)wVar1 < (ushort)param_2[1];
    if (wVar1 != param_2[1]) break;
    pwVar2 = pwVar2 + 2;
    param_2 = param_2 + 2;
    if (wVar1 == L'\0') {
      return true;
    }
  }
  return 1 - bVar3 == (uint)(bVar3 != 0);
}



/* ===== 8e3ba8  FUN_008e3ba8  size=108 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e3ba8(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x10038542;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1[3] != 0) {
    FUN_008e658d(param_1[3],uVar1);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_4 = 0xffffffff;
  FUN_008e658d(*param_1,uVar1);
  ExceptionList = local_c;
  return;
}



/* ===== 8e3c18  FUN_008e3c18  size=106 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_008e3c18(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  uStack_8 = 0x10038508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008edf50(_DAT_1004bd50 ^ (uint)&stack0xfffffff0);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  *param_1 = iVar2 + 0x10;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e3c88  FUN_008e3c88  size=91 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e3c88(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x100384d8;
  local_c = ExceptionList;
  uVar3 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_4 = 0xffffffff;
  puVar4 = (undefined4 *)(*param_1 + -0x10);
  piVar1 = (int *)(*param_1 + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    local_10 = param_1;
    (**(code **)(*(int *)*puVar4 + 4))(puVar4,uVar3);
  }
  ExceptionList = local_c;
  return;
}



/* ===== 8e3ce8  FUN_008e3ce8  size=107 ===== */

undefined4 FUN_008e3ce8(void)

{
  int iVar1;
  errno_t eVar2;
  CSimpleStringT<char,0> *unaff_EBX;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)unaff_EBX;
  iVar3 = *(int *)(iVar1 + -0xc);
  iVar4 = 1;
  if ((0 < iVar3) || (iVar4 = iVar3, 0 < iVar3)) {
    iVar3 = iVar3 - iVar4;
    if (1 < *(int *)(iVar1 + -4)) {
      ATL::CSimpleStringT<char,0>::Fork(unaff_EBX,*(int *)(iVar1 + -0xc));
    }
    eVar2 = _memmove_s(*(void **)unaff_EBX,iVar3 + 1U,(void *)((int)*(void **)unaff_EBX + iVar4),
                       iVar3 + 1U);
    FUN_008d5a08(eVar2);
    if ((iVar3 < 0) || (*(int *)(*(int *)unaff_EBX + -8) < iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_008d5e78(0x80070057);
    }
    *(int *)(*(int *)unaff_EBX + -0xc) = iVar3;
    *(undefined1 *)(iVar3 + *(int *)unaff_EBX) = 0;
  }
  return *(undefined4 *)(*(int *)unaff_EBX + -0xc);
}



/* ===== 8e3d58  FUN_008e3d58  size=149 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CSimpleStringT<char,0> * FUN_008e3d58(CSimpleStringT<char,0> *param_1)

{
  IAtlStringMgr *pIVar1;
  int *piVar2;
  int *unaff_EDI;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038751;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (1 < *(int *)(*unaff_EDI + -0xc)) {
    piVar2 = *(int **)(*unaff_EDI + -0x10);
    if ((piVar2 == (int *)0x0) ||
       (pIVar1 = (IAtlStringMgr *)
                 (**(code **)(*piVar2 + 0x10))(_DAT_1004bd50 ^ (uint)&stack0xffffffec),
       pIVar1 == (IAtlStringMgr *)0x0)) {
      piVar2 = (int *)FUN_008edf50();
      pIVar1 = (IAtlStringMgr *)(**(code **)(*piVar2 + 0x10))();
    }
    ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>(param_1,(char *)*unaff_EDI,1,pIVar1);
    ExceptionList = local_c;
    return param_1;
  }
  FUN_008e3e78(param_1,unaff_EDI);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e3df8  FUN_008e3df8  size=25 ===== */

undefined4 FUN_008e3df8(char param_1)

{
  undefined4 *in_EAX;
  
  if ((*(int *)((char *)*in_EAX + -0xc) == 1) && (*(char *)*in_EAX == param_1)) {
    return 1;
  }
  return 0;
}



/* ===== 8e3e18  FUN_008e3e18  size=73 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e3e18(undefined4 *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x100384a8;
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  ExceptionList = &local_c;
  FUN_008e658d(*param_1,_DAT_1004bd50 ^ (uint)&local_c);
  ExceptionList = local_c;
  return;
}



/* ===== 8e3e78  FUN_008e3e78  size=89 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_008e3e78(undefined4 *param_1,int *param_2)

{
  CStringData *pCVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pCVar1 = ATL::CSimpleStringT<char,0>::CloneData((CStringData *)(*param_2 + -0x10));
  *param_1 = pCVar1 + 0x10;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e3ef8  CSimpleStringT<char,0>  size=112 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>(char const *,int,struct
   ATL::IAtlStringMgr *)
   
   Library: Visual Studio 2008 Release */

CSimpleStringT<char,0> * __thiscall
ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>
          (CSimpleStringT<char,0> *this,char *param_1,int param_2,IAtlStringMgr *param_3)

{
  int iVar1;
  
  if (param_3 == (IAtlStringMgr *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80004005);
  }
  if ((param_1 != (char *)0x0) || (param_2 == 0)) {
    iVar1 = (*(code *)**(undefined4 **)param_3)(param_2,1);
    if (iVar1 == 0) {
      iVar1 = FUN_008e4038();
    }
    *(int *)this = iVar1 + 0x10;
    if ((-1 < param_2) && (param_2 <= *(int *)(iVar1 + 8))) {
      *(int *)(iVar1 + 4) = param_2;
      *(undefined1 *)(param_2 + *(int *)this) = 0;
      _memcpy_s(*(void **)this,param_2,param_1,param_2);
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x80070057);
}



/* ===== 8e3f68  Fork  size=121 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::Fork(int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::Fork(CSimpleStringT<char,0> *this,int param_1)

{
  int *piVar1;
  void *_Src;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_EBP;
  undefined4 *puVar5;
  
  _Src = *(void **)this;
  iVar2 = *(int *)((int)_Src + -0xc);
  puVar5 = (undefined4 *)((int)_Src + -0x10);
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 0x10))();
  iVar4 = (**(code **)*puVar3)(param_1,1);
  if (iVar4 == 0) {
    FUN_008e4038();
  }
  if (iVar2 < param_1) {
    param_1 = iVar2;
  }
  _memcpy_s((void *)(iVar4 + 0x10),param_1 + 1U,_Src,param_1 + 1U);
  *(int *)(iVar4 + 4) = iVar2;
  piVar1 = (int *)((int)_Src + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1 || iVar2 + -1 < 0) {
    (**(code **)(*(int *)*puVar5 + 4))(puVar5);
  }
  *unaff_EBP = (void *)(iVar4 + 0x10);
  return;
}



/* ===== 8e3fe8  PrepareWrite2  size=76 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 < *(int *)(iVar1 + -0xc)) {
    param_1 = *(int *)(iVar1 + -0xc);
  }
  if (1 < *(int *)(iVar1 + -4)) {
    Fork(this,param_1);
    return;
  }
  iVar1 = *(int *)(iVar1 + -8);
  if (iVar1 < param_1) {
    if (iVar1 < 0x401) {
      iVar1 = iVar1 * 2;
    }
    else {
      iVar1 = iVar1 + 0x400;
    }
    if (iVar1 < param_1) {
      iVar1 = param_1;
    }
    Reallocate(this,iVar1);
    return;
  }
  return;
}



/* ===== 8e4038  FUN_008e4038  size=10 ===== */

void FUN_008e4038(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(0x8007000e);
}



/* ===== 8e4048  Reallocate  size=55 ===== */

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if ((*(int *)(iVar1 + -8) < param_1) && (0 < param_1)) {
    iVar1 = (**(code **)(**(int **)(iVar1 + -0x10) + 8))(iVar1 + -0x10,param_1,1);
    if (iVar1 != 0) goto LAB_008e4076;
  }
  iVar1 = FUN_008e4038();
LAB_008e4076:
  *(int *)this = iVar1 + 0x10;
  return;
}



/* ===== 8e4088  CloneData  size=102 ===== */

/* Library Function - Single Match
    private: static struct ATL::CStringData * __cdecl ATL::CSimpleStringT<char,0>::CloneData(struct
   ATL::CStringData *)
   
   Library: Visual Studio 2008 Release */

CStringData * __cdecl ATL::CSimpleStringT<char,0>::CloneData(CStringData *param_1)

{
  undefined4 *puVar1;
  CStringData *pCVar2;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)param_1 + 0x10))();
  if ((-1 < *(int *)(param_1 + 0xc)) && (puVar1 == *(undefined4 **)param_1)) {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    UNLOCK();
    return param_1;
  }
  pCVar2 = (CStringData *)(**(code **)*puVar1)(*(undefined4 *)(param_1 + 4),1);
  if (pCVar2 == (CStringData *)0x0) {
    FUN_008e4038();
  }
  *(undefined4 *)(pCVar2 + 4) = *(undefined4 *)(param_1 + 4);
  _memcpy_s(pCVar2 + 0x10,*(int *)(param_1 + 4) + 1U,param_1 + 0x10,*(int *)(param_1 + 4) + 1U);
  return pCVar2;
}



/* ===== 8e40f8  FUN_008e40f8  size=93 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

exception * __fastcall FUN_008e40f8(exception *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038248;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::exception::exception(param_1,(char **)&stack0x00000004);
  *(undefined4 *)param_1 = 0x1003f948;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e4158  FUN_008e4158  size=72 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e4158(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x10038218;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  *param_1 = 0x1003f948;
  local_4 = 0xffffffff;
  local_10 = param_1;
  FUN_008f713b(uVar1);
  ExceptionList = local_c;
  return;
}



/* ===== 8e41a8  FUN_008e41a8  size=96 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_008e41a8(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x10038248;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = 0x1003f948;
  local_4 = 0xffffffff;
  FUN_008f713b(uVar1);
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e4208  FUN_008e4208  size=57 ===== */

int __thiscall FUN_008e4208(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_008e4358(param_2,(int)pcVar2 - (int)(param_2 + 1));
  return param_1;
}



/* ===== 8e4248  FUN_008e4248  size=38 ===== */

void __fastcall FUN_008e4248(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
    FUN_008e658d(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



/* ===== 8e4278  FUN_008e4278  size=218 ===== */

int __thiscall FUN_008e4278(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *_Dst;
  undefined4 *puVar1;
  uint _MaxCount;
  
  if (*(uint *)(param_2 + 0x14) < param_3) {
    FUN_0090b4c5();
  }
  _MaxCount = *(int *)(param_2 + 0x14) - param_3;
  if (param_4 < _MaxCount) {
    _MaxCount = param_4;
  }
  if (param_1 != param_2) {
    if (_MaxCount == 0xffffffff) {
      FUN_0090b48d();
    }
    if (*(uint *)(param_1 + 0x18) < _MaxCount) {
      FUN_008e44c8(_MaxCount,*(undefined4 *)(param_1 + 0x14));
    }
    else if (_MaxCount == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        *(undefined1 *)(param_1 + 4) = 0;
        return param_1;
      }
      **(undefined1 **)(param_1 + 4) = 0;
      return param_1;
    }
    if (_MaxCount != 0) {
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 4);
      }
      puVar1 = (undefined4 *)(param_1 + 4);
      _Dst = puVar1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        _Dst = (undefined4 *)*puVar1;
      }
      _memcpy_s(_Dst,*(uint *)(param_1 + 0x18),(void *)(param_2 + param_3),_MaxCount);
      *(uint *)(param_1 + 0x14) = _MaxCount;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar1 = (undefined4 *)*puVar1;
      }
      *(undefined1 *)((int)puVar1 + _MaxCount) = 0;
    }
    return param_1;
  }
  FUN_008e4438(_MaxCount + param_3,0xffffffff);
  FUN_008e4438(0,param_3);
  return param_1;
}



/* ===== 8e4358  FUN_008e4358  size=214 ===== */

int __thiscall FUN_008e4358(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x18);
    puVar2 = (undefined4 *)(param_1 + 4);
    puVar4 = puVar2;
    if (0xf < uVar1) {
      puVar4 = (undefined4 *)*puVar2;
    }
    if (puVar4 <= param_2) {
      puVar4 = puVar2;
      if (0xf < uVar1) {
        puVar4 = (undefined4 *)*puVar2;
      }
      if (param_2 < (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar4)) {
        if (0xf < uVar1) {
          puVar2 = (undefined4 *)*puVar2;
        }
        iVar3 = FUN_008e4278(param_1,(int)param_2 - (int)puVar2,param_3);
        return iVar3;
      }
    }
  }
  if (param_3 == 0xffffffff) {
    FUN_0090b48d();
  }
  if (*(uint *)(param_1 + 0x18) < param_3) {
    FUN_008e44c8(param_3,*(undefined4 *)(param_1 + 0x14));
  }
  else if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      *(undefined1 *)(param_1 + 4) = 0;
      return param_1;
    }
    **(undefined1 **)(param_1 + 4) = 0;
    return param_1;
  }
  if (param_3 != 0) {
    puVar2 = (undefined4 *)(param_1 + 4);
    puVar4 = puVar2;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar4 = (undefined4 *)*puVar2;
    }
    _memcpy_s(puVar4,*(uint *)(param_1 + 0x18),param_2,param_3);
    *(uint *)(param_1 + 0x14) = param_3;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar2 = (undefined4 *)*puVar2;
    }
    *(undefined1 *)((int)puVar2 + param_3) = 0;
  }
  return param_1;
}



/* ===== 8e4438  FUN_008e4438  size=131 ===== */

int __thiscall FUN_008e4438(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = (uint)param_2;
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_0090b4c5();
  }
  uVar2 = *(int *)(param_1 + 0x14) - (int)param_2;
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  if (param_3 != 0) {
    puVar5 = (undefined4 *)(param_1 + 4);
    puVar4 = puVar5;
    param_2 = puVar5;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar4 = (undefined4 *)*puVar5;
      param_2 = (undefined4 *)*puVar5;
    }
    _memmove_s((void *)((int)puVar4 + uVar1),*(uint *)(param_1 + 0x18) - uVar1,
               (void *)((int)param_2 + param_3 + uVar1),uVar2 - param_3);
    iVar3 = *(int *)(param_1 + 0x14) - param_3;
    *(int *)(param_1 + 0x14) = iVar3;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    *(undefined1 *)(iVar3 + (int)puVar5) = 0;
  }
  return param_1;
}



/* ===== 8e44c8  FUN_008e44c8  size=236 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008e44c8(int param_1,uint param_2,rsize_t param_3)

{
  uint uVar1;
  undefined4 *_Dst;
  void *_Src;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10038710;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_2 | 0xf;
  if (uVar4 != 0xffffffff) {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar3 = uVar1 >> 1;
    param_2 = uVar4;
    if ((uVar4 / 3 < uVar3) && (uVar1 <= -uVar3 - 2)) {
      param_2 = uVar3 + uVar1;
    }
  }
  local_8 = 0;
  _Dst = (undefined4 *)FUN_008e4618(param_2 + 1);
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      _Src = (void *)(param_1 + 4);
    }
    else {
      _Src = *(void **)(param_1 + 4);
    }
    _memcpy_s(_Dst,param_2 + 1,_Src,param_3);
  }
  if (0xf < *(uint *)(param_1 + 0x18)) {
    FUN_008e658d(*(undefined4 *)(param_1 + 4));
  }
  puVar2 = (undefined4 *)(param_1 + 4);
  *(undefined1 *)puVar2 = 0;
  *puVar2 = _Dst;
  *(uint *)(param_1 + 0x18) = param_2;
  *(rsize_t *)(param_1 + 0x14) = param_3;
  if (0xf < param_2) {
    puVar2 = _Dst;
  }
  *(undefined1 *)((int)puVar2 + param_3) = 0;
  ExceptionList = local_10;
  return;
}



/* ===== 8e4618  FUN_008e4618  size=66 ===== */

void FUN_008e4618(uint param_1)

{
  undefined1 local_c [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((int)(0xffffffff / (ulonglong)param_1) == 0) {
    FUN_008e40f8(0);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_c,0x100470d8);
  }
  operator_new(param_1);
  return;
}



/* ===== 8e4668  FUN_008e4668  size=93 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

exception * __thiscall FUN_008e4668(exception *param_1,exception *param_2)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038248;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::exception::exception(param_1,param_2);
  *(undefined4 *)param_1 = 0x1003f948;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e46c8  FUN_008e46c8  size=107 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e46c8(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *in_EAX;
  int iVar4;
  int iVar5;
  
  pbVar3 = _DAT_1006b760;
  iVar4 = _DAT_1006b75c;
  iVar5 = _DAT_1006b75c;
  while (iVar2 = iVar5 + -1, 0 < iVar2) {
    pbVar3[iVar2] = pbVar3[iVar2] ^ pbVar3[iVar5 + -2];
    pbVar3[iVar2] = in_EAX[iVar2 % param_1] ^ pbVar3[iVar2];
    iVar5 = iVar2;
  }
  *pbVar3 = *pbVar3 ^ *in_EAX;
  iVar4 = iVar4 / 2;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      bVar1 = pbVar3[iVar5];
      pbVar3[iVar5] = pbVar3[iVar5 + iVar4];
      pbVar3[iVar5 + iVar4] = bVar1;
      iVar5 = iVar5 + 2;
    } while (iVar5 < iVar4);
  }
  return;
}



/* ===== 8e4808  FUN_008e4808  size=115 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_008e4808(undefined4 *param_1,undefined4 param_2)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100386f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008f707a(_DAT_1004bd50 ^ (uint)&stack0xffffffec);
  local_4 = 0;
  *param_1 = 0x1003f954;
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_008e4278(param_2,0,0xffffffff);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e4888  FUN_008e4888  size=122 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e4888(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x100386f3;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = 0x1003f954;
  local_4 = 0;
  if (0xf < (uint)param_1[9]) {
    FUN_008e658d(param_1[4],uVar1);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_4 = 0xffffffff;
  FUN_008f713b();
  ExceptionList = local_c;
  return;
}



/* ===== 8e4918  FUN_008e4918  size=30 ===== */

undefined4 __thiscall FUN_008e4918(undefined4 param_1,byte param_2)

{
  FUN_008e4888();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8e4938  FUN_008e4938  size=93 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_008e4938(undefined4 *param_1,undefined4 param_2)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100387a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008e4808(param_2);
  *param_1 = 0x1003f960;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e4998  FUN_008e4998  size=72 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e4998(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *local_10;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x100387d8;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&local_10;
  ExceptionList = &local_c;
  *param_1 = 0x1003f960;
  local_4 = 0xffffffff;
  local_10 = param_1;
  FUN_008e4888(uVar1);
  ExceptionList = local_c;
  return;
}



/* ===== 8e49e8  FUN_008e49e8  size=96 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_008e49e8(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x100387a8;
  local_c = ExceptionList;
  uVar1 = _DAT_1004bd50 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = 0x1003f960;
  local_4 = 0xffffffff;
  FUN_008e4888(uVar1);
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e4a48  FUN_008e4a48  size=234 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_008e4a48(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 local_19;
  undefined1 local_18 [12];
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038cba;
  local_c = ExceptionList;
  uVar3 = _DAT_1004bd50 ^ (uint)&stack0xffffffdc;
  ExceptionList = &local_c;
  FUN_008e4bf8(param_1);
  local_4 = 0;
  FUN_008e4c68(uVar3);
  puVar1 = (undefined1 *)param_1[3];
  local_19 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_1[5] - (int)puVar1;
  }
  puVar2 = (undefined1 *)param_1[4];
  if ((uint)((int)puVar2 - (int)puVar1) < uVar3) {
    *puVar2 = 0;
    param_1[4] = puVar2 + 1;
  }
  else {
    if (puVar2 < puVar1) {
      FUN_008f7ae6();
    }
    FUN_008e4d88(local_18,&local_19,*param_1,puVar2);
  }
  puVar1 = (undefined1 *)param_1[3];
  local_19 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_1[5] - (int)puVar1;
  }
  puVar2 = (undefined1 *)param_1[4];
  if ((uint)((int)puVar2 - (int)puVar1) < uVar3) {
    *puVar2 = 0;
    param_1[4] = puVar2 + 1;
  }
  else {
    if (puVar2 < puVar1) {
      FUN_008f7ae6();
    }
    FUN_008e4d88(local_18,&local_19,*param_1,puVar2);
  }
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e4b38  FUN_008e4b38  size=178 ===== */

void FUN_008e4b38(void)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *in_EAX;
  uint uVar5;
  undefined4 *unaff_ESI;
  char local_d;
  undefined1 local_c [12];
  
  local_d = *in_EAX;
  while (local_d != '\0') {
    pcVar1 = (char *)unaff_ESI[3];
    if (pcVar1 == (char *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = unaff_ESI[5] - (int)pcVar1;
    }
    pcVar2 = (char *)unaff_ESI[4];
    if ((uint)((int)pcVar2 - (int)pcVar1) < uVar5) {
      *pcVar2 = local_d;
      unaff_ESI[4] = pcVar2 + 1;
    }
    else {
      if (pcVar2 < pcVar1) {
        FUN_008f7ae6();
      }
      FUN_008e4d88(local_c,&local_d,*unaff_ESI,pcVar2);
    }
    pcVar1 = in_EAX + 1;
    in_EAX = in_EAX + 1;
    local_d = *pcVar1;
  }
  puVar3 = (undefined1 *)unaff_ESI[3];
  local_d = '\0';
  if (puVar3 == (undefined1 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = unaff_ESI[5] - (int)puVar3;
  }
  puVar4 = (undefined1 *)unaff_ESI[4];
  if ((uint)((int)puVar4 - (int)puVar3) < uVar5) {
    *puVar4 = 0;
    unaff_ESI[4] = puVar4 + 1;
    return;
  }
  if (puVar4 < puVar3) {
    FUN_008f7ae6();
  }
  FUN_008e4d88(local_c,&local_d,*unaff_ESI,puVar4);
  return;
}



/* ===== 8e4bf8  FUN_008e4bf8  size=100 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e4bf8(int param_1)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038c72;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008e51f8();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e4c68  FUN_008e4c68  size=225 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e4c68(int param_1)

{
  uint uVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  rsize_t _DstSize;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10038c40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(param_1 + 0xc) == 0) ||
     ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) < 0x400)) {
    _Dst = operator_new(0x400);
    local_8 = 0;
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_008f7ae6();
    }
    iVar3 = FUN_008e4d68();
    _DstSize = uVar1 - (int)*(void **)(iVar3 + 4);
    if (_DstSize != 0) {
      _memmove_s(_Dst,_DstSize,*(void **)(iVar3 + 4),_DstSize);
    }
    local_8 = 0xffffffff;
    iVar3 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) {
      FUN_008e658d(iVar3);
    }
    *(int *)(param_1 + 0x14) = (int)_Dst + 0x400;
    *(int *)(param_1 + 0x10) = (iVar2 - iVar3) + (int)_Dst;
    *(void **)(param_1 + 0xc) = _Dst;
  }
  ExceptionList = local_10;
  return;
}



/* ===== 8e4d68  FUN_008e4d68  size=31 ===== */

void FUN_008e4d68(void)

{
  uint uVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  uVar1 = unaff_EDI[3];
  *unaff_ESI = 0;
  if ((uint)unaff_EDI[4] < uVar1) {
    FUN_008f7ae6();
  }
  *unaff_ESI = *unaff_EDI;
  unaff_ESI[1] = uVar1;
  return;
}



/* ===== 8e4d88  FUN_008e4d88  size=162 ===== */

void FUN_008e4d88(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = in_EAX[3];
  if (in_EAX[4] == uVar4) {
    iVar3 = 0;
  }
  else {
    if ((uint)in_EAX[4] < uVar4) {
      FUN_008f7ae6();
    }
    if ((param_3 == 0) || (param_3 != *in_EAX)) {
      FUN_008f7ae6();
    }
    iVar3 = param_4 - uVar4;
  }
  FUN_008e5008(param_3,param_4);
  uVar4 = in_EAX[3];
  if ((uint)in_EAX[4] < uVar4) {
    FUN_008f7ae6();
  }
  piVar1 = (int *)*in_EAX;
  if (piVar1 == (int *)0x0) {
    FUN_008f7ae6();
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1;
  }
  uVar4 = uVar4 + iVar3;
  if (uVar4 <= *(uint *)(iVar2 + 0x10)) {
    if (piVar1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar4) goto LAB_008e4e17;
  }
  FUN_008f7ae6();
LAB_008e4e17:
  param_1[1] = uVar4;
  *param_1 = (int)piVar1;
  return;
}



/* ===== 8e4e38  FUN_008e4e38  size=33 ===== */

undefined1 * FUN_008e4e38(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  
  puVar2 = param_1;
  for (iVar1 = unaff_ESI; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *unaff_EDI;
    puVar2 = puVar2 + 1;
  }
  return param_1 + unaff_ESI;
}



/* ===== 8e4e68  FUN_008e4e68  size=120 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e4e68(void)

{
  undefined1 local_50 [4];
  undefined1 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [10];
  void *local_c;
  undefined4 uStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038c20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = 0;
  FUN_008e4358(0x10043d08,0x12);
  local_4 = 0;
  FUN_008e4808(local_50);
  local_34[0] = 0x1003f960;
  local_4 = local_4 & 0xffffff00;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_34,0x10047130);
}



/* ===== 8e4ee8  FUN_008e4ee8  size=60 ===== */

void __fastcall FUN_008e4ee8(uint param_1)

{
  undefined1 local_c [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((int)(0xffffffff / (ulonglong)param_1) == 0) {
    FUN_008e40f8(0);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_c,0x100470d8);
  }
  operator_new(param_1);
  return;
}



/* ===== 8e4f28  FUN_008e4f28  size=93 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_008e4f28(undefined4 *param_1,undefined4 param_2)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x100387a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008e4f88(param_2);
  *param_1 = 0x1003f960;
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e4f88  FUN_008e4f88  size=121 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

exception * __thiscall FUN_008e4f88(exception *param_1,exception *param_2)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038783;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::exception::exception(param_1,param_2);
  local_4 = 0;
  *(undefined4 *)param_1 = 0x1003f954;
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x10] = (exception)0x0;
  FUN_008e4278(param_2 + 0xc,0,0xffffffff);
  ExceptionList = local_c;
  return param_1;
}



/* ===== 8e5008  FUN_008e5008  size=473 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e5008(undefined1 *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *extraout_ECX;
  undefined1 *puVar7;
  rsize_t rVar8;
  int local_20;
  undefined1 *local_1c;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10038c90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = *(int *)(param_2 + 0xc);
  if (iVar4 == 0) {
    local_1c = (undefined1 *)0x0;
  }
  else {
    local_1c = (undefined1 *)(*(int *)(param_2 + 0x14) - iVar4);
  }
  puVar2 = *(undefined1 **)(param_2 + 0x10);
  if (iVar4 - (int)puVar2 == 1) {
    iVar4 = FUN_008e4e68();
    local_1c = extraout_ECX;
  }
  puVar7 = puVar2 + (1 - iVar4);
  if (local_1c < puVar7) {
    if ((undefined1 *)(-1 - ((uint)local_1c >> 1)) < local_1c) {
      local_1c = (undefined1 *)0x0;
    }
    else {
      local_1c = local_1c + ((uint)local_1c >> 1);
    }
    if (local_1c < puVar7) {
      local_1c = puVar7;
    }
    iVar5 = FUN_008e4ee8();
    local_8 = 0;
    uVar6 = FUN_008e5268();
    FUN_008e4e38(uVar6);
    FUN_008e5268();
    local_8 = 0xffffffff;
    iVar4 = *(int *)(param_2 + 0xc);
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar4 != 0) {
      FUN_008e658d(iVar4);
    }
    *(undefined1 **)(param_2 + 0x14) = local_1c + iVar5;
    *(int *)(param_2 + 0x10) = iVar5 + (iVar3 - iVar4) + 1;
    *(int *)(param_2 + 0xc) = iVar5;
    ExceptionList = local_10;
    return;
  }
  if (puVar2 == param_4) {
    uVar1 = *param_1;
    rVar8 = (int)puVar2 - (int)param_4;
    if (rVar8 != 0) {
      _memmove_s(param_4 + 1,rVar8,param_4,rVar8);
    }
    local_8 = 2;
    FUN_008e4e38(*(undefined4 *)(param_2 + 0x10));
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
    puVar2 = (undefined1 *)(*(int *)(param_2 + 0x10) + -1);
    if (param_4 != puVar2) {
      do {
        *param_4 = uVar1;
        param_4 = param_4 + 1;
      } while (param_4 != puVar2);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,*param_1);
    rVar8 = (int)puVar2 - (int)(puVar2 + -1);
    if (rVar8 != 0) {
      _memmove_s(puVar2,rVar8,puVar2 + -1,rVar8);
    }
    *(undefined1 **)(param_2 + 0x10) = puVar2 + rVar8;
    puVar7 = puVar2 + (-1 - (int)param_4);
    if (0 < (int)puVar7) {
      _memmove_s(puVar2 + -(int)puVar7,(rsize_t)puVar7,param_4,(rsize_t)puVar7);
    }
    if (param_4 != param_4 + 1) {
      _memset(param_4,local_20,(int)(param_4 + 1) - (int)param_4);
    }
  }
  ExceptionList = local_10;
  return;
}



/* ===== 8e51f8  FUN_008e51f8  size=101 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e51f8(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  uStack_8 = 0x10038481;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (void *)0x0;
  }
  else {
    *puVar1 = unaff_ESI;
  }
  *unaff_ESI = puVar1;
  ExceptionList = local_c;
  return;
}



/* ===== 8e5268  FUN_008e5268  size=24 ===== */

int __fastcall FUN_008e5268(void *param_1,void *param_2)

{
  int in_EAX;
  rsize_t _DstSize;
  
  _DstSize = in_EAX - (int)param_2;
  if (_DstSize != 0) {
    _memmove_s(param_1,_DstSize,param_2,_DstSize);
  }
  return _DstSize + (int)param_1;
}



/* ===== 8e5288  FUN_008e5288  size=180 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_008e5288(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint uStack_48;
  undefined1 local_38 [4];
  short *local_34;
  undefined1 *local_1c;
  void *local_14;
  undefined4 uStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  uStack_10 = 0x10024460;
  local_14 = ExceptionList;
  local_c = _DAT_1004bd50 ^ 0x10047160;
  uStack_48 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_48;
  ExceptionList = &local_14;
  piVar1 = (int *)(*_DAT_1003b224)(param_1,local_38,0x1c);
  if ((((*local_34 == 0x5a4d) &&
       (piVar1 = (int *)(*(int *)(local_34 + 0x1e) + (int)local_34), *piVar1 == 0x4550)) &&
      ((int *)(piVar1[0x36] + (int)local_34) <= param_2)) &&
     (piVar1 = (int *)(piVar1[0x37] + piVar1[0x36] + (int)local_34), param_2 < piVar1)) {
    ExceptionList = local_14;
    return CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  ExceptionList = local_14;
  return (uint)piVar1 & 0xffffff00;
}



/* ===== 8e5348  FUN_008e5348  size=34 ===== */

void * __fastcall FUN_008e5348(void *param_1)

{
  void *in_EAX;
  
  if (param_1 < in_EAX) {
    _memset(param_1,0xcc,(int)in_EAX - (int)param_1);
    param_1 = (void *)((int)param_1 + ((int)in_EAX - (int)param_1));
  }
  return param_1;
}



/* ===== 8e5378  FUN_008e5378  size=77 ===== */

undefined4 __fastcall FUN_008e5378(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (((((cVar1 != -0x17) && (cVar1 != -0x20)) && (cVar1 != -0x3e)) &&
      (((cVar1 != -0x3d && (cVar1 != -0x34)) && ((cVar1 != -1 || (param_1[1] != '%')))))) &&
     ((((cVar1 != '&' && (cVar1 != '.')) &&
       ((cVar1 != '6' && (((cVar1 != -0x1d && (cVar1 != 'd')) && (cVar1 != 'e')))))) ||
      ((param_1[1] != -1 || (param_1[2] != '%')))))) {
    return 0;
  }
  return 1;
}



/* ===== 8e53c8  FUN_008e53c8  size=45 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e53c8(void)

{
  int iVar1;
  code *pcVar2;
  undefined1 local_4 [4];
  
  pcVar2 = _DAT_1003b288;
  for (iVar1 = _DAT_1006bdc8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    (*pcVar2)(iVar1,0x10000,0x40,local_4);
  }
  return;
}



/* ===== 8e53f8  FUN_008e53f8  size=45 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e53f8(void)

{
  int iVar1;
  code *pcVar2;
  undefined1 local_4 [4];
  
  pcVar2 = _DAT_1003b288;
  for (iVar1 = _DAT_1006bdc8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    (*pcVar2)(iVar1,0x10000,0x20,local_4);
  }
  return;
}



/* ===== 8e5428  FUN_008e5428  size=537 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_008e5428(void)

{
  code *pcVar1;
  code *pcVar2;
  uint in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *apuStack_38 [3];
  uint uStack_2c;
  int iStack_28;
  undefined1 local_1c [4];
  int iStack_18;
  uint uStack_10;
  int iStack_c;
  
  pcVar2 = _DAT_1003b224;
  pcVar1 = _DAT_1003b220;
  if (in_EAX < 0x7ff80001) {
    local_3c = (undefined4 *)0x10000;
  }
  else {
    local_3c = (undefined4 *)(in_EAX + 0x80080000);
  }
  if (in_EAX < 0x80000000) {
    local_40 = (undefined4 *)(in_EAX + 0x7ff80000);
  }
  else {
    local_40 = (undefined4 *)0xfff80000;
  }
  if (_DAT_1006bdcc == (undefined4 *)0x0) {
    if (_DAT_1006bdc8 == (undefined4 *)0x0) goto LAB_008e549e;
    _DAT_1006bdcc = _DAT_1006bdc8;
  }
  puVar6 = (undefined4 *)_DAT_1006bdcc[2];
  if (((puVar6 == (undefined4 *)0x0) || (puVar6 < local_3c)) ||
     (puVar7 = _DAT_1006bdcc, local_40 < puVar6)) {
LAB_008e549e:
    _DAT_1006bdcc = _DAT_1006bdc8;
    if (_DAT_1006bdc8 != (undefined4 *)0x0) {
      puVar7 = _DAT_1006bdc8;
      if (_DAT_1006bdc8 == (undefined4 *)0x0) goto LAB_008e54c0;
      do {
        puVar6 = (undefined4 *)puVar7[2];
        if (((puVar6 != (undefined4 *)0x0) && (local_3c <= puVar6)) &&
           (_DAT_1006bdcc = puVar7, puVar6 <= local_40)) goto LAB_008e5617;
LAB_008e54c0:
        puVar7 = (undefined4 *)puVar7[1];
        _DAT_1006bdcc = puVar7;
      } while (puVar7 != (undefined4 *)0x0);
    }
    puVar6 = (undefined4 *)(in_EAX - (in_EAX & 0xffff));
    puVar7 = puVar6;
    while (local_3c < puVar7) {
      if (puVar7 + -0x1c000000 < (undefined4 *)0x10000001) {
        puVar7 = (undefined4 *)0x6fff0000;
      }
      iVar3 = (*pcVar2)(puVar7,local_1c,0x1c);
      if (iVar3 == 0) break;
      if ((iStack_c == 0x10000) && (0xffff < uStack_10)) {
        puVar7 = (undefined4 *)(*pcVar1)(puVar7,0x10000,0x3000,0x40);
        _DAT_1006bdcc = (undefined4 *)0x0;
        if (puVar7 != (undefined4 *)0x0) goto LAB_008e55cf;
        break;
      }
      puVar7 = (undefined4 *)(iStack_18 + -0x10000);
    }
    do {
      if (local_40 <= puVar6) {
        return (undefined4 *)0x0;
      }
      if (puVar6 + -0x1c000000 < (undefined4 *)0x10000001) {
        puVar6 = (undefined4 *)0x80010000;
      }
      iVar3 = (*pcVar2)(puVar6,apuStack_38,0x1c);
      if (iVar3 == 0) {
        return (undefined4 *)0x0;
      }
      if ((iStack_28 == 0x10000) && (0xffff < uStack_2c)) {
        if (((uint)puVar6 & 0xffff) != 0) {
          iVar3 = 0x10000 - ((uint)puVar6 & 0xffff);
          uStack_2c = uStack_2c - iVar3;
          puVar6 = (undefined4 *)((int)apuStack_38[0] + iVar3);
          apuStack_38[0] = puVar6;
        }
        puVar7 = (undefined4 *)(*pcVar1)(puVar6,0x10000,0x3000,0x40);
        _DAT_1006bdcc = puVar7;
        if (puVar7 != (undefined4 *)0x0) goto LAB_008e55cf;
      }
      puVar6 = (undefined4 *)((int)apuStack_38[0] + uStack_2c);
    } while( true );
  }
LAB_008e5617:
  puVar6 = (undefined4 *)puVar7[2];
  if ((local_3c <= puVar6) && (puVar6 <= local_40)) {
    puVar7[2] = puVar6[6];
    *puVar6 = 0xcccccccc;
    puVar6[1] = 0xcccccccc;
    puVar6[2] = 0xcccccccc;
    puVar6[3] = 0xcccccccc;
    puVar6[4] = 0xcccccccc;
    puVar6[5] = 0xcccccccc;
    puVar6[6] = 0xcccccccc;
    puVar6[7] = 0xcccccccc;
    return puVar6;
  }
  return (undefined4 *)0x0;
LAB_008e55cf:
  _DAT_1006bdcc = puVar7;
  puVar7[1] = _DAT_1006bdc8;
  *puVar7 = 0x52727464;
  puVar7[2] = 0;
  iVar3 = 0x7fd;
  puVar6 = puVar7 + 0x3ff8;
  puVar5 = (undefined4 *)0x0;
  _DAT_1006bdc8 = puVar7;
  do {
    puVar4 = puVar6;
    puVar4[6] = puVar5;
    iVar3 = iVar3 + -1;
    puVar6 = puVar4 + -8;
    puVar5 = puVar4;
  } while (iVar3 != 0);
  puVar7[2] = puVar4;
  goto LAB_008e5617;
}



/* ===== 8e5658  FUN_008e5658  size=43 ===== */

void FUN_008e5658(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[6] = *(undefined4 *)(((uint)in_EAX & 0xffff0000) + 8);
  *(undefined4 **)(((uint)in_EAX & 0xffff0000) + 8) = in_EAX;
  return;
}



/* ===== 8e5688  FUN_008e5688  size=160 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * __fastcall FUN_008e5688(undefined4 param_1)

{
  int iVar1;
  uint uStack_48;
  undefined1 local_38 [4];
  short *local_34;
  undefined1 *local_1c;
  void *local_14;
  undefined4 uStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  uStack_10 = 0x10024460;
  local_14 = ExceptionList;
  local_c = _DAT_1004bd50 ^ 0x10047140;
  uStack_48 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_48;
  ExceptionList = &local_14;
  iVar1 = (*_DAT_1003b224)(param_1,local_38,0x1c);
  if ((((iVar1 != 0) && (*local_34 == 0x5a4d)) &&
      (*(int *)(*(int *)(local_34 + 0x1e) + (int)local_34) == 0x4550)) &&
     ((short)((int *)(*(int *)(local_34 + 0x1e) + (int)local_34))[5] != 0)) {
    ExceptionList = local_14;
    return local_34;
  }
  ExceptionList = local_14;
  return (short *)0x0;
}



/* ===== 8e5738  FUN_008e5738  size=68 ===== */

char * FUN_008e5738(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  char *unaff_ESI;
  
  if (unaff_ESI == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*unaff_ESI == -1) && (unaff_ESI[1] == '%')) {
    puVar2 = *(undefined4 **)(unaff_ESI + 2);
    cVar3 = FUN_008e5288();
    if (cVar3 != '\0') {
      return (char *)*puVar2;
    }
  }
  else if ((*unaff_ESI == -0x15) &&
          (pcVar1 = unaff_ESI + unaff_ESI[1] + 2, unaff_ESI = unaff_ESI + unaff_ESI[1] + 2,
          *pcVar1 == -0x17)) {
    return unaff_ESI + *(int *)(unaff_ESI + 1);
  }
  return unaff_ESI;
}



/* ===== 8e5788  FUN_008e5788  size=80 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e5788(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (_DAT_1006bdd4 == 0) {
    uVar1 = (*_DAT_1003b238)(0);
    iVar2 = (*_DAT_1003b21c)(&DAT_1006bdd4,uVar1);
    if (iVar2 == 0) {
      _DAT_1006bdd0 = 0;
      _DAT_1006bde4 = 0;
      _DAT_1006bde0 = 0;
      _DAT_1006bdd8 = 0;
      _DAT_1006bddc = 0;
      FUN_008e53c8();
      return 0;
    }
  }
  return 0x10dd;
}



/* ===== 8e57d8  FUN_008e57d8  size=22 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e57d8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_4 [4];
  
  iVar4 = (*_DAT_1003b238)();
  pcVar3 = _DAT_1003b288;
  puVar2 = _DAT_1006bde4;
  if (_DAT_1006bdd4 == iVar4) {
    while (puVar2 != (undefined4 *)0x0) {
      (*pcVar3)(puVar2[3],*(undefined1 *)(puVar2[4] + 0x17),puVar2[5],auStack_4);
      if ((puVar2[1] == 0) && (puVar1 = (undefined4 *)puVar2[4], puVar1 != (undefined4 *)0x0)) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[6] = *(undefined4 *)(((uint)puVar1 & 0xffff0000) + 8);
        *(undefined4 **)(((uint)puVar1 & 0xffff0000) + 8) = puVar1;
        puVar2[4] = 0;
      }
      puVar1 = (undefined4 *)*puVar2;
      FUN_008e658d(puVar2);
      puVar2 = puVar1;
    }
    _DAT_1006bde4 = (undefined4 *)0x0;
    FUN_008e53f8();
    pcVar3 = _DAT_1003b228;
    puVar2 = _DAT_1006bde0;
    while (puVar2 != (undefined4 *)0x0) {
      (*pcVar3)(puVar2[1]);
      puVar1 = (undefined4 *)*puVar2;
      FUN_008e658d(puVar2);
      puVar2 = puVar1;
    }
    _DAT_1006bde0 = (undefined4 *)0x0;
    _DAT_1006bdd4 = 0;
    return 0;
  }
  return 0x10dd;
}



/* ===== 8e57ee  FUN_008e57ee  size=197 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e57ee(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  
  pcVar3 = _DAT_1003b288;
  puVar2 = _DAT_1006bde4;
  while (puVar2 != (undefined4 *)0x0) {
    (*pcVar3)(puVar2[3],*(undefined1 *)(puVar2[4] + 0x17),puVar2[5],&stack0x00000000);
    if ((puVar2[1] == 0) && (puVar1 = (undefined4 *)puVar2[4], puVar1 != (undefined4 *)0x0)) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[6] = *(undefined4 *)(((uint)puVar1 & 0xffff0000) + 8);
      *(undefined4 **)(((uint)puVar1 & 0xffff0000) + 8) = puVar1;
      puVar2[4] = 0;
    }
    puVar1 = (undefined4 *)*puVar2;
    FUN_008e658d(puVar2);
    puVar2 = puVar1;
  }
  _DAT_1006bde4 = (undefined4 *)0x0;
  FUN_008e53f8();
  pcVar3 = _DAT_1003b228;
  puVar2 = _DAT_1006bde0;
  while (puVar2 != (undefined4 *)0x0) {
    (*pcVar3)(puVar2[1]);
    puVar1 = (undefined4 *)*puVar2;
    FUN_008e658d(puVar2);
    puVar2 = puVar1;
  }
  _DAT_1006bde0 = (undefined4 *)0x0;
  _DAT_1006bdd4 = 0;
  return 0;
}



/* ===== 8e58b8  FUN_008e58b8  size=705 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e58b8(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  undefined4 auStack_2d0 [46];
  uint uStack_218;
  uint local_4;
  
  local_4 = _DAT_1004bd50 ^ (uint)&iStack_2d8;
  iVar6 = (*_DAT_1003b238)();
  if (_DAT_1006bdd4 != iVar6) {
    __security_check_cookie(local_4 ^ (uint)&iStack_2d8);
    return;
  }
  pcVar4 = _DAT_1003b214;
  pcVar5 = _DAT_1003b218;
  puVar3 = _DAT_1006bde4;
  if (_DAT_1006bdd8 == 0) {
    for (; _DAT_1003b214 = pcVar4, _DAT_1003b218 = pcVar5, puVar2 = _DAT_1006bde0,
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
      if (puVar3[1] == 0) {
        puVar7 = (undefined1 *)puVar3[3];
        iVar6 = *(int *)(puVar3[4] + 0x1c);
        *puVar7 = 0xe9;
        *(int *)(puVar7 + 1) = iVar6 - (int)(puVar7 + 5);
        puVar7 = puVar7 + 5;
        if (puVar7 < *(undefined1 **)(puVar3[4] + 0x18)) {
          _memset(puVar7,0xcc,(int)*(undefined1 **)(puVar3[4] + 0x18) - (int)puVar7);
        }
        *(undefined4 *)puVar3[2] = puVar3[4];
      }
      else {
        uVar9 = 0;
        if (*(char *)(puVar3[4] + 0x17) != '\0') {
          do {
            iStack_2d8 = 0;
            iVar6 = FUN_008e5f68(puVar3[3] + uVar9);
            if (iStack_2d8 != 0) break;
            uVar9 = iVar6 - puVar3[4];
          } while ((int)uVar9 < (int)(uint)*(byte *)(puVar3[4] + 0x17));
        }
        if (uVar9 != *(byte *)(puVar3[4] + 0x17)) {
          _DAT_1006bddc = puVar3[2];
          _DAT_1006bdd8 = 0xd;
        }
        *(undefined4 *)puVar3[2] = puVar3[3];
      }
      pcVar4 = _DAT_1003b214;
      pcVar5 = _DAT_1003b218;
    }
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      auStack_2d0[0] = 0x10001;
      iVar6 = (*pcVar5)(puVar2[1],auStack_2d0);
      puVar3 = _DAT_1006bde4;
      uVar9 = uStack_218;
      if (iVar6 != 0) {
        for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
          if (puVar3[1] == 0) {
            uVar1 = puVar3[3];
            if ((uVar1 <= uVar9) && (uVar9 < *(byte *)(puVar3[4] + 0x17) + uVar1)) {
              uStack_218 = (uVar9 - uVar1) + puVar3[4];
              goto LAB_008e5a4a;
            }
          }
          else {
            uVar1 = puVar3[4];
            if ((uVar1 <= uVar9) && (uVar9 < uVar1 + 4)) {
              uStack_218 = (uVar9 - uVar1) + puVar3[3];
LAB_008e5a4a:
              (*pcVar4)(puVar2[1],auStack_2d0);
              uVar9 = uStack_218;
            }
          }
        }
      }
    }
    uVar8 = (*_DAT_1003b28c)();
    pcVar4 = _DAT_1003b288;
    puVar3 = _DAT_1006bde4;
    while (puVar3 != (undefined4 *)0x0) {
      (*pcVar4)(puVar3[3],*(undefined1 *)(puVar3[4] + 0x17),puVar3[5],&iStack_2d8);
      (*_DAT_1003b210)(uVar8,puVar3[3],*(undefined1 *)(puVar3[4] + 0x17));
      if ((puVar3[1] != 0) && (puVar2 = (undefined4 *)puVar3[4], puVar2 != (undefined4 *)0x0)) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2[6] = *(undefined4 *)(((uint)puVar2 & 0xffff0000) + 8);
        *(undefined4 **)(((uint)puVar2 & 0xffff0000) + 8) = puVar2;
        puVar3[4] = 0;
      }
      puVar2 = (undefined4 *)*puVar3;
      FUN_008e658d(puVar3);
      puVar3 = puVar2;
    }
    _DAT_1006bde4 = (undefined4 *)0x0;
    pcVar5 = _DAT_1003b228;
    for (iVar6 = _DAT_1006bdc8; _DAT_1003b228 = pcVar5, puVar3 = _DAT_1006bde0, iVar6 != 0;
        iVar6 = *(int *)(iVar6 + 4)) {
      (*pcVar4)(iVar6,0x10000,0x20,auStack_2d4);
      pcVar5 = _DAT_1003b228;
    }
    while (puVar3 != (undefined4 *)0x0) {
      (*pcVar5)(puVar3[1]);
      puVar2 = (undefined4 *)*puVar3;
      FUN_008e658d(puVar3);
      puVar3 = puVar2;
    }
    _DAT_1006bde0 = (undefined4 *)0x0;
    _DAT_1006bdd4 = 0;
  }
  else {
    FUN_008e57d8();
  }
  __security_check_cookie(local_4 ^ (uint)&iStack_2d8);
  return;
}



/* ===== 8e5b88  FUN_008e5b88  size=119 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e5b88(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  
  if (_DAT_1006bdd8 != 0) {
    return _DAT_1006bdd8;
  }
  iVar1 = (*_DAT_1003b26c)();
  if (in_EAX != iVar1) {
    puVar2 = operator_new(8);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = 8;
    }
    else {
      iVar1 = (*_DAT_1003b20c)();
      if (iVar1 != -1) {
        *puVar2 = _DAT_1006bde0;
        puVar2[1] = in_EAX;
        _DAT_1006bde0 = puVar2;
        return 0;
      }
      iVar1 = (*_DAT_1003b22c)();
      FUN_008e658d(puVar2);
    }
    _DAT_1006bdd8 = iVar1;
    _DAT_1006bddc = 0;
    return iVar1;
  }
  return 0;
}



/* ===== 8e5c08  FUN_008e5c08  size=583 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e5c08(int *param_1)

{
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_EBP;
  undefined4 unaff_EDI;
  int iVar8;
  void *pvStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar8 = 0;
  iVar6 = 0;
  iVar3 = (*_DAT_1003b238)();
  if (_DAT_1006bdd4 != iVar3) {
    return 0x10dd;
  }
  if (_DAT_1006bdd8 != 0) {
    return _DAT_1006bdd8;
  }
  if (param_1 == (int *)0x0) {
    return 6;
  }
  if (*param_1 == 0) {
    _DAT_1006bddc = param_1;
    _DAT_1006bdd8 = 6;
    return 6;
  }
  pvStack_10 = (void *)0x0;
  iVar3 = FUN_008e5738();
  iVar4 = FUN_008e5738();
  if (iVar4 == iVar3) {
    if (_DAT_1006bdd0 != 0) {
      _DAT_1006bddc = param_1;
      return 0;
    }
  }
  else {
    pvStack_10 = operator_new(0x18);
    if (pvStack_10 == (void *)0x0) {
      iVar6 = 8;
    }
    else {
      iVar8 = FUN_008e5428();
      if (iVar8 == 0) {
        iVar6 = 8;
      }
      else {
        uVar7 = 0;
        iVar6 = iVar3;
        do {
          iStack_4 = iVar6;
          iVar6 = FUN_008e5f68(uVar7 + iVar8);
          uVar7 = iVar6 - iVar3;
          iVar5 = FUN_008e5378();
          if (iVar5 != 0) {
            if ((int)uVar7 < 5) {
              iVar6 = 9;
              if (_DAT_1006bdd0 != 0) goto LAB_008e5dc4;
              goto LAB_008e5dbe;
            }
            break;
          }
        } while ((int)uVar7 < 5);
        if (uVar7 < 0x13) {
          *(int *)(iVar8 + 0x1c) = iVar4;
          puVar1 = (undefined1 *)(uVar7 + iVar8);
          *(uint *)(iVar8 + 0x18) = uVar7 + iVar3;
          *(char *)(iVar8 + 0x17) = (char)uVar7;
          *puVar1 = 0xe9;
          *(uint *)(puVar1 + 1) = (uVar7 + iVar3) - (int)(puVar1 + 5);
          FUN_008e5348();
          pcVar2 = _DAT_1003b288;
          uStack_8 = 0;
          iVar6 = (*_DAT_1003b288)(iVar3,uVar7,0x40,&uStack_8);
          if (iVar6 != 0) {
            iVar6 = FUN_008e5688();
            if ((iVar6 == 0) || (*(short *)(iVar6 + 0x1c) == 0x6544)) {
LAB_008e5e1a:
              unaff_EBP[2] = 0;
              unaff_EBP[3] = iVar3;
              unaff_EBP[1] = 0;
              unaff_EBP[4] = iVar8;
              unaff_EBP[5] = unaff_EDI;
              *unaff_EBP = _DAT_1006bde4;
              _DAT_1006bde4 = unaff_EBP;
              return 0;
            }
            uStack_8 = 0;
            iVar4 = (*pcVar2)(iVar6,0x40,0x40,&uStack_8);
            if (iVar4 != 0) {
              *(undefined2 *)(iVar6 + 0x1c) = 0x6544;
              *(undefined2 *)(iVar6 + 0x1e) = 0x6f74;
              *(undefined2 *)(iVar6 + 0x20) = 0x7275;
              *(undefined2 *)(iVar6 + 0x22) = 0x2173;
              goto LAB_008e5e1a;
            }
          }
          iVar6 = (*_DAT_1003b22c)();
        }
        else {
          iVar6 = 6;
        }
      }
    }
  }
LAB_008e5dbe:
  _DAT_1006bdd8 = iVar6;
LAB_008e5dc4:
  if (iVar8 != 0) {
    FUN_008e5658();
  }
  if (pvStack_10 != (void *)0x0) {
    FUN_008e658d(pvStack_10);
  }
  _DAT_1006bddc = param_1;
  return iVar6;
}



/* ===== 8e5e58  FUN_008e5e58  size=78 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e5e58(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  int iVar6;
  
  piVar1 = param_1;
  iVar2 = (*_DAT_1003b238)();
  if (_DAT_1006bdd4 != iVar2) {
    return 0x10dd;
  }
  if (_DAT_1006bdd8 != 0) {
    return _DAT_1006bdd8;
  }
  if (piVar1 == (int *)0x0) {
    return 6;
  }
  if (*piVar1 == 0) {
    _DAT_1006bddc = piVar1;
    _DAT_1006bdd8 = 6;
    return 6;
  }
  puVar3 = operator_new(0x18);
  if (puVar3 == (undefined4 *)0x0) {
    iVar2 = 8;
  }
  else {
    iVar2 = *piVar1;
    iVar4 = FUN_008e5738();
    uVar5 = (uint)*(byte *)(iVar2 + 0x17);
    iVar6 = *(int *)(iVar2 + 0x18) - uVar5;
    if (((uVar5 == 0) || (0x17 < uVar5)) || (*(int *)(iVar2 + 0x1c) != iVar4)) {
      iVar2 = 9;
      if (_DAT_1006bdd0 != 0) goto LAB_008e5f4b;
    }
    else {
      param_1 = (int *)0x0;
      iVar4 = (*_DAT_1003b288)(iVar6,uVar5,0x40,&param_1);
      if (iVar4 != 0) {
        puVar3[4] = iVar2;
        puVar3[2] = piVar1;
        puVar3[3] = iVar6;
        puVar3[1] = 1;
        puVar3[5] = unaff_ESI;
        *puVar3 = _DAT_1006bde4;
        _DAT_1006bde4 = puVar3;
        return 0;
      }
      iVar2 = (*_DAT_1003b22c)();
    }
  }
  _DAT_1006bdd8 = iVar2;
LAB_008e5f4b:
  if (puVar3 != (undefined4 *)0x0) {
    FUN_008e658d(puVar3);
  }
  _DAT_1006bddc = piVar1;
  return iVar2;
}



/* ===== 8e5ea6  FUN_008e5ea6  size=193 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e5ea6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  
  puVar2 = operator_new(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 8;
  }
  else {
    iVar1 = *unaff_EBP;
    iVar3 = FUN_008e5738();
    uVar5 = (uint)*(byte *)(iVar1 + 0x17);
    iVar6 = *(int *)(iVar1 + 0x18) - uVar5;
    if (((uVar5 == 0) || (0x17 < uVar5)) || (*(int *)(iVar1 + 0x1c) != iVar3)) {
      uVar4 = 9;
      if (_DAT_1006bdd0 != 0) goto LAB_008e5f4b;
    }
    else {
      param_2 = 0;
      iVar3 = (*_DAT_1003b288)(iVar6,uVar5,0x40,&param_2);
      if (iVar3 != 0) {
        puVar2[4] = iVar1;
        puVar2[2] = unaff_EBP;
        puVar2[3] = iVar6;
        puVar2[1] = 1;
        puVar2[5] = unaff_ESI;
        *puVar2 = _DAT_1006bde4;
        _DAT_1006bde4 = puVar2;
        return 0;
      }
      uVar4 = (*_DAT_1003b22c)();
    }
  }
  _DAT_1006bdd8 = uVar4;
LAB_008e5f4b:
  if (puVar2 != (undefined4 *)0x0) {
    FUN_008e658d(puVar2);
  }
  _DAT_1006bddc = unaff_EBP;
  return uVar4;
}



/* ===== 8e5f68  FUN_008e5f68  size=144 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e5f68(byte *param_1,undefined4 *param_2,undefined1 *param_3)

{
  byte *pbStack_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [52];
  uint uStack_10;
  uint uStack_8;
  uint local_4;
  
  local_4 = _DAT_1004bd50 ^ (uint)&local_60;
  local_54 = &local_48;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &local_4c;
  }
  local_48 = 0;
  *param_2 = 0;
  if (param_3 == (undefined1 *)0x0) {
    param_3 = local_44;
  }
  local_50 = param_2;
  if (param_1 == (byte *)0x0) {
    pbStack_6c = (byte *)0xd;
    (*_DAT_1003b208)();
    __security_check_cookie(uStack_8 ^ (uint)&stack0xffffff9c);
    return;
  }
  pbStack_6c = param_1;
  (**(code **)((uint)*param_1 * 8 + 0x10042c34))((uint)*param_1 * 8 + 0x10042c30,param_3);
  __security_check_cookie(uStack_10 ^ (uint)&pbStack_6c);
  return;
}



/* ===== 8e5ff8  FUN_008e5ff8  size=257 ===== */

int __thiscall FUN_008e5ff8(int *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *param_2;
  if ((uVar1 & 0x20000000) == 0) {
    if (*param_1 == 0) goto LAB_008e6025;
    uVar6 = uVar1 >> 0xc;
  }
  else if (param_1[1] == 0) {
LAB_008e6025:
    uVar6 = uVar1 >> 8;
  }
  else {
    uVar6 = uVar1 >> 0xc;
  }
  uVar6 = uVar6 & 0xf;
  uVar2 = uVar1 >> 0x10 & 0xf;
  uVar5 = uVar6;
  if (uVar2 != 0) {
    bVar4 = *(byte *)(*(byte *)(uVar2 + param_4) + 0x10042b30);
    uVar5 = (bVar4 & 0xf) + uVar6;
    if (((bVar4 & 0x10) != 0) && ((*(byte *)(uVar2 + 1 + param_4) & 7) == 5)) {
      bVar4 = *(byte *)(uVar2 + param_4) & 0xc0;
      if (bVar4 != 0) {
        if (bVar4 == 0x40) {
          uVar5 = uVar5 + 1;
          goto LAB_008e6085;
        }
        if (bVar4 != 0x80) goto LAB_008e6085;
      }
      uVar5 = uVar5 + 4;
    }
  }
LAB_008e6085:
  FUN_008fa848(param_3,param_4,uVar5);
  if ((int)(uVar1 << 8) >> 0x1c != 0) {
    uVar3 = FUN_008e6148(param_1,uVar6);
    *(undefined4 *)param_1[3] = uVar3;
  }
  if ((*param_2 & 0x40000000) != 0) {
    *(int *)param_1[4] = -*(int *)param_1[4];
  }
  if ((*param_2 & 0x10000000) != 0) {
    *(undefined4 *)param_1[3] = 0xffffffff;
  }
  return param_4 + uVar5;
}



/* ===== 8e6148  FUN_008e6148  size=51 ===== */

int FUN_008e6148(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  uint uVar2;
  
  uVar2 = in_EAX - 1;
  if (uVar2 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008e6158 */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(uVar2 * 4 + 0x10012294))();
    return iVar1;
  }
  if (uVar2 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008e617e */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(uVar2 * 4 + 0x100122b4))();
    return iVar1;
  }
  return unaff_EBX + param_2;
}



/* ===== 8e6429  AfxGetModuleState  size=5 ===== */

AFX_MODULE_STATE * AfxGetModuleState(void)

{
  CNoTrackObject *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
LAB_008ef442:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  pAVar2 = *(AFX_MODULE_STATE **)(pCVar1 + 4);
  if (pAVar2 == (AFX_MODULE_STATE *)0x0) {
    pAVar2 = (AFX_MODULE_STATE *)
             CProcessLocalObject::GetData
                       ((CProcessLocalObject *)0x1006a0a0,(_func_CNoTrackObject_ptr *)0x1001b4a8);
    if (pAVar2 == (AFX_MODULE_STATE *)0x0) goto LAB_008ef442;
  }
  return pAVar2;
}



/* ===== 8e6447  _InternalDllMain@12  size=201 ===== */

/* Library Function - Single Match
    _InternalDllMain@12
   
   Library: Visual Studio 2008 Release */

undefined4 _InternalDllMain_12(HINSTANCE__ *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  _AFX_THREAD_STATE *p_Var3;
  int iVar4;
  AFX_MODULE_STATE *pAVar5;
  
  if (param_2 != 1) {
    if (param_2 == 0) {
      pAVar5 = AfxGetModuleState();
      if (*(int **)(pAVar5 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(pAVar5 + 4) + 0x68))();
      }
      FUN_008f1b81();
      AfxUnlockTempMaps(-1);
      AfxWinTerm();
      AfxTermLocalData(param_1,1);
    }
    else if (param_2 == 3) {
      FUN_008f1b81();
      AfxUnlockTempMaps(-1);
      AfxTermThread(param_1);
    }
    return 1;
  }
  param_2 = 0;
  p_Var3 = AfxGetThreadState();
  uVar1 = *(undefined4 *)(p_Var3 + 8);
  iVar4 = AfxWinInit(param_1,(HINSTANCE__ *)0x0,(wchar_t *)0x1003fc40,0);
  if (iVar4 != 0) {
    pAVar5 = AfxGetModuleState();
    piVar2 = *(int **)(pAVar5 + 4);
    if ((piVar2 == (int *)0x0) || (iVar4 = (**(code **)(*piVar2 + 0x50))(), iVar4 != 0)) {
      *(undefined4 *)(p_Var3 + 8) = uVar1;
      AfxInitLocalData(param_1);
      param_2 = 1;
      goto LAB_008e64ae;
    }
    (**(code **)(*piVar2 + 0x68))();
  }
  AfxWinTerm();
LAB_008e64ae:
  *(undefined4 *)(p_Var3 + 8) = uVar1;
  return param_2;
}



/* ===== 8e6510  _DllMain@12  size=50 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _DllMain@12
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4 _DllMain_12(undefined4 param_1,int param_2)

{
  AFX_MODULE_STATE *pAVar1;
  undefined4 uVar2;
  
  if (_DAT_100686c4 != 0) {
    if (param_2 == 1) {
      pAVar1 = AfxGetModuleState();
      *(undefined4 *)(pAVar1 + 8) = param_1;
    }
    else if (param_2 != 0) goto LAB_008e653c;
    return 1;
  }
LAB_008e653c:
  uVar2 = _InternalDllMain_12();
  return uVar2;
}



/* ===== 8e6547  AfxSetNewHandler  size=23 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int (__cdecl*__stdcall AfxSetNewHandler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 2008 Release */

_func_int_uint * AfxSetNewHandler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  
  p_Var1 = _DAT_1004b000;
  _DAT_1004b000 = param_1;
  return p_Var1;
}



/* ===== 8e655e  operator_new  size=47 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __cdecl operator_new(uint param_1)

{
  int iVar1;
  void *pvVar2;
  
  while( true ) {
    pvVar2 = _malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    if (_DAT_1004b000 == (code *)0x0) break;
    iVar1 = (*_DAT_1004b000)(param_1);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}



/* ===== 8e658d  FUN_008e658d  size=11 ===== */

void FUN_008e658d(void *param_1)

{
  _free(param_1);
  return;
}



/* ===== 8e6598  FUN_008e6598  size=11 ===== */

void FUN_008e6598(uint param_1)

{
  operator_new(param_1);
  return;
}



/* ===== 8e65a3  AfxDlgProc  size=62 ===== */

/* Library Function - Single Match
    int __stdcall AfxDlgProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int AfxDlgProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  CWnd *pCVar1;
  CObject *pCVar2;
  int iVar3;
  
  if (param_2 == 0x110) {
    pCVar1 = CWnd::FromHandlePermanent(param_1);
    pCVar2 = AfxDynamicDownCast((CRuntimeClass *)0x1003b558,(CObject *)pCVar1);
    if (pCVar2 == (CObject *)0x0) {
      iVar3 = 1;
    }
    else {
      iVar3 = (**(code **)(*(int *)pCVar2 + 0x150))();
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



/* ===== 8e65e1  ~CDialog  size=55 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CDialog::~CDialog(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDialog::~CDialog(CDialog *this)

{
  *(undefined4 *)this = 0x1003b57c;
  if (*(int *)(this + 0x20) != 0) {
    CWnd::DestroyWindow((CWnd *)this);
  }
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 8e665b  FUN_008e665b  size=18 ===== */

undefined4 __thiscall FUN_008e665b(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return 1;
}



/* ===== 8e6671  CDialog  size=61 ===== */

/* Library Function - Single Match
    public: __thiscall CDialog::CDialog(unsigned int,class CWnd *)
   
   Library: Visual Studio 2008 Release */

CDialog * __thiscall CDialog::CDialog(CDialog *this,uint param_1,CWnd *param_2)

{
  CWnd::CWnd((CWnd *)this);
  *(undefined4 *)this = 0x1003b57c;
  _memset(this + 0x54,0,0x20);
  *(CWnd **)(this + 0x68) = param_2;
  *(uint *)(this + 0x54) = param_1;
  *(uint *)(this + 0x58) = param_1 & 0xffff;
  return this;
}



/* ===== 8e66ae  EndDialog  size=42 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CDialog::EndDialog(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDialog::EndDialog(CDialog *this,int param_1)

{
  if (((byte)this[0x3c] & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x8c))(param_1);
  }
  (*_DAT_1003b42c)(*(undefined4 *)(this + 0x20),param_1);
  return;
}



/* ===== 8e66d8  FUN_008e66d8  size=1 ===== */

void FUN_008e66d8(void)

{
  return;
}



/* ===== 8e6725  AfxGetMainWnd  size=19 ===== */

/* Library Function - Single Match
    class CWnd * __stdcall AfxGetMainWnd(void)
   
   Library: Visual Studio 2008 Release */

CWnd * AfxGetMainWnd(void)

{
  int *piVar1;
  CWnd *pCVar2;
  
  piVar1 = (int *)FUN_008f0169();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008e6732. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pCVar2 = (CWnd *)(**(code **)(*piVar1 + 0x74))();
    return pCVar2;
  }
  return (CWnd *)0x0;
}



/* ===== 8e6738  SendMessageA  size=27 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: long __thiscall CWnd::SendMessageA(unsigned int,unsigned int,long)const 
   
   Library: Visual Studio 2008 Release */

long __thiscall CWnd::SendMessageA(CWnd *this,uint param_1,uint param_2,long param_3)

{
  long lVar1;
  
  lVar1 = (*_DAT_1003b464)(*(undefined4 *)(this + 0x20),param_1,param_2,param_3);
  return lVar1;
}



/* ===== 8e6753  FUN_008e6753  size=38 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008e6753(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  HWND__ *pHVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x20);
  }
  pHVar2 = (HWND__ *)(*_DAT_1003b428)(*(undefined4 *)(param_1 + 0x20),uVar1,param_3);
  CWnd::FromHandle(pHVar2);
  return;
}



/* ===== 8e6779  PreTranslateMessage  size=160 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall CDialog::PreTranslateMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialog::PreTranslateMessage(CDialog *this,tagMSG *param_1)

{
  int iVar1;
  CFrameWnd *pCVar2;
  uint uVar3;
  
  iVar1 = CWnd::PreTranslateMessage((CWnd *)this,param_1);
  if (iVar1 == 0) {
    pCVar2 = CWnd::GetTopLevelFrame((CWnd *)this);
    if ((pCVar2 != (CFrameWnd *)0x0) && (*(int *)(pCVar2 + 0x68) != 0)) {
      return 0;
    }
    if ((((param_1->message != 0x100) ||
         (((param_1->wParam != 0x1b && (param_1->wParam != 3)) ||
          (uVar3 = (*_DAT_1003b418)(param_1->hwnd,0xfffffff0), (uVar3 & 4) == 0)))) ||
        (iVar1 = _AfxCompareClassName(param_1->hwnd,(wchar_t *)0x1003b6e0), iVar1 == 0)) ||
       ((iVar1 = (*_DAT_1003b41c)(*(undefined4 *)(this + 0x20),2), iVar1 != 0 &&
        (iVar1 = (*_DAT_1003b420)(iVar1), iVar1 == 0)))) {
      iVar1 = CWnd::PreTranslateInput((CWnd *)this,param_1);
      return iVar1;
    }
    (*_DAT_1003b464)(*(undefined4 *)(this + 0x20),0x111,2,0);
  }
  return 1;
}



/* ===== 8e6819  OnCmdMsg  size=138 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CDialog::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
    public: virtual int __thiscall CPropertySheet::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4 __thiscall
OnCmdMsg(CCmdTarget *param_1,uint param_2,int param_3,void *param_4,AFX_CMDHANDLERINFO *param_5)

{
  int iVar1;
  undefined4 uVar2;
  HWND__ *pHVar3;
  CWnd *pCVar4;
  int *piVar5;
  
  iVar1 = CCmdTarget::OnCmdMsg(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    if ((((param_3 == 0) || (param_3 == -1)) && ((param_2 & 0x8000) != 0)) && (param_2 < 0xf000)) {
      pHVar3 = (HWND__ *)(*_DAT_1003b424)(*(undefined4 *)(param_1 + 0x20));
      pCVar4 = CWnd::FromHandle(pHVar3);
      if (pCVar4 != (CWnd *)0x0) {
        iVar1 = (**(code **)(*(int *)pCVar4 + 0xc))(param_2,param_3,param_4,param_5);
        if (iVar1 != 0) goto LAB_008e683a;
      }
      piVar5 = (int *)FUN_008f0169();
      if (piVar5 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar5 + 0xc))(param_2,param_3,param_4,param_5);
        if (iVar1 != 0) goto LAB_008e683a;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_008e683a:
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 8e68a3  FUN_008e68a3  size=33 ===== */

CDialog * __thiscall FUN_008e68a3(CDialog *param_1,byte param_2)

{
  CDialog::~CDialog(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8e6944  HandleSetFont  size=39 ===== */

/* Library Function - Single Match
    protected: long __thiscall CDialog::HandleSetFont(unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall CDialog::HandleSetFont(CDialog *this,uint param_1,long param_2)

{
  CGdiObject *pCVar1;
  long lVar2;
  
  pCVar1 = CGdiObject::FromHandle((void *)param_1);
  (**(code **)(*(int *)this + 0x154))(pCVar1);
  lVar2 = CWnd::Default((CWnd *)this);
  return lVar2;
}



/* ===== 8e69f3  AfxHelpEnabled  size=88 ===== */

/* Library Function - Single Match
    int __stdcall AfxHelpEnabled(void)
   
   Library: Visual Studio 2008 Release */

int AfxHelpEnabled(void)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  CWnd *pCVar3;
  undefined1 local_c [8];
  
  pAVar1 = AfxGetModuleState();
  if (*(int *)(pAVar1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    pCVar3 = AfxGetMainWnd();
    if ((pCVar3 == (CWnd *)0x0) ||
       (iVar2 = (**(code **)(*(int *)pCVar3 + 0xc))(0xe146,0,0,local_c), iVar2 == 0)) {
      pAVar1 = AfxGetModuleState();
      iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0xc))(0xe146,0,0,local_c);
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}



/* ===== 8e6a4b  OnInitDialog  size=99 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::OnInitDialog(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialog::OnInitDialog(CDialog *this)

{
  int iVar1;
  CWnd *this_00;
  
  if (*(void **)(this + 100) == (void *)0x0) {
    iVar1 = CWnd::ExecuteDlgInit((CWnd *)this,*(wchar_t **)(this + 0x58));
  }
  else {
    iVar1 = CWnd::ExecuteDlgInit((CWnd *)this,*(void **)(this + 100));
  }
  if (iVar1 != 0) {
    iVar1 = CWnd::UpdateData((CWnd *)this,0);
    if (iVar1 != 0) {
      this_00 = CWnd::GetDlgItem((CWnd *)this,0xe146);
      if (this_00 != (CWnd *)0x0) {
        iVar1 = AfxHelpEnabled();
        CWnd::ShowWindow(this_00,-(uint)(iVar1 != 0) & 5);
      }
      return 1;
    }
  }
  EndDialog(this,-1);
  return 0;
}



/* ===== 8e6aae  CheckAutoCenter  size=157 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CheckAutoCenter(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CDialog::CheckAutoCenter(CDialog *this)

{
  undefined4 uVar1;
  short sVar2;
  AFX_MODULE_STATE *pAVar3;
  undefined4 uVar4;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int local_8;
  
  local_8 = *(int *)(this + 0x5c);
  puVar5 = *(uint **)(this + 0x60);
  if (*(int *)(this + 0x58) != 0) {
    pAVar3 = AfxGetModuleState();
    uVar1 = *(undefined4 *)(pAVar3 + 0xc);
    uVar4 = (*_DAT_1003b2a4)(uVar1,*(undefined4 *)(this + 0x58),5);
    local_8 = (*_DAT_1003b2a8)(uVar1,uVar4);
  }
  if (local_8 != 0) {
    puVar5 = (uint *)(*_DAT_1003b2ac)(local_8);
  }
  iVar8 = 1;
  if (puVar5 != (uint *)0x0) {
    uVar7 = *puVar5;
    if (*(short *)((int)puVar5 + 2) == -1) {
      uVar7 = puVar5[3];
      sVar2 = *(short *)((int)puVar5 + 0x12);
      sVar6 = (short)puVar5[5];
    }
    else {
      sVar2 = *(short *)((int)puVar5 + 10);
      sVar6 = (short)puVar5[3];
    }
    if ((((uVar7 & 0x1801) != 0) || (sVar2 != 0)) || (sVar6 != 0)) {
      iVar8 = 0;
    }
  }
  if (*(int *)(this + 0x58) != 0) {
    (*_DAT_1003b1f8)(local_8);
  }
  return iVar8;
}



/* ===== 8e6b4b  OnCommandHelp  size=67 ===== */

/* Library Function - Single Match
    protected: long __thiscall CDialog::OnCommandHelp(unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long __thiscall CDialog::OnCommandHelp(CDialog *this,uint param_1,long param_2)

{
  AFX_MODULE_STATE *pAVar1;
  long lVar2;
  
  if ((param_2 == 0) &&
     ((*(int *)(this + 0x54) == 0 || (param_2 = *(int *)(this + 0x54) + 0x20000, param_2 == 0)))) {
    lVar2 = 0;
  }
  else {
    pAVar1 = AfxGetModuleState();
    if (*(int **)(pAVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(pAVar1 + 4) + 0xac))(param_2,1);
    }
    lVar2 = 1;
  }
  return lVar2;
}



/* ===== 8e6b94  CreateDlgIndirect  size=407 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: int __thiscall CWnd::CreateDlgIndirect(struct DLGTEMPLATE const *,class CWnd *,struct
   HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CWnd::CreateDlgIndirect(CWnd *this,DLGTEMPLATE *param_1,CWnd *param_2,HINSTANCE__ *param_3)

{
  int *piVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_4c [16];
  CDialogTemplate local_3c [16];
  int *local_2c;
  CWnd *local_24;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> local_20 [4];
  ushort local_1c [2];
  int local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x8e6ba0;
  local_24 = this;
  if (param_3 == (HINSTANCE__ *)0x0) {
    pAVar2 = AfxGetModuleState();
    param_3 = *(HINSTANCE__ **)(pAVar2 + 0xc);
  }
  pAVar2 = AfxGetModuleState();
  piVar1 = *(int **)(pAVar2 + 0x3c);
  local_18 = 0;
  local_8 = 0;
  local_2c = piVar1;
  AfxEndDeferRegisterClass(0x10);
  AfxEndDeferRegisterClass(0xfc000);
  AfxInitNetworkAddressControl();
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*(int *)this + 0x134))(local_4c);
    if (iVar3 == 0) {
      return 0;
    }
    param_1 = (DLGTEMPLATE *)(**(code **)(*piVar1 + 0x14))(local_4c,param_1);
  }
  if (param_1 == (DLGTEMPLATE *)0x0) {
    return 0;
  }
  FUN_008d81c8();
  local_8._0_1_ = 1;
  local_1c[0] = 0;
  local_1c[1] = 0;
  iVar3 = CDialogTemplate::GetFont(param_1,local_20,local_1c);
  if (iVar3 == 0) {
    CDialogTemplate::CDialogTemplate(local_3c,param_1);
    local_8._0_1_ = 2;
    CDialogTemplate::SetSystemFont(local_3c,local_1c[0]);
    local_18 = FUN_008f2d58();
    local_8._0_1_ = 1;
    CDialogTemplate::~CDialogTemplate(local_3c);
    if (local_18 != 0) {
      param_1 = (DLGTEMPLATE *)(*_DAT_1003b1ec)(local_18);
    }
  }
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) | 0x10;
  AfxHookWindowCreate(this);
  if (param_2 == (CWnd *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x20);
  }
  iVar3 = (*_DAT_1003b40c)(param_3,param_1,uVar4,0x1001264b,0);
  FUN_008d5fd8();
  local_8 = 0xffffffff;
  if ((local_2c != (int *)0x0) && (iVar3 != 0)) {
    (**(code **)(*local_2c + 0x18))(local_4c);
    (**(code **)(*(int *)this + 0x134))(0);
  }
  iVar5 = AfxUnhookWindowCreate();
  if (iVar5 == 0) {
    (**(code **)(*(int *)this + 0x11c))();
  }
  if ((iVar3 != 0) && (((byte)this[0x3c] & 0x10) == 0)) {
    (*_DAT_1003b410)(iVar3);
    iVar3 = 0;
  }
  if (local_18 != 0) {
    (*_DAT_1003b1f0)(local_18);
    (*_DAT_1003b1f4)(local_18);
  }
  return (uint)(iVar3 != 0);
}



/* ===== 8e6f1b  CreateIndirect  size=45 ===== */

/* Library Function - Single Match
    protected: int __thiscall CDialog::CreateIndirect(struct DLGTEMPLATE const *,class CWnd *,void
   *,struct HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CDialog::CreateIndirect
          (CDialog *this,DLGTEMPLATE *param_1,CWnd *param_2,void *param_3,HINSTANCE__ *param_4)

{
  int iVar1;
  
  if (param_2 == (CWnd *)0x0) {
    param_2 = AfxGetMainWnd();
  }
  *(void **)(this + 100) = param_3;
  iVar1 = CWnd::CreateDlgIndirect((CWnd *)this,param_1,param_2,param_4);
  return iVar1;
}



/* ===== 8e6f4b  CreateIndirect  size=38 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: int __thiscall CDialog::CreateIndirect(void *,class CWnd *,struct HINSTANCE__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CDialog::CreateIndirect(CDialog *this,void *param_1,CWnd *param_2,HINSTANCE__ *param_3)

{
  DLGTEMPLATE *pDVar1;
  int iVar2;
  
  pDVar1 = (DLGTEMPLATE *)(*_DAT_1003b2ac)(param_1);
  iVar2 = CreateIndirect(this,pDVar1,param_2,(void *)0x0,param_3);
  return iVar2;
}



/* ===== 8e6f71  CreateIndirect  size=25 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CreateIndirect(struct DLGTEMPLATE const *,class CWnd
   *,void *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CDialog::CreateIndirect(CDialog *this,DLGTEMPLATE *param_1,CWnd *param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = CreateIndirect(this,param_1,param_2,param_3,(HINSTANCE__ *)0x0);
  return iVar1;
}



/* ===== 8e6f8a  Create  size=94 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CDialog::Create(char const *,class CWnd *)
    public: virtual int __thiscall CDialog::Create(wchar_t const *,class CWnd *)
   
   Library: Visual Studio 2008 Release */

int __thiscall Create(CDialog *param_1,uint param_2,CWnd *param_3)

{
  HINSTANCE__ *pHVar1;
  AFX_MODULE_STATE *pAVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  
  *(uint *)(param_1 + 0x58) = param_2;
  if (((param_2 & 0xffff0000) == 0) && (*(int *)(param_1 + 0x54) == 0)) {
    *(uint *)(param_1 + 0x54) = param_2 & 0xffff;
  }
  pAVar2 = AfxGetModuleState();
  pHVar1 = *(HINSTANCE__ **)(pAVar2 + 0xc);
  uVar3 = (*_DAT_1003b2a4)(pHVar1,param_2,5);
  pvVar4 = (void *)(*_DAT_1003b2a8)(pHVar1,uVar3);
  iVar5 = CDialog::CreateIndirect(param_1,pvVar4,param_3,pHVar1);
  (*_DAT_1003b1f8)(pvVar4);
  return iVar5;
}



/* ===== 8e6fe8  CreateIndirect  size=22 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CreateIndirect(void *,class CWnd *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

int __thiscall CDialog::CreateIndirect(CDialog *this,void *param_1,CWnd *param_2)

{
  int iVar1;
  
  iVar1 = CreateIndirect(this,param_1,param_2,(HINSTANCE__ *)0x0);
  return iVar1;
}



/* ===== 8e6ffe  Create  size=51 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CAnimateCtrl::Create(unsigned long,struct tagRECT const &,class
   CWnd *,unsigned int)
    public: virtual int __thiscall CComboBoxEx::Create(unsigned long,struct tagRECT const &,class
   CWnd *,unsigned int)
    public: virtual int __thiscall CDateTimeCtrl::Create(unsigned long,struct tagRECT const &,class
   CWnd *,unsigned int)
    public: virtual int __thiscall CHeaderCtrl::Create(unsigned long,struct tagRECT const &,class
   CWnd *,unsigned int)
     15 names - too many to list
   
   Library: Visual Studio 2008 Release */

void __thiscall
Create(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  AfxEndDeferRegisterClass(0x100);
  (**(code **)(*param_1 + 0x54))(0x1003b810,0,param_2,param_3,param_4,param_5,0);
  return;
}



/* ===== 8e7031  CreateEx  size=56 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CAnimateCtrl::CreateEx(unsigned long,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
    public: virtual int __thiscall CComboBoxEx::CreateEx(unsigned long,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
    public: virtual int __thiscall CHeaderCtrl::CreateEx(unsigned long,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
    public: virtual int __thiscall CHotKeyCtrl::CreateEx(unsigned long,unsigned long,struct tagRECT
   const &,class CWnd *,unsigned int)
     12 names - too many to list
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
CreateEx(CWnd *param_1,ulong param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
        undefined4 param_6)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x13c))(param_3,param_4,param_5,param_6);
  if ((iVar1 != 0) && (param_2 != 0)) {
    CWnd::ModifyStyleEx(param_1,0,param_2,0);
  }
  return;
}



/* ===== 8e7069  ~CComboBox  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CComboBox::~CComboBox(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComboBox::~CComboBox(CComboBox *this)

{
  *(undefined4 *)this = 0x1003b834;
  CWnd::DestroyWindow((CWnd *)this);
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 8e709a  OnChildNotify  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual int __thiscall CButton::OnChildNotify(unsigned int,unsigned int,long,long *)
    protected: virtual int __thiscall CHeaderCtrl::OnChildNotify(unsigned int,unsigned int,long,long
   *)
    protected: virtual int __thiscall CListCtrl::OnChildNotify(unsigned int,unsigned int,long,long
   *)
    protected: virtual int __thiscall CListView::OnChildNotify(unsigned int,unsigned int,long,long
   *)
     8 names - too many to list
   
   Library: Visual Studio 2008 Release */

int __thiscall OnChildNotify(CWnd *param_1,uint param_2,uint param_3,long param_4,long *param_5)

{
  int iVar1;
  
  if (param_2 != 0x2b) {
    iVar1 = CWnd::OnChildNotify(param_1,param_2,param_3,param_4,param_5);
    return iVar1;
  }
  (**(code **)(*(int *)param_1 + 0x144))(param_4);
  return 1;
}



/* ===== 8e70bd  InsertItem  size=57 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: long __thiscall CTabCtrl::InsertItem(unsigned int,int,wchar_t const *,int,long)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
   Visual Studio 2012 Release */

long __thiscall
CTabCtrl::InsertItem
          (CTabCtrl *this,uint param_1,int param_2,wchar_t *param_3,int param_4,long param_5)

{
  long lVar1;
  uint local_20 [3];
  wchar_t *local_14;
  int local_c;
  long local_8;
  
  local_20[0] = param_1;
  local_c = param_4;
  local_8 = param_5;
  local_14 = param_3;
  lVar1 = (*_DAT_1003b464)(*(undefined4 *)(this + 0x20),0x133e,param_2,local_20);
  return lVar1;
}



/* ===== 8e7102  FUN_008e7102  size=18 ===== */

void FUN_008e7102(undefined4 param_1)

{
  FUN_008e658d(param_1);
  return;
}



/* ===== 8e7114  SetPermanent  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall CHandleMap::SetPermanent(void *,class CObject *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CHandleMap::SetPermanent(CHandleMap *this,void *param_1,CObject *param_2)

{
  void **ppvVar1;
  
  ppvVar1 = CMapPtrToPtr::operator[]((CMapPtrToPtr *)(this + 0x1c),param_1);
  *ppvVar1 = param_2;
  return;
}



/* ===== 8e7147  FUN_008e7147  size=26 ===== */

void FUN_008e7147(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    *param_1 = 0x1003b990;
  }
  return;
}



/* ===== 8e7161  FID_conflict:GetModuleHandleA  size=52 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: struct HINSTANCE__ * __thiscall CDllIsolationWrapperBase::GetModuleHandleA(void)
    public: struct HINSTANCE__ * __thiscall CDllIsolationWrapperBase::GetModuleHandleW(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HMODULE FID_conflict_GetModuleHandleA(LPCSTR lpModuleName)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    iVar1 = (*_DAT_1003b264)(*(undefined4 *)(in_ECX + 0xc));
    *(int *)(in_ECX + 4) = iVar1;
    if (iVar1 == 0) {
      iVar1 = (*_DAT_1003b24c)(*(undefined4 *)(in_ECX + 0xc));
      *(int *)(in_ECX + 4) = iVar1;
      *(bool *)(in_ECX + 8) = iVar1 != 0;
    }
  }
  return *(HMODULE *)(in_ECX + 4);
}



/* ===== 8e7195  FID_conflict:GetProcAddress_FindTextW  size=47 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: struct CCommDlgWrapper::ChooseColorA_Type __thiscall
   CCommDlgWrapper::GetProcAddress_ChooseColorA(void)
    public: struct CCommDlgWrapper::ChooseColorW_Type __thiscall
   CCommDlgWrapper::GetProcAddress_ChooseColorW(void)
    public: struct CCommDlgWrapper::ChooseFontA_Type __thiscall
   CCommDlgWrapper::GetProcAddress_ChooseFontA(void)
    public: struct CCommDlgWrapper::ChooseFontW_Type __thiscall
   CCommDlgWrapper::GetProcAddress_ChooseFontW(void)
     19 names - too many to list
   
   Library: Visual Studio 2008 Release */

void __thiscall FID_conflict_GetProcAddress_FindTextW(int param_1,undefined4 *param_2)

{
  HMODULE pHVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    pHVar1 = FID_conflict_GetModuleHandleA((LPCSTR)0x1003b99c);
    uVar2 = (*_DAT_1003b268)(pHVar1);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  return;
}



/* ===== 8e71c4  FID_conflict:_ImageList_DrawIndirect  size=117 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CComCtlWrapper::_ImageList_Destroy(struct _IMAGELIST *)
    public: int __thiscall CComCtlWrapper::_ImageList_DrawIndirect(struct _IMAGELISTDRAWPARAMS *)
    public: int __thiscall CComCtlWrapper::_InitCommonControlsEx(struct tagINITCOMMONCONTROLSEX *)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict__ImageList_DrawIndirect(IMAGELISTDRAWPARAMS *pimldp)

{
  AFX_MODULE_STATE *pAVar1;
  int in_ECX;
  ulong *puVar2;
  undefined1 local_2c [4];
  eActCtxResult local_28;
  ulong local_24;
  BOOL local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10045848;
  uStack_c = 0x8e71d0;
  local_24 = 0;
  puVar2 = &local_24;
  pAVar1 = AfxGetModuleState();
  local_28 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar2);
  local_20 = 0;
  if (local_28 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = 0;
    FID_conflict_GetProcAddress_FindTextW(local_2c);
    if (*(code **)(in_ECX + 0x1c) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    local_20 = (**(code **)(in_ECX + 0x1c))(pimldp);
    local_8 = 0xfffffffe;
    FUN_008e7239();
  }
  return local_20;
}



/* ===== 8e7239  FUN_008e7239  size=54 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e7239(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  bool bVar2;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    bVar2 = *(int *)(unaff_EBP + -0x1c) != 0;
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*_DAT_1003b22c)();
    }
    FUN_008eeb63(0,*(undefined4 *)(unaff_EBP + -0x20));
    if (!bVar2) {
      (*_DAT_1003b208)(uVar1);
    }
  }
  return;
}



/* ===== 8e726f  AfxImageList_Destroy  size=27 ===== */

/* Library Function - Single Match
    int __stdcall AfxImageList_Destroy(struct _IMAGELIST *)
   
   Library: Visual Studio 2008 Release */

int AfxImageList_Destroy(_IMAGELIST *param_1)

{
  BOOL BVar1;
  
  AfxGetModuleState();
  BVar1 = FID_conflict__ImageList_DrawIndirect((IMAGELISTDRAWPARAMS *)param_1);
  return BVar1;
}



/* ===== 8e728a  afxMapHIMAGELIST  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __stdcall afxMapHIMAGELIST(int)
    class CHandleMap * __stdcall afxMapHMENU(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x24) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler((_func_int_uint *)0x1001ecc4);
    this = operator_new(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)0x1003b7f4,(_func_void_CObject_ptr *)0x100131ef,
                         (_func_void_CObject_ptr *)0x1001f51b,4,1);
    }
    *(undefined4 *)(pAVar1 + 0x24) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x24);
}



/* ===== 8e72fe  Detach  size=44 ===== */

/* Library Function - Single Match
    public: struct _IMAGELIST * __thiscall CImageList::Detach(void)
   
   Library: Visual Studio 2008 Release */

_IMAGELIST * __thiscall CImageList::Detach(CImageList *this)

{
  _IMAGELIST *p_Var1;
  CHandleMap *pCVar2;
  
  p_Var1 = *(_IMAGELIST **)(this + 4);
  if (p_Var1 != (_IMAGELIST *)0x0) {
    pCVar2 = afxMapHIMAGELIST(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(this + 4));
    }
  }
  *(undefined4 *)(this + 4) = 0;
  return p_Var1;
}



/* ===== 8e732a  DeleteImageList  size=21 ===== */

/* Library Function - Single Match
    public: int __thiscall CImageList::DeleteImageList(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  _IMAGELIST *p_Var1;
  int iVar2;
  
  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  p_Var1 = Detach(this);
  iVar2 = AfxImageList_Destroy(p_Var1);
  return iVar2;
}



/* ===== 8e733f  FromHandlePermanent  size=33 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CImageList * __stdcall CImageList::FromHandlePermanent(struct _IMAGELIST *)
    public: static class CMenu * __stdcall CMenu::FromHandlePermanent(struct HMENU__ *)
    public: static class CWnd * __stdcall CWnd::FromHandlePermanent(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

void * FromHandlePermanent(void *param_1)

{
  CHandleMap *pCVar1;
  void *pvVar2;
  
  pCVar1 = afxMapHIMAGELIST(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    pvVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    return pvVar2;
  }
  return (void *)0x0;
}



/* ===== 8e739b  GetBufferSetLength  size=37 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CSimpleStringT<char,0>::GetBufferSetLength(int)
    public: wchar_t * __thiscall ATL::CSimpleStringT<wchar_t,0>::GetBufferSetLength(int)
   
   Library: Visual Studio 2008 Release */

undefined4 GetBufferSetLength(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_008d5e28(param_1);
  FUN_008d5e98(param_1);
  return uVar1;
}



/* ===== 8e73c0  FormatV  size=81 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::FormatV(char const *,char *)
    public: void __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::FormatV(wchar_t const *,char *)
   
   Library: Visual Studio 2008 Release */

void FormatV(wchar_t *param_1,va_list param_2)

{
  int iVar1;
  wchar_t *_Dst;
  
  if (param_1 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x80070057);
  }
  iVar1 = FID_conflict___vscwprintf(param_1,param_2);
  _Dst = (wchar_t *)FUN_008d5e28(iVar1);
  _vswprintf_s(_Dst,iVar1 + 1,param_1,param_2);
  FUN_008d5e98(iVar1);
  return;
}



/* ===== 8e7411  Format  size=22 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::Format(char const *,...)
    public: void __cdecl ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::Format(wchar_t const *,...)
   
   Library: Visual Studio 2008 Release */

void Format(undefined4 param_1,undefined4 param_2)

{
  FormatV(param_2,&stack0x0000000c);
  return;
}



/* ===== 8e742d  ~CImageList  size=36 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: virtual __thiscall CImageList::~CImageList(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2012 Release */

void __thiscall CImageList::~CImageList(CImageList *this)

{
  *(undefined4 *)this = 0x1003b990;
  DeleteImageList(this);
  FUN_008f8333();
  return;
}



/* ===== 8e74f8  ~CImageList  size=36 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: virtual __thiscall CImageList::~CImageList(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall CImageList::~CImageList(CImageList *this)

{
  *(undefined4 *)this = 0x1003b980;
  CGdiObject::DeleteObject((CGdiObject *)this);
  FUN_008f8333();
  return;
}



/* ===== 8e75bd  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CImageList::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CImageList::_scalar_deleting_destructor_(CImageList *this,uint param_1)

{
  ~CImageList(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8e75de  FUN_008e75de  size=23 ===== */

undefined4 __thiscall FUN_008e75de(undefined4 param_1,undefined4 param_2)

{
  FUN_008d5828(param_2);
  return param_1;
}



/* ===== 8e75f5  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CImageList::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CImageList::_scalar_deleting_destructor_(CImageList *this,uint param_1)

{
  ~CImageList(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8e7616  FID_conflict:operator+=  size=23 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &
   __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::operator+=(char const *)
    public: class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   > & __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   >::operator+=(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall FID_conflict_operator__(undefined4 param_1,undefined4 param_2)

{
  FUN_008e75de(param_2);
  return param_1;
}



/* ===== 8e762d  AtlCrtErrorCheck  size=58 ===== */

/* Library Function - Single Match
    int __cdecl ATL::AtlCrtErrorCheck(int)
   
   Library: Visual Studio 2008 Release */

int __cdecl ATL::AtlCrtErrorCheck(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return param_1;
  }
  if (param_1 == 0xc) {
    uVar1 = 0x8007000e;
  }
  else if ((param_1 == 0x16) || (param_1 == 0x22)) {
    uVar1 = 0x80070057;
  }
  else {
    if (param_1 == 0x50) {
      return param_1;
    }
    uVar1 = 0x80004005;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008d5e78(uVar1);
}



/* ===== 8e7667  _IsPlatformNT  size=90 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _IsPlatformNT
   
   Library: Visual Studio 2008 Release */

void _IsPlatformNT(void)

{
  undefined4 local_9c;
  undefined1 local_98 [144];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _memset(local_98,0,0x90);
  local_9c = 0x94;
  (*_DAT_1003b1e8)(&local_9c);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8e76c1  _InitMultipleMonitorStubs  size=266 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _InitMultipleMonitorStubs
   
   Library: Visual Studio 2008 Release */

bool _InitMultipleMonitorStubs(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (_DAT_10069ef4 != 0) {
    return _DAT_10069ee8 != 0;
  }
  _DAT_10069ef8 = _IsPlatformNT();
  iVar2 = (*_DAT_1003b264)(0x1003bcd0);
  pcVar1 = _DAT_1003b268;
  if ((((iVar2 != 0) && (_DAT_10069ed8 = (*_DAT_1003b268)(iVar2,0x1003bcbc), _DAT_10069ed8 != 0)) &&
      (_DAT_10069edc = (*pcVar1)(iVar2,0x1003bca8), _DAT_10069edc != 0)) &&
     (((_DAT_10069ee0 = (*pcVar1)(iVar2,0x1003bc98), _DAT_10069ee0 != 0 &&
       (_DAT_10069ee4 = (*pcVar1)(iVar2,0x1003bc84), _DAT_10069ee4 != 0)) &&
      ((_DAT_10069eec = (*pcVar1)(iVar2,0x1003bc70), _DAT_10069eec != 0 &&
       (_DAT_10069ef0 = (*pcVar1)(iVar2,0x1003bc5c), _DAT_10069ef0 != 0)))))) {
    if (_DAT_10069ef8 == 0) {
      uVar3 = 0x1003bc3c;
    }
    else {
      uVar3 = 0x1003bc4c;
    }
    _DAT_10069ee8 = (*pcVar1)(iVar2,uVar3);
    if (_DAT_10069ee8 != 0) {
      _DAT_10069ef4 = 1;
      return true;
    }
  }
  _DAT_10069ef0 = 0;
  _DAT_10069eec = 0;
  _DAT_10069ee8 = 0;
  _DAT_10069ee4 = 0;
  _DAT_10069ee0 = 0;
  _DAT_10069edc = 0;
  _DAT_10069ed8 = 0;
  _DAT_10069ef4 = 1;
  return false;
}



/* ===== 8e77cb  xMonitorFromRect  size=81 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _xMonitorFromRect@8
   
   Library: Visual Studio 2008 Release
   __stdcall xMonitorFromRect,8 */

undefined4 xMonitorFromRect(int *param_1,byte param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = _InitMultipleMonitorStubs();
  pcVar1 = _DAT_1003b3e8;
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x008e77da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*_DAT_10069ee0)();
    return uVar3;
  }
  if ((param_2 & 3) == 0) {
    if ((0 < param_1[2]) && (0 < param_1[3])) {
      iVar2 = (*_DAT_1003b3e8)(0);
      if (*param_1 < iVar2) {
        iVar2 = (*pcVar1)(1);
        if (param_1[1] < iVar2) goto LAB_008e7811;
      }
    }
    uVar3 = 0;
  }
  else {
LAB_008e7811:
    uVar3 = 0x12340042;
  }
  return uVar3;
}



/* ===== 8e781c  xMonitorFromWindow  size=109 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _xMonitorFromWindow@8
   
   Library: Visual Studio 2008 Release
   __stdcall xMonitorFromWindow,8 */

undefined4 xMonitorFromWindow(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_30 [28];
  undefined1 local_14 [16];
  
  iVar1 = _InitMultipleMonitorStubs();
  if (iVar1 == 0) {
    if ((param_2 & 3) == 0) {
      iVar1 = (*_DAT_1003b3dc)(param_1);
      if (iVar1 == 0) {
        iVar1 = (*_DAT_1003b3e4)(param_1,local_14);
      }
      else {
        iVar1 = (*_DAT_1003b3e0)(param_1,local_30);
      }
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = xMonitorFromRect(local_14,param_2);
      }
    }
    else {
      uVar2 = 0x12340042;
    }
  }
  else {
    uVar2 = (*_DAT_10069edc)(param_1,param_2);
  }
  return uVar2;
}



/* ===== 8e7889  xGetMonitorInfo  size=198 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _xGetMonitorInfo@8
   
   Library: Visual Studio 2008 Release
   __stdcall xGetMonitorInfo,8 */

int xGetMonitorInfo(int param_1,uint *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint local_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  iVar2 = _InitMultipleMonitorStubs();
  if (iVar2 == 0) {
    if (((param_1 == 0x12340042) && (param_2 != (uint *)0x0)) &&
       ((0x27 < *param_2 && (iVar2 = (*_DAT_1003b3d8)(0x30,0,&local_14,0), iVar2 != 0)))) {
      param_2[1] = 0;
      param_2[2] = 0;
      pcVar1 = _DAT_1003b3e8;
      uVar3 = (*_DAT_1003b3e8)(0);
      param_2[3] = uVar3;
      uVar3 = (*pcVar1)(1);
      param_2[5] = local_14;
      param_2[6] = uStack_10;
      param_2[7] = uStack_c;
      param_2[8] = uStack_8;
      iVar2 = 1;
      param_2[4] = uVar3;
      param_2[9] = 1;
      if (0x67 < *param_2) {
        (*_DAT_1003b29c)(0,0,0x1003bce0,0xffffffff,param_2 + 10,0x20);
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = (*_DAT_10069ee8)(param_1,param_2);
    if (((iVar2 != 0) && (_DAT_10069ef8 == 0)) && (0x67 < *param_2)) {
      (*_DAT_1003b29c)(0,0,param_2 + 10,0xffffffff,param_2 + 10,0x20);
    }
  }
  return iVar2;
}



/* ===== 8e794f  FUN_008e794f  size=244 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008e794f(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *in_stack_00000018;
  undefined2 *in_stack_0000001c;
  undefined1 *in_stack_00000024;
  int aiStack_48 [9];
  undefined2 local_24 [8];
  undefined1 local_14 [16];
  
  puVar3 = in_stack_00000018;
  iVar6 = 0;
  local_24[0] = 0;
  if (param_1 == 0) {
    uVar4 = 0x80070057;
  }
  else if (in_stack_00000018 == (uint *)0x0) {
    uVar4 = 0x80020008;
  }
  else {
    uVar1 = in_stack_00000018[2];
    if (uVar1 < 6) {
      param_1 = 0;
      if (in_stack_00000018[3] != 0) {
        in_stack_00000018 = (uint *)in_stack_00000018[1];
        do {
          uVar2 = *in_stack_00000018;
          if (uVar1 <= uVar2) goto LAB_008e798c;
          in_stack_00000018 = in_stack_00000018 + 1;
          param_1 = param_1 + 1;
          aiStack_48[uVar2] = *puVar3 + iVar6;
          iVar6 = iVar6 + 0x10;
        } while (param_1 < puVar3[3]);
      }
      if (param_1 < uVar1) {
        iVar6 = param_1 * 0x10 + *puVar3;
        iVar5 = uVar1 - param_1;
        piVar7 = aiStack_48 + (uVar1 - param_1) + -1;
        do {
          *piVar7 = iVar6;
          iVar6 = iVar6 + 0x10;
          piVar7 = piVar7 + -1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (in_stack_00000024 == (undefined1 *)0x0) {
        in_stack_00000024 = &stack0x00000014;
      }
      if (in_stack_0000001c == (undefined2 *)0x0) {
        in_stack_0000001c = local_24;
      }
      (*_DAT_1003b2c0)(local_14);
      if (param_2 + 0x139aU < 0x13) {
                    /* WARNING: Could not emulate address calculation at 0x008e7a29 */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)((param_2 + 0x139aU) * 4 + 0x10013f77))();
        return uVar4;
      }
      (*_DAT_1003b2b8)(local_14);
      uVar4 = 0x80020003;
    }
    else {
LAB_008e798c:
      uVar4 = 0x8002000e;
    }
  }
  return uVar4;
}



/* ===== 8e7f1b  AtlIAccessibleGetIDsOfNamesHelper  size=98 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    long __stdcall ATL::AtlIAccessibleGetIDsOfNamesHelper(struct _GUID const &,wchar_t * *,unsigned
   int,unsigned long,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::AtlIAccessibleGetIDsOfNamesHelper
               (_GUID *param_1,wchar_t **param_2,uint param_3,ulong param_4,long *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      bVar1 = false;
      uVar4 = 0;
      do {
        iVar2 = (*_DAT_1003b1e4)(param_2[uVar3],*(undefined4 *)(uVar4 + 0x1004b0a8));
        if (iVar2 == 0) {
          bVar1 = true;
          param_5[uVar3] = *(long *)(uVar4 + 0x1004b058);
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x4c);
      if (!bVar1) {
        return -0x7ffdfffa;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  return 0;
}



/* ===== 8e7f7d  CWnd  size=75 ===== */

/* Library Function - Single Match
    private: __thiscall CWnd::CWnd(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::CWnd(CWnd *this,HWND__ *param_1)

{
  CCmdTarget::CCmdTarget((CCmdTarget *)this);
  *(undefined4 *)this = 0x1003bf54;
  *(undefined4 *)(this + 0x30) = 0x1003bec4;
  *(undefined4 *)(this + 0x34) = 0x1003bf38;
  *(HWND__ **)(this + 0x20) = param_1;
  this[0x24] = (CWnd)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return this;
}



/* ===== 8e7fc8  _AfxModifyStyle  size=82 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall _AfxModifyStyle(struct HWND__ *,int,unsigned long,unsigned long,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int _AfxModifyStyle(HWND__ *param_1,int param_2,ulong param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = (*_DAT_1003b418)(param_1,param_2);
  uVar3 = ~param_3 & uVar1 | param_4;
  if (uVar1 == uVar3) {
    iVar2 = 0;
  }
  else {
    (*_DAT_1003b3d0)(param_1,param_2,uVar3);
    if (param_5 != 0) {
      (*_DAT_1003b3d4)(param_1,0,0,0,0,0,param_5 | 0x17);
    }
    iVar2 = 1;
  }
  return iVar2;
}



/* ===== 8e801a  FID_conflict:ModifyStyleEx  size=28 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: static int __stdcall CWnd::ModifyStyle(struct HWND__ *,unsigned long,unsigned
   long,unsigned int)
    public: static int __stdcall CWnd::ModifyStyleEx(struct HWND__ *,unsigned long,unsigned
   long,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void FID_conflict_ModifyStyleEx(HWND__ *param_1,ulong param_2,ulong param_3,uint param_4)

{
  _AfxModifyStyle(param_1,-0x14,param_2,param_3,param_4);
  return;
}



/* ===== 8e80a4  PreTranslateMessage  size=33 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::PreTranslateMessage(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::PreTranslateMessage(CWnd *this,tagMSG *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  if (*(code **)(pAVar1 + 0x38) != (code *)0x0) {
    (**(code **)(pAVar1 + 0x38))(param_1,this);
  }
  return 0;
}



/* ===== 8e80c5  OnToolHitTest  size=115 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CWnd::OnToolHitTest(class CPoint,struct tagTOOLINFOA *)const 
    public: virtual int __thiscall CWnd::OnToolHitTest(class CPoint,struct tagTOOLINFOW *)const 
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall OnToolHitTest(int param_1,LONG param_2,LONG param_3,uint *param_4)

{
  tagPOINT tVar1;
  HWND__ *pHVar2;
  undefined4 uVar3;
  uint uVar4;
  
  tVar1.y = param_3;
  tVar1.x = param_2;
  pHVar2 = _AfxChildWindowFromPoint(*(HWND__ **)(param_1 + 0x20),tVar1);
  if (pHVar2 == (HWND__ *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (*_DAT_1003b3c0)(pHVar2);
    if ((param_4 != (uint *)0x0) && (0x2b < *param_4)) {
      uVar4 = *(uint *)(param_1 + 0x20);
      param_4[1] = param_4[1] | 1;
      param_4[9] = 0xffffffff;
      param_4[2] = uVar4;
      param_4[3] = (uint)pHVar2;
      uVar4 = (*_DAT_1003b464)(pHVar2,0x87,0,0);
      if ((uVar4 & 0x2000) == 0) {
        param_4[1] = param_4[1] | 0x80000002;
      }
    }
  }
  return uVar3;
}



/* ===== 8e8138  AfxFindMessageEntry  size=66 ===== */

/* Library Function - Single Match
    struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const
   *,unsigned int,unsigned int,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

AFX_MSGMAP_ENTRY *
AfxFindMessageEntry(AFX_MSGMAP_ENTRY *param_1,uint param_2,uint param_3,uint param_4)

{
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return (AFX_MSGMAP_ENTRY *)0x0;
    }
    if ((((param_2 == *(uint *)param_1) && (param_3 == *(uint *)(param_1 + 4))) &&
        (*(uint *)(param_1 + 8) <= param_4)) && (param_4 <= *(uint *)(param_1 + 0xc))) break;
    param_1 = param_1 + 0x18;
  }
  return param_1;
}



/* ===== 8e817a  WindowProc  size=70 ===== */

/* Library Function - Single Match
    protected: virtual long __thiscall CWnd::WindowProc(unsigned int,unsigned int,long)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long __thiscall CWnd::WindowProc(CWnd *this,uint param_1,uint param_2,long param_3)

{
  int iVar1;
  long local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)this + 0x114))(param_1,param_2,param_3,&local_8);
  if (iVar1 == 0) {
    local_8 = (**(code **)(*(int *)this + 0x118))(param_1,param_2,param_3);
  }
  return local_8;
}



/* ===== 8e81c0  CTestCmdUI  size=27 ===== */

/* Library Function - Single Match
    public: __thiscall CTestCmdUI::CTestCmdUI(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CTestCmdUI * __thiscall CTestCmdUI::CTestCmdUI(CTestCmdUI *this)

{
  CCmdUI::CCmdUI((CCmdUI *)this);
  *(undefined4 *)this = 0x1003c094;
  *(undefined4 *)(this + 0x28) = 1;
  return this;
}



/* ===== 8e81db  FUN_008e81db  size=22 ===== */

void __thiscall FUN_008e81db(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 1;
  return;
}



/* ===== 8e81f4  CalcWindowRect  size=49 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual void __thiscall CWnd::CalcWindowRect(struct tagRECT *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::CalcWindowRect(CWnd *this,tagRECT *param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar1 = GetExStyle(this);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfffffdff;
  }
  uVar3 = 0;
  uVar2 = GetExStyle(this);
  (*_DAT_1003b3b8)(param_1,uVar2,uVar3,uVar1);
  return;
}



/* ===== 8e822b  GetIDsOfNames  size=29 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessible::GetIDsOfNames(struct _GUID const &,wchar_t *
   *,unsigned int,unsigned long,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long CWnd::XAccessible::GetIDsOfNames
               (_GUID *param_1,wchar_t **param_2,uint param_3,ulong param_4,long *param_5)

{
  long lVar1;
  long *in_stack_00000018;
  
  lVar1 = ATL::AtlIAccessibleGetIDsOfNamesHelper
                    ((_GUID *)param_2,(wchar_t **)param_3,param_4,(ulong)param_5,in_stack_00000018);
  return lVar1;
}



/* ===== 8e8248  FUN_008e8248  size=31 ===== */

undefined4 FUN_008e8248(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = 1;
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 8e826f  FUN_008e826f  size=31 ===== */

undefined4 FUN_008e826f(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = 0;
    uVar1 = 0x80004001;
  }
  return uVar1;
}



/* ===== 8e82ad  FUN_008e82ad  size=21 ===== */

void __thiscall FUN_008e82ad(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))(*(int **)(param_1 + 0x28),param_2);
  return;
}



/* ===== 8e82c2  FUN_008e82c2  size=21 ===== */

void __thiscall FUN_008e82c2(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x28) + 0x20))(*(int **)(param_1 + 0x28),param_2);
  return;
}



/* ===== 8e82d7  get_accChild  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accChild(struct tagVARIANT,struct IDispatch * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accChild(CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x24))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e82fc  get_accName  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accName(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accName(CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x28))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e8321  get_accValue  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accValue(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accValue(CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x2c))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e8346  get_accDescription  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accDescription(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accDescription
          (CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x30))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e836b  get_accRole  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accRole(struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accRole(CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x34))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e8390  get_accState  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accState(struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accState(CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x38))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e83b5  get_accHelp  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accHelp(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accHelp(CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x3c))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e83da  get_accHelpTopic  size=40 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accHelpTopic(wchar_t * *,struct tagVARIANT,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall
CWnd::get_accHelpTopic
          (CWnd *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x40))
                    (*(int **)(this + 0x28),param_1,param_3,param_4,param_5,param_6,param_7);
  return lVar1;
}



/* ===== 8e8402  get_accKeyboardShortcut  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accKeyboardShortcut(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accKeyboardShortcut
          (CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x44))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e8427  FUN_008e8427  size=21 ===== */

void __thiscall FUN_008e8427(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x28) + 0x48))(*(int **)(param_1 + 0x28),param_2);
  return;
}



/* ===== 8e843c  FUN_008e843c  size=21 ===== */

void __thiscall FUN_008e843c(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x28) + 0x4c))(*(int **)(param_1 + 0x28),param_2);
  return;
}



/* ===== 8e8451  get_accDefaultAction  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::get_accDefaultAction(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

long __thiscall
CWnd::get_accDefaultAction
          (CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x50))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e8476  accSelect  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::accSelect(long,struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall
CWnd::accSelect(CWnd *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x54))
                    (*(int **)(this + 0x28),param_1,param_3,param_4,param_5,param_6);
  return lVar1;
}



/* ===== 8e849b  accLocation  size=46 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::accLocation(long *,long *,long *,long *,struct tagVARIANT)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
   Visual Studio 2012 Release */

long __thiscall
CWnd::accLocation(CWnd *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x58))
                    (*(int **)(this + 0x28),param_1,param_2,param_3,param_4,param_6,param_7,param_8,
                     param_9);
  return lVar1;
}



/* ===== 8e84c9  accNavigate  size=40 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::accNavigate(long,struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall
CWnd::accNavigate(CWnd *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 0x5c))
                    (*(int **)(this + 0x28),param_1,param_3,param_4,param_5,param_6,param_7);
  return lVar1;
}



/* ===== 8e84f1  FUN_008e84f1  size=27 ===== */

void __thiscall FUN_008e84f1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(**(int **)(param_1 + 0x28) + 0x60))
            (*(int **)(param_1 + 0x28),param_2,param_3,param_4);
  return;
}



/* ===== 8e850c  accDoDefaultAction  size=34 ===== */

/* Library Function - Single Match
    public: virtual long __thiscall CWnd::accDoDefaultAction(struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall
CWnd::accDoDefaultAction
          (CWnd *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(int **)(this + 0x28) + 100))
                    (*(int **)(this + 0x28),param_2,param_3,param_4,param_5);
  return lVar1;
}



/* ===== 8e852e  FUN_008e852e  size=37 ===== */

void __thiscall
FUN_008e852e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  (**(code **)(**(int **)(param_1 + 0x28) + 0x68))
            (*(int **)(param_1 + 0x28),param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 8e8553  FUN_008e8553  size=17 ===== */

undefined4 __thiscall FUN_008e8553(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return 0;
}



/* ===== 8e8568  PreTranslateInput  size=53 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::PreTranslateInput(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::PreTranslateInput(CWnd *this,tagMSG *param_1)

{
  uint uVar1;
  int iVar2;
  LPMSG unaff_EBP;
  
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x109 < uVar1)) && ((uVar1 < 0x200 || (0x209 < uVar1)))) {
    iVar2 = 0;
  }
  else {
    iVar2 = FID_conflict_IsDialogMessageW((HWND)param_1,unaff_EBP);
  }
  return iVar2;
}



/* ===== 8e85a7  IsTracking  size=31 ===== */

/* Library Function - Single Match
    public: int __thiscall CFrameWnd::IsTracking(void)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CFrameWnd::IsTracking(CFrameWnd *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xa8);
  if (((iVar1 != 0) && (iVar1 != 0xe002)) && (iVar1 != 0xe001)) {
    return 1;
  }
  return 0;
}



/* ===== 8e85c6  FUN_008e85c6  size=27 ===== */

undefined4 FUN_008e85c6(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  *param_1 = 0;
  return 1;
}



/* ===== 8e85e1  FUN_008e85e1  size=27 ===== */

undefined4 FUN_008e85e1(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  *param_2 = 0;
  return 1;
}



/* ===== 8e8631  FUN_008e8631  size=25 ===== */

void FUN_008e8631(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_1,0x1003c0b4,param_2);
  return;
}



/* ===== 8e864a  FID_conflict:AfxCtxRegisterClassA  size=91 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    unsigned short __cdecl AfxCtxRegisterClassA(struct tagWNDCLASSA const *)
    unsigned short __cdecl AfxCtxRegisterClassW(struct tagWNDCLASSW const *)
   
   Library: Visual Studio 2008 Release */

uint FID_conflict_AfxCtxRegisterClassA(undefined4 param_1)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  uint local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10045928;
  uStack_c = 0x8e8656;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = 0;
    local_20 = (*_DAT_1003b3b0)(param_1);
    local_20 = local_20 & 0xffff;
    local_8 = 0xfffffffe;
    FUN_008e86a5();
    local_20 = local_20 & 0xffff;
  }
  return local_20;
}



/* ===== 8e86a5  FUN_008e86a5  size=55 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e86a5(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  bool bVar2;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    bVar2 = *(short *)(unaff_EBP + -0x1c) != 0;
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*_DAT_1003b22c)();
    }
    FUN_008eeb63(0,*(undefined4 *)(unaff_EBP + -0x20));
    if (!bVar2) {
      (*_DAT_1003b208)(uVar1);
    }
  }
  return;
}



/* ===== 8e86dc  FID_conflict:AfxCtxGetClassInfoW  size=93 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    int __cdecl AfxCtxGetClassInfoA(struct HINSTANCE__ *,char const *,struct tagWNDCLASSA *)
    int __cdecl AfxCtxGetClassInfoW(struct HINSTANCE__ *,wchar_t const *,struct tagWNDCLASSW *)
   
   Library: Visual Studio 2008 Release */

undefined4
FID_conflict_AfxCtxGetClassInfoW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  undefined4 local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10045948;
  uStack_c = 0x8e86e8;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = 0;
    local_20 = (*_DAT_1003b44c)(param_1,param_2,param_3);
    local_8 = 0xfffffffe;
    FUN_008e873b();
  }
  return local_20;
}



/* ===== 8e873b  FUN_008e873b  size=53 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e873b(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*_DAT_1003b22c)();
    }
    FUN_008eeb63(unaff_EBX,*(undefined4 *)(unaff_EBP + -0x20));
    if (uVar1 != unaff_EBX) {
      (*_DAT_1003b208)(uVar2);
    }
  }
  return;
}



/* ===== 8e8804  FID_conflict:AfxCtxCreateWindowExW  size=120 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    struct HWND__ * __cdecl AfxCtxCreateWindowExA(unsigned long,char const *,char const *,unsigned
   long,int,int,int,int,struct HWND__ *,struct HMENU__ *,struct HINSTANCE__ *,void *)
    struct HWND__ * __cdecl AfxCtxCreateWindowExW(unsigned long,wchar_t const *,wchar_t const
   *,unsigned long,int,int,int,int,struct HWND__ *,struct HMENU__ *,struct HINSTANCE__ *,void *)
   
   Library: Visual Studio 2008 Release */

undefined4
FID_conflict_AfxCtxCreateWindowExW
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  undefined4 local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10045988;
  uStack_c = 0x8e8810;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = 0;
    local_20 = (*_DAT_1003b3a8)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12);
    local_8 = 0xfffffffe;
    FUN_008e887e();
  }
  return local_20;
}



/* ===== 8e887e  FUN_008e887e  size=53 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e887e(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*_DAT_1003b22c)();
    }
    FUN_008eeb63(unaff_EBX,*(undefined4 *)(unaff_EBP + -0x20));
    if (uVar1 != unaff_EBX) {
      (*_DAT_1003b208)(uVar2);
    }
  }
  return;
}



/* ===== 8e88b3  AfxCtxMessageBoxW  size=96 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl AfxCtxMessageBoxW(struct HWND__ *,wchar_t const *,wchar_t const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl AfxCtxMessageBoxW(HWND__ *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  int local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x100459a8;
  uStack_c = 0x8e88bf;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = 0;
    local_20 = (*_DAT_1003b3a4)(param_1,param_2,param_3,param_4);
    local_8 = 0xfffffffe;
    FUN_008e8915();
  }
  return local_20;
}



/* ===== 8e8915  FUN_008e8915  size=53 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e8915(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*_DAT_1003b22c)();
    }
    FUN_008eeb63(unaff_EBX,*(undefined4 *)(unaff_EBP + -0x20));
    if (uVar1 != unaff_EBX) {
      (*_DAT_1003b208)(uVar2);
    }
  }
  return;
}



/* ===== 8e894a  AfxCtxLoadLibraryA  size=87 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    struct HINSTANCE__ * __cdecl AfxCtxLoadLibraryA(char const *)
   
   Library: Visual Studio 2008 Release */

HINSTANCE__ * __cdecl AfxCtxLoadLibraryA(char *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_24;
  HINSTANCE__ *local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x100459c8;
  uStack_c = 0x8e8956;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = (HINSTANCE__ *)0x0;
  if (eVar2 == 0) {
    local_20 = (HINSTANCE__ *)0x0;
  }
  else {
    local_8 = 0;
    local_20 = (HINSTANCE__ *)(*_DAT_1003b250)(param_1);
    local_8 = 0xfffffffe;
    FUN_008e89a3();
  }
  return local_20;
}



/* ===== 8e89a3  FUN_008e89a3  size=53 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e89a3(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    uVar1 = (uint)(*(uint *)(unaff_EBP + -0x1c) == unaff_EBX);
    if (uVar1 == unaff_EBX) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*_DAT_1003b22c)();
    }
    FUN_008eeb63(unaff_EBX,*(undefined4 *)(unaff_EBP + -0x20));
    if (uVar1 != unaff_EBX) {
      (*_DAT_1003b208)(uVar2);
    }
  }
  return;
}



/* ===== 8e89d8  GetMenuItemID  size=21 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: unsigned int __thiscall CMenu::GetMenuItemID(int)const 
   
   Library: Visual Studio 2008 Release */

uint __thiscall CMenu::GetMenuItemID(CMenu *this,int param_1)

{
  uint uVar1;
  
  uVar1 = (*_DAT_1003b39c)(*(undefined4 *)(this + 4),param_1);
  return uVar1;
}



/* ===== 8e89ed  GetSubMenu  size=27 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: class CMenu * __thiscall CMenu::GetSubMenu(int)const 
   
   Library: Visual Studio 2008 Release */

CMenu * __thiscall CMenu::GetSubMenu(CMenu *this,int param_1)

{
  HMENU__ *pHVar1;
  CMenu *pCVar2;
  
  pHVar1 = (HMENU__ *)(*_DAT_1003b398)(*(undefined4 *)(this + 4),param_1);
  pCVar2 = FromHandle(pHVar1);
  return pCVar2;
}



/* ===== 8e8a08  FUN_008e8a08  size=21 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008e8a08(int param_1,undefined4 param_2)

{
  (*_DAT_1003b3e4)(*(undefined4 *)(param_1 + 0x20),param_2);
  return;
}



/* ===== 8e8a33  FUN_008e8a33  size=32 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e8a33(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*_DAT_1003b1e0)(0x409,1,param_1,0xffffffff,param_2,0xffffffff);
  return iVar1 + -2;
}



/* ===== 8e8a53  Lock  size=52 ===== */

/* Library Function - Single Match
    public: void __thiscall CInternalGlobalLock::Lock(int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CInternalGlobalLock::Lock(CInternalGlobalLock *this,int param_1)

{
  if (param_1 != 0x7fffffff) {
    if ((*(int *)this != 0x7fffffff) && (*(int *)this != param_1)) goto LAB_008e8a6f;
    *(int *)this = param_1;
  }
  if (*(int *)this != 0x7fffffff) {
    AfxLockGlobals(*(int *)this);
    return;
  }
LAB_008e8a6f:
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8e8a87  Unlock  size=28 ===== */

/* Library Function - Single Match
    public: void __thiscall CInternalGlobalLock::Unlock(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CInternalGlobalLock::Unlock(CInternalGlobalLock *this)

{
  if (*(int *)this != 0x7fffffff) {
    AfxUnlockGlobals(*(int *)this);
    *(undefined4 *)this = 0x7fffffff;
  }
  return;
}



/* ===== 8e8aa3  CWnd  size=69 ===== */

/* Library Function - Single Match
    public: __thiscall CWnd::CWnd(void)
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::CWnd(CWnd *this)

{
  CCmdTarget::CCmdTarget((CCmdTarget *)this);
  *(undefined4 *)this = 0x1003bf54;
  *(undefined4 *)(this + 0x30) = 0x1003bec4;
  *(undefined4 *)(this + 0x34) = 0x1003bf38;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (CWnd)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return this;
}



/* ===== 8e8ae8  _AfxPreInitDialog  size=33 ===== */

/* Library Function - Single Match
    void __stdcall _AfxPreInitDialog(class CWnd *,struct tagRECT *,unsigned long *)
   
   Library: Visual Studio 2008 Release */

void _AfxPreInitDialog(CWnd *param_1,tagRECT *param_2,ulong *param_3)

{
  ulong uVar1;
  
  FUN_008e8a08(param_2);
  uVar1 = CWnd::GetExStyle(param_1);
  *param_3 = uVar1;
  return;
}



/* ===== 8e8b09  FUN_008e8b09  size=29 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008e8b09(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  (*_DAT_1003b38c)(*(undefined4 *)(param_1 + 0x20),uVar1);
  return;
}



/* ===== 8e8b26  CreateEx  size=75 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CWnd::CreateEx(unsigned long,char const *,char const *,unsigned
   long,struct tagRECT const &,class CWnd *,unsigned int,void *)
    public: virtual int __thiscall CWnd::CreateEx(unsigned long,wchar_t const *,wchar_t const
   *,unsigned long,struct tagRECT const &,class CWnd *,unsigned int,void *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
CreateEx(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
        int *param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  
  if (param_7 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_7 + 0x20);
  }
  (**(code **)(*param_1 + 0x5c))
            (param_2,param_3,param_4,param_5,*param_6,param_6[1],param_6[2] - *param_6,
             param_6[3] - param_6[1],uVar1,param_8,param_9);
  return;
}



/* ===== 8e8b71  Create  size=80 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CWnd::Create(char const *,char const *,unsigned long,struct
   tagRECT const &,class CWnd *,unsigned int,struct CCreateContext *)
    public: virtual int __thiscall CWnd::Create(wchar_t const *,wchar_t const *,unsigned long,struct
   tagRECT const &,class CWnd *,unsigned int,struct CCreateContext *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
Create(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5,int param_6,
      undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (param_6 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_6 + 0x20);
  }
  (**(code **)(*param_1 + 0x5c))
            (0,param_2,param_3,param_4 | 0x40000000,*param_5,param_5[1],param_5[2] - *param_5,
             param_5[3] - param_5[1],uVar1,param_7,param_8);
  return;
}



/* ===== 8e8bc1  CancelToolTips  size=86 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static void __stdcall CWnd::CancelToolTips(int)
   
   Library: Visual Studio 2008 Release */

void CWnd::CancelToolTips(int param_1)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  AFX_MODULE_THREAD_STATE *pAVar4;
  
  pAVar4 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar4 + 0x3c) != 0) &&
     (iVar1 = *(int *)(*(int *)(pAVar4 + 0x3c) + 0x20), iVar1 != 0)) {
    (*_DAT_1003b464)(iVar1,0x401,0,0);
  }
  piVar2 = *(int **)(pAVar4 + 0x50);
  if ((param_1 != 0) && (piVar2 != (int *)0x0)) {
    sVar3 = (*_DAT_1003b458)(1);
    if (-1 < sVar3) {
      (**(code **)(*piVar2 + 0x178))(0xffffffff);
    }
  }
  return;
}



/* ===== 8e8c17  _AfxFindPopupMenuFromID  size=108 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    class CMenu * __stdcall _AfxFindPopupMenuFromID(class CMenu *,unsigned int)
   
   Library: Visual Studio 2008 Release */

CMenu * _AfxFindPopupMenuFromID(CMenu *param_1,uint param_2)

{
  int iVar1;
  CMenu *pCVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == (CMenu *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  iVar1 = (*_DAT_1003b3a0)(*(undefined4 *)(param_1 + 4));
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      pCVar2 = CMenu::GetSubMenu(param_1,iVar4);
      if (pCVar2 == (CMenu *)0x0) {
        uVar3 = CMenu::GetMenuItemID(param_1,iVar4);
        if (uVar3 == param_2) goto LAB_008e8c79;
      }
      else {
        if (*(uint *)(pCVar2 + 4) == param_2) {
LAB_008e8c79:
          pCVar2 = CMenu::FromHandlePermanent(*(HMENU__ **)(param_1 + 4));
          return pCVar2;
        }
        pCVar2 = _AfxFindPopupMenuFromID(pCVar2,param_2);
        if (pCVar2 != (CMenu *)0x0) {
          return pCVar2;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return (CMenu *)0x0;
}



/* ===== 8e8c83  FUN_008e8c83  size=21 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e8c83(undefined4 *param_1)

{
  *param_1 = 0x1003c0c8;
  if (param_1[1] != 0) {
    (*_DAT_1003b1fc)(param_1[1]);
  }
  return;
}



/* ===== 8e8c98  FUN_008e8c98  size=32 ===== */

void * __thiscall FUN_008e8c98(void *param_1,byte param_2)

{
  FUN_008e8c83();
  if ((param_2 & 1) != 0) {
    CNoTrackObject::operator_delete(param_1);
  }
  return param_1;
}



/* ===== 8e8cb8  WinHelpInternal  size=86 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::WinHelpInternal(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::WinHelpInternal(CWnd *this,ulong param_1,uint param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  if (*(int *)(*(int *)(pAVar1 + 4) + 0x6c) == 1) {
    if (param_2 == 1) {
      param_2 = 0xf;
    }
    else if (param_2 == 3) {
      param_2 = 1;
    }
    else if (param_2 == 0xb) {
      param_2 = 0;
    }
    (**(code **)(*(int *)this + 0x80))(param_1,param_2);
  }
  else {
    (**(code **)(*(int *)this + 0x7c))(param_1,param_2);
  }
  return;
}



/* ===== 8e8d0e  OnActivateTopLevel  size=46 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnActivateTopLevel(unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long __thiscall CWnd::OnActivateTopLevel(CWnd *this,uint param_1,long param_2)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  if ((short)param_1 == 0) {
    pAVar1 = AfxGetModuleThreadState();
    if ((*(int *)(pAVar1 + 0x48) != 0) &&
       ((*(uint *)(*(int *)(pAVar1 + 0x48) + 4) & 0x40000000) == 0)) {
      CancelToolTips(1);
    }
  }
  return 0;
}



/* ===== 8e96da  GetHWND  size=66 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CWnd::XAccessibleServer::GetHWND(struct HWND__ * *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

long CWnd::XAccessibleServer::GetHWND(HWND__ **param_1)

{
  long lVar1;
  undefined4 *in_stack_00000008;
  undefined4 local_c;
  int local_8;
  
  if (in_stack_00000008 == (undefined4 *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
              ((AFX_MAINTAIN_STATE2 *)&local_c,(AFX_MODULE_STATE *)param_1[-6]);
    *in_stack_00000008 = param_1[-5];
    if (local_8 != 0) {
      FUN_008eeb63(0,local_c);
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ===== 8e9729  UpdateData  size=101 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall CWnd::UpdateData(int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::UpdateData(CWnd *this,int param_1)

{
  int local_30;
  CWnd *local_2c;
  undefined4 local_28;
  _AFX_THREAD_STATE *local_1c;
  undefined4 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0x8e9735;
  local_30 = param_1;
  local_28 = 0;
  local_2c = this;
  local_1c = AfxGetThreadState();
  local_18 = *(undefined4 *)(local_1c + 0x13c);
  *(undefined4 *)(local_1c + 0x13c) = *(undefined4 *)(this + 0x20);
  local_8 = 0;
  (**(code **)(*(int *)this + 0xfc))(&local_30);
  *(undefined4 *)(local_1c + 0x13c) = local_18;
  return 1;
}



/* ===== 8e97b4  CenterWindow  size=448 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CWnd::CenterWindow(class CWnd *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::CenterWindow(CWnd *this,CWnd *param_1)

{
  code *pcVar1;
  uint uVar2;
  CWnd *pCVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_64 [5];
  undefined1 local_50 [20];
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
  CWnd *local_c;
  ulong local_8;
  
  local_c = this;
  local_8 = GetExStyle(this);
  if (param_1 == (CWnd *)0x0) {
    if ((local_8 & 0x40000000) == 0) {
      iVar6 = (*_DAT_1003b3ec)(*(undefined4 *)(this + 0x20),4);
    }
    else {
      iVar6 = (*_DAT_1003b424)(*(undefined4 *)(this + 0x20));
    }
    if (iVar6 != 0) {
      iVar5 = (*_DAT_1003b464)(iVar6,0x36b,0,0);
      if (iVar5 != 0) {
        iVar6 = iVar5;
      }
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x20);
  }
  pcVar1 = _DAT_1003b3e4;
  (*_DAT_1003b3e4)(*(undefined4 *)(this + 0x20),&local_3c);
  if ((local_8 & 0x40000000) == 0) {
    if (iVar6 != 0) {
      uVar2 = (*_DAT_1003b418)(iVar6,0xfffffff0);
      if (((uVar2 & 0x10000000) == 0) || ((uVar2 & 0x20000000) != 0)) {
        iVar6 = 0;
      }
    }
    local_64[0] = 0x28;
    if (iVar6 == 0) {
      pCVar3 = AfxGetMainWnd();
      uVar4 = 0;
      if (pCVar3 != (CWnd *)0x0) {
        uVar4 = *(undefined4 *)(pCVar3 + 0x20);
      }
      puVar7 = local_64;
      uVar4 = xMonitorFromWindow(uVar4,1);
      xGetMonitorInfo(uVar4,puVar7);
      pcVar1 = _DAT_1003b3fc;
      (*_DAT_1003b3fc)(&local_2c,local_50);
      (*pcVar1)(&local_1c,local_50);
    }
    else {
      (*pcVar1)(iVar6,&local_2c);
      puVar7 = local_64;
      uVar4 = xMonitorFromWindow(iVar6,2);
      xGetMonitorInfo(uVar4,puVar7);
      (*_DAT_1003b3fc)(&local_1c,local_50);
    }
  }
  else {
    uVar4 = (*_DAT_1003b424)(*(undefined4 *)(this + 0x20));
    pcVar1 = _DAT_1003b470;
    (*_DAT_1003b470)(uVar4,&local_1c);
    (*pcVar1)(iVar6,&local_2c);
    (*_DAT_1003b388)(iVar6,uVar4,&local_2c,2);
  }
  iVar6 = (local_2c + local_24) / 2 - (local_34 - local_3c) / 2;
  iVar5 = (local_28 + local_20) / 2 - (local_30 - local_38) / 2;
  if (local_14 < (local_34 - local_3c) + iVar6) {
    iVar6 = (local_3c - local_34) + local_14;
  }
  if (iVar6 < local_1c) {
    iVar6 = local_1c;
  }
  if (local_10 < (local_30 - local_38) + iVar5) {
    iVar5 = (local_38 - local_30) + local_10;
  }
  if (iVar5 < local_18) {
    iVar5 = local_18;
  }
  SetWindowPos(local_c,(CWnd *)0x0,iVar6,iVar5,-1,-1,0x15);
  return;
}



/* ===== 8e9974  RunModalLoop  size=324 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CWnd::RunModalLoop(unsigned long)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::RunModalLoop(CWnd *this,ulong param_1)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  ulong uVar4;
  int iVar5;
  tagMSG *ptVar6;
  int iVar7;
  int local_c;
  
  bVar2 = true;
  local_c = 0;
  if ((param_1 & 4) != 0) {
    uVar4 = GetExStyle(this);
    bVar1 = true;
    if ((uVar4 & 0x10000000) == 0) goto LAB_008e99a4;
  }
  bVar1 = false;
LAB_008e99a4:
  iVar5 = (*_DAT_1003b424)(*(undefined4 *)(this + 0x20));
  *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) | 0x18;
  ptVar6 = (tagMSG *)FUN_008f0172();
  pcVar3 = _DAT_1003b394;
LAB_008e9a2f:
  while ((!bVar2 || (iVar7 = (*_DAT_1003b478)(ptVar6,0,0,0,0), iVar7 != 0))) {
    do {
      iVar7 = AfxPumpMessage();
      if (iVar7 == 0) {
        AfxPostQuitMessage(0);
        return -1;
      }
      if ((bVar1) && ((ptVar6->message == 0x118 || (ptVar6->message == 0x104)))) {
        ShowWindow(this,1);
        (*pcVar3)(*(undefined4 *)(this + 0x20));
        bVar1 = false;
      }
      iVar7 = (**(code **)(*(int *)this + 0x88))();
      if (iVar7 == 0) {
        *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) & 0xffffffe7;
        return *(int *)(this + 0x44);
      }
      iVar7 = AfxIsIdleMessage(ptVar6);
      if (iVar7 != 0) {
        bVar2 = true;
        local_c = 0;
      }
      iVar7 = (*_DAT_1003b478)(ptVar6,0,0,0,0);
    } while (iVar7 != 0);
  }
  if (bVar1) {
    ShowWindow(this,1);
    (*pcVar3)(*(undefined4 *)(this + 0x20));
    bVar1 = false;
  }
  if ((((param_1 & 1) == 0) && (iVar5 != 0)) && (local_c == 0)) {
    (*_DAT_1003b464)(iVar5,0x121,0,*(undefined4 *)(this + 0x20));
  }
  if ((param_1 & 2) == 0) goto code_r0x008e9a13;
  goto LAB_008e9a2c;
code_r0x008e9a13:
  iVar7 = (*_DAT_1003b464)(*(undefined4 *)(this + 0x20),0x36a,0,local_c);
  local_c = local_c + 1;
  if (iVar7 == 0) {
LAB_008e9a2c:
    bVar2 = false;
  }
  goto LAB_008e9a2f;
}



/* ===== 8e9ab8  EndModalLoop  size=42 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual void __thiscall CWnd::EndModalLoop(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::EndModalLoop(CWnd *this,int param_1)

{
  *(int *)(this + 0x44) = param_1;
  if ((*(uint *)(this + 0x3c) & 0x10) != 0) {
    *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) & 0xffffffef;
    (*_DAT_1003b438)(*(undefined4 *)(this + 0x20),0,0,0);
  }
  return;
}



/* ===== 8e9b36  GetProcAddress_InitCommonControls  size=47 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: struct CComCtlWrapper::InitCommonControls_Type __thiscall
   CComCtlWrapper::GetProcAddress_InitCommonControls(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComCtlWrapper::GetProcAddress_InitCommonControls(CComCtlWrapper *this)

{
  HMODULE pHVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000004;
  
  if (*(int *)(this + 0x10) == 0) {
    pHVar1 = FID_conflict_GetModuleHandleA((LPCSTR)0x1003c0cc);
    uVar2 = (*_DAT_1003b268)(pHVar1);
    *(undefined4 *)(this + 0x10) = uVar2;
  }
  *in_stack_00000004 = *(undefined4 *)(this + 0x10);
  return;
}



/* ===== 8e9b65  _InitCommonControls  size=99 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: void __thiscall CComCtlWrapper::_InitCommonControls(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComCtlWrapper::_InitCommonControls(CComCtlWrapper *this)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  ulong *puVar3;
  ulong local_20 [5];
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10045ad0;
  uStack_c = 0x8e9b71;
  local_20[0] = 0;
  puVar3 = local_20;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  if (eVar2 != 0) {
    local_8 = 0;
    GetProcAddress_InitCommonControls(this);
    if (*(code **)(this + 0x10) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    (**(code **)(this + 0x10))();
    local_8 = 0xfffffffe;
    FUN_008e9bc8();
  }
  return;
}



/* ===== 8e9bc8  FUN_008e9bc8  size=17 ===== */

void FUN_008e9bc8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) != 2) {
    FUN_008eeb63(0,*(undefined4 *)(unaff_EBP + -0x1c));
  }
  return;
}



/* ===== 8e9bd9  GetProcAddress_InitCommonControlsEx  size=47 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: struct CComCtlWrapper::InitCommonControlsEx_Type __thiscall
   CComCtlWrapper::GetProcAddress_InitCommonControlsEx(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComCtlWrapper::GetProcAddress_InitCommonControlsEx(CComCtlWrapper *this)

{
  HMODULE pHVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000004;
  
  if (*(int *)(this + 0x14) == 0) {
    pHVar1 = FID_conflict_GetModuleHandleA((LPCSTR)0x1003c0e0);
    uVar2 = (*_DAT_1003b268)(pHVar1);
    *(undefined4 *)(this + 0x14) = uVar2;
  }
  *in_stack_00000004 = *(undefined4 *)(this + 0x14);
  return;
}



/* ===== 8e9c08  FID_conflict:_ImageList_DrawIndirect  size=117 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CComCtlWrapper::_ImageList_Destroy(struct _IMAGELIST *)
    public: int __thiscall CComCtlWrapper::_ImageList_DrawIndirect(struct _IMAGELISTDRAWPARAMS *)
    public: int __thiscall CComCtlWrapper::_InitCommonControlsEx(struct tagINITCOMMONCONTROLSEX *)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict__ImageList_DrawIndirect(IMAGELISTDRAWPARAMS *pimldp)

{
  AFX_MODULE_STATE *pAVar1;
  eActCtxResult eVar2;
  CComCtlWrapper *in_ECX;
  ulong *puVar3;
  ulong local_24;
  BOOL local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10045af0;
  uStack_c = 0x8e9c14;
  local_24 = 0;
  puVar3 = &local_24;
  pAVar1 = AfxGetModuleState();
  eVar2 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar3);
  local_20 = 0;
  if (eVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = 0;
    CComCtlWrapper::GetProcAddress_InitCommonControlsEx(in_ECX);
    if (*(code **)(in_ECX + 0x14) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    local_20 = (**(code **)(in_ECX + 0x14))(pimldp);
    local_8 = 0xfffffffe;
    FUN_008e9c7d();
  }
  return local_20;
}



/* ===== 8e9c7d  FUN_008e9c7d  size=54 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e9c7d(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  bool bVar2;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    bVar2 = *(int *)(unaff_EBP + -0x1c) != 0;
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*_DAT_1003b22c)();
    }
    FUN_008eeb63(0,*(undefined4 *)(unaff_EBP + -0x20));
    if (!bVar2) {
      (*_DAT_1003b208)(uVar1);
    }
  }
  return;
}



/* ===== 8e9cb3  FID_conflict:GetProcAddress_InitNetworkAddressControl  size=47 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: struct CCommDlgWrapper::CommDlgExtendedError_Type __thiscall
   CCommDlgWrapper::GetProcAddress_CommDlgExtendedError(void)
    public: struct CShellWrapper::InitNetworkAddressControl_Type __thiscall
   CShellWrapper::GetProcAddress_InitNetworkAddressControl(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall
FID_conflict_GetProcAddress_InitNetworkAddressControl(int param_1,undefined4 *param_2)

{
  HMODULE pHVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pHVar1 = FID_conflict_GetModuleHandleA((LPCSTR)0x1003c0f8);
    uVar2 = (*_DAT_1003b268)(pHVar1);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  return;
}



/* ===== 8e9ce2  _InitNetworkAddressControl  size=112 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall CShellWrapper::_InitNetworkAddressControl(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CShellWrapper::_InitNetworkAddressControl(CShellWrapper *this)

{
  AFX_MODULE_STATE *pAVar1;
  ulong *puVar2;
  undefined1 local_2c [4];
  eActCtxResult local_28;
  ulong local_24;
  int local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10045b10;
  uStack_c = 0x8e9cee;
  local_24 = 0;
  puVar2 = &local_24;
  pAVar1 = AfxGetModuleState();
  local_28 = AfxActivateActCtxWrapper(*(void **)(pAVar1 + 0x80),puVar2);
  local_20 = 0;
  if (local_28 == 0) {
    local_20 = 0;
  }
  else {
    local_8 = 0;
    FID_conflict_GetProcAddress_InitNetworkAddressControl(local_2c);
    if (*(code **)(this + 0x10) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    local_20 = (**(code **)(this + 0x10))();
    local_8 = 0xfffffffe;
    FUN_008e9d52();
  }
  return local_20;
}



/* ===== 8e9d52  FUN_008e9d52  size=54 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e9d52(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  bool bVar2;
  
  if (*(int *)(unaff_EBP + -0x24) != 2) {
    bVar2 = *(int *)(unaff_EBP + -0x1c) != 0;
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*_DAT_1003b22c)();
    }
    FUN_008eeb63(0,*(undefined4 *)(unaff_EBP + -0x20));
    if (!bVar2) {
      (*_DAT_1003b208)(uVar1);
    }
  }
  return;
}



/* ===== 8e9d88  AfxInitCommonControlsEx  size=27 ===== */

/* Library Function - Single Match
    int __stdcall AfxInitCommonControlsEx(struct tagINITCOMMONCONTROLSEX *)
   
   Library: Visual Studio 2008 Release */

int AfxInitCommonControlsEx(tagINITCOMMONCONTROLSEX *param_1)

{
  BOOL BVar1;
  
  AfxGetModuleState();
  BVar1 = FID_conflict__ImageList_DrawIndirect((IMAGELISTDRAWPARAMS *)param_1);
  return BVar1;
}



/* ===== 8e9da8  GetCurrentMessage  size=62 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: static struct tagMSG const * __stdcall CWnd::GetCurrentMessage(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

tagMSG * CWnd::GetCurrentMessage(void)

{
  CNoTrackObject *pCVar1;
  undefined4 uVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  uVar2 = (*_DAT_1003b380)();
  *(undefined4 *)(pCVar1 + 0x68) = uVar2;
  uVar2 = (*_DAT_1003b384)();
  *(int *)(pCVar1 + 0x70) = (int)(short)((uint)uVar2 >> 0x10);
  *(int *)(pCVar1 + 0x6c) = (int)(short)uVar2;
  return (tagMSG *)(pCVar1 + 0x58);
}



/* ===== 8e9de6  Default  size=50 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::Default(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::Default(CWnd *this)

{
  CNoTrackObject *pCVar1;
  long lVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  lVar2 = (**(code **)(*(int *)this + 0x118))
                    (*(undefined4 *)(pCVar1 + 0x5c),*(undefined4 *)(pCVar1 + 0x60),
                     *(undefined4 *)(pCVar1 + 100));
  return lVar2;
}



/* ===== 8e9e18  afxMapHWND  size=116 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    class CHandleMap * __stdcall afxMapHWND(int)
   
   Library: Visual Studio 2008 Release */

CHandleMap * afxMapHWND(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x14) == 0) && (param_1 != 0)) {
    p_Var2 = AfxSetNewHandler((_func_int_uint *)0x1001ecc4);
    this = operator_new(0x60);
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap
                        (this,(CRuntimeClass *)0x1003bc20,(_func_void_CObject_ptr *)0x10015bb7,
                         (_func_void_CObject_ptr *)0x1001f51b,0x20,1);
    }
    *(undefined4 *)(pAVar1 + 0x14) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  return *(CHandleMap **)(pAVar1 + 0x14);
}



/* ===== 8e9e8c  FromHandle  size=44 ===== */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CHandleMap *this;
  CObject *this_00;
  
  this = afxMapHWND(1);
  this_00 = CHandleMap::FromHandle(this,param_1);
  AttachControlSite((CWnd *)this_00,this);
  return (CWnd *)this_00;
}



/* ===== 8e9eb8  FromHandlePermanent  size=33 ===== */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandlePermanent(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

CWnd * CWnd::FromHandlePermanent(HWND__ *param_1)

{
  CHandleMap *pCVar1;
  CWnd *pCVar2;
  
  pCVar1 = afxMapHWND(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    return pCVar2;
  }
  return (CWnd *)0x0;
}



/* ===== 8e9ed9  Attach  size=60 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::Attach(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::Attach(CWnd *this,HWND__ *param_1)

{
  CHandleMap *this_00;
  
  if (param_1 != (HWND__ *)0x0) {
    this_00 = afxMapHWND(1);
    *(HWND__ **)(this + 0x20) = param_1;
    CHandleMap::SetPermanent(this_00,param_1,(CObject *)this);
    AttachControlSite(this,this_00);
  }
  return (uint)(param_1 != (HWND__ *)0x0);
}



/* ===== 8e9f15  Detach  size=48 ===== */

/* Library Function - Single Match
    public: struct HWND__ * __thiscall CWnd::Detach(void)
   
   Library: Visual Studio 2008 Release */

HWND__ * __thiscall CWnd::Detach(CWnd *this)

{
  HWND__ *pHVar1;
  CHandleMap *pCVar2;
  
  pHVar1 = *(HWND__ **)(this + 0x20);
  if (pHVar1 != (HWND__ *)0x0) {
    pCVar2 = afxMapHWND(0);
    if (pCVar2 != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)(pCVar2 + 0x1c),*(void **)(this + 0x20));
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x50) = 0;
  return pHVar1;
}



/* ===== 8e9f45  AfxUnhookWindowCreate  size=77 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall AfxUnhookWindowCreate(void)
   
   Library: Visual Studio 2008 Release */

int AfxUnhookWindowCreate(void)

{
  CNoTrackObject *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  pAVar2 = AfxGetModuleState();
  if ((pAVar2[0x14] != (AFX_MODULE_STATE)0x0) && (*(int *)(pCVar1 + 0x28) != 0)) {
    (*_DAT_1003b37c)(*(int *)(pCVar1 + 0x28));
    *(undefined4 *)(pCVar1 + 0x28) = 0;
  }
  if (*(int *)(pCVar1 + 0x14) != 0) {
    *(undefined4 *)(pCVar1 + 0x14) = 0;
    return 0;
  }
  return 1;
}



/* ===== 8e9fcf  OnNcDestroy  size=275 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: void __thiscall CWnd::OnNcDestroy(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::OnNcDestroy(CWnd *this)

{
  code *pcVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  AFX_MODULE_THREAD_STATE *pAVar5;
  int *piVar6;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar2 = FUN_008f0169();
  if (iVar2 == 0) goto LAB_008ea01c;
  if (*(CWnd **)(iVar2 + 0x20) == this) {
    pAVar3 = AfxGetModuleState();
    if (pAVar3[0x14] == (AFX_MODULE_STATE)0x0) {
      pAVar3 = AfxGetModuleState();
      if (iVar2 == *(int *)(pAVar3 + 4)) {
        iVar4 = AfxOleCanExitApp();
        if (iVar4 == 0) goto LAB_008ea011;
      }
      AfxPostQuitMessage(0);
    }
LAB_008ea011:
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
  if (*(CWnd **)(iVar2 + 0x24) == this) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
LAB_008ea01c:
  if (*(int **)(this + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x48) + 0x50))();
    *(undefined4 *)(this + 0x48) = 0;
  }
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 4))(1);
  }
  *(undefined4 *)(this + 0x4c) = 0;
  if (((byte)this[0x3c] & 1) != 0) {
    pAVar5 = AfxGetModuleThreadState();
    iVar2 = *(int *)(pAVar5 + 0x3c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
      _memset(&local_34,0,0x30);
      local_2c = *(undefined4 *)(this + 0x20);
      local_34 = 0x2c;
      local_30 = 1;
      local_28 = local_2c;
      (*_DAT_1003b464)(*(undefined4 *)(iVar2 + 0x20),0x433,0,&local_34);
    }
  }
  pcVar1 = _DAT_1003b418;
  iVar2 = (*_DAT_1003b418)(*(undefined4 *)(this + 0x20),0xfffffffc);
  Default(this);
  iVar4 = (*pcVar1)(*(undefined4 *)(this + 0x20),0xfffffffc);
  if (iVar4 == iVar2) {
    piVar6 = (int *)(**(code **)(*(int *)this + 0xf8))();
    if (*piVar6 != 0) {
      (*_DAT_1003b3d0)(*(undefined4 *)(this + 0x20),0xfffffffc,*piVar6);
    }
  }
  Detach(this);
  (**(code **)(*(int *)this + 0x11c))();
  return;
}



/* ===== 8ea0e2  DestroyWindow  size=95 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall CWnd::DestroyWindow(void)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::DestroyWindow(CWnd *this)

{
  CHandleMap *pCVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(this + 0x20) == 0) {
    if (*(int *)(this + 0x50) == 0) {
      return 0;
    }
  }
  else {
    pCVar1 = afxMapHWND(0);
    if (pCVar1 == (CHandleMap *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),*(void **)(this + 0x20));
  }
  if ((*(int *)(this + 0x20) != 0) || (*(int *)(this + 0x50) != 0)) {
    if (*(int *)(this + 0x50) == 0) {
      iVar2 = (*_DAT_1003b410)(*(int *)(this + 0x20));
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x50) + 0x58))();
    }
  }
  return iVar2;
}



/* ===== 8ea141  OnNTCtlColor  size=81 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnNTCtlColor(unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::OnNTCtlColor(CWnd *this,uint param_1,long param_2)

{
  CNoTrackObject *pCVar1;
  long lVar2;
  long local_10;
  uint local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  local_8 = *(int *)(pCVar1 + 0x5c) + -0x132;
  lVar2 = (**(code **)(*(int *)this + 0x110))(0x19,0,&local_10);
  return lVar2;
}



/* ===== 8ea192  GetDescendantWindow  size=121 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::GetDescendantWindow(struct HWND__ *,int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CWnd * CWnd::GetDescendantWindow(HWND__ *param_1,int param_2,int param_3)

{
  code *pcVar1;
  HWND__ *pHVar2;
  int iVar3;
  CWnd *pCVar4;
  
  pHVar2 = (HWND__ *)(*_DAT_1003b41c)(param_1,param_2);
  pcVar1 = _DAT_1003b378;
  if (pHVar2 != (HWND__ *)0x0) {
    iVar3 = (*_DAT_1003b378)(pHVar2);
    if ((iVar3 != 0) &&
       (pCVar4 = GetDescendantWindow(pHVar2,param_2,param_3), pCVar4 != (CWnd *)0x0)) {
      return pCVar4;
    }
    if (param_3 == 0) {
      pCVar4 = FromHandle(pHVar2);
      return pCVar4;
    }
    pCVar4 = FromHandlePermanent(pHVar2);
    if (pCVar4 != (CWnd *)0x0) {
      return pCVar4;
    }
  }
  pHVar2 = (HWND__ *)(*pcVar1)(param_1);
  while( true ) {
    if (pHVar2 == (HWND__ *)0x0) {
      return (CWnd *)0x0;
    }
    pCVar4 = GetDescendantWindow(pHVar2,param_2,param_3);
    if (pCVar4 != (CWnd *)0x0) break;
    pHVar2 = (HWND__ *)(*_DAT_1003b3ec)(pHVar2,2);
  }
  return pCVar4;
}



/* ===== 8ea20b  WalkPreTranslateTree  size=70 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static int __stdcall CWnd::WalkPreTranslateTree(struct HWND__ *,struct tagMSG *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int CWnd::WalkPreTranslateTree(HWND__ *param_1,tagMSG *param_2)

{
  CWnd *pCVar1;
  int iVar2;
  HWND__ *pHVar3;
  
  pHVar3 = param_2->hwnd;
  while( true ) {
    if (pHVar3 == (HWND__ *)0x0) {
      return 0;
    }
    pCVar1 = FromHandlePermanent(pHVar3);
    if ((pCVar1 != (CWnd *)0x0) &&
       (iVar2 = (**(code **)(*(int *)pCVar1 + 0x108))(param_2), iVar2 != 0)) break;
    if (pHVar3 == param_1) {
      return 0;
    }
    pHVar3 = (HWND__ *)(*_DAT_1003b424)(pHVar3);
  }
  return 1;
}



/* ===== 8ea251  SendChildNotifyLastMsg  size=59 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::SendChildNotifyLastMsg(long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::SendChildNotifyLastMsg(CWnd *this,long *param_1)

{
  CNoTrackObject *pCVar1;
  int iVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  iVar2 = (**(code **)(*(int *)this + 0x120))
                    (*(undefined4 *)(pCVar1 + 0x5c),*(undefined4 *)(pCVar1 + 0x60),
                     *(undefined4 *)(pCVar1 + 100),param_1);
  return iVar2;
}



/* ===== 8ea31d  OnGetObject  size=62 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnGetObject(unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long __thiscall CWnd::OnGetObject(CWnd *this,uint param_1,long param_2)

{
  long lVar1;
  int iVar2;
  CWnd *local_8;
  
  local_8 = this;
  if (this[0x24] != (CWnd)0x0) {
    local_8 = (CWnd *)0x0;
    iVar2 = (**(code **)(*(int *)this + 0xec))(param_1,param_2,&local_8);
    if (-1 < iVar2) {
      return (long)local_8;
    }
  }
  lVar1 = Default(this);
  return lVar1;
}



/* ===== 8ea35b  FID_conflict:OnHScroll  size=38 ===== */

/* Library Function - Multiple Matches With Different Base Names
    protected: void __thiscall CWnd::OnHScroll(unsigned int,unsigned int,class CScrollBar *)
    protected: void __thiscall CWnd::OnVScroll(unsigned int,unsigned int,class CScrollBar *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
FID_conflict_OnHScroll(CWnd *param_1,undefined4 param_2,undefined4 param_3,CWnd *param_4)

{
  int iVar1;
  
  if ((param_4 != (CWnd *)0x0) &&
     (iVar1 = CWnd::SendChildNotifyLastMsg(param_4,(long *)0x0), iVar1 != 0)) {
    return;
  }
  CWnd::Default(param_1);
  return;
}



/* ===== 8ea381  OnEnterIdle  size=66 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: void __thiscall CWnd::OnEnterIdle(unsigned int,class CWnd *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::OnEnterIdle(CWnd *this,uint param_1,CWnd *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_20 [28];
  
  pcVar1 = _DAT_1003b478;
  while( true ) {
    iVar2 = (*pcVar1)(local_20,0,0x121,0x121,1);
    if (iVar2 == 0) break;
    (*_DAT_1003b374)(local_20);
  }
  Default(this);
  return;
}



/* ===== 8ea3c3  OnCtlColor  size=41 ===== */

/* Library Function - Single Match
    protected: struct HBRUSH__ * __thiscall CWnd::OnCtlColor(class CDC *,class CWnd *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HBRUSH__ * __thiscall CWnd::OnCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = SendChildNotifyLastMsg(param_2,(long *)&param_2);
  if (iVar1 == 0) {
    param_2 = (CWnd *)Default(this);
  }
  return (HBRUSH__ *)param_2;
}



/* ===== 8ea3ec  _AfxInitCommonControls  size=89 ===== */

/* Library Function - Single Match
    long __stdcall _AfxInitCommonControls(struct tagINITCOMMONCONTROLSEX *,long)
   
   Library: Visual Studio 2008 Release */

long _AfxInitCommonControls(tagINITCOMMONCONTROLSEX *param_1,long param_2)

{
  AFX_MODULE_STATE *pAVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  pAVar1 = AfxGetModuleState();
  piVar2 = (int *)CComCtlWrapper::GetProcAddress_InitCommonControlsEx
                            ((CComCtlWrapper *)**(undefined4 **)(pAVar1 + 0x78));
  if (*piVar2 == 0) {
    if ((param_2 & 0x3fc0U) == param_2) {
      pAVar1 = AfxGetModuleState();
      CComCtlWrapper::_InitCommonControls((CComCtlWrapper *)**(undefined4 **)(pAVar1 + 0x78));
      lVar4 = 0x3fc0;
    }
  }
  else {
    iVar3 = AfxInitCommonControlsEx(param_1);
    if (iVar3 != 0) {
      lVar4 = param_2;
    }
  }
  return lVar4;
}



/* ===== 8ea445  AfxInitNetworkAddressControl  size=156 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall AfxInitNetworkAddressControl(void)
   
   Library: Visual Studio 2008 Release */

int AfxInitNetworkAddressControl(void)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  undefined4 local_11c;
  uint local_118;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  pAVar1 = AfxGetModuleState();
  if (pAVar1 == (AFX_MODULE_STATE *)0x0) {
LAB_008ea466:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*(int *)(pAVar1 + 0x88) == 0) {
    _memset(&local_11c,0,0x114);
    local_11c = 0x114;
    iVar2 = (*_DAT_1003b1dc)(&local_11c);
    if (iVar2 == 0) goto LAB_008ea466;
    if (5 < local_118) {
      pAVar3 = AfxGetModuleState();
      iVar2 = CShellWrapper::_InitNetworkAddressControl
                        (*(CShellWrapper **)(*(int *)(pAVar3 + 0x78) + 8));
      *(int *)(pAVar1 + 0x84) = iVar2;
    }
    *(undefined4 *)(pAVar1 + 0x88) = 1;
  }
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



/* ===== 8ea4f6  GetWindow  size=27 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetWindow(unsigned int)const 
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::GetWindow(CWnd *this,uint param_1)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  
  pHVar1 = (HWND__ *)(*_DAT_1003b3ec)(*(undefined4 *)(this + 0x20),param_1);
  pCVar2 = FromHandle(pHVar1);
  return pCVar2;
}



/* ===== 8ea511  _AfxPostInitDialog  size=118 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall _AfxPostInitDialog(class CWnd *,struct tagRECT const &,unsigned long)
   
   Library: Visual Studio 2008 Release */

void _AfxPostInitDialog(CWnd *param_1,tagRECT *param_2,ulong param_3)

{
  ulong uVar1;
  CWnd *this;
  int iVar2;
  int local_14;
  int local_10;
  
  if ((((((param_3 & 0x10000000) == 0) &&
        (uVar1 = CWnd::GetExStyle(param_1), (uVar1 & 0x50000000) == 0)) &&
       ((*_DAT_1003b3e4)(*(undefined4 *)(param_1 + 0x20),&local_14), *(int *)param_2 == local_14))
      && ((*(int *)(param_2 + 4) == local_10 &&
          ((this = CWnd::GetWindow(param_1,4), this == (CWnd *)0x0 ||
           (iVar2 = CWnd::IsWindowEnabled(this), iVar2 == 0)))))) &&
     (iVar2 = (**(code **)(*(int *)param_1 + 0x124))(), iVar2 != 0)) {
    CWnd::CenterWindow(param_1,(CWnd *)0x0);
  }
  return;
}



/* ===== 8ea587  AfxCallWndProc  size=202 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    long __stdcall AfxCallWndProc(class CWnd *,struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long AfxCallWndProc(CWnd *param_1,HWND__ *param_2,uint param_3,uint param_4,long param_5)

{
  CWnd *pCVar1;
  uint uVar2;
  CNoTrackObject *pCVar3;
  int iVar4;
  CNoTrackObject *pCVar5;
  undefined4 *puVar6;
  undefined4 local_48 [7];
  tagRECT local_2c [16];
  CNoTrackObject *local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0x8ea593;
  pCVar3 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  uVar2 = param_3;
  pCVar1 = param_1;
  local_1c = pCVar3;
  if (pCVar3 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  pCVar5 = pCVar3 + 0x58;
  puVar6 = local_48;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *(undefined4 *)pCVar5;
    pCVar5 = pCVar5 + 4;
    puVar6 = puVar6 + 1;
  }
  *(HWND__ **)(pCVar3 + 0x58) = param_2;
  *(uint *)(pCVar3 + 0x60) = param_4;
  *(uint *)(pCVar3 + 0x5c) = param_3;
  *(long *)(pCVar3 + 100) = param_5;
  local_8 = 0;
  if ((param_3 == 2) && (*(int *)(param_1 + 0x4c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x60))(0);
  }
  param_1 = (CWnd *)0x0;
  if (uVar2 == 0x110) {
    _AfxPreInitDialog(pCVar1,local_2c,(ulong *)&param_1);
  }
  param_5 = (**(code **)(*(int *)pCVar1 + 0x110))(uVar2,param_4,param_5);
  if (uVar2 == 0x110) {
    _AfxPostInitDialog(pCVar1,local_2c,(ulong)param_1);
  }
  puVar6 = local_48;
  pCVar3 = pCVar3 + 0x58;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pCVar3 = *puVar6;
    puVar6 = puVar6 + 1;
    pCVar3 = pCVar3 + 4;
  }
  return param_5;
}



/* ===== 8ea67a  AfxWndProc  size=77 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    long __stdcall AfxWndProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio 2008 Release */

long AfxWndProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  CWnd *pCVar2;
  
  if (param_2 == 0x360) {
    lVar1 = 1;
  }
  else {
    pCVar2 = CWnd::FromHandlePermanent(param_1);
    if ((pCVar2 == (CWnd *)0x0) || (*(HWND__ **)(pCVar2 + 0x20) != param_1)) {
      lVar1 = (*_DAT_1003b3c4)(param_1,param_2,param_3,param_4);
    }
    else {
      lVar1 = AfxCallWndProc(pCVar2,param_1,param_2,param_3,param_4);
    }
  }
  return lVar1;
}



/* ===== 8ea6c7  ~CWnd  size=117 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int iVar1;
  
  *(undefined4 *)this = 0x1003bf54;
  if ((((*(int *)(this + 0x20) != 0) && (this != (CWnd *)0x10069f08)) &&
      (this != (CWnd *)0x10069f60)) &&
     ((this != (CWnd *)0x10069fb8 && (this != (CWnd *)0x1006a010)))) {
    DestroyWindow(this);
  }
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 4))(1);
  }
  iVar1 = *(int *)(this + 0x50);
  if ((iVar1 != 0) && (*(CWnd **)(iVar1 + 0x28) == this)) {
    *(undefined4 *)(iVar1 + 0x28) = 0;
  }
  CCmdTarget::~CCmdTarget((CCmdTarget *)this);
  return;
}



/* ===== 8ea73c  FID_conflict:OnCharToItem  size=45 ===== */

/* Library Function - Multiple Matches With Different Base Names
    protected: int __thiscall CWnd::OnCharToItem(unsigned int,class CListBox *,unsigned int)
    protected: int __thiscall CWnd::OnVKeyToItem(unsigned int,class CListBox *,unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CWnd * __thiscall FID_conflict_OnCharToItem(CWnd *param_1,undefined4 param_2,CWnd *param_3)

{
  int iVar1;
  
  if ((param_3 == (CWnd *)0x0) ||
     (iVar1 = CWnd::SendChildNotifyLastMsg(param_3,(long *)&param_3), iVar1 == 0)) {
    param_3 = (CWnd *)CWnd::Default(param_1);
  }
  return param_3;
}



/* ===== 8ea769  OnMeasureItem  size=137 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnMeasureItem(int,struct tagMEASUREITEMSTRUCT *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::OnMeasureItem(CWnd *this,int param_1,tagMEASUREITEMSTRUCT *param_2)

{
  CNoTrackObject *pCVar1;
  CMenu *pCVar2;
  CWnd *this_00;
  int iVar3;
  
  if (*(int *)param_2 != 1) {
    this_00 = GetDescendantWindow(*(HWND__ **)(this + 0x20),*(int *)(param_2 + 4),1);
    if ((this_00 != (CWnd *)0x0) &&
       (iVar3 = SendChildNotifyLastMsg(this_00,(long *)0x0), iVar3 != 0)) {
      return;
    }
LAB_008ea7e5:
    Default(this);
    return;
  }
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 != (CNoTrackObject *)0x0) {
    if (*(int *)(pCVar1 + 0x74) == *(int *)(this + 0x20)) {
      pCVar2 = CMenu::FromHandle(*(HMENU__ **)(pCVar1 + 0x78));
    }
    else {
      pCVar2 = (CMenu *)(**(code **)(*(int *)this + 0x6c))();
    }
    if (pCVar2 != (CMenu *)0x0) {
      pCVar2 = _AfxFindPopupMenuFromID(pCVar2,*(uint *)(param_2 + 8));
      if (pCVar2 != (CMenu *)0x0) {
        (**(code **)(*(int *)pCVar2 + 0x10))(param_2);
      }
      goto LAB_008ea7e5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8ea7f2  GetParentFrame  size=63 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: class CFrameWnd * __thiscall CWnd::GetParentFrame(void)const 
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

CFrameWnd * __thiscall CWnd::GetParentFrame(CWnd *this)

{
  code *pcVar1;
  int iVar2;
  HWND__ *pHVar3;
  CWnd *pCVar4;
  
  pcVar1 = _DAT_1003b424;
  if ((this != (CWnd *)0x0) && (iVar2 = *(int *)(this + 0x20), iVar2 != 0)) {
    while( true ) {
      pHVar3 = (HWND__ *)(*pcVar1)(iVar2);
      pCVar4 = FromHandle(pHVar3);
      if ((pCVar4 == (CWnd *)0x0) || (iVar2 = (**(code **)(*(int *)pCVar4 + 0x128))(), iVar2 != 0))
      break;
      iVar2 = *(int *)(pCVar4 + 0x20);
    }
    return (CFrameWnd *)pCVar4;
  }
  return (CFrameWnd *)0x0;
}



/* ===== 8ea831  GetTopLevelFrame  size=65 ===== */

/* Library Function - Single Match
    public: class CFrameWnd * __thiscall CWnd::GetTopLevelFrame(void)const 
   
   Library: Visual Studio 2008 Release */

CFrameWnd * __thiscall CWnd::GetTopLevelFrame(CWnd *this)

{
  CWnd *this_00;
  int iVar1;
  CFrameWnd *pCVar2;
  
  if ((this != (CWnd *)0x0) && (*(int *)(this + 0x20) != 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x128))();
    pCVar2 = (CFrameWnd *)this;
    if (iVar1 == 0) {
      this = (CWnd *)GetParentFrame(this);
      pCVar2 = (CFrameWnd *)this;
    }
    while (this_00 = (CWnd *)pCVar2, this_00 != (CWnd *)0x0) {
      pCVar2 = GetParentFrame(this_00);
      this = this_00;
    }
    return (CFrameWnd *)this;
  }
  return (CFrameWnd *)0x0;
}



/* ===== 8ea872  SendMessageToDescendants  size=127 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static void __stdcall CWnd::SendMessageToDescendants(struct HWND__ *,unsigned
   int,unsigned int,long,int,int)
   
   Library: Visual Studio 2008 Release */

void CWnd::SendMessageToDescendants
               (HWND__ *param_1,uint param_2,uint param_3,long param_4,int param_5,int param_6)

{
  code *pcVar1;
  HWND__ *pHVar2;
  CWnd *pCVar3;
  int iVar4;
  
  pcVar1 = _DAT_1003b378;
  for (pHVar2 = (HWND__ *)(*_DAT_1003b378)(param_1); pHVar2 != (HWND__ *)0x0;
      pHVar2 = (HWND__ *)(*_DAT_1003b3ec)(pHVar2,2)) {
    if (param_6 == 0) {
      (*_DAT_1003b464)(pHVar2,param_2,param_3,param_4);
    }
    else {
      pCVar3 = FromHandlePermanent(pHVar2);
      if (pCVar3 != (CWnd *)0x0) {
        AfxCallWndProc(pCVar3,*(HWND__ **)(pCVar3 + 0x20),param_2,param_3,param_4);
      }
    }
    if (param_5 != 0) {
      iVar4 = (*pcVar1)(pHVar2);
      if (iVar4 != 0) {
        SendMessageToDescendants(pHVar2,param_2,param_3,param_4,param_5,param_6);
      }
    }
  }
  return;
}



/* ===== 8ea8f1  ReflectLastMsg  size=160 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: static int __stdcall CWnd::ReflectLastMsg(struct HWND__ *,long *)
   
   Library: Visual Studio 2008 Release */

int CWnd::ReflectLastMsg(HWND__ *param_1,long *param_2)

{
  CHandleMap *pCVar1;
  CWnd *this;
  void *pvVar2;
  int iVar3;
  CWnd local_64 [32];
  undefined4 local_44;
  void *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_8 = 0x8ea8fd;
  pCVar1 = afxMapHWND(0);
  if (pCVar1 != (CHandleMap *)0x0) {
    this = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),param_1);
    if (this != (CWnd *)0x0) {
      iVar3 = SendChildNotifyLastMsg(this,param_2);
      return iVar3;
    }
    pvVar2 = (void *)(*_DAT_1003b424)(param_1);
    pvVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(pCVar1 + 0x1c),pvVar2);
    if (((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + 0x4c) != 0)) &&
       (local_14 = CMapPtrToPtr::GetValueAt
                             ((CMapPtrToPtr *)(*(int *)((int)pvVar2 + 0x4c) + 0x24),param_1),
       local_14 != (void *)0x0)) {
      CWnd(local_64,param_1);
      local_8 = 0;
      iVar3 = SendChildNotifyLastMsg(local_64,param_2);
      local_44 = 0;
      local_8 = 0xffffffff;
      ~CWnd(local_64);
      return (uint)(iVar3 != 0);
    }
  }
  return 0;
}



/* ===== 8ea991  OnParentNotify  size=48 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnParentNotify(unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::OnParentNotify(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  
  if ((((short)param_1 == 1) || ((short)param_1 == 2)) &&
     (iVar1 = ReflectLastMsg((HWND__ *)param_2,(long *)0x0), iVar1 != 0)) {
    return;
  }
  Default(this);
  return;
}



/* ===== 8ea9c1  OnDragList  size=44 ===== */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDragList(unsigned int,long)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

long __thiscall CWnd::OnDragList(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  
  iVar1 = ReflectLastMsg(*(HWND__ **)(param_2 + 4),&param_2);
  if (iVar1 == 0) {
    param_2 = Default(this);
  }
  return param_2;
}



/* ===== 8ea9ed  SubclassWindow  size=70 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CWnd::SubclassWindow(struct HWND__ *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::SubclassWindow(CWnd *this,HWND__ *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = Attach(this,param_1);
  iVar3 = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x50))();
    piVar2 = (int *)(**(code **)(*(int *)this + 0xf8))();
    iVar3 = (*_DAT_1003b3d0)(param_1,0xfffffffc,0x10016722);
    if (*piVar2 == 0) {
      *piVar2 = iVar3;
    }
    iVar3 = 1;
  }
  return iVar3;
}



/* ===== 8eaa33  get_accParent  size=50 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accParent(struct IDispatch * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accParent(IDispatch **param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  if (param_1[2] == (IDispatch *)0x0) {
    lVar1 = -0x7ffefef8;
  }
  else if (in_stack_00000008 == 0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = (**(code **)(*(int *)param_1[2] + 0x1c))(param_1[2]);
  }
  return lVar1;
}



/* ===== 8eaa65  get_accChildCount  size=50 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accChildCount(long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accChildCount(long *param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  if (param_1[2] == 0) {
    lVar1 = -0x7ffefef8;
  }
  else if (in_stack_00000008 == 0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = (**(code **)(*(int *)param_1[2] + 0x20))((int *)param_1[2]);
  }
  return lVar1;
}



/* ===== 8eaa97  get_accChild  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accChild(struct tagVARIANT,struct IDispatch * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accChild
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eaad7  get_accName  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accName(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accName
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eab17  get_accValue  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accValue(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accValue
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eab57  get_accDescription  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accDescription(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accDescription
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eab97  get_accRole  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accRole(struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accRole
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eabd7  get_accState  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accState(struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accState
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eac17  get_accHelp  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accHelp(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accHelp
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eac57  get_accHelpTopic  size=73 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accHelpTopic(wchar_t * *,struct tagVARIANT,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accHelpTopic
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,int param_7)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if ((param_2 == 0) || (param_7 == 0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return lVar2;
}



/* ===== 8eaca0  get_accKeyboardShortcut  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accKeyboardShortcut(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accKeyboardShortcut
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eace0  get_accFocus  size=50 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accFocus(struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accFocus(tagVARIANT *param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  if (*(int *)(param_1 + 8) == 0) {
    lVar1 = -0x7ffefef8;
  }
  else if (in_stack_00000008 == 0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x48))(*(int **)(param_1 + 8));
  }
  return lVar1;
}



/* ===== 8ead12  get_accSelection  size=50 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accSelection(struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accSelection(tagVARIANT *param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  if (*(int *)(param_1 + 8) == 0) {
    lVar1 = -0x7ffefef8;
  }
  else if (in_stack_00000008 == 0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x4c))(*(int **)(param_1 + 8));
  }
  return lVar1;
}



/* ===== 8ead44  get_accDefaultAction  size=64 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::get_accDefaultAction(struct tagVARIANT,wchar_t * *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accDefaultAction
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_6 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8ead84  accSelect  size=51 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accSelect(long,struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accSelect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x54))(piVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar2;
}



/* ===== 8eadb7  accLocation  size=89 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accLocation(long *,long *,long *,long *,struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accLocation
               (int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
               undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) || (param_5 == 0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x58))
                      (piVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return lVar2;
}



/* ===== 8eae10  accNavigate  size=67 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accNavigate(long,struct tagVARIANT,struct tagVARIANT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accNavigate
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else if (param_7 == 0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return lVar2;
}



/* ===== 8eae53  accHitTest  size=56 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accHitTest(long,long,struct tagVARIANT *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accHitTest
               (long param_1,long param_2,tagVARIANT *param_3)

{
  long lVar1;
  int in_stack_00000010;
  
  if (*(int *)(param_1 + 8) == 0) {
    lVar1 = -0x7ffefef8;
  }
  else if (in_stack_00000010 == 0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x60))(*(int **)(param_1 + 8),param_2,param_3);
  }
  return lVar1;
}



/* ===== 8eae8b  accDoDefaultAction  size=48 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::accDoDefaultAction(struct tagVARIANT)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accDoDefaultAction
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ffefef8;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 100))(piVar1,param_2,param_3,param_4,param_5);
  }
  return lVar2;
}



/* ===== 8eaebb  FUN_008eaebb  size=29 ===== */

int FUN_008eaebb(int param_1)

{
  return (-(uint)(*(int *)(param_1 + 8) != 0) & 0xffff3ef9) + 0x80010108;
}



/* ===== 8eaed8  FUN_008eaed8  size=26 ===== */

undefined4 FUN_008eaed8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return 0;
}



/* ===== 8eaef2  Invoke  size=58 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::Invoke(long,struct _GUID const &,unsigned long,unsigned short,struct
   tagDISPPARAMS *,struct tagVARIANT *,struct tagEXCEPINFO *,unsigned int *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::Invoke
               (long param_1,_GUID *param_2,ulong param_3,ushort param_4,tagDISPPARAMS *param_5,
               tagVARIANT *param_6,tagEXCEPINFO *param_7,uint *param_8)

{
  long lVar1;
  undefined2 in_stack_00000012;
  
  if (*(int *)(param_1 + 8) == 0) {
    lVar1 = -0x7ffefef8;
  }
  else {
    lVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x18))
                      (*(int **)(param_1 + 8),param_2,param_3,_param_4,param_5,param_6,param_7,
                       param_8);
  }
  return lVar1;
}



/* ===== 8eaf2c  GetIDsOfNames  size=49 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::GetIDsOfNames(struct _GUID const &,wchar_t * *,unsigned int,unsigned
   long,long *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::GetIDsOfNames
               (_GUID *param_1,wchar_t **param_2,uint param_3,ulong param_4,long *param_5)

{
  long lVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    lVar1 = -0x7ffefef8;
  }
  else {
    lVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                      (*(int **)(param_1 + 8),param_2,param_3,param_4,param_5);
  }
  return lVar1;
}



/* ===== 8eaf5d  GetTypeInfoCount  size=37 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall ATL::IAccessibleProxyImpl<class
   ATL::CAccessibleProxy>::GetTypeInfoCount(unsigned int *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::GetTypeInfoCount(uint *param_1)

{
  long lVar1;
  
  if (param_1[2] == 0) {
    lVar1 = -0x7ffefef8;
  }
  else {
    lVar1 = (**(code **)(*(int *)param_1[2] + 0xc))((int *)param_1[2]);
  }
  return lVar1;
}



/* ===== 8eaf82  FUN_008eaf82  size=43 ===== */

undefined4 FUN_008eaf82(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0x80010108;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                      (*(int **)(param_1 + 8),param_2,param_3,param_4);
  }
  return uVar1;
}



/* ===== 8eafad  GetOwner  size=23 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetOwner(void)const 
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::GetOwner(CWnd *this)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  
  pHVar1 = *(HWND__ **)(this + 0x38);
  if (pHVar1 == (HWND__ *)0x0) {
    pHVar1 = (HWND__ *)(*_DAT_1003b424)(*(undefined4 *)(this + 0x20));
  }
  pCVar2 = FromHandle(pHVar1);
  return pCVar2;
}



/* ===== 8eafc4  AppendChar  size=47 ===== */

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleStringT<wchar_t,0>::AppendChar(wchar_t)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
ATL::CSimpleStringT<wchar_t,0>::AppendChar(CSimpleStringT<wchar_t,0> *this,wchar_t param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)this + -0xc);
  iVar1 = iVar2 + 1;
  iVar3 = FUN_008d5e28(iVar1);
  *(wchar_t *)(iVar3 + iVar2 * 2) = param_1;
  FUN_008d5e98(iVar1);
  return;
}



/* ===== 8eaff3  FID_conflict:`scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CReflectorWnd::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall CSocketWnd::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall FID_conflict__scalar_deleting_destructor_(CWnd *param_1,byte param_2)

{
  CWnd::~CWnd(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8eb014  FID_conflict:GetWindowTextA  size=74 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: void __thiscall CWnd::GetWindowTextA(class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)const 
    public: void __thiscall CWnd::GetWindowTextW(class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)const 
   
   Library: Visual Studio 2008 Release */

int FID_conflict_GetWindowTextA(HWND hWnd,LPSTR lpString,int nMaxCount)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x50) == 0) {
    iVar1 = (*_DAT_1003b36c)(*(undefined4 *)(in_ECX + 0x20));
    iVar3 = iVar1 + 1;
    uVar2 = GetBufferSetLength(iVar1);
    (*_DAT_1003b444)(*(undefined4 *)(in_ECX + 0x20),uVar2,iVar3);
    iVar3 = FUN_008d8178(0xffffffff);
    return iVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x008eb058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x50) + 0x8c))();
  return iVar3;
}



/* ===== 8eb0a0  OnCompareItem  size=44 ===== */

/* Library Function - Single Match
    protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::OnCompareItem(CWnd *this,int param_1,tagCOMPAREITEMSTRUCT *param_2)

{
  int iVar1;
  
  iVar1 = ReflectLastMsg(*(HWND__ **)(param_2 + 8),(long *)&param_2);
  if (iVar1 == 0) {
    param_2 = (tagCOMPAREITEMSTRUCT *)Default(this);
  }
  return (int)param_2;
}



/* ===== 8eb0cc  OnDeleteItem  size=37 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDeleteItem(int,struct tagDELETEITEMSTRUCT *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::OnDeleteItem(CWnd *this,int param_1,tagDELETEITEMSTRUCT *param_2)

{
  int iVar1;
  
  iVar1 = ReflectLastMsg(*(HWND__ **)(param_2 + 0xc),(long *)0x0);
  if (iVar1 == 0) {
    Default(this);
  }
  return;
}



/* ===== 8eb0f1  AfxHtmlHelp  size=128 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    struct HWND__ * __stdcall AfxHtmlHelp(struct HWND__ *,char const *,unsigned int,unsigned long)
    struct HWND__ * __stdcall AfxHtmlHelp(struct HWND__ *,wchar_t const *,unsigned int,unsigned
   long)
   
   Library: Visual Studio 2008 Release */

undefined4 AfxHtmlHelp(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CNoTrackObject *pCVar1;
  HINSTANCE__ *pHVar2;
  undefined4 uVar3;
  int iVar4;
  
  AfxLockGlobals(0xc);
  pCVar1 = CProcessLocalObject::GetData
                     ((CProcessLocalObject *)0x1006a068,(_func_CNoTrackObject_ptr *)0x10016589);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*(int *)(pCVar1 + 8) == 0) {
    pHVar2 = AfxCtxLoadLibraryA((char *)0x1003c120);
    *(HINSTANCE__ **)(pCVar1 + 4) = pHVar2;
    if (pHVar2 != (HINSTANCE__ *)0x0) {
      iVar4 = (*_DAT_1003b268)(pHVar2,0x1003c114);
      *(int *)(pCVar1 + 8) = iVar4;
      if (iVar4 != 0) goto LAB_008eb156;
      (*_DAT_1003b1fc)(*(undefined4 *)(pCVar1 + 4));
      *(undefined4 *)(pCVar1 + 4) = 0;
    }
    uVar3 = 0;
  }
  else {
LAB_008eb156:
    AfxUnlockGlobals(0xc);
    uVar3 = (**(code **)(pCVar1 + 8))(param_1,param_2,param_3,param_4);
  }
  return uVar3;
}



/* ===== 8eb171  OnCommand  size=153 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CWnd::OnCommand(unsigned int,long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::OnCommand(CWnd *this,uint param_1,long param_2)

{
  CNoTrackObject *pCVar1;
  int iVar2;
  uint uVar3;
  CTestCmdUI local_30 [4];
  uint local_2c;
  int local_8;
  
  uVar3 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_2 == 0) {
    if (uVar3 == 0) {
      return 0;
    }
    CTestCmdUI::CTestCmdUI(local_30);
    local_2c = uVar3;
    (**(code **)(*(int *)this + 0xc))(uVar3,0xffffffff,local_30,0);
    if (local_8 != 0) {
      param_1 = 0;
LAB_008eb1f6:
      iVar2 = (**(code **)(*(int *)this + 0xc))(uVar3,param_1,0,0);
      return iVar2;
    }
  }
  else {
    pCVar1 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
    if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    if ((*(int *)(pCVar1 + 0x13c) != *(int *)(this + 0x20)) &&
       (iVar2 = ReflectLastMsg((HWND__ *)param_2,(long *)0x0), iVar2 == 0)) {
      if (uVar3 == 0) {
        return 0;
      }
      goto LAB_008eb1f6;
    }
  }
  return 1;
}



/* ===== 8eb20a  OnNotify  size=130 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: virtual int __thiscall CWnd::OnNotify(unsigned int,long,long *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWnd::OnNotify(CWnd *this,uint param_1,long param_2,long *param_3)

{
  HWND__ *pHVar1;
  uint uVar2;
  CNoTrackObject *pCVar3;
  int iVar4;
  long *local_10;
  long local_c;
  undefined4 local_8;
  
  pHVar1 = *(HWND__ **)param_2;
  local_8 = (*_DAT_1003b3c0)(pHVar1);
  uVar2 = *(uint *)(param_2 + 8);
  pCVar3 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar3 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if ((*(int *)(pCVar3 + 0x13c) != *(int *)(this + 0x20)) &&
     (iVar4 = ReflectLastMsg(pHVar1,param_3), iVar4 == 0)) {
    local_10 = param_3;
    local_c = param_2;
    iVar4 = (**(code **)(*(int *)this + 0xc))(local_8,uVar2 & 0xffff | 0x4e0000,&local_10,0);
    return iVar4;
  }
  return 1;
}



/* ===== 8eb28c  AfxGetParentOwner  size=74 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

HWND__ * AfxGetParentOwner(HWND__ *param_1)

{
  CWnd *pCVar1;
  uint uVar2;
  HWND__ *pHVar3;
  
  pCVar1 = CWnd::FromHandlePermanent(param_1);
  if (pCVar1 == (CWnd *)0x0) {
    uVar2 = (*_DAT_1003b418)(param_1,0xfffffff0);
    if ((uVar2 & 0x40000000) == 0) {
      pHVar3 = (HWND__ *)(*_DAT_1003b3ec)(param_1,4);
    }
    else {
      pHVar3 = (HWND__ *)(*_DAT_1003b424)(param_1);
    }
  }
  else {
    pCVar1 = CWnd::GetOwner(pCVar1);
    pHVar3 = (HWND__ *)0x0;
    if (pCVar1 != (CWnd *)0x0) {
      pHVar3 = *(HWND__ **)(pCVar1 + 0x20);
    }
  }
  return pHVar3;
}



/* ===== 8eb2d6  GetTopLevelParent  size=40 ===== */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CWnd * __thiscall CWnd::GetTopLevelParent(CWnd *this)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  HWND__ *pHVar3;
  
  if ((this != (CWnd *)0x0) &&
     (pHVar1 = *(HWND__ **)(this + 0x20), *(HWND__ **)(this + 0x20) != (HWND__ *)0x0)) {
    do {
      pHVar3 = pHVar1;
      pHVar1 = AfxGetParentOwner(pHVar3);
    } while (pHVar1 != (HWND__ *)0x0);
    pCVar2 = FromHandle(pHVar3);
    return pCVar2;
  }
  return (CWnd *)0x0;
}



/* ===== 8eb346  OnDevModeChange  size=80 ===== */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDevModeChange(wchar_t *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CWnd::OnDevModeChange(CWnd *this,wchar_t *param_1)

{
  CWinApp *this_00;
  AFX_MODULE_STATE *pAVar1;
  ulong uVar2;
  tagMSG *ptVar3;
  
  pAVar1 = AfxGetModuleState();
  this_00 = *(CWinApp **)(pAVar1 + 4);
  if ((this_00 != (CWinApp *)0x0) && (*(CWnd **)(this_00 + 0x20) == this)) {
    CWinApp::DevModeChange(this_00,param_1);
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    ptVar3 = GetCurrentMessage();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x20),ptVar3->message,ptVar3->wParam,ptVar3->lParam,1,1);
  }
  return;
}



/* ===== 8eb3e1  operator+=  size=29 ===== */

/* Library Function - Single Match
    public: class ATL::CSimpleStringT<wchar_t,0> & __thiscall
   ATL::CSimpleStringT<wchar_t,0>::operator+=(char)
   
   Library: Visual Studio 2008 Release */

CSimpleStringT<wchar_t,0> * __thiscall
ATL::CSimpleStringT<wchar_t,0>::operator+=(CSimpleStringT<wchar_t,0> *this,char param_1)

{
  AppendChar(this,(short)param_1);
  return this;
}



/* ===== 8eb42b  _InlineIsEqualGUID  size=50 ===== */

/* Library Function - Single Match
    _InlineIsEqualGUID
   
   Library: Visual Studio 2008 Release */

undefined4 _InlineIsEqualGUID(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}



/* ===== 8eb46a  FinalRelease  size=21 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CAccessibleProxy::FinalRelease(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

long __thiscall ATL::CAccessibleProxy::FinalRelease(CAccessibleProxy *this)

{
  long lVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    return 0;
  }
  lVar1 = (**(code **)(**(int **)(this + 0xc) + 0xc))(*(int **)(this + 0xc),0);
  return lVar1;
}



/* ===== 8eb47f  InlineIsEqualUnknown  size=48 ===== */

/* Library Function - Single Match
    int __stdcall ATL::InlineIsEqualUnknown(struct _GUID const &)
   
   Library: Visual Studio 2008 Release */

int ATL::InlineIsEqualUnknown(_GUID *param_1)

{
  int iVar1;
  
  if ((((*(int *)param_1 == 0) && (*(int *)(param_1 + 4) == 0)) && (*(int *)(param_1 + 8) == 0xc0))
     && (*(int *)(param_1 + 0xc) == 0x46000000)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 8eb4af  AtlInternalQueryInterface  size=163 ===== */

/* Library Function - Single Match
    long __stdcall ATL::AtlInternalQueryInterface(void *,struct ATL::_ATL_INTMAP_ENTRY const
   *,struct _GUID const &,void * *)
   
   Library: Visual Studio 2008 Release */

long ATL::AtlInternalQueryInterface
               (void *param_1,_ATL_INTMAP_ENTRY *param_2,_GUID *param_3,void **param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_1 == (void *)0x0) || (param_2 == (_ATL_INTMAP_ENTRY *)0x0)) {
    lVar2 = -0x7ff8ffa9;
  }
  else if (param_4 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_4 = (void *)0x0;
    iVar3 = InlineIsEqualUnknown(param_3);
    if (iVar3 == 0) {
      for (; pcVar1 = *(code **)(param_2 + 8), pcVar1 != (code *)0x0; param_2 = param_2 + 0xc) {
        iVar3 = *(int *)param_2;
        if ((iVar3 == 0) || (iVar4 = _InlineIsEqualGUID(iVar3,param_3), iVar4 != 0)) {
          if (pcVar1 == (code *)0x1) goto LAB_008eb4e5;
          iVar4 = (*pcVar1)(param_1,param_3,param_4,*(int *)(param_2 + 4));
          if (iVar4 == 0) {
            return 0;
          }
          if ((iVar3 != 0) && (iVar4 < 0)) {
            return iVar4;
          }
        }
      }
      lVar2 = -0x7fffbffe;
    }
    else {
LAB_008eb4e5:
      piVar5 = (int *)(*(int *)(param_2 + 4) + (int)param_1);
      (**(code **)(*piVar5 + 4))(piVar5);
      *param_4 = piVar5;
      lVar2 = 0;
    }
  }
  return lVar2;
}



/* ===== 8eb552  _InternalQueryInterface  size=26 ===== */

/* Library Function - Single Match
    public: long __thiscall ATL::CAccessibleProxy::_InternalQueryInterface(struct _GUID const &,void
   * *)
   
   Library: Visual Studio 2008 Release */

long __thiscall
ATL::CAccessibleProxy::_InternalQueryInterface(CAccessibleProxy *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface(this,(_ATL_INTMAP_ENTRY *)0x1003c1d0,param_1,param_2);
  return lVar1;
}



/* ===== 8eb56c  ~CMFCComObject<ATL::CAccessibleProxy>  size=37 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCComObject<class ATL::CAccessibleProxy>::~CMFCComObject<class
   ATL::CAccessibleProxy>(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall
CMFCComObject<ATL::CAccessibleProxy>::~CMFCComObject<ATL::CAccessibleProxy>
          (CMFCComObject<ATL::CAccessibleProxy> *this)

{
  *(undefined4 *)this = 0x1003c15c;
  *(undefined4 *)(this + 4) = 0x1003c148;
  *(undefined4 *)(this + 0x10) = 0x1003c130;
  *(undefined4 *)(this + 0x14) = 0xc0000001;
  ATL::CAccessibleProxy::FinalRelease((CAccessibleProxy *)this);
  AfxOleUnlockApp();
  return;
}



/* ===== 8eb591  FUN_008eb591  size=18 ===== */

undefined4 FUN_008eb591(int param_1)

{
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return *(undefined4 *)(param_1 + 0x14);
}



/* ===== 8eb5a3  Release  size=35 ===== */

/* Library Function - Single Match
    public: virtual unsigned long __stdcall CMFCComObject<class
   ATL::CAccessibleProxy>::Release(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong CMFCComObject<ATL::CAccessibleProxy>::Release(void)

{
  int *piVar1;
  ulong uVar2;
  int *in_stack_00000004;
  
  piVar1 = in_stack_00000004 + 5;
  *piVar1 = *piVar1 + -1;
  uVar2 = in_stack_00000004[5];
  if ((*piVar1 == 0) && (in_stack_00000004 != (int *)0x0)) {
    (**(code **)(*in_stack_00000004 + 0x70))(1);
  }
  return uVar2;
}



/* ===== 8eb5c6  QueryInterface  size=23 ===== */

/* Library Function - Single Match
    public: virtual long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface(struct
   _GUID const &,void * *)
   
   Library: Visual Studio 2008 Release */

long CMFCComObject<ATL::CAccessibleProxy>::QueryInterface(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = ATL::CAccessibleProxy::_InternalQueryInterface
                    ((CAccessibleProxy *)param_1,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}



/* ===== 8eb5dd  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CMFCComObject<class ATL::CAccessibleProxy>::`scalar deleting
   destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall
CMFCComObject<ATL::CAccessibleProxy>::_scalar_deleting_destructor_
          (CMFCComObject<ATL::CAccessibleProxy> *this,uint param_1)

{
  ~CMFCComObject<ATL::CAccessibleProxy>(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8eb63a  _AfxHandleActivate  size=120 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall _AfxHandleActivate(class CWnd *,unsigned int,class CWnd *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void _AfxHandleActivate(CWnd *param_1,uint param_2,CWnd *param_3)

{
  ulong uVar1;
  CWnd *pCVar2;
  int iVar3;
  CWnd *pCVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = CWnd::GetExStyle(param_1);
  if ((((uVar1 & 0x40000000) == 0) &&
      (pCVar2 = CWnd::GetTopLevelParent(param_1), pCVar2 != (CWnd *)0x0)) &&
     ((param_3 == (CWnd *)0x0 ||
      ((iVar3 = (*_DAT_1003b414)(*(undefined4 *)(param_3 + 0x20)), iVar3 == 0 ||
       (pCVar4 = CWnd::GetTopLevelParent(param_3), pCVar2 != pCVar4)))))) {
    local_c = *(undefined4 *)(param_1 + 0x20);
    if (param_3 == (CWnd *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = *(undefined4 *)(param_3 + 0x20);
    }
    (*_DAT_1003b464)(*(undefined4 *)(pCVar2 + 0x20),0x36e,param_2,&local_c);
  }
  return;
}



/* ===== 8eb6b2  _AfxHandleSetCursor  size=120 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall _AfxHandleSetCursor(class CWnd *,unsigned int,unsigned int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

int _AfxHandleSetCursor(CWnd *param_1,uint param_2,uint param_3)

{
  CWnd *pCVar1;
  HWND__ *pHVar2;
  CWnd *pCVar3;
  int iVar4;
  
  if (((param_2 == 0xfffffffe) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))
      ) && (pCVar1 = CWnd::GetTopLevelParent(param_1), pCVar1 != (CWnd *)0x0)) {
    pHVar2 = (HWND__ *)(*_DAT_1003b370)(*(undefined4 *)(pCVar1 + 0x20));
    pCVar1 = CWnd::FromHandle(pHVar2);
    if (pCVar1 != (CWnd *)0x0) {
      pHVar2 = (HWND__ *)(*_DAT_1003b43c)();
      pCVar3 = CWnd::FromHandle(pHVar2);
      if ((pCVar1 != pCVar3) && (iVar4 = CWnd::IsWindowEnabled(pCVar1), iVar4 != 0)) {
        (*_DAT_1003b390)(*(undefined4 *)(pCVar1 + 0x20));
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 8eba97  AfxHookWindowCreate  size=90 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxHookWindowCreate(class CWnd *)
   
   Library: Visual Studio 2008 Release */

void AfxHookWindowCreate(CWnd *param_1)

{
  CNoTrackObject *pCVar1;
  undefined4 uVar2;
  int iVar3;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*(CWnd **)(pCVar1 + 0x14) != param_1) {
    if (*(int *)(pCVar1 + 0x28) == 0) {
      uVar2 = (*_DAT_1003b238)();
      iVar3 = (*_DAT_1003b450)(5,0x1001791f,0,uVar2);
      *(int *)(pCVar1 + 0x28) = iVar3;
      if (iVar3 == 0) {
        FUN_008eddf5();
      }
    }
    *(CWnd **)(pCVar1 + 0x14) = param_1;
  }
  return;
}



/* ===== 8ebaf1  CreateEx  size=223 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::CreateEx(unsigned long,wchar_t const *,wchar_t const
   *,unsigned long,int,int,int,int,struct HWND__ *,struct HMENU__ *,void *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CWnd::CreateEx(CWnd *this,ulong param_1,wchar_t *param_2,wchar_t *param_3,ulong param_4,int param_5,
              int param_6,int param_7,int param_8,HWND__ *param_9,HMENU__ *param_10,void *param_11)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  uint uVar3;
  int iVar4;
  void *local_34;
  undefined4 local_30;
  HMENU__ *local_2c;
  HWND__ *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  ulong local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  ulong local_8;
  
  if (param_3 != (wchar_t *)0x0) {
    iVar1 = AfxIsValidString(param_3,-1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
  }
  local_8 = param_1;
  local_c = param_2;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_10 = param_3;
  local_2c = param_10;
  pAVar2 = AfxGetModuleState();
  local_30 = *(undefined4 *)(pAVar2 + 8);
  local_34 = param_11;
  iVar1 = (**(code **)(*(int *)this + 100))(&local_34);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x11c))();
    uVar3 = 0;
  }
  else {
    AfxHookWindowCreate(this);
    iVar1 = FID_conflict_AfxCtxCreateWindowExW
                      (local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                       local_28,local_2c,local_30,local_34);
    iVar4 = AfxUnhookWindowCreate();
    if (iVar4 == 0) {
      (**(code **)(*(int *)this + 0x11c))();
    }
    uVar3 = (uint)(iVar1 != 0);
  }
  return uVar3;
}



/* ===== 8ebc4e  FUN_008ebc4e  size=610 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 __thiscall
FUN_008ebc4e(CWnd *param_1,uint param_2,uint param_3,AFX_MSGMAP_ENTRY *param_4,undefined4 *param_5)

{
  int iVar1;
  CWnd *pCVar2;
  int *piVar3;
  AFX_MSGMAP_ENTRY *pAVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x70;
  local_14[0] = 0;
  local_18 = 0x7fffffff;
  local_8 = 0;
  if (param_2 == 0x111) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xf0))(param_3,param_4);
    if (iVar1 == 0) {
LAB_008ebe5e:
      local_8 = 0xffffffff;
      CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
      return 0;
    }
  }
  else {
    if (param_2 == 0x4e) {
      if ((((HWND__ *)param_4)->unused != 0) &&
         (iVar1 = (**(code **)(*(int *)param_1 + 0xf4))(param_3,param_4,local_14), iVar1 != 0))
      goto LAB_008ec1f0;
      goto LAB_008ebe5e;
    }
    if (param_2 == 6) {
      pCVar2 = CWnd::FromHandle((HWND__ *)param_4);
      _AfxHandleActivate(param_1,param_3,pCVar2);
    }
    if ((param_2 != 0x20) ||
       (iVar1 = _AfxHandleSetCursor(param_1,(int)(short)param_4,(uint)param_4 >> 0x10), iVar1 == 0))
    {
      if ((((*(int *)(param_1 + 0x4c) == 0) || (*(int *)(*(int *)(param_1 + 0x4c) + 0x74) < 1)) ||
          ((((param_2 < 0x200 || (0x209 < param_2)) && ((param_2 < 0x100 || (0x10f < param_2)))) &&
           (0x10 < param_2 - 0x281)))) ||
         (iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x94))(param_2,param_3,param_4,local_14)
         , iVar1 == 0)) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x28))();
        CInternalGlobalLock::Lock((CInternalGlobalLock *)&local_18,7);
        iVar1 = (((uint)piVar3 ^ param_2) & 0x1ff) * 0xc;
        if ((param_2 == *(uint *)(iVar1 + 0x100686d8)) && (piVar3 == *(int **)(iVar1 + 0x100686e0)))
        {
          pAVar4 = *(AFX_MSGMAP_ENTRY **)(iVar1 + 0x100686dc);
          CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
          if (pAVar4 != (AFX_MSGMAP_ENTRY *)0x0) {
            if (param_2 < 0xc000) {
LAB_008ebdec:
              param_4 = pAVar4;
              if (*(int *)(param_4 + 0x10) - 1U < 0x54) {
                    /* WARNING: Could not emulate address calculation at 0x008ebe01 */
                    /* WARNING: Treating indirect jump as call */
                uVar5 = (**(code **)((*(int *)(param_4 + 0x10) - 1U) * 4 + 0x100182ba))();
                return uVar5;
              }
            }
            else {
LAB_008ec1e2:
              local_14[0] = (**(code **)(pAVar4 + 0x14))(param_3,param_4);
            }
            goto LAB_008ec1f0;
          }
        }
        else {
          *(uint *)(iVar1 + 0x100686d8) = param_2;
          *(int **)(iVar1 + 0x100686e0) = piVar3;
          for (; *piVar3 != 0; piVar3 = (int *)(*(code *)*piVar3)()) {
            if (param_2 < 0xc000) {
              pAVar4 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)piVar3[1],param_2,0,0);
              if (pAVar4 != (AFX_MSGMAP_ENTRY *)0x0) {
                *(AFX_MSGMAP_ENTRY **)(iVar1 + 0x100686dc) = pAVar4;
                CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
                goto LAB_008ebdec;
              }
            }
            else {
              pAVar4 = (AFX_MSGMAP_ENTRY *)piVar3[1];
              while (pAVar4 = AfxFindMessageEntry(pAVar4,0xc000,0,0),
                    pAVar4 != (AFX_MSGMAP_ENTRY *)0x0) {
                if (**(uint **)(pAVar4 + 0x10) == param_2) {
                  *(AFX_MSGMAP_ENTRY **)(iVar1 + 0x100686dc) = pAVar4;
                  CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
                  goto LAB_008ec1e2;
                }
                pAVar4 = pAVar4 + 0x18;
              }
            }
          }
          *(undefined4 *)(iVar1 + 0x100686dc) = 0;
          CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
        }
        goto LAB_008ebe5e;
      }
      goto LAB_008ec1f0;
    }
  }
  local_14[0] = 1;
LAB_008ec1f0:
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_14[0];
  }
  local_8 = 0xffffffff;
  CInternalGlobalLock::Unlock((CInternalGlobalLock *)&local_18);
  return 1;
}



/* ===== 8ec362  ReflectChildNotify  size=231 ===== */

/* Library Function - Single Match
    protected: int __thiscall CWnd::ReflectChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CWnd::ReflectChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined1 local_10 [4];
  long *local_c;
  long local_8;
  
  if (param_1 < 0x112) {
    if (param_1 == 0x111) {
      iVar1 = CCmdTarget::OnCmdMsg
                        ((CCmdTarget *)this,0,param_2 >> 0x10 | 0xbd110000,(void *)0x0,
                         (AFX_CMDHANDLERINFO *)0x0);
      if (iVar1 == 0) {
        return 0;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = 1;
        return 1;
      }
      return 1;
    }
    if (0x2a < param_1) {
      if ((param_1 < 0x30) || (param_1 == 0x39)) goto LAB_008ec3f8;
      if (param_1 == 0x4e) {
        local_c = param_4;
        local_8 = param_3;
        iVar1 = CCmdTarget::OnCmdMsg
                          ((CCmdTarget *)this,0,*(uint *)(param_3 + 8) & 0xffff | 0xbc4e0000,
                           &local_c,(AFX_CMDHANDLERINFO *)0x0);
        return iVar1;
      }
    }
  }
  else if ((0x113 < param_1) && ((param_1 < 0x116 || (param_1 == 0x210)))) {
LAB_008ec3f8:
    iVar1 = FUN_008ebc4e(param_1 + 0xbc00,param_2,param_3,param_4);
    return iVar1;
  }
  if (param_1 - 0x132 < 7) {
    local_8 = param_1 - 0x132;
    local_c = (long *)param_2;
    iVar1 = FUN_008ebc4e(0xbc19,0,local_10,param_4);
    if (*param_4 != 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ===== 8ec699  OnChildNotify  size=73 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CWnd::OnChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::OnChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  
  if (*(int *)(this + 0x50) != 0) {
    lVar1 = SendMessageA(this,param_1 + 0x2000,param_2,param_3);
    if ((6 < param_1 - 0x132) || (iVar2 = 0, lVar1 != 0)) {
      if (param_4 != (long *)0x0) {
        *param_4 = lVar1;
      }
      iVar2 = 1;
    }
    return iVar2;
  }
  iVar2 = ReflectChildNotify(this,param_1,param_2,param_3,param_4);
  return iVar2;
}



/* ===== 8ec79c  AfxRegisterClass  size=124 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    int __stdcall AfxRegisterClass(struct tagWNDCLASSA *)
   
   Library: Visual Studio 2008 Release */

int AfxRegisterClass(tagWNDCLASSA *param_1)

{
  short sVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  undefined1 local_3c [52];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x8ec7a8;
  iVar2 = FID_conflict_AfxCtxGetClassInfoW
                    (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x24),local_3c);
  if (iVar2 == 0) {
    sVar1 = FID_conflict_AfxCtxRegisterClassA(param_1);
    if (sVar1 == 0) {
      return 0;
    }
    pAVar3 = AfxGetModuleState();
    if (pAVar3[0x14] != (AFX_MODULE_STATE)0x0) {
      AfxLockGlobals(1);
      local_8 = 0;
      pAVar3 = AfxGetModuleState();
      FID_conflict_operator__(*(undefined4 *)(param_1 + 0x24));
      ATL::CSimpleStringT<wchar_t,0>::operator+=((CSimpleStringT<wchar_t,0> *)(pAVar3 + 0x34),'\n');
      local_8 = 0xffffffff;
      AfxUnlockGlobals(1);
    }
  }
  return 1;
}



/* ===== 8ec829  ExecuteDlgInit  size=301 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CWnd::ExecuteDlgInit(void *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::ExecuteDlgInit(CWnd *this,void *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  void **ppvVar5;
  undefined4 local_34;
  void *local_30 [8];
  int local_10;
  CWnd *local_c;
  int local_8;
  
  local_8 = 1;
  psVar4 = param_1;
  local_c = this;
  if (param_1 != (void *)0x0) {
    do {
      sVar1 = *psVar4;
      if (sVar1 == 0) break;
      sVar2 = psVar4[1];
      local_10 = *(int *)(psVar4 + 2);
      psVar4 = psVar4 + 4;
      if (sVar2 == 0x1234) {
LAB_008ec8a0:
        ppvVar5 = local_30;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *ppvVar5 = (void *)0x0;
          ppvVar5 = ppvVar5 + 1;
        }
        local_30[0] = (void *)0xffffffff;
        local_34 = 1;
        FUN_008d5bd8(psVar4);
        local_30[1] = param_1;
        iVar3 = (*_DAT_1003b344)(*(undefined4 *)(local_c + 0x20),sVar1,0x40b,0,&local_34);
        if (iVar3 == -1) {
          local_8 = 0;
        }
        FUN_008d5fd8();
      }
      else if (sVar2 == 0x401) {
        sVar2 = 0x180;
LAB_008ec909:
        iVar3 = (*_DAT_1003b348)(*(undefined4 *)(local_c + 0x20),sVar1,sVar2,0,psVar4);
        if (iVar3 == -1) {
          local_8 = 0;
        }
      }
      else {
        if (sVar2 == 0x403) {
          sVar2 = 0x143;
        }
        if (sVar2 == 0x40b) goto LAB_008ec8a0;
        if ((sVar2 == 0x180) || (sVar2 == 0x143)) goto LAB_008ec909;
      }
      psVar4 = (short *)((int)psVar4 + local_10);
    } while (local_8 != 0);
    if (local_8 == 0) {
      return 0;
    }
  }
  SendMessageToDescendants(*(HWND__ **)(local_c + 0x20),0x364,0,0,0,0);
  return local_8;
}



/* ===== 8ec956  _AfxRegisterWithIcon  size=68 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall _AfxRegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int _AfxRegisterWithIcon(tagWNDCLASSA *param_1,char *param_2,uint param_3)

{
  code *pcVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(char **)(param_1 + 0x24) = param_2;
  pAVar2 = AfxGetModuleState();
  pcVar1 = _DAT_1003b3f0;
  iVar3 = (*_DAT_1003b3f0)(*(undefined4 *)(pAVar2 + 0xc),param_3 & 0xffff);
  *(int *)(param_1 + 0x14) = iVar3;
  if (iVar3 == 0) {
    uVar4 = (*pcVar1)(0,0x7f00);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
  }
  iVar3 = AfxRegisterClass(param_1);
  return iVar3;
}



/* ===== 8ec99a  AfxEndDeferRegisterClass  size=754 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall AfxEndDeferRegisterClass(long)
   
   Library: Visual Studio 2008 Release */

int AfxEndDeferRegisterClass(long param_1)

{
  uint uVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  uint uVar4;
  uint local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  AFX_MODULE_STATE *local_8;
  
  local_8 = AfxGetModuleState();
  param_1 = param_1 & ~*(uint *)(local_8 + 0x18);
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    _memset(&local_38,0,0x28);
    local_34 = _DAT_1003b3c4;
    pAVar2 = AfxGetModuleState();
    local_28 = *(undefined4 *)(pAVar2 + 8);
    local_20 = _DAT_1006a578;
    local_10 = 8;
    if ((param_1 & 1U) != 0) {
      local_38 = 0xb;
      local_14 = 0x1003bb4c;
      iVar3 = AfxRegisterClass((tagWNDCLASSA *)&local_38);
      if (iVar3 != 0) {
        uVar1 = 1;
      }
    }
    if ((param_1 & 0x20U) != 0) {
      local_38 = local_38 | 0x8b;
      local_14 = 0x1003bbd0;
      iVar3 = AfxRegisterClass((tagWNDCLASSA *)&local_38);
      if (iVar3 != 0) {
        uVar1 = uVar1 | 0x20;
      }
    }
    if ((param_1 & 2U) != 0) {
      local_38 = 0;
      local_14 = 0x1003bb64;
      local_1c = 0x10;
      iVar3 = AfxRegisterClass((tagWNDCLASSA *)&local_38);
      if (iVar3 != 0) {
        uVar1 = uVar1 | 2;
      }
    }
    if ((param_1 & 4U) != 0) {
      local_38 = 8;
      local_1c = 0;
      iVar3 = _AfxRegisterWithIcon((tagWNDCLASSA *)&local_38,(char *)0x1003bb88,0x7a01);
      if (iVar3 != 0) {
        uVar1 = uVar1 | 4;
      }
    }
    if ((param_1 & 8U) != 0) {
      local_38 = 0xb;
      local_1c = 6;
      iVar3 = _AfxRegisterWithIcon((tagWNDCLASSA *)&local_38,(char *)0x1003bba8,0x7a02);
      if (iVar3 != 0) {
        uVar1 = uVar1 | 8;
      }
    }
    if ((param_1 & 0x10U) != 0) {
      local_c = 0xff;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x3fc0);
      uVar1 = uVar1 | uVar4;
      param_1 = param_1 & 0xffffc03f;
    }
    if ((param_1 & 0x40U) != 0) {
      local_c = 0x10;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x40);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x80U) != 0) {
      local_c = 2;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x80);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x100U) != 0) {
      local_c = 8;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x100);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x200U) != 0) {
      local_c = 0x20;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x200);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x400U) != 0) {
      local_c = 1;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x400);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x800U) != 0) {
      local_c = 0x40;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x800);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x1000U) != 0) {
      local_c = 4;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x1000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x2000U) != 0) {
      local_c = 0x80;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x2000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x4000U) != 0) {
      local_c = 0x800;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x4000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x8000U) != 0) {
      local_c = 0x400;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x8000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x10000U) != 0) {
      local_c = 0x200;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x10000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x20000U) != 0) {
      local_c = 0x100;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x20000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x40000U) != 0) {
      local_c = 0x8000;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x40000);
      uVar1 = uVar1 | uVar4;
    }
    if ((param_1 & 0x80000U) != 0) {
      local_c = 0x1000;
      uVar4 = _AfxInitCommonControls((tagINITCOMMONCONTROLSEX *)&local_10,0x80000);
      uVar1 = uVar1 | uVar4;
    }
    *(uint *)(local_8 + 0x18) = *(uint *)(local_8 + 0x18) | uVar1;
    if ((*(uint *)(local_8 + 0x18) & 0x3fc0) == 0x3fc0) {
      *(uint *)(local_8 + 0x18) = *(uint *)(local_8 + 0x18) | 0x10;
      uVar1 = uVar1 | 0x10;
    }
    uVar1 = (uint)((uVar1 & param_1) == param_1);
  }
  return uVar1;
}



/* ===== 8ecc8c  PreCreateWindow  size=37 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CMDIFrameWnd::PreCreateWindow(struct tagCREATESTRUCTA &)
    public: virtual int __thiscall CMDIFrameWnd::PreCreateWindow(struct tagCREATESTRUCTW &)
    public: virtual int __thiscall CWnd::PreCreateWindow(struct tagCREATESTRUCTA &)
    public: virtual int __thiscall CWnd::PreCreateWindow(struct tagCREATESTRUCTW &)
   
   Library: Visual Studio 2008 Release */

undefined4 PreCreateWindow(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    AfxEndDeferRegisterClass(1);
    *(undefined4 *)(param_1 + 0x28) = 0x1003bb4c;
  }
  return 1;
}



/* ===== 8eccb1  ExecuteDlgInit  size=106 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CWnd::ExecuteDlgInit(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::ExecuteDlgInit(CWnd *this,wchar_t *param_1)

{
  undefined4 uVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  
  iVar4 = 0;
  pvVar5 = (void *)0x0;
  if (param_1 != (wchar_t *)0x0) {
    pAVar2 = AfxGetModuleState();
    uVar1 = *(undefined4 *)(pAVar2 + 0xc);
    iVar3 = (*_DAT_1003b2a4)(uVar1,param_1,0xf0);
    if (iVar3 != 0) {
      iVar4 = (*_DAT_1003b2a8)(uVar1,iVar3);
      if (iVar4 == 0) {
        return 0;
      }
      pvVar5 = (void *)(*_DAT_1003b2ac)(iVar4);
    }
  }
  iVar3 = ExecuteDlgInit(this,pvVar5);
  if ((pvVar5 != (void *)0x0) && (iVar4 != 0)) {
    (*_DAT_1003b1f8)(iVar4);
  }
  return iVar3;
}



/* ===== 8ecd1b  tcsncpy_s  size=33 ===== */

/* Library Function - Single Match
    int __cdecl ATL::Checked::tcsncpy_s(wchar_t *,unsigned int,wchar_t const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl ATL::Checked::tcsncpy_s(wchar_t *param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  errno_t eVar1;
  int iVar2;
  
  eVar1 = _wcsncpy_s(param_1,param_2,param_3,param_4);
  iVar2 = FUN_008d5a08(eVar1);
  return iVar2;
}



/* ===== 8ecd3c  FUN_008ecd3c  size=14 ===== */

void __fastcall FUN_008ecd3c(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008ecd47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x58))();
  return;
}



/* ===== 8ecd4a  GetControlUnknown  size=12 ===== */

/* Library Function - Single Match
    public: struct IUnknown * __thiscall CWnd::GetControlUnknown(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

IUnknown * __thiscall CWnd::GetControlUnknown(CWnd *this)

{
  if (*(int *)(this + 0x50) == 0) {
    return (IUnknown *)0x0;
  }
  return *(IUnknown **)(*(int *)(this + 0x50) + 0x50);
}



/* ===== 8ecd56  FUN_008ecd56  size=29 ===== */

undefined4 __fastcall FUN_008ecd56(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x008ecd67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x98))();
    return uVar1;
  }
  return 0;
}



/* ===== 8ecd73  GetOleControlSite  size=26 ===== */

/* Library Function - Single Match
    public: class COleControlSite * __thiscall CWnd::GetOleControlSite(unsigned int)const 
   
   Library: Visual Studio 2008 Release */

COleControlSite * __thiscall CWnd::GetOleControlSite(CWnd *this,uint param_1)

{
  COleControlSite *pCVar1;
  
  if (*(int *)(this + 0x4c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x008ecd84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pCVar1 = (COleControlSite *)(**(code **)(**(int **)(this + 0x4c) + 0x54))();
    return pCVar1;
  }
  return (COleControlSite *)0x0;
}



/* ===== 8ecd8d  GetDlgItem  size=42 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetDlgItem(int)const 
   
   Library: Visual Studio 2008 Release */

CWnd * __thiscall CWnd::GetDlgItem(CWnd *this,int param_1)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  
  if (*(int *)(this + 0x4c) == 0) {
    pHVar1 = (HWND__ *)(*_DAT_1003b41c)(*(undefined4 *)(this + 0x20),param_1);
    pCVar2 = FromHandle(pHVar1);
    return pCVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x008ecdb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar2 = (CWnd *)(**(code **)(**(int **)(this + 0x4c) + 0x74))();
  return pCVar2;
}



/* ===== 8ecdb7  GetDlgItem  size=41 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CWnd::GetDlgItem(int,struct HWND__ * *)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::GetDlgItem(CWnd *this,int param_1,HWND__ **param_2)

{
  HWND__ *pHVar1;
  
  if (*(int *)(this + 0x4c) == 0) {
    pHVar1 = (HWND__ *)(*_DAT_1003b41c)(*(undefined4 *)(this + 0x20),param_1);
    *param_2 = pHVar1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008ecddd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x4c) + 0x70))();
  return;
}



/* ===== 8ecde0  FID_conflict:IsDialogMessageW  size=55 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CWnd::IsDialogMessageA(struct tagMSG *)
    public: int __thiscall CWnd::IsDialogMessageW(struct tagMSG *)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict_IsDialogMessageW(HWND hDlg,LPMSG lpMsg)

{
  AFX_MODULE_STATE *pAVar1;
  BOOL BVar2;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x3c) & 0x100) == 0) {
    BVar2 = (*_DAT_1003b33c)(*(undefined4 *)(in_ECX + 0x20),hDlg);
  }
  else {
    pAVar1 = AfxGetModuleState();
    BVar2 = (**(code **)(**(int **)(pAVar1 + 0x3c) + 0x28))();
  }
  return BVar2;
}



/* ===== 8ece17  GetExStyle  size=26 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    uVar1 = (*_DAT_1003b418)(*(undefined4 *)(this + 0x20),0xfffffff0);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x008ece2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x50) + 0x78))();
  return uVar1;
}



/* ===== 8ece31  GetExStyle  size=26 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 2008 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    uVar1 = (*_DAT_1003b418)(*(undefined4 *)(this + 0x20),0xffffffec);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x008ece48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x50) + 0x7c))();
  return uVar1;
}



/* ===== 8ece4b  ModifyStyleEx  size=44 ===== */

/* Library Function - Single Match
    public: int __thiscall CWnd::ModifyStyleEx(unsigned long,unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::ModifyStyleEx(CWnd *this,ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    iVar1 = FID_conflict_ModifyStyleEx(*(undefined4 *)(this + 0x20),param_1,param_2,param_3);
    return iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x008ece71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(**(int **)(this + 0x50) + 0x84))();
  return iVar1;
}



/* ===== 8ece77  FUN_008ece77  size=71 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008ece77(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
LAB_008ece83:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  iVar1 = (*_DAT_1003b414)(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_008ece83;
  }
  else if (*(int *)(param_1 + 0x50) == 0) {
    (*_DAT_1003b338)(*(undefined4 *)(param_1 + 0x20),param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008ecea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x50) + 0x88))();
  return;
}



/* ===== 8ecebe  ShowWindow  size=39 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CWnd::ShowWindow(int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::ShowWindow(CWnd *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    iVar1 = (*_DAT_1003b334)(*(undefined4 *)(this + 0x20),param_1);
    return iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x008ecedf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(**(int **)(this + 0x50) + 0xa0))();
  return iVar1;
}



/* ===== 8ecee5  IsWindowEnabled  size=27 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CWnd::IsWindowEnabled(void)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::IsWindowEnabled(CWnd *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    iVar1 = (*_DAT_1003b420)(*(undefined4 *)(this + 0x20));
    return iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x008ecefa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(**(int **)(this + 0x50) + 0xa4))();
  return iVar1;
}



/* ===== 8ecf00  EnableWindow  size=39 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CWnd::EnableWindow(int)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWnd::EnableWindow(CWnd *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    iVar1 = (*_DAT_1003b474)(*(undefined4 *)(this + 0x20),param_1);
    return iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x008ecf21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(**(int **)(this + 0x50) + 0xa8))();
  return iVar1;
}



/* ===== 8ecf48  AttachControlSite  size=41 ===== */

/* Library Function - Single Match
    public: void __thiscall CWnd::AttachControlSite(class CWnd *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::AttachControlSite(CWnd *this,CWnd *param_1,uint param_2)

{
  if ((*(int *)(this + 0x50) == 0) && (*(int *)(param_1 + 0x4c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x9c))(this,param_2);
  }
  return;
}



/* ===== 8ecf71  SetWindowPos  size=62 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CWnd::SetWindowPos(class CWnd const *,int,int,int,int,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CWnd::SetWindowPos(CWnd *this,CWnd *param_1,int param_2,int param_3,int param_4,int param_5,
                  uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x50) == 0) {
    uVar1 = 0;
    if (param_1 != (CWnd *)0x0) {
      uVar1 = *(undefined4 *)(param_1 + 0x20);
    }
    iVar2 = (*_DAT_1003b3d4)(*(undefined4 *)(this + 0x20),uVar1,param_2,param_3,param_4,param_5,
                             param_6);
    return iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x008ecfa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(this + 0x50) + 0x9c))();
  return iVar2;
}



/* ===== 8ecfaf  AttachControlSite  size=68 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: void __thiscall CWnd::AttachControlSite(class CHandleMap *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWnd::AttachControlSite(CWnd *this,CHandleMap *param_1)

{
  void *pvVar1;
  
  if ((this != (CWnd *)0x0) && (*(int *)(this + 0x50) == 0)) {
    pvVar1 = (void *)(*_DAT_1003b424)(*(undefined4 *)(this + 0x20));
    pvVar1 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)(param_1 + 0x1c),pvVar1);
    if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + 0x4c) != 0)) {
      (**(code **)(**(int **)((int)pvVar1 + 0x4c) + 0x9c))(this,0);
    }
  }
  return;
}



/* ===== 8ecff3  FID_conflict:GetWindowTextW  size=115 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CWnd::GetWindowTextA(char *,int)const 
    public: int __thiscall CWnd::GetWindowTextW(wchar_t *,int)const 
   
   Library: Visual Studio 2008 Release */

int FID_conflict_GetWindowTextW(HWND hWnd,LPWSTR lpString,int nMaxCount)

{
  int iVar1;
  int in_ECX;
  wchar_t *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x8ecfff;
  if (*(int *)(in_ECX + 0x50) == 0) {
    iVar1 = (*_DAT_1003b444)(*(undefined4 *)(in_ECX + 0x20),hWnd,lpString);
  }
  else {
    FUN_008d81c8();
    local_8 = 0;
    (**(code **)(**(int **)(in_ECX + 0x50) + 0x8c))(local_14);
    ATL::Checked::tcsncpy_s((wchar_t *)hWnd,(uint)lpString,local_14[0],0xffffffff);
    iVar1 = (*_DAT_1003b260)(hWnd);
    FUN_008d5fd8();
  }
  return iVar1;
}



/* ===== 8ed066  _IsEqualGUID  size=28 ===== */

/* Library Function - Single Match
    _IsEqualGUID
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

bool _IsEqualGUID(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008f878e(param_1,param_2,0x10);
  return iVar1 == 0;
}



/* ===== 8ed082  FUN_008ed082  size=74 ===== */

undefined4
FUN_008ed082(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6,int *param_7)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  uVar1 = 1;
  if (param_7 == (int *)0x0) {
    if (param_6 - 0x39U < 0xc) {
                    /* WARNING: Could not emulate address calculation at 0x008ed0bd */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)((param_6 - 0x39U) * 4 + 0x10019232))();
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    *param_7 = param_1;
    param_7[1] = param_4;
  }
  return uVar1;
}



/* ===== 8ed1ba  OnCmdMsg  size=286 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CCmdTarget::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall
CCmdTarget::OnCmdMsg
          (CCmdTarget *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  AFX_MSGMAP_ENTRY *pAVar7;
  uint uVar8;
  
  if (param_2 == -2) {
    pAVar1 = AfxGetModuleState();
    if (*(int *)(pAVar1 + 0x3c) != 0) {
      pAVar1 = AfxGetModuleState();
      iVar2 = (**(code **)(**(int **)(pAVar1 + 0x3c) + 4))(this,param_1,param_3,param_4);
      return iVar2;
    }
LAB_008ed1d5:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (param_2 == -3) {
    param_2 = 0;
    if (param_3 != (void *)0x0) {
      iVar2 = *(int *)((int)param_3 + 0x30);
      puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))();
      do {
        if (puVar3 == (undefined4 *)0x0) {
          return param_2;
        }
        if (param_2 != 0) {
          return param_2;
        }
        piVar6 = (int *)puVar3[1];
        while (((piVar6[1] != 0 && (piVar6[2] != 0)) && (param_2 == 0))) {
          if (param_1 == piVar6[1]) {
            if (iVar2 == 0) {
              if (*piVar6 == 0) {
LAB_008ed257:
                *(int *)((int)param_3 + 4) = piVar6[2];
                param_2 = 1;
              }
            }
            else if ((*piVar6 != 0) && (iVar4 = _IsEqualGUID(iVar2,*piVar6), iVar4 != 0))
            goto LAB_008ed257;
          }
          piVar6 = piVar6 + 3;
        }
        puVar3 = (undefined4 *)*puVar3;
      } while( true );
    }
    goto LAB_008ed1d5;
  }
  if (param_2 != -1) {
    uVar5 = param_2 & 0xffff;
    uVar8 = (uint)param_2 >> 0x10;
    param_2 = uVar5;
    if (uVar8 != 0) goto LAB_008ed292;
  }
  uVar8 = 0x111;
LAB_008ed292:
  piVar6 = (int *)(**(code **)(*(int *)this + 0x28))();
  while( true ) {
    if (*piVar6 == 0) {
      return 0;
    }
    pAVar7 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)piVar6[1],uVar8,param_2,param_1);
    if (pAVar7 != (AFX_MSGMAP_ENTRY *)0x0) break;
    piVar6 = (int *)(*(code *)*piVar6)();
  }
  iVar2 = FUN_008ed082(this,param_1,param_2,*(undefined4 *)(pAVar7 + 0x14),param_3,
                       *(undefined4 *)(pAVar7 + 0x10),param_4);
  return iVar2;
}



/* ===== 8ed339  CCmdUI  size=38 ===== */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined4 *)this = 0x1003c690;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



/* ===== 8ed35f  CheckMenuItem  size=24 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: unsigned int __thiscall CMenu::CheckMenuItem(unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __thiscall CMenu::CheckMenuItem(CMenu *this,uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (*_DAT_1003b330)(*(undefined4 *)(this + 4),param_1,param_2);
  return uVar1;
}



/* ===== 8ed377  EnableMenuItem  size=24 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: unsigned int __thiscall CMenu::EnableMenuItem(unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __thiscall CMenu::EnableMenuItem(CMenu *this,uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (*_DAT_1003b32c)(*(undefined4 *)(this + 4),param_1,param_2);
  return uVar1;
}



/* ===== 8ed38f  FID_conflict:ModifyMenuW  size=30 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: int __thiscall CMenu::ModifyMenuA(unsigned int,unsigned int,unsigned int,char const *)
    public: int __thiscall CMenu::ModifyMenuW(unsigned int,unsigned int,unsigned int,wchar_t const
   *)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict_ModifyMenuW
               (HMENU hMnu,UINT uPosition,UINT uFlags,UINT_PTR uIDNewItem,LPCWSTR lpNewItem)

{
  BOOL BVar1;
  int in_ECX;
  
  BVar1 = (*_DAT_1003b324)(*(undefined4 *)(in_ECX + 4),hMnu,uPosition,uFlags,uIDNewItem);
  return BVar1;
}



/* ===== 8ed3ad  CCmdTarget  size=40 ===== */

/* Library Function - Single Match
    public: __thiscall CCmdTarget::CCmdTarget(void)
   
   Library: Visual Studio 2008 Release */

CCmdTarget * __thiscall CCmdTarget::CCmdTarget(CCmdTarget *this)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(AFX_MODULE_STATE **)(this + 0x1c) = pAVar1;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x14) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}



/* ===== 8ed3d5  ~CCmdTarget  size=23 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CCmdTarget::~CCmdTarget(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall CCmdTarget::~CCmdTarget(CCmdTarget *this)

{
  if (*(int *)(this + 0x10) != 0) {
    (**(code **)(*(int *)(this + 0x10) + 0x1c))();
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* ===== 8ed41c  Enable  size=142 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::Enable(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CCmdUI::Enable(CCmdUI *this,int param_1)

{
  int iVar1;
  int iVar2;
  HWND__ *pHVar3;
  CWnd *pCVar4;
  
  if (*(CMenu **)(this + 0xc) == (CMenu *)0x0) {
    if (*(int *)(this + 0x14) == 0) goto LAB_008ed43b;
    if (param_1 == 0) {
      iVar1 = *(int *)(this + 0x14);
      iVar2 = (*_DAT_1003b364)();
      if (iVar2 == *(int *)(iVar1 + 0x20)) {
        pHVar3 = (HWND__ *)(*_DAT_1003b424)(*(undefined4 *)(iVar1 + 0x20));
        pCVar4 = CWnd::FromHandle(pHVar3);
        (*_DAT_1003b464)(*(undefined4 *)(pCVar4 + 0x20),0x28,0,0);
      }
    }
    CWnd::EnableWindow(*(CWnd **)(this + 0x14),param_1);
  }
  else {
    if (*(int *)(this + 0x10) != 0) {
      return;
    }
    if (*(uint *)(this + 0x20) <= *(uint *)(this + 8)) {
LAB_008ed43b:
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    CMenu::EnableMenuItem
              (*(CMenu **)(this + 0xc),*(uint *)(this + 8),
               (-(uint)(param_1 != 0) & 0xfffffffd) + 3 | 0x400);
  }
  *(undefined4 *)(this + 0x18) = 1;
  return;
}



/* ===== 8ed4aa  SetCheck  size=118 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetCheck(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CCmdUI::SetCheck(CCmdUI *this,int param_1)

{
  code *pcVar1;
  uint uVar2;
  
  pcVar1 = _DAT_1003b464;
  if (*(CMenu **)(this + 0xc) == (CMenu *)0x0) {
    if (*(int *)(this + 0x14) == 0) {
LAB_008ed4c7:
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    uVar2 = (*_DAT_1003b464)(*(undefined4 *)(*(int *)(this + 0x14) + 0x20),0x87,0,0);
    if ((uVar2 & 0x2000) != 0) {
      (*pcVar1)(*(undefined4 *)(*(int *)(this + 0x14) + 0x20),0xf1,param_1,0);
    }
  }
  else if (*(int *)(this + 0x10) == 0) {
    if (*(uint *)(this + 0x20) <= *(uint *)(this + 8)) goto LAB_008ed4c7;
    CMenu::CheckMenuItem
              (*(CMenu **)(this + 0xc),*(uint *)(this + 8),-(uint)(param_1 != 0) & 8 | 0x400);
  }
  return;
}



/* ===== 8ed520  SetText  size=109 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetText(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CCmdUI::SetText(CCmdUI *this,wchar_t *param_1)

{
  uint uVar1;
  LPCWSTR unaff_ESI;
  
  if (param_1 == (wchar_t *)0x0) {
LAB_008ed52e:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*(int *)(this + 0xc) == 0) {
    if (*(int *)(this + 0x14) == 0) goto LAB_008ed52e;
    AfxSetWindowText(*(HWND__ **)(*(int *)(this + 0x14) + 0x20),param_1);
  }
  else if (*(int *)(this + 0x10) == 0) {
    uVar1 = (*_DAT_1003b328)(*(undefined4 *)(*(int *)(this + 0xc) + 4),*(undefined4 *)(this + 8),
                             0x400);
    if (*(HMENU *)(this + 0x20) <= *(HMENU *)(this + 8)) goto LAB_008ed52e;
    FID_conflict_ModifyMenuW
              (*(HMENU *)(this + 8),uVar1 & 0xfffff6fb | 0x400,*(UINT *)(this + 4),(UINT_PTR)param_1
               ,unaff_ESI);
  }
  return;
}



/* ===== 8ed58d  _AfxLoadDotBitmap  size=290 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall _AfxLoadDotBitmap(void)
   
   Library: Visual Studio 2008 Release */

void _AfxLoadDotBitmap(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  uVar2 = (*_DAT_1003b31c)();
  local_90 = (int)(short)uVar2;
  local_8c = (int)(short)((uint)uVar2 >> 0x10);
  if ((4 < local_90) && (5 < local_8c)) {
    if (0x20 < local_90) {
      local_90 = 0x20;
    }
    iVar6 = local_90 + 0xf >> 4;
    iVar7 = ((local_90 + -4) / 2 + iVar6 * 0x10) - local_90;
    if (0xc < iVar7) {
      iVar7 = 0xc;
    }
    if (0x20 < local_8c) {
      local_8c = 0x20;
    }
    _memset(local_88,0xff,0x80);
    puVar3 = local_88 + (local_8c + -6 >> 1) * iVar6 * 2;
    pbVar4 = &DAT_1003c660;
    local_94 = 5;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      uVar5 = ~((ushort)bVar1 << ((byte)iVar7 & 0x1f));
      *puVar3 = (char)(uVar5 >> 8);
      puVar3[1] = (char)uVar5;
      puVar3 = puVar3 + iVar6 * 2;
      local_94 = local_94 + -1;
    } while (local_94 != 0);
    _DAT_1006a588 = (*_DAT_1003b090)(local_90,local_8c,1,1,local_88);
    if (_DAT_1006a588 == 0) {
      _DAT_1006a588 = (*_DAT_1003b320)(0,0x7fe3);
    }
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8ed6af  SetRadio  size=104 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual void __thiscall CCmdUI::SetRadio(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CCmdUI::SetRadio(CCmdUI *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)(this + 0xc) != 0) && (*(int *)(this + 0x10) == 0)) {
    if (*(uint *)(this + 0x20) <= *(uint *)(this + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    if ((_DAT_1006a588 == 0) && (_AfxLoadDotBitmap(), _DAT_1006a588 == 0)) {
      return;
    }
    (*_DAT_1003b318)(*(undefined4 *)(*(int *)(this + 0xc) + 4),*(undefined4 *)(this + 8),0x400,0,
                     _DAT_1006a588);
  }
  return;
}



/* ===== 8ed717  PrepareCtrl  size=65 ===== */

/* Library Function - Single Match
    public: struct HWND__ * __thiscall CDataExchange::PrepareCtrl(int)
   
   Library: Visual Studio 2008 Release */

HWND__ * __thiscall CDataExchange::PrepareCtrl(CDataExchange *this,int param_1)

{
  int iVar1;
  COleControlSite *pCVar2;
  
  iVar1 = param_1;
  CWnd::GetDlgItem(*(CWnd **)(this + 4),param_1,(HWND__ **)&param_1);
  if (param_1 == 0) {
    pCVar2 = CWnd::GetOleControlSite(*(CWnd **)(this + 4),iVar1);
    if (pCVar2 == (COleControlSite *)0x0) {
      FUN_008ede11();
    }
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 8) = iVar1;
  return (HWND__ *)param_1;
}



/* ===== 8ed758  Fail  size=81 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CDataExchange::Fail(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDataExchange::Fail(CDataExchange *this)

{
  CDataExchange *local_8;
  
  local_8 = this;
  if ((*(int *)this != 0) && (*(int *)(this + 8) != 0)) {
    CWnd::GetDlgItem(*(CWnd **)(this + 4),*(int *)(this + 8),(HWND__ **)&local_8);
    if (local_8 != (CDataExchange *)0x0) {
      (*_DAT_1003b368)(local_8);
      if (*(int *)(this + 0xc) != 0) {
        (*_DAT_1003b464)(local_8,0xb1,0,0xffffffff);
      }
    }
  }
  FUN_008f247d();
  return;
}



/* ===== 8ed7a9  DDX_Check  size=101 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall DDX_Check(class CDataExchange *,int,int &)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void DDX_Check(CDataExchange *param_1,int param_2,int *param_3)

{
  CDataExchange *pCVar1;
  int iVar2;
  
  pCVar1 = param_1;
  CDataExchange::PrepareCtrl(param_1,param_2);
  CWnd::GetDlgItem(*(CWnd **)(pCVar1 + 4),param_2,(HWND__ **)&param_1);
  if (*(int *)pCVar1 == 0) {
    if ((*param_3 < 0) || (2 < *param_3)) {
      *param_3 = 0;
    }
    (*_DAT_1003b464)(param_1,0xf1,*param_3,0);
  }
  else {
    iVar2 = (*_DAT_1003b464)(param_1,0xf0,0,0);
    *param_3 = iVar2;
  }
  return;
}



/* ===== 8ed80e  DDX_Control  size=139 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall DDX_Control(class CDataExchange *,int,class CWnd &)
   
   Library: Visual Studio 2008 Release */

void DDX_Control(CDataExchange *param_1,int param_2,CWnd *param_3)

{
  CWnd *this;
  IUnknown *pIVar1;
  int iVar2;
  COleControlSite *pCVar3;
  CWnd *pCVar4;
  
  this = param_3;
  if (*(int *)(param_3 + 0x20) != 0) {
    return;
  }
  pIVar1 = CWnd::GetControlUnknown(param_3);
  if (pIVar1 != (IUnknown *)0x0) {
    return;
  }
  CDataExchange::PrepareCtrl(param_1,param_2);
  CWnd::GetDlgItem(*(CWnd **)(param_1 + 4),param_2,(HWND__ **)&param_3);
  if (param_3 != (CWnd *)0x0) {
    iVar2 = CWnd::SubclassWindow(this,(HWND__ *)param_3);
    if (iVar2 == 0) {
      FUN_008ede11();
    }
    if (param_3 != (CWnd *)0x0) {
      pCVar4 = *(CWnd **)(param_1 + 4);
      iVar2 = (*_DAT_1003b424)(*(undefined4 *)(this + 0x20));
      if (*(int *)(pCVar4 + 0x20) == iVar2) {
        return;
      }
      param_2 = 0;
      goto LAB_008ed88b;
    }
  }
  pCVar3 = CWnd::GetOleControlSite(*(CWnd **)(param_1 + 4),param_2);
  if (pCVar3 == (COleControlSite *)0x0) {
    return;
  }
  pCVar4 = *(CWnd **)(param_1 + 4);
LAB_008ed88b:
  CWnd::AttachControlSite(this,pCVar4,param_2);
  return;
}



/* ===== 8ed899  PrepareEditCtrl  size=28 ===== */

/* Library Function - Single Match
    public: struct HWND__ * __thiscall CDataExchange::PrepareEditCtrl(int)
   
   Library: Visual Studio 2008 Release */

HWND__ * __thiscall CDataExchange::PrepareEditCtrl(CDataExchange *this,int param_1)

{
  HWND__ *pHVar1;
  
  pHVar1 = PrepareCtrl(this,param_1);
  *(undefined4 *)(this + 0xc) = 1;
  return pHVar1;
}



/* ===== 8ed8b5  _Afx_DDX_TextWithFormat  size=218 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __cdecl _Afx_DDX_TextWithFormat(class CDataExchange *,int,wchar_t const *,unsigned int,...)
   
   Library: Visual Studio 2008 Release */

void __cdecl
_Afx_DDX_TextWithFormat(CDataExchange *param_1,int param_2,wchar_t *param_3,uint param_4,...)

{
  undefined4 uVar1;
  HWND__ *pHVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_00000014;
  wchar_t local_88 [64];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  pHVar2 = CDataExchange::PrepareEditCtrl(param_1,param_2);
  uVar1 = in_stack_00000014;
  if (*(int *)param_1 == 0) {
    piVar4 = FID_conflict____doserrno();
    iVar3 = *piVar4;
    piVar4 = FID_conflict____doserrno();
    *piVar4 = 0;
    __vsnwprintf_s(local_88,0x40,0x3f,param_3,(va_list)&stack0x00000014);
    piVar4 = FID_conflict____doserrno();
    if (*piVar4 == 0) {
      piVar4 = FID_conflict____doserrno();
      *piVar4 = iVar3;
    }
    else {
      piVar4 = FID_conflict____doserrno();
      ATL::AtlCrtErrorCheck(*piVar4);
    }
    AfxSetWindowText(pHVar2,local_88);
  }
  else {
    (*_DAT_1003b444)(pHVar2,local_88,0x40);
    iVar3 = __snwscanf_s(local_88,0x40,param_3,uVar1);
    if (iVar3 != 1) {
      AfxMessageBox(param_4,0,0xffffffff);
      CDataExchange::Fail(param_1);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8ed98f  DDX_Text  size=49 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __stdcall DDX_Text(class CDataExchange *,int,int &)
    void __stdcall DDX_Text(class CDataExchange *,int,unsigned int &)
    void __stdcall DDX_Text(class CDataExchange *,int,long &)
    void __stdcall DDX_Text(class CDataExchange *,int,unsigned long &)
   
   Library: Visual Studio 2008 Release */

void DDX_Text(CDataExchange *param_1,int param_2,undefined4 *param_3)

{
  if (*(int *)param_1 == 0) {
    param_3 = (undefined4 *)*param_3;
  }
  _Afx_DDX_TextWithFormat(param_1,param_2,(wchar_t *)0x1003c6a0,0xf117,param_3);
  return;
}



/* ===== 8ed9c0  DDX_Text  size=49 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __stdcall DDX_Text(class CDataExchange *,int,int &)
    void __stdcall DDX_Text(class CDataExchange *,int,unsigned int &)
    void __stdcall DDX_Text(class CDataExchange *,int,long &)
    void __stdcall DDX_Text(class CDataExchange *,int,unsigned long &)
   
   Library: Visual Studio 2008 Release */

void DDX_Text(CDataExchange *param_1,int param_2,undefined4 *param_3)

{
  if (*(int *)param_1 == 0) {
    param_3 = (undefined4 *)*param_3;
  }
  _Afx_DDX_TextWithFormat(param_1,param_2,(wchar_t *)0x1003c6a8,0xf117,param_3);
  return;
}



/* ===== 8ed9f1  _AfxFailMinMaxWithFormat  size=282 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    void __stdcall _AfxFailMinMaxWithFormat(class CDataExchange *,__int64,__int64,wchar_t const
   *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void _AfxFailMinMaxWithFormat
               (CDataExchange *param_1,__int64 param_2,__int64 param_3,wchar_t *param_4,uint param_5
               )

{
  int iVar1;
  int *piVar2;
  undefined4 in_stack_00000008;
  wchar_t *local_118;
  wchar_t local_114 [64];
  wchar_t local_94 [70];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10c;
  local_8 = 0x8eda00;
  if (*(int *)param_1 != 0) {
    piVar2 = FID_conflict____doserrno();
    iVar1 = *piVar2;
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0;
    __snwprintf_s(local_114,0x40,0x3f,param_3._4_4_,in_stack_00000008,(undefined4)param_2);
    piVar2 = FID_conflict____doserrno();
    if (*piVar2 == 0) {
      piVar2 = FID_conflict____doserrno();
      *piVar2 = iVar1;
    }
    else {
      piVar2 = FID_conflict____doserrno();
      ATL::AtlCrtErrorCheck(*piVar2);
    }
    piVar2 = FID_conflict____doserrno();
    iVar1 = *piVar2;
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0;
    __snwprintf_s(local_94,0x40,0x3f,param_3._4_4_,param_2._4_4_,(undefined4)param_3);
    piVar2 = FID_conflict____doserrno();
    if (*piVar2 == 0) {
      piVar2 = FID_conflict____doserrno();
      *piVar2 = iVar1;
    }
    else {
      piVar2 = FID_conflict____doserrno();
      ATL::AtlCrtErrorCheck(*piVar2);
    }
    FUN_008d81c8();
    local_8 = 0;
    AfxFormatString2((CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                     &local_118,(uint)param_4,local_114,local_94);
    AfxMessageBox(local_118,0x30,(uint)param_4);
    ATL::CSimpleStringT<wchar_t,0>::Empty((CSimpleStringT<wchar_t,0> *)&local_118);
    CDataExchange::Fail(param_1);
    FUN_008d5fd8();
  }
  FUN_008f8324();
  return;
}



/* ===== 8edb0b  FID_conflict:DDV_MinMaxDWord  size=50 ===== */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall DDV_MinMaxDWord(class CDataExchange *,unsigned long,unsigned long,unsigned long)
    void __stdcall DDV_MinMaxUInt(class CDataExchange *,unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

void FID_conflict_DDV_MinMaxDWord(CDataExchange *param_1,uint param_2,uint param_3,uint param_4)

{
  uint unaff_EBP;
  
  if ((param_2 < param_3) || (param_4 < param_2)) {
    _AfxFailMinMaxWithFormat
              (param_1,(ulonglong)param_4 << 0x20,0x1003c6b000000000,(wchar_t *)0xf112,unaff_EBP);
  }
  return;
}



/* ===== 8edb3d  DDX_Text  size=84 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall DDX_Text(class CDataExchange *,int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)
   
   Library: Visual Studio 2008 Release */

void DDX_Text(CDataExchange *param_1,int param_2,
             CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_3)

{
  HWND__ *pHVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  pHVar1 = CDataExchange::PrepareEditCtrl(param_1,param_2);
  if (*(int *)param_1 == 0) {
    AfxSetWindowText(pHVar1,*(wchar_t **)param_3);
  }
  else {
    iVar2 = (*_DAT_1003b36c)(pHVar1);
    iVar4 = iVar2 + 1;
    uVar3 = GetBufferSetLength(iVar2);
    (*_DAT_1003b444)(pHVar1,uVar3,iVar4);
    FUN_008d8178(0xffffffff);
  }
  return;
}



/* ===== 8edb91  DDX_CBString  size=148 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall DDX_CBString(class CDataExchange *,int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)
   
   Library: Visual Studio 2008 Release */

void DDX_CBString(CDataExchange *param_1,int param_2,
                 CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_3)

{
  CDataExchange *pCVar1;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  pCVar1 = param_1;
  CDataExchange::PrepareCtrl(param_1,param_2);
  CWnd::GetDlgItem(*(CWnd **)(pCVar1 + 4),param_2,(HWND__ **)&param_1);
  pCVar2 = param_3;
  if (*(int *)pCVar1 == 0) {
    iVar3 = (*_DAT_1003b464)(param_1,0x14d,0xffffffff,*(undefined4 *)param_3);
    if (iVar3 == -1) {
      AfxSetWindowText((HWND__ *)param_1,*(wchar_t **)pCVar2);
    }
  }
  else {
    iVar3 = (*_DAT_1003b36c)(param_1);
    if (iVar3 < 1) {
      uVar4 = FUN_008d5e28(0xff);
      iVar5 = 0x100;
    }
    else {
      iVar5 = iVar3 + 1;
      uVar4 = GetBufferSetLength(iVar3);
    }
    (*_DAT_1003b444)(param_1,uVar4,iVar5);
    FUN_008d8178(0xffffffff);
  }
  return;
}



/* ===== 8edc2b  AtlMultiply<>  size=36 ===== */

/* Library Function - Multiple Matches With Same Base Name
    long __cdecl ATL::AtlMultiply<unsigned int>(unsigned int *,unsigned int,unsigned int)
    long __cdecl ATL::AtlMultiply<unsigned long>(unsigned long *,unsigned long,unsigned long)
   
   Library: Visual Studio 2008 Release */

undefined4 AtlMultiply<>(undefined4 *param_1,uint param_2,uint param_3)

{
  if ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) != 0) {
    return 0x80070057;
  }
  *param_1 = (int)((ulonglong)param_2 * (ulonglong)param_3);
  return 0;
}



/* ===== 8edc4f  FUN_008edc4f  size=24 ===== */

undefined4 * __fastcall FUN_008edc4f(undefined4 *param_1)

{
  FUN_008ede49();
  param_1[2] = 0;
  *param_1 = 0x1003c6ec;
  return param_1;
}



/* ===== 8edc67  FUN_008edc67  size=66 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_008edc67(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = operator_new(0xc);
  iVar2 = 0;
  if (pvVar1 != (void *)0x0) {
    iVar2 = FUN_008edc4f();
  }
  *(int *)(iVar2 + 8) = param_1;
  param_1 = iVar2;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,0x10045e14);
}



/* ===== 8edcaa  GetErrorMessage  size=89 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual int __thiscall COleException::GetErrorMessage(wchar_t *,unsigned int,unsigned
   int *)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall
COleException::GetErrorMessage(COleException *this,wchar_t *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  iVar1 = (*_DAT_1003b1c4)(0x1100,0,*(undefined4 *)(this + 8),0x800,&param_3,0,0);
  if (iVar1 != 0) {
    ATL::Checked::tcsncpy_s(param_1,param_2,(wchar_t *)param_3,0xffffffff);
    (*_DAT_1003b1c8)(param_3);
  }
  else {
    *param_1 = L'\0';
  }
  return (uint)(iVar1 != 0);
}



/* ===== 8edd03  FUN_008edd03  size=34 ===== */

undefined4 * __thiscall FUN_008edd03(undefined4 *param_1,byte param_2)

{
  *param_1 = 0x1003c6ec;
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8edd33  FUN_008edd33  size=11 ===== */

void __fastcall FUN_008edd33(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008edd3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* ===== 8eddca  InitString  size=43 ===== */

/* Library Function - Single Match
    public: void __thiscall CSimpleException::InitString(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CSimpleException::InitString(CSimpleException *this)

{
  int iVar1;
  
  *(undefined4 *)(this + 0xc) = 1;
  iVar1 = FUN_008ededd(*(undefined4 *)(this + 0x114),this + 0x14,0x80);
  *(uint *)(this + 0x10) = (uint)(iVar1 != 0);
  return;
}



/* ===== 8eddf5  FUN_008eddf5  size=27 ===== */

void FUN_008eddf5(void)

{
  undefined4 local_8;
  
  local_8 = 0x1004b510;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,0x10045ea8);
}



/* ===== 8ede11  FUN_008ede11  size=27 ===== */

void FUN_008ede11(void)

{
  undefined4 local_8;
  
  local_8 = 0x1004b628;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,0x10045f08);
}



/* ===== 8ede2d  FUN_008ede2d  size=27 ===== */

void FUN_008ede2d(void)

{
  undefined4 local_8;
  
  local_8 = 0x1004b740;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_8,0x10045f4c);
}



/* ===== 8ede49  FUN_008ede49  size=10 ===== */

void __fastcall FUN_008ede49(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}



/* ===== 8ede53  FUN_008ede53  size=17 ===== */

void __thiscall FUN_008ede53(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* ===== 8ede64  GetErrorMessage  size=87 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CSimpleException::GetErrorMessage(wchar_t *,unsigned int,unsigned
   int *)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall
CSimpleException::GetErrorMessage
          (CSimpleException *this,wchar_t *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  
  if ((param_1 == (wchar_t *)0x0) || (param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    if (param_3 != (uint *)0x0) {
      *param_3 = 0;
    }
    if (*(int *)(this + 0xc) == 0) {
      InitString(this);
    }
    if (*(int *)(this + 0x10) == 0) {
      *param_1 = L'\0';
    }
    else {
      ATL::Checked::tcsncpy_s(param_1,param_2,(wchar_t *)(this + 0x14),0xffffffff);
    }
    iVar1 = *(int *)(this + 0x10);
  }
  return iVar1;
}



/* ===== 8edebb  FUN_008edebb  size=34 ===== */

undefined4 * __thiscall FUN_008edebb(undefined4 *param_1,byte param_2)

{
  *param_1 = 0x1003c7f8;
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8ededd  FUN_008ededd  size=103 ===== */

uint FUN_008ededd(undefined4 param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  AFX_MODULE_STATE *pAVar2;
  ushort *puVar3;
  uint uVar4;
  
  if ((param_2 != (undefined2 *)0x0) && (param_3 != 0)) {
    pAVar2 = AfxGetModuleState();
    puVar3 = (ushort *)FUN_008d59c8(*(undefined4 *)(pAVar2 + 0xc),param_1);
    if (puVar3 == (ushort *)0x0) {
      *param_2 = 0;
      uVar4 = 0;
    }
    else {
      uVar1 = param_3 - 1;
      uVar4 = (uint)*puVar3;
      if (uVar1 < *puVar3) {
        uVar4 = uVar1;
      }
      FUN_008db7a8(param_2,uVar1 * 2,puVar3 + 1,uVar4 * 2);
      param_2[uVar4] = 0;
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8edf45  FUN_008edf45  size=11 ===== */

undefined4 FUN_008edf45(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  return *(undefined4 *)(pAVar1 + 0xc);
}



/* ===== 8edf50  FUN_008edf50  size=6 ===== */

undefined4 FUN_008edf50(void)

{
  return 0x1006a06c;
}



/* ===== 8edf56  Allocate  size=63 ===== */

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall CAfxStringMgr::Allocate(int,int)
   
   Library: Visual Studio 2008 Release */

CStringData * __thiscall CAfxStringMgr::Allocate(CAfxStringMgr *this,int param_1,int param_2)

{
  CStringData *pCVar1;
  
  if ((-1 < param_1) &&
     (pCVar1 = _malloc((param_1 + 1) * param_2 + 0x10), pCVar1 != (CStringData *)0x0)) {
    *(undefined4 *)(pCVar1 + 4) = 0;
    *(CAfxStringMgr **)pCVar1 = this;
    *(undefined4 *)(pCVar1 + 0xc) = 1;
    *(int *)(pCVar1 + 8) = param_1;
    return pCVar1;
  }
  return (CStringData *)0x0;
}



/* ===== 8edf95  FUN_008edf95  size=18 ===== */

void FUN_008edf95(void *param_1)

{
  _free(param_1);
  return;
}



/* ===== 8edfa7  Reallocate  size=50 ===== */

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall CAfxStringMgr::Reallocate(struct
   ATL::CStringData *,int,int)
   
   Library: Visual Studio 2008 Release */

CStringData * __thiscall
CAfxStringMgr::Reallocate(CAfxStringMgr *this,CStringData *param_1,int param_2,int param_3)

{
  CStringData *pCVar1;
  
  if ((-1 < param_2) &&
     (pCVar1 = _realloc(param_1,(param_2 + 1) * param_3 + 0x10), pCVar1 != (CStringData *)0x0)) {
    *(int *)(pCVar1 + 8) = param_2;
    return pCVar1;
  }
  return (CStringData *)0x0;
}



/* ===== 8edfdc  GetBaseTypeLength  size=26 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: static int __cdecl ATL::ChTraitsCRT<wchar_t>::GetBaseTypeLength(char const *,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl ATL::ChTraitsCRT<wchar_t>::GetBaseTypeLength(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*_DAT_1003b29c)(3,0,param_1,param_2,0,0);
  return iVar1;
}



/* ===== 8edff6  AtlMultiplyThrow<unsigned_int>  size=39 ===== */

/* Library Function - Single Match
    unsigned int __cdecl ATL::AtlMultiplyThrow<unsigned int>(unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

uint __cdecl ATL::AtlMultiplyThrow<unsigned_int>(uint param_1,uint param_2)

{
  int iVar1;
  uint local_8;
  
  iVar1 = AtlMultiply<>(&local_8,param_1,param_2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(iVar1);
  }
  return local_8;
}



/* ===== 8ee04e  FreeHeap  size=9 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::FreeHeap(void)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>::FreeHeap(void)
   
   Library: Visual Studio 2008 Release */

void __fastcall FreeHeap(undefined4 *param_1)

{
  _free((void *)*param_1);
  return;
}



/* ===== 8ee057  AllocateHeap  size=38 ===== */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall AllocateHeap(undefined4 *param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = _malloc(param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008d5e78(0x8007000e);
  }
  *param_1 = pvVar1;
  return;
}



/* ===== 8ee07d  operator<<<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=49 ===== */

/* Library Function - Single Match
    public: class CArchive & __thiscall CArchive::operator<<<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > const &)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CArchive * __thiscall
CArchive::operator<<<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
          (CArchive *this,
          CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *param_1)

{
  AfxWriteStringLength(this,*(uint *)(*(int *)param_1 + -0xc),1);
  Write(this,*(void **)param_1,*(int *)((int)*(void **)param_1 + -0xc) * 2);
  return this;
}



/* ===== 8ee0bb  AllocateBytes  size=39 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::AllocateBytes(unsigned int)
    public: unsigned char * __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::AllocateBytes(unsigned int)
    public: wchar_t * __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::AllocateBytes(unsigned int)
   
   Library: Visual Studio 2008 Release */

int __thiscall AllocateBytes(int *param_1,uint param_2)

{
  if (param_2 < 0x81) {
    *param_1 = (int)(param_1 + 1);
  }
  else {
    AllocateHeap(param_2);
  }
  return *param_1;
}



/* ===== 8ee0e2  CStringT<>  size=31 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> >
   >::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > >(char const *,int)
    public: __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(wchar_t const *,int)
   
   Library: Visual Studio 2008 Release */

CSimpleStringT<wchar_t,0> * __thiscall
CStringT<>(CSimpleStringT<wchar_t,0> *param_1,wchar_t *param_2,int param_3)

{
  ATL::CSimpleStringT<wchar_t,0>::CSimpleStringT<wchar_t,0>
            (param_1,param_2,param_3,(IAtlStringMgr *)0x1006a06c);
  return param_1;
}



/* ===== 8ee101  Allocate  size=33 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: char * __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::Allocate(unsigned
   int)
    public: unsigned char * __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::Allocate(unsigned int)
   
   Library: Visual Studio 2008 Release */

void Allocate(uint param_1)

{
  uint uVar1;
  
  uVar1 = ATL::AtlMultiplyThrow<unsigned_int>(param_1,1);
  AllocateBytes(uVar1);
  return;
}



/* ===== 8ee122  Allocate  size=33 ===== */

/* Library Function - Single Match
    public: wchar_t * __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::Allocate(unsigned int)
   
   Library: Visual Studio 2008 Release */

wchar_t * __thiscall
ATL::CTempBuffer<wchar_t,128,ATL::CCRTAllocator>::Allocate
          (CTempBuffer<wchar_t,128,ATL::CCRTAllocator> *this,uint param_1)

{
  uint uVar1;
  wchar_t *pwVar2;
  
  uVar1 = AtlMultiplyThrow<unsigned_int>(param_1,2);
  pwVar2 = (wchar_t *)AllocateBytes(uVar1);
  return pwVar2;
}



/* ===== 8ee143  CTempBuffer<>  size=26 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::CTempBuffer<char,128,class ATL::CCRTAllocator>(unsigned int)
    public: __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(unsigned int)
   
   Library: Visual Studio 2008 Release */

undefined4 * __thiscall CTempBuffer<>(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  Allocate(param_2);
  return param_1;
}



/* ===== 8ee15d  CTempBuffer<>  size=26 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::CTempBuffer<char,128,class ATL::CCRTAllocator>(unsigned int)
    public: __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(unsigned int)
   
   Library: Visual Studio 2008 Release */

CTempBuffer<wchar_t,128,ATL::CCRTAllocator> * __thiscall
CTempBuffer<>(CTempBuffer<wchar_t,128,ATL::CCRTAllocator> *param_1,uint param_2)

{
  *(undefined4 *)param_1 = 0;
  ATL::CTempBuffer<wchar_t,128,ATL::CCRTAllocator>::Allocate(param_1,param_2);
  return param_1;
}



/* ===== 8ee177  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>  size=109 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(char const *,int)
   
   Library: Visual Studio 2008 Release */

CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::
CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
          (CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *this,char *param_1,
          int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_008d5928(0x1006a06c);
  if (0 < param_2) {
    if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008d5e78(0x80070057);
    }
    iVar1 = ChTraitsCRT<wchar_t>::GetBaseTypeLength(param_1,param_2);
    uVar2 = FUN_008d5e28(iVar1);
    FUN_008d7be8(uVar2,iVar1,param_1,param_2);
    FUN_008d5e98(iVar1);
  }
  return this;
}



/* ===== 8ee1e4  operator>><>  size=292 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: class CArchive & __thiscall CArchive::operator>><char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > >(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > &)
    public: class CArchive & __thiscall CArchive::operator>><wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > &)
   
   Library: Visual Studio 2008 Release */

void __fastcall operator>><>(CArchive *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_128;
  CArchive *local_124;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> local_120 [4];
  char *local_11c;
  char local_118 [128];
  undefined1 *local_98;
  undefined1 local_94 [140];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x118;
  local_8 = 0x8ee1f3;
  local_124 = param_1;
  uVar1 = AfxReadStringLength(param_1,&local_128);
  if (local_128 == 1) {
    CTempBuffer<>(uVar1);
    local_8 = 0;
    uVar2 = CArchive::Read(local_124,local_11c,uVar1);
    if (uVar2 != uVar1) goto LAB_008ee23a;
  }
  else {
    CTempBuffer<>(uVar1);
    local_8 = 2;
    uVar2 = CArchive::Read(local_124,local_98,uVar1 * 2);
    if (uVar2 == uVar1 * 2) {
      uVar3 = CStringT<>(local_98,uVar1);
      local_8 = CONCAT31(local_8._1_3_,3);
      FID_conflict_operator_(uVar3);
      FUN_008d5fd8();
      if (local_98 != local_94) {
        FreeHeap();
      }
      goto LAB_008ee2fa;
    }
LAB_008ee23a:
    FUN_008f459c(3,0);
  }
  uVar3 = ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>::
          CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
                    (local_120,local_11c,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FID_conflict_operator_(uVar3);
  FUN_008d5fd8();
  if (local_11c != local_118) {
    FreeHeap();
  }
LAB_008ee2fa:
  FUN_008f8324();
  return;
}



/* ===== 8ee308  FUN_008ee308  size=36 ===== */

void __thiscall
FUN_008ee308(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x54))(0x1003c8f0,param_2,param_3,param_4,param_5,param_6,0);
  return;
}



/* ===== 8ee32c  ~CComboBox  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CComboBox::~CComboBox(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComboBox::~CComboBox(CComboBox *this)

{
  *(undefined4 *)this = 0x1003c904;
  CWnd::DestroyWindow((CWnd *)this);
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 8ee35d  OnChildNotify  size=35 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual int __thiscall CButton::OnChildNotify(unsigned int,unsigned int,long,long *)
    protected: virtual int __thiscall CHeaderCtrl::OnChildNotify(unsigned int,unsigned int,long,long
   *)
    protected: virtual int __thiscall CListCtrl::OnChildNotify(unsigned int,unsigned int,long,long
   *)
    protected: virtual int __thiscall CListView::OnChildNotify(unsigned int,unsigned int,long,long
   *)
     8 names - too many to list
   
   Library: Visual Studio 2008 Release */

int __thiscall OnChildNotify(CWnd *param_1,uint param_2,uint param_3,long param_4,long *param_5)

{
  int iVar1;
  
  if (param_2 != 0x2b) {
    iVar1 = CWnd::OnChildNotify(param_1,param_2,param_3,param_4,param_5);
    return iVar1;
  }
  (**(code **)(*(int *)param_1 + 0x140))(param_4);
  return 1;
}



/* ===== 8ee380  FUN_008ee380  size=35 ===== */

void __thiscall
FUN_008ee380(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 0x54))(0x1003ca48,0,param_2,param_3,param_4,param_5,0);
  return;
}



/* ===== 8ee3a3  ~CComboBox  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CComboBox::~CComboBox(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComboBox::~CComboBox(CComboBox *this)

{
  *(undefined4 *)this = 0x1003ca5c;
  CWnd::DestroyWindow((CWnd *)this);
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 8ee3dc  OnChildNotify  size=142 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CListBox::OnChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CListBox::OnChildNotify(CListBox *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0x140))(param_3);
  }
  else if (param_1 == 0x2c) {
    (**(code **)(*(int *)this + 0x144))(param_3);
  }
  else if (param_1 == 0x2d) {
    (**(code **)(*(int *)this + 0x14c))(param_3);
  }
  else {
    if (param_1 == 0x2e) {
      lVar2 = (**(code **)(*(int *)this + 0x150))(param_2 & 0xffff,param_2 >> 0x10);
    }
    else if (param_1 == 0x2f) {
      lVar2 = (**(code **)(*(int *)this + 0x154))(param_2 & 0xffff,param_2 >> 0x10);
    }
    else {
      if (param_1 != 0x39) {
        iVar1 = CWnd::OnChildNotify((CWnd *)this,param_1,param_2,param_3,param_4);
        return iVar1;
      }
      lVar2 = (**(code **)(*(int *)this + 0x148))(param_3);
    }
    *param_4 = lVar2;
  }
  return 1;
}



/* ===== 8ee46a  FUN_008ee46a  size=35 ===== */

void __thiscall
FUN_008ee46a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 0x54))(0x1003cbb4,0,param_2,param_3,param_4,param_5,0);
  return;
}



/* ===== 8ee48d  ~CComboBox  size=49 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall CComboBox::~CComboBox(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CComboBox::~CComboBox(CComboBox *this)

{
  *(undefined4 *)this = 0x1003cbcc;
  CWnd::DestroyWindow((CWnd *)this);
  CWnd::~CWnd((CWnd *)this);
  return;
}



/* ===== 8ee4be  OnChildNotify  size=92 ===== */

/* Library Function - Single Match
    protected: virtual int __thiscall CComboBox::OnChildNotify(unsigned int,unsigned int,long,long
   *)
   
   Library: Visual Studio 2008 Release */

int __thiscall
CComboBox::OnChildNotify(CComboBox *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0x140))(param_3);
  }
  else if (param_1 == 0x2c) {
    (**(code **)(*(int *)this + 0x144))(param_3);
  }
  else if (param_1 == 0x2d) {
    (**(code **)(*(int *)this + 0x14c))(param_3);
  }
  else {
    if (param_1 != 0x39) {
      iVar1 = CWnd::OnChildNotify((CWnd *)this,param_1,param_2,param_3,param_4);
      return iVar1;
    }
    lVar2 = (**(code **)(*(int *)this + 0x148))(param_3);
    *param_4 = lVar2;
  }
  return 1;
}



/* ===== 8ee52c  GetText  size=29 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CListBox::GetText(int,char *)const 
    public: int __thiscall CListBox::GetText(int,wchar_t *)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall GetText(int param_1,undefined4 param_2,undefined4 param_3)

{
  (*_DAT_1003b464)(*(undefined4 *)(param_1 + 0x20),0x189,param_2,param_3);
  return;
}



/* ===== 8ee549  GetTextLen  size=28 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: int __thiscall CListBox::GetTextLen(int)const 
   
   Library: Visual Studio 2008 Release */

int __thiscall CListBox::GetTextLen(CListBox *this,int param_1)

{
  int iVar1;
  
  iVar1 = (*_DAT_1003b464)(*(undefined4 *)(this + 0x20),0x18a,param_1,0);
  return iVar1;
}



/* ===== 8ee565  `scalar_deleting_destructor'  size=39 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CMenu::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void * __thiscall CMenu::_scalar_deleting_destructor_(CMenu *this,uint param_1)

{
  *(undefined4 *)this = 0x1003cd20;
  DestroyMenu(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8ee58c  FID_conflict:GetLBText  size=51 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: void __thiscall CComboBox::GetLBText(int,class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)const 
    public: void __thiscall CComboBox::GetLBText(int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)const 
    public: void __thiscall CListBox::GetText(int,class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)const 
    public: void __thiscall CListBox::GetText(int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)const 
   
   Library: Visual Studio 2008 Release */

void __thiscall FID_conflict_GetLBText(CListBox *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CListBox::GetTextLen(param_1,param_2);
  uVar2 = GetBufferSetLength(iVar1);
  GetText(param_2,uVar2);
  FUN_008d8178(0xffffffff);
  return;
}



/* ===== 8ee5c5  FUN_008ee5c5  size=23 ===== */

void __fastcall FUN_008ee5c5(undefined4 *param_1)

{
  *param_1 = 0x1003cd48;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 8ee5f2  FUN_008ee5f2  size=38 ===== */

undefined4 __thiscall FUN_008ee5f2(undefined4 param_1,byte param_2)

{
  FUN_008d5fd8();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8ee618  _ConstructElements  size=41 ===== */

/* Library Function - Single Match
    void __cdecl _ConstructElements(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > *,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __cdecl
_ConstructElements(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    param_2 = param_2 + -1;
    if (param_1 == (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)0x0) break;
    FUN_008d81c8();
    param_1 = param_1 + 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8ee641  _DestructElements  size=43 ===== */

/* Library Function - Single Match
    void __cdecl _DestructElements(class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > *,int)
   
   Library: Visual Studio 2008 Release */

void __cdecl
_DestructElements(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    param_2 = param_2 + -1;
    if (param_1 == (CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)0x0) break;
    FUN_008ee5f2(0);
    param_1 = param_1 + 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8ee66c  SetSize  size=310 ===== */

/* Library Function - Single Match
    public: void __thiscall CStringArray::SetSize(int,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CStringArray::SetSize(CStringArray *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *pCVar4;
  int iVar5;
  void *pvVar6;
  
  iVar2 = param_1;
  pvVar6 = (void *)0x0;
  if (param_1 < 0) goto LAB_008ee67f;
  if (-1 < param_2) {
    *(int *)(this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    _DestructElements(*(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> **)(this + 4),
                      *(int *)(this + 8));
    FUN_008e658d(*(undefined4 *)(this + 4));
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 8) = 0;
LAB_008ee798:
    *(void **)(this + 4) = pvVar6;
  }
  else {
    iVar5 = *(int *)(this + 4);
    if (iVar5 == 0) {
      pCVar4 = operator_new(param_1 << 2);
      *(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> **)(this + 4) = pCVar4;
      _ConstructElements(pCVar4,param_1);
      *(int *)(this + 0xc) = param_1;
    }
    else {
      iVar1 = *(int *)(this + 0xc);
      if (iVar1 < param_1) {
        iVar5 = *(int *)(this + 0x10);
        if (iVar5 == 0) {
          iVar5 = (int)(*(int *)(this + 8) + (*(int *)(this + 8) >> 0x1f & 7U)) >> 3;
          if (iVar5 < 4) {
LAB_008ee737:
            iVar5 = 4;
          }
          else if (iVar5 < 0x401) {
            if (iVar5 < 4) goto LAB_008ee737;
          }
          else {
            iVar5 = 0x400;
          }
        }
        iVar3 = iVar5 + iVar1;
        if (iVar5 + iVar1 <= param_1) {
          iVar3 = param_1;
        }
        param_1 = iVar3;
        if (param_1 < iVar1) {
LAB_008ee67f:
                    /* WARNING: Subroutine does not return */
          FUN_008ede2d();
        }
        pvVar6 = operator_new(param_1 << 2);
        FUN_008db7a8(pvVar6,param_1 << 2,*(undefined4 *)(this + 4),*(int *)(this + 8) << 2);
        _ConstructElements((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                           ((int)pvVar6 + *(int *)(this + 8) * 4),iVar2 - *(int *)(this + 8));
        FUN_008e658d(*(undefined4 *)(this + 4));
        *(int *)(this + 8) = iVar2;
        *(int *)(this + 0xc) = param_1;
        goto LAB_008ee798;
      }
      iVar2 = *(int *)(this + 8);
      if (iVar2 < param_1) {
        _ConstructElements((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                           (iVar5 + iVar2 * 4),param_1 - iVar2);
      }
      else if (param_1 < iVar2) {
        _DestructElements((CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> *)
                          (iVar5 + param_1 * 4),iVar2 - param_1);
      }
    }
    *(int *)(this + 8) = param_1;
  }
  return;
}



/* ===== 8ee7a2  ~CStringArray  size=55 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* Library Function - Single Match
    public: virtual __thiscall CStringArray::~CStringArray(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CStringArray::~CStringArray(CStringArray *this)

{
  *(undefined4 *)this = 0x1003cd48;
  _DestructElements(*(CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>_>_> **)(this + 4),
                    *(int *)(this + 8));
  FUN_008e658d(*(undefined4 *)(this + 4));
  FUN_008f8333();
  return;
}



/* ===== 8ee87a  `scalar_deleting_destructor'  size=33 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall CStringArray::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2008 Release */

void * __thiscall CStringArray::_scalar_deleting_destructor_(CStringArray *this,uint param_1)

{
  ~CStringArray(this);
  if ((param_1 & 1) != 0) {
    FUN_008e658d(this);
  }
  return this;
}



/* ===== 8ee89b  SetAtGrow  size=82 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CStringArray::SetAtGrow(int,class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > const &)
    public: void __thiscall CStringArray::SetAtGrow(int,class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > const &)
   
   Library: Visual Studio 2008 Release */

void __thiscall SetAtGrow(CStringArray *param_1,int param_2,uint param_3)

{
  if (param_2 < 0) {
LAB_008ee8ab:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*(int *)(param_1 + 8) <= param_2) {
    if (((*(int *)(param_1 + 0xc) <= param_2) && (*(uint *)(param_1 + 4) <= param_3)) &&
       (param_3 < *(uint *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4)) goto LAB_008ee8ab;
    CStringArray::SetSize(param_1,param_2 + 1,-1);
  }
  FID_conflict_operator_(param_3);
  return;
}



/* ===== 8ee8ed  Serialize  size=110 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CStringArray::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall CStringArray::Serialize(CStringArray *this,CArchive *param_1)

{
  ulong uVar1;
  int iVar2;
  
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_1);
    SetSize(this,uVar1,-1);
    iVar2 = 0;
    if (0 < *(int *)(this + 8)) {
      do {
        operator>><>(*(int *)(this + 4) + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 8));
    }
  }
  else {
    CArchive::WriteCount(param_1,*(ulong *)(this + 8));
    iVar2 = 0;
    if (0 < *(int *)(this + 8)) {
      do {
        CArchive::operator<<<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_>
                  (param_1,(CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsCRT<wchar_t>_>_> *)
                           (*(int *)(this + 4) + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 8));
    }
  }
  return;
}



/* ===== 8ee961  EnsureRead  size=34 ===== */

/* Library Function - Single Match
    public: void __thiscall CArchive::EnsureRead(void *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CArchive::EnsureRead(CArchive *this,void *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = Read(this,param_1,param_2);
  if (uVar1 != param_2) {
    FUN_008f459c(3,0);
  }
  return;
}



/* ===== 8ee983  FUN_008ee983  size=23 ===== */

void __fastcall FUN_008ee983(undefined4 *param_1)

{
  *param_1 = 0x1003cdd4;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 8ee99a  FUN_008ee99a  size=16 ===== */

void __fastcall FUN_008ee99a(undefined4 *param_1)

{
  *param_1 = 0x1003cdd4;
  FUN_008e658d(param_1[1]);
  return;
}



/* ===== 8ee9aa  SetAtGrow  size=52 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CDWordArray::SetAtGrow(int,unsigned long)
    public: void __thiscall CObArray::SetAtGrow(int,class CObject *)
    public: void __thiscall CPtrArray::SetAtGrow(int,void *)
    public: void __thiscall CUIntArray::SetAtGrow(int,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall SetAtGrow(CPtrArray *param_1,int param_2,undefined4 param_3)

{
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (*(int *)(param_1 + 8) <= param_2) {
    CPtrArray::SetSize(param_1,param_2 + 1,-1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) = param_3;
  return;
}



/* ===== 8ee9de  Serialize  size=151 ===== */

/* Library Function - Single Match
    public: virtual void __thiscall CDWordArray::Serialize(class CArchive &)
   
   Library: Visual Studio 2008 Release */

void __thiscall CDWordArray::Serialize(CDWordArray *this,CArchive *param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  void *local_8;
  
  if ((~*(uint *)(param_1 + 0x18) & 1) == 0) {
    uVar1 = CArchive::ReadCount(param_1);
    CPtrArray::SetSize((CPtrArray *)this,uVar1,-1);
    local_8 = *(void **)(this + 4);
    for (uVar3 = *(uint *)(this + 8); uVar3 != 0; uVar3 = uVar3 - uVar2) {
      uVar2 = 0x1fffffff;
      if (uVar3 < 0x1fffffff) {
        uVar2 = uVar3;
      }
      CArchive::EnsureRead(param_1,local_8,uVar2 * 4);
      local_8 = (void *)((int)local_8 + uVar2 * 4);
    }
  }
  else {
    CArchive::WriteCount(param_1,*(ulong *)(this + 8));
    local_8 = *(void **)(this + 4);
    for (uVar3 = *(uint *)(this + 8); uVar3 != 0; uVar3 = uVar3 - uVar2) {
      uVar2 = 0x1fffffff;
      if (uVar3 < 0x1fffffff) {
        uVar2 = uVar3;
      }
      CArchive::Write(param_1,local_8,uVar2 * 4);
      local_8 = (void *)((int)local_8 + uVar2 * 4);
    }
  }
  return;
}



/* ===== 8eea8b  FUN_008eea8b  size=33 ===== */

undefined4 __thiscall FUN_008eea8b(undefined4 param_1,byte param_2)

{
  FUN_008ee99a();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 8eeab1  _AfxInitContextAPI  size=110 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall _AfxInitContextAPI(void)
   
   Library: Visual Studio 2008 Release */

void _AfxInitContextAPI(void)

{
  code *pcVar1;
  
  if (_DAT_1006a09c == 0) {
    _DAT_1006a09c = (*_DAT_1003b264)(0x1003ce24);
    pcVar1 = _DAT_1003b268;
    if (_DAT_1006a09c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    _DAT_1006a088 = (*_DAT_1003b268)(_DAT_1006a09c,0x1003ce14);
    _DAT_1006a08c = (*pcVar1)(_DAT_1006a09c,0x1003ce04);
    _DAT_1006a090 = (*pcVar1)(_DAT_1006a09c,0x1003cdf4);
    _DAT_1006a094 = (*pcVar1)(_DAT_1006a09c,0x1003cde0);
  }
  return;
}



/* ===== 8eeb1f  AfxCreateActCtxW  size=24 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void * __stdcall AfxCreateActCtxW(struct tagACTCTXW const *)
   
   Library: Visual Studio 2008 Release */

void * AfxCreateActCtxW(tagACTCTXW *param_1)

{
  void *pvVar1;
  
  if (_DAT_1006a088 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008eeb2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (void *)(*_DAT_1006a088)();
    return pvVar1;
  }
  return (void *)0xffffffff;
}



/* ===== 8eeb37  AfxReleaseActCtx  size=21 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxReleaseActCtx(void *)
   
   Library: Visual Studio 2008 Release */

void AfxReleaseActCtx(void *param_1)

{
  if (_DAT_1006a08c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008eeb46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_1006a08c)();
    return;
  }
  return;
}



/* ===== 8eeb4c  AfxActivateActCtx  size=23 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __stdcall AfxActivateActCtx(void *,unsigned long *)
   
   Library: Visual Studio 2008 Release */

int AfxActivateActCtx(void *param_1,ulong *param_2)

{
  int iVar1;
  
  if (_DAT_1006a090 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008eeb5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*_DAT_1006a090)();
    return iVar1;
  }
  return 0;
}



/* ===== 8eeb63  FUN_008eeb63  size=23 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008eeb63(void)

{
  undefined4 uVar1;
  
  if (_DAT_1006a094 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008eeb72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*_DAT_1006a094)();
    return uVar1;
  }
  return 0;
}



/* ===== 8eeb7a  AfxActivateActCtxWrapper  size=51 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    enum eActCtxResult __stdcall AfxActivateActCtxWrapper(void *,unsigned long *)
   
   Library: Visual Studio 2008 Release */

eActCtxResult AfxActivateActCtxWrapper(void *param_1,ulong *param_2)

{
  int iVar1;
  eActCtxResult eVar2;
  
  if (param_2 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  if (_DAT_1006a090 == 0) {
    eVar2 = 2;
  }
  else {
    iVar1 = AfxActivateActCtx(param_1,param_2);
    eVar2 = (eActCtxResult)(iVar1 != 0);
  }
  return eVar2;
}



/* ===== 8eebad  CreateActivationContext  size=252 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall AFX_MODULE_STATE::CreateActivationContext(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall AFX_MODULE_STATE::CreateActivationContext(AFX_MODULE_STATE *this)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_234;
  undefined4 local_230;
  undefined1 *local_22c;
  undefined4 local_220;
  undefined4 local_218;
  undefined1 local_214 [520];
  short local_c;
  undefined2 local_a;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _AfxInitContextAPI();
  uVar1 = *(undefined4 *)(this + 8);
  local_a = 0;
  local_c = 0;
  iVar2 = (*_DAT_1003b254)(uVar1,local_214,0x105);
  if (iVar2 != 0) {
    if (local_c == 0) {
      local_22c = local_214;
      local_234 = 0x20;
      local_230 = 0x88;
      local_220 = 2;
      local_218 = uVar1;
      pvVar3 = AfxCreateActCtxW((tagACTCTXW *)&local_234);
      *(void **)(this + 0x80) = pvVar3;
      if (pvVar3 == (void *)0xffffffff) {
        local_220 = 3;
        pvVar3 = AfxCreateActCtxW((tagACTCTXW *)&local_234);
        *(void **)(this + 0x80) = pvVar3;
      }
      if (*(int *)(this + 0x80) == -1) {
        local_220 = 1;
        pvVar3 = AfxCreateActCtxW((tagACTCTXW *)&local_234);
        *(void **)(this + 0x80) = pvVar3;
        if (pvVar3 == (void *)0xffffffff) {
          *(undefined4 *)(this + 0x80) = 0;
        }
      }
    }
    else {
      (*_DAT_1003b208)(0x6f);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 8eecff  ~_AFX_THREAD_STATE  size=55 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  code *pcVar1;
  
  pcVar1 = _DAT_1003b37c;
  *(undefined4 *)this = 0x1003ce3c;
  if (*(int *)(this + 0x2c) != 0) {
    (*pcVar1)(*(int *)(this + 0x2c));
  }
  if (*(int *)(this + 0x28) != 0) {
    (*pcVar1)(*(int *)(this + 0x28));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    _free(*(void **)(this + 0xc));
  }
  return;
}



/* ===== 8eed36  ~AFX_MODULE_THREAD_STATE  size=174 ===== */

/* Library Function - Single Match
    public: virtual __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE *this)

{
  void *pvVar1;
  int iVar2;
  
  *(undefined4 *)this = 0x1003ce44;
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 0x144))();
  }
  FUN_008e658d(*(undefined4 *)(this + 0x48));
  if (*(undefined4 **)(this + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x14))(1);
  }
  if (*(undefined4 **)(this + 0x18) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x18))(1);
  }
  if (*(undefined4 **)(this + 0x1c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x1c))(1);
  }
  if (*(undefined4 **)(this + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x20))(1);
  }
  if (*(undefined4 **)(this + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x24))(1);
  }
  iVar2 = *(int *)(this + 0x38);
  if (iVar2 != 0) {
    while (*(int *)(iVar2 + 0xc) != 0) {
      pvVar1 = CPtrList::RemoveHead(*(CPtrList **)(this + 0x38));
      FUN_008e658d(pvVar1);
      iVar2 = *(int *)(this + 0x38);
    }
  }
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 4))(1);
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))(1);
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))(1);
  }
  return;
}



/* ===== 8eede4  `scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall
_AFX_THREAD_STATE::_scalar_deleting_destructor_(_AFX_THREAD_STATE *this,uint param_1)

{
  ~_AFX_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ===== 8eee2e  `scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Single Match
    public: virtual void * __thiscall AFX_MODULE_THREAD_STATE::`scalar deleting destructor'(unsigned
   int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __thiscall
AFX_MODULE_THREAD_STATE::_scalar_deleting_destructor_(AFX_MODULE_THREAD_STATE *this,uint param_1)

{
  ~AFX_MODULE_THREAD_STATE(this);
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}



/* ===== 8eee63  AfxGetThreadState  size=25 ===== */

/* Library Function - Single Match
    class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
   
   Library: Visual Studio 2008 Release */

_AFX_THREAD_STATE * AfxGetThreadState(void)

{
  CNoTrackObject *pCVar1;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  return (_AFX_THREAD_STATE *)pCVar1;
}



/* ===== 8eee7c  ~AFX_MODULE_STATE  size=163 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(AFX_MODULE_STATE *this)

{
  void *pvVar1;
  
  *(undefined4 *)this = 0x1003ce4c;
  if (*(undefined4 **)(this + 0x48) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x48))(1);
  }
  if (*(int **)(this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x70) + 0xc))(this + 0x4c);
    if (*(int **)(this + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x70) + 4))(1);
    }
  }
  if ((undefined4 *)**(int **)(this + 0x78) != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)**(int **)(this + 0x78))(1);
  }
  if (*(undefined4 **)(*(int *)(this + 0x78) + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(*(int *)(this + 0x78) + 4))(1);
  }
  FUN_008e658d(*(undefined4 *)(this + 0x78));
  pvVar1 = *(void **)(this + 0x80);
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0xffffffff)) {
    AfxReleaseActCtx(pvVar1);
    *(undefined4 *)(this + 0x80) = 0xffffffff;
  }
  CThreadLocalObject::~CThreadLocalObject((CThreadLocalObject *)(this + 0x74));
  FUN_008d5fd8();
  return;
}



/* ===== 8eef1f  GetData  size=20 ===== */

/* Library Function - Single Match
    public: class AFX_MODULE_THREAD_STATE * __thiscall CThreadLocal<class
   AFX_MODULE_THREAD_STATE>::GetData(void)
   
   Library: Visual Studio 2008 Release */

AFX_MODULE_THREAD_STATE * __thiscall
CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData(CThreadLocal<AFX_MODULE_THREAD_STATE> *this)

{
  CNoTrackObject *pCVar1;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)this,(_func_CNoTrackObject_ptr *)0x1001aef6);
  if (pCVar1 == (CNoTrackObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  return (AFX_MODULE_THREAD_STATE *)pCVar1;
}



/* ===== 8eef33  FUN_008eef33  size=40 ===== */

undefined4 * __thiscall FUN_008eef33(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0x1003ce54;
  FUN_008d7f58(param_2);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}



/* ===== 8eef5b  ~CDllIsolationWrapperBase  size=38 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual __thiscall CDllIsolationWrapperBase::~CDllIsolationWrapperBase(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall CDllIsolationWrapperBase::~CDllIsolationWrapperBase(CDllIsolationWrapperBase *this)

{
  *(undefined4 *)this = 0x1003ce54;
  if (this[8] != (CDllIsolationWrapperBase)0x0) {
    (*_DAT_1003b1fc)(*(undefined4 *)(this + 4));
  }
  FUN_008d5fd8();
  return;
}



/* ===== 8eef81  FID_conflict:`scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall AFX_MODULE_STATE::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall _AFX_BASE_MODULE_STATE::`scalar deleting destructor'(unsigned
   int)
    public: virtual void * __thiscall _AFX_DLL_MODULE_STATE::`scalar deleting destructor'(unsigned
   int)
   
   Library: Visual Studio 2008 Release */

AFX_MODULE_STATE * __thiscall
FID_conflict__scalar_deleting_destructor_(AFX_MODULE_STATE *param_1,byte param_2)

{
  AFX_MODULE_STATE::~AFX_MODULE_STATE(param_1);
  if ((param_2 & 1) != 0) {
    CNoTrackObject::operator_delete(param_1);
  }
  return param_1;
}



/* ===== 8ef248  FID_conflict:`scalar_deleting_destructor'  size=32 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CComCtlWrapper::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall CCommDlgWrapper::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall CDllIsolationWrapperBase::`scalar deleting
   destructor'(unsigned int)
    public: virtual void * __thiscall CShellWrapper::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

CDllIsolationWrapperBase * __thiscall
FID_conflict__scalar_deleting_destructor_(CDllIsolationWrapperBase *param_1,byte param_2)

{
  CDllIsolationWrapperBase::~CDllIsolationWrapperBase(param_1);
  if ((param_2 & 1) != 0) {
    CNoTrackObject::operator_delete(param_1);
  }
  return param_1;
}



/* ===== 8ef42f  AfxGetModuleState  size=51 ===== */

/* Library Function - Single Match
    class AFX_MODULE_STATE * __stdcall AfxGetModuleState(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

AFX_MODULE_STATE * AfxGetModuleState(void)

{
  CNoTrackObject *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)0x1006a0a4,(_func_CNoTrackObject_ptr *)0x100146aa);
  if (pCVar1 == (CNoTrackObject *)0x0) {
LAB_008ef442:
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  pAVar2 = *(AFX_MODULE_STATE **)(pCVar1 + 4);
  if (pAVar2 == (AFX_MODULE_STATE *)0x0) {
    pAVar2 = (AFX_MODULE_STATE *)
             CProcessLocalObject::GetData
                       ((CProcessLocalObject *)0x1006a0a0,(_func_CNoTrackObject_ptr *)0x1001b4a8);
    if (pAVar2 == (AFX_MODULE_STATE *)0x0) goto LAB_008ef442;
  }
  return pAVar2;
}



/* ===== 8ef462  AfxGetModuleThreadState  size=25 ===== */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 2008 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  AFX_MODULE_STATE *pAVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  pAVar1 = AfxGetModuleState();
  pAVar2 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                     ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar1 + 0x74));
  if (pAVar2 == (AFX_MODULE_THREAD_STATE *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  return pAVar2;
}



/* ===== 8ef47b  AFX_MAINTAIN_STATE2  size=56 ===== */

/* Library Function - Single Match
    public: __thiscall AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(class AFX_MODULE_STATE *)
   
   Library: Visual Studio 2008 Release */

AFX_MAINTAIN_STATE2 * __thiscall
AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2(AFX_MAINTAIN_STATE2 *this,AFX_MODULE_STATE *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleState();
  if ((*(int *)(pAVar1 + 0x7c) == 0) || (*(void **)(param_1 + 0x80) == (void *)0xffffffff)) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    iVar2 = AfxActivateActCtx(*(void **)(param_1 + 0x80),(ulong *)this);
    *(int *)(this + 4) = iVar2;
  }
  return this;
}



/* ===== 8ef4b3  FUN_008ef4b3  size=26 ===== */

bool FUN_008ef4b3(void)

{
  undefined2 in_stack_00000010;
  undefined2 *in_stack_00000014;
  
  if (in_stack_00000014 != (undefined2 *)0x0) {
    *in_stack_00000014 = in_stack_00000010;
  }
  return in_stack_00000014 != (undefined2 *)0x0;
}



/* ===== 8ef4cd  CActivationContext  size=183 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __thiscall CActivationContext::CActivationContext(void *)
   
   Library: Visual Studio 2008 Release */

CActivationContext * __thiscall
CActivationContext::CActivationContext(CActivationContext *this,void *param_1)

{
  code *pcVar1;
  int iVar2;
  
  *(void **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (DAT_1006a0c0 == '\0') {
    iVar2 = (*_DAT_1003b264)(0x1003ce24);
    pcVar1 = _DAT_1003b268;
    if (iVar2 == 0) {
LAB_008ef502:
                    /* WARNING: Subroutine does not return */
      FUN_008ede2d();
    }
    _DAT_1006a0b0 = (*_DAT_1003b268)(iVar2,0x1003ce14);
    _DAT_1006a0b4 = (*pcVar1)(iVar2,0x1003ce04);
    _DAT_1006a0b8 = (*pcVar1)(iVar2,0x1003cdf4);
    _DAT_1006a0bc = (*pcVar1)(iVar2,0x1003cde0);
    if (_DAT_1006a0b0 == 0) {
      if (((_DAT_1006a0b4 != 0) || (_DAT_1006a0b8 != 0)) || (_DAT_1006a0bc != 0)) goto LAB_008ef502;
    }
    else if (((_DAT_1006a0b4 == 0) || (_DAT_1006a0b8 == 0)) || (_DAT_1006a0bc == 0))
    goto LAB_008ef502;
    DAT_1006a0c0 = '\x01';
  }
  return this;
}



/* ===== 8ef584  Create  size=58 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: bool __thiscall CActivationContext::Create(struct tagACTCTXW const *)
   
   Library: Visual Studio 2008 Release */

bool __thiscall CActivationContext::Create(CActivationContext *this,tagACTCTXW *param_1)

{
  int iVar1;
  bool bVar2;
  
  if (_DAT_1006a0b0 == (code *)0x0) {
    bVar2 = true;
  }
  else if ((param_1 == (tagACTCTXW *)0x0) || (*(int *)this != -1)) {
    bVar2 = false;
  }
  else {
    iVar1 = (*_DAT_1006a0b0)(param_1);
    bVar2 = iVar1 != -1;
    *(int *)this = iVar1;
  }
  return bVar2;
}



/* ===== 8ef5be  Activate  size=45 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: bool __thiscall CActivationContext::Activate(void)
   
   Library: Visual Studio 2008 Release */

bool __thiscall CActivationContext::Activate(CActivationContext *this)

{
  int iVar1;
  
  if (_DAT_1006a0b8 == (code *)0x0) {
    return true;
  }
  if ((*(int *)this != -1) && (*(int *)(this + 4) == 0)) {
    iVar1 = (*_DAT_1006a0b8)(*(int *)this,this + 4);
    return (bool)('\x01' - (iVar1 != 1));
  }
  return false;
}



/* ===== 8ef5eb  Deactivate  size=38 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: bool __thiscall CActivationContext::Deactivate(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

bool __thiscall CActivationContext::Deactivate(CActivationContext *this)

{
  int iVar1;
  
  if ((_DAT_1006a0bc != (code *)0x0) && (iVar1 = *(int *)(this + 4), iVar1 != 0)) {
    *(undefined4 *)(this + 4) = 0;
    iVar1 = (*_DAT_1006a0bc)(0,iVar1);
    return (bool)('\x01' - (iVar1 != 1));
  }
  return true;
}



/* ===== 8ef611  _LoadSysPolicies  size=197 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    protected: int __thiscall CWinApp::_LoadSysPolicies(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __thiscall CWinApp::_LoadSysPolicies(CWinApp *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_18;
  CWinApp *local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  *(undefined4 *)(this + 0xa0) = 0;
  local_8 = 0;
  local_c = 0;
  local_18 = 4;
  local_10 = 0;
  piVar2 = (int *)&DAT_1004ba30;
  local_14 = this;
  iVar1 = _DAT_1004ba30;
  while (iVar1 != 0) {
    iVar1 = (*_DAT_1003b018)(0x80000001,*piVar2,0,1,&local_8);
    if (iVar1 == 0) {
      for (piVar3 = (int *)piVar2[1]; *piVar3 != 0; piVar3 = piVar3 + 2) {
        iVar1 = (*_DAT_1003b01c)(local_8,*piVar3,0,&local_10,&local_c,&local_18);
        if ((iVar1 == 0) && (local_10 == 4)) {
          if (local_c == 0) {
            *(uint *)(local_14 + 0xa0) = *(uint *)(local_14 + 0xa0) & ~piVar3[1];
          }
          else {
            *(uint *)(local_14 + 0xa0) = *(uint *)(local_14 + 0xa0) | piVar3[1];
          }
        }
        local_c = 0;
        local_18 = 4;
        local_10 = 0;
      }
      (*_DAT_1003b020)(local_8);
      local_8 = 0;
    }
    piVar2 = piVar2 + 2;
    iVar1 = *piVar2;
  }
  return 1;
}



/* ===== 8ef7b0  AfxPostQuitMessage  size=34 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __stdcall AfxPostQuitMessage(int)
   
   Library: Visual Studio 2008 Release */

void AfxPostQuitMessage(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_008f0169();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x3c) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x3c))(1,1);
  }
                    /* WARNING: Could not recover jumptable at 0x008ef7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1003b314)();
  return;
}



/* ===== 8ef855  OnIdle  size=102 ===== */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::OnIdle(long)
   
   Library: Visual Studio 2008 Release */

int __thiscall CWinApp::OnIdle(CWinApp *this,long param_1)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = param_1;
  if (param_1 < 1) {
    CWinThread::OnIdle((CWinThread *)this,param_1);
    param_1 = 0;
    if (*(int *)(this + 0x58) != 0) {
      param_1 = (**(code **)(**(int **)(this + 0x58) + 0x10))();
      while (param_1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(this + 0x58) + 0x14))(&param_1);
        (**(code **)(*piVar2 + 0x88))();
      }
    }
  }
  else if (param_1 == 1) {
    CWinThread::OnIdle((CWinThread *)this,1);
  }
  return (uint)(lVar1 < 1);
}



/* ===== 8ef8bb  DevModeChange  size=161 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CWinApp::DevModeChange(wchar_t *)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::DevModeChange(CWinApp *this,wchar_t *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  CWinApp *local_8;
  
  pcVar1 = _DAT_1003b1ec;
  if (*(int *)(this + 0x74) != 0) {
    local_8 = this;
    iVar2 = (*_DAT_1003b1ec)(*(int *)(this + 0x74));
    iVar2 = (*_DAT_1003b1e4)(iVar2 + (uint)*(ushort *)(iVar2 + 2) * 2,param_1);
    if ((iVar2 == 0) && (iVar2 = FUN_0090b438(param_1,&local_8,0), iVar2 != 0)) {
      if (*(void **)(this + 0x70) != (void *)0x0) {
        AfxGlobalFree(*(void **)(this + 0x70));
      }
      uVar3 = FUN_0090b432(0,local_8,param_1,0,0,0);
      uVar3 = (*_DAT_1003b1c0)(0x42,uVar3);
      *(undefined4 *)(this + 0x70) = uVar3;
      uVar3 = (*pcVar1)(uVar3);
      iVar2 = FUN_0090b432(0,local_8,param_1,uVar3,0,2);
      if (iVar2 != 1) {
        AfxGlobalFree(*(void **)(this + 0x70));
        *(undefined4 *)(this + 0x70) = 0;
      }
      FUN_0090b42c(local_8);
    }
  }
  return;
}



/* ===== 8ef962  tcscpy_s  size=30 ===== */

/* Library Function - Single Match
    void __cdecl ATL::Checked::tcscpy_s(wchar_t *,unsigned int,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __cdecl ATL::Checked::tcscpy_s(wchar_t *param_1,uint param_2,wchar_t *param_3)

{
  errno_t eVar1;
  
  eVar1 = _wcscpy_s(param_1,param_2,param_3);
  FUN_008d5a08(eVar1);
  return;
}



/* ===== 8ef980  FUN_008ef980  size=20 ===== */

void FUN_008ef980(undefined4 param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(undefined4 *)(pAVar1 + 0xc) = param_1;
  return;
}



/* ===== 8ef99a  _AfxLoadLangDLL  size=204 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    struct HINSTANCE__ * __cdecl _AfxLoadLangDLL(wchar_t const *,wchar_t const *,unsigned long)
   
   Library: Visual Studio 2008 Release */

HINSTANCE__ * __cdecl _AfxLoadLangDLL(wchar_t *param_1,wchar_t *param_2,ulong param_3)

{
  errno_t eVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  HINSTANCE__ *pHVar5;
  wchar_t *in_ECX;
  wchar_t local_234 [274];
  wchar_t local_10 [4];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (param_1 == (wchar_t *)0x800) {
    eVar1 = _wcscpy_s(local_10,4,(wchar_t *)0x1003d1f8);
    FUN_008d5a08(eVar1);
  }
  else {
    iVar2 = (*_DAT_1003b1b4)(param_1,3,local_10,4);
    if (iVar2 == 0) goto LAB_008efa58;
  }
  piVar3 = FID_conflict____doserrno();
  iVar2 = *piVar3;
  piVar3 = FID_conflict____doserrno();
  *piVar3 = 0;
  uVar4 = __snwprintf_s(local_234,0x112,0x111,in_ECX);
  piVar3 = FID_conflict____doserrno();
  if (*piVar3 == 0) {
    piVar3 = FID_conflict____doserrno();
    *piVar3 = iVar2;
  }
  else {
    piVar3 = FID_conflict____doserrno();
    ATL::AtlCrtErrorCheck(*piVar3);
  }
  if ((uVar4 != 0xffffffff) && (uVar4 < 0x112)) {
    (*_DAT_1003b24c)(local_234);
  }
LAB_008efa58:
  pHVar5 = (HINSTANCE__ *)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return pHVar5;
}



/* ===== 8efa66  Release  size=32 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall CActivationContext::Release(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CActivationContext::Release(CActivationContext *this)

{
  if ((_DAT_1006a0b4 != (code *)0x0) && (*(int *)this != -1)) {
    Deactivate(this);
    (*_DAT_1006a0b4)(*(undefined4 *)this);
  }
  return;
}



/* ===== 8efae2  FID_conflict:WinHelpW  size=65 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual void __thiscall CWinApp::WinHelpA(unsigned long,unsigned int)
    public: virtual void __thiscall CWinApp::WinHelpW(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

BOOL FID_conflict_WinHelpW(HWND hWndMain,LPCWSTR lpszHelp,UINT uCommand,ULONG_PTR dwData)

{
  CWnd *pCVar1;
  BOOL BVar2;
  int in_ECX;
  
  pCVar1 = AfxGetMainWnd();
  if (pCVar1 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  (*_DAT_1003b438)(*(undefined4 *)(pCVar1 + 0x20),0x36a,0,0);
  BVar2 = (**(code **)(*(int *)pCVar1 + 0x7c))(hWndMain,lpszHelp);
  return BVar2;
}



/* ===== 8efb23  FID_conflict:HtmlHelpW  size=68 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    public: virtual void __thiscall CWinApp::HtmlHelpA(unsigned long,unsigned int)
    public: virtual void __thiscall CWinApp::HtmlHelpW(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall FID_conflict_HtmlHelpW(int param_1,undefined4 param_2,undefined4 param_3)

{
  CWnd *pCVar1;
  
  pCVar1 = AfxGetMainWnd();
  if (pCVar1 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  (*_DAT_1003b438)(*(undefined4 *)(pCVar1 + 0x20),0x36a,0,0);
  (**(code **)(*(int *)pCVar1 + 0x80))(param_2,param_3);
  return;
}



/* ===== 8efb67  WinHelpInternal  size=68 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual void __thiscall CWinApp::WinHelpInternal(unsigned long,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::WinHelpInternal(CWinApp *this,ulong param_1,uint param_2)

{
  CWnd *pCVar1;
  
  pCVar1 = AfxGetMainWnd();
  if (pCVar1 == (CWnd *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_008ede2d();
  }
  *(undefined4 *)(this + 0x5c) = 0;
  (*_DAT_1003b438)(*(undefined4 *)(pCVar1 + 0x20),0x36a,0,0);
  (**(code **)(*(int *)pCVar1 + 0x84))(param_1,param_2);
  return;
}



/* ===== 8efbb0  AfxLoadLangResourceDLL  size=625 ===== */

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    struct HINSTANCE__ * __stdcall AfxLoadLangResourceDLL(wchar_t const *,wchar_t const *)
   
   Library: Visual Studio 2008 Release */

HINSTANCE__ * AfxLoadLangResourceDLL(wchar_t *param_1,wchar_t *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  bool bVar3;
  ushort uVar4;
  code *pcVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  HINSTANCE__ *pHVar9;
  wchar_t *pwVar10;
  undefined1 *puVar11;
  undefined4 local_270;
  undefined4 local_26c;
  undefined1 *local_268;
  undefined4 local_25c;
  undefined4 local_254;
  undefined4 local_250 [5];
  undefined4 local_23c;
  wchar_t *local_238;
  CActivationContext local_234 [8];
  wchar_t *local_22c;
  uint local_228;
  uint local_224;
  undefined1 local_220 [520];
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_8;
  undefined4 uStack_4;
  
  pcVar2 = _DAT_1003b264;
  uStack_4 = 0x260;
  local_8 = 0x8efbbf;
  local_22c = param_1;
  local_238 = param_2;
  local_228 = 0;
  local_224 = 0;
  local_23c = (*_DAT_1003b264)(0x100414cc);
  pcVar7 = _DAT_1003b268;
  pcVar5 = (code *)(*_DAT_1003b268)(local_23c,0x1003d230);
  if (pcVar5 == (code *)0x0) {
    iVar8 = (*pcVar2)(0x1003d200);
    if (iVar8 != 0) {
      local_228 = 0;
      (*_DAT_1003b1ac)(iVar8,0x10,1,0x1001b55b,&local_228);
      pcVar2 = _DAT_1003b1a8;
      if ((ushort)local_228 != 0) {
        uVar6 = local_228 & 0x3ff;
        local_250[0] = (*_DAT_1003b1a8)((uint)((ushort)local_228 >> 10) << 10 | uVar6);
        local_250[1] = (*pcVar2)(uVar6);
        local_224 = 2;
      }
    }
  }
  else {
    uVar6 = (*pcVar5)();
    pcVar2 = _DAT_1003b1a8;
    local_228 = uVar6 & 0xffff;
    local_224 = uVar6 & 0x3ff;
    local_250[0] = (*_DAT_1003b1a8)(uVar6 & 0xffff);
    local_250[1] = (*pcVar2)(local_224);
    local_224 = 2;
    pcVar7 = (code *)(*pcVar7)(local_23c,0x1003d214);
    if (pcVar7 != (code *)0x0) {
      uVar4 = (*pcVar7)();
      local_228 = (uint)uVar4;
      local_250[2] = (*pcVar2)(uVar4);
      local_250[3] = (*pcVar2)(uVar4 & 0x3ff);
      local_224 = 4;
    }
  }
  puVar1 = local_250 + local_224;
  local_224 = local_224 + 1;
  *puVar1 = 0x800;
  local_16 = 0;
  local_18 = 0;
  puVar11 = local_220;
  pwVar10 = (wchar_t *)0x10000000;
  iVar8 = (*_DAT_1003b254)(0x10000000,puVar11,0x105);
  if (iVar8 != 0) {
    _memset(&local_270,0,0x20);
    local_268 = local_220;
    local_270 = 0x20;
    local_25c = 1000;
    local_254 = 0x10000000;
    local_26c = 0x88;
    CActivationContext::CActivationContext(local_234,(void *)0xffffffff);
    local_8 = 0;
    bVar3 = CActivationContext::Create(local_234,(tagACTCTXW *)&local_270);
    if (bVar3) {
      CActivationContext::Activate(local_234);
    }
    iVar8 = 0;
    if (0 < (int)local_224) {
      do {
        pHVar9 = _AfxLoadLangDLL((wchar_t *)local_250[iVar8],pwVar10,(ulong)puVar11);
        if (pHVar9 != (HINSTANCE__ *)0x0) break;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)local_224);
    }
    local_8 = 0xffffffff;
    CActivationContext::Release(local_234);
  }
  pHVar9 = (HINSTANCE__ *)FUN_008f8324();
  return pHVar9;
}



/* ===== 8efe21  LoadAppLangResourceDLL  size=121 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual struct HINSTANCE__ * __thiscall CWinApp::LoadAppLangResourceDLL(void)
   
   Library: Visual Studio 2008 Release */

HINSTANCE__ * __thiscall CWinApp::LoadAppLangResourceDLL(CWinApp *this)

{
  int iVar1;
  undefined2 *puVar2;
  HINSTANCE__ *pHVar3;
  wchar_t local_224 [260];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  iVar1 = (*_DAT_1003b254)(*(undefined4 *)(this + 0x44),local_224,0x104);
  if ((iVar1 != 0) && (iVar1 != 0x104)) {
    puVar2 = (undefined2 *)(*_DAT_1003b2cc)(local_224);
    *puVar2 = 0;
    local_1c = _DAT_1003d24c;
    uStack_18 = _DAT_1003d250;
    uStack_14 = _DAT_1003d254;
    uStack_10 = _DAT_1003d258;
    uStack_c = _DAT_1003d25c;
    AfxLoadLangResourceDLL((wchar_t *)&local_1c,local_224);
  }
  pHVar3 = (HINSTANCE__ *)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return pHVar3;
}



/* ===== 8efe9a  CWinApp  size=215 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __thiscall CWinApp::CWinApp(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

CWinApp * __thiscall CWinApp::CWinApp(CWinApp *this,wchar_t *param_1)

{
  wchar_t *pwVar1;
  AFX_MODULE_STATE *pAVar2;
  AFX_MODULE_THREAD_STATE *pAVar3;
  undefined4 uVar4;
  
  CWinThread::CWinThread((CWinThread *)this);
  *(undefined4 *)this = 0x1003d264;
  if (param_1 == (wchar_t *)0x0) {
    *(undefined4 *)(this + 0x50) = 0;
  }
  else {
    pwVar1 = __wcsdup(param_1);
    *(wchar_t **)(this + 0x50) = pwVar1;
  }
  pAVar2 = AfxGetModuleState();
  if (pAVar2 != (AFX_MODULE_STATE *)0x0) {
    pAVar3 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar2 + 0x74));
    if (pAVar3 != (AFX_MODULE_THREAD_STATE *)0x0) {
      *(CWinApp **)(pAVar3 + 4) = this;
      uVar4 = (*_DAT_1003b26c)();
      *(undefined4 *)(this + 0x2c) = uVar4;
      uVar4 = (*_DAT_1003b238)();
      *(undefined4 *)(this + 0x30) = uVar4;
      *(CWinApp **)(pAVar2 + 4) = this;
      *(undefined2 *)(this + 0x92) = 0;
      *(undefined2 *)(this + 0x90) = 0;
      *(undefined4 *)(this + 0x44) = 0;
      *(undefined4 *)(this + 0x7c) = 0;
      *(undefined4 *)(this + 100) = 0;
      *(undefined4 *)(this + 0x68) = 0;
      *(undefined4 *)(this + 0x54) = 0;
      *(undefined4 *)(this + 0x60) = 0;
      *(undefined4 *)(this + 0x88) = 0;
      *(undefined4 *)(this + 0x58) = 0;
      *(undefined4 *)(this + 0x48) = 0;
      *(undefined4 *)(this + 0x8c) = 0;
      *(undefined4 *)(this + 0x80) = 0;
      *(undefined4 *)(this + 0x84) = 0;
      *(undefined4 *)(this + 0x70) = 0;
      *(undefined4 *)(this + 0x74) = 0;
      *(undefined4 *)(this + 0x94) = 0;
      *(undefined4 *)(this + 0x9c) = 0;
      *(undefined4 *)(this + 0x5c) = 0;
      *(undefined4 *)(this + 0x6c) = 0;
      *(undefined4 *)(this + 0x98) = 0x200;
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008ede2d();
}



/* ===== 8eff71  ~CWinApp  size=298 ===== */

/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: virtual __thiscall CWinApp::~CWinApp(void)
   
   Library: Visual Studio 2008 Release */

void __thiscall CWinApp::~CWinApp(CWinApp *this)

{
  AFX_MODULE_STATE *pAVar1;
  
  *(undefined4 *)this = 0x1003d264;
  if (*(int **)(this + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x58) + 4))(1);
  }
  if (*(int **)(this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x88) + 0x18))(1);
  }
  pAVar1 = AfxGetModuleState();
  if (pAVar1[0x14] == (AFX_MODULE_STATE)0x0) {
    if (_DAT_1006a0ac != (int *)0x0) {
      (**(code **)(*_DAT_1006a0ac + 4))(1);
      _DAT_1006a0ac = (int *)0x0;
    }
    if (_DAT_1006a0a8 != (int *)0x0) {
      (**(code **)(*_DAT_1006a0a8 + 4))(1);
      _DAT_1006a0a8 = (int *)0x0;
    }
  }
  if (*(void **)(this + 0x70) != (void *)0x0) {
    AfxGlobalFree(*(void **)(this + 0x70));
  }
  if (*(void **)(this + 0x74) != (void *)0x0) {
    AfxGlobalFree(*(void **)(this + 0x74));
  }
  if (*(short *)(this + 0x90) != 0) {
    (*_DAT_1003b1d8)(*(short *)(this + 0x90));
  }
  if (*(short *)(this + 0x92) != 0) {
    (*_DAT_1003b1d8)(*(short *)(this + 0x92));
  }
  if (*(int **)(this + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x8c) + 4))(1);
  }
  pAVar1 = AfxGetModuleState();
  if (*(int *)(pAVar1 + 0x10) == *(int *)(this + 0x50)) {
    *(undefined4 *)(pAVar1 + 0x10) = 0;
  }
  if (*(CWinApp **)(pAVar1 + 4) == this) {
    *(undefined4 *)(pAVar1 + 4) = 0;
  }
  _free(*(void **)(this + 0x50));
  _free(*(void **)(this + 0x54));
  _free(*(void **)(this + 0x60));
  _free(*(void **)(this + 100));
  _free(*(void **)(this + 0x68));
  *(undefined4 *)(this + 0x2c) = 0;
  CWinThread::~CWinThread((CWinThread *)this);
  FUN_008f8333();
  return;
}



