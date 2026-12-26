
/* ==== FUN_004294b0 @ 004294b0 ==== 
 * signature: undefined4 __stdcall FUN_004294b0(int * param_1)
 * body: 004294b0-004294c9
 */

undefined4 FUN_004294b0(int *param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((param_1 != (int *)0x0) && (*param_1 == 0x50415448)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}


