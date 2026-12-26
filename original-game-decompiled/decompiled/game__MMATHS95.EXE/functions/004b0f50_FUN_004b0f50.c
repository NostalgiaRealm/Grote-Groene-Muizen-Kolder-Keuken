
/* ==== FUN_004b0f50 @ 004b0f50 ==== 
 * signature: undefined4 __stdcall FUN_004b0f50(int param_1)
 * body: 004b0f50-004b0fb0
 */

undefined4 FUN_004b0f50(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2a) != 0) {
    uVar1 = FUN_004f4c14();
    FUN_004f4c96();
    FUN_004b0f30();
    FUN_004f4b5e();
    return uVar1;
  }
  return 0;
}


