
/* ==== FUN_004bbfd0 @ 004bbfd0 ==== 
 * signature: undefined4 __stdcall FUN_004bbfd0(int param_1, undefined4 * param_2)
 * body: 004bbfd0-004bbfe4
 */

undefined4 FUN_004bbfd0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_2;
  return 0;
}


