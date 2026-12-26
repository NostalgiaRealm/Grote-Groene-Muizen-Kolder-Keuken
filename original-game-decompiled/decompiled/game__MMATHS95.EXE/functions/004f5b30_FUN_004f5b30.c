
/* ==== FUN_004f5b30 @ 004f5b30 ==== 
 * signature: int * __stdcall FUN_004f5b30(int param_1, int param_2)
 * body: 004f5b30-004f5b76
 */

int * FUN_004f5b30(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 == 0) {
    param_1 = 0x10000;
  }
  if (param_2 == 0) {
    param_2 = 0x1000;
  }
  piVar1 = FUN_004f6690(0x1c);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_00517748;
    piVar1[5] = param_1;
    piVar1[6] = param_2;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return piVar1;
}


