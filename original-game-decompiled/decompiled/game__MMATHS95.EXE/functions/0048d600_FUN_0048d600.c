
/* ==== FUN_0048d600 @ 0048d600 ==== 
 * signature: undefined __stdcall FUN_0048d600(int param_1)
 * body: 0048d600-0048d623
 */

void FUN_0048d600(int param_1)

{
  *(int *)(DAT_00512fec + 0x4c) = param_1;
  if (param_1 == 0) {
    SetTextJustification(DAT_005193e4,0,0);
  }
  return;
}


