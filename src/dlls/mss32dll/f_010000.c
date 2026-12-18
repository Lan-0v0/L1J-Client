/* ===== 211100c0  FUN_211100c0  size=107 ===== */

void __fastcall FUN_211100c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  
  LOCK();
  DAT_2115920c = DAT_2115920c + 1;
  UNLOCK();
  iVar2 = DAT_21159208;
  if (DAT_2115920c == 1) {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x104)) {
      piVar1 = (int *)(iVar2 + 0xcc);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      if ((*piVar1 == 1) &&
         (uVar3 = FUN_2110ff30(param_1), param_1 = extraout_ECX, uVar3 != 0xffffffff)) {
        FUN_2110ff30(extraout_ECX);
        param_1 = extraout_ECX_00;
      }
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
  }
  LOCK();
  DAT_2115920c = DAT_2115920c + -1;
  UNLOCK();
  return;
}



/* ===== 211101d0  stream_background  size=42 ===== */

void stream_background(void)

{
  void *pvVar1;
  
  for (pvVar1 = DAT_21159208; pvVar1 != (void *)0x0; pvVar1 = *(void **)((int)pvVar1 + 0x104)) {
    if (*(int *)((int)pvVar1 + 0x108) == 2) {
      _AIL_service_stream_8(pvVar1,0);
    }
  }
  return;
}



/* ===== 21110200  FUN_21110200  size=273 ===== */

undefined4 __fastcall FUN_21110200(int param_1)

{
  int in_EAX;
  uint uVar1;
  int unaff_ESI;
  
  if (in_EAX == 4) {
    *(uint *)(unaff_ESI + 0x94) = *(uint *)(unaff_ESI + 0x94) & ~(param_1 * 4 - 1U);
    *(undefined4 *)(unaff_ESI + 0x90) = 1;
    *(undefined4 *)(unaff_ESI + 0x8c) = 5;
  }
  else {
    *(uint *)(unaff_ESI + 0x94) =
         *(uint *)(unaff_ESI + 0x94) & ~(((uint)(in_EAX * param_1) >> 3) - 1);
    if (in_EAX == 0x10) {
      *(undefined4 *)(unaff_ESI + 0x90) = 1;
      *(undefined4 *)(unaff_ESI + 0x8c) = 1;
    }
    else {
      if (in_EAX != 8) {
        return 0;
      }
      *(undefined4 *)(unaff_ESI + 0x90) = 0;
      *(undefined4 *)(unaff_ESI + 0x8c) = 0;
    }
  }
  if (param_1 == 2) {
    *(uint *)(unaff_ESI + 0x8c) = *(uint *)(unaff_ESI + 0x8c) | 2;
  }
  if ((*(byte *)(unaff_ESI + 0x8c) & 4) == 0) {
    *(undefined4 *)(unaff_ESI + 0xa8) = 0;
  }
  else {
    uVar1 = *(uint *)(unaff_ESI + 0x94) % *(uint *)(unaff_ESI + 0xa4);
    *(uint *)(unaff_ESI + 0xa8) = uVar1;
    if (uVar1 != 0) {
      *(uint *)(unaff_ESI + 0xa8) = *(uint *)(unaff_ESI + 0xa4) - uVar1;
    }
  }
  *(undefined4 *)(unaff_ESI + 0xac) = 0xffffffff;
  _AIL_set_sample_playback_rate_8(*(int *)(unaff_ESI + 0xc),*(int *)(unaff_ESI + 0x88));
  _AIL_set_sample_type_12
            (*(int *)(unaff_ESI + 0xc),*(uint *)(unaff_ESI + 0x8c),*(int *)(unaff_ESI + 0x90));
  _AIL_set_sample_adpcm_block_size_8(*(int *)(unaff_ESI + 0xc),*(undefined4 *)(unaff_ESI + 0xa4));
  return 1;
}



/* ===== 21110320  FUN_21110320  size=1257 ===== */

undefined4 __fastcall FUN_21110320(undefined4 *param_1)

{
  char *in_EAX;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  int unaff_ESI;
  uint uVar7;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int ***pppiStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 ****ppppuStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 ***pppuStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined1 **ppuStack_6c;
  int iStack_68;
  undefined1 **ppuStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  int local_24;
  byte bStack_20;
  byte bStack_1f;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = RIB_find_file_provider((byte *)"ASI codec","Input file types",in_EAX);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_211558cc)();
    if (unaff_ESI != 0x46464952) goto LAB_211105ee;
    puVar2 = &stack0xffffffd0;
    puStack_50 = (undefined1 *)0x211103af;
    (*(code *)PTR_FUN_211558cc)();
    uStack_58 = param_1[4];
    puStack_50 = (undefined1 *)0x4;
    puStack_54 = &stack0xffffffc4;
    uStack_5c = 0x211103c0;
    (*(code *)PTR_FUN_211558cc)();
    if (puVar2 == (undefined1 *)0x45564157) {
      ppuStack_64 = (undefined1 **)param_1[4];
      uStack_5c = 4;
      puStack_60 = &stack0xffffffb8;
      iStack_68 = 0x211103df;
      (*(code *)PTR_FUN_211558cc)();
      while (puStack_54 != (undefined1 *)0x20746d66) {
        uStack_70 = param_1[4];
        iStack_68 = 4;
        ppuStack_6c = &puStack_54;
        uStack_74 = 0x21110401;
        iVar1 = (*(code *)PTR_FUN_211558cc)();
        if (iVar1 != 4) {
          return 0;
        }
        uStack_7c = param_1[4];
        puStack_78 = (undefined1 *)((uint)(puStack_60 + 1) & 0xfffffffe);
        uStack_74 = 1;
        uStack_80 = 0x21110423;
        puStack_60 = puStack_78;
        (*(code *)PTR_FUN_211558c8)();
        uStack_88 = param_1[4];
        uStack_80 = 4;
        pppuStack_84 = &ppuStack_6c;
        uStack_8c = 0x21110434;
        (*(code *)PTR_FUN_211558cc)();
      }
      uStack_70 = param_1[4];
      iStack_68 = 4;
      ppuStack_6c = &puStack_50;
      uStack_74 = 0x2111044b;
      (*(code *)PTR_FUN_211558cc)();
      uStack_7c = param_1[4];
      uStack_74 = 1;
      puStack_78 = (undefined1 *)0x0;
      uStack_80 = 0x21110458;
      iVar1 = (*(code *)PTR_FUN_211558c8)();
      uStack_80 = 4;
      iStack_68 = iStack_68 + iVar1;
      uStack_88 = param_1[4];
      pppuStack_84 = &ppuStack_64;
      uStack_8c = 0x21110473;
      (*(code *)PTR_FUN_211558cc)();
      uStack_94 = param_1[4];
      uStack_8c = 4;
      piStack_90 = &iStack_68;
      uVar6 = uStack_70 >> 0x10;
      iStack_98 = 0x21110496;
      uStack_70 = uStack_70 & 0xffff;
      (*(code *)PTR_FUN_211558cc)();
      uStack_a0 = param_1[4];
      iStack_98 = 4;
      ppppuStack_9c = &pppuStack_84;
      uStack_a4 = 0x211104a7;
      (*(code *)PTR_FUN_211558cc)();
      uStack_ac = param_1[4];
      uStack_a4 = 4;
      ppiStack_a8 = &piStack_90;
      uStack_b0 = 0x211104b8;
      (*(code *)PTR_FUN_211558cc)();
      uStack_b8 = param_1[4];
      uStack_b0 = 0;
      iStack_b4 = iStack_98;
      uVar7 = (uint)ppppuStack_9c >> 0x10;
      param_1[0x29] = (uint)ppppuStack_9c & 0xffff;
      iStack_bc = 0x211104dc;
      (*(code *)PTR_FUN_211558c8)();
      iStack_c4 = param_1[4];
      iStack_bc = 4;
      pppiStack_c0 = &ppiStack_a8;
      uStack_c8 = 0x211104ed;
      (*(code *)PTR_FUN_211558cc)();
      while (iStack_b4 != 0x61746164) {
        uStack_c8 = 4;
        piStack_cc = &iStack_b4;
        iVar1 = (*(code *)PTR_FUN_211558cc)(param_1[4]);
        if (iVar1 != 4) {
          return 0;
        }
        pppiStack_c0 = (int ***)((int)pppiStack_c0 + 1U & 0xfffffffe);
        (*(code *)PTR_FUN_211558c8)(param_1[4],pppiStack_c0,1);
        (*(code *)PTR_FUN_211558cc)(param_1[4],&piStack_cc,4);
      }
      uStack_c8 = 4;
      piStack_cc = param_1 + 0x25;
      (*(code *)PTR_FUN_211558cc)(param_1[4]);
      uVar4 = (*(code *)PTR_FUN_211558c8)(param_1[4],0,1);
      param_1[0x2d] = uVar4;
      param_1[0x22] = iStack_bc;
      param_1[0x21] = uVar7 * iStack_bc * uVar6 >> 3;
      if ((uVar7 != 8) && (uVar7 != 0x10)) {
        *param_1 = 1;
      }
      if ((iStack_c4 == 1) || ((iStack_c4 == 0x11 && (uVar7 == 4)))) {
        uVar4 = FUN_21110200(uVar6);
        return uVar4;
      }
      iVar1 = _RIB_find_file_dec_provider_20
                        ((byte *)"ASI codec","Input wave tag",iStack_c4,"Output file types",".raw");
      if (iVar1 != 0) goto LAB_211106aa;
    }
  }
  else {
    puVar2 = (undefined1 *)(*(code *)PTR_FUN_211558c8)();
    param_1[0x2d] = puVar2;
    puStack_50 = (undefined1 *)0x2111036c;
    iVar3 = (*(code *)PTR_FUN_211558c8)();
    param_1[0x25] = iVar3 - (int)puVar2;
    uStack_58 = param_1[4];
    puStack_54 = puVar2;
    while( true ) {
      puStack_50 = (undefined1 *)0x0;
      uStack_5c = 0x211106aa;
      (*(code *)PTR_FUN_211558c8)();
LAB_211106aa:
      iVar3 = (*(code *)PTR_FUN_211558cc)(param_1[4],&DAT_21159ca0,0x1000);
      if (iVar3 == 0) break;
      (*(code *)PTR_FUN_211558c8)(param_1[4],param_1[0x2d],0);
      puStack_50 = (undefined1 *)0x211106eb;
      _AIL_set_sample_address_12(param_1[3],&DAT_21159ca0,iVar3);
      puStack_50 = (undefined1 *)0x211106f6;
      _AIL_set_sample_processor_12(param_1[3],0,iVar1);
      iVar3 = param_1[3];
      param_1[2] = iVar3 + 0x178;
      if (*(int *)(iVar3 + 0x1d4) != 0) {
        uVar4 = (**(code **)(iVar3 + 0x188))();
        puStack_54 = (undefined1 *)param_1[4];
        param_1[0x29] = uVar4;
        puStack_50 = (undefined1 *)param_1[0x2d];
        uStack_58 = 0x21110728;
        (*(code *)PTR_FUN_211558c8)();
        iVar3 = param_1[2];
        uStack_58 = *(undefined4 *)(iVar3 + 0x2c);
        uStack_5c = *(undefined4 *)(iVar3 + 0x5c);
        puStack_60 = (undefined1 *)0x21110736;
        uVar4 = (**(code **)(iVar3 + 0x10))();
        param_1[0x22] = uVar4;
        iVar3 = param_1[2];
        puStack_60 = *(undefined1 **)(iVar3 + 0x18);
        ppuStack_64 = *(undefined1 ***)(iVar3 + 0x5c);
        iStack_68 = 0x2111074a;
        iVar3 = (**(code **)(iVar3 + 0x10))();
        param_1[0x21] = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
        iVar3 = param_1[2];
        iStack_68 = *(int *)(iVar3 + 0x34);
        ppuStack_6c = *(undefined1 ***)(iVar3 + 0x5c);
        uStack_70 = 0x21110767;
        iVar5 = (**(code **)(iVar3 + 0x10))();
        iVar3 = param_1[2];
        uStack_70 = *(uint *)(iVar3 + 0x30);
        uStack_74 = *(undefined4 *)(iVar3 + 0x5c);
        puStack_78 = (undefined1 *)0x21110777;
        iVar3 = (**(code **)(iVar3 + 0x10))();
        if ((param_1[0x21] != 0) && (iVar5 != 0)) {
          if (iVar3 == 0x10) {
            param_1[0x24] = 1;
            param_1[0x23] = 1;
          }
          else if (iVar3 == 8) {
            param_1[0x24] = 0;
            param_1[0x23] = 0;
          }
          if (iVar5 == 2) {
            param_1[0x23] = param_1[0x23] | 2;
          }
          uVar6 = (uint)param_1[0x25] % (uint)param_1[0x29];
          param_1[0x2a] = uVar6;
          if (uVar6 != 0) {
            param_1[0x2a] = param_1[0x29] - uVar6;
          }
          param_1[0x2b] = 0xffffffff;
          param_1[1] = 1;
          *param_1 = 1;
          return 1;
        }
      }
      if (local_24 != 0) {
        return 0;
      }
LAB_211105ee:
      local_24 = 1;
      puStack_50 = (undefined1 *)0x21110608;
      (*(code *)PTR_FUN_211558c8)();
      uStack_58 = param_1[4];
      puStack_50 = (undefined1 *)0x10;
      puStack_54 = &stack0xffffffd8;
      uStack_5c = 0x21110619;
      iVar3 = (*(code *)PTR_FUN_211558cc)();
      if (iVar3 == 0) {
        return 0;
      }
      if ((char)unaff_EBX != 'I') {
        return 0;
      }
      if ((char)((uint)unaff_EBX >> 8) != 'D') {
        return 0;
      }
      if ((char)((uint)unaff_EBX >> 0x10) != '3') {
        return 0;
      }
      if ((char)((uint)unaff_EBX >> 0x18) == -1) {
        return 0;
      }
      if (0x7f < bStack_20) {
        return 0;
      }
      if (0x7f < bStack_1f) {
        return 0;
      }
      uStack_58 = param_1[4];
      puStack_54 = (undefined1 *)((uint)bStack_20 << 7 | bStack_1f + 10);
      param_1[0x2d] = puStack_54;
      param_1[0x25] = param_1[0x25] - (int)puStack_54;
    }
  }
  return 0;
}



/* ===== 21110810  FUN_21110810  size=959 ===== */

undefined4 * __thiscall FUN_21110810(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  int unaff_retaddr;
  char *pcVar7;
  
  if ((param_1 == 0) || (in_EAX == 0)) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)_AIL_mem_alloc_lock_4(0x110);
  if (puVar3 == (undefined4 *)0x0) {
    _AIL_set_error_4("Out of memory.");
    return (undefined4 *)0x0;
  }
  puVar5 = puVar3;
  for (iVar4 = 0x44; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  iVar4 = (*(code *)PTR_FUN_211558c0)();
  if (iVar4 == 0) {
    puVar3[4] = 0xffffffff;
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (puVar3[4] == -1) {
    _AIL_set_error_4("Unable to open file.");
    _AIL_mem_free_lock_4((int)puVar3);
    return (undefined4 *)0x0;
  }
  iVar4 = _AIL_allocate_sample_handle_4(this);
  puVar3[3] = iVar4;
  if (iVar4 == 0) {
    _AIL_set_error_4("Unable to obtain a sample handle.");
    goto LAB_21110b2c;
  }
  _AIL_init_sample_4(iVar4);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  iVar4 = FUN_21110320(puVar3);
  if (iVar4 == 0) {
    pcVar7 = "Error getting sound format.";
  }
  else {
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    iVar4 = _AIL_minimum_sample_buffer_size_12((int)this,puVar3[0x22],puVar3[0x23]);
    if (unaff_retaddr == 0) {
      puVar3[0x19] = (uint)puVar3[0x21] / 3;
      if ((int)((uint)puVar3[0x21] / 3) < iVar4) {
        puVar3[0x19] = iVar4;
      }
      puVar3[0x19] = puVar3[0x19] + 0xfff & 0xfffff000;
    }
    else {
      puVar3[0x19] = unaff_retaddr / 3 + 0xfffU & 0xfffff000;
    }
    if (puVar3[0x19] == 0) {
      puVar3[0x19] = 0x1000;
    }
    iVar1 = puVar3[0x19];
    iVar2 = puVar3[0x25];
    if (iVar2 + iVar1 * -3 < 0x3000) {
      puVar3[0x19] = iVar2;
      puVar3[0x35] = iVar2;
      iVar4 = _AIL_mem_alloc_lock_4(iVar2);
      puVar3[5] = iVar4;
      if (iVar4 != 0) {
        puVar3[0x31] = 1;
LAB_21110a67:
        _AIL_register_EOB_callback_8(puVar3[3],FUN_211100c0);
        _AIL_set_sample_user_data_12(puVar3[3],4,puVar3);
        if (DAT_211591f4 == 0) {
          puVar3[0x1a] = (int)puVar3[0x19] / 2;
        }
        else {
          puVar3[0x1a] = puVar3[0x19];
        }
        puVar3[0x36] = puVar3[0x35];
        iVar4 = (int)DAT_21159208;
        bVar6 = DAT_21159208 != (undefined4 *)0x0;
        puVar3[0x27] = 0x7fffffff;
        puVar3[0x26] = 0;
        puVar3[0x1d] = 1;
        puVar3[0x1f] = 2;
        puVar3[0x2f] = 1;
        puVar3[0x42] = 1;
        if (bVar6) {
          puVar3[0x41] = iVar4;
          DAT_21159208 = puVar3;
          return puVar3;
        }
        DAT_211559c4 = _AIL_register_timer_4(FUN_211100c0);
        if (DAT_211559c4 != -1) {
          _AIL_set_timer_frequency_8(DAT_211559c4,0x10);
          _AIL_start_timer_4(DAT_211559c4);
          if (DAT_21159210 != (HANDLE)0x0) {
            DAT_21159208 = puVar3;
            return puVar3;
          }
          DAT_211574c0 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
          DAT_21159210 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,
                                      (LPTHREAD_START_ROUTINE)&LAB_21110130,(LPVOID)0x0,0,
                                      (LPDWORD)&stack0xfffffff4);
          FUN_21101000("MSS Stream");
          DAT_21159208 = puVar3;
          return puVar3;
        }
        _AIL_set_error_4("Out of timer handles.");
        _AIL_mem_free_lock_4(puVar3[7]);
LAB_21110b07:
        _AIL_mem_free_lock_4(puVar3[5]);
        iVar4 = puVar3[6];
LAB_21110b14:
        _AIL_mem_free_lock_4(iVar4);
      }
    }
    else {
      puVar3[0x35] = iVar4 * 2;
      if (iVar4 * 2 < iVar1 * 2) {
        puVar3[0x35] = iVar1 * 2;
      }
      iVar4 = _AIL_mem_alloc_lock_4(iVar1);
      puVar3[5] = iVar4;
      if (iVar4 != 0) {
        iVar4 = _AIL_mem_alloc_lock_4(puVar3[0x19]);
        puVar3[6] = iVar4;
        if (iVar4 != 0) {
          iVar4 = _AIL_mem_alloc_lock_4(puVar3[0x19]);
          puVar3[7] = iVar4;
          if (iVar4 != 0) goto LAB_21110a67;
          goto LAB_21110b07;
        }
        iVar4 = puVar3[5];
        goto LAB_21110b14;
      }
    }
    pcVar7 = "Out of memory.";
  }
  _AIL_set_error_4(pcVar7);
  _AIL_release_sample_handle_4(puVar3[3]);
LAB_21110b2c:
  if (puVar3[4] != -1) {
    (*(code *)PTR_FUN_211558c4)(puVar3[4]);
  }
  _AIL_mem_free_lock_4((int)puVar3);
  return (undefined4 *)0x0;
}



/* ===== 21110be0  FUN_21110be0  size=417 ===== */

void __fastcall FUN_21110be0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int iVar3;
  undefined4 *puVar4;
  
  if (in_EAX == (undefined4 *)0x0) {
    return;
  }
  LOCK();
  DAT_2115920c = DAT_2115920c + 1;
  UNLOCK();
  LOCK();
  DAT_21159214 = DAT_21159214 + 1;
  UNLOCK();
  iVar3 = in_EAX[3];
  if (iVar3 != 0) {
    in_EAX[3] = 0;
    _AIL_release_sample_handle_4(iVar3);
    param_1 = extraout_ECX;
  }
  puVar4 = DAT_21159208;
  if (DAT_21159208 == in_EAX) {
    puVar4 = (undefined4 *)DAT_21159208[0x41];
    DAT_21159208 = puVar4;
LAB_21110c4e:
    if (puVar4 != (undefined4 *)0x0) goto LAB_21110c68;
  }
  else {
    puVar2 = DAT_21159208;
    if (DAT_21159208 != (undefined4 *)0x0) {
      do {
        puVar1 = (undefined4 *)puVar2[0x41];
        if (puVar1 == in_EAX) {
          param_1 = in_EAX[0x41];
          puVar2[0x41] = param_1;
          goto LAB_21110c4e;
        }
        puVar2 = puVar1;
      } while (puVar1 != (undefined4 *)0x0);
      param_1 = 0;
      goto LAB_21110c4e;
    }
  }
  _AIL_release_timer_handle_4(DAT_211559c4);
  DAT_211559c4 = 0;
  param_1 = extraout_ECX_00;
LAB_21110c68:
  if (DAT_2115920c != 1) {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
      param_1 = extraout_ECX_01;
    }
    while (DAT_2115920c != 1) {
      Sleep(1);
      param_1 = extraout_ECX_02;
    }
    DAT_2115920c = 1;
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
      param_1 = extraout_ECX_03;
    }
  }
  LOCK();
  DAT_21159214 = DAT_21159214 + -1;
  UNLOCK();
  LOCK();
  DAT_2115920c = DAT_2115920c + -1;
  UNLOCK();
  if (DAT_211591f4 != 0) {
    FUN_2110fea0(param_1);
  }
  if (in_EAX[5] != 0) {
    _AIL_mem_free_lock_4(in_EAX[5]);
  }
  if (in_EAX[6] != 0) {
    _AIL_mem_free_lock_4(in_EAX[6]);
  }
  if (in_EAX[7] != 0) {
    _AIL_mem_free_lock_4(in_EAX[7]);
  }
  if (in_EAX[4] != -1) {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    (*(code *)PTR_FUN_211558c4)(in_EAX[4]);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
  }
  puVar4 = in_EAX;
  for (iVar3 = 0x44; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  _AIL_mem_free_lock_4((int)in_EAX);
  return;
}



/* ===== 21110d90  FUN_21110d90  size=648 ===== */

uint __cdecl FUN_21110d90(int param_1)

{
  uint uVar1;
  int iVar2;
  int *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  uint uVar3;
  undefined4 *puVar4;
  uint local_4;
  
  uVar3 = unaff_ESI[0x25] - unaff_ESI[0x2e];
  if ((uint)unaff_ESI[0x1a] < uVar3) {
    uVar3 = unaff_ESI[0x1a];
  }
  iVar2 = *unaff_EBX;
  if ((uint)(unaff_ESI[0x19] - iVar2) < uVar3) {
    uVar3 = unaff_ESI[0x19] - iVar2;
  }
  uVar1 = unaff_ESI[0x27] - unaff_ESI[0x2e];
  if (uVar1 < uVar3) {
    uVar3 = uVar1;
  }
  if (uVar3 == 0) {
    local_4 = 0;
  }
  else if (DAT_211591f4 == (code *)0x0) {
    local_4 = (*(code *)PTR_FUN_211558cc)(unaff_ESI[4],unaff_ESI[param_1 + 5] + iVar2,uVar3);
  }
  else {
    iVar2 = (*DAT_211591f4)(unaff_ESI[4],unaff_ESI[param_1 + 5] + iVar2);
    unaff_ESI[param_1 + 0x11] = iVar2;
    local_4 = uVar3;
  }
  if (*unaff_EBX == 0) {
    unaff_ESI[param_1 + 0xe] = unaff_ESI[0x2e];
  }
  unaff_ESI[0x2e] = unaff_ESI[0x2e] + local_4;
  *unaff_EBX = *unaff_EBX + local_4;
  if (local_4 != uVar3) {
    unaff_ESI[0x30] = 1;
  }
  if (unaff_ESI[0x27] == unaff_ESI[0x2e]) {
    if (*unaff_ESI != 0) {
      if (unaff_ESI[0x2b] == -1) {
        unaff_ESI[0x2b] = 0;
      }
      uVar1 = unaff_ESI[0x19] - *unaff_EBX;
      uVar3 = unaff_ESI[0x28] - unaff_ESI[0x2b];
      if (uVar1 < (uint)(unaff_ESI[0x28] - unaff_ESI[0x2b])) {
        uVar3 = uVar1;
      }
      puVar4 = (undefined4 *)(unaff_ESI[param_1 + 5] + *unaff_EBX);
      for (uVar1 = uVar3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (uVar1 = uVar3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      *unaff_EBX = *unaff_EBX + uVar3;
      iVar2 = unaff_ESI[0x2b];
      local_4 = local_4 + uVar3;
      unaff_ESI[0x2b] = iVar2 + uVar3;
      if (iVar2 + uVar3 != unaff_ESI[0x28]) goto LAB_21110f25;
    }
    if (unaff_ESI[0x2f] != 0) {
      unaff_ESI[0x2f] = unaff_ESI[0x2f] + -1;
    }
    if (unaff_ESI[0x2f] == 1) {
      unaff_ESI[0x27] = 0x7fffffff;
    }
    unaff_ESI[0x2e] = unaff_ESI[0x26];
    unaff_ESI[0x2b] = -1;
    (*(code *)PTR_FUN_211558c8)(unaff_ESI[4],unaff_ESI[0x2d] + unaff_ESI[0x26],0);
    if (unaff_ESI[1] != 0) {
      unaff_ESI[param_1 + 0xb] = *unaff_EBX + 1;
      *unaff_EBX = unaff_ESI[0x19];
    }
  }
LAB_21110f25:
  if (unaff_ESI[0x25] == unaff_ESI[0x2e]) {
    if (unaff_ESI[0x2f] == 1) {
      unaff_ESI[0x34] = 1;
      return local_4;
    }
    if (*unaff_ESI != 0) {
      if (unaff_ESI[0x2b] == -1) {
        unaff_ESI[0x2b] = 0;
      }
      uVar1 = unaff_ESI[0x19] - *unaff_EBX;
      uVar3 = unaff_ESI[0x2a] - unaff_ESI[0x2b];
      if (uVar1 < (uint)(unaff_ESI[0x2a] - unaff_ESI[0x2b])) {
        uVar3 = uVar1;
      }
      puVar4 = (undefined4 *)(unaff_ESI[param_1 + 5] + *unaff_EBX);
      for (uVar1 = uVar3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (uVar1 = uVar3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      *unaff_EBX = *unaff_EBX + uVar3;
      iVar2 = unaff_ESI[0x2b];
      local_4 = local_4 + uVar3;
      unaff_ESI[0x2b] = iVar2 + uVar3;
      if (iVar2 + uVar3 != unaff_ESI[0x2a]) {
        return local_4;
      }
    }
    if (unaff_ESI[0x2f] != 0) {
      unaff_ESI[0x2f] = unaff_ESI[0x2f] + -1;
    }
    unaff_ESI[0x2b] = -1;
    unaff_ESI[0x2e] = 0;
    (*(code *)PTR_FUN_211558c8)(unaff_ESI[4],unaff_ESI[0x2d],0);
    if (unaff_ESI[1] != 0) {
      unaff_ESI[unaff_EBP + 0xb] = *unaff_EBX + 1;
      *unaff_EBX = unaff_ESI[0x19];
    }
  }
  return local_4;
}



/* ===== 21111020  FUN_21111020  size=435 ===== */

int __cdecl FUN_21111020(int param_1)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  bVar4 = false;
  local_c = 0;
  _AIL_sample_buffer_info_20(*(int *)(in_EAX + 0xc),&local_8,&local_4,&local_14,&local_10);
  if (local_8 == local_4) {
    if (local_14 == local_10) {
      bVar4 = true;
      *(undefined4 *)(in_EAX + 0xd8) = *(undefined4 *)(in_EAX + 0xd4);
      local_c = 1;
      goto LAB_21111094;
    }
  }
  else if (local_14 != local_10) goto LAB_21111094;
  *(undefined4 *)(in_EAX + 0xd8) = *(undefined4 *)(in_EAX + 0xd4);
  bVar4 = true;
LAB_21111094:
  iVar2 = *(int *)(in_EAX + 0x6c);
  if (*(int *)(in_EAX + 0x44 + iVar2 * 4) == 0) {
    do {
      uVar1 = FUN_21110d90(iVar2);
      if (*(int *)(in_EAX + 0xc0) != 0) {
        return -1;
      }
      iVar3 = iVar3 + uVar1;
    } while (((uVar1 != 0) &&
             (iVar2 = *(int *)(in_EAX + 0x6c), *(int *)(in_EAX + 0x44 + iVar2 * 4) == 0)) &&
            ((iVar3 < *(int *)(in_EAX + 0xd8) || (param_1 != 0))));
  }
  if ((bVar4) && (iVar2 = *(int *)(in_EAX + 0x74), *(int *)(in_EAX + 0x44 + iVar2 * 4) == 0)) {
    do {
      uVar1 = FUN_21110d90(iVar2);
      if (*(int *)(in_EAX + 0xc0) != 0) {
        return -1;
      }
      iVar3 = iVar3 + uVar1;
    } while (((uVar1 != 0) &&
             (iVar2 = *(int *)(in_EAX + 0x74), *(int *)(in_EAX + 0x44 + iVar2 * 4) == 0)) &&
            ((iVar3 < *(int *)(in_EAX + 0xd8) || (param_1 != 0))));
  }
  if ((local_c != 0) && (iVar2 = *(int *)(in_EAX + 0x7c), *(int *)(in_EAX + 0x44 + iVar2 * 4) == 0))
  {
    do {
      uVar1 = FUN_21110d90(iVar2);
      if (*(int *)(in_EAX + 0xc0) != 0) {
        return -1;
      }
      iVar3 = iVar3 + uVar1;
    } while (((uVar1 != 0) &&
             (iVar2 = *(int *)(in_EAX + 0x7c), *(int *)(in_EAX + 0x44 + iVar2 * 4) == 0)) &&
            ((iVar3 < *(int *)(in_EAX + 0xd8) || (param_1 != 0))));
  }
  *(undefined4 *)(in_EAX + 0xd8) = 0;
  if (((*(int *)(in_EAX + 0xc4) != 0) && (*(int *)(in_EAX + 0x10) != -1)) &&
     (bVar4 = DAT_211591f4 == 0, *(undefined4 *)(in_EAX + 0x108) = 0, bVar4)) {
    (*(code *)PTR_FUN_211558c4)(*(int *)(in_EAX + 0x10));
    *(undefined4 *)(in_EAX + 0x10) = 0xffffffff;
  }
  if (*(int *)(in_EAX + 0x108) == 1) {
    *(undefined4 *)(in_EAX + 0x108) = 2;
  }
  return iVar3;
}



/* ===== 211111e0  FUN_211111e0  size=136 ===== */

int __thiscall FUN_211111e0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_21159218;
  iVar3 = 0;
  if ((this != (void *)0x0) && (*(int *)((int)this + 0xc) != 0)) {
    LOCK();
    DAT_21159218 = DAT_21159218 + 1;
    UNLOCK();
    if ((DAT_21159218 == 1) &&
       (((*(int *)((int)this + 0xc0) == 0 && (*(int *)((int)this + 0xd0) == 0)) &&
        (*(int *)((int)this + 0xc) != 0)))) {
      piVar1 = (int *)((int)this + 0xcc);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      if (*piVar1 == 1) {
        iVar3 = FUN_21111020(param_1);
      }
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      LOCK();
      DAT_21159218 = DAT_21159218 + -1;
      UNLOCK();
      return iVar3;
    }
    LOCK();
    UNLOCK();
  }
  DAT_21159218 = iVar2;
  return -1;
}



/* ===== 21111270  FUN_21111270  size=107 ===== */

uint __fastcall FUN_21111270(uint param_1)

{
  uint uVar1;
  int *in_EAX;
  uint uVar2;
  
  if (in_EAX[1] == 0) {
    if (*in_EAX == 0) {
      uVar2 = param_1 & ~((((in_EAX[0x23] & 2U) != 0) + 1) * (((in_EAX[0x23] & 1U) != 0) + 1) - 1);
    }
    else {
      uVar1 = in_EAX[0x29];
      uVar2 = (param_1 / uVar1) * uVar1;
      if ((int)uVar1 / 2 < (int)(param_1 - uVar2)) {
        uVar2 = uVar2 + uVar1;
      }
    }
    param_1 = uVar2;
    if (in_EAX[0x25] < (int)uVar2) {
      param_1 = in_EAX[0x25];
    }
  }
  return param_1;
}



/* ===== 211112e0  FUN_211112e0  size=499 ===== */

void FUN_211112e0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_ECX;
  int unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *local_150;
  int *local_14c;
  float local_148;
  int *local_144;
  undefined4 local_140 [79];
  
  if (unaff_EBX != 0) {
    *(undefined4 *)(unaff_EBX + 0xac) = 0xffffffff;
    uVar1 = FUN_21111270(param_1);
    if (*(int *)(unaff_EBX + 0xc4) != 0) {
      if (*(int *)(unaff_EBX + 0xb0) != 0) {
        _AIL_set_sample_position_8(*(undefined4 *)(unaff_EBX + 0xc),uVar1);
        return;
      }
      *(uint *)(unaff_EBX + 200) = uVar1;
      return;
    }
    piVar5 = (int *)(unaff_EBX + 0xcc);
    LOCK();
    *piVar5 = *piVar5 + 1;
    UNLOCK();
    iVar2 = *piVar5;
    local_14c = piVar5;
    local_144 = piVar5;
    while (iVar2 != 1) {
      Sleep(1);
      iVar2 = *piVar5;
    }
    if (*(int *)(unaff_EBX + 0xb0) != 0) {
      local_14c = (int *)_AIL_sample_playback_rate_4(*(int *)(unaff_EBX + 0xc));
      _AIL_sample_volume_pan_12(*(int *)(unaff_EBX + 0xc),&local_148,&local_150);
      puVar4 = (undefined4 *)(*(int *)(unaff_EBX + 0xc) + 0x170);
      puVar3 = puVar4;
      puVar6 = local_140;
      for (iVar2 = 0x4e; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      for (iVar2 = 0x4e; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      _AIL_end_sample_4(*(int *)(unaff_EBX + 0xc));
      _AIL_init_sample_4(*(undefined4 *)(unaff_EBX + 0xc));
      puVar4 = local_140;
      puVar3 = (undefined4 *)(*(int *)(unaff_EBX + 0xc) + 0x170);
      for (iVar2 = 0x4e; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      _AIL_set_sample_playback_rate_8(*(int *)(unaff_EBX + 0xc),(int)local_14c);
      _AIL_set_sample_type_12
                (*(int *)(unaff_EBX + 0xc),*(uint *)(unaff_EBX + 0x8c),*(int *)(unaff_EBX + 0x90));
      _AIL_set_sample_adpcm_block_size_8
                (*(int *)(unaff_EBX + 0xc),*(undefined4 *)(unaff_EBX + 0xa4));
      _AIL_set_sample_volume_pan_12(*(undefined4 *)(unaff_EBX + 0xc),local_148,(float)local_150);
      piVar5 = local_144;
      if (*(int *)(unaff_EBX + 4) != 0) {
        (**(code **)(*(int *)(unaff_EBX + 8) + 8))
                  (*(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x5c),0xffffffff);
        piVar5 = local_144;
      }
    }
    *(uint *)(unaff_EBX + 0xb8) = uVar1;
    (*(code *)PTR_FUN_211558c8)
              (*(undefined4 *)(unaff_EBX + 0x10),*(int *)(unaff_EBX + 0xb4) + uVar1,0);
    if (DAT_211591f4 != 0) {
      FUN_2110fea0(extraout_ECX);
      piVar5 = local_150;
    }
    *(undefined4 *)(unaff_EBX + 0x6c) = 0;
    *(undefined4 *)(unaff_EBX + 0x74) = 1;
    *(undefined4 *)(unaff_EBX + 0x7c) = 2;
    *(undefined4 *)(unaff_EBX + 0x70) = 0;
    *(undefined4 *)(unaff_EBX + 0x78) = 0;
    *(undefined4 *)(unaff_EBX + 0x80) = 0;
    *(undefined4 *)(unaff_EBX + 0xd8) = *(undefined4 *)(unaff_EBX + 0xd4);
    *(undefined4 *)(unaff_EBX + 0xb0) = 0;
    if (*(int *)(unaff_EBX + 0xdc) != 1) {
      *(undefined4 *)(unaff_EBX + 0xdc) = 0;
    }
    *(undefined4 *)(unaff_EBX + 0xd0) = 0;
    LOCK();
    *piVar5 = *piVar5 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 211114e0  FUN_211114e0  size=113 ===== */

int FUN_211114e0(void)

{
  int iVar1;
  int unaff_ESI;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if ((unaff_ESI == 0) || (*(int *)(unaff_ESI + 0xc0) != 0)) {
    return -1;
  }
  if (*(int *)(unaff_ESI + 0xc4) != 0) {
    iVar1 = _AIL_sample_position_4(*(int *)(unaff_ESI + 0xc));
    return iVar1;
  }
  _AIL_sample_buffer_info_20(*(int *)(unaff_ESI + 0xc),&local_10,&local_c,&local_8,&local_4);
  if ((*(int *)(unaff_ESI + 0x58) < *(int *)(unaff_ESI + 0x5c)) && (local_10 != local_c)) {
    return *(int *)(unaff_ESI + 0x50) + local_10;
  }
  return *(int *)(unaff_ESI + 0x54) + local_8;
}



/* ===== 21111560  FUN_21111560  size=250 ===== */

void __fastcall FUN_21111560(int param_1)

{
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    if (*(int *)(unaff_ESI + 0x108) == 1) {
      *(undefined4 *)(unaff_ESI + 0x108) = 2;
    }
    if (*(int *)(unaff_ESI + 0xc4) == 0) {
      if (*(int *)(unaff_ESI + 0xb0) != 0) {
        _AIL_stop_sample_4(*(int *)(unaff_ESI + 0xc));
        _AIL_set_stream_position_8(unaff_ESI,0);
        param_1 = extraout_ECX_00;
      }
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
        param_1 = extraout_ECX_01;
      }
      FUN_211100c0(param_1);
      param_1 = extraout_ECX_02;
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
        param_1 = extraout_ECX_03;
      }
    }
    else if (*(int *)(unaff_ESI + 0xb0) != 0) {
      _AIL_start_sample_4(*(undefined4 *)(unaff_ESI + 0xc));
      param_1 = extraout_ECX;
    }
    *(undefined4 *)(unaff_ESI + 0xdc) = 1;
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
      param_1 = extraout_ECX_04;
    }
    FUN_211100c0(param_1);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
  }
  return;
}



/* ===== 21111660  FUN_21111660  size=172 ===== */

void __fastcall FUN_21111660(void *param_1)

{
  int in_EAX;
  int iVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar2;
  
  if (param_1 != (void *)0x0) {
    if (in_EAX != 0) {
      iVar1 = _AIL_stream_status_4((int)param_1);
      if (iVar1 != 4) {
        *(uint *)((int)param_1 + 0xdc) = *(uint *)((int)param_1 + 0xdc) | 8;
        return;
      }
      _AIL_stop_sample_4(*(int *)((int)param_1 + 0xc));
      *(uint *)((int)param_1 + 0xdc) = *(uint *)((int)param_1 + 0xdc) | 0x18;
      return;
    }
    if ((*(uint *)((int)param_1 + 0xdc) & 7) == 0) {
      _AIL_start_stream_4(param_1,param_1);
      return;
    }
    pvVar2 = param_1;
    if ((*(uint *)((int)param_1 + 0xdc) & 0x10) != 0) {
      _AIL_resume_sample_4(*(undefined4 *)((int)param_1 + 0xc));
      pvVar2 = extraout_ECX;
    }
    *(uint *)((int)param_1 + 0xdc) = *(uint *)((int)param_1 + 0xdc) & 0xffffffe7;
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
      pvVar2 = extraout_ECX_00;
    }
    FUN_211100c0((int)pvVar2);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
  }
  return;
}



/* ===== 21111710  FUN_21111710  size=157 ===== */

uint __fastcall FUN_21111710(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    if (*(int *)(unaff_ESI + 0xc4) != 0) {
      uVar1 = _AIL_set_sample_loop_block_12(*(int *)(unaff_ESI + 0xc),param_1,in_EAX);
      return uVar1;
    }
    if ((param_1 == 0) && (in_EAX == 0xffffffff)) {
      *(undefined4 *)(unaff_ESI + 0x98) = 0;
      *(undefined4 *)(unaff_ESI + 0x9c) = 0x7fffffff;
      in_EAX = 0;
    }
    else {
      uVar1 = FUN_21111270(param_1);
      *(uint *)(unaff_ESI + 0x98) = uVar1;
      if (in_EAX == 0xffffffff) {
        in_EAX = *(uint *)(unaff_ESI + 0x94);
      }
      in_EAX = FUN_21111270(in_EAX);
      *(uint *)(unaff_ESI + 0x9c) = in_EAX;
    }
    if ((*(byte *)(unaff_ESI + 0x8c) & 4) == 0) {
      *(undefined4 *)(unaff_ESI + 0xa0) = 0;
    }
    else {
      uVar1 = *(uint *)(unaff_ESI + 0xa4);
      in_EAX = *(uint *)(unaff_ESI + 0x9c) / uVar1;
      uVar2 = *(uint *)(unaff_ESI + 0x9c) % uVar1;
      *(uint *)(unaff_ESI + 0xa0) = uVar2;
      if (uVar2 != 0) {
        *(uint *)(unaff_ESI + 0xa0) = uVar1 - uVar2;
        return in_EAX;
      }
    }
  }
  return in_EAX;
}



/* ===== 211117d0  FUN_211117d0  size=264 ===== */

void FUN_211117d0(undefined4 *param_1)

{
  double dVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  uint uVar3;
  int *unaff_EDI;
  undefined4 local_8;
  
  if (unaff_EDI != (int *)0x0) {
    uVar3 = unaff_EDI[0x23];
    if ((uVar3 & 4) == 0) {
      if (*unaff_EDI == 0) {
        uVar3 = (((uVar3 & 2) != 0) + 1) * (((uVar3 & 1) != 0) + 1) * unaff_EDI[0x22];
      }
      else {
        uVar3 = unaff_EDI[0x21];
      }
    }
    else {
      uVar3 = 4 << ((byte)(uVar3 >> 1) & 1);
      uVar3 = (uint)(unaff_EDI[0x22] * unaff_EDI[0x29]) /
              (((unaff_EDI[0x29] - uVar3) * 8) / uVar3 + 1);
    }
    if (unaff_EBX != (undefined4 *)0x0) {
      if (uVar3 == 0) {
        local_8 = 1;
      }
      else {
        dVar1 = (double)(int)uVar3;
        if ((int)uVar3 < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        local_8 = (undefined4)(longlong)ROUND(((double)unaff_EDI[0x25] * 1000.0) / dVar1);
      }
      *unaff_EBX = local_8;
    }
    if (param_1 != (undefined4 *)0x0) {
      if (uVar3 == 0) {
        *param_1 = 1;
        return;
      }
      iVar2 = _AIL_stream_position_4(unaff_EDI);
      dVar1 = (double)(int)uVar3;
      if ((int)uVar3 < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      local_8 = (undefined4)(longlong)ROUND(((double)iVar2 * 1000.0) / dVar1);
      *param_1 = local_8;
    }
  }
  return;
}



/* ===== 211118e0  FUN_211118e0  size=163 ===== */

void FUN_211118e0(int param_1)

{
  float fVar1;
  uint uVar2;
  int *unaff_EDI;
  uint local_8;
  
  if (unaff_EDI != (int *)0x0) {
    uVar2 = unaff_EDI[0x23];
    if ((uVar2 & 4) == 0) {
      if (*unaff_EDI == 0) {
        uVar2 = (((uVar2 & 2) != 0) + 1) * (((uVar2 & 1) != 0) + 1) * unaff_EDI[0x22];
      }
      else {
        uVar2 = unaff_EDI[0x21];
      }
    }
    else {
      uVar2 = 4 << ((byte)(uVar2 >> 1) & 1);
      uVar2 = (uint)(unaff_EDI[0x22] * unaff_EDI[0x29]) /
              (((unaff_EDI[0x29] - uVar2) * 8) / uVar2 + 1);
    }
    fVar1 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_8 = (uint)(longlong)ROUND(fVar1 * (float)param_1 * 0.001);
    _AIL_set_stream_position_8(unaff_EDI,local_8);
  }
  return;
}



/* ===== 21111990  FUN_21111990  size=130 ===== */

void FUN_21111990(void)

{
  void *this;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  
  iVar2 = DAT_21159208;
  if (DAT_21159208 != 0) {
    do {
      this = *(void **)(iVar2 + 0xc);
      iVar1 = *(int *)(iVar2 + 0x104);
      if ((this != (void *)0x0) && (*(int *)((int)this + 4) == unaff_EBX)) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        _AIL_close_stream_4(this,iVar2);
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if (DAT_21159208 != 0) {
      return;
    }
  }
  if (DAT_21159210 != (HANDLE)0x0) {
    SetEvent(DAT_211574c0);
    WaitForSingleObject(DAT_21159210,0xffffffff);
    CloseHandle(DAT_211574c0);
    CloseHandle(DAT_21159210);
    DAT_21159210 = (HANDLE)0x0;
  }
  return;
}



/* ===== 21111a20  FUN_21111a20  size=664 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_21111a20(void *this,uint param_1)

{
  undefined4 uVar1;
  DWORD_PTR in_EAX;
  MCIERROR MVar2;
  undefined4 *puVar3;
  UINT uMxId;
  MMRESULT MVar4;
  HMIXEROBJ uDeviceID;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_3c [4];
  undefined4 local_38;
  tagAUXCAPSA local_30;
  
  _AIL_serve_0();
  MVar2 = mciSendCommandA(param_1 & 0xffff,0x803,(DWORD_PTR)this,in_EAX);
  if (MVar2 != 0) {
    _AIL_serve_0();
    MVar2 = mciSendCommandA(param_1 & 0xffff,0x803,(uint)this | 0x100,in_EAX);
    if (MVar2 != 0) {
      return (undefined4 *)0x0;
    }
  }
  _AIL_serve_0();
  local_38 = 0;
  mciSendCommandA(*(MCIDEVICEID *)(in_EAX + 4),0x80d,0x400,(DWORD_PTR)local_3c);
  _AIL_serve_0();
  puVar3 = (undefined4 *)_AIL_mem_alloc_lock_4(0x10);
  puVar3[1] = 0;
  *puVar3 = *(undefined4 *)(in_EAX + 4);
  DAT_2115921c = DAT_2115921c + 1;
  if (DAT_2115921c == 1) {
    uMxId = mixerGetNumDevs();
    while (uMxId != 0) {
      uMxId = uMxId - 1;
      MVar4 = mixerOpen((LPHMIXER)&DAT_211559c8,uMxId,0,0,0);
      if (MVar4 == 0) {
        puVar6 = &DAT_21157580;
        for (iVar5 = 0x2a; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        DAT_21157580 = 0xa8;
        _DAT_21157598 = 0x1005;
        MVar4 = mixerGetLineInfoA(DAT_211559c8,(LPMIXERLINEA)&DAT_21157580,3);
        uVar1 = DAT_2115758c;
        if (MVar4 == 0) {
          puVar6 = &DAT_211574e8;
          for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          _DAT_211574c4 = 0x18;
          _DAT_211574c8 = uVar1;
          _DAT_211574cc = 0x50030001;
          _DAT_211574d0 = 1;
          _DAT_211574d4 = 0x94;
          _DAT_211574d8 = &DAT_211574e8;
          MVar4 = mixerGetLineControlsA(DAT_211559c8,(LPMIXERLINECONTROLSA)&DAT_211574c4,2);
          if (MVar4 == 0) {
            DAT_211574dc = 0;
            _DAT_21157634 = 0;
            _DAT_211574e0 = 0;
            _DAT_21157628 = 0x18;
            _DAT_2115762c = DAT_211574ec;
            _DAT_21157630 = DAT_2115759c;
            _DAT_21157638 = 4;
            _DAT_2115763c = &DAT_211574dc;
            MVar4 = mixerGetControlDetailsA(DAT_211559c8,(LPMIXERCONTROLDETAILS)&DAT_21157628,0);
            if (MVar4 == 0) {
              DAT_21159220 = 1;
              break;
            }
          }
        }
        mixerClose((HMIXER)DAT_211559c8);
        DAT_211559c8 = (HMIXEROBJ)0xffffffff;
      }
    }
    if ((DAT_211559c8 == (HMIXEROBJ)0xffffffff) &&
       (uDeviceID = (HMIXEROBJ)auxGetNumDevs(), uDeviceID != (HMIXEROBJ)0x0)) {
      while( true ) {
        uDeviceID = (HMIXEROBJ)((int)&uDeviceID[-1].unused + 3);
        auxGetDevCapsA((UINT_PTR)uDeviceID,&local_30,0x30);
        if ((local_30.wTechnology == 1) && (((byte)local_30.dwSupport & 1) != 0)) break;
        if (uDeviceID == (HMIXEROBJ)0x0) {
          return puVar3;
        }
      }
      DAT_21159220 = 0;
      DAT_211559c8 = uDeviceID;
    }
  }
  return puVar3;
}



/* ===== 21111cc0  FUN_21111cc0  size=98 ===== */

int FUN_21111cc0(void)

{
  MCIDEVICEID *unaff_ESI;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  if (unaff_ESI != (MCIDEVICEID *)0x0) {
    local_8 = 4;
    _AIL_serve_0();
    mciSendCommandA(*unaff_ESI,0x814,0x102,(DWORD_PTR)local_10);
    _AIL_serve_0();
    if (local_c == 0x20d) {
      return 3 - (uint)(unaff_ESI[1] != 0);
    }
    if (local_c == 0x20e) {
      return 1;
    }
    unaff_ESI[1] = 0;
  }
  return 0;
}



/* ===== 21111d30  FUN_21111d30  size=188 ===== */

void FUN_21111d30(int param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  MCIDEVICEID *unaff_ESI;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = _AIL_redbook_status_4(unaff_ESI);
  if (iVar1 == 0) {
    if (in_EAX != (int *)0x0) {
      *in_EAX = 0;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
      return;
    }
  }
  else {
    local_8 = 2;
    local_4 = param_1;
    mciSendCommandA(*unaff_ESI,0x814,0x112,(DWORD_PTR)local_10);
    _AIL_serve_0();
    iVar1 = local_c;
    if (in_EAX != (int *)0x0) {
      *in_EAX = local_c;
    }
    local_8 = 1;
    mciSendCommandA(*unaff_ESI,0x814,0x112,(DWORD_PTR)local_10);
    _AIL_serve_0();
    if (param_2 != (int *)0x0) {
      iVar2 = _AIL_redbook_tracks_4(unaff_ESI);
      if (param_1 == iVar2) {
        local_c = local_c + -0xf;
      }
      *param_2 = local_c + iVar1;
    }
  }
  return;
}



/* ===== 21111df0  FUN_21111df0  size=168 ===== */

uint FUN_21111df0(MCIDEVICEID *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  uint local_4;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 != 0) {
    uVar2 = _AIL_redbook_tracks_4(param_1);
    uVar4 = (DAT_211559d0 ^ uVar2) >> 0x18 | (DAT_211559d0 ^ uVar2) << 8;
    uVar3 = 0;
    uVar5 = 1;
    if (uVar2 != 0) {
      do {
        uVar3 = uVar3 + 1;
        _AIL_redbook_track_info_16(param_1,uVar3,&local_8,(int *)&local_4);
        uVar4 = uVar4 ^ *(uint *)((uVar5 + 1 & 3) * 4 + 0x211559cc) ^ local_8;
        uVar5 = uVar5 + 2;
        uVar4 = (uVar4 >> 0x18 | uVar4 << 8) ^ *(uint *)((uVar5 & 3) * 4 + 0x211559cc) ^ local_4;
        uVar4 = uVar4 >> 0x18 | uVar4 << 8;
      } while (uVar3 < uVar2);
    }
    return uVar4;
  }
  return 0;
}



/* ===== 21111ea0  FUN_21111ea0  size=115 ===== */

/* WARNING: Removing unreachable block (ram,0x21111efd) */

float10 FUN_21111ea0(void)

{
  int in_EAX;
  MMRESULT MVar1;
  uint local_4;
  
  if ((in_EAX != 0) && (DAT_211559c8 != (HMIXEROBJ)0xffffffff)) {
    if (DAT_21159220 == 0) {
      MVar1 = auxGetVolume((UINT)DAT_211559c8,&local_4);
      if (MVar1 != 0) goto LAB_21111f0b;
    }
    else {
      mixerGetControlDetailsA(DAT_211559c8,(LPMIXERCONTROLDETAILS)&DAT_21157628,0);
      local_4 = DAT_211574dc;
    }
    return (float10)(local_4 & 0xffff) * (float10)1.5259022e-05;
  }
LAB_21111f0b:
  return (float10)-1.0;
}



/* ===== 21111f20  FUN_21111f20  size=153 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_21111f20(float param_1)

{
  int unaff_ESI;
  undefined4 local_8;
  
  if ((((unaff_ESI != 0) && (0.0 <= param_1)) && (param_1 < 1.0 != (param_1 == 1.0))) &&
     (DAT_211559c8 != (HMIXEROBJ)0xffffffff)) {
    if (DAT_21159220 != 0) {
      local_8 = (undefined4)(longlong)ROUND(param_1 * 65535.0);
      DAT_211574dc = local_8;
      _DAT_211574e0 = local_8;
      mixerSetControlDetails(DAT_211559c8,(LPMIXERCONTROLDETAILS)&DAT_21157628,0);
      _AIL_redbook_volume_level_4(unaff_ESI);
      return;
    }
    local_8._0_2_ = (undefined2)(longlong)ROUND(param_1 * 65535.0);
    auxSetVolume((UINT)DAT_211559c8,CONCAT22((undefined2)local_8,(undefined2)local_8));
  }
  _AIL_redbook_volume_level_4(unaff_ESI);
  return;
}



/* ===== 21111fc0  FUN_21111fc0  size=67 ===== */

void __cdecl FUN_21111fc0(float param_1)

{
  _fprintf(DAT_2115c0fc,"%s%s",s__211559dc,(int)&DAT_21155a0d - (uint)DAT_2115922c);
  _fprintf(DAT_2115c0fc,"Result = %f\r\n",(double)param_1);
  return;
}



/* ===== 21112010  FUN_21112010  size=63 ===== */

void __cdecl FUN_21112010(undefined4 param_1)

{
  _fprintf(DAT_2115c0fc,"%s%s",s__211559dc,(int)&DAT_21155a0d - (uint)DAT_2115922c);
  _fprintf(DAT_2115c0fc,"Result = %d\r\n",param_1);
  return;
}



/* ===== 21112050  FUN_21112050  size=63 ===== */

void __cdecl FUN_21112050(undefined4 param_1)

{
  _fprintf(DAT_2115c0fc,"%s%s",s__211559dc,(int)&DAT_21155a0d - (uint)DAT_2115922c);
  _fprintf(DAT_2115c0fc,"Result = 0x%X\r\n",param_1);
  return;
}



/* ===== 21112090  FUN_21112090  size=78 ===== */

undefined4 FUN_21112090(void)

{
  BOOL BVar1;
  
  BVar1 = QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_21158790);
  if (BVar1 != 0) {
    DAT_21159238 = 1;
    QueryPerformanceCounter((LARGE_INTEGER *)&DAT_21158650);
    DAT_21157640 = 0;
    DAT_21157644 = GetTickCount();
    DAT_21158798 = 0;
    DAT_21158780 = DAT_21157644;
  }
  return 1;
}



/* ===== 211120e0  _AIL_ms_count@0  size=202 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD _AIL_ms_count_0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  LARGE_INTEGER local_8;
  
                    /* 0x120e0  122  _AIL_ms_count@0 */
  if (DAT_21159238 == 0) {
    DVar1 = timeGetTime();
    return DVar1;
  }
  QueryPerformanceCounter(&local_8);
  DVar1 = GetTickCount();
  lVar4 = __allmul(local_8.s.LowPart - DAT_21158650,
                   (local_8.s.HighPart - DAT_21158654) - (uint)(local_8.s.LowPart < DAT_21158650),
                   1000,0);
  uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),DAT_21158790,DAT_21158794);
  DVar2 = (int)uVar5 + _DAT_2115923c;
  uVar3 = (DVar1 - DAT_21158780) - (DVar2 - DAT_21157640);
  if (200 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
    _DAT_2115923c = _DAT_2115923c + uVar3;
    DVar2 = DVar2 + uVar3;
  }
  if (0xc0000000 < DVar2 - DAT_21157640) {
    return DAT_21157640;
  }
  DAT_21158780 = DVar1;
  DAT_21157640 = DVar2;
  return DVar2;
}



/* ===== 211121b0  _AIL_us_count@0  size=214 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _AIL_us_count_0(void)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  LARGE_INTEGER local_8;
  
                    /* 0x121b0  327  _AIL_us_count@0 */
  if (DAT_21159238 == 0) {
    DVar1 = timeGetTime();
    return DVar1 * 1000;
  }
  QueryPerformanceCounter(&local_8);
  DVar1 = GetTickCount();
  lVar4 = __allmul(local_8.s.LowPart - DAT_21158650,
                   (local_8.s.HighPart - DAT_21158654) - (uint)(local_8.s.LowPart < DAT_21158650),
                   1000000,0);
  uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),DAT_21158790,DAT_21158794);
  iVar2 = (int)uVar5 + _DAT_21159240;
  uVar3 = (DVar1 - DAT_21157644) * 1000 - (iVar2 - DAT_21158798);
  if (200000 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
    _DAT_21159240 = _DAT_21159240 + uVar3;
    iVar2 = iVar2 + uVar3;
  }
  if (0xc0000000 < (uint)(iVar2 - DAT_21158798)) {
    return DAT_21158798;
  }
  DAT_21157644 = DVar1;
  DAT_21158798 = iVar2;
  return iVar2;
}



/* ===== 21112290  FUN_21112290  size=165 ===== */

undefined4 FUN_21112290(void)

{
  DWORD DVar1;
  uint uVar2;
  
  DVar1 = _AIL_ms_count_0();
  uVar2 = DVar1 - DAT_2115c0f8;
  if (DAT_2115922c == 1) {
    _fprintf(DAT_2115c0fc,"[%.02d:%.02d:%.02d.%.03d] %s",uVar2 / 3600000,
             (int)(((ulonglong)uVar2 / 60000) % 0x3c),(int)(((ulonglong)uVar2 / 1000) % 0x3c),
             uVar2 % 1000,&DAT_21155a0c);
    return 1;
  }
  _fprintf(DAT_2115c0fc,"%s%s",s__211559dc,(int)&DAT_21155a0d - (uint)DAT_2115922c);
  return 1;
}



/* ===== 21112340  _AIL_MMX_available@0  size=154 ===== */

undefined4 __fastcall _AIL_MMX_available_0(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
                    /* 0x12340  37  _AIL_MMX_available@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    param_1 = extraout_ECX;
    param_2 = extraout_EDX;
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_MMX_available()\r\n");
      param_1 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
  }
  if (DAT_211566cc == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_2113ffea(param_1,param_2);
    uVar2 = (undefined4)uVar3;
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 211123e0  AIL_debug_printf  size=178 ===== */

void __cdecl AIL_debug_printf(int param_1)

{
  char *pcVar1;
  int iVar2;
  
                    /* 0x123e0  66  AIL_debug_printf */
  iVar2 = 0;
  while( true ) {
    pcVar1 = (char *)(iVar2 + param_1);
    pcVar1[(int)&DAT_21157648 - param_1] = *(char *)(iVar2 + param_1);
    if (((*pcVar1 == '\0') ||
        (pcVar1[(int)&DAT_21157649 - param_1] = *(char *)(iVar2 + 1 + param_1),
        *(char *)(iVar2 + 1 + param_1) == '\0')) ||
       (pcVar1[(int)&DAT_2115764a - param_1] = *(char *)(iVar2 + 2 + param_1),
       *(char *)(iVar2 + 2 + param_1) == '\0')) break;
    pcVar1[(int)&DAT_2115764b - param_1] = *(char *)(iVar2 + 3 + param_1);
    if ((*(char *)(iVar2 + 3 + param_1) == '\0') || (iVar2 = iVar2 + 4, 0x7ff < iVar2)) break;
  }
  DAT_21157e47 = 0;
  _vsprintf(&DAT_21157e48,&DAT_21157648,&stack0x00000008);
  OutputDebugStringA(&DAT_21157e48);
  return;
}



/* ===== 211124a0  _AIL_startup@0  size=447 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _AIL_startup_0(void)

{
  char cVar1;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  LPHANDLE lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL bInheritHandle;
  DWORD dwOptions;
  
                    /* 0x124a0  306  _AIL_startup@0 */
  if (DAT_21159234 != 0) {
    return 0;
  }
  dwOptions = 2;
  bInheritHandle = 0;
  dwDesiredAccess = 0;
  lpTargetHandle = (LPHANDLE)&DAT_21156654;
  DAT_21159234 = 1;
  hTargetProcessHandle = GetCurrentProcess();
  hSourceHandle = GetCurrentThread();
  hSourceProcessHandle = GetCurrentProcess();
  DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                  dwDesiredAccess,bInheritHandle,dwOptions);
  DAT_21159224 = 0;
  DAT_21159228 = 0;
  GetProfileStringA("MSS","MSSDebug","None",&DAT_21158680,0x100);
  iVar2 = FUN_21109d50(&DAT_21158680,0x2114b6a4);
  if (iVar2 != 0) {
    GetProfileStringA("MSS","MSSSysDebug","0",&DAT_21158784,8);
    iVar2 = FUN_21109d50(&DAT_21158784,0x2114b690);
    if (iVar2 != 0) {
      DAT_21159228 = 1;
    }
    DAT_2115c0fc = (FILE *)FUN_21130657(&DAT_21158680,"wt");
    if (DAT_2115c0fc != (FILE *)0x0) {
      FID_conflict___time32((__time32_t *)&DAT_21158658);
      _DAT_21158648 = _localtime((time_t *)&DAT_21158658);
      pcVar3 = _asctime(_DAT_21158648);
      pcVar4 = &DAT_2115865c;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      DAT_21158674 = 0;
      _fprintf(DAT_2115c0fc,
               "-------------------------------------------------------------------------------\r\nMiles Sound System usage script generated by MSS V6.6a\r\nStart time: %s\r\n-------------------------------------------------------------------------------\r\n\r\n"
               ,&DAT_2115865c);
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      FUN_211011e0();
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      DAT_2115c0f8 = _AIL_ms_count_0();
      DAT_21159224 = 1;
      DAT_2115922c = 1;
      FUN_21112290();
      DAT_2115922c = 0;
      _fprintf(DAT_2115c0fc,"AIL_startup()\r\n");
      return 1;
    }
  }
  FUN_211011e0();
  return 1;
}



/* ===== 21112660  _AIL_shutdown@0  size=231 ===== */

void _AIL_shutdown_0(void)

{
  int iVar1;
  
                    /* 0x12660  297  _AIL_shutdown@0 */
  if (DAT_21159234 != 0) {
    DAT_21159234 = 0;
  }
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_shutdown()\r\n");
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21101580();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (DAT_21159224 != 0) {
    _fclose(DAT_2115c0fc);
  }
  DAT_2115922c = DAT_2115922c + -1;
  if (DAT_21156654 != (HANDLE)0x0) {
    CloseHandle(DAT_21156654);
    DAT_21156654 = (HANDLE)0x0;
  }
  return;
}



/* ===== 21112750  _AIL_HWND@0  size=141 ===== */

HWND _AIL_HWND_0(void)

{
  int iVar1;
  HWND pHVar2;
  
                    /* 0x12750  33  _AIL_HWND@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_HWND()\r\n");
    }
  }
  pHVar2 = FUN_211019d0();
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(pHVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return pHVar2;
}



/* ===== 211127e0  _AIL_mem_alloc_lock@4  size=150 ===== */

undefined4 _AIL_mem_alloc_lock_4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x127e0  114  _AIL_mem_alloc_lock@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_mem_alloc_lock(%li)\r\n",param_1);
    }
  }
  uVar2 = (*(code *)PTR_FUN_21155bb0)(param_1);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21112880  _AIL_mem_free_lock@4  size=102 ===== */

void _AIL_mem_free_lock_4(int param_1)

{
  int iVar1;
  
                    /* 0x12880  115  _AIL_mem_free_lock@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 != 0) {
    (*(code *)PTR_FUN_21155bb4)(param_1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211128f0  _AIL_set_preference@8  size=237 ===== */

undefined4 _AIL_set_preference_8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x128f0  260  _AIL_set_preference@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_preference(%ld,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar1 = (&DAT_21156660)[param_1];
  (&DAT_21156660)[param_1] = param_2;
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar1;
}



/* ===== 211129e0  _AIL_last_error@0  size=139 ===== */

undefined * _AIL_last_error_0(void)

{
  int iVar1;
  
                    /* 0x129e0  106  _AIL_last_error@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if (DAT_21159224 != 0) {
    if (((DAT_2115922c == 1) || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)) {
      iVar1 = FUN_21112290();
      if (iVar1 != 0) {
        _fprintf(DAT_2115c0fc,"AIL_last_error()\r\n");
      }
    }
    if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0)
       ) {
      FUN_21112010(&DAT_21156720);
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  return &DAT_21156720;
}



/* ===== 21112a70  _AIL_set_error@4  size=116 ===== */

void _AIL_set_error_4(char *param_1)

{
  char cVar1;
  int iVar2;
  
                    /* 0x12a70  251  _AIL_set_error@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_error(%s)\r\n",param_1);
    }
  }
  iVar2 = (int)&DAT_21156720 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21112af0  _AIL_delay@4  size=115 ===== */

void _AIL_delay_4(int param_1)

{
  int iVar1;
  
                    /* 0x12af0  69  _AIL_delay@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_delay(%ld)\r\n",param_1);
    }
  }
  Sleep((param_1 * 100) / 6);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21112b70  _AIL_background@0  size=6 ===== */

undefined4 _AIL_background_0(void)

{
                    /* 0x12b70  50  _AIL_background@0 */
  return DAT_211591b0;
}



/* ===== 21112b80  _AIL_register_timer@4  size=149 ===== */

int _AIL_register_timer_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x12b80  182  _AIL_register_timer@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_register_timer(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = FUN_21101890(param_1);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21112c20  _AIL_set_timer_user@8  size=251 ===== */

undefined4 _AIL_set_timer_user_8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x12c20  296  _AIL_set_timer_user@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_timer_user(%ld,%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == -1) {
    uVar3 = 0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 * 0x1c + 8 + DAT_211591bc);
    uVar3 = *puVar1;
    *puVar1 = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar3;
}



/* ===== 21112d20  _AIL_set_timer_period@8  size=214 ===== */

void _AIL_set_timer_period_8(int param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x12d20  295  _AIL_set_timer_period@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_timer_period(%ld,%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != -1) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + 1;
    UNLOCK();
    iVar1 = param_1 * 0x1c + DAT_211591bc;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = param_2;
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21112e00  _AIL_set_timer_frequency@8  size=194 ===== */

void _AIL_set_timer_frequency_8(int param_1,uint param_2)

{
  int iVar1;
  
                    /* 0x12e00  294  _AIL_set_timer_frequency@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_timer_frequency(%ld,%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != -1) {
    _AIL_set_timer_period_8(param_1,(int)(1000000 / (ulonglong)param_2));
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21112ed0  _AIL_set_timer_divisor@8  size=220 ===== */

void _AIL_set_timer_divisor_8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x12ed0  293  _AIL_set_timer_divisor@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_timer_divisor(%ld,%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != -1) {
    if (param_2 == 0) {
      uVar2 = 0xd68d;
    }
    else {
      uVar2 = (uint)(param_2 * 10000) / 0x2e9c;
    }
    _AIL_set_timer_period_8(param_1,uVar2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21112fb0  _AIL_start_timer@4  size=200 ===== */

void _AIL_start_timer_4(int param_1)

{
  int *piVar1;
  int iVar2;
  
                    /* 0x12fb0  305  _AIL_start_timer@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_start_timer(%lu)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != -1) && (piVar1 = (int *)(param_1 * 0x1c + DAT_211591bc), *piVar1 == 1)) {
    *piVar1 = 2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21113080  _AIL_start_all_timers@0  size=183 ===== */

void _AIL_start_all_timers_0(void)

{
  int iVar1;
  
                    /* 0x13080  301  _AIL_start_all_timers@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_start_all_timers()\r\n");
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = 0;
  if (0 < DAT_21156658) {
    do {
      _AIL_start_timer_4(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_21156658);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21113140  _AIL_stop_timer@4  size=200 ===== */

void _AIL_stop_timer_4(int param_1)

{
  int *piVar1;
  int iVar2;
  
                    /* 0x13140  311  _AIL_stop_timer@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_stop_timer(%lu)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != -1) && (piVar1 = (int *)(param_1 * 0x1c + DAT_211591bc), *piVar1 == 2)) {
    *piVar1 = 1;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21113210  _AIL_stop_all_timers@0  size=183 ===== */

void _AIL_stop_all_timers_0(void)

{
  int iVar1;
  
                    /* 0x13210  308  _AIL_stop_all_timers@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_stop_all_timers()\r\n");
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = 0;
  if (0 < DAT_21156658) {
    do {
      _AIL_stop_timer_4(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_21156658);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211132d0  _AIL_release_timer_handle@4  size=193 ===== */

void _AIL_release_timer_handle_4(int param_1)

{
  int iVar1;
  
                    /* 0x132d0  189  _AIL_release_timer_handle@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_release_timer_handle(%lu)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != -1) {
    *(undefined4 *)(param_1 * 0x1c + DAT_211591bc) = 0;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211133a0  _AIL_release_all_timers@0  size=183 ===== */

void _AIL_release_all_timers_0(void)

{
  int iVar1;
  
                    /* 0x133a0  185  _AIL_release_all_timers@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_release_all_timers()\r\n");
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = 0;
  if (0 < DAT_21156658) {
    do {
      _AIL_release_timer_handle_4(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_21156658);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21113460  _AIL_open_digital_driver@16  size=577 ===== */

uint _AIL_open_digital_driver_16(int param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  MMRESULT MVar3;
  uint uVar4;
  undefined2 local_10;
  short local_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  DWORD local_8;
  ushort local_4;
  ushort local_2;
  
                    /* 0x13460  127  _AIL_open_digital_driver@16 */
  uVar4 = param_4;
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) &&
     ((((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)) &&
      (iVar2 = FUN_21112290(), iVar2 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_open_digital_driver(%ld, %ld, %ld, 0x%lX)\r\n",param_1,param_2,
             param_3,uVar4);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  bVar1 = false;
  local_10 = 1;
  local_e = (param_3 != 1) + 1;
  if (param_1 == 0) {
    param_1 = 0x5622;
  }
  uStack_c = (undefined2)param_1;
  uStack_a = (undefined2)((uint)param_1 >> 0x10);
  local_2 = (ushort)(param_2 != 8) * 8 + 8;
  local_4 = (local_2 >> 3) * local_e;
  local_8 = (uint)local_4 * param_1;
  uVar4 = uVar4 & 1;
  if (uVar4 == 0) {
    _AIL_set_preference_8(0xf,0);
  }
  MVar3 = _AIL_waveOutOpen_16(&param_4,(undefined4 *)0x0,0xffffffff,(LPWAVEHDR)&local_10);
  if (MVar3 == 0) {
    if ((*(int *)(param_4 + 0xa8) == 0) || (uVar4 != 0)) goto LAB_2111363c;
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    _AIL_waveOutClose_4(param_4);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    bVar1 = true;
  }
  else if (uVar4 != 0) {
LAB_21113699:
    param_4 = 0;
    goto LAB_2111363c;
  }
  _AIL_set_preference_8(0xf,1);
  MVar3 = _AIL_waveOutOpen_16(&param_4,(undefined4 *)0x0,0xffffffff,(LPWAVEHDR)&local_10);
  while (MVar3 != 0) {
    if (!bVar1) goto LAB_21113699;
    bVar1 = false;
    _AIL_set_preference_8(0xf,0);
    MVar3 = _AIL_waveOutOpen_16(&param_4,(undefined4 *)0x0,0xffffffff,(LPWAVEHDR)&local_10);
  }
LAB_2111363c:
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(param_4);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return param_4;
}



/* ===== 211136b0  _AIL_close_digital_driver@4  size=98 ===== */

void _AIL_close_digital_driver_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x136b0  57  _AIL_close_digital_driver@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_close_digital_driver(0x%lX)\r\n",param_1);
    }
  }
  FUN_2112f250();
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21113720  _AIL_waveOutOpen@16  size=251 ===== */

MMRESULT _AIL_waveOutOpen_16(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,
                            LPWAVEHDR param_4)

{
  int iVar1;
  MMRESULT MVar2;
  
                    /* 0x13720  329  _AIL_waveOutOpen@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_waveOutOpen(0x%lX, 0x%lX, %d, 0x%lX)\r\n",param_1,param_2,param_3,
             param_4);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  MVar2 = FUN_2112e6d0(param_1,param_2,param_3,param_4);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(MVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return MVar2;
}



/* ===== 21113820  _AIL_waveOutClose@4  size=98 ===== */

void _AIL_waveOutClose_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x13820  328  _AIL_waveOutClose@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_waveOutClose(0x%lX)\r\n",param_1);
    }
  }
  FUN_2112f250();
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21113890  _AIL_digital_handle_release@4  size=231 ===== */

undefined4 _AIL_digital_handle_release_4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x13890  74  _AIL_digital_handle_release@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_digital_handle_release(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_2112f640();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21113980  _AIL_digital_handle_reacquire@4  size=231 ===== */

undefined4 _AIL_digital_handle_reacquire_4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x13980  73  _AIL_digital_handle_reacquire@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_digital_handle_reacquire(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_2112f7f0();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21113a70  _AIL_open_input@4  size=230 ===== */

undefined4 * _AIL_open_input_4(UINT *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
                    /* 0x13a70  129  _AIL_open_input@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_open_input(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  puVar2 = FUN_2112c920(param_1);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(puVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar2;
}



/* ===== 21113b60  _AIL_close_input@4  size=177 ===== */

void _AIL_close_input_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x13b60  59  _AIL_close_input@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_close_input(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112cc40();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21113c20  _AIL_get_input_info@4  size=225 ===== */

int _AIL_get_input_info_4(int param_1)

{
  int iVar1;
  
                    /* 0x13c20  101  _AIL_get_input_info@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_get_input_info(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(param_1 + 8);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return param_1 + 8;
}



/* ===== 21113d10  _AIL_set_input_state@8  size=232 ===== */

int _AIL_set_input_state_8(undefined4 param_1,int param_2)

{
  int iVar1;
  
                    /* 0x13d10  258  _AIL_set_input_state@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_input_state(0x%lX,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_2112cce0(param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21113e00  _AIL_digital_CPU_percent@4  size=148 ===== */

uint _AIL_digital_CPU_percent_4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x13e00  71  _AIL_digital_CPU_percent@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_digital_CPU_percent(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = FUN_21129f50();
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21113ea0  _AIL_digital_latency@4  size=150 ===== */

int _AIL_digital_latency_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x13ea0  75  _AIL_digital_latency@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_digital_latency(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = FUN_2112fb10();
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21113f40  _AIL_allocate_sample_handle@4  size=231 ===== */

int _AIL_allocate_sample_handle_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x13f40  46  _AIL_allocate_sample_handle@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_allocate_sample_handle(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_2112a720();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21114030  _AIL_allocate_file_sample@12  size=239 ===== */

void * _AIL_allocate_file_sample_12(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  
                    /* 0x14030  45  _AIL_allocate_file_sample@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_allocate_file_sample(0x%lX,0x%lX,%ld)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  pvVar2 = FUN_21129310(param_1,param_2,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(pvVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return pvVar2;
}



/* ===== 21114120  _AIL_release_sample_handle@4  size=193 ===== */

void _AIL_release_sample_handle_4(int param_1)

{
  int iVar1;
  
                    /* 0x14120  187  _AIL_release_sample_handle@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_release_sample_handle(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    _AIL_set_sample_processor_12(param_1,4,0);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211141f0  _AIL_init_sample@4  size=179 ===== */

void _AIL_init_sample_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x141f0  104  _AIL_init_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_init_sample(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112a790();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211142b0  _AIL_set_sample_file@12  size=241 ===== */

undefined4 _AIL_set_sample_file_12(void *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x142b0  264  _AIL_set_sample_file@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_file(0x%lX,0x%lX,%ld)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_21129530(param_1,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 211143b0  _AIL_set_named_sample_file@20  size=260 ===== */

undefined4
_AIL_set_named_sample_file_20(void *param_1,char *param_2,char *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x143b0  259  _AIL_set_named_sample_file@20 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_named_sample_file(0x%lX,%s,0x%lX,%ld,%ld)\r\n",param_1,param_2,
             param_3,param_4,param_5);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_21129700(param_1,param_2,param_3,param_4,param_5);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 211144c0  _AIL_set_sample_processor@12  size=240 ===== */

int _AIL_set_sample_processor_12(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
                    /* 0x144c0  271  _AIL_set_sample_processor@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_processor(0x%lX,%ld,0x%lX)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_21129880(param_1,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 211145b0  _AIL_set_stream_processor@12  size=243 ===== */

int _AIL_set_stream_processor_12(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
                    /* 0x145b0  288  _AIL_set_stream_processor@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_stream_processor(0x%lX,%ld,0x%lX)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_21129880(*(int *)(param_1 + 0xc),param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 211146b0  _AIL_set_DLS_processor@12  size=243 ===== */

int _AIL_set_DLS_processor_12(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
                    /* 0x146b0  243  _AIL_set_DLS_processor@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_DLS_processor(0x%lX,%ld,0x%lX)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_21129880(*(int *)(param_1 + 0x44),param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 211147b0  _AIL_set_digital_driver_processor@12  size=240 ===== */

int _AIL_set_digital_driver_processor_12(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x147b0  246  _AIL_set_digital_driver_processor@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_digital_driver_processor(0x%lX,%ld,0x%lX)\r\n",param_1,param_2,
             param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_21129e90(param_1,param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 211148a0  _AIL_set_sample_address@12  size=215 ===== */

void _AIL_set_sample_address_12(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x148a0  262  _AIL_set_sample_address@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_address(0x%lX,0x%lX,%lu)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x14) = param_3;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114980  _AIL_set_sample_type@12  size=217 ===== */

void _AIL_set_sample_type_12(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
                    /* 0x14980  273  _AIL_set_sample_type@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_type(0x%lX,%ld,%lu)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != 0) &&
     ((param_2 != *(uint *)(param_1 + 0x58) || (param_3 != *(int *)(param_1 + 0x5c))))) {
    *(uint *)(param_1 + 0x58) = param_2;
    *(int *)(param_1 + 0x5c) = param_3;
    if ((param_2 & 4) != 0) {
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114a60  _AIL_set_sample_adpcm_block_size@8  size=183 ===== */

void _AIL_set_sample_adpcm_block_size_8(int param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x14a60  263  _AIL_set_sample_adpcm_block_size@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_adpcm_block_size(0x%lX,%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x100) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114b20  _AIL_start_sample@4  size=177 ===== */

void _AIL_start_sample_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x14b20  302  _AIL_start_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_start_sample(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112b700();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114be0  _AIL_stop_sample@4  size=189 ===== */

void _AIL_stop_sample_4(int param_1)

{
  int iVar1;
  
                    /* 0x14be0  309  _AIL_stop_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_stop_sample(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 8) == 4)) {
    *(undefined4 *)(param_1 + 8) = 8;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114ca0  _AIL_resume_sample@4  size=177 ===== */

void _AIL_resume_sample_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x14ca0  192  _AIL_resume_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_resume_sample(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112b7c0();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114d60  _AIL_end_sample@4  size=229 ===== */

void _AIL_end_sample_4(int param_1)

{
  int iVar1;
  
                    /* 0x14d60  80  _AIL_end_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_end_sample(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 8) != 1)) && (*(int *)(param_1 + 8) != 2)) {
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x48) = 1;
    if (*(code **)(param_1 + 0xb8) != (code *)0x0) {
      (**(code **)(param_1 + 0xb8))(param_1);
    }
    if (*(code **)(param_1 + 0xbc) != (code *)0x0) {
      (**(code **)(param_1 + 0xbc))(param_1);
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114e50  _AIL_set_sample_playback_rate@8  size=184 ===== */

void _AIL_set_sample_playback_rate_8(int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x14e50  269  _AIL_set_sample_playback_rate@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_playback_rate(0x%lX,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != 0) && (0 < param_2)) {
    *(int *)(param_1 + 0x60) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114f10  _AIL_set_sample_volume_pan@12  size=199 ===== */

void _AIL_set_sample_volume_pan_12(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x14f10  276  _AIL_set_sample_volume_pan@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_volume_pan(0x%lX,%f,%f)\r\n",param_1,(double)param_2,
             (double)param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112a9e0(param_2,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21114fe0  _AIL_set_sample_volume_levels@12  size=199 ===== */

void _AIL_set_sample_volume_levels_12(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x14fe0  275  _AIL_set_sample_volume_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_volume_levels(0x%lX,%f,%f)\r\n",param_1,(double)param_2,
             (double)param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112a8a0(param_2,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211150b0  _AIL_set_sample_reverb_levels@12  size=199 ===== */

void _AIL_set_sample_reverb_levels_12(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x150b0  272  _AIL_set_sample_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_reverb_levels(0x%lX,%f,%f)\r\n",param_1,(double)param_2,
             (double)param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112a960(param_2,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21115180  _AIL_set_sample_low_pass_cut_off@8  size=187 ===== */

void _AIL_set_sample_low_pass_cut_off_8(void *param_1,float param_2)

{
  int iVar1;
  
                    /* 0x15180  267  _AIL_set_sample_low_pass_cut_off@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_low_pass_cut_off(0x%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112b550(param_1,param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21115240  _AIL_set_sample_loop_count@8  size=180 ===== */

void _AIL_set_sample_loop_count_8(int param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x15240  266  _AIL_set_sample_loop_count@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_loop_count(0x%lX,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x4c) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21115300  _AIL_set_sample_loop_block@12  size=231 ===== */

void _AIL_set_sample_loop_block_12(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x15300  265  _AIL_set_sample_loop_block@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_loop_block(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    uVar2 = _AIL_sample_granularity_4(param_1);
    *(uint *)(param_1 + 0x50) = (((uVar2 >> 1) + param_2) / uVar2) * uVar2;
    if (param_3 == -1) {
      *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    }
    else {
      *(uint *)(param_1 + 0x54) = (((uVar2 >> 1) + param_3) / uVar2) * uVar2;
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211153f0  _AIL_sample_status@4  size=148 ===== */

undefined4 _AIL_sample_status_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x153f0  203  _AIL_sample_status@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_status(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21115490  _AIL_sample_playback_rate@4  size=148 ===== */

undefined4 _AIL_sample_playback_rate_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x15490  200  _AIL_sample_playback_rate@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_playback_rate(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x60);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21115530  _AIL_sample_volume_pan@12  size=151 ===== */

void _AIL_sample_volume_pan_12(int param_1,float *param_2,undefined4 *param_3)

{
  int iVar1;
  float10 fVar2;
  
                    /* 0x15530  206  _AIL_sample_volume_pan@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_volume_pan(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3);
    }
  }
  if (param_1 == 0) {
    DAT_2115922c = DAT_2115922c + -1;
  }
  else {
    if (param_2 != (float *)0x0) {
      fVar2 = (float10)FUN_21137180();
      *param_2 = (float)fVar2;
    }
    DAT_2115922c = DAT_2115922c + -1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x68);
      return;
    }
  }
  return;
}



/* ===== 211155d0  _AIL_sample_volume_levels@12  size=140 ===== */

void _AIL_sample_volume_levels_12(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x155d0  205  _AIL_sample_volume_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_volume_levels(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,
               param_3);
    }
  }
  if (param_1 == 0) {
    DAT_2115922c = DAT_2115922c + -1;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x6c);
    }
    DAT_2115922c = DAT_2115922c + -1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x70);
      return;
    }
  }
  return;
}



/* ===== 21115660  _AIL_sample_reverb_levels@12  size=156 ===== */

void _AIL_sample_reverb_levels_12(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x15660  202  _AIL_sample_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_reverb_levels(0x%lX,%lX,%lX)\r\n",param_1,param_2,param_3);
    }
  }
  if (param_1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    DAT_2115922c = DAT_2115922c + -1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      return;
    }
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x78);
    }
    DAT_2115922c = DAT_2115922c + -1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x74);
    }
  }
  return;
}



/* ===== 21115700  _AIL_sample_low_pass_cut_off@4  size=181 ===== */

float10 _AIL_sample_low_pass_cut_off_4(int param_1)

{
  int iVar1;
  float10 fVar2;
  
                    /* 0x15700  198  _AIL_sample_low_pass_cut_off@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_low_pass_cut_off(0x%lX)\r\n",param_1);
    }
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0xac) == 0)) {
    fVar2 = (float10)1.0;
  }
  else {
    fVar2 = (float10)*(float *)(param_1 + 0xa8);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0((float)fVar2);
    fVar2 = (float10)(float)fVar2;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar2;
}



/* ===== 211157c0  _AIL_sample_loop_count@4  size=153 ===== */

undefined4 _AIL_sample_loop_count_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x157c0  197  _AIL_sample_loop_count@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_loop_count(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21115860  _AIL_set_digital_master_volume_level@8  size=182 ===== */

void _AIL_set_digital_master_volume_level_8(int param_1,float param_2)

{
  int iVar1;
  
                    /* 0x15860  250  _AIL_set_digital_master_volume_level@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_digital_master_volume_level(0x%X,%f)\r\n",param_1,(double)param_2
            );
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  *(float *)(param_1 + 8) = param_2;
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21115920  _AIL_digital_master_volume_level@4  size=235 ===== */

float10 _AIL_digital_master_volume_level_4(int param_1)

{
  float fVar1;
  int iVar2;
  
                    /* 0x15920  78  _AIL_digital_master_volume_level@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_digital_master_volume_level(0x%X)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  fVar1 = *(float *)(param_1 + 8);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0(fVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return (float10)fVar1;
}



/* ===== 21115a10  _AIL_set_digital_master_reverb_levels@12  size=199 ===== */

void _AIL_set_digital_master_reverb_levels_12(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x15a10  248  _AIL_set_digital_master_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_digital_master_reverb_levels(0x%lX,%f,%f)\r\n",param_1,
             (double)param_2,(double)param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112aac0(param_2,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21115ae0  _AIL_set_digital_master_room_type@8  size=227 ===== */

void _AIL_set_digital_master_room_type_8(int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x15ae0  249  _AIL_set_digital_master_room_type@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_digital_master_room_type(0x%lX,%li)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  *(int *)(param_1 + 0x368) = param_2;
  iVar1 = param_2 * 0x10;
  _AIL_set_digital_master_reverb_16
            (param_1,*(float *)(&DAT_21155a14 + iVar1),*(float *)(&DAT_21155a1c + iVar1),
             *(float *)(&DAT_21155a18 + iVar1));
  _AIL_set_digital_master_reverb_levels_12(param_1,1.0,*(float *)(&DAT_21155a10 + iVar1));
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21115bd0  _AIL_digital_master_reverb_levels@12  size=207 ===== */

void _AIL_digital_master_reverb_levels_12(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x15bd0  77  _AIL_digital_master_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_digital_master_reverb_levels(0x%lX,%lX,%lX)\r\n",param_1,param_2,
             param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x108);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x104);
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21115ca0  _AIL_set_digital_master_reverb@16  size=139 ===== */

void _AIL_set_digital_master_reverb_16(undefined4 param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  
                    /* 0x15ca0  247  _AIL_set_digital_master_reverb@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_digital_master_reverb(0x%lX,%f,%f,%f)\r\n",param_1,
               (double)param_2,(double)param_3,(double)param_4);
    }
  }
  FUN_2112b120(param_2,param_3,param_4);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21115d30  _AIL_digital_master_reverb@16  size=167 ===== */

void _AIL_digital_master_reverb_16
               (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
                    /* 0x15d30  76  _AIL_digital_master_reverb@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_digital_master_reverb(0x%lX,%lX,%lX,%lX)\r\n",param_1,param_2,
               param_3,param_4);
    }
  }
  if (param_1 == 0) {
    DAT_2115922c = DAT_2115922c + -1;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x354);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x35c);
    }
    DAT_2115922c = DAT_2115922c + -1;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_1 + 0x358);
      return;
    }
  }
  return;
}



/* ===== 21115de0  _AIL_minimum_sample_buffer_size@12  size=240 ===== */

int _AIL_minimum_sample_buffer_size_12(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x15de0  121  _AIL_minimum_sample_buffer_size@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_minimum_sample_buffer_size(0x%lX,%ld,%ld)\r\n",param_1,param_2,
             param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_2112b8d0(param_1);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21115ed0  _AIL_sample_buffer_ready@4  size=214 ===== */

uint _AIL_sample_buffer_ready_4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
                    /* 0x15ed0  195  _AIL_sample_buffer_ready@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_buffer_ready(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x44);
    if (uVar1 == 0xfffffffe) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
      uVar3 = 0;
    }
    else if (uVar1 == 0xffffffff) {
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
      uVar3 = 1;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x40);
      if (uVar1 == uVar3) {
        uVar3 = 0xffffffff;
      }
      else {
        *(uint *)(param_1 + 0x44) = uVar3;
        uVar3 = uVar3 ^ 1;
      }
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar3;
}



/* ===== 21115fb0  _AIL_load_sample_buffer@16  size=201 ===== */

void _AIL_load_sample_buffer_16
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  
                    /* 0x15fb0  109  _AIL_load_sample_buffer@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_load_sample_buffer(0x%lX,%ld,0x%lX,%lu)\r\n",param_1,param_2,param_3,
             param_4);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112b9a0(param_4,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21116080  _AIL_sample_buffer_info@20  size=212 ===== */

undefined4
_AIL_sample_buffer_info_20
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x16080  194  _AIL_sample_buffer_info@20 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_buffer_info(0x%lX,0x%lX,0x%lX,0x%lX,0x%lX)\r\n",param_1,
               param_2,param_3,param_4,param_5);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1c);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x20);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x14);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(param_1 + 0x18);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar1;
}



/* ===== 21116160  _AIL_sample_granularity@4  size=203 ===== */

undefined4 _AIL_sample_granularity_4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x16160  196  _AIL_sample_granularity@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_granularity(0x%lX)\r\n",param_1);
    }
  }
  uVar3 = 0;
  if (param_1 == 0) goto LAB_211161ee;
  if (*(int *)(param_1 + 0x170) == 0) {
    uVar1 = *(uint *)(param_1 + 0x58);
    if ((uVar1 & 4) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x100);
      goto LAB_211161ee;
    }
    if (uVar1 != 0) {
      if (uVar1 < 3) {
        uVar3 = 2;
        goto LAB_211161ee;
      }
      if (uVar1 == 3) {
        uVar3 = 4;
        goto LAB_211161ee;
      }
    }
  }
  uVar3 = 1;
LAB_211161ee:
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar3;
}



/* ===== 21116230  _AIL_set_sample_position@8  size=179 ===== */

void _AIL_set_sample_position_8(undefined4 param_1,int param_2)

{
  int iVar1;
  
                    /* 0x16230  270  _AIL_set_sample_position@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_position(0x%lX,%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112aa60(param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211162f0  _AIL_sample_position@4  size=152 ===== */

undefined4 _AIL_sample_position_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x162f0  201  _AIL_sample_position@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_position(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c + *(int *)(param_1 + 0x40) * 4);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21116390  _AIL_register_SOB_callback@8  size=243 ===== */

undefined4 _AIL_register_SOB_callback_8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x16390  175  _AIL_register_SOB_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_SOB_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(param_1 + 0xb4) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21116490  _AIL_register_EOB_callback@8  size=243 ===== */

undefined4 _AIL_register_EOB_callback_8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x16490  171  _AIL_register_EOB_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_EOB_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0xb8) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21116590  _AIL_register_EOS_callback@8  size=243 ===== */

undefined4 _AIL_register_EOS_callback_8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x16590  173  _AIL_register_EOS_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_EOS_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0xbc) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21116690  _AIL_register_EOF_callback@8  size=243 ===== */

undefined4 _AIL_register_EOF_callback_8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x16690  172  _AIL_register_EOF_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_EOF_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xe0) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21116790  _AIL_set_sample_user_data@12  size=116 ===== */

void _AIL_set_sample_user_data_12(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x16790  274  _AIL_set_sample_user_data@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_sample_user_data(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3);
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc0 + param_2 * 4) = param_3;
  }
  return;
}



/* ===== 21116810  _AIL_sample_user_data@8  size=159 ===== */

undefined4 _AIL_sample_user_data_8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x16810  204  _AIL_sample_user_data@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_user_data(0x%lX,%lu)\r\n",param_1,param_2);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xc0 + param_2 * 4);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 211168b0  _AIL_active_sample_count@4  size=265 ===== */

int _AIL_active_sample_count_4(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
                    /* 0x168b0  42  _AIL_active_sample_count@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_active_sample_count(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = 0;
  if ((param_1 != 0) && (iVar3 = *(int *)(param_1 + 0x38), 0 < iVar3)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x34) + 8);
    do {
      if ((*piVar2 == 4) || (*piVar2 == 0x10)) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar2 + 0xaa;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 211169c0  _AIL_digital_configuration@16  size=200 ===== */

void _AIL_digital_configuration_16
               (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  
                    /* 0x169c0  72  _AIL_digital_configuration@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_digital_configuration(0x%lX,0x%lX,0x%lX,0xlX)\r\n",param_1,param_2,
             param_3,param_4);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112fa90(param_3,param_1);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21116a90  _AIL_get_DirectSound_info@12  size=262 ===== */

void _AIL_get_DirectSound_info_12(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x16a90  100  _AIL_get_DirectSound_info@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_get_DirectSound_info(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3)
    ;
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = DAT_211591b4;
  if (DAT_2115669c == 0) {
    if (param_1 == 0) {
      if (DAT_211591b4 != 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = *(undefined4 *)(DAT_211591b4 + 0xa0);
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(iVar1 + 0xac);
        }
      }
    }
    else {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xa0);
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(DAT_211591b4 + 0xac);
      }
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21116ba0  _AIL_set_DirectSound_HWND@8  size=242 ===== */

undefined4 _AIL_set_DirectSound_HWND_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x16ba0  244  _AIL_set_DirectSound_HWND@8 */
  uVar2 = 0;
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_DirectSound_HWND(0x%lX, 0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (DAT_2115669c == 0) {
    uVar2 = FUN_2112d690();
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21116ca0  _AIL_open_XMIDI_driver@4  size=264 ===== */

uint _AIL_open_XMIDI_driver_4(uint param_1)

{
  uint uVar1;
  int iVar2;
  MMRESULT MVar3;
  
  uVar1 = param_1;
                    /* 0x16ca0  126  _AIL_open_XMIDI_driver@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_open_XMIDI_driver(0x%lX)\r\n",uVar1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  MVar3 = _AIL_midiOutOpen_12(&param_1,(undefined4 *)0x0,~uVar1 | 0xfffffffe);
  if (MVar3 != 0) {
    param_1 = 0;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(param_1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return param_1;
}



/* ===== 21116db0  _AIL_close_XMIDI_driver@4  size=177 ===== */

void _AIL_close_XMIDI_driver_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x16db0  56  _AIL_close_XMIDI_driver@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_close_XMIDI_driver(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21124a20();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21116e70  _AIL_midiOutOpen@12  size=240 ===== */

MMRESULT _AIL_midiOutOpen_12(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  MMRESULT MVar2;
  
                    /* 0x16e70  120  _AIL_midiOutOpen@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_midiOutOpen(0x%lX, 0x%lX, %d)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  MVar2 = FUN_21124e70(param_1,param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(MVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return MVar2;
}



/* ===== 21116f60  _AIL_midiOutClose@4  size=177 ===== */

void _AIL_midiOutClose_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x16f60  119  _AIL_midiOutClose@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_midiOutClose(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21124a20();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21117020  _AIL_MIDI_handle_release@4  size=229 ===== */

undefined4 _AIL_MIDI_handle_release_4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x17020  35  _AIL_MIDI_handle_release@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_MIDI_handle_release(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_21124c50();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21117110  _AIL_MIDI_handle_reacquire@4  size=291 ===== */

undefined4 _AIL_MIDI_handle_reacquire_4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x17110  34  _AIL_MIDI_handle_reacquire@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_MIDI_handle_reacquire(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_21124d40();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (DAT_21159224 != 0) {
    if (((DAT_2115922c != 1) && (DAT_21159228 == 0)) || (DAT_211591b0 != 0)) {
      DAT_2115922c = DAT_2115922c - 1;
      return uVar2;
    }
    _fprintf(DAT_2115c0fc,"%s%s",s__211559dc,(int)&DAT_21155a0d - (uint)DAT_2115922c);
    _fprintf(DAT_2115c0fc,"Result = %lu\r\n",uVar2);
  }
  DAT_2115922c = DAT_2115922c - 1;
  return uVar2;
}



/* ===== 21117240  _AIL_allocate_sequence_handle@4  size=229 ===== */

int _AIL_allocate_sequence_handle_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x17240  47  _AIL_allocate_sequence_handle@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_allocate_sequence_handle(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_21125220();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21117330  _AIL_release_sequence_handle@4  size=189 ===== */

void _AIL_release_sequence_handle_4(int param_1)

{
  int iVar1;
  
                    /* 0x17330  188  _AIL_release_sequence_handle@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_release_sequence_handle(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    _AIL_stop_sequence_4(param_1);
    *(undefined4 *)(param_1 + 8) = 1;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211173f0  _AIL_init_sequence@12  size=240 ===== */

undefined4 _AIL_init_sequence_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x173f0  105  _AIL_init_sequence@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_init_sequence(0x%lX,0x%lX,%ld)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_21125290(param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 211174e0  _AIL_start_sequence@4  size=236 ===== */

void _AIL_start_sequence_4(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
                    /* 0x174e0  303  _AIL_start_sequence@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_start_sequence(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 1)) {
    _AIL_stop_sequence_4(param_1);
    FUN_21123c80(extraout_ECX,param_1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x14) + 8;
    *(undefined4 *)(param_1 + 8) = 4;
    if (*(int *)(*(int *)(param_1 + 4) + 0x1c4) != 0) {
      _AIL_stop_sequence_4(param_1);
      *(undefined4 *)(param_1 + 8) = 0x10;
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211175d0  _AIL_stop_sequence@4  size=179 ===== */

void _AIL_stop_sequence_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x175d0  310  _AIL_stop_sequence@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_stop_sequence(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21125560();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21117690  _AIL_resume_sequence@4  size=179 ===== */

void _AIL_resume_sequence_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x17690  193  _AIL_resume_sequence@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_resume_sequence(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_211256f0();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21117750  _AIL_end_sequence@4  size=212 ===== */

void _AIL_end_sequence_4(int param_1)

{
  int iVar1;
  
                    /* 0x17750  81  _AIL_end_sequence@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_end_sequence(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 8) != 1)) && (*(int *)(param_1 + 8) != 2)) {
    _AIL_stop_sequence_4(param_1);
    *(undefined4 *)(param_1 + 8) = 2;
    if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
      (**(code **)(param_1 + 0x2c))(param_1);
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21117830  _AIL_set_sequence_tempo@12  size=188 ===== */

void _AIL_set_sequence_tempo_12(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x17830  279  _AIL_set_sequence_tempo@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sequence_tempo(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21125770(param_1,param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211178f0  _AIL_set_sequence_volume@12  size=114 ===== */

void _AIL_set_sequence_volume_12(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x178f0  281  _AIL_set_sequence_volume@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_sequence_volume(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3);
    }
  }
  FUN_211257e0(param_2);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21117970  _AIL_set_sequence_loop_count@8  size=105 ===== */

void _AIL_set_sequence_loop_count_8(int param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x17970  277  _AIL_set_sequence_loop_count@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_sequence_loop_count(0x%lX,%ld)\r\n",param_1,param_2);
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
  }
  return;
}



/* ===== 211179e0  _AIL_sequence_status@4  size=148 ===== */

undefined4 _AIL_sequence_status_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x179e0  212  _AIL_sequence_status@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sequence_status(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21117a80  _AIL_sequence_tempo@4  size=148 ===== */

undefined4 _AIL_sequence_tempo_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x17a80  213  _AIL_sequence_tempo@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sequence_tempo(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21117b20  _AIL_sequence_volume@4  size=148 ===== */

undefined4 _AIL_sequence_volume_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x17b20  215  _AIL_sequence_volume@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sequence_volume(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21117bc0  _AIL_sequence_loop_count@4  size=153 ===== */

undefined4 _AIL_sequence_loop_count_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x17bc0  209  _AIL_sequence_loop_count@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sequence_loop_count(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21117c60  _AIL_set_XMIDI_master_volume@8  size=182 ===== */

void _AIL_set_XMIDI_master_volume_8(int param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x17c60  245  _AIL_set_XMIDI_master_volume@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_XMIDI_master_volume(0x%X,%d)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21125860(param_1);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21117d20  _AIL_XMIDI_master_volume@4  size=228 ===== */

undefined4 _AIL_XMIDI_master_volume_4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x17d20  40  _AIL_XMIDI_master_volume@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_XMIDI_master_volume(0x%X)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1a0);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar1;
}



/* ===== 21117e10  _AIL_active_sequence_count@4  size=262 ===== */

int _AIL_active_sequence_count_4(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
                    /* 0x17e10  43  _AIL_active_sequence_count@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) &&
     ((((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)) &&
      (iVar1 = FUN_21112290(), iVar1 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_active_sequence_count(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 0x10) + 8);
    do {
      if ((*piVar2 == 4) || (*piVar2 == 0x10)) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 0x207;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar3;
}



/* ===== 21117f20  _AIL_controller_value@12  size=187 ===== */

uint _AIL_controller_value_12(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x17f20  64  _AIL_controller_value@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_controller_value(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3);
    }
  }
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_21122130(param_3,param_1 + 0xd8);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21117fe0  _AIL_channel_notes@8  size=274 ===== */

int _AIL_channel_notes_8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
                    /* 0x17fe0  52  _AIL_channel_notes@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_channel_notes(0x%lX,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar2 = 0;
  if (param_1 != 0) {
    iVar1 = param_2 + -1;
    piVar3 = (int *)(param_1 + 0x660);
    iVar4 = 4;
    do {
      if (piVar3[-1] == iVar1) {
        iVar2 = iVar2 + 1;
      }
      if (*piVar3 == iVar1) {
        iVar2 = iVar2 + 1;
      }
      if (piVar3[1] == iVar1) {
        iVar2 = iVar2 + 1;
      }
      if (piVar3[2] == iVar1) {
        iVar2 = iVar2 + 1;
      }
      piVar3 = piVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar2;
}



/* ===== 21118100  _AIL_sequence_position@12  size=114 ===== */

void _AIL_sequence_position_12(void *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
                    /* 0x18100  211  _AIL_sequence_position@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sequence_position(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3);
    }
  }
  FUN_211258c0(param_1,param_2,param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21118180  _AIL_branch_index@8  size=180 ===== */

void __thiscall _AIL_branch_index_8(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  
                    /* 0x18180  51  _AIL_branch_index@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), this = extraout_ECX, iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_branch_index(0x%lX,%lu)\r\n",param_1,param_2);
    this = extraout_ECX_00;
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
    this = extraout_ECX_01;
  }
  FUN_21125940(this,param_1);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21118240  _AIL_register_prefix_callback@8  size=237 ===== */

undefined4 _AIL_register_prefix_callback_8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x18240  178  _AIL_register_prefix_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_prefix_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21118330  _AIL_register_trigger_callback@8  size=237 ===== */

undefined4 _AIL_register_trigger_callback_8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x18330  183  _AIL_register_trigger_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_trigger_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21118420  _AIL_register_sequence_callback@8  size=237 ===== */

undefined4 _AIL_register_sequence_callback_8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x18420  179  _AIL_register_sequence_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_sequence_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21118510  _AIL_register_beat_callback@8  size=237 ===== */

undefined4 _AIL_register_beat_callback_8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x18510  176  _AIL_register_beat_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_beat_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21118600  _AIL_register_event_callback@8  size=235 ===== */

undefined4 _AIL_register_event_callback_8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x18600  177  _AIL_register_event_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_event_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x198) = param_2;
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar1;
}



/* ===== 211186f0  _AIL_register_timbre_callback@8  size=235 ===== */

undefined4 _AIL_register_timbre_callback_8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x186f0  181  _AIL_register_timbre_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_timbre_callback(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0x19c) = param_2;
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar1;
}



/* ===== 211187e0  _AIL_set_sequence_user_data@12  size=116 ===== */

void _AIL_set_sequence_user_data_12(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x187e0  280  _AIL_set_sequence_user_data@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_sequence_user_data(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3)
      ;
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x7dc + param_2 * 4) = param_3;
  }
  return;
}



/* ===== 21118860  _AIL_sequence_user_data@8  size=159 ===== */

undefined4 _AIL_sequence_user_data_8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x18860  214  _AIL_sequence_user_data@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sequence_user_data(0x%lX,%lu)\r\n",param_1,param_2);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x7dc + param_2 * 4);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21118900  _AIL_register_ICA_array@8  size=180 ===== */

void _AIL_register_ICA_array_8(int param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x18900  174  _AIL_register_ICA_array@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_ICA_array(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211189c0  _AIL_lock_channel@4  size=230 ===== */

int _AIL_lock_channel_4(int param_1)

{
  int iVar1;
  
                    /* 0x189c0  111  _AIL_lock_channel@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_lock_channel(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = FUN_211259c0(param_1);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21118ab0  _AIL_release_channel@8  size=181 ===== */

void _AIL_release_channel_8(undefined4 param_1,int param_2)

{
  int iVar1;
  
                    /* 0x18ab0  186  _AIL_release_channel@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_release_channel(0x%lX,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21125ba0(param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21118b70  _AIL_map_sequence_channel@12  size=213 ===== */

void _AIL_map_sequence_channel_12(int param_1,int param_2,int param_3)

{
  int iVar1;
  
                    /* 0x18b70  113  _AIL_map_sequence_channel@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_map_sequence_channel(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    *(int *)(param_1 + 0x94 + param_2 * 4) = param_3 + -1;
    iVar1 = *(int *)(param_1 + 4);
    if ((*(int *)(iVar1 + 0x14 + param_3 * 4) == 1) &&
       (*(int *)(iVar1 + 0x54 + param_3 * 4) != param_1)) {
      *(int *)(iVar1 + 0x54 + param_3 * 4) = param_1;
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21118c50  _AIL_true_sequence_channel@8  size=239 ===== */

int _AIL_true_sequence_channel_8(int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x18c50  323  _AIL_true_sequence_channel@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_true_sequence_channel(0x%lX,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x94 + param_2 * 4) + 1;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21118d40  _AIL_send_channel_voice_message@20  size=209 ===== */

void _AIL_send_channel_voice_message_20
               (int param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
                    /* 0x18d40  207  _AIL_send_channel_voice_message@20 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_send_channel_voice_message(0x%lX,0x%lX,0x%lX,0x%lX,0x%lX)\r\n",
             param_1,param_2,param_3,param_4,param_5);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21125cb0(param_2,param_4,param_1,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21118e20  _AIL_send_sysex_message@8  size=180 ===== */

void _AIL_send_sysex_message_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x18e20  208  _AIL_send_sysex_message@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_send_sysex_message(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21125d70();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21118ee0  _AIL_create_wave_synthesizer@16  size=250 ===== */

int * _AIL_create_wave_synthesizer_16(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x18ee0  65  _AIL_create_wave_synthesizer@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_create_wave_synthesizer(0x%lX,0x%lX,0x%lX,%ld)\r\n",param_1,param_2,
             param_3,param_4);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  piVar2 = FUN_21121d50(param_1,param_3,param_4);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(piVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return piVar2;
}



/* ===== 21118fe0  _AIL_destroy_wave_synthesizer@4  size=177 ===== */

void _AIL_destroy_wave_synthesizer_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x18fe0  70  _AIL_destroy_wave_synthesizer@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_destroy_wave_synthesizer(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21121f80();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 211190a0  _AIL_file_error@0  size=140 ===== */

undefined4 _AIL_file_error_0(void)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x190a0  89  _AIL_file_error@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_file_error()\r\n");
    }
  }
  uVar1 = DAT_211591f0;
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(DAT_211591f0);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar1;
}



/* ===== 21119130  _AIL_file_size@4  size=150 ===== */

undefined4 _AIL_file_size_4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x19130  91  _AIL_file_size@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_file_size(%s)\r\n",param_1);
    }
  }
  uVar2 = FUN_2110a680(param_1);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 211191d0  _AIL_file_read@8  size=158 ===== */

uint * _AIL_file_read_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  
                    /* 0x191d0  90  _AIL_file_read@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_file_read(%s,0x%lX)\r\n",param_1,param_2);
    }
  }
  puVar2 = FUN_2110a6e0(param_1);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(puVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar2;
}



/* ===== 21119270  _AIL_file_write@12  size=165 ===== */

undefined4 _AIL_file_write_12(undefined4 param_1,LPCVOID param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x19270  93  _AIL_file_write@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_file_write(%s,0x%lX,%ld)\r\n",param_1,param_2,param_3);
    }
  }
  uVar2 = FUN_2112fcc0(param_2);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21119320  _AIL_WAV_file_write@20  size=185 ===== */

undefined4
_AIL_WAV_file_write_20
          (LPCSTR param_1,LPCVOID param_2,undefined4 param_3,void *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x19320  38  _AIL_WAV_file_write@20 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_WAV_file_write(%s,0x%lX,%ld,%ld,%ld)\r\n",param_1,param_2,param_3,
               param_4,param_5);
    }
  }
  uVar2 = FUN_2112fd60(param_4,param_1,param_2);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 211193e0  _AIL_serve@0  size=87 ===== */

void _AIL_serve_0(void)

{
  int iVar1;
  
                    /* 0x193e0  216  _AIL_serve@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_serve()\r\n");
    }
  }
  FUN_2112fa20();
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21119440  _AIL_redbook_open@4  size=175 ===== */

undefined4 * _AIL_redbook_open_4(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
                    /* 0x19440  156  _AIL_redbook_open@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_open(%ld)\r\n",param_1);
    }
  }
  puVar2 = FUN_21111a20((void *)0x3000,param_1);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(puVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar2;
}



/* ===== 211194f0  _AIL_redbook_open_drive@4  size=200 ===== */

undefined4 * _AIL_redbook_open_drive_4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
                    /* 0x194f0  157  _AIL_redbook_open_drive@4 */
  uVar1 = param_1;
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_open_drive(%c:)\r\n",uVar1);
    }
  }
  AIL_sprintf((char *)&param_1,"%c:");
  puVar3 = FUN_21111a20((void *)0x3200,0);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(puVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar3;
}



/* ===== 211195c0  _AIL_redbook_close@4  size=169 ===== */

void _AIL_redbook_close_4(MCIDEVICEID *param_1)

{
  int iVar1;
  
                    /* 0x195c0  153  _AIL_redbook_close@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_close(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 != (MCIDEVICEID *)0x0) {
    _AIL_serve_0();
    mciSendCommandA(*param_1,0x804,0,0);
    _AIL_serve_0();
    DAT_2115921c = DAT_2115921c + -1;
    if (DAT_2115921c == 0) {
      if (DAT_21159220 != 0) {
        mixerClose(DAT_211559c8);
      }
      DAT_211559c8 = (HMIXER)0xffffffff;
    }
    _AIL_mem_free_lock_4((int)param_1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21119670  _AIL_redbook_eject@4  size=133 ===== */

void _AIL_redbook_eject_4(MCIDEVICEID *param_1)

{
  int iVar1;
  
                    /* 0x19670  154  _AIL_redbook_eject@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_eject(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 != (MCIDEVICEID *)0x0) {
    _AIL_serve_0();
    mciSendCommandA(*param_1,0x80d,0x100,0);
    _AIL_serve_0();
    param_1[1] = 0;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21119700  _AIL_redbook_retract@4  size=133 ===== */

void _AIL_redbook_retract_4(MCIDEVICEID *param_1)

{
  int iVar1;
  
                    /* 0x19700  162  _AIL_redbook_retract@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_retract(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 != (MCIDEVICEID *)0x0) {
    _AIL_serve_0();
    mciSendCommandA(*param_1,0x80d,0x200,0);
    _AIL_serve_0();
    param_1[1] = 0;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21119790  _AIL_redbook_status@4  size=148 ===== */

int _AIL_redbook_status_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x19790  164  _AIL_redbook_status@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_status(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = FUN_21111cc0();
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21119830  _AIL_redbook_tracks@4  size=266 ===== */

undefined4 _AIL_redbook_tracks_4(MCIDEVICEID *param_1)

{
  int iVar1;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x19830  168  _AIL_redbook_tracks@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_tracks(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_8 = 3;
    mciSendCommandA(*param_1,0x814,0x102,(DWORD_PTR)local_10);
    _AIL_serve_0();
  }
  if (DAT_21159224 != 0) {
    if (((DAT_2115922c != 1) && (DAT_21159228 == 0)) || (DAT_211591b0 != 0)) {
      DAT_2115922c = DAT_2115922c - 1;
      return local_c;
    }
    _fprintf(DAT_2115c0fc,"%s%s",s__211559dc,(int)&DAT_21155a0d - (uint)DAT_2115922c);
    _fprintf(DAT_2115c0fc,"Result = %ld\r\n",local_c);
  }
  DAT_2115922c = DAT_2115922c - 1;
  return local_c;
}



/* ===== 21119940  _AIL_redbook_track@4  size=203 ===== */

undefined4 _AIL_redbook_track_4(MCIDEVICEID *param_1)

{
  int iVar1;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x19940  166  _AIL_redbook_track@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_track(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 1) {
    local_8 = 8;
    mciSendCommandA(*param_1,0x814,0x102,(DWORD_PTR)local_10);
    _AIL_serve_0();
  }
  else {
    local_c = 0;
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(local_c);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return local_c;
}



/* ===== 21119a10  _AIL_redbook_track_info@16  size=121 ===== */

void _AIL_redbook_track_info_16(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
                    /* 0x19a10  167  _AIL_redbook_track_info@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_track_info(0x%lX, %ld, 0x%lX, 0x%lX)\r\n",param_1,param_2,
               param_3,param_4);
    }
  }
  FUN_21111d30(param_2,param_4);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 21119a90  _AIL_redbook_id@4  size=149 ===== */

uint _AIL_redbook_id_4(MCIDEVICEID *param_1)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x19a90  155  _AIL_redbook_id@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_id(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = FUN_21111df0(param_1);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 21119b30  _AIL_redbook_position@4  size=203 ===== */

undefined4 _AIL_redbook_position_4(MCIDEVICEID *param_1)

{
  int iVar1;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x19b30  160  _AIL_redbook_position@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_position(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 1) {
    local_8 = 2;
    mciSendCommandA(*param_1,0x814,0x102,(DWORD_PTR)local_10);
    _AIL_serve_0();
  }
  else {
    local_c = 0;
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(local_c);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return local_c;
}



/* ===== 21119c00  _AIL_redbook_play@12  size=215 ===== */

int _AIL_redbook_play_12(MCIDEVICEID *param_1,undefined4 param_2,MCIDEVICEID param_3)

{
  int iVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  MCIDEVICEID local_4;
  
                    /* 0x19c00  159  _AIL_redbook_play@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_play(0x%lX, %ld, %ld)\r\n",param_1,param_2,param_3);
    }
  }
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    local_8 = param_2;
    local_4 = param_3;
    param_1[3] = param_3;
    mciSendCommandA(*param_1,0x806,0xc,(DWORD_PTR)local_c);
    iVar1 = _AIL_redbook_status_4(param_1);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21119ce0  _AIL_redbook_stop@4  size=188 ===== */

int _AIL_redbook_stop_4(MCIDEVICEID *param_1)

{
  int iVar1;
  
                    /* 0x19ce0  165  _AIL_redbook_stop@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_stop(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    param_1[1] = 0;
    mciSendCommandA(*param_1,0x808,0,0);
    iVar1 = _AIL_redbook_status_4(param_1);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21119da0  _AIL_redbook_pause@4  size=202 ===== */

int _AIL_redbook_pause_4(MCIDEVICEID *param_1)

{
  int iVar1;
  MCIDEVICEID MVar2;
  
                    /* 0x19da0  158  _AIL_redbook_pause@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_pause(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    if (iVar1 == 1) {
      MVar2 = _AIL_redbook_position_4(param_1);
      param_1[2] = MVar2;
      param_1[1] = 1;
      mciSendCommandA(*param_1,0x808,0,0);
    }
    iVar1 = _AIL_redbook_status_4(param_1);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21119e70  _AIL_redbook_resume@4  size=189 ===== */

int _AIL_redbook_resume_4(MCIDEVICEID *param_1)

{
  int iVar1;
  
                    /* 0x19e70  161  _AIL_redbook_resume@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_resume(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    if (iVar1 == 2) {
      param_1[1] = 0;
      _AIL_redbook_play_12(param_1,param_1[2],param_1[3]);
    }
    iVar1 = _AIL_redbook_status_4(param_1);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 21119f30  _AIL_redbook_volume_level@4  size=160 ===== */

float10 _AIL_redbook_volume_level_4(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  
                    /* 0x19f30  169  _AIL_redbook_volume_level@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_volume_level(0x%lX)\r\n",param_1);
    }
  }
  fVar2 = FUN_21111ea0();
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0((float)fVar2);
    fVar2 = (float10)(float)fVar2;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar2;
}



/* ===== 21119fd0  _AIL_redbook_set_volume_level@8  size=173 ===== */

float10 _AIL_redbook_set_volume_level_8(undefined4 param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  
                    /* 0x19fd0  163  _AIL_redbook_set_volume_level@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_redbook_set_volume(0x%lX,%f)\r\n",param_1,(double)param_2);
    }
  }
  fVar2 = (float10)FUN_21111f20(param_2);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0((float)fVar2);
    fVar2 = (float10)(float)fVar2;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar2;
}



/* ===== 2111a080  _AIL_quick_startup@20  size=184 ===== */

undefined4
_AIL_quick_startup_20(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1a080  149  _AIL_quick_startup@20 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_startup(%ld, %ld, %ld, %ld, %ld )\r\n",param_1,param_2,
               param_3,param_4,param_5);
    }
  }
  uVar2 = FUN_21104980(param_3,param_4,param_5);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111a140  _AIL_quick_shutdown@0  size=87 ===== */

void _AIL_quick_shutdown_0(void)

{
  int iVar1;
  
                    /* 0x1a140  148  _AIL_quick_shutdown@0 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_shutdown()\r\n");
    }
  }
  FUN_21104ad0();
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111a1a0  _AIL_quick_handles@12  size=140 ===== */

void _AIL_quick_handles_12(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1a1a0  136  _AIL_quick_handles@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_handles( 0x%lX, 0x%lX , 0x%lX )\r\n",param_1,param_2,param_3)
      ;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_21157144;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = DAT_21157148;
  }
  DAT_2115922c = DAT_2115922c + -1;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_21157140;
  }
  return;
}



/* ===== 2111a230  _AIL_quick_load@4  size=194 ===== */

int * _AIL_quick_load_4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
                    /* 0x1a230  137  _AIL_quick_load@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_load(%s)\r\n",param_1);
    }
  }
  puVar2 = (undefined4 *)_AIL_mem_alloc_lock_4(0x48);
  piVar5 = (int *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar6 = puVar2;
    for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    puVar3 = _AIL_file_read_8(param_1,0);
    *puVar2 = puVar3;
    uVar4 = _AIL_file_size_4(param_1);
    puVar2[1] = uVar4;
    piVar5 = FUN_21104bc0();
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(piVar5);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return piVar5;
}



/* ===== 2111a300  _AIL_quick_load_mem@8  size=203 ===== */

int * _AIL_quick_load_mem_8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
                    /* 0x1a300  139  _AIL_quick_load_mem@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_load_mem(0x%lX,%lu)\r\n",param_1,param_2);
    }
  }
  if (param_1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar2 = (int *)_AIL_mem_alloc_lock_4(0x48);
    piVar3 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
      for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      *piVar2 = param_1;
      piVar2[1] = param_2;
      piVar2[0x11] = 1;
      piVar3 = FUN_21104bc0();
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(piVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return piVar3;
}



/* ===== 2111a3d0  _AIL_quick_copy@4  size=210 ===== */

int * _AIL_quick_copy_4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  
                    /* 0x1a3d0  134  _AIL_quick_copy@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_copy(0x%lX)\r\n",param_1);
    }
  }
  puVar2 = (undefined4 *)_AIL_mem_alloc_lock_4(0x48);
  piVar3 = (int *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar4 = puVar2;
    for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[0x11] = param_1[0x11];
    puVar2[0xd] = param_1[0xd];
    puVar2[0xe] = param_1[0xe];
    puVar2[0xc] = param_1[0xc];
    piVar3 = FUN_21104bc0();
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(piVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return piVar3;
}



/* ===== 2111a4b0  _AIL_quick_unload@4  size=96 ===== */

void _AIL_quick_unload_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x1a4b0  152  _AIL_quick_unload@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_unload(0x%lX)\r\n",param_1);
    }
  }
  FUN_21104e10();
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111a510  _AIL_quick_play@8  size=155 ===== */

undefined4 _AIL_quick_play_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1a510  142  _AIL_quick_play@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_play(0x%lX, %ld)\r\n",param_1,param_2);
    }
  }
  uVar2 = FUN_21104ef0();
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111a5b0  _AIL_quick_halt@4  size=151 ===== */

void _AIL_quick_halt_4(int param_1)

{
  int iVar1;
  int iVar2;
  
                    /* 0x1a5b0  135  _AIL_quick_halt@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_halt(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 != 0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + 1;
    UNLOCK();
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == 1) {
        _AIL_end_sequence_4(iVar2);
      }
      else if ((iVar1 == 2) || (iVar1 == 4)) {
        _AIL_end_sample_4(iVar2);
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111a650  _AIL_quick_status@4  size=155 ===== */

undefined4 _AIL_quick_status_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1a650  150  _AIL_quick_status@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_status(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111a6f0  _AIL_quick_load_and_play@12  size=201 ===== */

int * _AIL_quick_load_and_play_12(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1a6f0  138  _AIL_quick_load_and_play@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_load_and_play(%s, %ld, %ld)\r\n",param_1,param_2,param_3);
    }
  }
  piVar2 = _AIL_quick_load_4(param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = _AIL_quick_play_8(piVar2,param_2);
    if (iVar1 == 0) {
      _AIL_quick_unload_4(piVar2);
      piVar2 = (int *)0x0;
    }
    else if ((param_3 != 0) && (param_2 != 0)) {
      FUN_21105160();
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(piVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return piVar2;
}



/* ===== 2111a7c0  _AIL_quick_set_speed@8  size=175 ===== */

void _AIL_quick_set_speed_8(int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1a7c0  146  _AIL_quick_set_speed@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_set_speed(0x%lX, %ld)\r\n",param_1,param_2);
    }
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) = param_2, param_2 != -1)) {
    iVar1 = _AIL_quick_status_4(param_1);
    if (iVar1 == 3) {
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == 1) {
        _AIL_set_sequence_tempo_12(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x18),0);
      }
      else if ((iVar1 == 2) || (iVar1 == 4)) {
        _AIL_set_sample_playback_rate_8(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x18));
        DAT_2115922c = DAT_2115922c + -1;
        return;
      }
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111a870  _AIL_quick_set_volume@12  size=124 ===== */

void _AIL_quick_set_volume_12(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x1a870  147  _AIL_quick_set_volume@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_set_volume(0x%lX, %f, %f)\r\n",param_1,(double)param_2,
               (double)param_3);
    }
  }
  FUN_211051d0(param_2,param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111a8f0  _AIL_quick_set_reverb_levels@12  size=124 ===== */

void _AIL_quick_set_reverb_levels_12(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x1a8f0  145  _AIL_quick_set_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_set_reverb_levels(0x%lX, %f, %f)\r\n",param_1,(double)param_2
               ,(double)param_3);
    }
  }
  FUN_21105290(param_2,param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111a970  _AIL_quick_set_low_pass_cut_off@8  size=165 ===== */

void _AIL_quick_set_low_pass_cut_off_8(int param_1,float param_2)

{
  int iVar1;
  
                    /* 0x1a970  143  _AIL_quick_set_low_pass_cut_off@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_set_low_pass_cut_off(0x%lX, %f)\r\n",param_1,(double)param_2)
      ;
    }
  }
  if (param_1 != 0) {
    *(float *)(param_1 + 0x2c) = param_2;
    iVar1 = _AIL_quick_status_4(param_1);
    if (((iVar1 == 3) && ((*(int *)(param_1 + 8) == 2 || (*(int *)(param_1 + 8) == 4)))) &&
       (0.0 <= *(float *)(param_1 + 0x2c))) {
      _AIL_set_sample_low_pass_cut_off_8(*(void **)(param_1 + 0xc),*(float *)(param_1 + 0x2c));
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111aa20  _AIL_open_stream@12  size=240 ===== */

undefined4 * __thiscall
_AIL_open_stream_12(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  
                    /* 0x1aa20  130  _AIL_open_stream@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), this = extraout_ECX, iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_open_stream(0x%lX, %s, %ld)\r\n",param_1,param_2,param_3);
    this = extraout_ECX_00;
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
    this = extraout_ECX_01;
  }
  puVar2 = FUN_21110810(this,param_1);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(puVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar2;
}



/* ===== 2111ab10  _AIL_close_stream@4  size=179 ===== */

void __thiscall _AIL_close_stream_4(void *this,undefined4 param_1)

{
  int iVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  
                    /* 0x1ab10  60  _AIL_close_stream@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), this = extraout_ECX, iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_close_stream(0x%lX)\r\n",param_1);
    this = extraout_ECX_00;
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
    this = extraout_ECX_01;
  }
  FUN_21110be0((int)this);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111abd0  _AIL_service_stream@8  size=158 ===== */

int _AIL_service_stream_8(void *param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1abd0  217  _AIL_service_stream@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_service_stream(0x%lX, %ld)\r\n",param_1,param_2);
    }
  }
  iVar1 = FUN_211111e0(param_1,param_2);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 2111ac70  _AIL_start_stream@4  size=177 ===== */

void __thiscall _AIL_start_stream_4(void *this,undefined4 param_1)

{
  int iVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  
                    /* 0x1ac70  304  _AIL_start_stream@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), this = extraout_ECX, iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_start_stream(0x%lX)\r\n",param_1);
    this = extraout_ECX_00;
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
    this = extraout_ECX_01;
  }
  FUN_21111560((int)this);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111ad30  _AIL_pause_stream@8  size=182 ===== */

void _AIL_pause_stream_8(void *param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x1ad30  131  _AIL_pause_stream@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_pause_stream(0x%lX, %ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21111660(param_1);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111adf0  _AIL_set_stream_volume_pan@12  size=132 ===== */

void _AIL_set_stream_volume_pan_12(int param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x1adf0  292  _AIL_set_stream_volume_pan@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_volume_pan(0x%lX, %f, %f)\r\n",param_1,(double)param_2,
               (double)param_3);
    }
  }
  if (param_1 != 0) {
    _AIL_set_sample_volume_pan_12(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111ae80  _AIL_set_stream_volume_levels@12  size=132 ===== */

void _AIL_set_stream_volume_levels_12(int param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x1ae80  291  _AIL_set_stream_volume_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_volume_levels(0x%lX,%f,%f)\r\n",param_1,(double)param_2,
               (double)param_3);
    }
  }
  if (param_1 != 0) {
    _AIL_set_sample_volume_levels_12(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111af10  _AIL_set_stream_reverb_levels@12  size=132 ===== */

void _AIL_set_stream_reverb_levels_12(int param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x1af10  289  _AIL_set_stream_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_reverb_levels(0x%lX,%f,%f)\r\n",param_1,(double)param_2,
               (double)param_3);
    }
  }
  if (param_1 != 0) {
    _AIL_set_sample_reverb_levels_12(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111afa0  _AIL_set_stream_low_pass_cut_off@8  size=119 ===== */

void _AIL_set_stream_low_pass_cut_off_8(int param_1,float param_2)

{
  int iVar1;
  
                    /* 0x1afa0  284  _AIL_set_stream_low_pass_cut_off@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_low_pass_cut_off(0x%lX,%f)\r\n",param_1,(double)param_2)
      ;
    }
  }
  if (param_1 != 0) {
    _AIL_set_sample_low_pass_cut_off_8(*(void **)(param_1 + 0xc),param_2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b020  _AIL_stream_volume_pan@12  size=153 ===== */

void _AIL_stream_volume_pan_12(int param_1,float *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1b020  322  _AIL_stream_volume_pan@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_volume_pan(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3);
    }
  }
  if (param_1 != 0) {
    _AIL_sample_volume_pan_12(*(int *)(param_1 + 0xc),param_2,param_3);
    DAT_2115922c = DAT_2115922c + -1;
    return;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = -1.0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xbf800000;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b0c0  _AIL_stream_volume_levels@12  size=153 ===== */

void _AIL_stream_volume_levels_12(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1b0c0  321  _AIL_stream_volume_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_volume_levels(0x%lX,%lX,%lX)\r\n",param_1,param_2,param_3);
    }
  }
  if (param_1 != 0) {
    _AIL_sample_volume_levels_12(*(int *)(param_1 + 0xc),param_2,param_3);
    DAT_2115922c = DAT_2115922c + -1;
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b160  _AIL_stream_reverb_levels@12  size=153 ===== */

void _AIL_stream_reverb_levels_12(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1b160  318  _AIL_stream_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_reverb_levels(0x%lX,%lX,%lX)\r\n",param_1,param_2,param_3);
    }
  }
  if (param_1 != 0) {
    _AIL_sample_reverb_levels_12(*(int *)(param_1 + 0xc),param_2,param_3);
    DAT_2115922c = DAT_2115922c + -1;
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b200  _AIL_stream_low_pass_cut_off@4  size=174 ===== */

float10 _AIL_stream_low_pass_cut_off_4(int param_1)

{
  int iVar1;
  float10 fVar2;
  
                    /* 0x1b200  314  _AIL_stream_low_pass_cut_off@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_low_pass_cut_off(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 == 0) {
    fVar2 = (float10)1.0;
  }
  else {
    fVar2 = _AIL_sample_low_pass_cut_off_4(*(int *)(param_1 + 0xc));
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0((float)fVar2);
    fVar2 = (float10)(float)fVar2;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar2;
}



/* ===== 2111b2b0  _AIL_set_stream_playback_rate@8  size=112 ===== */

void _AIL_set_stream_playback_rate_8(int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1b2b0  286  _AIL_set_stream_playback_rate@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_playback_rate(0x%lX, %ld)\r\n",param_1,param_2);
    }
  }
  if (param_1 != 0) {
    _AIL_set_sample_playback_rate_8(*(int *)(param_1 + 0xc),param_2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b320  _AIL_stream_playback_rate@4  size=161 ===== */

undefined4 _AIL_stream_playback_rate_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1b320  316  _AIL_stream_playback_rate@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_playback_rate(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = _AIL_sample_playback_rate_4(*(int *)(param_1 + 0xc));
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111b3d0  _AIL_stream_loop_count@4  size=179 ===== */

undefined4 _AIL_stream_loop_count_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1b3d0  313  _AIL_stream_loop_count@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_loop_count(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0xc4) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xbc);
  }
  else {
    uVar2 = _AIL_sample_loop_count_4(*(int *)(param_1 + 0xc));
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111b490  _AIL_set_stream_loop_block@12  size=114 ===== */

void _AIL_set_stream_loop_block_12(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x1b490  282  _AIL_set_stream_loop_block@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_loop_block(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3);
    }
  }
  FUN_21111710(param_2);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b510  _AIL_set_stream_loop_count@8  size=140 ===== */

void _AIL_set_stream_loop_count_8(int param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x1b510  283  _AIL_set_stream_loop_count@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_loop_count(0x%lX, %ld)\r\n",param_1,param_2);
    }
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc4) != 0) {
      _AIL_set_sample_loop_count_8(*(int *)(param_1 + 0xc),param_2);
      DAT_2115922c = DAT_2115922c + -1;
      return;
    }
    *(undefined4 *)(param_1 + 0xbc) = param_2;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b5a0  _AIL_stream_status@4  size=197 ===== */

undefined4 _AIL_stream_status_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1b5a0  319  _AIL_stream_status@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_status(0x%lX)\r\n",param_1);
    }
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc0) != 0)) {
    uVar2 = 0xffffffff;
  }
  else if ((*(int *)(param_1 + 0xdc) == 1) && (*(int *)(param_1 + 0xb0) == 0)) {
    uVar2 = 4;
  }
  else {
    uVar2 = _AIL_sample_status_4(*(int *)(param_1 + 0xc));
  }
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111b670  _AIL_set_stream_position@8  size=179 ===== */

void _AIL_set_stream_position_8(undefined4 param_1,uint param_2)

{
  int iVar1;
  
                    /* 0x1b670  287  _AIL_set_stream_position@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_stream_position(0x%lX, %ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_211112e0(param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b730  _AIL_stream_position@4  size=148 ===== */

int _AIL_stream_position_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x1b730  317  _AIL_stream_position@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_position(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = FUN_211114e0();
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 2111b7d0  _AIL_stream_info@20  size=202 ===== */

void _AIL_stream_info_20(int param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4,
                        int *param_5)

{
  int iVar1;
  
                    /* 0x1b7d0  312  _AIL_stream_info@20 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_info(0x%lX, 0x%lX, 0x%lX, 0x%lX, 0x%lX)\r\n",param_1,
               param_2,param_3,param_4,param_5);
    }
  }
  if (param_1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x88);
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = -(uint)(*(int *)(param_1 + 4) != 0) & 0x10 | *(uint *)(param_1 + 0x8c);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_1 + 0x94);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = ((uint)(*(int *)(param_1 + 0xc4) == 0) * 2 + 1) * *(int *)(param_1 + 100);
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111b8a0  _AIL_register_stream_callback@8  size=277 ===== */

undefined4 _AIL_register_stream_callback_8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
                    /* 0x1b8a0  180  _AIL_register_stream_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_register_stream_callback(0x%lX, 0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = 0xffffffff;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xe0);
    if (*(int *)(param_1 + 0xc4) != 0) {
      if (param_2 == 0) {
        iVar1 = *(int *)(param_1 + 0xc);
        puVar3 = (undefined1 *)0x0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xc);
        puVar3 = &LAB_211117b0;
      }
      _AIL_register_EOS_callback_8(iVar1,puVar3);
    }
    *(int *)(param_1 + 0xe0) = param_2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111b9c0  _AIL_auto_service_stream@8  size=190 ===== */

void _AIL_auto_service_stream_8(int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1b9c0  48  _AIL_auto_service_stream@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_auto_service_stream(0x%lX, %ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x108) = -(uint)(param_2 != 0) & 2;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111ba80  _AIL_set_stream_user_data@12  size=116 ===== */

void _AIL_set_stream_user_data_12(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x1ba80  290  _AIL_set_stream_user_data@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_stream_user_data(0x%lX,%ld,%ld)\r\n",param_1,param_2,param_3);
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xe4 + param_2 * 4) = param_3;
  }
  return;
}



/* ===== 2111bb00  _AIL_stream_user_data@8  size=163 ===== */

undefined4 _AIL_stream_user_data_8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1bb00  320  _AIL_stream_user_data@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_user_data(0x%lX,%lu)\r\n",param_1,param_2);
    }
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xe4 + param_2 * 4);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111bbb0  _AIL_DLS_open@28  size=268 ===== */

undefined4 *
_AIL_DLS_open_28(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
                    /* 0x1bbb0  30  _AIL_DLS_open@28 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_DLS_open(0x%lX,0x%lX,%s,0x%lX,%lu,%lu,%lu)\r\n",param_1,param_2,
             param_3,param_4,param_5,param_6,param_7);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  puVar2 = FUN_2110f530(param_1,param_2,param_5,param_6,param_7);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(puVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar2;
}



/* ===== 2111bcc0  _AIL_DLS_close@8  size=179 ===== */

void _AIL_DLS_close_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x1bcc0  24  _AIL_DLS_close@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_DLS_close(0x%lX,%ld)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2110f860(param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111bd80  _AIL_DLS_load_file@12  size=308 ===== */

uint * _AIL_DLS_load_file_12(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  uVar1 = param_3;
                    /* 0x1bd80  28  _AIL_DLS_load_file@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) &&
     ((((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)) &&
      (iVar2 = FUN_21112290(), iVar2 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_DLS_load_file(0x%lX,%s,%lu)\r\n",param_1,param_2,uVar1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = (**(code **)(param_1 + 0x14))
                      (*(undefined4 *)(param_1 + 0x30),uVar1 | 1,&param_3,param_2);
    if (iVar2 == 0) {
      puVar3 = (uint *)_AIL_mem_alloc_lock_4(8);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        *puVar3 = param_3;
        puVar3[1] = *(uint *)(param_1 + 0x50);
        *(uint **)(param_1 + 0x50) = puVar3;
        goto LAB_2111be39;
      }
    }
    else {
      _AIL_set_error_4("Unable to load DLS memory.");
    }
  }
  puVar3 = (uint *)0x0;
LAB_2111be39:
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(puVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar3;
}



/* ===== 2111bec0  _AIL_DLS_load_memory@12  size=240 ===== */

uint * _AIL_DLS_load_memory_12(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  
                    /* 0x1bec0  29  _AIL_DLS_load_memory@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_DLS_load_memory(0x%lX,0x%lX,%lu)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  puVar2 = FUN_2110f9d0(param_2,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(puVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar2;
}



/* ===== 2111bfb0  _AIL_DLS_unload@8  size=180 ===== */

void _AIL_DLS_unload_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x1bfb0  32  _AIL_DLS_unload@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_DLS_unload(0x%lX,0x%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2110fb90();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c070  _AIL_DLS_compact@4  size=179 ===== */

void _AIL_DLS_compact_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x1c070  25  _AIL_DLS_compact@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_DLS_compact(0x%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2110fd80();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c130  _AIL_DLS_set_reverb_levels@12  size=215 ===== */

void _AIL_DLS_set_reverb_levels_12(int param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x1c130  31  _AIL_DLS_set_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_DLS_set_reverb_levels(0x%lX, %f, %f)\r\n",param_1,(double)param_2,
             (double)param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0x54) == 0)) {
    _AIL_set_sample_reverb_levels_12(*(undefined4 *)(param_1 + 0x44),param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c210  _AIL_DLS_get_reverb_levels@12  size=201 ===== */

void _AIL_DLS_get_reverb_levels_12(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1c210  27  _AIL_DLS_get_reverb_levels@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_DLS_get_reverb_levels(0x%lX, 0x%lX, 0x%lX)\r\n",param_1,param_2,
             param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0x54) == 0)) {
    _AIL_sample_reverb_levels_12(*(int *)(param_1 + 0x44),param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c2e0  _AIL_DLS_get_info@12  size=112 ===== */

void _AIL_DLS_get_info_12(undefined4 param_1,LPSTR param_2,uint *param_3)

{
  int iVar1;
  
                    /* 0x1c2e0  26  _AIL_DLS_get_info@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_DLS_get_info(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3);
    }
  }
  FUN_2110fde0(param_2,param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c350  _AIL_set_sequence_ms_position@8  size=180 ===== */

void _AIL_set_sequence_ms_position_8(int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1c350  278  _AIL_set_sequence_ms_position@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sequence_ms_position(0x%lX,0x%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_21125f00(param_1,param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c410  _AIL_sequence_ms_position@12  size=113 ===== */

void _AIL_sequence_ms_position_12(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
                    /* 0x1c410  210  _AIL_sequence_ms_position@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sequence_ms_position(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,
               param_3);
    }
  }
  FUN_21125dd0(param_1,param_2,param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c490  _AIL_sample_ms_position@12  size=111 ===== */

void _AIL_sample_ms_position_12(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1c490  199  _AIL_sample_ms_position@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_sample_ms_position(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3)
      ;
    }
  }
  FUN_2112ba70(param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c500  _AIL_set_sample_ms_position@8  size=179 ===== */

void _AIL_set_sample_ms_position_8(undefined4 param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1c500  268  _AIL_set_sample_ms_position@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_sample_ms_position(0x%lX,0x%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_2112bb70(param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c5c0  _AIL_stream_ms_position@12  size=111 ===== */

void _AIL_stream_ms_position_12(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1c5c0  315  _AIL_stream_ms_position@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_stream_ms_position(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3)
      ;
    }
  }
  FUN_211117d0(param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c630  _AIL_set_stream_ms_position@8  size=179 ===== */

void _AIL_set_stream_ms_position_8(undefined4 param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1c630  285  _AIL_set_stream_ms_position@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_stream_ms_position(0x%lX,0x%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  FUN_211118e0(param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c6f0  _AIL_quick_set_ms_position@8  size=226 ===== */

void _AIL_quick_set_ms_position_8(int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1c6f0  144  _AIL_quick_set_ms_position@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_quick_set_ms_position(0x%lX,0x%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    *(int *)(param_1 + 0x3c) = param_2;
    iVar1 = _AIL_quick_status_4(param_1);
    if (iVar1 == 3) {
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == 1) {
        _AIL_set_sequence_ms_position_8(*(int *)(param_1 + 0xc),param_2);
      }
      else if ((iVar1 == 2) || (iVar1 == 4)) {
        _AIL_set_sample_ms_position_8(*(undefined4 *)(param_1 + 0xc),param_2);
      }
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111c7e0  _AIL_quick_ms_position@4  size=221 ===== */

int _AIL_quick_ms_position_4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
                    /* 0x1c7e0  141  _AIL_quick_ms_position@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_ms_position(0x%lX)\r\n",iVar2);
    }
  }
  if (iVar2 != 0) {
    iVar1 = _AIL_quick_status_4(iVar2);
    if (iVar1 != 3) {
      iVar2 = *(int *)(iVar2 + 0x3c);
      goto LAB_2111c880;
    }
    iVar1 = *(int *)(iVar2 + 8);
    if (iVar1 == 1) {
      _AIL_sequence_ms_position_12(*(int *)(iVar2 + 0xc),(int *)0x0,&param_1);
      iVar2 = param_1;
      goto LAB_2111c880;
    }
    if ((iVar1 == 2) || (iVar1 == 4)) {
      _AIL_sample_ms_position_12(*(undefined4 *)(iVar2 + 0xc),0,&param_1);
      iVar2 = param_1;
      goto LAB_2111c880;
    }
  }
  iVar2 = 0;
LAB_2111c880:
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar2;
}



/* ===== 2111c8c0  _AIL_quick_ms_length@4  size=148 ===== */

int _AIL_quick_ms_length_4(undefined4 param_1)

{
  int iVar1;
  
                    /* 0x1c8c0  140  _AIL_quick_ms_length@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_ms_length(0x%lX)\r\n",param_1);
    }
  }
  iVar1 = FUN_211052f0();
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 2111c960  _AIL_quick_type@4  size=171 ===== */

int _AIL_quick_type_4(int param_1)

{
  int iVar1;
  
                    /* 0x1c960  151  _AIL_quick_type@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_quick_type(0x%lX)\r\n",param_1);
    }
  }
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 1) && (*(int *)(param_1 + 0x30) != 0)) {
      iVar1 = 3;
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 2111ca10  _AIL_MIDI_to_XMI@20  size=184 ===== */

undefined4
_AIL_MIDI_to_XMI_20(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                   uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1ca10  36  _AIL_MIDI_to_XMI@20 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_MIDI_to_XMI(0x%lX,%lu,0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,
               param_3,param_4,param_5);
    }
  }
  uVar2 = FUN_2110f310(param_1,param_2,param_3,param_4,param_5);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111cad0  _AIL_compress_ADPCM@12  size=165 ===== */

undefined4 _AIL_compress_ADPCM_12(ushort *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1cad0  61  _AIL_compress_ADPCM@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_compress_ADPCM(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3);
    }
  }
  uVar2 = FUN_2110aae0(param_1,param_2,param_3);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111cb80  _AIL_decompress_ADPCM@12  size=164 ===== */

undefined4 _AIL_decompress_ADPCM_12(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1cb80  67  _AIL_decompress_ADPCM@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_decompress_ADPCM(0x%lX,0x%lX,0x%lX)\r\n",param_1,param_2,param_3);
    }
  }
  uVar2 = FUN_2110adf0(param_2,param_3);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111cc30  _AIL_WAV_info@8  size=158 ===== */

undefined4 _AIL_WAV_info_8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1cc30  39  _AIL_WAV_info@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_WAV_info(0x%lX,0x%lX)\r\n",param_1,param_2);
    }
  }
  uVar2 = FUN_21129010(param_2);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111ccd0  _AIL_file_type@8  size=158 ===== */

undefined4 _AIL_file_type_8(undefined4 param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  undefined3 extraout_var;
  
                    /* 0x1ccd0  92  _AIL_file_type@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_file_type(0x%lX,%lu)\r\n",param_1,param_2);
    }
  }
  cVar1 = FUN_21109600(param_2);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(CONCAT31(extraout_var,cVar1));
  }
  DAT_2115922c = DAT_2115922c + -1;
  return CONCAT31(extraout_var,cVar1);
}



/* ===== 2111cd70  _AIL_find_DLS@24  size=195 ===== */

undefined4
_AIL_find_DLS_24(int *param_1,void *param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1cd70  99  _AIL_find_DLS@24 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_find_DLS_in_XMI(0x%lX,%lu,0x%lX,0x%lX,0x%lX,0x%lX)\r\n",param_1,
               param_2,param_3,param_4,param_5,param_6);
    }
  }
  uVar2 = FUN_21109950(param_5,param_1,param_2,param_3,param_4);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111ce40  _AIL_extract_DLS@28  size=202 ===== */

undefined4
_AIL_extract_DLS_28(undefined4 param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,
                   undefined4 *param_5,undefined4 *param_6,undefined *param_7)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1ce40  88  _AIL_extract_DLS@28 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_DLS_extract_image(0x%lX,0x%lu,0x%lX,0x%lX,0x%lX,0x%lX,0x%lX)\r\n",
               param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  uVar2 = FUN_211093b0(param_2,param_3,param_4,param_5,param_6,param_7);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111cf10  _AIL_primary_digital_driver@4  size=238 ===== */

int _AIL_primary_digital_driver_4(int param_1)

{
  int iVar1;
  
                    /* 0x1cf10  132  _AIL_primary_digital_driver@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_primary_digital_driver(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar1 = DAT_2115935c;
  if (param_1 != 0) {
    DAT_2115935c = param_1;
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(iVar1);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return iVar1;
}



/* ===== 2111d000  _AIL_enumerate_filters@12  size=164 ===== */

undefined4 _AIL_enumerate_filters_12(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1d000  87  _AIL_enumerate_filters@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_enumerate_filters(%lX,%lX,%lX)\r\n",param_1,param_2,param_3);
    }
  }
  uVar2 = FUN_21104580(param_1);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111d0b0  _AIL_open_filter@8  size=232 ===== */

undefined4 * _AIL_open_filter_8(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
                    /* 0x1d0b0  128  _AIL_open_filter@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_open_filter(%lX,%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  puVar2 = FUN_21104610(param_1,param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(puVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return puVar2;
}



/* ===== 2111d1a0  _AIL_close_filter@4  size=224 ===== */

void _AIL_close_filter_4(int param_1)

{
  int iVar1;
  int iVar2;
  
                    /* 0x1d1a0  58  _AIL_close_filter@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_close_filter(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x40));
    iVar1 = DAT_211591d8;
    if (DAT_211591d8 == param_1) {
      DAT_211591d8 = *(int *)(param_1 + 0x44);
    }
    else {
      do {
        iVar2 = iVar1;
        iVar1 = *(int *)(iVar2 + 0x44);
      } while (iVar1 != param_1);
      *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
    }
    _AIL_mem_free_lock_4(param_1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111d290  _AIL_enumerate_filter_attributes@12  size=172 ===== */

undefined4 _AIL_enumerate_filter_attributes_12(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1d290  85  _AIL_enumerate_filter_attributes@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_enumerate_filter_attributes(%lX,%lX,%lX)\r\n",param_1,param_2,
               param_3);
    }
  }
  uVar2 = RIB_enumerate_interface(param_1,(byte *)"MSS pipeline filter",1,param_2,param_3);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111d340  _AIL_enumerate_filter_sample_attributes@12  size=172 ===== */

undefined4 _AIL_enumerate_filter_sample_attributes_12(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1d340  86  _AIL_enumerate_filter_sample_attributes@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_enumerate_filter_sample_attributes(%lX,%lX,%lX)\r\n",param_1,
               param_2,param_3);
    }
  }
  uVar2 = RIB_enumerate_interface
                    (param_1,(byte *)"Pipeline filter sample services",1,param_2,param_3);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111d3f0  _AIL_filter_attribute@12  size=178 ===== */

void _AIL_filter_attribute_12(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *local_4;
  
                    /* 0x1d3f0  96  _AIL_filter_attribute@12 */
  puVar1 = param_3;
  DAT_2115922c = DAT_2115922c + 1;
  local_4 = (code *)0x0;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_filter_attribute(%lX,%s,%lX)\r\n",param_1,param_2,puVar1);
    }
  }
  *puVar1 = 0xffffffff;
  RIB_request_interface_entry(param_1,"MSS pipeline filter",0,"PROVIDER_query_attribute",&local_4);
  iVar2 = RIB_request_interface_entry(param_1,"MSS pipeline filter",1,param_2,&param_3);
  if (iVar2 == 0) {
    uVar3 = (*local_4)(param_3);
    *puVar1 = uVar3;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111d4b0  _AIL_filter_sample_attribute@12  size=223 ===== */

void _AIL_filter_sample_attribute_12(int param_1,char *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  code *local_4;
  
                    /* 0x1d4b0  97  _AIL_filter_sample_attribute@12 */
  puVar1 = param_3;
  DAT_2115922c = DAT_2115922c + 1;
  local_4 = (code *)0x0;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar3 = FUN_21112290();
    if (iVar3 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_filter_sample_attribute(%lX,%s,%lX)\r\n",param_1,param_2,puVar1);
    }
  }
  *puVar1 = 0xffffffff;
  if (param_1 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x1dc);
    RIB_request_interface_entry
              (uVar4,"Pipeline filter sample services",0,"FLTSMP_sample_attribute",&local_4);
    pcVar2 = local_4;
    if (local_4 != (code *)0x0) {
      iVar3 = RIB_request_interface_entry
                        (uVar4,"Pipeline filter sample services",1,param_2,&param_2);
      if (iVar3 == 0) {
        uVar4 = (*pcVar2)(*(undefined4 *)(param_1 + 0x1e4),param_2);
        *puVar1 = uVar4;
      }
    }
    DAT_2115922c = DAT_2115922c + -1;
    return;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111d590  _AIL_filter_stream_attribute@12  size=116 ===== */

void _AIL_filter_stream_attribute_12(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1d590  98  _AIL_filter_stream_attribute@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_filter_stream_attribute(%lX,%s,%lX)\r\n",param_1,param_2,param_3);
    }
  }
  _AIL_filter_sample_attribute_12(*(int *)(param_1 + 0xc),param_2,param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111d610  _AIL_filter_DLS_attribute@12  size=116 ===== */

void _AIL_filter_DLS_attribute_12(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  
                    /* 0x1d610  94  _AIL_filter_DLS_attribute@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_filter_DLS_attribute(%lX,%s,%lX)\r\n",param_1,param_2,param_3);
    }
  }
  _AIL_filter_sample_attribute_12(*(int *)(param_1 + 0x44),param_2,param_3);
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111d690  _AIL_set_filter_preference@12  size=253 ===== */

void _AIL_set_filter_preference_12(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  code *local_4;
  
                    /* 0x1d690  255  _AIL_set_filter_preference@12 */
  uVar1 = param_3;
  DAT_2115922c = DAT_2115922c + 1;
  local_4 = (code *)0x0;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar3 = FUN_21112290(), iVar3 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_filter_preference(%lX,%s,%lX)\r\n",param_1,param_2,uVar1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  RIB_request_interface_entry
            (param_1,"MSS pipeline filter",0,"FLT_set_provider_preference",&local_4);
  pcVar2 = local_4;
  if ((local_4 != (code *)0x0) &&
     (iVar3 = RIB_request_interface_entry(param_1,"MSS pipeline filter",2,param_2,&param_3),
     iVar3 == 0)) {
    (*pcVar2)(param_3,uVar1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111d790  _AIL_set_filter_sample_preference@12  size=275 ===== */

void _AIL_set_filter_sample_preference_12(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  code *local_4;
  
                    /* 0x1d790  256  _AIL_set_filter_sample_preference@12 */
  uVar2 = param_3;
  DAT_2115922c = DAT_2115922c + 1;
  local_4 = (code *)0x0;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar4 = FUN_21112290(), iVar4 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_filter_sample_preference(%lX,%s,%lX)\r\n",param_1,param_2,uVar2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1dc);
    RIB_request_interface_entry
              (uVar1,"Pipeline filter sample services",0,"FLTSMP_set_sample_preference",&local_4);
    pcVar3 = local_4;
    if ((local_4 != (code *)0x0) &&
       (iVar4 = RIB_request_interface_entry
                          (uVar1,"Pipeline filter sample services",2,param_2,&param_2), iVar4 == 0))
    {
      (*pcVar3)(*(undefined4 *)(param_1 + 0x1e4),param_2,uVar2);
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111d8b0  _AIL_set_filter_stream_preference@12  size=190 ===== */

void _AIL_set_filter_stream_preference_12(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x1d8b0  257  _AIL_set_filter_stream_preference@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_filter_stream_preference(%lX,%s,%lX)\r\n",param_1,param_2,param_3
            );
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  _AIL_set_filter_sample_preference_12(*(int *)(param_1 + 0xc),param_2,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111d970  _AIL_set_filter_DLS_preference@12  size=190 ===== */

void _AIL_set_filter_DLS_preference_12(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x1d970  254  _AIL_set_filter_DLS_preference@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_filter_DLS_preference(%lX,%s,%lX)\r\n",param_1,param_2,param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  _AIL_set_filter_sample_preference_12(*(int *)(param_1 + 0x44),param_2,param_3);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111da30  _AIL_enumerate_3D_providers@12  size=164 ===== */

undefined4 _AIL_enumerate_3D_providers_12(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1da30  83  _AIL_enumerate_3D_providers@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_enumerate_3D_providers(%lX,%lX,%lX)\r\n",param_1,param_2,param_3);
    }
  }
  uVar2 = FUN_211038c0(param_1);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111dae0  _AIL_open_3D_provider@4  size=229 ===== */

undefined4 _AIL_open_3D_provider_4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1dae0  125  _AIL_open_3D_provider@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_open_3D_provider(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_21103950();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111dbd0  _AIL_close_3D_provider@4  size=226 ===== */

void _AIL_close_3D_provider_4(int param_1)

{
  int iVar1;
  
                    /* 0x1dbd0  55  _AIL_close_3D_provider@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_close_3D_provider(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x14))(0);
      _AIL_mem_free_lock_4(iVar1);
      *(undefined4 *)(param_1 * 600 + 0x238 + DAT_2115682c) = 0;
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111dcc0  _AIL_enumerate_3D_provider_attributes@12  size=172 ===== */

undefined4 _AIL_enumerate_3D_provider_attributes_12(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1dcc0  82  _AIL_enumerate_3D_provider_attributes@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_enumerate_3D_provider_attributes(%lX,%lX,%lX)\r\n",param_1,param_2,
               param_3);
    }
  }
  uVar2 = RIB_enumerate_interface(param_1,(byte *)"MSS 3D audio services",1,param_2,param_3);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111dd70  _AIL_enumerate_3D_sample_attributes@12  size=172 ===== */

undefined4 _AIL_enumerate_3D_sample_attributes_12(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1dd70  84  _AIL_enumerate_3D_sample_attributes@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_enumerate_3D_sample_attributes(%lX,%lX,%lX)\r\n",param_1,param_2,
               param_3);
    }
  }
  uVar2 = RIB_enumerate_interface(param_1,(byte *)"MSS 3D sample services",1,param_2,param_3);
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111de20  _AIL_3D_provider_attribute@12  size=175 ===== */

void _AIL_3D_provider_attribute_12(undefined4 param_1,undefined *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = param_3;
  puVar1 = param_2;
                    /* 0x1de20  5  _AIL_3D_provider_attribute@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar3 = FUN_21112290();
    if (iVar3 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_provider_attribute(%lX,%s,%lX)\r\n",param_1,puVar1,puVar2);
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xffffffff;
    iVar3 = RIB_request_interface_entry(param_1,"MSS 3D audio services",1,puVar1,&param_3);
    if (iVar3 == 0) {
      iVar3 = RIB_request_interface_entry
                        (param_1,"MSS 3D audio services",0,"PROVIDER_query_attribute",&param_2);
      if (iVar3 == 0) {
        uVar4 = (*(code *)param_2)(param_3);
        *puVar2 = uVar4;
      }
    }
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111ded0  _AIL_3D_sample_attribute@12  size=178 ===== */

void _AIL_3D_sample_attribute_12(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = param_3;
                    /* 0x1ded0  8  _AIL_3D_sample_attribute@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_attribute(%lX,%s,%lX)\r\n",param_1,param_2,puVar1);
    }
  }
  *puVar1 = 0xffffffff;
  iVar2 = param_1[1];
  iVar3 = RIB_request_interface_entry(iVar2,"MSS 3D sample services",1,param_2,&param_3);
  if (iVar3 == 0) {
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 * 600 + 0x238 + DAT_2115682c);
    }
    uVar4 = (**(code **)(iVar3 + 0xa0))(*param_1,param_3);
    *puVar1 = uVar4;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111df90  _AIL_set_3D_provider_preference@12  size=238 ===== */

void _AIL_set_3D_provider_preference_12(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = param_3;
  puVar1 = param_2;
                    /* 0x1df90  222  _AIL_set_3D_provider_preference@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar3 = FUN_21112290(), iVar3 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_provider_preference(%lX,%s,%lX)\r\n",param_1,puVar1,uVar2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar3 = RIB_request_interface_entry(param_1,"MSS 3D audio services",2,puVar1,&param_3);
  if ((iVar3 == 0) &&
     (iVar3 = RIB_request_interface_entry
                        (param_1,"MSS 3D audio services",0,"M3D_set_provider_preference",&param_2),
     iVar3 == 0)) {
    (*(code *)param_2)(param_3,uVar2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111e080  _AIL_set_3D_sample_preference@12  size=243 ===== */

void _AIL_set_3D_sample_preference_12(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_3;
                    /* 0x1e080  237  _AIL_set_3D_sample_preference@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample(%lX,%s,%lX)\r\n",param_1,param_2,uVar1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  iVar2 = param_1[1];
  iVar3 = RIB_request_interface_entry(iVar2,"MSS 3D sample services",2,param_2,&param_3);
  if (iVar3 == 0) {
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 * 600 + 0x238 + DAT_2115682c);
    }
    (**(code **)(iVar3 + 0xa4))(*param_1,param_3,uVar1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111e180  _AIL_allocate_3D_sample_handle@4  size=229 ===== */

int * _AIL_allocate_3D_sample_handle_4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1e180  44  _AIL_allocate_3D_sample_handle@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_allocate_3D_sample_handle(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  piVar2 = FUN_21104290();
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(piVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return piVar2;
}



/* ===== 2111e270  _AIL_release_3D_sample_handle@4  size=217 ===== */

void _AIL_release_3D_sample_handle_4(undefined4 *param_1)

{
  int iVar1;
  
                    /* 0x1e270  184  _AIL_release_3D_sample_handle@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_release_3D_sample_handle(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x1c))(*param_1);
    _AIL_mem_free_lock_4((int)param_1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111e350  _AIL_start_3D_sample@4  size=211 ===== */

void _AIL_start_3D_sample_4(undefined4 *param_1)

{
  int iVar1;
  
                    /* 0x1e350  300  _AIL_start_3D_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_start_3D_sample(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x20))(*param_1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111e430  _AIL_stop_3D_sample@4  size=211 ===== */

void _AIL_stop_3D_sample_4(undefined4 *param_1)

{
  int iVar1;
  
                    /* 0x1e430  307  _AIL_stop_3D_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_stop_3D_sample(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x24))(*param_1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111e510  _AIL_resume_3D_sample@4  size=211 ===== */

void _AIL_resume_3D_sample_4(undefined4 *param_1)

{
  int iVar1;
  
                    /* 0x1e510  191  _AIL_resume_3D_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_resume_3D_sample(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x28))(*param_1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111e5f0  _AIL_end_3D_sample@4  size=211 ===== */

void _AIL_end_3D_sample_4(undefined4 *param_1)

{
  int iVar1;
  
                    /* 0x1e5f0  79  _AIL_end_3D_sample@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_end_3D_sample(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x2c))(*param_1);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111e6d0  _AIL_set_3D_sample_info@8  size=273 ===== */

undefined4 _AIL_set_3D_sample_info_8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1e6d0  230  _AIL_set_3D_sample_info@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) &&
     ((((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)) &&
      (iVar1 = FUN_21112290(), iVar1 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_info(%lX,%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else if ((param_1[1] == 0) ||
          (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 0x30))(*param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111e7f0  _AIL_set_3D_sample_file@8  size=231 ===== */

undefined4 _AIL_set_3D_sample_file_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1e7f0  229  _AIL_set_3D_sample_file@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_file(%lX,%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar2 = FUN_21104300(param_2);
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111e8e0  _AIL_set_3D_sample_volume@8  size=146 ===== */

void _AIL_set_3D_sample_volume_8(undefined4 *param_1,float param_2)

{
  int iVar1;
  
                    /* 0x1e8e0  238  _AIL_set_3D_sample_volume@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_volume(%lX,%f)\r\n",param_1,(double)param_2);
    }
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x34))(*param_1,param_2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111e980  _AIL_set_3D_sample_playback_rate@8  size=139 ===== */

void _AIL_set_3D_sample_playback_rate_8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x1e980  236  _AIL_set_3D_sample_playback_rate@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_playback_rate(%lX,%ld)\r\n",param_1,param_2);
    }
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x38))(*param_1,param_2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111ea10  _AIL_set_3D_sample_offset@8  size=216 ===== */

void _AIL_set_3D_sample_offset_8(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
                    /* 0x1ea10  235  _AIL_set_3D_sample_offset@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_offset(%lX,%lu)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x3c))(*param_1,param_2 & 0xfffffffe);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111eaf0  _AIL_set_3D_sample_loop_count@8  size=139 ===== */

void _AIL_set_3D_sample_loop_count_8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x1eaf0  232  _AIL_set_3D_sample_loop_count@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_loop_count(%lX,%lu)\r\n",param_1,param_2);
    }
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x40))(*param_1,param_2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111eb80  _AIL_set_3D_sample_loop_block@12  size=147 ===== */

void _AIL_set_3D_sample_loop_block_12(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x1eb80  231  _AIL_set_3D_sample_loop_block@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_loop_block(%lX,%ld,%ld)\r\n",param_1,param_2,param_3)
      ;
    }
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x44))(*param_1,param_2,param_3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111ec20  _AIL_set_3D_sample_obstruction@8  size=229 ===== */

void _AIL_set_3D_sample_obstruction_8(undefined4 *param_1,float param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x1ec20  233  _AIL_set_3D_sample_obstruction@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_obstruction(%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     ((iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 != 0 &&
      (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)))) {
    (*pcVar1)(*param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111ed10  _AIL_set_3D_sample_exclusion@8  size=229 ===== */

void _AIL_set_3D_sample_exclusion_8(undefined4 *param_1,float param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x1ed10  228  _AIL_set_3D_sample_exclusion@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_exclusion(%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     ((iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 != 0 &&
      (pcVar1 = *(code **)(iVar2 + 0xc0), pcVar1 != (code *)0x0)))) {
    (*pcVar1)(*param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111ee00  _AIL_set_3D_sample_occlusion@8  size=229 ===== */

void _AIL_set_3D_sample_occlusion_8(undefined4 *param_1,float param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x1ee00  234  _AIL_set_3D_sample_occlusion@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_occlusion(%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     ((iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 != 0 &&
      (pcVar1 = *(code **)(iVar2 + 0xbc), pcVar1 != (code *)0x0)))) {
    (*pcVar1)(*param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111eef0  _AIL_set_3D_sample_cone@16  size=255 ===== */

void _AIL_set_3D_sample_cone_16(undefined4 *param_1,float param_2,float param_3,float param_4)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x1eef0  225  _AIL_set_3D_sample_cone@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_cone(%lX,%f,%f,%f)\r\n",param_1,(double)param_2,
             (double)param_3,(double)param_4);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     ((iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 != 0 &&
      (pcVar1 = *(code **)(iVar2 + 0xc4), pcVar1 != (code *)0x0)))) {
    (*pcVar1)(*param_1,param_2,param_3,param_4);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111eff0  _AIL_set_3D_sample_effects_level@8  size=229 ===== */

void _AIL_set_3D_sample_effects_level_8(undefined4 *param_1,float param_2)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x1eff0  227  _AIL_set_3D_sample_effects_level@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_effects_level(%lX,%f)\r\n",param_1,(double)param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     ((iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 != 0 &&
      (pcVar1 = *(code **)(iVar2 + 200), pcVar1 != (code *)0x0)))) {
    (*pcVar1)(*param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111f0e0  _AIL_register_3D_EOS_callback@8  size=283 ===== */

undefined4 _AIL_register_3D_EOS_callback_8(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x1f0e0  170  _AIL_register_3D_EOS_callback@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) &&
     ((((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)) &&
      (iVar2 = FUN_21112290(), iVar2 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_register_3D_EOS_callback(%lX,%lX)\r\n",param_1,param_2);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  uVar3 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[1] == 0) || (iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 == 0)
       ) {
      uVar3 = 0;
    }
    else {
      pcVar1 = *(code **)(iVar2 + 0xe0);
      if (pcVar1 == (code *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*pcVar1)(param_1,*param_1,param_2);
      }
    }
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar3;
}



/* ===== 2111f200  _AIL_3D_sample_obstruction@4  size=238 ===== */

float10 _AIL_3D_sample_obstruction_4(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_8;
  
                    /* 0x1f200  15  _AIL_3D_sample_obstruction@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_obstruction(%lX)\r\n",param_1);
    }
  }
  if (param_1 == (undefined4 *)0x0) {
    fVar3 = (float10)0.0;
  }
  else if ((param_1[1] == 0) ||
          (iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    fVar3 = (float10)0.0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xcc);
    if (pcVar1 == (code *)0x0) {
      fVar3 = (float10)-1.0;
    }
    else {
      fVar3 = (float10)(*pcVar1)(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    local_8 = (undefined4)(longlong)ROUND(fVar3);
    FUN_21112010(local_8);
    fVar3 = (float10)(float)fVar3;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar3;
}



/* ===== 2111f2f0  _AIL_3D_sample_exclusion@4  size=238 ===== */

float10 _AIL_3D_sample_exclusion_4(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_8;
  
                    /* 0x1f2f0  12  _AIL_3D_sample_exclusion@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_exclusion(%lX)\r\n",param_1);
    }
  }
  if (param_1 == (undefined4 *)0x0) {
    fVar3 = (float10)0.0;
  }
  else if ((param_1[1] == 0) ||
          (iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    fVar3 = (float10)0.0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xd4);
    if (pcVar1 == (code *)0x0) {
      fVar3 = (float10)-1.0;
    }
    else {
      fVar3 = (float10)(*pcVar1)(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    local_8 = (undefined4)(longlong)ROUND(fVar3);
    FUN_21112010(local_8);
    fVar3 = (float10)(float)fVar3;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar3;
}



/* ===== 2111f3e0  _AIL_3D_sample_occlusion@4  size=238 ===== */

float10 _AIL_3D_sample_occlusion_4(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_8;
  
                    /* 0x1f3e0  16  _AIL_3D_sample_occlusion@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_occlusion(%lX)\r\n",param_1);
    }
  }
  if (param_1 == (undefined4 *)0x0) {
    fVar3 = (float10)0.0;
  }
  else if ((param_1[1] == 0) ||
          (iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    fVar3 = (float10)0.0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xd0);
    if (pcVar1 == (code *)0x0) {
      fVar3 = (float10)-1.0;
    }
    else {
      fVar3 = (float10)(*pcVar1)(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    local_8 = (undefined4)(longlong)ROUND(fVar3);
    FUN_21112010(local_8);
    fVar3 = (float10)(float)fVar3;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar3;
}



/* ===== 2111f4d0  _AIL_3D_sample_cone@16  size=209 ===== */

void _AIL_3D_sample_cone_16
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  
                    /* 0x1f4d0  9  _AIL_3D_sample_cone@16 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_3D_sample_cone(%lX,%lX,%lX,%lX)\r\n",param_1,param_2,param_3,param_4)
    ;
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) {
    pcVar1 = *(code **)(iVar2 + 0xd8);
    if (pcVar1 == (code *)0x0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0x43b40000;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0x43b40000;
      }
      DAT_2115922c = DAT_2115922c + -1;
      if (param_4 == (undefined4 *)0x0) {
        return;
      }
      *param_4 = 0x3f800000;
      return;
    }
    (*pcVar1)(*param_1,param_2,param_3,param_4);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111f5b0  _AIL_3D_sample_effects_level@4  size=238 ===== */

float10 _AIL_3D_sample_effects_level_4(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_8;
  
                    /* 0x1f5b0  11  _AIL_3D_sample_effects_level@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_effects_level(%lX)\r\n",param_1);
    }
  }
  if (param_1 == (undefined4 *)0x0) {
    fVar3 = (float10)0.0;
  }
  else if ((param_1[1] == 0) ||
          (iVar2 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    fVar3 = (float10)0.0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xdc);
    if (pcVar1 == (code *)0x0) {
      fVar3 = (float10)-1.0;
    }
    else {
      fVar3 = (float10)(*pcVar1)(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    local_8 = (undefined4)(longlong)ROUND(fVar3);
    FUN_21112010(local_8);
    fVar3 = (float10)(float)fVar3;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar3;
}



/* ===== 2111f6a0  _AIL_3D_sample_status@4  size=187 ===== */

undefined4 _AIL_3D_sample_status_4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1f6a0  19  _AIL_3D_sample_status@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_status(0x%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[1] == 0) || (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 == 0)
       ) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x48))(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111f760  _AIL_3D_sample_volume@4  size=209 ===== */

float10 _AIL_3D_sample_volume_4(undefined4 *param_1)

{
  int iVar1;
  float10 fVar2;
  
                    /* 0x1f760  20  _AIL_3D_sample_volume@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_volume(%lX)\r\n",param_1);
    }
  }
  if (param_1 == (undefined4 *)0x0) {
    fVar2 = (float10)0.0;
  }
  else if ((param_1[1] == 0) ||
          (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 == 0)) {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)(**(code **)(iVar1 + 0x4c))(*param_1);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21111fc0((float)fVar2);
    fVar2 = (float10)(float)fVar2;
  }
  DAT_2115922c = DAT_2115922c + -1;
  return fVar2;
}



/* ===== 2111f840  _AIL_3D_sample_playback_rate@4  size=187 ===== */

undefined4 _AIL_3D_sample_playback_rate_4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1f840  18  _AIL_3D_sample_playback_rate@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_playback_rate(%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[1] == 0) || (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 == 0)
       ) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x50))(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111f900  _AIL_3D_sample_offset@4  size=187 ===== */

undefined4 _AIL_3D_sample_offset_4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1f900  17  _AIL_3D_sample_offset@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_offset(%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[1] == 0) || (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 == 0)
       ) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x54))(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111f9c0  _AIL_3D_sample_length@4  size=187 ===== */

undefined4 _AIL_3D_sample_length_4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1f9c0  13  _AIL_3D_sample_length@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_length(%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[1] == 0) || (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 == 0)
       ) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x58))(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111fa80  _AIL_3D_sample_loop_count@4  size=187 ===== */

undefined4 _AIL_3D_sample_loop_count_4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1fa80  14  _AIL_3D_sample_loop_count@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_loop_count(%lX)\r\n",param_1);
    }
  }
  uVar2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[1] == 0) || (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 == 0)
       ) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x5c))(*param_1);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111fb40  _AIL_set_3D_sample_distances@12  size=281 ===== */

void _AIL_set_3D_sample_distances_12(int param_1,float param_2,float param_3)

{
  int iVar1;
  
                    /* 0x1fb40  226  _AIL_set_3D_sample_distances@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar1 = FUN_21112290(), iVar1 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_sample_distances(%lX,%f,%f)\r\n",param_1,(double)param_2,
             (double)param_3);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 4) * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x60))();
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111fc60  _AIL_3D_sample_distances@12  size=147 ===== */

void _AIL_3D_sample_distances_12(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x1fc60  10  _AIL_3D_sample_distances@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_sample_distances(%lX,%lX,%lX)\r\n",param_1,param_2,param_3);
    }
  }
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) &&
     (iVar1 = *(int *)(param_1[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    (**(code **)(iVar1 + 100))(*param_1,param_2,param_3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return;
}



/* ===== 2111fd00  _AIL_set_3D_user_data@12  size=156 ===== */

void _AIL_set_3D_user_data_12(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
                    /* 0x1fd00  240  _AIL_set_3D_user_data@12 */
  DAT_2115922c = DAT_2115922c + 1;
  if (((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
     && (iVar2 = FUN_21112290(), iVar2 != 0)) {
    _fprintf(DAT_2115c0fc,"AIL_set_3D_user_data(%lX,%ld,%lX)\r\n",param_1,param_2,param_3);
  }
  sVar1 = DAT_2115922c;
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (DAT_2115922c = DAT_2115922c + -1,
     *(int *)(*(int *)(param_1 + 4) * 600 + 0x238 + DAT_2115682c) != 0)) {
    *(undefined4 *)(param_1 + 8 + param_2 * 4) = param_3;
    return;
  }
  DAT_2115922c = sVar1 + -1;
  return;
}



/* ===== 2111fda0  _AIL_3D_user_data@8  size=190 ===== */

undefined4 _AIL_3D_user_data_8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1fda0  22  _AIL_3D_user_data@8 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar1 = FUN_21112290();
    if (iVar1 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_user_data(%lX,%ld)\r\n",param_1,param_2);
    }
  }
  uVar2 = 0;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 4) == 0) ||
       (*(int *)(*(int *)(param_1 + 4) * 600 + 0x238 + DAT_2115682c) == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 8 + param_2 * 4);
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112050(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111fe60  _AIL_active_3D_sample_count@4  size=258 ===== */

undefined4 _AIL_active_3D_sample_count_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1fe60  41  _AIL_active_3D_sample_count@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) &&
     ((((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)) &&
      (iVar1 = FUN_21112290(), iVar1 != 0)))) {
    _fprintf(DAT_2115c0fc,"AIL_active_3D_sample_count(%lX)\r\n",param_1);
  }
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 0x68))();
  }
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar2);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar2;
}



/* ===== 2111ff70  _AIL_3D_room_type@4  size=191 ===== */

undefined4 _AIL_3D_room_type_4(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x1ff70  7  _AIL_3D_room_type@4 */
  DAT_2115922c = DAT_2115922c + 1;
  if ((DAT_21159224 != 0) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0))))
  {
    iVar2 = FUN_21112290();
    if (iVar2 != 0) {
      _fprintf(DAT_2115c0fc,"AIL_3D_room_type(%lX)\r\n",param_1);
    }
  }
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 * 600 + 0x238 + DAT_2115682c), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0xa8);
    if (pcVar1 == (code *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (*pcVar1)();
    }
  }
  if (((DAT_21159224 != 0) && ((DAT_2115922c == 1 || (DAT_21159228 != 0)))) && (DAT_211591b0 == 0))
  {
    FUN_21112010(uVar3);
  }
  DAT_2115922c = DAT_2115922c + -1;
  return uVar3;
}



