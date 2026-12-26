
/* ==== FUN_005086a0 @ 005086a0 ==== 
 * signature: uint __stdcall FUN_005086a0(int param_1, ushort param_2)
 * body: 005086a0-005086e8
 */

uint FUN_005086a0(int param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)((short)(param_2 & *(short *)(param_1 + 0x77a) - 1U) * 0xaa + 0x780 + param_1);
  if (((uVar1 != 0) && ((*(byte *)(uVar1 + 0x28) & 4) != 0)) && (*(int *)(uVar1 + 0x2c) != 0)) {
    *(undefined4 *)(uVar1 + 0x2c) = 0;
  }
  return uVar1 & 0xffff0000;
}


