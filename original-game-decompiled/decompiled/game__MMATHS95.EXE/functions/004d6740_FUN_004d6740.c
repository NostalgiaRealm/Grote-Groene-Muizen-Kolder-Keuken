
/* ==== FUN_004d6740 @ 004d6740 ==== 
 * signature: undefined __stdcall FUN_004d6740(int * param_1, undefined4 * param_2)
 * body: 004d6740-004d682e
 */

void FUN_004d6740(int *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  switch(*param_2) {
  case 1:
    sVar1 = FUN_004d6460(param_1);
    if (sVar1 == 0) {
      FUN_004d65f0(param_1,(uint *)param_2[1]);
      return;
    }
    break;
  default:
    FUN_004d6460(param_1);
    return;
  case 4:
    sVar1 = FUN_004d6460(param_1);
    if (sVar1 == 0) {
      FUN_004d64d0(param_1,param_2[1]);
      return;
    }
    break;
  case 5:
    sVar1 = FUN_004d6460(param_1);
    if (sVar1 == 0) {
      FUN_004d65f0(param_1,(uint *)param_2[1]);
      return;
    }
    break;
  case 6:
    FUN_004d6690(param_1,(undefined4 *)param_2[1]);
    return;
  case 8:
    sVar1 = FUN_004d6460(param_1);
    if (sVar1 == 0) {
      uVar2 = FUN_00424250((ushort)param_2[1]);
      FUN_004d6490(param_1,uVar2);
      return;
    }
    break;
  case 9:
    sVar1 = FUN_004d6460(param_1);
    if (sVar1 == 0) {
      FUN_004d6570(param_1);
    }
  }
  return;
}


