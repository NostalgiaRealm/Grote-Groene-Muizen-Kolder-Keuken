
/* ==== FUN_004b0fe0 @ 004b0fe0 ==== 
 * signature: undefined4 __stdcall FUN_004b0fe0(int param_1)
 * body: 004b0fe0-004b1000
 */

undefined4 FUN_004b0fe0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2a) != 0) {
    uVar1 = FUN_004f4e43();
    return uVar1;
  }
  return 0;
}


