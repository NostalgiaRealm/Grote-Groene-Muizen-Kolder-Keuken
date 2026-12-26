
/* ==== FUN_004976f0 @ 004976f0 ==== 
 * signature: undefined __stdcall FUN_004976f0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004976f0-00497730
 */

void FUN_004976f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (((*(byte *)(param_1 + 300) & 4) != 0) && (*(int *)(param_1 + 0x148) != 0)) {
    FUN_00497980(param_1);
  }
  *param_2 = *(undefined4 *)(param_1 + 0xe);
  *param_3 = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  return;
}


