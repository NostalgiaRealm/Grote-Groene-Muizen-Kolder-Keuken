
/* ==== FUN_004be690 @ 004be690 ==== 
 * signature: undefined4 __stdcall FUN_004be690(int param_1, undefined4 param_2)
 * body: 004be690-004be6a2
 */

undefined4 FUN_004be690(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


