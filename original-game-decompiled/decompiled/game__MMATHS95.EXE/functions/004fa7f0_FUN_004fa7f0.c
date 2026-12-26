
/* ==== FUN_004fa7f0 @ 004fa7f0 ==== 
 * signature: int __stdcall FUN_004fa7f0(undefined4 * param_1)
 * body: 004fa7f0-004fa81e
 */

int FUN_004fa7f0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2] + -1;
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    FUN_004fa820((int)param_1);
    FUN_004f6ab0(param_1);
    (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_1);
  }
  return iVar1;
}


