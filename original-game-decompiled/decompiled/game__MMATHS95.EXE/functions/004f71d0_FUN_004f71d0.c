
/* ==== FUN_004f71d0 @ 004f71d0 ==== 
 * signature: int * __cdecl FUN_004f71d0(undefined4 * param_1)
 * body: 004f71d0-004f7201
 */

int * __cdecl FUN_004f71d0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_005177e8;
    piVar1[1] = (int)param_1;
    piVar1[2] = 0;
    piVar1[3] = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return piVar1;
}


