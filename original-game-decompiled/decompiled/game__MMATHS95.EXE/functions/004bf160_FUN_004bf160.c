
/* ==== FUN_004bf160 @ 004bf160 ==== 
 * signature: undefined4 __stdcall FUN_004bf160(int param_1, undefined4 * param_2)
 * body: 004bf160-004bf174
 */

undefined4 FUN_004bf160(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  return 0;
}


