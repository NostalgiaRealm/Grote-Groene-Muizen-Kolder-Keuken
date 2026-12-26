
/* ==== FUN_0044a920 @ 0044a920 ==== 
 * signature: undefined __stdcall FUN_0044a920(HDC param_1)
 * body: 0044a920-0044a947
 */

void FUN_0044a920(HDC param_1)

{
  *(HDC *)(DAT_005193e0 + 10) = param_1;
  if (DAT_00519034 == 0) {
    FUN_00461e20();
  }
  SetTextAlign(param_1,0x18);
  return;
}


