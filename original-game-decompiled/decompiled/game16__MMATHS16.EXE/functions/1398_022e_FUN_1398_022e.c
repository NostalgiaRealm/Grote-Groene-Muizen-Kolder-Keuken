
/* ==== FUN_1398_022e @ 1398:022e ==== 
 * signature: undefined __stdcall16far FUN_1398_022e(void)
 * body: 1398:022e-1398:0278
 */

void __stdcall16far FUN_1398_022e(int param_1,int *param_2,undefined2 param_3)

{
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_3,param_2);
  if ((-1 < *param_2) && (*param_2 != param_1)) {
    FUN_11c0_0242(param_2,param_3);
  }
  *local_6 = param_1;
  FUN_11c0_0624(param_2,param_3);
  FUN_1078_1ce4(0,param_2,param_3);
  return;
}


