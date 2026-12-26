
/* ==== FUN_004b4340 @ 004b4340 ==== 
 * signature: undefined4 __stdcall FUN_004b4340(int param_1, undefined4 * param_2)
 * body: 004b4340-004b4366
 */

undefined4 FUN_004b4340(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    *param_2 = 0;
    return 1;
  }
  *param_2 = 0x80040bc1;
  return 0;
}


