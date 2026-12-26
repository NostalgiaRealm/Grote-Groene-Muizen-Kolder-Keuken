
/* ==== FUN_004e20a0 @ 004e20a0 ==== 
 * signature: undefined4 __stdcall FUN_004e20a0(undefined4 param_1, uint * param_2)
 * body: 004e20a0-004e20cf
 */

undefined4 FUN_004e20a0(undefined4 param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*param_2 + 8);
  piVar2 = (int *)(*piVar1 + 0x1a);
  if ((uint *)*piVar2 == param_2) {
    *piVar2 = 0;
  }
  piVar1 = (int *)(*piVar1 + 0x28);
  *piVar1 = *piVar1 + -1;
  FUN_00446750((int)param_2);
  FUN_0040eb00(param_2);
  return 0;
}


