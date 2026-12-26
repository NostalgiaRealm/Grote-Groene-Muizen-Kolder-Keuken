
/* ==== FUN_0048aa70 @ 0048aa70 ==== 
 * signature: undefined __stdcall FUN_0048aa70(ushort param_1, undefined4 * param_2)
 * body: 0048aa70-0048aaca
 */

void FUN_0048aa70(ushort param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (DAT_0051936c != 0) {
    uVar2 = (uint)param_1;
    if (DAT_0051936c + uVar2 <= (uint)DAT_0050efbc) {
      puVar3 = DAT_0050efb8;
      for (uVar1 = (uint)(param_1 >> 2); uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      DAT_0051936c = DAT_0051936c + param_1;
      for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      DAT_0050efb8 = (undefined4 *)((int)DAT_0050efb8 + uVar2);
    }
  }
  return;
}


