
/* ==== FUN_004b9b50 @ 004b9b50 ==== 
 * signature: undefined4 __stdcall FUN_004b9b50(int * param_1)
 * body: 004b9b50-004b9b71
 */

undefined4 FUN_004b9b50(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1);
    return 0;
  }
  return 0x800407d3;
}


