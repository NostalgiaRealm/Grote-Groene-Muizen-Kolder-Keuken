
/* ==== FUN_004fa6e0 @ 004fa6e0 ==== 
 * signature: undefined4 __cdecl FUN_004fa6e0(undefined4 * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 004fa6e0-004fa75e
 */

undefined4 __cdecl FUN_004fa6e0(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,0x38);
  if (piVar1 == (int *)0x0) {
    return 0x80040002;
  }
  *piVar1 = (int)&PTR_FUN_00517860;
  piVar1[3] = (int)param_1;
  piVar1[4] = 0;
  piVar1[5] = unaff_retaddr;
  piVar1[6] = (int)param_1;
  piVar1[7] = param_2;
  piVar1[8] = param_3;
  piVar1[9] = (int)param_4;
  piVar1[10] = 0;
  (**(code **)(*piVar1 + 4))(piVar1);
  if (piVar1 != (int *)0x0) {
    piVar1[2] = param_1[7];
    param_1[7] = piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *param_4 = piVar1;
  return 0;
}


