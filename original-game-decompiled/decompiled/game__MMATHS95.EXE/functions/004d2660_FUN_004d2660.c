
/* ==== FUN_004d2660 @ 004d2660 ==== 
 * signature: undefined4 __stdcall FUN_004d2660(int param_1, undefined4 * param_2)
 * body: 004d2660-004d2679
 */

undefined4 FUN_004d2660(int param_1,undefined4 *param_2)

{
  param_2[1] = param_1;
  if (param_1 != 0) {
    *param_2 = 5;
  }
  return 0;
}


