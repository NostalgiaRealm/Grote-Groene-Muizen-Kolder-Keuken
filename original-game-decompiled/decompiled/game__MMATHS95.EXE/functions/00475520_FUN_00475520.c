
/* ==== FUN_00475520 @ 00475520 ==== 
 * signature: undefined __stdcall FUN_00475520(undefined4 * param_1, uint param_2)
 * body: 00475520-004755dd
 */

void FUN_00475520(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 local_4;
  
  if ((((DAT_00519598 == 0) || (*(int *)(DAT_00512fec + 0x5c) != DAT_00519598)) &&
      (puVar2 = *(uint **)(DAT_00512fec + 0x5c), puVar2 != (uint *)0x0)) && (*puVar2 != 0)) {
    iVar3 = FUN_004010e0((int)puVar2);
    uVar1 = (param_2 & 0xffff) + iVar3;
    uVar4 = FUN_0041ee20(puVar2,uVar1);
    if ((char)uVar4 == '\0') {
      FUN_0040ace0(puVar2);
      return;
    }
    puVar5 = (undefined4 *)(*puVar2 + iVar3);
    for (uVar4 = (param_2 & 0xffff) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar5 = *param_1;
      param_1 = param_1 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar4 = param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_4 = (undefined2)uVar1;
    *(undefined2 *)*puVar2 = local_4;
    FUN_00421870((undefined1 *)*puVar2);
    if (0x7fff < (int)uVar1) {
      *(uint *)(*puVar2 + 0x10) = uVar1;
      FUN_00421910((undefined1 *)(*puVar2 + 0x10));
    }
  }
  return;
}


