
/* ==== FUN_004e9140 @ 004e9140 ==== 
 * signature: undefined __stdcall FUN_004e9140(int * param_1)
 * body: 004e9140-004e9172
 */

void FUN_004e9140(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    FUN_004e8d20(DAT_00512618,*(uint **)(*piVar1 + 4));
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(undefined4 *)(*piVar1 + 0x10) = 0;
  }
  return;
}


