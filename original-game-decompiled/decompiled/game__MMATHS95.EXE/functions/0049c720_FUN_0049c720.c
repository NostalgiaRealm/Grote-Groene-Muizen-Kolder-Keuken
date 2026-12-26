
/* ==== FUN_0049c720 @ 0049c720 ==== 
 * signature: uint __stdcall FUN_0049c720(int param_1)
 * body: 0049c720-0049c764
 */

uint FUN_0049c720(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = **(byte **)(param_1 + 0x4c);
  *(byte **)(param_1 + 0x4c) = *(byte **)(param_1 + 0x4c) + 1;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x36) + 2 + (short)(ushort)bVar2 * 8);
  return ((*pbVar1 & 0xf8) << 5 | (uint)(pbVar1[2] & 0xf8)) << 2 | (uint)(pbVar1[4] >> 3);
}


