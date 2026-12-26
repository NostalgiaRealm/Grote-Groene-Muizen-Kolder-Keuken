
/* ==== FUN_00405490 @ 00405490 ==== 
 * signature: int __stdcall FUN_00405490(short param_1)
 * body: 00405490-004054b7
 */

int FUN_00405490(short param_1)

{
  int *piVar1;
  
  if (*(int **)(DAT_005125f0 + 0x38) == (int *)0x0) {
    return 0;
  }
  piVar1 = (int *)**(int **)(DAT_005125f0 + 0x38);
  if (*piVar1 < (int)param_1) {
    return 0;
  }
  return piVar1[param_1 + 1];
}


