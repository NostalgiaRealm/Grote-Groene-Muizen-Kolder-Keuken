
/* ==== FUN_0046d490 @ 0046d490 ==== 
 * signature: undefined __stdcall FUN_0046d490(char param_1, short param_2, undefined * * param_3)
 * body: 0046d490-0046e2a2
 */

void FUN_0046d490(char param_1,short param_2,undefined **param_3)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int local_114;
  undefined4 local_110;
  undefined4 local_10c;
  byte local_108 [264];
  
  iVar8 = (int)param_2;
  if (iVar8 < 0x199) {
    if (iVar8 != 0x198) {
      if (iVar8 == 0x156) {
        if (param_1 != '\0') {
          FUN_004156f0((int *)param_3,&local_114);
          return;
        }
        param_3[1] = (undefined *)(int)DAT_00511078;
        return;
      }
      goto switchD_0046d4e3_default;
    }
    if (param_1 == '\0') {
      sVar2 = FUN_004ec580();
      param_3[1] = (undefined *)(int)sVar2;
      return;
    }
    goto LAB_0046d622;
  }
  if (iVar8 < 0x1b0) {
    if (iVar8 == 0x1af) {
      if (param_1 == '\0') {
        puVar5 = (undefined *)FUN_004f4ad0();
        param_3[1] = puVar5;
        return;
      }
      uVar4 = FUN_004156f0((int *)param_3,&local_114);
      if ((char)uVar4 == '\0') {
        return;
      }
      FUN_00470a90(local_114);
      return;
    }
    switch(iVar8) {
    case 0x199:
      if (param_1 == '\0') {
LAB_0046d5c2:
        uVar4 = FUN_004ec590(local_108);
        if ((char)uVar4 == '\0') {
          return;
        }
        FUN_0041cc80(param_3,local_108);
        return;
      }
      if ((*param_3 == (undefined *)0x4) && (param_3[1] == (undefined *)0x0)) {
        FUN_004ec5f0((byte *)0x0);
        goto LAB_0046d5c2;
      }
      uVar4 = FUN_004159c0((int *)param_3);
      if ((char)uVar4 == '\0') {
        return;
      }
      FUN_00414420((undefined4 *)param_3[1],local_108);
      uVar4 = FUN_004ec5f0(local_108);
      if ((char)uVar4 != '\0') goto LAB_0046d5c2;
      goto LAB_0046d622;
    case 0x19a:
      if (param_1 == '\0') {
        FUN_004ec650(&local_110);
        puVar5 = (undefined *)FUN_004ea390(local_110);
        param_3[1] = puVar5;
        return;
      }
      uVar4 = FUN_004156f0((int *)param_3,&local_114);
      if ((char)uVar4 == '\0') {
        return;
      }
      local_110 = FUN_004ea360(local_114);
      uVar3 = FUN_004ec680(&local_110);
      cVar1 = (char)uVar3;
      break;
    case 0x19b:
      if (param_1 == '\0') {
        uVar4 = thunk_FUN_004ae0f0();
        param_3[1] = (undefined *)(int)(short)uVar4;
        return;
      }
      uVar4 = FUN_004156f0((int *)param_3,&local_114);
      if ((char)uVar4 == '\0') {
        return;
      }
      uVar3 = FUN_004ec6f0((char)local_114);
      cVar1 = (char)uVar3;
      break;
    case 0x19c:
      if (param_1 == '\0') {
        FUN_004ec720(&local_110);
        puVar5 = (undefined *)FUN_004ea390(local_110);
        param_3[1] = puVar5;
        return;
      }
      uVar4 = FUN_004156f0((int *)param_3,&local_114);
      if ((char)uVar4 == '\0') {
        return;
      }
      local_110 = FUN_004ea360(local_114);
      uVar4 = FUN_004ec740(&local_110);
      cVar1 = (char)uVar4;
      break;
    default:
      goto switchD_0046d4e3_default;
    }
    goto joined_r0x0046d6eb;
  }
  switch(iVar8) {
  case 0x1b0:
    if (param_1 == '\0') {
      cVar1 = FUN_004e8610();
      param_3[1] = (undefined *)(int)cVar1;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004e8620((char)local_114);
      return;
    }
    break;
  default:
switchD_0046d4e3_default:
    FUN_004de000(0x37);
    return;
  case 0x1b3:
    if (param_1 == '\0') {
      uVar4 = FUN_004e8f30();
      param_3[1] = (undefined *)(int)(char)uVar4;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004e8f10('\x01' - (local_114 == 0));
      return;
    }
    break;
  case 0x1b4:
    if (param_1 == '\0') {
      uVar4 = FUN_004e8f00();
      param_3[1] = (undefined *)(int)(char)uVar4;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004e5830('\x01' - (local_114 == 0));
      return;
    }
    break;
  case 0x1b9:
    if (param_1 == '\0') {
      if (DAT_00510960 == (int *)0x0) {
        DAT_00510960 = (int *)FUN_00459ec0();
      }
      *param_3 = (undefined *)0x6;
      param_3[1] = (undefined *)DAT_00510960;
      FUN_00410bf0((int *)param_3);
      return;
    }
    uVar3 = FUN_004da3b0(param_3);
    if ((char)uVar3 == '\0') {
      FUN_004ddfb0(0xd);
      return;
    }
    FUN_0042aff0(DAT_00510960);
    DAT_00510960 = (int *)param_3[1];
    *param_3 = (undefined *)0x0;
    return;
  case 0x1ba:
    if (param_1 == '\0') {
      uVar3 = (uint)local_10c >> 0x10;
      local_10c._0_2_ = CONCAT11(DAT_0051094e,1);
      local_10c = (int *)(CONCAT22((short)uVar3,(undefined2)local_10c) & 0xff00ffff);
      FUN_0041cc80(param_3,(byte *)&local_10c);
      return;
    }
    uVar4 = FUN_004159c0((int *)param_3);
    if ((char)uVar4 != '\0') {
      DAT_0051094e = **(undefined1 **)param_3[1];
      FUN_0040eb40((int)*param_3,(uint *)param_3[1]);
      return;
    }
    break;
  case 0x1bf:
    if (param_1 == '\0') {
      FUN_004eca30(local_108);
      FUN_0041cc80(param_3,local_108);
      return;
    }
    goto LAB_0046d622;
  case 0x1c0:
    if (param_1 == '\0') {
      FUN_004ec9f0(local_108);
      FUN_0041cc80(param_3,local_108);
      return;
    }
    goto LAB_0046d622;
  case 0x1ca:
    if (param_1 == '\0') {
      FUN_0046e630((int *)param_3);
      return;
    }
    goto LAB_0046d622;
  case 0x1cb:
    if (param_1 == '\0') {
      sVar2 = FUN_004a86c0();
      param_3[1] = (undefined *)(int)sVar2;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004a86b0((short)local_114);
      return;
    }
    break;
  case 0x1cc:
    break;
  case 0x1cf:
    if (param_1 == '\0') {
      puVar5 = (undefined *)FUN_004acc20();
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004acc10(local_114);
      return;
    }
    break;
  case 0x1d5:
  case 0x1f0:
    if (param_1 != '\0') {
      uVar3 = FUN_004da3b0(param_3);
      if ((char)uVar3 == '\0') {
        FUN_004ddfb0(0xd);
        return;
      }
      FUN_004ecd70(param_3[1]);
      *param_3 = (undefined *)0x0;
      return;
    }
    puVar5 = (undefined *)FUN_004ecd60();
    param_3[1] = puVar5;
    if (puVar5 != (undefined *)0x0) {
      *param_3 = (undefined *)0x6;
      FUN_00410bf0((int *)param_3);
      return;
    }
    break;
  case 0x1d6:
    if (param_1 == '\0') {
      cVar1 = FUN_004ecd90();
      param_3[1] = (undefined *)(int)cVar1;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004ecda0('\x01' - (local_114 == 0));
      return;
    }
    break;
  case 0x1db:
    if (param_1 == '\0') {
      puVar5 = (undefined *)FUN_004ccf00();
      if (puVar5 == (undefined *)0x0) {
        puVar5 = (undefined *)FUN_00459ec0();
        FUN_004ccf10(puVar5);
      }
      *param_3 = (undefined *)0x6;
      param_3[1] = puVar5;
      FUN_00410bf0((int *)param_3);
      return;
    }
    uVar3 = FUN_004da3b0(param_3);
    if ((char)uVar3 == '\0') {
      FUN_004ddfb0(0xd);
      return;
    }
    piVar6 = (int *)FUN_004ccf00();
    FUN_0042aff0(piVar6);
    FUN_004ccf10(param_3[1]);
    *param_3 = (undefined *)0x0;
    return;
  case 0x1ec:
    if (param_1 == '\0') {
      puVar5 = (undefined *)FUN_004cc470();
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004cc480(local_114);
      return;
    }
    break;
  case 0x210:
    if (param_1 == '\0') {
      puVar5 = (undefined *)FUN_004ecdf0();
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004ece00(local_114);
      return;
    }
    break;
  case 0x211:
    if (param_1 == '\0') {
      puVar5 = (undefined *)FUN_004ece10();
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004ece20(local_114);
      return;
    }
    break;
  case 0x212:
    if (param_1 == '\0') {
      sVar2 = FUN_004ecdb0();
      param_3[1] = (undefined *)(int)sVar2;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004ecdc0((short)local_114);
      return;
    }
    break;
  case 0x213:
    if (param_1 == '\0') {
      puVar5 = (undefined *)thunk_FUN_004972c0();
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004ecde0(local_114);
      return;
    }
    break;
  case 0x214:
    if (param_1 == '\0') {
      puVar5 = (undefined *)FUN_004ece30();
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004ece40(local_114);
      return;
    }
    break;
  case 0x234:
    if (param_1 == '\0') {
      piVar6 = (int *)FUN_004ecf50();
      param_3[1] = (undefined *)piVar6;
      if (piVar6 == (int *)0x0) {
        return;
      }
      FUN_004e7010(piVar6);
      *param_3 = (undefined *)0x6;
      return;
    }
    uVar3 = FUN_004e7030((int *)param_3,&local_10c);
    if ((char)uVar3 != '\0') {
      FUN_004ed050(local_10c);
      return;
    }
    goto LAB_0046d622;
  case 0x239:
    if (param_1 == '\0') {
      puVar5 = (undefined *)FUN_004ece70();
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004ece80(local_114);
      return;
    }
    break;
  case 0x251:
    if (param_1 == '\0') {
      uVar4 = FUN_004eced0();
      param_3[1] = (undefined *)(int)(char)uVar4;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004ecee0('\x01' - (local_114 == 0));
      return;
    }
    break;
  case 0x252:
    if (param_1 == '\0') {
      uVar3 = FUN_004ecea0();
      param_3[1] = (undefined *)(int)(char)uVar3;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004eceb0('\x01' - (local_114 == 0));
      return;
    }
    break;
  case 0x253:
    if (param_1 == '\0') {
      FUN_004ec770(&local_110);
      puVar5 = (undefined *)FUN_004ea390(local_110);
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 == '\0') {
      return;
    }
    local_110 = FUN_004ea360(local_114);
    uVar4 = FUN_004ec790(&local_110);
    cVar1 = (char)uVar4;
    goto joined_r0x0046d6eb;
  case 0x254:
    if (param_1 == '\0') {
      FUN_004ec7c0(1,&local_110);
      puVar5 = (undefined *)FUN_004ea390(local_110);
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 == '\0') {
      return;
    }
    local_110 = FUN_004ea360(local_114);
    uVar4 = FUN_004ec800(1,&local_110);
    cVar1 = (char)uVar4;
    goto joined_r0x0046d6eb;
  case 0x255:
    if (param_1 == '\0') {
      FUN_004ec7c0(2,&local_110);
      puVar5 = (undefined *)FUN_004ea390(local_110);
      param_3[1] = puVar5;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 == '\0') {
      return;
    }
    local_110 = FUN_004ea360(local_114);
    uVar4 = FUN_004ec800(2,&local_110);
    cVar1 = (char)uVar4;
joined_r0x0046d6eb:
    if (cVar1 != '\0') {
      return;
    }
    goto LAB_0046d622;
  case 0x28f:
    if (param_1 == '\0') {
      FUN_004e6e80((int *)param_3);
      return;
    }
    goto LAB_0046d622;
  case 0x290:
    if (param_1 == '\0') {
      FUN_004e6ea0((int *)param_3);
      return;
    }
    goto LAB_0046d622;
  case 0x292:
    if (param_1 == '\0') {
      FUN_004ed180(param_3);
      return;
    }
    goto LAB_0046d622;
  case 0x297:
    if (param_1 == '\0') {
      FUN_004eeaa0(local_108);
      FUN_0041cc80(param_3,local_108);
      return;
    }
    goto LAB_0046d622;
  case 0x29a:
    if (param_1 == '\0') {
      cVar1 = FUN_004cc430();
      param_3[1] = (undefined *)(int)cVar1;
      return;
    }
    uVar4 = FUN_004156f0((int *)param_3,&local_114);
    if ((char)uVar4 != '\0') {
      FUN_004cc440('\x01' - (local_114 == 0));
      return;
    }
    break;
  case 0x29b:
    if (param_1 == '\0') {
      FUN_004ed530(local_108);
      FUN_0041cc80(param_3,local_108);
      return;
    }
    goto LAB_0046d622;
  case 0x2a2:
    if (param_1 == '\0') {
      uVar4 = FUN_004ea150();
      param_3[1] = (undefined *)(int)(short)uVar4;
      return;
    }
    goto LAB_0046d622;
  case 0x2a7:
    uVar4 = 1;
    goto LAB_0046e255;
  case 0x2a9:
    uVar4 = 5;
    goto LAB_0046e255;
  case 0x2aa:
    uVar4 = 6;
LAB_0046e255:
    if (param_1 == '\0') {
      iVar8 = FUN_004b27c0(uVar4,local_108,0x106);
      if (iVar8 != 0) {
        return;
      }
      pbVar7 = FUN_0042b030((char *)local_108,local_108);
      FUN_0041cc80(param_3,pbVar7);
      return;
    }
LAB_0046d622:
    FUN_004de000(0x39);
  }
  return;
}


