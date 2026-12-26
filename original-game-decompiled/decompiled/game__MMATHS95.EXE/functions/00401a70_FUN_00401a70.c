
/* ==== FUN_00401a70 @ 00401a70 ==== 
 * signature: undefined __stdcall FUN_00401a70(int * param_1, int * param_2, int * param_3, ushort param_4)
 * body: 00401a70-00401b7b
 */

void FUN_00401a70(int *param_1,int *param_2,int *param_3,ushort param_4)

{
  HRGN hrgnDst;
  HRGN hrgnSrc1;
  HRGN hrgnSrc2;
  tagRECT local_10;
  
  hrgnSrc1 = *(HRGN *)(*param_1 + 10);
  hrgnSrc2 = *(HRGN *)(*param_2 + 10);
  hrgnDst = *(HRGN *)(*param_3 + 10);
  if (((param_4 == 1) && (DAT_0051942c == hrgnSrc1)) && (DAT_0051942c == hrgnSrc2)) {
    FUN_00401be0((short *)(*param_1 + 2),(short *)(*param_2 + 2),(short *)(*param_3 + 2));
    if (hrgnDst != DAT_0051942c) {
      FUN_00401840(param_3);
      return;
    }
  }
  else {
    if ((hrgnSrc1 != DAT_00519430) && (hrgnSrc2 != DAT_00519430)) {
      if (hrgnDst == DAT_00519430) {
        hrgnDst = FUN_00401840(param_3);
      }
      if (DAT_0051942c == hrgnSrc1) {
        hrgnSrc1 = (HRGN)FUN_0044a680(param_1);
      }
      if (DAT_0051942c == hrgnSrc2) {
        hrgnSrc2 = (HRGN)FUN_0044a680(param_2);
      }
      if (hrgnDst == DAT_0051942c) {
        hrgnDst = (HRGN)FUN_0044a680(param_3);
      }
      CombineRgn(hrgnDst,hrgnSrc1,hrgnSrc2,(uint)param_4);
      FUN_00401900(param_3,&local_10);
      FUN_0044cc20(param_3);
      return;
    }
    FUN_0048c600(param_1,param_2,param_3,param_4);
  }
  return;
}


