
/* ==== FUN_004a6c60 @ 004a6c60 ==== 
 * signature: int __stdcall FUN_004a6c60(undefined4 param_1, int * param_2)
 * body: 004a6c60-004a7096
 */

int FUN_004a6c60(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_c;
  int local_8;
  int local_4;
  
  piVar2 = param_2;
  piVar7 = (int *)param_2[1];
  iVar4 = FUN_004a6680(param_1,param_2);
  if (iVar4 == -0x7ffbf82b) {
    iVar4 = 0;
    iVar1 = *piVar2;
    if (iVar1 < 0x21b) {
      if (iVar1 == 0x21a) {
        if (piVar2[2] == 0) {
          iVar4 = FUN_004eb050(&param_1);
          iVar4 = FUN_004d1dd0(iVar4,piVar7);
          return iVar4;
        }
        iVar4 = FUN_004d1ba0(piVar7,&local_4);
        if (iVar4 == 0) {
          FUN_004eb0b0(&param_1,local_4);
          return 0;
        }
      }
      else {
        if (iVar1 != 0x9d) goto switchD_004a6ccf_caseD_21d;
        if (piVar2[2] != 0) {
          iVar4 = FUN_004d1b10(0x800407d6,0x9d);
          return iVar4;
        }
        iVar4 = FUN_004a6bd0(param_1,&local_8);
        if ((iVar4 == 0) && (local_8 != 0)) {
          FUN_004d2660(local_8,piVar7);
          return 0;
        }
      }
    }
    else {
      switch(iVar1) {
      case 0x21b:
        if (piVar2[2] == 0) {
          iVar4 = FUN_004eb130(&param_1);
          FUN_0043bd60(iVar4,piVar7);
          return 0;
        }
        iVar4 = FUN_0043bd30(piVar7,&local_c);
        if (iVar4 == 0) {
          FUN_004eb150(&param_1,(char)local_c);
          return 0;
        }
        break;
      case 0x21c:
        if (piVar2[2] == 0) {
          iVar4 = FUN_004eb180(&param_1);
          FUN_0043bd60(iVar4,piVar7);
          return 0;
        }
        iVar4 = FUN_0043bd30(piVar7,&local_c);
        if (iVar4 == 0) {
          FUN_004eb1a0(&param_1,(char)local_c);
          return 0;
        }
        break;
      default:
switchD_004a6ccf_caseD_21d:
        iVar4 = FUN_004d1b10(0x800407d5,iVar1);
        return iVar4;
      case 0x21e:
        if (piVar2[2] == 0) {
          iVar4 = FUN_004eb220(&param_1);
          FUN_0043bd60(iVar4,piVar7);
          return 0;
        }
        iVar4 = FUN_0043bd30(piVar7,&local_c);
        if (iVar4 == 0) {
          FUN_004eb240(&param_1,(char)local_c);
          return 0;
        }
        break;
      case 0x21f:
        if (piVar2[2] == 0) {
          iVar4 = FUN_004eb270(&param_1);
          FUN_0043bd60(iVar4,piVar7);
          return 0;
        }
        iVar4 = FUN_0043bd30(piVar7,&local_c);
        if (iVar4 == 0) {
          FUN_004eb290(&param_1,(char)local_c);
          return 0;
        }
        break;
      case 0x220:
        if (piVar2[2] == 0) {
          uVar6 = FUN_004eb2c0(&param_1);
          FUN_0043bd60((int)(char)uVar6,piVar7);
          return 0;
        }
        iVar4 = FUN_0043bd30(piVar7,&local_c);
        if (iVar4 == 0) {
          FUN_004eb2e0(&param_1,'\x01' - (local_c == 0));
          return 0;
        }
        break;
      case 0x222:
        if (piVar2[2] == 0) {
          uVar5 = FUN_004eb3e0(&param_1);
          FUN_0043bd60((int)(char)uVar5,piVar7);
          return 0;
        }
        iVar4 = FUN_0043bd30(piVar7,&local_c);
        if (iVar4 == 0) {
          FUN_004eb400(&param_1,'\x01' - (local_c == 0));
          return 0;
        }
        break;
      case 0x264:
        if (piVar2[2] != 0) {
          iVar4 = FUN_004d1b10(0x800407d6,iVar1);
          return iVar4;
        }
        uVar6 = FUN_004a69d0(param_1);
        FUN_0043bd60((int)(short)uVar6,piVar7);
        return 0;
      case 0x26a:
        if (piVar2[2] != 0) {
          iVar4 = FUN_004d1b10(0x800407d6,iVar1);
          return iVar4;
        }
        sVar3 = FUN_004a69b0(param_1);
        FUN_0043bd60((int)sVar3,piVar7);
        return 0;
      case 0x26b:
        if (piVar2[2] == 0) {
          iVar4 = FUN_004eb1d0(&param_1);
          FUN_0043bd60(iVar4,piVar7);
          return 0;
        }
        iVar4 = FUN_0043bd30(piVar7,&local_c);
        if (iVar4 == 0) {
          FUN_004eb1f0(&param_1,(short)local_c);
          return 0;
        }
        break;
      case 0x2b0:
        if (piVar2[2] == 0) {
          uVar6 = FUN_004eb330(&param_1);
          FUN_0043bd60((int)(char)uVar6,piVar7);
        }
        else {
          iVar4 = FUN_0043bd30(piVar7,&local_c);
          if (iVar4 == 0) {
            FUN_004eb360(&param_1,'\x01' - (local_c == 0));
            return 0;
          }
        }
      }
    }
  }
  return iVar4;
}


