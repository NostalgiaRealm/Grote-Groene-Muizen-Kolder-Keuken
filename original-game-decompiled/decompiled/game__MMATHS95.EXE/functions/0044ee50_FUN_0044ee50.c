
/* ==== FUN_0044ee50 @ 0044ee50 ==== 
 * signature: undefined __stdcall FUN_0044ee50(HDC param_1, POINT * param_2, INT * param_3, int param_4)
 * body: 0044ee50-0044ee96
 */

void FUN_0044ee50(HDC param_1,POINT *param_2,INT *param_3,int param_4)

{
  if (*(short *)(DAT_005193e0 + 0x46) != 2) {
    *(short *)(DAT_005193e0 + 0x46) = 2;
    SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
  }
  PolyPolygon(param_1,param_2,param_3,param_4);
  return;
}


