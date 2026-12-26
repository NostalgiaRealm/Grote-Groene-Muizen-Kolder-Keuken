
/* ==== FUN_004936f0 @ 004936f0 ==== 
 * signature: undefined __stdcall FUN_004936f0(int * param_1)
 * body: 004936f0-00493711
 */

void FUN_004936f0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00415cc0(param_1);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)**(undefined4 **)(**(int **)(*piVar1 + 0x10) + 4) = 0;
  }
  return;
}


