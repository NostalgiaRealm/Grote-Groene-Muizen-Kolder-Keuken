
/* ==== FUN_004d2600 @ 004d2600 ==== 
 * signature: undefined4 __stdcall FUN_004d2600(int * param_1, undefined4 * param_2)
 * body: 004d2600-004d2621
 */

undefined4 FUN_004d2600(int *param_1,undefined4 *param_2)

{
  param_2[1] = param_1;
  if (param_1 != (int *)0x0) {
    FUN_004e7010(param_1);
    *param_2 = 6;
  }
  return 0;
}


