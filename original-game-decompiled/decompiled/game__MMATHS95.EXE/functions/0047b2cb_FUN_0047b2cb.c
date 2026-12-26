
/* ==== FUN_0047b2cb @ 0047b2cb ==== 
 * signature: undefined __stdcall FUN_0047b2cb(undefined2 * param_1, uint3 * param_2)
 * body: 0047b2cb-0047b340
 */

void FUN_0047b2cb(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  
  uVar2 = DAT_005137f0;
  uVar1 = DAT_005137c0;
  if (DAT_005137b0 != 0) {
    sVar5 = DAT_005137b0 << 2;
    while( true ) {
      uVar3 = (uint)*param_2;
      uVar4 = uVar2;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
        uVar4 = uVar1;
      }
      *param_1 = (short)uVar4;
      param_1[1] = (short)(uVar4 >> 0x10);
      sVar5 = sVar5 + -4;
      if (sVar5 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


