
/* ==== FUN_15e0_0000 @ 15e0:0000 ==== 
 * signature: undefined __stdcall16far FUN_15e0_0000(void)
 * body: 15e0:0000-15e0:006d
 */

void __stdcall16far FUN_15e0_0000(uint param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
                    /* Segment:    189
                       Offset:     001cc600
                       Length:     b4e1
                       Min Alloc:  b4e2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar6 = (uint)((ulong)param_3 >> 0x10);
  puVar5 = (ulong *)param_3;
  uVar7 = (uint)((ulong)param_2 >> 0x10);
  puVar4 = (ulong *)param_2;
  if ((CARRY2((uint)puVar4,param_1)) || (CARRY2((uint)puVar5,param_1))) {
    while( true ) {
      *(byte *)puVar5 = ~(byte)*puVar4;
      param_1 = param_1 - 1;
      if (param_1 == 0) break;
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
    for (uVar3 = param_1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = ~*puVar1;
    }
    for (param_1 = param_1 & 3; param_1 != 0; param_1 = param_1 - 1) {
      puVar1 = puVar4;
      puVar4 = (ulong *)((int)puVar4 + 1);
      puVar2 = puVar5;
      puVar5 = (ulong *)((int)puVar5 + 1);
      *(byte *)puVar2 = ~(byte)*puVar1;
    }
  }
  return;
}


