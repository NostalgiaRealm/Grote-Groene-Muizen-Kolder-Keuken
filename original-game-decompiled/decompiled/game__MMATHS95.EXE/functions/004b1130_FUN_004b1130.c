
/* ==== FUN_004b1130 @ 004b1130 ==== 
 * signature: undefined4 __stdcall FUN_004b1130(int param_1)
 * body: 004b1130-004b114b
 */

undefined4 FUN_004b1130(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2a) != 0) {
    uVar1 = FUN_004f4c96();
    return uVar1;
  }
  return 0;
}


