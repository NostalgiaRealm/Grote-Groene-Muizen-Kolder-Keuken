
/* ==== FUN_004fa1c0 @ 004fa1c0 ==== 
 * signature: int __stdcall FUN_004fa1c0(undefined4 * param_1)
 * body: 004fa1c0-004fa225
 */

int FUN_004fa1c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1] + -1;
  param_1[1] = iVar2;
  if (iVar2 == 0) {
    param_1[0xd] = 0;
    iVar1 = FUN_004fa300((int)param_1);
    if (iVar1 == 0) {
      FUN_004fa320((int)param_1);
    }
    if (param_1[4] != 0) {
      FUN_004fbf80((undefined4 *)param_1[3],param_1 + 4);
    }
    FUN_004f6ab0(param_1);
    (**(code **)(**(int **)param_1[3] + 0x10))(*(int **)param_1[3],param_1[0xc]);
    (**(code **)(**(int **)param_1[3] + 0x10))(*(int **)param_1[3],param_1);
  }
  return iVar2;
}


