
/* ==== FUN_004f8520 @ 004f8520 ==== 
 * signature: int __stdcall FUN_004f8520(undefined4 * param_1)
 * body: 004f8520-004f855a
 */

int FUN_004f8520(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4] + -1;
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    FUN_004f8420((int)param_1);
    FUN_004f8150((int)param_1);
    FUN_004f6ab0(param_1);
    (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_1);
  }
  return iVar1;
}


