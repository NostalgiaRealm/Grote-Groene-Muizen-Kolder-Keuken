
/* ==== FUN_004719f0 @ 004719f0 ==== 
 * signature: undefined __stdcall FUN_004719f0(int param_1, ushort * param_2)
 * body: 004719f0-00471a8f
 */

void FUN_004719f0(int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort local_2;
  
  if (param_1 == 0) {
    local_2 = *param_2;
  }
  FUN_00421870((undefined1 *)param_2);
  if (param_1 != 0) {
    local_2 = *param_2;
  }
  FUN_00421910((undefined1 *)(param_2 + 1));
  FUN_00421870((undefined1 *)(param_2 + 3));
  FUN_00421910((undefined1 *)(param_2 + 4));
  FUN_00421910((undefined1 *)(param_2 + 6));
  uVar2 = 0;
  if (local_2 != 0) {
    do {
      uVar1 = (short)uVar2 + 1;
      FUN_0042f250((undefined1 *)(param_2 + uVar2 * 8 + 8),6);
      FUN_00421870((undefined1 *)(param_2 + uVar2 * 8 + 0xb));
      FUN_00421870((undefined1 *)(param_2 + uVar2 * 8 + 0xc));
      FUN_00421870((undefined1 *)(param_2 + uVar2 * 8 + 0xd));
      FUN_00421910((undefined1 *)(param_2 + uVar2 * 8 + 0xe));
      uVar2 = (uint)uVar1;
    } while (uVar1 < local_2);
  }
  return;
}


