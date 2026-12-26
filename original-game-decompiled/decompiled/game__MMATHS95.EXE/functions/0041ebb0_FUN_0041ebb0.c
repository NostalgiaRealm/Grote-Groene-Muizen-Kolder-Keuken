
/* ==== FUN_0041ebb0 @ 0041ebb0 ==== 
 * signature: undefined __stdcall FUN_0041ebb0(uint * param_1)
 * body: 0041ebb0-0041ebd3
 */

void FUN_0041ebb0(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    if ((*(uint *)*param_1 & 0xffff0000) != 0) {
      FUN_0040dd20(*(uint *)*param_1);
    }
    FUN_00413ed0(param_1);
  }
  return;
}


