
/* ==== FUN_004f3420 @ 004f3420 ==== 
 * signature: undefined4 __stdcall FUN_004f3420(int * param_1)
 * body: 004f3420-004f3444
 */

undefined4 FUN_004f3420(int *param_1)

{
  if (param_1 != (int *)0x0) {
    DAT_00514364 = *(undefined4 *)*param_1;
    DAT_00514588 = *(undefined4 *)(*param_1 + 4);
  }
  return 2;
}


