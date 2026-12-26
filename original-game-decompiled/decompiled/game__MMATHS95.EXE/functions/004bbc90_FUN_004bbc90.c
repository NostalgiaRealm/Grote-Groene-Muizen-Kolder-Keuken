
/* ==== FUN_004bbc90 @ 004bbc90 ==== 
 * signature: undefined4 __stdcall FUN_004bbc90(int param_1, undefined4 * param_2)
 * body: 004bbc90-004bbca4
 */

undefined4 FUN_004bbc90(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_2;
  return 0;
}


