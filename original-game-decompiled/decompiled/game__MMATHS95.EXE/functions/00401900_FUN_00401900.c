
/* ==== FUN_00401900 @ 00401900 ==== 
 * signature: undefined __stdcall FUN_00401900(int * param_1, LPRECT param_2)
 * body: 00401900-0040194e
 */

void FUN_00401900(int *param_1,LPRECT param_2)

{
  HRGN hrgn;
  
  hrgn = *(HRGN *)(*param_1 + 10);
  if (((hrgn != (HRGN)0x0) && (DAT_0051942c != hrgn)) && (hrgn != DAT_00519430)) {
    GetRgnBox(hrgn,param_2);
    FUN_00414360(&param_2->left,(undefined2 *)(*param_1 + 2));
    return;
  }
  FUN_004018d0((short *)(*param_1 + 2),&param_2->left);
  return;
}


