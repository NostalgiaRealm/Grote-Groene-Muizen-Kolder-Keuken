
/* ==== FUN_15e0_8eb9 @ 15e0:8eb9 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8eb9(void)
 * body: 15e0:8eb9-15e0:8f01
 */

void __stdcall16far FUN_15e0_8eb9(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (DAT_1610_2d26 != 0) {
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    puVar5 = (ulong *)param_2;
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (ulong *)param_1;
    uVar3 = DAT_1610_2d26 * 3 & 3;
    for (uVar2 = (uint)(DAT_1610_2d26 * 3) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar5 = *puVar5 | ~*puVar1;
      puVar5 = puVar5 + 1;
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar4;
      puVar4 = (ulong *)((int)puVar4 + 1);
      *(byte *)puVar5 = (byte)*puVar5 | ~(byte)*puVar1;
      puVar5 = (ulong *)((int)puVar5 + 1);
    }
  }
  return;
}


