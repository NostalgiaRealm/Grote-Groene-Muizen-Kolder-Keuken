
/* ==== FUN_00423e20 @ 00423e20 ==== 
 * signature: int __stdcall FUN_00423e20(byte * param_1, byte * param_2)
 * body: 00423e20-00423ea3
 */

int FUN_00423e20(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  if (*param_1 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar4 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  if (*param_2 == 0xff) {
    uVar3 = 0xffffffff;
    pbVar4 = param_2;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar4 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_2;
  }
  uVar1 = (uint)(short)uVar2;
  if (uVar1 != uVar3) {
    return (uint)(uint3)(int3)(char)(uVar2 >> 8) << 8;
  }
  do {
    if ((short)uVar2 < 1) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    param_2 = param_2 + 1;
    pbVar4 = param_1 + 1;
    uVar1 = 0;
    uVar2 = (uint)(ushort)((short)uVar2 - 1);
    param_1 = param_1 + 1;
  } while (*(char *)(&DAT_005105e4 + *param_2) == *(char *)(&DAT_005105e4 + *pbVar4));
  return 0;
}


