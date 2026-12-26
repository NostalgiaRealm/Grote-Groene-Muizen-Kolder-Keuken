
/* ==== FUN_004e9840 @ 004e9840 ==== 
 * signature: undefined4 __stdcall FUN_004e9840(undefined4 * param_1)
 * body: 004e9840-004e9864
 */

undefined4 FUN_004e9840(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004e97e0(param_1);
  if (uVar1 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(uVar1 + 0x20) & 0x100;
  return CONCAT31((int3)(uVar1 >> 8),'\x01' - (uVar1 == 0));
}


