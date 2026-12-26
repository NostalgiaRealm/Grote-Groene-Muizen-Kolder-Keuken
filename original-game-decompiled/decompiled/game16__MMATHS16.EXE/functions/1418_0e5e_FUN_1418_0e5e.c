
/* ==== FUN_1418_0e5e @ 1418:0e5e ==== 
 * signature: undefined __stdcall16far FUN_1418_0e5e(void)
 * body: 1418:0e5e-1418:0e70;1418:0e72-1418:0e81;1418:0e96-1418:0ea6;1418:0ea8-1418:0eb0;1418:0eb2-1418:0eba;1418:0ebc-1418:0ec4;1418:0ec6-1418:0ece;1418:0ed0-1418:0ed8;1418:0eda-1418:0efe;1418:0f00-1418:0f0d
 */

undefined2 __stdcall16far
FUN_1418_0e5e(undefined2 param_1,undefined2 param_2,undefined2 *param_3,int param_4)

{
  undefined2 uVar1;
  
  if (param_4 == 0 && param_3 == (undefined2 *)0x0) goto switchD_1418_0e7d_default;
  switch(param_1) {
  case 0:
    uVar1 = *param_3;
    break;
  case 1:
    uVar1 = param_3[1];
    break;
  case 2:
    uVar1 = param_3[2];
    break;
  case 3:
    uVar1 = param_3[3];
    break;
  case 4:
    uVar1 = param_3[4];
    break;
  case 5:
    uVar1 = param_3[5];
    break;
  case 6:
    uVar1 = param_3[6];
    break;
  case 7:
    if (param_3[6] != 0) {
      return param_3[7];
    }
  default:
switchD_1418_0e7d_default:
    uVar1 = 0;
    break;
  case 8:
    if (param_3[6] == 0) {
      uVar1 = 9999;
    }
    else {
      uVar1 = param_3[8];
    }
    break;
  case 9:
    uVar1 = param_3[9];
  }
  return uVar1;
}


