
/* ==== FUN_004d1df0 @ 004d1df0 ==== 
 * signature: undefined4 __stdcall FUN_004d1df0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004d1df0-004d1e22
 */

undefined4 FUN_004d1df0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0044a430(param_1,param_2);
  param_3[1] = iVar1;
  if (iVar1 != 0) {
    *param_3 = 9;
    return 0;
  }
  *param_3 = 2;
  return 0;
}


