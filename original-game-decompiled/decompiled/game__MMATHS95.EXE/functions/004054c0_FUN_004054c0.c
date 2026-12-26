
/* ==== FUN_004054c0 @ 004054c0 ==== 
 * signature: undefined __stdcall FUN_004054c0(int param_1, short param_2)
 * body: 004054c0-004054f3
 */

void FUN_004054c0(int param_1,short param_2)

{
  int *piVar1;
  
  if ((*(short *)(DAT_005125f0 + 0x3a2) != 3) && (*(int **)(DAT_005125f0 + 0x38) != (int *)0x0)) {
    piVar1 = (int *)**(int **)(DAT_005125f0 + 0x38);
    if ((0 < param_2) && ((int)param_2 <= *piVar1)) {
      piVar1[param_2 + 1] = param_1;
    }
  }
  return;
}


