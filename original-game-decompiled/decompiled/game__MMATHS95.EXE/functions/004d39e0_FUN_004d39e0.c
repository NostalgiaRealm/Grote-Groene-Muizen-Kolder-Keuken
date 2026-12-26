
/* ==== FUN_004d39e0 @ 004d39e0 ==== 
 * signature: undefined4 __stdcall FUN_004d39e0(int * param_1)
 * body: 004d39e0-004d3a08
 */

undefined4 FUN_004d39e0(int *param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((*param_1 == 8) && ((param_1[1] == 0x3c || (param_1[1] == 0x9e)))) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}


