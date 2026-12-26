
/* ==== FUN_004d3450 @ 004d3450 ==== 
 * signature: undefined4 __stdcall FUN_004d3450(int * param_1)
 * body: 004d3450-004d3468
 */

undefined4 FUN_004d3450(int *param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((*param_1 == 8) && (param_1[1] == 0x2e)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}


