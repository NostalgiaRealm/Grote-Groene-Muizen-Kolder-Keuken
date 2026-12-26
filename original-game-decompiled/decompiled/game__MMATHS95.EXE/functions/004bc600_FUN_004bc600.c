
/* ==== FUN_004bc600 @ 004bc600 ==== 
 * signature: undefined4 __stdcall FUN_004bc600(int param_1)
 * body: 004bc600-004bc610
 */

undefined4 FUN_004bc600(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}


