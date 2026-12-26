
/* ==== FUN_00487810 @ 00487810 ==== 
 * signature: undefined __stdcall FUN_00487810(void)
 * body: 00487810-0048783c
 */

void FUN_00487810(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = (int)(DAT_0050eee4 + 7) >> 3;
  puVar3 = DAT_0050eee0;
  puVar4 = DAT_0050eeec;
  for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return;
}


