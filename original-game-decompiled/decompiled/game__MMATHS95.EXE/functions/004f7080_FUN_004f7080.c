
/* ==== FUN_004f7080 @ 004f7080 ==== 
 * signature: int __stdcall FUN_004f7080(int * param_1, int * param_2, undefined4 * param_3)
 * body: 004f7080-004f7116
 */

int FUN_004f7080(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_004f5590(param_2,(int *)&DAT_00516f68);
  if ((iVar2 != 0) || (iVar2 = FUN_004f5590(param_2,(int *)&DAT_00516f98), iVar2 != 0)) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ffbfffc;
  }
  iVar2 = (**(code **)*puVar1)(puVar1,param_2,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_004f5590(param_2,(int *)&DAT_00516f88);
  if (iVar3 == 0) {
    return iVar2;
  }
  *param_3 = *(undefined4 *)param_1[1];
  (**(code **)(**(int **)param_1[1] + 4))(*(int **)param_1[1]);
  return 0;
}


