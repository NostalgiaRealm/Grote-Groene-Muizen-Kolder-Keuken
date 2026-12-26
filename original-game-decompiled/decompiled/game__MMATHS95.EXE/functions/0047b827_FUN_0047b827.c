
/* ==== FUN_0047b827 @ 0047b827 ==== 
 * signature: undefined __stdcall FUN_0047b827(undefined4 * param_1, undefined4 * param_2)
 * body: 0047b827-0047b868
 */

void FUN_0047b827(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  if (DAT_005137b0 != 0) {
    uVar1 = DAT_005137b0 * 3;
    uVar2 = (uint)(uVar1 >> 2);
    if (uVar1 >> 2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
    }
    uVar2 = uVar1 & 0xffff0003;
    if ((uVar1 & 3) != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
    }
  }
  return;
}


