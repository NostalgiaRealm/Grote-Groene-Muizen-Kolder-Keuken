
/* ==== FUN_004b9670 @ 004b9670 ==== 
 * signature: undefined4 __stdcall FUN_004b9670(int * param_1, int param_2, undefined4 * param_3)
 * body: 004b9670-004b96a6
 */

undefined4 FUN_004b9670(int *param_1,int param_2,undefined4 *param_3)

{
  if (((param_1 != (int *)0x0) && (0 < param_2)) && (param_2 <= *(int *)(*param_1 + 8))) {
    *param_3 = *(undefined4 *)(*param_1 + -0x16 + param_2 * 0x2a);
    return 0;
  }
  return 0x800407d8;
}


