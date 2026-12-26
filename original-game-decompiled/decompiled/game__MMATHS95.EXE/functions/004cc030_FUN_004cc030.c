
/* ==== FUN_004cc030 @ 004cc030 ==== 
 * signature: undefined4 __stdcall FUN_004cc030(short param_1, short param_2, uint * param_3, int * param_4)
 * body: 004cc030-004cc3f9
 */

uint FUN_004cc030(short param_1,short param_2,uint *param_3,int *param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  uint uVar6;
  int iVar7;
  undefined2 extraout_var_00;
  short *psVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  
  uVar12 = *param_3;
  sVar2 = *(short *)(uVar12 + 0x20);
  sVar3 = *(short *)(uVar12 + 0x22);
  if ((param_2 == 0x1e) && (DAT_0051255b != '\0')) {
    param_1 = 0x73;
  }
  else if ((param_2 == 0x1f) && (DAT_0051255b != '\0')) {
    param_1 = 0x77;
  }
  switch(param_1) {
  case 0x73:
    if (DAT_0051255b == '\0') {
      sVar2 = FUN_004cbe70(sVar2,(int *)param_3);
      iVar7 = (int)sVar2;
      iVar9 = (int)*(short *)(*param_3 + 0x5e);
      if (iVar9 <= iVar7) {
        iVar7 = iVar9 + -1;
      }
      sVar2 = *(short *)(*param_3 + 0x60 + iVar7 * 2);
    }
    else {
      FUN_004cbf50(0,param_3,param_4);
      sVar2 = 0;
    }
    if (DAT_005125fc == '\0') {
      sVar3 = sVar2;
    }
    uVar5 = FUN_0041aac0((int)sVar2,(int)sVar3,(int *)param_3);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x74:
    uVar5 = FUN_004cbfc0('\0',param_3,param_4);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x75:
    if (sVar2 == sVar3) {
      if (*(short *)(uVar12 + 0x3c) <= sVar2) {
        return uVar12 & 0xffffff00;
      }
      iVar7 = FUN_004f2ff0((int *)param_3,sVar2);
      *(short *)(*param_3 + 0x22) = (short)iVar7;
      uVar12 = *param_3;
      *(undefined2 *)(uVar12 + 0x20) = *(undefined2 *)(uVar12 + 0x22);
    }
    param_2 = 8;
    break;
  case 0x77:
    if (DAT_0051255b == '\0') {
      sVar3 = FUN_004cbe70(sVar3,(int *)param_3);
      uVar12 = *param_3;
      if (sVar3 + 1 < (int)*(short *)(uVar12 + 0x5e)) {
        sVar3 = FUN_004f2f50((int *)param_3,*(short *)(uVar12 + 0x62 + sVar3 * 2));
      }
      else {
        sVar3 = *(short *)(uVar12 + 0x3c);
      }
    }
    else {
      puVar14 = param_3;
      sVar3 = FUN_004cbe30((int *)param_3);
      FUN_004cbf50((int)sVar3,puVar14,param_4);
      sVar3 = *(short *)(*param_3 + 0x60 + *(short *)(*param_3 + 0x5e) * 2);
    }
    if (DAT_005125fc == '\0') {
      sVar2 = sVar3;
    }
    uVar5 = FUN_0041aac0((int)sVar2,(int)sVar3,(int *)param_3);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x79:
    uVar5 = FUN_004cbfc0('\x01',param_3,param_4);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (DAT_0051255b != '\0') {
    return uVar12 & 0xffffff00;
  }
  if ((((param_2 == 0x1c) || (param_2 == 0x1d)) || (param_2 == 0x1e)) ||
     (bVar1 = false, param_2 == 0x1f)) {
    bVar1 = true;
  }
  if ((!bVar1) && (param_2 != 8)) {
    uVar12 = *param_3;
    if (0x7ffe < ((int)*(short *)(uVar12 + 0x3c) - (int)*(short *)(uVar12 + 0x22)) +
                 (int)*(short *)(uVar12 + 0x20) + 1) {
      return (uint)(uint3)(int3)(char)((ushort)*(short *)(uVar12 + 0x20) >> 8) << 8;
    }
  }
  sVar2 = *(short *)*param_3;
  sVar3 = FUN_004cbe30((int *)param_3);
  if (param_2 == 9) {
    return CONCAT22(extraout_var,sVar3) & 0xffffff00;
  }
  if (bVar1) {
    uVar12 = *param_3;
    sVar4 = *(short *)(uVar12 + 0x20);
    sVar11 = *(short *)(uVar12 + 0x22);
    psVar8 = (short *)CONCAT22((short)(uVar12 >> 0x10),sVar11);
    uVar13 = (uint)sVar4;
    uVar12 = (uint)sVar11;
    switch(param_2) {
    case 0x1c:
    case 0x1d:
      if (DAT_005125fc != '\0') {
        if ((param_2 == 0x1c) && (0 < sVar4)) {
          sVar4 = FUN_004f2f50((int *)param_3,sVar4);
        }
        else if (param_2 == 0x1d) {
          iVar7 = FUN_004f2ff0((int *)param_3,sVar11);
          sVar11 = (short)iVar7;
        }
        psVar8 = (short *)FUN_0041aac0((int)sVar4,(int)sVar11,(int *)param_3);
        break;
      }
      if (sVar4 != sVar11) {
        if (param_2 == 0x1c) {
          psVar8 = (short *)FUN_0041aac0(uVar13,uVar13,(int *)param_3);
        }
        else {
          psVar8 = (short *)FUN_0041aac0(uVar12,uVar12,(int *)param_3);
        }
        break;
      }
      goto LAB_004cc38e;
    case 0x1e:
    case 0x1f:
      if ((sVar4 == sVar11) || (DAT_005125fc != '\0')) {
        if ((param_2 == 0x1f) && ((sVar4 != sVar11 && (DAT_005125fc != '\0')))) {
          FUN_0041aac0(uVar12,uVar12,(int *)param_3);
        }
        psVar8 = (short *)FUN_004abca0(param_2,(int *)param_3);
      }
      else if (param_2 == 0x1e) {
        psVar8 = (short *)FUN_0041aac0(uVar13,uVar13,(int *)param_3);
      }
      else {
        psVar8 = (short *)FUN_0041aac0(uVar12,uVar12,(int *)param_3);
      }
      if (DAT_005125fc != '\0') {
        uVar10 = (uint)*(short *)(*param_3 + 0x20);
        uVar6 = (uint)*(short *)(*param_3 + 0x22);
        if ((int)uVar13 < (int)uVar10) {
          uVar10 = uVar13;
        }
        if ((int)uVar6 < (int)uVar12) {
          uVar6 = uVar12;
        }
        psVar8 = (short *)FUN_0041aac0(uVar10,uVar6,(int *)param_3);
      }
    }
  }
  else {
    if (((0x40 < param_1) && (param_2 != 8)) && (iVar7 = FUN_004c63c0(param_1), iVar7 == 0)) {
      return 0;
    }
LAB_004cc38e:
    psVar8 = (short *)FUN_004abca0(param_2,(int *)param_3);
  }
  if (param_4 != (int *)0x0) {
    sVar4 = FUN_004cbe30((int *)param_3);
    if (sVar4 != sVar3) {
      sVar3 = FUN_004cbe30((int *)param_3);
      FUN_00472be0(param_4,sVar3);
    }
    psVar8 = (short *)*param_3;
    if (*psVar8 != sVar2) {
      uVar12 = FUN_004cbeb0(psVar8[4] + 2,param_3);
      sVar2 = (short)uVar12;
      sVar3 = FUN_00472690(param_4);
      psVar8 = (short *)CONCAT22(extraout_var_00,sVar3);
      if ((-1 < sVar2) && (sVar3 != sVar2)) {
        psVar8 = (short *)FUN_004729e0(param_4,sVar2);
      }
    }
  }
  return CONCAT31((int3)((uint)psVar8 >> 8),1);
}


