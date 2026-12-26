
/* ==== FUN_004c14e0 @ 004c14e0 ==== 
 * signature: uint __stdcall FUN_004c14e0(int * param_1)
 * body: 004c14e0-004c14fb
 */

uint FUN_004c14e0(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (((uint *)*param_1 != (uint *)0x0) && (uVar1 = *(uint *)*param_1, *(int *)(uVar1 + 8) != 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


