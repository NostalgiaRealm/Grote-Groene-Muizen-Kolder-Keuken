
/* ==== FUN_0047db90 @ 0047db90 ==== 
 * signature: short __stdcall FUN_0047db90(int param_1)
 * body: 0047db90-0047dbc0
 */

short FUN_0047db90(int param_1)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  
  sVar2 = 0;
  pbVar3 = (byte *)(param_1 + 0xe + (uint)(ushort)(*(byte *)(param_1 + 0xe) + 1));
  bVar1 = *pbVar3;
  while (bVar1 != 0) {
    sVar2 = sVar2 + 1;
    pbVar3 = pbVar3 + (ushort)(*pbVar3 + 5);
    bVar1 = *pbVar3;
  }
  return sVar2;
}


