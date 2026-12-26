
/* ==== FUN_00413e90 @ 00413e90 ==== 
 * signature: undefined4 __stdcall FUN_00413e90(undefined4 * param_1, undefined2 param_2)
 * body: 00413e90-00413ec5
 */

undefined4 FUN_00413e90(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  int local_20 [2];
  undefined2 local_18;
  undefined4 local_6;
  
  piVar2 = local_20;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_1;
    param_1 = param_1 + 1;
    piVar2 = piVar2 + 1;
  }
  *(short *)piVar2 = (short)*param_1;
  local_18 = param_2;
  FUN_00407b50(local_20);
  return local_6;
}


