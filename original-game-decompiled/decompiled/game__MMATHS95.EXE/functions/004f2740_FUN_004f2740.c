
/* ==== FUN_004f2740 @ 004f2740 ==== 
 * signature: undefined4 __stdcall FUN_004f2740(undefined4 * param_1, int * param_2)
 * body: 004f2740-004f2770
 */

undefined4 FUN_004f2740(undefined4 *param_1,int *param_2)

{
  if ((uint *)*param_1 == (uint *)0x0) {
    return 0;
  }
  if (*param_2 != 0) {
    FUN_00401390((uint *)*param_1);
    *param_2 = 0;
  }
  return 1;
}


