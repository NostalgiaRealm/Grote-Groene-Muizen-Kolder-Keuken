
/* ==== FUN_004c7e80 @ 004c7e80 ==== 
 * signature: undefined4 __stdcall FUN_004c7e80(byte * param_1)
 * body: 004c7e80-004c7eea
 */

int FUN_004c7e80(byte *param_1)

{
  undefined4 in_EAX;
  uint3 uVar2;
  byte *pbVar1;
  uint uVar3;
  byte *pbVar4;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (*param_1 == 0xff) {
    uVar3 = 0xffffffff;
    uVar2 = 0;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar4 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_1;
  }
  if (uVar3 == 0) {
    return (uint)uVar2 << 8;
  }
  pbVar4 = param_1 + 1;
  if (*pbVar4 == 0x40) {
    return CONCAT31(uVar2,1);
  }
  pbVar1 = FUN_004c7ef0(pbVar4,0x3a);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = FUN_004c7ef0(pbVar4,0x2f);
    if (pbVar1 == (byte *)0x0) {
      pbVar1 = FUN_004c7ef0(pbVar4,0x5c);
      if (pbVar1 == (byte *)0x0) {
        return 1;
      }
    }
  }
  return (uint)pbVar1 & 0xffffff00;
}


