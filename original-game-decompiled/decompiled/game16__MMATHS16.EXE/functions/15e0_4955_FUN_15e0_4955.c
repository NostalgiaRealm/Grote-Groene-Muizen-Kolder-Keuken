
/* ==== FUN_15e0_4955 @ 15e0:4955 ==== 
 * signature: undefined __stdcall16far FUN_15e0_4955(void)
 * body: 15e0:4955-15e0:49dd
 */

void __stdcall16far FUN_15e0_4955(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if (DAT_1610_2d26 != 0) {
    uVar6 = (uint)((ulong)param_2 >> 0x10);
    puVar5 = (ulong *)param_2;
    uVar7 = (uint)((ulong)param_1 >> 0x10);
    puVar4 = (ulong *)param_1;
    uVar2 = DAT_1610_2d26 * 2;
    if ((CARRY2((uint)puVar4,uVar2)) || (CARRY2((uint)puVar5,uVar2))) {
      while( true ) {
        *(byte *)puVar5 = (byte)*puVar5 ^ ~(byte)*puVar4;
        uVar2 = uVar2 - 1;
        if (uVar2 == 0) break;
        bVar8 = (ulong *)0xfffe < puVar4;
        puVar4 = (ulong *)((int)puVar4 + 1);
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar8;
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
        bVar8 = (ulong *)0xfffe < puVar5;
        puVar5 = (ulong *)((int)puVar5 + 1);
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar8;
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      }
    }
    else {
      iVar3 = (uVar2 - 1 & 3) + 1;
      for (uVar2 = uVar2 - 1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar5 = *puVar5 ^ ~*puVar1;
        puVar5 = puVar5 + 1;
      }
      while( true ) {
        *(byte *)puVar5 = (byte)*puVar5 ^ ~(byte)*puVar4;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        puVar4 = (ulong *)((int)puVar4 + 1);
        puVar5 = (ulong *)((int)puVar5 + 1);
      }
    }
  }
  return;
}


