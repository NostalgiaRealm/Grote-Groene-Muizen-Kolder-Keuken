
/* ==== FUN_0042b1b0 @ 0042b1b0 ==== 
 * signature: undefined4 __stdcall FUN_0042b1b0(int param_1)
 * body: 0042b1b0-0042b1ca
 */

undefined4 FUN_0042b1b0(int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(**(int **)(param_1 + 0x82) + 0x10);
  }
  return 0;
}


