
/* ==== FUN_1440_0400 @ 1440:0400 ==== 
 * signature: undefined __stdcall16far FUN_1440_0400(void)
 * body: 1440:0400-1440:0438;1440:043a-1440:0441
 */

void __stdcall16far FUN_1440_0400(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1440_02fa(param_1,param_2,param_3);
  uVar2 = (uint)((ulong)uVar3 >> 0x10) | (uint)uVar3;
  if (uVar2 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x2a);
    uVar1 = FUN_1008_6732(*(undefined4 *)(param_2 + 0x2a),uVar3);
    FUN_1440_13e2(uVar1,uVar2,uVar3);
    return;
  }
  return;
}


