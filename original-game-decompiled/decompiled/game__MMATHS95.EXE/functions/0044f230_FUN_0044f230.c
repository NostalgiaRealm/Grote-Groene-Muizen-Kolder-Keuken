
/* ==== FUN_0044f230 @ 0044f230 ==== 
 * signature: undefined __stdcall FUN_0044f230(undefined4 * param_1, ushort param_2)
 * body: 0044f230-0044f292
 */

void FUN_0044f230(undefined4 *param_1,ushort param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    if (DAT_00514048 < (int)((uint)param_2 + DAT_005141d4)) {
      param_2 = (short)DAT_00514048 - (short)DAT_005141d4;
    }
    puVar2 = (undefined4 *)(DAT_005141c0 + DAT_005141d4);
    for (uVar1 = (uint)(param_2 >> 2); uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    DAT_005141d4 = DAT_005141d4 + (uint)param_2;
    for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    if (param_2 == 0) {
      DAT_0050e294 = 1;
    }
  }
  return;
}


