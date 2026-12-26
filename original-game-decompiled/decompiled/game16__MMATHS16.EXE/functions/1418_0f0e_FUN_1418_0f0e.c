
/* ==== FUN_1418_0f0e @ 1418:0f0e ==== 
 * signature: undefined __stdcall16far FUN_1418_0f0e(void)
 * body: 1418:0f0e-1418:0f2f;1418:0f44-1418:0f4e;1418:0f50-1418:0f82;1418:0f84-1418:0f92;1418:0f94-1418:0fa2;1418:0fa4-1418:0fb2;1418:0fb4-1418:0fc2;1418:0fc4-1418:0fd2
 */

void __stdcall16far
FUN_1418_0f0e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4,
             int param_5)

{
  if (param_5 != 0 || param_4 != (undefined2 *)0x0) {
    switch(param_2) {
    case 0:
      *param_4 = param_1;
      break;
    case 1:
      param_4[1] = param_1;
      break;
    case 2:
      param_4[2] = param_1;
      break;
    case 3:
      param_4[3] = param_1;
      break;
    case 4:
      param_4[4] = param_1;
      return;
    case 5:
      param_4[5] = param_1;
      return;
    case 6:
      param_4[6] = param_1;
      return;
    case 7:
      param_4[7] = param_1;
      return;
    case 8:
      param_4[8] = param_1;
      return;
    case 9:
      param_4[9] = param_1;
    }
  }
  return;
}


