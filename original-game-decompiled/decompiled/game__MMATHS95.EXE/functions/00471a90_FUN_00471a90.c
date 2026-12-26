
/* ==== FUN_00471a90 @ 00471a90 ==== 
 * signature: undefined __stdcall FUN_00471a90(int param_1, undefined1 * param_2)
 * body: 00471a90-00471afc
 */

void FUN_00471a90(int param_1,undefined1 *param_2)

{
  FUN_00421870(param_2);
  FUN_00421910(param_2 + 2);
  FUN_00421910(param_2 + 6);
  FUN_00421910(param_2 + 10);
  FUN_00421870(param_2 + 0xe);
  FUN_00421910(param_2 + 0x10);
  if (param_1 != 0) {
    FUN_004718d0(param_2 + 0x1c);
    FUN_0045b9b0(param_1,param_2 + *(int *)(param_2 + 0x46));
  }
  return;
}


