
/* ==== FUN_0049cce0 @ 0049cce0 ==== 
 * signature: undefined __stdcall FUN_0049cce0(int param_1)
 * body: 0049cce0-0049cd3d
 */

void FUN_0049cce0(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  pbVar4 = *(byte **)(param_1 + 0x42);
  bVar1 = *pbVar4;
  *(byte **)(param_1 + 0x42) = pbVar4 + 1;
  bVar2 = pbVar4[1];
  *(byte **)(param_1 + 0x42) = pbVar4 + 2;
  bVar3 = pbVar4[2];
  *(byte **)(param_1 + 0x42) = pbVar4 + 3;
  uVar6 = (uint)bVar2 << 8;
  uVar5 = (uint)bVar3;
  *(uint *)(param_1 + 0x2e) = uVar6 | (uint)bVar1 << 0x10 | uVar5;
  *(uint *)(param_1 + 0x32) =
       ((((uint)bVar1 << 0x10 & 0xf80000) >> 3 | uVar6 & 0xf800) >> 3 | uVar5 & 0xf8) >> 3;
  return;
}


