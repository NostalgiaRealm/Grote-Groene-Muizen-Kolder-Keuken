
/* ==== FUN_004ea290 @ 004ea290 ==== 
 * signature: undefined __stdcall FUN_004ea290(short param_1, short param_2)
 * body: 004ea290-004ea2cf
 */

void FUN_004ea290(short param_1,short param_2)

{
  if (param_2 == 0) {
    param_2 = 0;
  }
  else if (param_2 == 1) {
    param_2 = 2;
  }
  else if (param_2 == 2) {
    param_2 = 1;
  }
  *(short *)(*(int *)*DAT_005125f0 + 10 + param_1 * 0x18) = param_2;
  return;
}


