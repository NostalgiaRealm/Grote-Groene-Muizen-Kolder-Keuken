
/* ==== FUN_00428f20 @ 00428f20 ==== 
 * signature: int __stdcall FUN_00428f20(byte * param_1, byte * param_2)
 * body: 00428f20-00428f94
 */

int FUN_00428f20(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  byte *pbVar6;
  
  if (*param_1 == 0xff) {
    uVar3 = 0xffffffff;
    pbVar6 = param_1;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar6 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_1;
  }
  if (*param_2 == 0xff) {
    uVar4 = 0xffffffff;
    pbVar6 = param_2;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar6 != 0);
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)*param_2;
  }
  uVar1 = (uint)(short)uVar3;
  if (uVar1 != uVar4) {
    return (uint)(uint3)(int3)(char)(uVar3 >> 8) << 8;
  }
  do {
    sVar5 = (short)uVar3;
    uVar3 = (uint)(ushort)(sVar5 - 1);
    uVar2 = (uint3)(CONCAT22((short)(uVar1 >> 0x10),sVar5) >> 8);
    if (sVar5 < 1) {
      return CONCAT31(uVar2,1);
    }
    param_2 = param_2 + 1;
    pbVar6 = param_1 + 1;
    uVar1 = CONCAT31(uVar2,*pbVar6);
    param_1 = param_1 + 1;
  } while (*param_2 == *pbVar6);
  return (uint)uVar2 << 8;
}


