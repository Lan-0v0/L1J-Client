/* ===== 6e0010  FUN_006e0010  size=204 ===== */

undefined4 FUN_006e0010(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  if (param_2 != param_3) {
    cVar1 = *param_2;
    if ((cVar1 == '\0') && (param_2[1] == 'x')) {
      uVar3 = FUN_006e00e0(param_1,param_2 + 2,param_3,param_4);
      return uVar3;
    }
    if (cVar1 == '\0') {
      uVar4 = (ulonglong)CONCAT14(param_2[1],(uint)*(byte *)((byte)param_2[1] + 0x4c + param_1));
    }
    else {
      uVar4 = FUN_006dc3b0(cVar1,param_2[1]);
    }
    uVar3 = (undefined4)(uVar4 >> 0x20);
    if ((int)uVar4 != 0x19) {
      *param_4 = param_2;
      return 0;
    }
    while (pcVar2 = param_2 + 2, pcVar2 != param_3) {
      if (*pcVar2 == '\0') {
        uVar5 = CONCAT44(uVar3,(uint)*(byte *)((byte)param_2[3] + 0x4c + param_1));
      }
      else {
        uVar5 = FUN_006dc3b0(*pcVar2,CONCAT31((int3)((uint)uVar3 >> 8),param_2[3]));
      }
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0x12) {
        *param_4 = param_2 + 4;
        return 10;
      }
      param_2 = pcVar2;
      if ((int)uVar5 != 0x19) {
        *param_4 = pcVar2;
        return 0;
      }
    }
  }
  return 0xffffffff;
}



/* ===== 6e00e0  FUN_006e00e0  size=175 ===== */

undefined4 FUN_006e00e0(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_2 != param_3) {
    if (*param_2 == '\0') {
      uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    }
    else {
      uVar2 = FUN_006dc3b0(*param_2,param_2[1]);
    }
    if (((int)uVar2 < 0x18) || (0x19 < (int)uVar2)) {
      *param_4 = param_2;
      return 0;
    }
    while (pcVar1 = param_2 + 2, pcVar1 != param_3) {
      if (*pcVar1 == '\0') {
        uVar2 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
      }
      else {
        uVar2 = FUN_006dc3b0(*pcVar1,param_2[3]);
      }
      if (uVar2 == 0x12) {
        *param_4 = param_2 + 4;
        return 10;
      }
      if (((int)uVar2 < 0x18) || (param_2 = pcVar1, 0x19 < (int)uVar2)) {
        *param_4 = pcVar1;
        return 0;
      }
    }
  }
  return 0xffffffff;
}



/* ===== 6e0190  FUN_006e0190  size=102 ===== */

undefined4 FUN_006e0190(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  if (*param_2 == 0) {
    uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar1 = FUN_006dc3b0(*param_2,param_2[1]);
  }
  iVar2 = uVar1 - 5;
  switch(uVar1) {
  case 5:
switchD_006e03ee_caseD_5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
LAB_006e0350:
    *param_4 = param_2;
    return 0;
  case 6:
switchD_006e03ee_caseD_6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
  default:
switchD_006e03ee_caseD_8:
    *param_4 = param_2;
    return 0;
  case 7:
switchD_006e03ee_caseD_7:
    pbVar5 = param_2;
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0xf:
    uVar3 = FUN_006e07b0(param_1,param_2 + 2,param_3,param_4);
    return uVar3;
  case 0x10:
    pbVar5 = param_2 + 2;
    if (pbVar5 == param_3) {
      return 0xffffffff;
    }
    if (*pbVar5 == 0) {
      uVar1 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
    }
    else {
      uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar2 >> 8),*pbVar5),param_2[3]);
    }
    if (uVar1 == 0x14) {
      uVar3 = FUN_006e0b90(param_1,param_2 + 4,param_3,param_4);
      return uVar3;
    }
    if (uVar1 == 0x1b) {
      uVar3 = FUN_006e0670(param_1,param_2 + 4,param_3,param_4);
      return uVar3;
    }
    break;
  case 0x11:
    uVar3 = FUN_006e0be0(param_1,param_2 + 2,param_3,param_4);
    return uVar3;
  case 0x1d:
    iVar2 = (uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e038)[*param_2] * 8;
    if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (param_2[1] & 0x1f)) == 0) {
      *param_4 = param_2;
      return 0;
    }
  case 0x16:
  case 0x18:
    bVar6 = false;
    do {
      pbVar4 = param_2 + 2;
      if (pbVar4 == param_3) {
        return 0xffffffff;
      }
      if (*pbVar4 == 0) {
        uVar1 = (uint)*(byte *)(pbVar4[1] + 0x4c + param_1);
      }
      else {
        uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar2 >> 8),*pbVar4),pbVar4[1]);
      }
      iVar2 = uVar1 - 5;
      param_2 = pbVar4;
      pbVar5 = pbVar4;
      switch(uVar1) {
      case 5:
        bVar6 = SBORROW4((int)param_3 - (int)pbVar4,2);
        iVar2 = ((int)param_3 - (int)pbVar4) + -2;
LAB_006e034a:
        if (bVar6 != iVar2 < 0) {
          return 0xfffffffe;
        }
        goto LAB_006e0350;
      case 6:
        bVar6 = SBORROW4((int)param_3 - (int)pbVar4,3);
        iVar2 = ((int)param_3 - (int)pbVar4) + -3;
LAB_006e0362:
        if (bVar6 != iVar2 < 0) {
          return 0xfffffffe;
        }
        goto switchD_006e03ee_caseD_8;
      case 7:
        if ((int)param_3 - (int)pbVar4 < 4) {
          return 0xfffffffe;
        }
        *param_4 = pbVar4;
        return 0;
      default:
        goto switchD_006e0278_caseD_8;
      case 9:
      case 10:
      case 0x15:
        param_2 = pbVar4 + 2;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
        goto LAB_006e03be;
      case 0xb:
        goto switchD_006e0278_caseD_b;
      case 0x11:
        goto switchD_006e0278_caseD_11;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        break;
      case 0x17:
        if (bVar6) goto LAB_006e0350;
        param_2 = pbVar4 + 2;
        bVar6 = true;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
        if (*param_2 == 0) {
          uVar1 = (uint)*(byte *)(pbVar4[3] + 0x4c + param_1);
        }
        else {
          uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar2 >> 8),*param_2),pbVar4[3]);
        }
        iVar2 = uVar1 - 5;
        pbVar5 = param_2;
        switch(uVar1) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return 0xfffffffe;
          }
          *param_4 = param_2;
          return 0;
        case 6:
          bVar6 = SBORROW4((int)param_3 - (int)param_2,3);
          iVar2 = ((int)param_3 - (int)param_2) + -3;
          goto LAB_006e034a;
        case 7:
          bVar6 = SBORROW4((int)param_3 - (int)param_2,4);
          iVar2 = ((int)param_3 - (int)param_2) + -4;
          goto LAB_006e0362;
        default:
          goto switchD_006e0278_caseD_8;
        case 0x16:
        case 0x18:
          break;
        case 0x1d:
          iVar2 = (uint)(pbVar4[3] >> 5) + (uint)(byte)(&DAT_0072e038)[*param_2] * 8;
          if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (pbVar4[3] & 0x1f)) == 0)
          goto switchD_006e03ee_caseD_8;
        }
        break;
      case 0x1d:
        iVar2 = (uint)(pbVar4[1] >> 5) + (uint)(byte)(&DAT_0072e138)[*pbVar4] * 8;
        if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (pbVar4[1] & 0x1f)) == 0)
        goto switchD_006e0278_caseD_8;
      }
    } while( true );
  }
switchD_006e0278_caseD_8:
  *param_4 = pbVar5;
  return 0;
LAB_006e03be:
  if (*param_2 == 0) {
    uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar2 >> 8),*param_2),param_2[1]);
  }
  iVar2 = uVar1 - 5;
  pbVar4 = param_2;
  switch(uVar1) {
  case 5:
    goto switchD_006e03ee_caseD_5;
  case 6:
    goto switchD_006e03ee_caseD_6;
  case 7:
    goto switchD_006e03ee_caseD_7;
  default:
    goto switchD_006e03ee_caseD_8;
  case 9:
  case 10:
  case 0x15:
    param_2 = param_2 + 2;
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    break;
  case 0xb:
    goto switchD_006e0278_caseD_b;
  case 0x11:
    goto switchD_006e0278_caseD_11;
  case 0x1d:
    if ((*(uint *)(&DAT_0072db38 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e038)[*param_2] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) == 0) {
      *param_4 = param_2;
      return 0;
    }
  case 0x16:
  case 0x18:
    uVar3 = FUN_006e0e70(param_1,param_2 + 2,param_3,param_4);
    return uVar3;
  }
  goto LAB_006e03be;
switchD_006e0278_caseD_11:
  param_2 = pbVar4 + 2;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  if ((*param_2 == 0) && (pbVar4[3] == 0x3e)) {
    *param_4 = pbVar4 + 4;
    return 4;
  }
  goto switchD_006e03ee_caseD_8;
switchD_006e0278_caseD_b:
  *param_4 = param_2 + 2;
  return 2;
}



/* ===== 6e0670  FUN_006e0670  size=265 ===== */

undefined4 FUN_006e0670(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_2 != param_3) {
    if ((*param_2 != '\0') || (param_2[1] != '-')) {
switchD_006e06d9_caseD_0:
      *param_4 = param_2;
      return 0;
    }
    param_2 = param_2 + 2;
    if (param_2 != param_3) {
      iVar3 = (int)param_3 - (int)param_2;
      do {
        if (*param_2 == '\0') {
          uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
        }
        else {
          uVar1 = FUN_006dc3b0(*param_2,param_2[1]);
        }
        switch(uVar1) {
        case 0:
        case 1:
        case 8:
          goto switchD_006e06d9_caseD_0;
        case 5:
          if (iVar3 < 2) {
            return 0xfffffffe;
          }
        default:
          pcVar2 = param_2 + 2;
          iVar3 = iVar3 + -2;
          break;
        case 6:
          if (iVar3 < 3) {
            return 0xfffffffe;
          }
          pcVar2 = param_2 + 3;
          iVar3 = iVar3 + -3;
          break;
        case 7:
          if (iVar3 < 4) {
            return 0xfffffffe;
          }
          pcVar2 = param_2 + 4;
          iVar3 = iVar3 + -4;
          break;
        case 0x1b:
          pcVar2 = param_2 + 2;
          iVar3 = iVar3 + -2;
          if (pcVar2 == param_3) {
            return 0xffffffff;
          }
          if ((*pcVar2 == '\0') && (param_2[3] == '-')) {
            pcVar2 = param_2 + 4;
            if (pcVar2 == param_3) {
              return 0xffffffff;
            }
            if ((*pcVar2 == '\0') && (param_2[5] == '>')) {
              *param_4 = param_2 + 6;
              return 0xd;
            }
            *param_4 = pcVar2;
            return 0;
          }
        }
        param_2 = pcVar2;
        if (pcVar2 == param_3) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}



/* ===== 6e07b0  FUN_006e07b0  size=684 ===== */

byte * FUN_006e07b0(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar2 = param_3;
  pbVar1 = param_2;
  if (param_2 == param_3) {
    return (byte *)0xffffffff;
  }
  if (*param_2 == 0) {
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar3 = FUN_006dc3b0(*param_2,param_2[1]);
  }
  iVar4 = uVar3 - 5;
  pbVar5 = pbVar1;
  switch(uVar3) {
  case 5:
    if ((int)pbVar2 - (int)pbVar1 < 2) {
      return (byte *)0xfffffffe;
    }
    *param_4 = pbVar1;
    return (byte *)0x0;
  case 6:
    pbVar6 = pbVar1;
    if ((int)pbVar2 - (int)pbVar1 < 3) {
      return (byte *)0xfffffffe;
    }
switchD_006e08c6_caseD_8:
    *param_4 = pbVar6;
    return (byte *)0x0;
  case 7:
    if ((int)pbVar2 - (int)pbVar1 < 4) {
      return (byte *)0xfffffffe;
    }
    break;
  case 0x16:
  case 0x18:
switchD_006e0808_caseD_16:
    pbVar5 = pbVar1 + 2;
    if (pbVar5 == pbVar2) {
      return (byte *)0xffffffff;
    }
    do {
      if (*pbVar5 == 0) {
        uVar3 = (uint)*(byte *)(pbVar5[1] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar4 >> 8),*pbVar5),pbVar5[1]);
      }
      iVar4 = uVar3 - 5;
      pbVar6 = pbVar5;
      switch(uVar3) {
      case 5:
        if ((int)pbVar2 - (int)pbVar5 < 2) {
          return (byte *)0xfffffffe;
        }
        *param_4 = pbVar5;
        return (byte *)0x0;
      case 6:
        if ((int)pbVar2 - (int)pbVar5 < 3) {
          return (byte *)0xfffffffe;
        }
        *param_4 = pbVar5;
        return (byte *)0x0;
      case 7:
        if ((int)pbVar2 - (int)pbVar5 < 4) {
          return (byte *)0xfffffffe;
        }
        goto switchD_006e0808_caseD_8;
      default:
        goto switchD_006e08c6_caseD_8;
      case 9:
      case 10:
      case 0x15:
        iVar4 = FUN_006e0b00(param_1,pbVar1,pbVar5,&param_2);
        if (iVar4 == 0) goto switchD_006e08c6_caseD_8;
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == pbVar2) {
          return (byte *)0xffffffff;
        }
        iVar4 = (int)pbVar2 - (int)pbVar5;
        goto LAB_006e0983;
      case 0xf:
        iVar4 = FUN_006e0b00(param_1,pbVar1,pbVar5,&param_2);
        if (iVar4 == 0) goto switchD_006e0808_caseD_8;
        pbVar6 = pbVar5 + 2;
        if (pbVar6 == pbVar2) {
          return (byte *)0xffffffff;
        }
        if ((*pbVar6 != 0) || (pbVar5[3] != 0x3e)) goto switchD_006e08c6_caseD_8;
        goto LAB_006e0a4a;
      case 0x1d:
        iVar4 = (uint)(pbVar5[1] >> 5) + (uint)(byte)(&DAT_0072e138)[*pbVar5] * 8;
        if ((*(uint *)(&DAT_0072db38 + iVar4 * 4) & 1 << (pbVar5[1] & 0x1f)) == 0)
        goto switchD_006e0808_caseD_8;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == pbVar2) {
          return (byte *)0xffffffff;
        }
      }
    } while( true );
  case 0x1d:
    iVar4 = (uint)(pbVar1[1] >> 5) + (uint)(byte)(&DAT_0072e038)[*pbVar1] * 8;
    if ((*(uint *)(&DAT_0072db38 + iVar4 * 4) & 1 << (pbVar1[1] & 0x1f)) != 0)
    goto switchD_006e0808_caseD_16;
  }
switchD_006e0808_caseD_8:
  *param_4 = pbVar5;
  return (byte *)0x0;
LAB_006e0983:
  if (*pbVar5 == 0) {
    uVar3 = (uint)*(byte *)(pbVar5[1] + 0x4c + param_1);
  }
  else {
    uVar3 = FUN_006dc3b0(*pbVar5,pbVar5[1]);
  }
  switch(uVar3) {
  case 0:
  case 1:
  case 8:
    goto switchD_006e0808_caseD_8;
  case 5:
    if (iVar4 < 2) {
      return (byte *)0xfffffffe;
    }
  default:
    pbVar6 = pbVar5 + 2;
    iVar4 = iVar4 + -2;
    break;
  case 6:
    if (iVar4 < 3) {
      return (byte *)0xfffffffe;
    }
    pbVar6 = pbVar5 + 3;
    iVar4 = iVar4 + -3;
    break;
  case 7:
    if (iVar4 < 4) {
      return (byte *)0xfffffffe;
    }
    pbVar6 = pbVar5 + 4;
    iVar4 = iVar4 + -4;
    break;
  case 0xf:
    pbVar6 = pbVar5 + 2;
    iVar4 = iVar4 + -2;
    if (pbVar6 == pbVar2) {
      return (byte *)0xffffffff;
    }
    if ((*pbVar6 == 0) && (pbVar5[3] == 0x3e)) {
LAB_006e0a4a:
      *param_4 = pbVar6 + 2;
      return param_2;
    }
  }
  pbVar5 = pbVar6;
  if (pbVar6 == pbVar2) {
    return (byte *)0xffffffff;
  }
  goto LAB_006e0983;
}



/* ===== 6e0b00  FUN_006e0b00  size=140 ===== */

undefined4 FUN_006e0b00(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  
  bVar1 = false;
  *param_4 = 0xb;
  if ((param_3 - (int)param_2 == 6) && (*param_2 == '\0')) {
    if (param_2[1] == 'X') {
      bVar1 = true;
    }
    else if (param_2[1] != 'x') {
      return 1;
    }
    if (param_2[2] == '\0') {
      if (param_2[3] == 'M') {
        bVar1 = true;
      }
      else if (param_2[3] != 'm') {
        return 1;
      }
      if (param_2[4] == '\0') {
        if (param_2[5] == 'L') {
          return 0;
        }
        if (param_2[5] == 'l') {
          if (bVar1) {
            return 0;
          }
          *param_4 = 0xc;
        }
      }
    }
  }
  return 1;
}



/* ===== 6e0b90  FUN_006e0b90  size=73 ===== */

undefined4 FUN_006e0b90(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_3 - (int)param_2 < 0xc) {
    return 0xffffffff;
  }
  iVar1 = 0;
  while ((*param_2 == '\0' && (param_2[1] == (&DAT_0072f388)[iVar1]))) {
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 2;
    if (5 < iVar1) {
      *param_4 = param_2;
      return 8;
    }
  }
  *param_4 = param_2;
  return 0;
}



/* ===== 6e0be0  FUN_006e0be0  size=510 ===== */

undefined4 FUN_006e0be0(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != param_3) {
    if (*param_2 == 0) {
      uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
    }
    else {
      uVar1 = FUN_006dc3b0(*param_2,param_2[1]);
    }
    iVar2 = uVar1 - 5;
    switch(uVar1) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return 0xfffffffe;
      }
      *param_4 = param_2;
      return 0;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return 0xfffffffe;
      }
switchD_006e0ce2_caseD_8:
      *param_4 = param_2;
      return 0;
    case 7:
      if ((int)param_3 - (int)param_2 < 4) {
        return 0xfffffffe;
      }
    default:
switchD_006e0c30_caseD_8:
      *param_4 = param_2;
      return 0;
    case 0x1d:
      iVar2 = (uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e038)[*param_2] * 8;
      if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (param_2[1] & 0x1f)) == 0)
      goto switchD_006e0c30_caseD_8;
    case 0x16:
    case 0x18:
      param_2 = param_2 + 2;
      if (param_2 != param_3) {
        do {
          if (*param_2 == 0) {
            uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
          }
          else {
            uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar2 >> 8),*param_2),param_2[1]);
          }
          iVar2 = uVar1 - 5;
          switch(uVar1) {
          case 5:
            if ((int)param_3 - (int)param_2 < 2) {
              return 0xfffffffe;
            }
            *param_4 = param_2;
            return 0;
          case 6:
            if ((int)param_3 - (int)param_2 < 3) {
              return 0xfffffffe;
            }
            goto switchD_006e0ce2_caseD_8;
          case 7:
            if ((int)param_3 - (int)param_2 < 4) {
              return 0xfffffffe;
            }
            goto switchD_006e0c30_caseD_8;
          default:
            goto switchD_006e0ce2_caseD_8;
          case 9:
          case 10:
          case 0x15:
            param_2 = param_2 + 2;
            if (param_2 == param_3) {
              return 0xffffffff;
            }
            goto LAB_006e0d75;
          case 0xb:
            *param_4 = param_2 + 2;
            return 5;
          case 0x1d:
            iVar2 = (uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e138)[*param_2] * 8;
            if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (param_2[1] & 0x1f)) == 0)
            goto switchD_006e0c30_caseD_8;
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
            param_2 = param_2 + 2;
            if (param_2 == param_3) {
              return 0xffffffff;
            }
          }
        } while( true );
      }
    }
  }
  return 0xffffffff;
LAB_006e0d75:
  if (*param_2 == 0) {
    uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar2 >> 8),*param_2),param_2[1]);
  }
  iVar2 = uVar1 - 9;
  switch(uVar1) {
  case 9:
  case 10:
  case 0x15:
    param_2 = param_2 + 2;
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    break;
  case 0xb:
    *param_4 = param_2 + 2;
    return 5;
  default:
    goto switchD_006e0c30_caseD_8;
  }
  goto LAB_006e0d75;
}



/* ===== 6e0e70  FUN_006e0e70  size=1057 ===== */

int FUN_006e0e70(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  pbVar2 = param_3;
  bVar7 = false;
  do {
    if (param_2 == pbVar2) {
      return -1;
    }
    if (*param_2 == 0) {
      uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
    }
    else {
      uVar3 = FUN_006dc3b0(*param_2,param_2[1]);
    }
    pbVar6 = param_2;
    switch(uVar3) {
    case 5:
switchD_006e0ec4_caseD_5:
      if ((int)pbVar2 - (int)param_2 < 2) {
        return -2;
      }
      goto switchD_006e0f56_caseD_8;
    case 6:
switchD_006e0ec4_caseD_6:
      if (2 < (int)pbVar2 - (int)param_2) {
        *param_4 = param_2;
        return 0;
      }
      return -2;
    case 7:
switchD_006e0ec4_caseD_7:
      if (3 < (int)pbVar2 - (int)param_2) {
        *param_4 = param_2;
        return 0;
      }
      return -2;
    default:
      goto switchD_006e0ec4_caseD_8;
    case 9:
    case 10:
    case 0x15:
      while( true ) {
        param_2 = pbVar6 + 2;
        if (param_2 == pbVar2) {
          return -1;
        }
        if (*param_2 == 0) {
          uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
        }
        else {
          uVar3 = FUN_006dc3b0(*param_2,CONCAT31((int3)((uint)param_2 >> 8),pbVar6[3]));
        }
        if (uVar3 == 0xe) break;
        if (((int)uVar3 < 9) || ((pbVar6 = param_2, 10 < (int)uVar3 && (uVar3 != 0x15))))
        goto switchD_006e0ec4_caseD_8;
      }
    case 0xe:
      bVar7 = false;
      pbVar6 = param_2;
      do {
        param_2 = pbVar6 + 2;
        if (param_2 == pbVar2) {
          return -1;
        }
        if (*param_2 == 0) {
          uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
        }
        else {
          uVar3 = FUN_006dc3b0(*param_2,CONCAT31((int3)((uint)param_2 >> 8),pbVar6[3]));
        }
        if ((uVar3 == 0xc) || (uVar3 == 0xd)) {
switchD_006e107f_caseD_4:
          param_2 = param_2 + 2;
          do {
            if (param_2 == pbVar2) {
              return -1;
            }
            if (*param_2 == 0) {
              uVar4 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
            }
            else {
              uVar4 = FUN_006dc3b0(*param_2,param_2[1]);
            }
            if (uVar4 == uVar3) {
              pbVar6 = param_2 + 2;
              if (pbVar6 == pbVar2) {
                return -1;
              }
              if (*pbVar6 == 0) {
                uVar3 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
                param_2 = pbVar6;
              }
              else {
                pbVar1 = param_2 + 3;
                param_2 = pbVar6;
                uVar3 = FUN_006dc3b0(*pbVar6,CONCAT31((int3)((uint)pbVar6 >> 8),*pbVar1));
              }
              iVar5 = uVar3 - 9;
              pbVar6 = param_2;
              switch(uVar3) {
              case 9:
              case 10:
              case 0x15:
                goto switchD_006e1126_caseD_9;
              case 0xb:
                goto switchD_006e1126_caseD_b;
              default:
                goto switchD_006e0ec4_caseD_8;
              case 0x11:
                goto switchD_006e1126_caseD_11;
              }
            }
            switch(uVar4) {
            case 0:
            case 1:
            case 2:
            case 8:
              goto switchD_006e0f56_caseD_8;
            case 3:
              iVar5 = FUN_006dfde0(param_1,param_2 + 2,pbVar2,&param_2);
              if (iVar5 < 1) {
                if (iVar5 == 0) {
                  *param_4 = param_2;
                  return 0;
                }
                return iVar5;
              }
              break;
            default:
              goto switchD_006e107f_caseD_4;
            case 5:
              if ((int)pbVar2 - (int)param_2 < 2) {
                return -2;
              }
              goto switchD_006e107f_caseD_4;
            case 6:
              if ((int)pbVar2 - (int)param_2 < 3) {
                return -2;
              }
              param_2 = param_2 + 3;
              break;
            case 7:
              if ((int)pbVar2 - (int)param_2 < 4) {
                return -2;
              }
              param_2 = param_2 + 4;
            }
          } while( true );
        }
      } while ((8 < (int)uVar3) && ((pbVar6 = param_2, (int)uVar3 < 0xb || (uVar3 == 0x15))));
switchD_006e0f56_caseD_8:
      *param_4 = param_2;
      return 0;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      break;
    case 0x17:
      if (bVar7) goto switchD_006e0ec4_caseD_8;
      pbVar6 = param_2 + 2;
      bVar7 = true;
      if (pbVar6 == pbVar2) {
        return -1;
      }
      if (*pbVar6 == 0) {
        uVar3 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
        param_2 = pbVar6;
      }
      else {
        pbVar1 = param_2 + 3;
        param_2 = pbVar6;
        uVar3 = FUN_006dc3b0(CONCAT31((int3)(uVar3 - 5 >> 8),*pbVar6),
                             CONCAT31((int3)((uint)pbVar6 >> 8),*pbVar1));
      }
      switch(uVar3) {
      case 5:
        bVar7 = SBORROW4((int)pbVar2 - (int)param_2,2);
        iVar5 = ((int)pbVar2 - (int)param_2) + -2;
        goto LAB_006e11f4;
      case 6:
        if (2 < (int)pbVar2 - (int)param_2) {
          *param_4 = param_2;
          return 0;
        }
        return -2;
      case 7:
        bVar7 = SBORROW4((int)pbVar2 - (int)param_2,4);
        iVar5 = ((int)pbVar2 - (int)param_2) + -4;
LAB_006e11f4:
        if (bVar7 != iVar5 < 0) {
          return -2;
        }
        goto switchD_006e0ec4_caseD_8;
      default:
        goto switchD_006e0f56_caseD_8;
      case 0x16:
      case 0x18:
        break;
      case 0x1d:
        if ((*(uint *)(&DAT_0072db38 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e038)[*param_2] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_006e0f56_caseD_8;
      }
      break;
    case 0x1d:
      uVar3 = *(uint *)(&DAT_0072db38 +
                       ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e138)[*param_2] * 8) * 4) &
              1 << (param_2[1] & 0x1f);
joined_r0x006e0ef7:
      if (uVar3 == 0) goto switchD_006e0ec4_caseD_8;
    }
switchD_006e0ec4_caseD_16:
    param_2 = param_2 + 2;
  } while( true );
  do {
    iVar5 = uVar3 - 5;
    pbVar6 = param_2;
    switch(uVar3) {
    case 5:
      goto switchD_006e0ec4_caseD_5;
    case 6:
      goto switchD_006e0ec4_caseD_6;
    case 7:
      goto switchD_006e0ec4_caseD_7;
    default:
      goto switchD_006e0ec4_caseD_8;
    case 9:
    case 10:
    case 0x15:
switchD_006e1126_caseD_9:
      param_2 = pbVar6 + 2;
      if (param_2 == pbVar2) {
        return -1;
      }
      if (*param_2 == 0) {
        uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar5 >> 8),*param_2),
                             CONCAT31((int3)((uint)param_2 >> 8),pbVar6[3]));
      }
      break;
    case 0xb:
      goto switchD_006e1126_caseD_b;
    case 0x11:
      goto switchD_006e1126_caseD_11;
    case 0x16:
    case 0x18:
      goto switchD_006e0ec4_caseD_16;
    case 0x1d:
      uVar3 = *(uint *)(&DAT_0072db38 +
                       ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e038)[*param_2] * 8) * 4) &
              1 << (param_2[1] & 0x1f);
      goto joined_r0x006e0ef7;
    }
  } while( true );
switchD_006e1126_caseD_b:
  *param_4 = param_2 + 2;
  return 1;
switchD_006e1126_caseD_11:
  param_2 = pbVar6 + 2;
  if (param_2 == pbVar2) {
    return -1;
  }
  if ((*param_2 == 0) && (pbVar6[3] == 0x3e)) {
    *param_4 = pbVar6 + 4;
    return 3;
  }
switchD_006e0ec4_caseD_8:
  *param_4 = param_2;
  return 0;
}



/* ===== 6e1390  FUN_006e1390  size=128 ===== */

int FUN_006e1390(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  byte *pbVar2;
  undefined3 uVar4;
  int iVar3;
  byte *pbVar5;
  bool bVar6;
  
  if (param_2 == param_3) {
    return -4;
  }
  uVar1 = (int)param_3 - (int)param_2;
  if ((uVar1 & 1) != 0) {
    uVar1 = uVar1 & 0xfffffffe;
    if (uVar1 == 0) {
      return -1;
    }
    param_3 = param_2 + uVar1;
  }
  if (*param_2 == 0) {
    uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar1 = FUN_006dc3b0(CONCAT31((int3)(uVar1 >> 8),*param_2),param_2[1]);
  }
  pbVar2 = (byte *)(uVar1 - 2);
  uVar4 = (undefined3)((uint)pbVar2 >> 8);
  pbVar5 = param_2;
  switch(uVar1) {
  case 2:
    pbVar5 = param_2 + 2;
    if (pbVar5 == param_3) {
      return -1;
    }
    if (*pbVar5 == 0) {
      uVar1 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
    }
    else {
      uVar1 = FUN_006dc3b0(CONCAT31(uVar4,*pbVar5),param_2[3]);
    }
    switch(uVar1) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x18:
    case 0x1d:
      *param_4 = param_2;
      return 0x1d;
    case 0xf:
      iVar3 = FUN_006e07b0(param_1,param_2 + 4,param_3,param_4);
      return iVar3;
    case 0x10:
      iVar3 = FUN_006e1ad0(param_1,param_2 + 4,param_3,param_4);
      return iVar3;
    }
    goto switchD_006e147a_caseD_8;
  case 4:
    pbVar2 = param_2 + 2;
    if (pbVar2 == param_3) {
      return -0x1a;
    }
    if ((*pbVar2 == 0) && (param_2[3] == 0x5d)) {
      if (param_2 + 4 == param_3) {
        return -1;
      }
      if ((param_2[4] == 0) && (param_2[5] == 0x3e)) {
        *param_4 = param_2 + 6;
        return 0x22;
      }
    }
    *param_4 = pbVar2;
    return 0x1a;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
switchD_006e147a_caseD_8:
    *param_4 = pbVar5;
    return 0;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
switchD_006e17a3_caseD_8:
    *param_4 = param_2;
    return 0;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    break;
  case 9:
    pbVar2 = param_2 + 2;
    if (pbVar2 == param_3) {
      *param_4 = param_3;
      return -0xf;
    }
  case 10:
  case 0x15:
    do {
      pbVar5 = param_2 + 2;
      if (pbVar5 == param_3) {
        *param_4 = pbVar5;
        return 0xf;
      }
      if (*pbVar5 == 0) {
        uVar1 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
      }
      else {
        uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)pbVar2 >> 8),*pbVar5),param_2[3]);
      }
      if (uVar1 == 9) {
        if (param_2 + 4 == param_3) goto LAB_006e152f;
      }
      else if ((uVar1 != 10) && (uVar1 != 0x15)) {
LAB_006e152f:
        *param_4 = pbVar5;
        return 0xf;
      }
      pbVar2 = (byte *)0x0;
      param_2 = pbVar5;
    } while( true );
  case 0xb:
    *param_4 = param_2 + 2;
    return 0x11;
  case 0xc:
    iVar3 = FUN_006e20c0(0xc,param_1,param_2 + 2,param_3,param_4);
    return iVar3;
  case 0xd:
    iVar3 = FUN_006e20c0(0xd,param_1,param_2 + 2,param_3,param_4);
    return iVar3;
  case 0x13:
    iVar3 = FUN_006e1ea0(param_1,param_2 + 2,param_3,param_4);
    return iVar3;
  case 0x14:
    *param_4 = param_2 + 2;
    return 0x19;
  case 0x16:
  case 0x18:
    iVar3 = 0x12;
    goto LAB_006e1767;
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
    iVar3 = 0x13;
    goto LAB_006e1767;
  case 0x1d:
    uVar1 = 1 << (param_2[1] & 0x1f);
    pbVar2 = (byte *)(uint)(param_2[1] >> 5);
    if ((*(uint *)(&DAT_0072db38 + (int)(pbVar2 + (uint)(byte)(&DAT_0072e038)[*param_2] * 8) * 4) &
        uVar1) == 0) {
      pbVar2 = pbVar2 + (uint)(byte)(&DAT_0072e138)[*param_2] * 8;
      if ((*(uint *)(&DAT_0072db38 + (int)pbVar2 * 4) & uVar1) == 0) break;
      iVar3 = 0x13;
    }
    else {
      iVar3 = 0x12;
    }
LAB_006e1767:
    param_2 = param_2 + 2;
joined_r0x006e1769:
    do {
      if (param_2 == param_3) {
        return -iVar3;
      }
      if (*param_2 == 0) {
        uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
      }
      else {
        uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)pbVar2 >> 8),*param_2),param_2[1]);
      }
      pbVar2 = (byte *)(uVar1 - 5);
      pbVar5 = param_2;
      switch(uVar1) {
      case 5:
        bVar6 = SBORROW4((int)param_3 - (int)param_2,2);
        iVar3 = ((int)param_3 - (int)param_2) + -2;
LAB_006e1881:
        if (bVar6 != iVar3 < 0) {
          return -2;
        }
        goto switchD_006e162e_caseD_c;
      case 6:
        if ((int)param_3 - (int)param_2 < 3) {
          return -2;
        }
        *param_4 = param_2;
        return 0;
      case 7:
        if ((int)param_3 - (int)param_2 < 4) {
          return -2;
        }
        *param_4 = param_2;
        return 0;
      default:
        goto switchD_006e17a3_caseD_8;
      case 9:
      case 10:
      case 0xb:
      case 0x14:
      case 0x15:
      case 0x1e:
      case 0x20:
      case 0x23:
      case 0x24:
        *param_4 = param_2;
        return iVar3;
      case 0xf:
        if (iVar3 != 0x13) {
          *param_4 = param_2 + 2;
          return 0x1e;
        }
        goto switchD_006e162e_caseD_c;
      case 0x17:
        pbVar5 = param_2 + 2;
        if (iVar3 != 0x12) goto code_r0x006e17e7;
        if (pbVar5 == param_3) {
          return -1;
        }
        iVar3 = 0x29;
        if (*pbVar5 == 0) {
          uVar1 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
        }
        else {
          uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)pbVar2 >> 8),*pbVar5),param_2[3]);
        }
        pbVar2 = (byte *)(uVar1 - 5);
        switch(uVar1) {
        case 5:
          if ((int)param_3 - (int)pbVar5 < 2) {
            return -2;
          }
          *param_4 = pbVar5;
          return 0;
        case 6:
          bVar6 = SBORROW4((int)param_3 - (int)pbVar5,3);
          iVar3 = ((int)param_3 - (int)pbVar5) + -3;
          goto LAB_006e1881;
        case 7:
          if ((int)param_3 - (int)pbVar5 < 4) {
            return -2;
          }
          *param_4 = pbVar5;
          return 0;
        default:
          goto switchD_006e183d_caseD_8;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_006e183d_caseD_16;
        case 0x1d:
          pbVar2 = (byte *)((uint)(param_2[3] >> 5) + (uint)(byte)(&DAT_0072e138)[*pbVar5] * 8);
          if ((*(uint *)(&DAT_0072db38 + (int)pbVar2 * 4) & 1 << (param_2[3] & 0x1f)) == 0)
          goto switchD_006e147a_caseD_8;
switchD_006e183d_caseD_16:
          param_2 = param_2 + 4;
        }
        break;
      case 0x1d:
        pbVar2 = (byte *)((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e138)[*param_2] * 8);
        if ((*(uint *)(&DAT_0072db38 + (int)pbVar2 * 4) & 1 << (param_2[1] & 0x1f)) == 0)
        goto switchD_006e17a3_caseD_8;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        param_2 = param_2 + 2;
        break;
      case 0x21:
        if (iVar3 != 0x13) {
          *param_4 = param_2 + 2;
          return 0x1f;
        }
        goto switchD_006e147a_caseD_8;
      case 0x22:
        if (iVar3 != 0x13) {
          *param_4 = param_2 + 2;
          return 0x20;
        }
        goto switchD_006e17a3_caseD_8;
      }
    } while( true );
  case 0x1e:
    iVar3 = FUN_006e1c70(param_1,param_2 + 2,param_3,param_4);
    return iVar3;
  case 0x1f:
    *param_4 = param_2 + 2;
    return 0x17;
  case 0x20:
    pbVar5 = param_2 + 2;
    if (pbVar5 == param_3) {
      return -0x18;
    }
    if (*pbVar5 == 0) {
      uVar1 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
    }
    else {
      uVar1 = FUN_006dc3b0(CONCAT31(uVar4,*pbVar5),param_2[3]);
    }
    switch(uVar1) {
    case 9:
    case 10:
    case 0xb:
    case 0x15:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_4 = pbVar5;
      return 0x18;
    case 0xf:
      *param_4 = param_2 + 4;
      return 0x23;
    case 0x21:
      *param_4 = param_2 + 4;
      return 0x24;
    case 0x22:
      *param_4 = param_2 + 4;
      return 0x25;
    }
    break;
  case 0x23:
    *param_4 = param_2 + 2;
    return 0x26;
  case 0x24:
    *param_4 = param_2 + 2;
    return 0x15;
  }
switchD_006e162e_caseD_c:
  *param_4 = pbVar5;
  return 0;
code_r0x006e17e7:
  param_2 = pbVar5;
  if (iVar3 == 0x29) {
switchD_006e183d_caseD_8:
    iVar3 = 0x13;
    param_2 = pbVar5;
  }
  goto joined_r0x006e1769;
}



/* ===== 6e1ad0  FUN_006e1ad0  size=306 ===== */

undefined4 FUN_006e1ad0(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  if (*param_2 == '\0') {
    uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
  }
  else {
    uVar2 = FUN_006dc3b0(*param_2,param_2[1]);
  }
  iVar3 = uVar2 - 0x14;
  switch(iVar3) {
  case 0:
    *param_4 = param_2 + 2;
    return 0x21;
  default:
switchD_006e1b18_caseD_1:
    *param_4 = param_2;
    return 0;
  case 2:
  case 4:
    param_2 = param_2 + 2;
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    break;
  case 7:
    uVar4 = FUN_006e0670(param_1,param_2 + 2,param_3,param_4);
    return uVar4;
  }
LAB_006e1b4f:
  if (*param_2 == '\0') {
    uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
  }
  else {
    uVar2 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar3 >> 8),*param_2),param_2[1]);
  }
  iVar3 = uVar2 - 9;
  switch(uVar2) {
  case 9:
  case 10:
  case 0x15:
    goto switchD_006e1b7f_caseD_9;
  default:
    *param_4 = param_2;
    return 0;
  case 0x16:
  case 0x18:
    break;
  case 0x1e:
    pcVar1 = param_2 + 2;
    if (pcVar1 == param_3) {
      return 0xffffffff;
    }
    if (*pcVar1 == '\0') {
      uVar2 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
    }
    else {
      uVar2 = FUN_006dc3b0(CONCAT31((int3)((uint)pcVar1 >> 8),*pcVar1),param_2[3]);
    }
    switch(uVar2) {
    case 9:
    case 10:
    case 0x15:
    case 0x1e:
      goto switchD_006e1b18_caseD_1;
    }
switchD_006e1b7f_caseD_9:
    *param_4 = param_2;
    return 0x10;
  }
  param_2 = param_2 + 2;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  goto LAB_006e1b4f;
}



/* ===== 6e1c70  FUN_006e1c70  size=436 ===== */

undefined4 FUN_006e1c70(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == param_3) {
    return 0xffffffea;
  }
  if (*param_2 == 0) {
    uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar1 = FUN_006dc3b0(*param_2,param_2[1]);
  }
  iVar2 = uVar1 - 5;
  switch(uVar1) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
  default:
switchD_006e1cc2_caseD_8:
    *param_4 = param_2;
    return 0;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
switchD_006e1d74_caseD_8:
    *param_4 = param_2;
    return 0;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 9:
  case 10:
  case 0x15:
  case 0x1e:
    *param_4 = param_2;
    return 0x16;
  case 0x16:
  case 0x18:
switchD_006e1cc2_caseD_16:
    do {
      param_2 = param_2 + 2;
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      if (*param_2 == 0) {
        uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
      }
      else {
        uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar2 >> 8),*param_2),param_2[1]);
      }
      iVar2 = uVar1 - 5;
      switch(uVar1) {
      case 5:
        if ((int)param_3 - (int)param_2 < 2) {
          return 0xfffffffe;
        }
        goto switchD_006e1cc2_caseD_8;
      case 6:
        if ((int)param_3 - (int)param_2 < 3) {
          return 0xfffffffe;
        }
        goto switchD_006e1d74_caseD_8;
      case 7:
        if ((int)param_3 - (int)param_2 < 4) {
          return 0xfffffffe;
        }
        *param_4 = param_2;
        return 0;
      default:
        goto switchD_006e1d74_caseD_8;
      case 0x12:
        *param_4 = param_2 + 2;
        return 0x1c;
      case 0x1d:
        iVar2 = (uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e138)[*param_2] * 8;
        if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (param_2[1] & 0x1f)) == 0)
        goto LAB_006e1cf5;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      }
    } while( true );
  case 0x1d:
    iVar2 = (uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e038)[*param_2] * 8;
    if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (param_2[1] & 0x1f)) != 0)
    goto switchD_006e1cc2_caseD_16;
  }
LAB_006e1cf5:
  *param_4 = param_2;
  return 0;
}



/* ===== 6e1ea0  FUN_006e1ea0  size=418 ===== */

undefined4 FUN_006e1ea0(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  if (*param_2 == 0) {
    uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar1 = FUN_006dc3b0(*param_2,param_2[1]);
  }
  iVar2 = uVar1 - 5;
  switch(uVar1) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    *param_4 = param_2;
    return 0;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
switchD_006e1fa6_caseD_8:
    *param_4 = param_2;
    return 0;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16:
  case 0x18:
switchD_006e1ef0_caseD_16:
    do {
      param_2 = param_2 + 2;
      if (param_2 == param_3) {
        return 0xffffffec;
      }
      if (*param_2 == 0) {
        uVar1 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
      }
      else {
        uVar1 = FUN_006dc3b0(CONCAT31((int3)((uint)iVar2 >> 8),*param_2),param_2[1]);
      }
      iVar2 = uVar1 - 5;
      switch(uVar1) {
      case 5:
        if ((int)param_3 - (int)param_2 < 2) {
          return 0xfffffffe;
        }
        *param_4 = param_2;
        return 0;
      case 6:
        if ((int)param_3 - (int)param_2 < 3) {
          return 0xfffffffe;
        }
        goto switchD_006e1fa6_caseD_8;
      case 7:
        if ((int)param_3 - (int)param_2 < 4) {
          return 0xfffffffe;
        }
        goto switchD_006e1ef0_caseD_8;
      default:
        goto switchD_006e1fa6_caseD_8;
      case 9:
      case 10:
      case 0xb:
      case 0x15:
      case 0x1e:
      case 0x20:
      case 0x24:
        *param_4 = param_2;
        return 0x14;
      case 0x1d:
        iVar2 = (uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e138)[*param_2] * 8;
        if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (param_2[1] & 0x1f)) == 0)
        goto switchD_006e1ef0_caseD_8;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      }
    } while( true );
  case 0x1d:
    iVar2 = (uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0072e038)[*param_2] * 8;
    if ((*(uint *)(&DAT_0072db38 + iVar2 * 4) & 1 << (param_2[1] & 0x1f)) != 0)
    goto switchD_006e1ef0_caseD_16;
  }
switchD_006e1ef0_caseD_8:
  *param_4 = param_2;
  return 0;
}



/* ===== 6e20c0  FUN_006e20c0  size=267 ===== */

undefined4 FUN_006e20c0(uint param_1,int param_2,char *param_3,char *param_4,undefined4 *param_5)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_3 == param_4) {
    return 0xffffffff;
  }
  iVar3 = (int)param_4 - (int)param_3;
  do {
    if (*param_3 == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_3[1] + 0x4c + param_2);
    }
    else {
      uVar1 = FUN_006dc3b0(*param_3,param_3[1]);
    }
    switch(uVar1) {
    case 0:
    case 1:
    case 8:
      *param_5 = param_3;
      return 0;
    case 5:
      if (iVar3 < 2) {
        return 0xfffffffe;
      }
    default:
      pcVar2 = param_3 + 2;
      iVar3 = iVar3 + -2;
      break;
    case 6:
      if (iVar3 < 3) {
        return 0xfffffffe;
      }
      pcVar2 = param_3 + 3;
      iVar3 = iVar3 + -3;
      break;
    case 7:
      if (iVar3 < 4) {
        return 0xfffffffe;
      }
      pcVar2 = param_3 + 4;
      iVar3 = iVar3 + -4;
      break;
    case 0xc:
    case 0xd:
      pcVar2 = param_3 + 2;
      iVar3 = iVar3 + -2;
      if (uVar1 == param_1) {
        if (pcVar2 != param_4) {
          *param_5 = pcVar2;
          if (*pcVar2 == '\0') {
            uVar1 = (uint)*(byte *)((byte)param_3[3] + 0x4c + param_2);
          }
          else {
            uVar1 = FUN_006dc3b0(*pcVar2,param_3[3]);
          }
          switch(uVar1) {
          case 9:
          case 10:
          case 0xb:
          case 0x14:
          case 0x15:
          case 0x1e:
            return 0x1b;
          default:
            return 0;
          }
        }
        return 0xffffffe5;
      }
    }
    param_3 = pcVar2;
  } while (pcVar2 != param_4);
  return 0xffffffff;
}



/* ===== 6e2220  FUN_006e2220  size=306 ===== */

undefined4 FUN_006e2220(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = param_2;
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  do {
    if (*pcVar3 == '\0') {
      uVar1 = (uint)*(byte *)((byte)pcVar3[1] + 0x4c + param_1);
    }
    else {
      uVar1 = FUN_006dc3b0(*pcVar3,pcVar3[1]);
    }
    switch(uVar1) {
    case 2:
      *param_4 = pcVar3;
      return 0;
    case 3:
      if (pcVar3 == param_2) {
        uVar2 = FUN_006dfde0(param_1,pcVar3 + 2,param_3,param_4);
        return uVar2;
      }
      goto LAB_006e2342;
    default:
      pcVar3 = pcVar3 + 2;
      break;
    case 6:
      pcVar3 = pcVar3 + 3;
      break;
    case 7:
      pcVar3 = pcVar3 + 4;
      break;
    case 9:
      if (pcVar3 == param_2) {
        pcVar4 = pcVar3 + 2;
        if (pcVar4 == param_3) {
          return 0xfffffffd;
        }
        if (*pcVar4 == '\0') {
          uVar1 = (uint)*(byte *)((byte)pcVar3[3] + 0x4c + param_1);
        }
        else {
          uVar1 = FUN_006dc3b0(CONCAT31((int3)(uVar1 - 2 >> 8),*pcVar4),pcVar3[3]);
        }
        if (uVar1 == 10) {
          pcVar4 = pcVar3 + 4;
        }
        *param_4 = pcVar4;
        return 7;
      }
      goto LAB_006e228a;
    case 10:
      if (pcVar3 == param_2) {
        *param_4 = pcVar3 + 2;
        return 7;
      }
      goto LAB_006e2342;
    case 0x15:
      if (pcVar3 == param_2) {
        *param_4 = pcVar3 + 2;
        return 0x27;
      }
LAB_006e2342:
      *param_4 = pcVar3;
      return 6;
    }
  } while (pcVar3 != param_3);
LAB_006e228a:
  *param_4 = pcVar3;
  return 6;
}



/* ===== 6e2390  FUN_006e2390  size=325 ===== */

uint FUN_006e2390(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_2;
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  do {
    if (*pcVar2 == '\0') {
      uVar1 = (uint)*(byte *)((byte)pcVar2[1] + 0x4c + param_1);
    }
    else {
      uVar1 = FUN_006dc3b0(*pcVar2,pcVar2[1]);
    }
    switch(uVar1) {
    case 3:
      if (pcVar2 == param_2) {
        uVar1 = FUN_006dfde0(param_1,pcVar2 + 2,param_3,param_4);
        return uVar1;
      }
      goto LAB_006e24c5;
    default:
      pcVar2 = pcVar2 + 2;
      break;
    case 6:
      pcVar2 = pcVar2 + 3;
      break;
    case 7:
      pcVar2 = pcVar2 + 4;
      break;
    case 9:
      if (pcVar2 == param_2) {
        pcVar3 = pcVar2 + 2;
        if (pcVar3 == param_3) {
          return 0xfffffffd;
        }
        if (*pcVar3 == '\0') {
          uVar1 = (uint)*(byte *)((byte)pcVar2[3] + 0x4c + param_1);
        }
        else {
          uVar1 = FUN_006dc3b0(CONCAT31((int3)(uVar1 - 3 >> 8),*pcVar3),pcVar2[3]);
        }
        if (uVar1 == 10) {
          pcVar3 = pcVar2 + 4;
        }
        *param_4 = pcVar3;
        return 7;
      }
LAB_006e24c5:
      *param_4 = pcVar2;
      return 6;
    case 10:
      if (pcVar2 == param_2) {
        *param_4 = pcVar2 + 2;
        return 7;
      }
      goto LAB_006e23fa;
    case 0x1e:
      if (pcVar2 == param_2) {
        uVar1 = FUN_006e1c70(param_1,pcVar2 + 2,param_3,param_4);
        return -(uint)(uVar1 != 0x16) & uVar1;
      }
      *param_4 = pcVar2;
      return 6;
    }
  } while (pcVar2 != param_3);
LAB_006e23fa:
  *param_4 = pcVar2;
  return 6;
}



/* ===== 6e2c90  FUN_006e2c90  size=206 ===== */

undefined4 FUN_006e2c90(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  do {
    if (*param_2 == '\0') {
      uVar3 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    }
    else {
      uVar3 = FUN_006dc3b0(*param_2,param_2[1]);
    }
    switch(uVar3) {
    case 7:
      cVar1 = *param_3;
      cVar2 = *param_2;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      if (cVar2 != cVar1) {
        return 0;
      }
    case 6:
      cVar1 = *param_3;
      cVar2 = *param_2;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      if (cVar2 != cVar1) {
        return 0;
      }
    case 5:
      pcVar5 = param_3 + 1;
      pcVar4 = param_2 + 1;
      if (*param_2 != *param_3) {
        return 0;
      }
      param_3 = param_3 + 2;
      param_2 = param_2 + 2;
      if (*pcVar4 != *pcVar5) {
        return 0;
      }
      break;
    default:
      if (*param_3 == '\0') {
        uVar3 = (uint)*(byte *)((byte)param_3[1] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_006dc3b0(CONCAT31((int3)(uVar3 - 5 >> 8),*param_3),param_3[1]);
      }
      switch(uVar3) {
      case 5:
      case 6:
      case 7:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1d:
        goto switchD_006e2d48_caseD_5;
      default:
        return 1;
      }
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
      pcVar4 = param_2 + 1;
      pcVar5 = param_3 + 1;
      if (*param_3 != *param_2) {
        return 0;
      }
      param_2 = param_2 + 2;
      param_3 = param_3 + 2;
      if (*pcVar5 != *pcVar4) {
switchD_006e2d48_caseD_5:
        return 0;
      }
    }
  } while( true );
}



/* ===== 6e2e90  FUN_006e2e90  size=69 ===== */

char * FUN_006e2e90(int param_1,char *param_2)

{
  uint uVar1;
  
  while( true ) {
    if (*param_2 == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    }
    else {
      uVar1 = FUN_006dc3b0(*param_2,param_2[1]);
    }
    if (((int)uVar1 < 9) || ((10 < (int)uVar1 && (uVar1 != 0x15)))) break;
    param_2 = param_2 + 2;
  }
  return param_2;
}



/* ===== 6e2ee0  FUN_006e2ee0  size=177 ===== */

void FUN_006e2ee0(int param_1,char *param_2,char *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    if (*param_2 == '\0') {
      uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    }
    else {
      uVar2 = FUN_006dc3b0(*param_2,param_2[1]);
    }
    switch(uVar2 - 5) {
    case 1:
      pcVar3 = param_2 + 3;
      break;
    case 2:
      pcVar3 = param_2 + 4;
      break;
    case 4:
      iVar1 = *param_4;
      pcVar3 = param_2 + 2;
      *param_4 = iVar1 + 1;
      if (pcVar3 != param_3) {
        if (*pcVar3 == '\0') {
          uVar2 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
        }
        else {
          uVar2 = FUN_006dc3b0(CONCAT31((int3)(uVar2 - 5 >> 8),*pcVar3),
                               CONCAT31((int3)((uint)(iVar1 + 1) >> 8),param_2[3]));
        }
        if (uVar2 == 10) {
          pcVar3 = param_2 + 4;
        }
      }
      param_4[1] = -1;
      break;
    case 5:
      param_4[1] = -1;
      *param_4 = *param_4 + 1;
    default:
      pcVar3 = param_2 + 2;
    }
    param_4[1] = param_4[1] + 1;
    param_2 = pcVar3;
  } while( true );
}



/* ===== 6e2fb0  FUN_006e2fb0  size=69 ===== */

int FUN_006e2fb0(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 >> 8;
  if (iVar1 < 0xe0) {
    if (iVar1 < 0xd8) {
      if (iVar1 != 0) {
        return param_1;
      }
      if ((&DAT_0072e9bc)[param_1] != '\0') {
        return param_1;
      }
      return -1;
    }
  }
  else {
    if (iVar1 != 0xff) {
      return param_1;
    }
    if ((param_1 != 0xfffe) && (param_1 != 0xffff)) {
      return param_1;
    }
  }
  return -1;
}



/* ===== 6e3000  FUN_006e3000  size=178 ===== */

undefined4 FUN_006e3000(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  if (-1 < param_1) {
    bVar1 = (byte)param_1;
    if (param_1 < 0x80) {
      *param_2 = bVar1;
      return 1;
    }
    bVar2 = (byte)(param_1 >> 6);
    if (param_1 < 0x800) {
      *param_2 = bVar2 | 0xc0;
      param_2[1] = bVar1 & 0x3f | 0x80;
      return 2;
    }
    bVar3 = (byte)(param_1 >> 0xc);
    if (param_1 < 0x10000) {
      *param_2 = bVar3 | 0xe0;
      param_2[2] = bVar1 & 0x3f | 0x80;
      param_2[1] = bVar2 & 0x3f | 0x80;
      return 3;
    }
    if (param_1 < 0x110000) {
      *param_2 = (byte)(param_1 >> 0x12) | 0xf0;
      param_2[1] = bVar3 & 0x3f | 0x80;
      param_2[3] = bVar1 & 0x3f | 0x80;
      param_2[2] = bVar2 & 0x3f | 0x80;
      return 4;
    }
  }
  return 0;
}



/* ===== 6e3120  FUN_006e3120  size=6 ===== */

undefined4 FUN_006e3120(void)

{
  return 0x778;
}



/* ===== 6e3130  FUN_006e3130  size=568 ===== */

undefined1 * FUN_006e3130(undefined1 *param_1,int *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int *piVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = 0x170;
  puVar3 = param_1;
  do {
    *puVar3 = puVar3[(int)&PTR_FUN_0072e970 - (int)param_1];
    puVar3 = puVar3 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  iVar11 = 0;
  piVar7 = param_2;
  do {
    if ((((&DAT_0072e9bc)[iVar11] != '\x1c') && ((&DAT_0072e9bc)[iVar11] != '\0')) &&
       (*piVar7 != iVar11)) {
      return (undefined1 *)0x0;
    }
    iVar11 = iVar11 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar11 < 0x80);
  puVar6 = (undefined2 *)(param_1 + 0x178);
  iVar11 = 0;
  puVar3 = param_1 + 0x378;
  do {
    iVar10 = *param_2;
    if (iVar10 == -1) {
      param_1[iVar11 + 0x4c] = 1;
      *puVar6 = 0xffff;
      *puVar3 = 1;
      puVar3[1] = 0;
    }
    else {
      bVar9 = (byte)iVar10;
      if (iVar10 < 0) {
        if (iVar10 < -4) {
          return (undefined1 *)0x0;
        }
        param_1[iVar11 + 0x4c] = '\x03' - bVar9;
        *puVar3 = 0;
        *puVar6 = 0;
      }
      else if (iVar10 < 0x80) {
        cVar1 = (&DAT_0072e9bc)[iVar10];
        if (((cVar1 != '\x1c') && (cVar1 != '\0')) && (iVar10 != iVar11)) {
          return (undefined1 *)0x0;
        }
        param_1[iVar11 + 0x4c] = cVar1;
        *puVar3 = 1;
        puVar3[1] = bVar9;
        if (iVar10 == 0) {
          iVar10 = 0xffff;
        }
        *puVar6 = (short)iVar10;
      }
      else {
        iVar4 = FUN_006e2fb0(iVar10);
        if (iVar4 < 0) {
          param_1[iVar11 + 0x4c] = 0;
          *puVar6 = 0xffff;
          *puVar3 = 1;
          puVar3[1] = 0;
        }
        else {
          if (0xffff < iVar10) {
            return (undefined1 *)0x0;
          }
          uVar8 = 1 << (bVar9 & 0x1f);
          uVar5 = iVar10 >> 5 & 7;
          if ((*(uint *)(&DAT_0072db38 + (uVar5 + (uint)(byte)(&DAT_0072e038)[iVar10 >> 8] * 8) * 4)
              & uVar8) == 0) {
            if ((*(uint *)(&DAT_0072db38 +
                          (uVar5 + (uint)(byte)(&DAT_0072e138)[iVar10 >> 8] * 8) * 4) & uVar8) == 0)
            {
              param_1[iVar11 + 0x4c] = 0x1c;
            }
            else {
              param_1[iVar11 + 0x4c] = 0x1a;
            }
          }
          else {
            param_1[iVar11 + 0x4c] = 0x16;
          }
          uVar2 = FUN_006e3000(iVar10,puVar3 + 1);
          *puVar3 = uVar2;
          *puVar6 = (short)iVar10;
        }
      }
    }
    iVar11 = iVar11 + 1;
    puVar6 = puVar6 + 1;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 4;
    if (0xff < iVar11) {
      *(undefined4 *)(param_1 + 0x174) = param_4;
      *(int *)(param_1 + 0x170) = param_3;
      if (param_3 != 0) {
        *(undefined1 **)(param_1 + 0x14c) = &LAB_006e3370;
        *(undefined1 **)(param_1 + 0x150) = &LAB_006e3370;
        *(undefined1 **)(param_1 + 0x154) = &LAB_006e3370;
        *(undefined1 **)(param_1 + 0x158) = &LAB_006e33d0;
        *(undefined1 **)(param_1 + 0x15c) = &LAB_006e33d0;
        *(undefined1 **)(param_1 + 0x160) = &LAB_006e33d0;
        *(undefined1 **)(param_1 + 0x164) = &LAB_006e3430;
        *(undefined1 **)(param_1 + 0x168) = &LAB_006e3430;
        *(undefined1 **)(param_1 + 0x16c) = &LAB_006e3430;
      }
      *(undefined1 **)(param_1 + 0x3c) = &LAB_006e3470;
      *(undefined1 **)(param_1 + 0x40) = &LAB_006e3520;
      return param_1;
    }
  } while( true );
}



/* ===== 6e35a0  FUN_006e35a0  size=6 ===== */

undefined ** FUN_006e35a0(void)

{
  return &PTR_FUN_0072e690;
}



/* ===== 6e35c0  FUN_006e35c0  size=63 ===== */

undefined4 FUN_006e35c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_006e3620(param_3);
  if (iVar1 == -1) {
    return 0;
  }
  *(char *)((int)param_1 + 0x49) = (char)iVar1;
  *param_1 = &LAB_006e36b0;
  param_1[1] = &LAB_006e38f0;
  param_1[0xd] = &LAB_006e3600;
  param_1[0x13] = param_2;
  *param_2 = param_1;
  return 1;
}



/* ===== 6e3620  FUN_006e3620  size=68 ===== */

int FUN_006e3620(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 6;
  }
  iVar3 = 0;
  ppuVar2 = &PTR_s_ISO_8859_1_0072f6d8;
  do {
    iVar1 = FUN_006e3670(param_1,*ppuVar2);
    if (iVar1 != 0) {
      return iVar3;
    }
    ppuVar2 = ppuVar2 + 1;
    iVar3 = iVar3 + 1;
  } while ((int)ppuVar2 < 0x72f6f0);
  return -1;
}



/* ===== 6e3670  FUN_006e3670  size=59 ===== */

undefined4 FUN_006e3670(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  while( true ) {
    cVar1 = *param_1;
    cVar2 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if (('`' < cVar1) && (cVar1 < '{')) {
      cVar1 = cVar1 + -0x20;
    }
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    if (cVar1 != cVar2) break;
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}



/* ===== 6e36e0  FUN_006e36e0  size=526 ===== */

undefined4
FUN_006e36e0(int param_1,int param_2,int param_3,byte *param_4,byte *param_5,undefined4 *param_6)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_4 == param_5) {
    return 0xfffffffc;
  }
  piVar3 = *(int **)(param_2 + 0x4c);
  if (param_4 + 1 == param_5) {
    cVar1 = *(char *)(param_2 + 0x49);
    if (('\x02' < cVar1) && (cVar1 < '\x06')) {
      return 0xffffffff;
    }
    uVar6 = (uint)*param_4;
    if (uVar6 < 0xf0) {
      if (uVar6 == 0xef) {
LAB_006e3755:
        if ((cVar1 != '\0') || (param_3 != 1)) {
          return 0xffffffff;
        }
      }
      else {
        if (uVar6 == 0) {
          return 0xffffffff;
        }
        if (uVar6 == 0x3c) {
          return 0xffffffff;
        }
      }
    }
    else if ((0xfd < uVar6) && (uVar6 < 0x100)) goto LAB_006e3755;
  }
  else {
    bVar2 = param_4[1];
    uVar4 = CONCAT11(*param_4,bVar2);
    if (uVar4 < 0xff00) {
      if (uVar4 == 0xfeff) {
        if ((*(char *)(param_2 + 0x49) != '\0') || (param_3 != 1)) {
          *param_6 = param_4 + 2;
          *piVar3 = *(int *)(param_1 + 0x10);
          return 0xe;
        }
      }
      else if (uVar4 == 0x3c00) {
        if (((*(char *)(param_2 + 0x49) != '\x04') && (*(char *)(param_2 + 0x49) != '\x03')) ||
           (param_3 != 1)) {
          iVar7 = *(int *)(param_1 + 0x14);
          goto LAB_006e38bd;
        }
      }
      else {
        if (uVar4 != 0xefbb) goto LAB_006e386c;
        if ((param_3 != 1) ||
           ((((cVar1 = *(char *)(param_2 + 0x49), cVar1 != '\0' && (cVar1 != '\x04')) &&
             (cVar1 != '\x05')) && (cVar1 != '\x03')))) {
          if (param_4 + 2 == param_5) {
            return 0xffffffff;
          }
          if (param_4[2] == 0xbf) {
            *param_6 = param_4 + 3;
            *piVar3 = *(int *)(param_1 + 8);
            return 0xe;
          }
        }
      }
    }
    else if (uVar4 == 0xfffe) {
      if ((*(char *)(param_2 + 0x49) != '\0') || (param_3 != 1)) {
        *param_6 = param_4 + 2;
        *piVar3 = *(int *)(param_1 + 0x14);
        return 0xe;
      }
    }
    else {
LAB_006e386c:
      if (*param_4 == 0) {
        if ((param_3 != 1) || (*(char *)(param_2 + 0x49) != '\x05')) {
          iVar7 = *(int *)(param_1 + 0x10);
          goto LAB_006e38bd;
        }
      }
      else if ((bVar2 == 0) && (param_3 != 1)) {
        iVar7 = *(int *)(param_1 + 0x14);
        goto LAB_006e38bd;
      }
    }
  }
  iVar7 = *(int *)(param_1 + *(char *)(param_2 + 0x49) * 4);
LAB_006e38bd:
  *piVar3 = iVar7;
  uVar5 = (**(code **)(iVar7 + param_3 * 4))(iVar7,param_4,param_5,param_6);
  return uVar5;
}



/* ===== 6e3920  FUN_006e3920  size=64 ===== */

void FUN_006e3920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  FUN_006e3960(&LAB_006e3eb0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
               ,param_10);
  return;
}



/* ===== 6e3960  FUN_006e3960  size=758 ===== */

undefined4
FUN_006e3960(code *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7
            ,int *param_8,int *param_9,undefined4 *param_10,undefined4 *param_11)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  param_4 = *(int *)(param_3 + 0x44) * 5 + param_4;
  iVar1 = param_5 + *(int *)(param_3 + 0x44) * -2;
  iVar3 = FUN_006e3cf0(param_3,param_4,iVar1,&local_8,&local_4,&local_c,&param_4);
  if ((iVar3 == 0) || (local_8 == 0)) {
LAB_006e3c43:
    *param_6 = param_4;
    return 0;
  }
  iVar3 = (**(code **)(param_3 + 0x1c))(param_3,local_8,local_4,s_version_0072f670);
  if (iVar3 == 0) {
    if (param_2 == 0) {
      *param_6 = local_8;
      return 0;
    }
  }
  else {
    if (param_7 != (int *)0x0) {
      *param_7 = local_c;
    }
    if (param_8 != (int *)0x0) {
      *param_8 = param_4;
    }
    iVar3 = FUN_006e3cf0(param_3,param_4,iVar1,&local_8,&local_4,&local_c,&param_4);
    if (iVar3 == 0) {
      *param_6 = param_4;
      return 0;
    }
    if (local_8 == 0) {
      if (param_2 == 0) {
        return 1;
      }
      goto LAB_006e3c43;
    }
  }
  iVar3 = (**(code **)(param_3 + 0x1c))(param_3,local_8,local_4,s_encoding_0072f678);
  if (iVar3 != 0) {
    iVar3 = FUN_006e3c60(param_3,local_c,iVar1);
    puVar2 = param_10;
    if (((iVar3 < 0x61) || (0x7a < iVar3)) && ((iVar3 < 0x41 || (0x5a < iVar3)))) {
      *param_6 = local_c;
      return 0;
    }
    if (param_9 != (int *)0x0) {
      *param_9 = local_c;
    }
    if (param_10 != (undefined4 *)0x0) {
      uVar4 = (*param_1)(param_3,local_c,param_4 - *(int *)(param_3 + 0x44));
      *puVar2 = uVar4;
    }
    iVar3 = FUN_006e3cf0(param_3,param_4,iVar1,&local_8,&local_4,&local_c,&param_4);
    if (iVar3 == 0) {
      *param_6 = param_4;
      return 0;
    }
    if (local_8 == 0) {
      return 1;
    }
  }
  iVar3 = (**(code **)(param_3 + 0x1c))(param_3,local_8,local_4,s_standalone_0072f684);
  if ((iVar3 == 0) || (param_2 != 0)) {
    *param_6 = local_8;
    return 0;
  }
  iVar3 = (**(code **)(param_3 + 0x1c))
                    (param_3,local_c,param_4 - *(int *)(param_3 + 0x44),&PTR_DAT_0072f690);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(param_3 + 0x1c))
                      (param_3,local_c,param_4 - *(int *)(param_3 + 0x44),&DAT_0072f694);
    if (iVar3 == 0) {
      *param_6 = local_c;
      return 0;
    }
    if (param_11 != (undefined4 *)0x0) {
      *param_11 = 0;
    }
  }
  else if (param_11 != (undefined4 *)0x0) {
    *param_11 = 1;
  }
  uVar4 = FUN_006e3c60(param_3,param_4,iVar1);
  iVar3 = FUN_006e3ca0(uVar4);
  while (iVar3 != 0) {
    param_4 = param_4 + *(int *)(param_3 + 0x44);
    uVar4 = FUN_006e3c60(param_3,param_4,iVar1);
    iVar3 = FUN_006e3ca0(uVar4);
  }
  if (param_4 == iVar1) {
    return 1;
  }
  *param_6 = param_4;
  return 0;
}



/* ===== 6e3c60  FUN_006e3c60  size=64 ===== */

int FUN_006e3c60(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_4;
  
  local_4 = &param_3;
  (**(code **)(param_1 + 0x3c))(param_1,&param_2,param_3,&local_4,(int)&param_3 + 1);
  if (local_4 == &param_3) {
    return -1;
  }
  return (int)(char)param_3;
}



/* ===== 6e3ca0  FUN_006e3ca0  size=36 ===== */

undefined4 FUN_006e3ca0(undefined4 param_1)

{
  switch(param_1) {
  case 9:
  case 10:
  case 0xd:
  case 0x20:
    return 1;
  default:
    return 0;
  }
}



/* ===== 6e3cf0  FUN_006e3cf0  size=438 ===== */

undefined4
FUN_006e3cf0(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,int *param_7
            )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == param_3) {
    *param_4 = 0;
    return 1;
  }
  uVar1 = FUN_006e3c60(param_1,param_2,param_3);
  iVar2 = FUN_006e3ca0(uVar1);
  if (iVar2 != 0) {
    do {
      param_2 = param_2 + *(int *)(param_1 + 0x44);
      uVar1 = FUN_006e3c60(param_1,param_2,param_3);
      iVar2 = FUN_006e3ca0(uVar1);
    } while (iVar2 != 0);
    if (param_2 == param_3) {
      *param_4 = 0;
      return 1;
    }
    *param_4 = param_2;
    iVar2 = FUN_006e3c60(param_1,param_2,param_3);
    if (iVar2 != -1) {
      while( true ) {
        if (iVar2 == 0x3d) {
          *param_5 = param_2;
          goto LAB_006e3dd4;
        }
        iVar2 = FUN_006e3ca0(iVar2);
        if (iVar2 != 0) break;
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        iVar2 = FUN_006e3c60(param_1,param_2,param_3);
        if (iVar2 == -1) goto LAB_006e3d98;
      }
      *param_5 = param_2;
      do {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        iVar2 = FUN_006e3c60(param_1,param_2,param_3);
        iVar3 = FUN_006e3ca0(iVar2);
      } while (iVar3 != 0);
      if (iVar2 != 0x3d) goto LAB_006e3d98;
LAB_006e3dd4:
      if (param_2 == *param_4) {
        *param_7 = param_2;
        return 0;
      }
      param_2 = param_2 + *(int *)(param_1 + 0x44);
      iVar2 = FUN_006e3c60(param_1,param_2,param_3);
      iVar3 = FUN_006e3ca0(iVar2);
      while (iVar3 != 0) {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        iVar2 = FUN_006e3c60(param_1,param_2,param_3);
        iVar3 = FUN_006e3ca0(iVar2);
      }
      if ((iVar2 == 0x22) || (iVar2 == 0x27)) {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        *param_6 = param_2;
        iVar3 = FUN_006e3c60(param_1,param_2,param_3);
        while( true ) {
          if (iVar3 == (char)iVar2) {
            *param_7 = param_2 + *(int *)(param_1 + 0x44);
            return 1;
          }
          if ((((iVar3 < 0x61) || (0x7a < iVar3)) && ((iVar3 < 0x41 || (0x5a < iVar3)))) &&
             ((((iVar3 < 0x30 || (0x39 < iVar3)) && (iVar3 != 0x2e)) &&
              ((iVar3 != 0x2d && (iVar3 != 0x5f)))))) break;
          param_2 = param_2 + *(int *)(param_1 + 0x44);
          iVar3 = FUN_006e3c60(param_1,param_2,param_3);
        }
      }
    }
  }
LAB_006e3d98:
  *param_7 = param_2;
  return 0;
}



/* ===== 6e3f60  FUN_006e3f60  size=6 ===== */

undefined ** FUN_006e3f60(void)

{
  return &PTR_FUN_0072e520;
}



/* ===== 6e3f80  FUN_006e3f80  size=63 ===== */

undefined4 FUN_006e3f80(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_006e3620(param_3);
  if (iVar1 == -1) {
    return 0;
  }
  *(char *)((int)param_1 + 0x49) = (char)iVar1;
  *param_1 = &LAB_006e3fc0;
  param_1[1] = &LAB_006e3ff0;
  param_1[0xd] = &LAB_006e3600;
  param_1[0x13] = param_2;
  *param_2 = param_1;
  return 1;
}



/* ===== 6e4110  FUN_006e4110  size=40 ===== */

void FUN_006e4110(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_006e3130(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x86) = 0x17;
  }
  return;
}



/* ===== 6e4140  FUN_006e4140  size=26 ===== */

void FUN_006e4140(undefined4 *param_1)

{
  *param_1 = FUN_006e4160;
  param_1[4] = 1;
  param_1[3] = 0;
  param_1[5] = 0;
  return;
}



/* ===== 6e4160  FUN_006e4160  size=183 ===== */

undefined4
FUN_006e4160(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xb:
    *param_1 = FUN_006e4250;
    return 0x37;
  case 0xc:
    *param_1 = FUN_006e4250;
    return 1;
  case 0xd:
    *param_1 = FUN_006e4250;
    return 0x38;
  case 0xe:
    return 0;
  case 0xf:
    *param_1 = FUN_006e4250;
    return 0;
  case 0x10:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,s_DOCTYPE_0072f73c);
    if (iVar1 != 0) {
      *param_1 = &LAB_006e4300;
      return 3;
    }
    break;
  case 0x1d:
    *param_1 = &LAB_006e57e0;
    return 2;
  }
  uVar2 = FUN_006e57f0(param_1,param_2);
  return uVar2;
}



/* ===== 6e4250  FUN_006e4250  size=132 ===== */

undefined4
FUN_006e4250(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xb:
    return 0x37;
  case 0xd:
    return 0x38;
  case 0xe:
  case 0xf:
    return 0;
  case 0x10:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,s_DOCTYPE_0072f73c);
    if (iVar1 != 0) {
      *param_1 = &LAB_006e4300;
      return 3;
    }
    break;
  case 0x1d:
    *param_1 = &LAB_006e57e0;
    return 2;
  }
  uVar2 = FUN_006e57f0(param_1,param_2);
  return uVar2;
}



/* ===== 6e4570  FUN_006e4570  size=299 ===== */

undefined4
FUN_006e4570(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xb:
    return 0x37;
  case 0xd:
    return 0x38;
  case 0x10:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,s_ENTITY_0072f760);
    if (iVar1 != 0) {
      *param_1 = &LAB_006e4720;
      return 0xb;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,s_ATTLIST_0072f72c);
    if (iVar1 != 0) {
      *param_1 = &LAB_006e4d50;
      return 0x21;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,s_ELEMENT_0072f744);
    if (iVar1 != 0) {
      *param_1 = &LAB_006e5190;
      return 0x27;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,s_NOTATION_0072f7b8);
    if (iVar1 != 0) {
      *param_1 = &LAB_006e4bb0;
      return 0x11;
    }
    break;
  case 0x1a:
    *param_1 = &LAB_006e46e0;
    return 3;
  case 0x1c:
    return 0x3c;
  case 0xfffffffc:
  case 0xf:
    return 0;
  }
  uVar2 = FUN_006e57f0(param_1,param_2);
  return uVar2;
}



/* ===== 6e48d0  FUN_006e48d0  size=113 ===== */

undefined4
FUN_006e48d0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 != 0x11) {
    if ((param_2 == 0x12) &&
       (iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,s_NDATA_0072f79c), iVar1 != 0)
       ) {
      *param_1 = &LAB_006e4a00;
      return 0xb;
    }
    uVar2 = FUN_006e57f0(param_1,param_2);
    return uVar2;
  }
  pcVar3 = FUN_006e4570;
  if (param_1[4] == 0) {
    pcVar3 = FUN_006e4950;
  }
  *param_1 = pcVar3;
  return 0xf;
}



/* ===== 6e4950  FUN_006e4950  size=111 ===== */

undefined4
FUN_006e4950(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0xf:
    return 0;
  case 0x1a:
    break;
  case 0x21:
    *param_1 = &LAB_006e56a0;
    return 0;
  case 0x22:
    if (param_1[3] != 0) {
      param_1[3] = param_1[3] + -1;
      return 0;
    }
    break;
  case 0xfffffffc:
    if (param_1[3] == 0) {
      return 0;
    }
    break;
  default:
    uVar1 = FUN_006e4570(param_1,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = FUN_006e57f0(param_1,param_2);
  return uVar1;
}



/* ===== 6e4e20  FUN_006e4e20  size=196 ===== */

int FUN_006e4e20(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined **ppuVar2;
  int local_4;
  
  if (param_2 == 0xf) {
    return 0x21;
  }
  if (param_2 == 0x12) {
    local_4 = 0;
    ppuVar2 = &PTR_s_CDATA_0072f7e8;
    do {
      iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,*ppuVar2);
      if (iVar1 != 0) {
        *param_1 = &LAB_006e5070;
        return local_4 + 0x17;
      }
      ppuVar2 = ppuVar2 + 1;
      local_4 = local_4 + 1;
    } while ((int)ppuVar2 < 0x72f808);
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,s_NOTATION_0072f7b8);
    if (iVar1 != 0) {
      *param_1 = &LAB_006e4fb0;
      return 0x21;
    }
  }
  else if (param_2 == 0x17) {
    *param_1 = &LAB_006e4ef0;
    return 0x21;
  }
  iVar1 = FUN_006e57f0(param_1,param_2);
  return iVar1;
}



/* ===== 6e5290  FUN_006e5290  size=199 ===== */

undefined4
FUN_006e5290(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xf:
    return 0x27;
  case 0x12:
  case 0x29:
    *param_1 = &LAB_006e5590;
    return 0x33;
  case 0x14:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,s_PCDATA_0072f7c4);
    if (iVar1 != 0) {
      *param_1 = &LAB_006e53a0;
      return 0x2b;
    }
    break;
  case 0x17:
    param_1[1] = 2;
    *param_1 = &LAB_006e54d0;
    return 0x2c;
  case 0x1e:
    *param_1 = &LAB_006e5590;
    return 0x35;
  case 0x1f:
    *param_1 = &LAB_006e5590;
    return 0x34;
  case 0x20:
    *param_1 = &LAB_006e5590;
    return 0x36;
  }
  uVar2 = FUN_006e57f0(param_1,param_2);
  return uVar2;
}



/* ===== 6e57f0  FUN_006e57f0  size=34 ===== */

undefined4 FUN_006e57f0(undefined4 *param_1,int param_2)

{
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = &LAB_006e57e0;
  return 0xffffffff;
}



/* ===== 6e5891  FUN_006e5891  size=18 ===== */

void __thiscall FUN_006e5891(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  return;
}



/* ===== 6e58a3  FUN_006e58a3  size=10 ===== */

undefined4 FUN_006e58a3(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ===== 6e58cc  memmove_s  size=33 ===== */

/* Library Function - Single Match
    void __cdecl ATL::Checked::memmove_s(void *,unsigned int,void const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __cdecl ATL::Checked::memmove_s(void *param_1,uint param_2,void *param_3,uint param_4)

{
  errno_t eVar1;
  
  eVar1 = ::memmove_s(param_1,param_2,param_3,param_4);
  AtlCrtErrorCheck(eVar1);
  return;
}



/* ===== 6e58ed  RemoveAt  size=72 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall ATL::CSimpleArray<unsigned long,class
   ATL::CSimpleArrayEqualHelper<unsigned long> >::RemoveAt(int)
    public: int __thiscall ATL::CSimpleArray<struct HINSTANCE__ *,class
   ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ *> >::RemoveAt(int)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall RemoveAt(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_2 < 0) || (iVar2 = param_1[1], iVar2 <= param_2)) {
    uVar4 = 0;
  }
  else {
    if (param_2 != iVar2 + -1) {
      uVar3 = (iVar2 - param_2) * 4;
      pvVar1 = (void *)(*param_1 + param_2 * 4);
      ATL::Checked::memmove_s(pvVar1,uVar3,(void *)((int)pvVar1 + 4),uVar3 - 4);
    }
    param_1[1] = param_1[1] + -1;
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 6e5935  FUN_006e5935  size=44 ===== */

int __thiscall FUN_006e5935(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  
  if ((-1 < param_2) && (param_2 < param_1[1])) {
    return *param_1 + param_2 * 4;
  }
  func_0x02db03a0(0xc000008c,1,0,0);
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}



/* ===== 6e5961  FUN_006e5961  size=28 ===== */

void __thiscall FUN_006e5961(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return;
}



/* ===== 6e5982  FUN_006e5982  size=28 ===== */

int __fastcall FUN_006e5982(int param_1)

{
  ATL::CComCriticalSection::CComCriticalSection((CComCriticalSection *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return param_1;
}



/* ===== 6e59be  FUN_006e59be  size=88 ===== */

undefined1 __thiscall FUN_006e59be(int param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      piVar1 = (int *)FUN_006e5935(iVar3);
      if (*piVar1 == param_2) {
        RemoveAt(iVar3);
        uVar2 = 1;
        goto LAB_006e5a04;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x30));
  }
  uVar2 = 0;
LAB_006e5a04:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return uVar2;
}



/* ===== 6e5a16  FUN_006e5a16  size=79 ===== */

undefined4 __thiscall FUN_006e5a16(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x14);
  EnterCriticalSection(lpCriticalSection);
  if ((*(int *)(param_1 + 0x30) < param_2) || (param_2 < 0)) {
    LeaveCriticalSection(lpCriticalSection);
    uVar2 = 0;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x30)) {
      uVar2 = *(undefined4 *)(param_1 + 8);
    }
    else {
      puVar1 = (undefined4 *)FUN_006e5935(param_2);
      uVar2 = *puVar1;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return uVar2;
}



/* ===== 6e5a65  Add  size=118 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall ATL::CSimpleArray<unsigned long,class
   ATL::CSimpleArrayEqualHelper<unsigned long> >::Add(unsigned long const &)
    public: int __thiscall ATL::CSimpleArray<struct HINSTANCE__ *,class
   ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ *> >::Add(struct HINSTANCE__ * const &)
    public: int __thiscall ATL::CSimpleArray<class CDHtmlControlSink *,class
   ATL::CSimpleArrayEqualHelper<class CDHtmlControlSink *> >::Add(class CDHtmlControlSink * const &)
    public: int __thiscall ATL::CSimpleArray<class CDHtmlElementEventSink *,class
   ATL::CSimpleArrayEqualHelper<class CDHtmlElementEventSink *> >::Add(class CDHtmlElementEventSink
   * const &)
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall Add(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint uVar5;
  undefined8 uVar6;
  
  uVar5 = param_1[1];
  uVar1 = param_1[2];
  if (uVar5 == uVar1) {
    uVar2 = *param_1;
    uVar6 = CONCAT44(uVar2,uVar1);
    if ((uVar2 <= param_2) && (uVar6 = CONCAT44(uVar2,uVar1), param_2 < uVar2 + uVar1 * 4)) {
      uVar6 = FUN_006275a0(0x80004005);
      uVar5 = extraout_ECX;
    }
    if ((int)uVar6 == 0) {
      uVar5 = 1;
LAB_006e5aa9:
      pvVar3 = _recalloc((void *)((ulonglong)uVar6 >> 0x20),uVar5,4);
      if (pvVar3 != (void *)0x0) {
        param_1[2] = uVar5;
        *param_1 = (uint)pvVar3;
        goto LAB_006e5abe;
      }
    }
    else {
      uVar5 = uVar5 * 2;
      if ((-1 < (int)uVar5) && (uVar5 < 0x20000000)) goto LAB_006e5aa9;
    }
    uVar4 = 0;
  }
  else {
LAB_006e5abe:
    FUN_006e5961(param_1[1],param_2);
    param_1[1] = param_1[1] + 1;
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 6e5adb  FUN_006e5adb  size=64 ===== */

undefined4 * __fastcall FUN_006e5adb(undefined4 *param_1)

{
  int iVar1;
  
  FUN_006e5982();
  *param_1 = 0x38;
  param_1[2] = 0x400000;
  param_1[1] = 0x400000;
  param_1[3] = 0x900;
  param_1[4] = &DAT_0072fca8;
  iVar1 = FUN_006346c0();
  if (iVar1 < 0) {
    DAT_007a856c = 1;
  }
  return param_1;
}



/* ===== 6e5b1b  FUN_006e5b1b  size=53 ===== */

bool __fastcall FUN_006e5b1b(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  iVar1 = Add(&stack0x00000004);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return iVar1 != 0;
}



/* ===== 6e5b50  AtlWinModuleInit  size=40 ===== */

/* Library Function - Single Match
    long __stdcall ATL::AtlWinModuleInit(struct ATL::_ATL_WIN_MODULE70 *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long ATL::AtlWinModuleInit(_ATL_WIN_MODULE70 *param_1)

{
  long lVar1;
  
  if ((param_1 == (_ATL_WIN_MODULE70 *)0x0) || (*(int *)param_1 != 0x2c)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    lVar1 = FUN_006346c0();
  }
  return lVar1;
}



/* ===== 6e5b89  RemoveAll  size=31 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ATL::CSimpleArray<unsigned short,class
   ATL::CSimpleArrayEqualHelper<unsigned short> >::RemoveAll(void)
    public: void __thiscall ATL::CSimpleArray<unsigned long,class
   ATL::CSimpleArrayEqualHelper<unsigned long> >::RemoveAll(void)
    public: void __thiscall ATL::CSimpleArray<struct HINSTANCE__ *,class
   ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ *> >::RemoveAll(void)
    public: void __thiscall ATL::CSimpleArray<class CDHtmlControlSink *,class
   ATL::CSimpleArrayEqualHelper<class CDHtmlControlSink *> >::RemoveAll(void)
     6 names - too many to list
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __fastcall RemoveAll(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 6e5ba8  FUN_006e5ba8  size=44 ===== */

int __thiscall FUN_006e5ba8(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  
  if ((-1 < param_2) && (param_2 < param_1[1])) {
    return *param_1 + param_2 * 2;
  }
  func_0x02db03a0(0xc000008c,1,0,0);
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}



/* ===== 6e5bd9  FUN_006e5bd9  size=28 ===== */

int __fastcall FUN_006e5bd9(int param_1)

{
  ATL::CComCriticalSection::CComCriticalSection((CComCriticalSection *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_1;
}



/* ===== 6e5bfd  FUN_006e5bfd  size=100 ===== */

undefined4 FUN_006e5bfd(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 == (int *)0x0) {
LAB_006e5c0d:
    uVar1 = 0x80070057;
  }
  else {
    if (*param_1 != 0) {
      if (*param_1 != 0x2c) goto LAB_006e5c0d;
      if (0 < param_1[9]) {
        do {
          puVar2 = (undefined2 *)FUN_006e5ba8(iVar3);
          func_0x05ea08e5(*puVar2,param_2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_1[9]);
      }
      RemoveAll();
      func_0x02da0395(param_1 + 1);
      *param_1 = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 6e5c61  FUN_006e5c61  size=40 ===== */

_ATL_WIN_MODULE70 * __fastcall FUN_006e5c61(_ATL_WIN_MODULE70 *param_1)

{
  long lVar1;
  
  FUN_006e5bd9();
  *(undefined4 *)param_1 = 0x2c;
  lVar1 = ATL::AtlWinModuleInit(param_1);
  if (lVar1 < 0) {
    DAT_007a856c = 1;
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}



/* ===== 6e5cb0  FUN_006e5cb0  size=22 ===== */

void FUN_006e5cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  func_0x02d50ac6(param_1,param_2,param_3);
  return;
}



/* ===== 6e5ccd  FUN_006e5ccd  size=44 ===== */

void FUN_006e5ccd(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_009e436c == 1) {
    uVar1 = func_0x02d5095f(0);
    func_0x02d508c6(uVar1);
    return;
  }
  (*DAT_009e4370)(DAT_009e436c,param_1);
  return;
}



/* ===== 6e5cf9  FUN_006e5cf9  size=19 ===== */

undefined4 FUN_006e5cf9(void)

{
  code *pcVar1;
  int iVar2;
  HANDLE hHeap;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_FS_OFFSET;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  iVar2 = func_0x02d60c43(0xc);
  if (iVar2 == 0) {
    DAT_009e436c = 1;
    return 1;
  }
  iVar2 = func_0x02da0c7d(s_kernel32_dll_0072fcf0);
  pcVar1 = DAT_0070d268;
  if (iVar2 != 0) {
    DAT_009e4370 = (*DAT_0070d268)(iVar2,s_InterlockedPushEntrySList_0072fcd4);
    DAT_009e4374 = (*pcVar1)(iVar2,s_InterlockedPopEntrySList_0072fcb8);
  }
  pcVar1 = DAT_0070d164;
  if ((DAT_009e4370 == 0) || (DAT_009e4374 == 0)) {
LAB_006e5da8:
    uVar4 = 0;
  }
  else {
    piVar5 = (int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x18) + 0x30) + 0x34);
    iVar2 = *piVar5;
    if (iVar2 == 0) {
      dwBytes = 8;
      dwFlags = 0;
      hHeap = (HANDLE)(*DAT_0070d164)();
      puVar3 = HeapAlloc(hHeap,dwFlags,dwBytes);
      if (puVar3 == (undefined4 *)0x0) goto LAB_006e5da8;
      *puVar3 = 0;
      puVar3[1] = 0;
      iVar2 = func_0x02d50ac6(piVar5,puVar3,0);
      if (iVar2 != 0) {
        uVar4 = (*pcVar1)(0,puVar3);
        func_0x02d508c6(uVar4);
      }
      iVar2 = *piVar5;
    }
    uVar4 = 1;
    DAT_009e436c = iVar2;
  }
  return uVar4;
}



/* ===== 6e5d0c  FUN_006e5d0c  size=162 ===== */

undefined4 FUN_006e5d0c(void)

{
  code *pcVar1;
  int iVar2;
  HANDLE hHeap;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_FS_OFFSET;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  iVar2 = func_0x02da0c7d(s_kernel32_dll_0072fcf0);
  pcVar1 = DAT_0070d268;
  if (iVar2 != 0) {
    DAT_009e4370 = (*DAT_0070d268)(iVar2,s_InterlockedPushEntrySList_0072fcd4);
    DAT_009e4374 = (*pcVar1)(iVar2,s_InterlockedPopEntrySList_0072fcb8);
  }
  pcVar1 = DAT_0070d164;
  if ((DAT_009e4370 == 0) || (DAT_009e4374 == 0)) {
LAB_006e5da8:
    uVar4 = 0;
  }
  else {
    piVar5 = (int *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x18) + 0x30) + 0x34);
    iVar2 = *piVar5;
    if (iVar2 == 0) {
      dwBytes = 8;
      dwFlags = 0;
      hHeap = (HANDLE)(*DAT_0070d164)();
      puVar3 = HeapAlloc(hHeap,dwFlags,dwBytes);
      if (puVar3 == (undefined4 *)0x0) goto LAB_006e5da8;
      *puVar3 = 0;
      puVar3[1] = 0;
      iVar2 = func_0x02d50ac6(piVar5,puVar3,0);
      if (iVar2 != 0) {
        uVar4 = (*pcVar1)(0,puVar3);
        func_0x02d508c6(uVar4);
      }
      iVar2 = *piVar5;
    }
    uVar4 = 1;
    DAT_009e436c = iVar2;
  }
  return uVar4;
}



/* ===== 6e5dae  FUN_006e5dae  size=18 ===== */

void FUN_006e5dae(undefined4 param_1)

{
  FUN_006e5ccd(param_1);
  return;
}



/* ===== 6e5dc0  FUN_006e5dc0  size=18 ===== */

void FUN_006e5dc0(undefined4 param_1)

{
  FUN_006e5ccd(param_1);
  return;
}



/* ===== 6e5dd2  FUN_006e5dd2  size=160 ===== */

LPVOID FUN_006e5dd2(void)

{
  int iVar1;
  HANDLE hHeap;
  LPVOID pvVar2;
  LPVOID pvVar3;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  if ((DAT_009e436c != 0) || (iVar1 = FUN_006e5cf9(), iVar1 != 0)) {
    if (DAT_009e436c != 1) {
      pvVar2 = (LPVOID)(*DAT_009e4374)(DAT_009e436c);
      if (pvVar2 == (LPVOID)0x0) {
        pvVar3 = (LPVOID)func_0x02d60de2(0,0x1000,0x1000,0x40);
        if (pvVar3 == (LPVOID)0x0) {
          return (LPVOID)0x0;
        }
        pvVar2 = (LPVOID)(*DAT_009e4374)(DAT_009e436c);
        if (pvVar2 == (LPVOID)0x0) {
          pvVar2 = pvVar3;
          do {
            (*DAT_009e4370)(DAT_009e436c,pvVar2);
            pvVar2 = (LPVOID)((int)pvVar2 + 0x10);
          } while (pvVar2 < (LPVOID)((int)pvVar3 + 0xff0U));
        }
        else {
          func_0x02d60cf4(pvVar3,0,0x8000);
        }
      }
      return pvVar2;
    }
    dwBytes = 0xd;
    dwFlags = 0;
    hHeap = (HANDLE)func_0x02d5095f();
    pvVar2 = HeapAlloc(hHeap,dwFlags,dwBytes);
    if (pvVar2 != (LPVOID)0x0) {
      return pvVar2;
    }
  }
  return (LPVOID)0x0;
}



/* ===== 6e5e77  thunk_FUN_006e5dd2  size=5 ===== */

LPVOID thunk_FUN_006e5dd2(void)

{
  int iVar1;
  HANDLE hHeap;
  LPVOID pvVar2;
  LPVOID pvVar3;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  if ((DAT_009e436c != 0) || (iVar1 = FUN_006e5cf9(), iVar1 != 0)) {
    if (DAT_009e436c != 1) {
      pvVar2 = (LPVOID)(*DAT_009e4374)(DAT_009e436c);
      if (pvVar2 == (LPVOID)0x0) {
        pvVar3 = (LPVOID)func_0x02d60de2(0,0x1000,0x1000,0x40);
        if (pvVar3 == (LPVOID)0x0) {
          return (LPVOID)0x0;
        }
        pvVar2 = (LPVOID)(*DAT_009e4374)(DAT_009e436c);
        if (pvVar2 == (LPVOID)0x0) {
          pvVar2 = pvVar3;
          do {
            (*DAT_009e4370)(DAT_009e436c,pvVar2);
            pvVar2 = (LPVOID)((int)pvVar2 + 0x10);
          } while (pvVar2 < (LPVOID)((int)pvVar3 + 0xff0U));
        }
        else {
          func_0x02d60cf4(pvVar3,0,0x8000);
        }
      }
      return pvVar2;
    }
    dwBytes = 0xd;
    dwFlags = 0;
    hHeap = (HANDLE)func_0x02d5095f();
    pvVar2 = HeapAlloc(hHeap,dwFlags,dwBytes);
    if (pvVar2 != (LPVOID)0x0) {
      return pvVar2;
    }
  }
  return (LPVOID)0x0;
}



/* ===== 6e5e7c  FUN_006e5e7c  size=27 ===== */

void __thiscall FUN_006e5e7c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0072fd00;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}



/* ===== 6e5e97  FUN_006e5e97  size=27 ===== */

void __fastcall FUN_006e5e97(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072fd00;
  if ((*(char *)(param_1 + 2) != '\0') && (param_1[1] != 0)) {
    func_0x02d60eb6(param_1[1]);
  }
  return;
}



/* ===== 6e5eb2  FUN_006e5eb2  size=23 ===== */

void __thiscall FUN_006e5eb2(int param_1,SIZE_T param_2)

{
  HeapAlloc(*(HANDLE *)(param_1 + 4),0,param_2);
  return;
}



/* ===== 6e5ec9  FUN_006e5ec9  size=29 ===== */

void __thiscall FUN_006e5ec9(int param_1,int param_2)

{
  if (param_2 != 0) {
    func_0x02d508c6(*(undefined4 *)(param_1 + 4),0,param_2);
  }
  return;
}



/* ===== 6e5ee6  FUN_006e5ee6  size=58 ===== */

undefined4 __thiscall FUN_006e5ee6(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = (**(code **)*param_1)(param_3);
  }
  else if (param_3 == 0) {
    (**(code **)(*param_1 + 4))(param_2);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x02d70000(param_1[1],0,param_2,param_3);
  }
  return uVar1;
}



/* ===== 6e5f20  FUN_006e5f20  size=23 ===== */

void __thiscall FUN_006e5f20(int param_1,undefined4 param_2)

{
  func_0x02d7047d(*(undefined4 *)(param_1 + 4),0,param_2);
  return;
}



/* ===== 6e5f37  FUN_006e5f37  size=33 ===== */

void * __thiscall FUN_006e5f37(void *param_1,byte param_2)

{
  FUN_006e5e97();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6e5f74  FUN_006e5f74  size=14 ===== */

void __thiscall FUN_006e5f74(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 6e5f82  CAtlStringMgr  size=49 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CAtlStringMgr::CAtlStringMgr(struct ATL::IAtlMemMgr *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall ATL::CAtlStringMgr::CAtlStringMgr(CAtlStringMgr *this,IAtlMemMgr *param_1)

{
  *(IAtlMemMgr **)(this + 4) = param_1;
  *(undefined ***)this = &PTR_Allocate_0072fd14;
  *(undefined4 *)(this + 0x14) = 2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0x1a) = 0;
  *(CAtlStringMgr **)(this + 8) = this;
  return;
}



/* ===== 6e5fc5  FUN_006e5fc5  size=14 ===== */

void __fastcall FUN_006e5fc5(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x006e5fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 4))();
  return;
}



/* ===== 6e5fe4  FUN_006e5fe4  size=34 ===== */

undefined4 * __thiscall FUN_006e5fe4(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_Allocate_0072fd14;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6e6006  FUN_006e6006  size=24 ===== */

uint FUN_006e6006(int param_1,int param_2)

{
  return param_1 + -1 + param_2 & ~(param_2 - 1U);
}



/* ===== 6e601e  AtlAdd<unsigned_int>  size=38 ===== */

/* Library Function - Single Match
    long __cdecl ATL::AtlAdd<unsigned int>(unsigned int *,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

long __cdecl ATL::AtlAdd<unsigned_int>(uint *param_1,uint param_2,uint param_3)

{
  if (-param_2 - 1 < param_3) {
    return -0x7ff8ffa9;
  }
  *param_1 = param_2 + param_3;
  return 0;
}



/* ===== 6e6044  Allocate  size=100 ===== */

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall ATL::CAtlStringMgr::Allocate(int,int)
   
   Library: Visual Studio 2008 Release */

CStringData * __thiscall ATL::CAtlStringMgr::Allocate(CAtlStringMgr *this,int param_1,int param_2)

{
  int iVar1;
  long lVar2;
  CStringData *pCVar3;
  uint uVar4;
  
  uVar4 = param_1 + 8U & 0xfffffff8;
  iVar1 = AtlMultiply<>(&param_1,uVar4,param_2);
  if (((-1 < iVar1) && (lVar2 = AtlAdd<unsigned_int>((uint *)&param_1,0x10,param_1), -1 < lVar2)) &&
     (pCVar3 = (CStringData *)(**(code **)**(undefined4 **)(this + 4))(param_1),
     pCVar3 != (CStringData *)0x0)) {
    *(undefined4 *)(pCVar3 + 4) = 0;
    *(CAtlStringMgr **)pCVar3 = this;
    *(undefined4 *)(pCVar3 + 0xc) = 1;
    *(uint *)(pCVar3 + 8) = uVar4 - 1;
    return pCVar3;
  }
  return (CStringData *)0x0;
}



/* ===== 6e60a8  Reallocate  size=91 ===== */

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall ATL::CAtlStringMgr::Reallocate(struct
   ATL::CStringData *,int,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

CStringData * __thiscall
ATL::CAtlStringMgr::Reallocate(CAtlStringMgr *this,CStringData *param_1,int param_2,int param_3)

{
  int iVar1;
  CStringData *pCVar2;
  uint uVar3;
  
  uVar3 = param_2 + 8U & 0xfffffff8;
  iVar1 = AtlMultiply<>(&param_2,uVar3,param_3);
  if (((-1 < iVar1) && (iVar1 = AtlAdd<>(&param_2,0x10,param_2), -1 < iVar1)) &&
     (pCVar2 = (CStringData *)(**(code **)(**(int **)(this + 4) + 8))(param_1,param_2),
     pCVar2 != (CStringData *)0x0)) {
    *(uint *)(pCVar2 + 8) = uVar3 - 1;
    return pCVar2;
  }
  return (CStringData *)0x0;
}



