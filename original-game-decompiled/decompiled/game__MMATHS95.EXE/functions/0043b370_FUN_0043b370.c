
/* ==== FUN_0043b370 @ 0043b370 ==== 
 * signature: int __stdcall FUN_0043b370(uint param_1, int * param_2)
 * body: 0043b370-0043b918
 */

int FUN_0043b370(uint param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int *piVar11;
  int local_130;
  uint *local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int *local_118;
  short local_114;
  byte local_108 [264];
  
  piVar7 = param_2;
  iVar8 = 0;
  piVar11 = (int *)param_2[1];
  iVar3 = *param_2;
  if (iVar3 < 0x4b) {
    if (iVar3 == 0x4a) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004d1b10(0x800407d6,0x4a);
        return iVar3;
      }
      FUN_004e9a00(&param_1,&local_128);
      iVar3 = FUN_0043bd60(local_11c - local_124,piVar11);
      return iVar3;
    }
    if (iVar3 == 0x46) {
switchD_0043b3f3_caseD_197:
      if (param_2[2] != 0) {
        iVar3 = FUN_004d1b10(0x800407d6,iVar3);
        return iVar3;
      }
      piVar9 = piVar11;
      iVar3 = FUN_004e9410(&param_1);
      iVar3 = FUN_004d1dd0(iVar3,piVar9);
      if (piVar11[1] != 0x29) {
        return iVar3;
      }
      if (*piVar7 != 0x197) {
        return iVar3;
      }
      piVar11[1] = 0x71;
      return iVar3;
    }
switchD_0043b3f3_caseD_168:
    iVar3 = FUN_004d1b10(0x800407d5,iVar3);
    return iVar3;
  }
  if (iVar3 < 0x73) {
    if (iVar3 == 0x72) {
      if (param_2[2] == 0) {
        cVar1 = FUN_0043c2a0((short *)&param_1);
        iVar3 = FUN_0043bd60((int)cVar1,piVar11);
        return iVar3;
      }
      iVar3 = FUN_0043bd30(piVar11,&local_130);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_0043c240((short *)&param_1,'\x01' - (local_130 == 0));
      return 0;
    }
    if (iVar3 == 0x4b) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004d1b10(0x800407d6,0x4b);
        return iVar3;
      }
      FUN_004e9a00(&param_1,&local_128);
      iVar3 = FUN_0043bd60(local_120 - local_128,piVar11);
      return iVar3;
    }
    goto switchD_0043b3f3_caseD_168;
  }
  if (iVar3 < 0xd9) {
    if (iVar3 == 0xd8) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004d1b10(0x800407d6,0xd8);
        return iVar3;
      }
      uVar4 = FUN_004ea390(param_1);
      FUN_0043bd60(uVar4,piVar11);
      return 0;
    }
    if (iVar3 == 0xa5) {
      if (param_2[2] == 0) {
        bVar2 = FUN_004ea410(&param_1,local_108);
        if (!bVar2) {
          local_108[1] = 0;
          local_108[0] = 0;
        }
        iVar3 = FUN_004b87c0(local_108,piVar11);
        return iVar3;
      }
      iVar3 = FUN_004b8780(piVar11,(char *)local_108);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_004ea3b0(&param_1,local_108);
      return 0;
    }
    goto switchD_0043b3f3_caseD_168;
  }
  switch(iVar3) {
  case 0x167:
    if (param_2[2] == 0) {
      FUN_004e9d80(&param_1,local_108);
      iVar3 = FUN_004b87c0(local_108,piVar11);
      return iVar3;
    }
    iVar3 = -1;
    if ((*piVar11 == 4) && (piVar11[1] == 0)) {
      pbVar10 = (byte *)0x0;
    }
    else {
      iVar8 = FUN_004b8780(piVar11,(char *)local_108);
      if (iVar8 != 0) goto LAB_0043b8fe;
      pbVar10 = local_108;
    }
    uVar4 = FUN_004e9ea0(&param_1,pbVar10);
    iVar3 = (int)(short)uVar4;
    goto LAB_0043b8fe;
  default:
    goto switchD_0043b3f3_caseD_168;
  case 0x16d:
    if (param_2[2] == 0) {
      uVar6 = FUN_004ea5d0(&param_1);
      iVar8 = FUN_0043bd60(uVar6,piVar11);
    }
    else {
      iVar8 = FUN_004d1b10(0x800407d6,iVar3);
    }
    break;
  case 0x187:
    if (param_2[2] == 0) {
      FUN_004e9a00(&param_1,(int *)&local_118);
      FUN_004d1ee0(&local_118,piVar11);
    }
    else {
      iVar8 = FUN_004d1d70(piVar11,(int *)&local_118);
      if ((iVar8 == 0) && (uVar6 = FUN_004e9af0(&param_1,(short *)&local_118), (char)uVar6 == '\0'))
      {
        iVar8 = FUN_004d1b10(0x800407d6,*piVar7);
      }
    }
    break;
  case 0x18e:
    if (param_2[2] == 0) {
      local_12c = FUN_004e9520(&param_1);
      if (local_12c == (uint *)0x0) {
        FUN_004b87c0(&DAT_005198a8,piVar11);
      }
      else {
        puVar5 = FUN_004e9520(&param_1);
        iVar8 = FUN_004d1e30((int)puVar5,piVar11);
      }
    }
    else {
      iVar8 = FUN_004d1c00(piVar11,(int *)&local_12c);
      if (iVar8 == 0) {
        FUN_004e9590(&param_1,local_12c);
      }
    }
    break;
  case 399:
    if (param_2[2] == 0) {
      FUN_004e9ca0(&param_1,(int *)&local_118);
      FUN_004d1ec0(&local_118,piVar11);
    }
    else {
      iVar8 = FUN_004d1d40(piVar11,(int *)&local_118);
      if ((iVar8 == 0) &&
         (uVar6 = FUN_004e9d00(&param_1,(short)local_118,local_114), (char)uVar6 == '\0')) {
        iVar8 = FUN_004d1b10(0x800407d6,*piVar7);
      }
    }
    break;
  case 0x195:
    if (param_2[2] == 0) {
      iVar3 = FUN_004e9610(&param_1);
      iVar8 = FUN_0043bd60((int)(char)iVar3,piVar11);
    }
    else {
      iVar8 = FUN_0043bd30(piVar11,&local_130);
      if ((iVar8 == 0) && (0 < local_130)) {
        FUN_004421c0(param_1,0xc);
      }
    }
    break;
  case 0x196:
    if (param_2[2] == 0) {
      bVar2 = FUN_004e9750(&param_1);
      iVar8 = FUN_0043bd60((uint)!bVar2,piVar11);
    }
    else {
      iVar8 = FUN_0043bd30(piVar11,&local_130);
      if (iVar8 == 0) {
        FUN_004e9790(&param_1,local_130 == 0);
      }
    }
    break;
  case 0x197:
    goto switchD_0043b3f3_caseD_197;
  case 0x1cd:
    if (param_2[2] == 0) {
      uVar6 = FUN_004e9640(&param_1);
      FUN_0043bd60((int)(short)uVar6,piVar11);
    }
    else {
      iVar8 = FUN_0043bd30(piVar11,&local_130);
      if (iVar8 == 0) {
        FUN_004e96d0(&param_1,(short)local_130);
      }
    }
    break;
  case 0x1f5:
    if (param_2[2] == 0) {
      FUN_004d1f00((short *)&param_1,piVar11);
    }
    else {
      iVar8 = FUN_004d1b10(0x800407d6,iVar3);
    }
    break;
  case 0x219:
    if (param_2[2] == 0) {
      piVar7 = (int *)FUN_004eb600(&param_1);
      iVar3 = FUN_004d2600(piVar7,piVar11);
    }
    else {
      iVar3 = FUN_004d25c0(piVar11,(int *)&local_118);
      if (iVar3 == 0) {
        iVar3 = FUN_004eb630(&param_1,local_118);
      }
    }
LAB_0043b8fe:
    FUN_004e8640(DAT_00512618,4,iVar3);
  }
  return iVar8;
}


