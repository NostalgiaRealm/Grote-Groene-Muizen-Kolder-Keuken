
/* ==== FUN_004351f0 @ 004351f0 ==== 
 * signature: undefined __stdcall FUN_004351f0(HDC param_1, POINT * param_2, int param_3)
 * body: 004351f0-0043523f
 */

void FUN_004351f0(HDC param_1,POINT *param_2,int param_3)

{
  if (DAT_005192e4 != 0) {
    FUN_0048bc80();
  }
  if (*(short *)(DAT_005193e0 + 0x46) != 2) {
    *(short *)(DAT_005193e0 + 0x46) = 2;
    SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
  }
  Polygon(param_1,param_2,param_3);
  return;
}


