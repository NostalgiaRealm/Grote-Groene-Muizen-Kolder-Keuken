
/* ==== FUN_004f3ef0 @ 004f3ef0 ==== 
 * signature: undefined __stdcall FUN_004f3ef0(int param_1, short param_2, int param_3)
 * body: 004f3ef0-004f3f23
 */

void FUN_004f3ef0(int param_1,short param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00410fa0(param_1 + param_2 * 4 + 6 + param_3,3);
  if (piVar1 != (int *)0x0) {
    *(int *)*piVar1 = param_1;
    *(short *)(*piVar1 + param_1) = param_2;
  }
  return;
}


