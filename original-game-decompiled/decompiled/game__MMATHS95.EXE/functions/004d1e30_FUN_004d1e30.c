
/* ==== FUN_004d1e30 @ 004d1e30 ==== 
 * signature: undefined4 __stdcall FUN_004d1e30(int param_1, undefined4 * param_2)
 * body: 004d1e30-004d1e54
 */

undefined4 FUN_004d1e30(int param_1,undefined4 *param_2)

{
  param_2[1] = param_1;
  if (param_1 != 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 2;
  return 0;
}


