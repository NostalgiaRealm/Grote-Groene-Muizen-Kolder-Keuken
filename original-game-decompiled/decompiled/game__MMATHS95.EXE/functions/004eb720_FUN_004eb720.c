
/* ==== FUN_004eb720 @ 004eb720 ==== 
 * signature: undefined __stdcall FUN_004eb720(int * param_1)
 * body: 004eb720-004eb73b
 */

void FUN_004eb720(int *param_1)

{
  FUN_004eb6e0((int)param_1);
  FUN_004eb6f0(param_1);
  *(byte *)(param_1 + 0x5be) = *(byte *)(param_1 + 0x5be) | 4;
  return;
}


