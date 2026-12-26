
/* ==== FUN_004260a0 @ 004260a0 ==== 
 * signature: undefined __stdcall FUN_004260a0(int * param_1, short param_2, short param_3)
 * body: 004260a0-004260fb
 */

void FUN_004260a0(int *param_1,short param_2,short param_3)

{
  HRGN hrgn;
  tagRECT local_10;
  
  hrgn = *(HRGN *)(*param_1 + 10);
  if ((DAT_0051942c != hrgn) && (hrgn != DAT_00519430)) {
    OffsetRgn(hrgn,(int)param_2,(int)param_3);
    FUN_00401900(param_1,&local_10);
    return;
  }
  FUN_00402190((short *)(*param_1 + 2),param_2,param_3);
  return;
}


