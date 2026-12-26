
/* ==== FUN_004be6d0 @ 004be6d0 ==== 
 * signature: undefined4 __stdcall FUN_004be6d0(int param_1, undefined4 param_2)
 * body: 004be6d0-004be6e2
 */

undefined4 FUN_004be6d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_2;
  return 0;
}


