
/* ==== FUN_15e0_36e0 @ 15e0:36e0 ==== 
 * signature: undefined __stdcall16far FUN_15e0_36e0(void)
 * body: 15e0:36e0-15e0:3772
 */

void __stdcall16far FUN_15e0_36e0(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (DAT_1610_2d26 != 0) {
    uVar2 = (uint)((ulong)param_1 >> 0x10);
    uVar3 = (uint)((ulong)param_2 >> 0x10);
    uVar4 = DAT_1610_2d26;
    if ((CARRY2((uint)(ulong *)param_1,DAT_1610_2d26)) ||
       (CARRY2((uint)(ulong *)param_2,DAT_1610_2d26))) {
      while( true ) {
        *(byte *)(ulong *)param_2 = (byte)*(ulong *)param_2 ^ ~(byte)*(ulong *)param_1;
        if (uVar4 - 1 == 0) break;
        bVar6 = (ulong *)0xfffe < (ulong *)param_1;
        param_1._0_2_ = (ulong *)((int)(ulong *)param_1 + 1);
        uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)bVar6;
        uVar2 = uVar2 * 8 | uVar2 >> 0xd;
        bVar6 = (ulong *)0xfffe < (ulong *)param_2;
        param_2._0_2_ = (ulong *)((int)(ulong *)param_2 + 1);
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar6;
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        uVar4 = uVar4 - 1;
      }
    }
    else {
      uVar5 = DAT_1610_2d26 & 3;
      for (uVar4 = DAT_1610_2d26 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = (ulong *)param_1;
        param_1._0_2_ = (ulong *)param_1 + 1;
        *(ulong *)param_2 = *(ulong *)param_2 ^ ~*puVar1;
        param_2._0_2_ = (ulong *)param_2 + 1;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar1 = (ulong *)param_1;
        param_1._0_2_ = (ulong *)((int)(ulong *)param_1 + 1);
        *(byte *)(ulong *)param_2 = (byte)*(ulong *)param_2 ^ ~(byte)*puVar1;
        param_2._0_2_ = (ulong *)((int)(ulong *)param_2 + 1);
      }
    }
  }
  return;
}


