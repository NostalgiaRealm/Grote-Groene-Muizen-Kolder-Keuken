
/* ==== FUN_004b1230 @ 004b1230 ==== 
 * signature: undefined __stdcall FUN_004b1230(int * param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004b1230-004b12e7
 */

void FUN_004b1230(int *param_1,char param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(int *)(*param_1 + 0x36) != 0) {
    iVar1 = FUN_004f4e43();
    if (iVar1 == 0) {
      *param_5 = 0;
      return;
    }
    switch(param_4) {
    case 9:
      uVar2 = FUN_004b1010(iVar1);
      *param_5 = uVar2;
      break;
    case 10:
      if (param_2 == '\0') {
        uVar2 = FUN_004f4ef9();
        *param_5 = uVar2;
      }
      else {
        FUN_004f4e6a();
      }
      break;
    default:
      break;
    case 0xf:
      piVar3 = FUN_004b1150(iVar1);
      *param_5 = piVar3;
      break;
    case 0x10:
      *param_5 = 0;
    }
    if (param_2 != '\0') {
      *param_5 = 0;
    }
  }
  return;
}


