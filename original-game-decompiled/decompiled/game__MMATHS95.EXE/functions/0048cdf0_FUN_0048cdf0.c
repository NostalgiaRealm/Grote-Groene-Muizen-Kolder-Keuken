
/* ==== FUN_0048cdf0 @ 0048cdf0 ==== 
 * signature: undefined __stdcall FUN_0048cdf0(HRGN param_1)
 * body: 0048cdf0-0048ce45
 */

void FUN_0048cdf0(HRGN param_1)

{
  int *piVar1;
  tagRECT local_10;
  
  piVar1 = *(int **)(DAT_00512fec + 0x60);
  if ((piVar1 != (int *)0x0) && (param_1 != (HRGN)0x0)) {
    if (*(int *)(*piVar1 + 10) == DAT_0051942c) {
      FUN_0044a680(piVar1);
    }
    CombineRgn(*(HRGN *)(*piVar1 + 10),param_1,*(HRGN *)(*piVar1 + 10),3);
    DeleteObject(param_1);
    FUN_00401900(piVar1,&local_10);
  }
  return;
}


