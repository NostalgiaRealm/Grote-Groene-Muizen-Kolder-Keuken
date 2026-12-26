
/* ==== FUN_00508550 @ 00508550 ==== 
 * signature: uint __stdcall FUN_00508550(int param_1, ushort param_2)
 * body: 00508550-005085ba
 */

uint FUN_00508550(int param_1,ushort param_2)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = param_2 & *(short *)(param_1 + 0x77a) - 1U;
  *(undefined4 *)((short)uVar2 * 0xaa + 0x77c + param_1) = 0;
  uVar1 = FUN_00508ca0(param_1);
  if (*(int *)(param_1 + 0x16) != 0) {
    uVar1 = FUN_00508e00(param_1,uVar2);
    if (uVar1 == 0) {
      uVar1 = FUN_0050a830(param_1);
      if (((short)uVar1 == 0) && (*(int *)(param_1 + 0x150c) != 0)) {
        uVar1 = FUN_00509960(param_1);
      }
    }
  }
  return uVar1 & 0xffff0000;
}


