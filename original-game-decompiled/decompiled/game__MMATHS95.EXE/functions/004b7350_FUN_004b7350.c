
/* ==== FUN_004b7350 @ 004b7350 ==== 
 * signature: undefined4 __stdcall FUN_004b7350(undefined2 param_1, int * param_2)
 * body: 004b7350-004b7397
 */

undefined4 FUN_004b7350(undefined2 param_1,int *param_2)

{
  short extraout_var;
  
  FUN_0042a500(param_1);
  if (extraout_var == 0) {
    *param_2 = 0;
    return 0x80040bc5;
  }
  *param_2 = (int)extraout_var;
  return 0;
}


