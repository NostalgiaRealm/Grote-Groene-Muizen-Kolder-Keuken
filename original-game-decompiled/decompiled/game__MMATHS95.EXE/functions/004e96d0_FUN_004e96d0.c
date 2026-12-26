
/* ==== FUN_004e96d0 @ 004e96d0 ==== 
 * signature: undefined __stdcall FUN_004e96d0(undefined4 * param_1, short param_2)
 * body: 004e96d0-004e9738
 */

void FUN_004e96d0(undefined4 *param_1,short param_2)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)FUN_004011d0(*param_1);
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xe) != '\0')) {
    if (param_2 < 4) {
      if (param_2 < 0) {
        param_2 = 0;
      }
    }
    else {
      param_2 = 3;
    }
    switch(param_2) {
    case 0:
      sVar2 = 4;
      break;
    case 1:
      sVar2 = 8;
      break;
    case 2:
      sVar2 = 0xc;
      break;
    default:
      sVar2 = 0;
    }
    FUN_004a1b90(piVar1,sVar2);
    FUN_004421c0(*param_1,9);
  }
  return;
}


