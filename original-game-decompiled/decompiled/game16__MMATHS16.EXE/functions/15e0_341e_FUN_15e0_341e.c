
/* ==== FUN_15e0_341e @ 15e0:341e ==== 
 * signature: undefined __stdcall16far FUN_15e0_341e(void)
 * body: 15e0:341e-15e0:34a8
 */

void __stdcall16far FUN_15e0_341e(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if (DAT_1610_2d26 != 0) {
    uVar3 = (uint)((ulong)param_1 >> 0x10);
    uVar4 = (uint)((ulong)param_2 >> 0x10);
    uVar5 = DAT_1610_2d26;
    if ((CARRY2((uint)(ulong *)param_1,DAT_1610_2d26)) ||
       (CARRY2((uint)(ulong *)param_2,DAT_1610_2d26))) {
      while( true ) {
        *(byte *)(ulong *)param_2 = ~(byte)*(ulong *)param_1;
        if (uVar5 - 1 == 0) break;
        bVar7 = (ulong *)0xfffe < (ulong *)param_1;
        param_1._0_2_ = (ulong *)((int)(ulong *)param_1 + 1);
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar7;
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        bVar7 = (ulong *)0xfffe < (ulong *)param_2;
        param_2._0_2_ = (ulong *)((int)(ulong *)param_2 + 1);
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar7;
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        uVar5 = uVar5 - 1;
      }
    }
    else {
      uVar6 = DAT_1610_2d26 & 3;
      for (uVar5 = DAT_1610_2d26 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar1 = (ulong *)param_1;
        param_1._0_2_ = (ulong *)param_1 + 1;
        puVar2 = (ulong *)param_2;
        param_2._0_2_ = (ulong *)param_2 + 1;
        *puVar2 = ~*puVar1;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        puVar1 = (ulong *)param_1;
        param_1._0_2_ = (ulong *)((int)(ulong *)param_1 + 1);
        puVar2 = (ulong *)param_2;
        param_2._0_2_ = (ulong *)((int)(ulong *)param_2 + 1);
        *(byte *)puVar2 = ~(byte)*puVar1;
      }
    }
  }
  return;
}


