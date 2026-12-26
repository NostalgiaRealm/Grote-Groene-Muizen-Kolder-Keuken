
/* ==== FUN_0047b274 @ 0047b274 ==== 
 * signature: undefined __stdcall FUN_0047b274(undefined2 * param_1, uint3 * param_2)
 * body: 0047b274-0047b2ca
 */

void FUN_0047b274(undefined2 *param_1,uint3 *param_2)

{
  uint3 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_005137c8;
  uVar3 = (uint)DAT_005137b0;
  if (DAT_005137b0 != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (uVar1 != uVar2) {
        *param_1 = (short)uVar1;
        param_1[1] = (ushort)(byte)(uVar1 >> 0x10);
      }
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


