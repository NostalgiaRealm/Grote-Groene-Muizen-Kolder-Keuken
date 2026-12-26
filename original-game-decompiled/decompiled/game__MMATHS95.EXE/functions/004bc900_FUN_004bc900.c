
/* ==== FUN_004bc900 @ 004bc900 ==== 
 * signature: undefined4 __stdcall FUN_004bc900(int param_1)
 * body: 004bc900-004bc910
 */

undefined4 FUN_004bc900(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return 0;
}


