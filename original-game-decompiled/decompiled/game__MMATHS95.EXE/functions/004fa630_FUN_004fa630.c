
/* ==== FUN_004fa630 @ 004fa630 ==== 
 * signature: undefined __stdcall FUN_004fa630(int param_1, uint param_2)
 * body: 004fa630-004fa648
 */

void FUN_004fa630(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x34) = param_2;
  if ((param_2 & 1) != 0) {
    FUN_004fa230(param_1);
  }
  return;
}


