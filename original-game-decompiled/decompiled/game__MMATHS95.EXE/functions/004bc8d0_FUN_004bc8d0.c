
/* ==== FUN_004bc8d0 @ 004bc8d0 ==== 
 * signature: undefined4 __stdcall FUN_004bc8d0(int param_1, undefined4 * param_2)
 * body: 004bc8d0-004bc8f9
 */

undefined4 FUN_004bc8d0(int param_1,undefined4 *param_2)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x20) != 0) {
    *param_2 = 0;
    return 1;
  }
  *param_2 = 0x80040bbf;
  return 0;
}


