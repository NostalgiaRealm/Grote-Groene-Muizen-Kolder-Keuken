
/* ==== FUN_004d3960 @ 004d3960 ==== 
 * signature: undefined4 __stdcall FUN_004d3960(int * param_1)
 * body: 004d3960-004d3978
 */

undefined4 FUN_004d3960(int *param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((*param_1 == 8) && (param_1[1] == 0x3c)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}


