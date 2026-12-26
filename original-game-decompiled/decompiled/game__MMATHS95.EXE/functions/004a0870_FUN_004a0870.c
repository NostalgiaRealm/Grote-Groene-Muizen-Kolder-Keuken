
/* ==== FUN_004a0870 @ 004a0870 ==== 
 * signature: int __stdcall FUN_004a0870(undefined4 param_1, int * param_2)
 * body: 004a0870-004a0c73
 */

int FUN_004a0870(undefined4 param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int local_4;
  
  piVar7 = (int *)param_2[1];
  iVar3 = *param_2;
  iVar6 = 0;
  if (0x14d < iVar3) {
    switch(iVar3) {
    case 0x14e:
      if (param_2[2] == 0) {
        cVar1 = FUN_004eaa70((short *)&param_1);
        FUN_0043bd60((int)cVar1,piVar7);
        return 0;
      }
      iVar6 = FUN_0043bd30(piVar7,&local_4);
      if (iVar6 == 0) {
        FUN_004eaa50(&param_1,'\x01' - (local_4 == 0));
        return 0;
      }
      break;
    case 0x14f:
      if (param_2[2] == 0) {
        cVar1 = FUN_004eaad0((short *)&param_1);
        FUN_0043bd60((int)cVar1,piVar7);
        return 0;
      }
      iVar6 = FUN_0043bd30(piVar7,&local_4);
      if (iVar6 == 0) {
        FUN_004eaa80(&param_1,'\x01' - (local_4 == 0));
        return 0;
      }
      break;
    default:
      goto switchD_004a08c7_caseD_150;
    case 0x154:
      if (param_2[2] == 0) {
        uVar4 = FUN_004eb5a0(&param_1);
        FUN_0043bd60(uVar4,piVar7);
        return 0;
      }
      iVar3 = FUN_004d1b10(0x800407d6,iVar3);
      return iVar3;
    case 0x155:
      if (param_2[2] == 0) {
        uVar4 = FUN_004eb5d0(&param_1);
        FUN_0043bd60(uVar4,piVar7);
        return 0;
      }
      iVar3 = FUN_004d1b10(0x800407d6,iVar3);
      return iVar3;
    case 0x1ce:
      if (param_2[2] == 0) {
        uVar5 = FUN_004e9930(&param_1);
        FUN_0043bd60(uVar5,piVar7);
        return 0;
      }
      iVar6 = FUN_0043bd30(piVar7,&local_4);
      if (iVar6 == 0) {
        FUN_004e9870(&param_1,local_4);
        return 0;
      }
      break;
    case 0x1d0:
      if (param_2[2] == 0) {
        uVar4 = FUN_004e9840(&param_1);
        FUN_0043bd60((int)(char)uVar4,piVar7);
        return 0;
      }
      iVar6 = FUN_0043bd30(piVar7,&local_4);
      if (iVar6 == 0) {
        FUN_004e9810(&param_1,'\x01' - (local_4 == 0));
        return 0;
      }
      break;
    case 0x1d1:
      if (param_2[2] == 0) {
        bVar2 = FUN_004ea7f0((short *)&param_1);
        FUN_0043bd60((int)bVar2,piVar7);
        return 0;
      }
      iVar6 = FUN_0043bd30(piVar7,&local_4);
      if (iVar6 == 0) {
        FUN_004ea7c0(&param_1,'\x01' - (local_4 == 0));
        return 0;
      }
      break;
    case 0x22a:
      if (param_2[2] == 0) {
        iVar3 = FUN_004eb530(&param_1,1);
        iVar3 = FUN_004d1dd0(iVar3,piVar7);
        return iVar3;
      }
      iVar3 = FUN_004d1b10(0x800407d6,iVar3);
      return iVar3;
    case 0x22b:
      if (param_2[2] == 0) {
        iVar3 = FUN_004eb450(&param_1);
        FUN_0043bd60(iVar3,piVar7);
        return 0;
      }
      iVar3 = FUN_004d1b10(0x800407d6,iVar3);
      return iVar3;
    case 0x23e:
      if (param_2[2] == 0) {
        iVar3 = FUN_004eb480(&param_1);
        iVar3 = FUN_004d1dd0(iVar3,piVar7);
        return iVar3;
      }
      iVar3 = FUN_004d1b10(0x800407d6,iVar3);
      return iVar3;
    case 0x23f:
      if (param_2[2] != 0) {
        iVar3 = FUN_004d1b10(0x800407d6,iVar3);
        return iVar3;
      }
      uVar4 = FUN_004eb570(&param_1);
      FUN_0043bd60(uVar4,piVar7);
    }
    return iVar6;
  }
  if (iVar3 == 0x14d) {
    if (param_2[2] == 0) {
      uVar4 = FUN_004eaae0(&param_1);
      FUN_0043bd60(uVar4,piVar7);
      return 0;
    }
    return -0x7ffbf82a;
  }
  if (iVar3 == 0x139) {
    if (param_2[2] == 0) {
      uVar4 = FUN_004e99d0(&param_1);
      FUN_0043bd60((int)(char)uVar4,piVar7);
      return 0;
    }
    iVar3 = FUN_0043bd30(piVar7,&local_4);
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_004e99a0(&param_1,'\x01' - (local_4 == 0));
    return 0;
  }
switchD_004a08c7_caseD_150:
  iVar3 = FUN_004d1b10(0x800407d5,iVar3);
  return iVar3;
}


