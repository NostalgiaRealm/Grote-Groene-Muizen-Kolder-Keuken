
/* ==== FUN_004b9920 @ 004b9920 ==== 
 * signature: undefined4 __stdcall FUN_004b9920(int * param_1)
 * body: 004b9920-004b9932
 */

undefined4 FUN_004b9920(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1);
  }
  return 0;
}


