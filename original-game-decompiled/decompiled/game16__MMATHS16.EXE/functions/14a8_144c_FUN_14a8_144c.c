
/* ==== FUN_14a8_144c @ 14a8:144c ==== 
 * signature: undefined __stdcall16far FUN_14a8_144c(void)
 * body: 14a8:144c-14a8:146e;14a8:1470-14a8:14ce;14a8:14d0-14a8:14d7
 */

undefined2 __stdcall16far FUN_14a8_144c(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 uVar4;
  long lVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar2 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar3 = pbVar2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (uVar1 == 0) {
    uVar4 = 0;
  }
  else {
    if (pbVar2[1] != 0x40) {
      lVar5 = FUN_14a8_14d8(0x3a,pbVar2 + 1,uVar4);
      if (lVar5 == 0) {
        lVar5 = FUN_14a8_14d8(0x2f,pbVar2 + 1,uVar4);
        if (lVar5 == 0) {
          lVar5 = FUN_14a8_14d8(0x5c,pbVar2 + 1,uVar4);
          if (lVar5 == 0) {
            return 1;
          }
        }
      }
      return 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}


