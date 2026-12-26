
/* ==== FUN_004a1640 @ 004a1640 ==== 
 * signature: undefined4 __stdcall FUN_004a1640(int param_1)
 * body: 004a1640-004a167e
 */

undefined4 FUN_004a1640(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    uVar2 = FUN_004b10e0();
    return uVar2;
  }
  if (uVar1 != 1) {
    return 0;
  }
  uVar2 = FUN_004b0370();
  return uVar2;
}


