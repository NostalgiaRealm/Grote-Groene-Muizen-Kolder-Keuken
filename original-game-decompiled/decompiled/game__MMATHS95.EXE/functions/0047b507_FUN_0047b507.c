
/* ==== FUN_0047b507 @ 0047b507 ==== 
 * signature: undefined __stdcall FUN_0047b507(undefined2 * param_1, uint3 * param_2)
 * body: 0047b507-0047b56d
 */

void FUN_0047b507(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = DAT_005137f0;
  uVar1 = DAT_005137c8;
  uVar4 = (uint)DAT_005137b0;
  if (DAT_005137b0 != 0) {
    while( true ) {
      uVar3 = (uint)*param_2;
      if (*param_2 == 0) {
        uVar3 = uVar2;
      }
      if (uVar3 != uVar1) {
        *param_1 = (short)uVar3;
        param_1[1] = (short)(uVar3 >> 0x10);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


