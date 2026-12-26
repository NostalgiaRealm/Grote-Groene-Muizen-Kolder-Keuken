
/* ==== FUN_004a2250 @ 004a2250 ==== 
 * signature: undefined __stdcall FUN_004a2250(int * param_1)
 * body: 004a2250-004a2266
 */

void FUN_004a2250(int *param_1)

{
  if (DAT_005125be == 0) {
    *(byte *)(*param_1 + 0xc) = *(byte *)(*param_1 + 0xc) & 0xfb;
  }
  return;
}


