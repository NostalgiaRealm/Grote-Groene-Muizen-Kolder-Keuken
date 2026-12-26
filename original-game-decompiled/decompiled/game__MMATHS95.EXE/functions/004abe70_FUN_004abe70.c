
/* ==== FUN_004abe70 @ 004abe70 ==== 
 * signature: undefined4 __stdcall FUN_004abe70(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004abe70-004abee5
 */

undefined4 FUN_004abe70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  switch(param_3) {
  case 0:
    return *param_1;
  case 1:
    return param_1[1];
  case 2:
    return param_1[2];
  case 3:
    return param_1[3];
  case 4:
    return param_1[4];
  case 5:
    return param_1[5];
  case 6:
    return param_1[6];
  case 7:
    break;
  case 8:
    if (param_1[6] == 0) {
      return 9999;
    }
    return param_1[8];
  case 9:
    return param_1[9];
  default:
    return 0;
  }
  if (param_1[6] == 0) {
    return 0;
  }
  return param_1[7];
}


