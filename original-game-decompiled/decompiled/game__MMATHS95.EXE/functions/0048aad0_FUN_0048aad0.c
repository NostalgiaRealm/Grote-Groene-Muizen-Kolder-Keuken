
/* ==== FUN_0048aad0 @ 0048aad0 ==== 
 * signature: undefined __stdcall FUN_0048aad0(ushort param_1, undefined4 * param_2)
 * body: 0048aad0-0048ab2c
 */

void FUN_0048aad0(ushort param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar1 = DAT_0050efb8;
  if (DAT_0051936c != 0) {
    uVar3 = (uint)param_1;
    if (DAT_0051936c + uVar3 <= (uint)DAT_0050efbc) {
      puVar4 = DAT_0050efb8;
      for (uVar2 = (uint)(param_1 >> 2); uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      FUN_0042f250((undefined1 *)puVar1,uVar3);
      DAT_0051936c = DAT_0051936c + param_1;
      DAT_0050efb8 = (undefined4 *)((int)DAT_0050efb8 + uVar3);
    }
  }
  return;
}


