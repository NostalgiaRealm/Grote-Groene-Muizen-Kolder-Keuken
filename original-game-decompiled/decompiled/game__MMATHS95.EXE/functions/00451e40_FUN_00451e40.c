
/* ==== FUN_00451e40 @ 00451e40 ==== 
 * signature: undefined __stdcall FUN_00451e40(undefined * param_1)
 * body: 00451e40-00451e68
 */

void FUN_00451e40(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    FUN_00451e20(param_1);
    if (*(uint **)(param_1 + 0x9c) != (uint *)0x0) {
      FUN_0040b0f0(*(uint **)(param_1 + 0x9c));
    }
    FUN_0040dd20((uint)param_1);
  }
  return;
}


