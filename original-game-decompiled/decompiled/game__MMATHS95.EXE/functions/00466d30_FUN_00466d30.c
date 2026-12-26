
/* ==== FUN_00466d30 @ 00466d30 ==== 
 * signature: undefined __stdcall FUN_00466d30(int * param_1)
 * body: 00466d30-00466d62
 */

void FUN_00466d30(int *param_1)

{
  if ((((*(byte *)(param_1 + 5) & 1) != 0) && (*param_1 == 1)) && ((HDC)param_1[1] != (HDC)0x0)) {
    ReleaseDC((HWND)param_1[2],(HDC)param_1[1]);
  }
  *param_1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


