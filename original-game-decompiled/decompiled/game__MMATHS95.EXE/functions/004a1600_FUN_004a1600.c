
/* ==== FUN_004a1600 @ 004a1600 ==== 
 * signature: undefined4 __stdcall FUN_004a1600(int param_1)
 * body: 004a1600-004a1634
 */

undefined4 FUN_004a1600(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    uVar2 = FUN_004b1130(param_1);
    return uVar2;
  }
  if (uVar1 != 1) {
    return 0;
  }
  uVar2 = FUN_004b03a0();
  return uVar2;
}


