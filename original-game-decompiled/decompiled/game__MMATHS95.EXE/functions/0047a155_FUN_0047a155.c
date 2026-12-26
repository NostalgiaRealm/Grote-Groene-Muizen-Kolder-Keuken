
/* ==== FUN_0047a155 @ 0047a155 ==== 
 * signature: undefined __stdcall FUN_0047a155(undefined2 * param_1, ushort * param_2)
 * body: 0047a155-0047a1a8
 */

void FUN_0047a155(undefined2 *param_1,ushort *param_2)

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
      uVar3 = *param_2 & 0x7fff;
      if ((*param_2 & 0x7fff) == 0) {
        uVar3 = uVar2;
      }
      if (uVar3 != uVar1) {
        *param_1 = (short)uVar3;
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


