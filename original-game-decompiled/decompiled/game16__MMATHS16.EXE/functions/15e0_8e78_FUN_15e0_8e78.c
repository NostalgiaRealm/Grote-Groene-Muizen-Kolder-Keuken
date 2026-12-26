
/* ==== FUN_15e0_8e78 @ 15e0:8e78 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8e78(void)
 * body: 15e0:8e78-15e0:8eb8
 */

void __stdcall16far FUN_15e0_8e78(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  if (DAT_1610_2d26 != 0) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    puVar6 = (ulong *)param_2;
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (ulong *)param_1;
    uVar4 = DAT_1610_2d26 * 3 & 3;
    for (uVar3 = (uint)(DAT_1610_2d26 * 3) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = ~*puVar1;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      puVar1 = puVar5;
      puVar5 = (ulong *)((int)puVar5 + 1);
      puVar2 = puVar6;
      puVar6 = (ulong *)((int)puVar6 + 1);
      *(byte *)puVar2 = ~(byte)*puVar1;
    }
  }
  return;
}


