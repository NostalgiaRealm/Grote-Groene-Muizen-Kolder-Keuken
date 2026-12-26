
/* ==== FUN_004877e0 @ 004877e0 ==== 
 * signature: undefined __stdcall FUN_004877e0(void)
 * body: 004877e0-00487806
 */

void FUN_004877e0(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar2 = (uint)DAT_0050eee4;
  puVar3 = DAT_0050eee0;
  puVar4 = DAT_0050eeec;
  for (uVar1 = (uint)(DAT_0050eee4 >> 2); uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return;
}


