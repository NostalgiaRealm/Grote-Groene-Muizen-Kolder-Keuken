
/* ==== FUN_0045b9b0 @ 0045b9b0 ==== 
 * signature: undefined __stdcall FUN_0045b9b0(int param_1, undefined1 * param_2)
 * body: 0045b9b0-0045ba2c
 */

void FUN_0045b9b0(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort local_2;
  
  if (param_1 == 0) {
    local_2 = *(ushort *)(param_2 + 6);
  }
  FUN_00421870(param_2 + 6);
  if (param_1 != 0) {
    local_2 = *(ushort *)(param_2 + 6);
  }
  FUN_00421910(param_2);
  FUN_00421870(param_2 + 4);
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    FUN_00421870(param_2 + uVar2 * 8 + 8);
    FUN_00421870(param_2 + uVar2 * 8 + 10);
    FUN_00421870(param_2 + uVar2 * 8 + 0xc);
    FUN_00421870(param_2 + uVar2 * 8 + 0xe);
    uVar2 = (uint)uVar1;
  } while (uVar1 <= local_2);
  return;
}


