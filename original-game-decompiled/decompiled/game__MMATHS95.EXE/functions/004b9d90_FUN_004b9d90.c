
/* ==== FUN_004b9d90 @ 004b9d90 ==== 
 * signature: int __stdcall FUN_004b9d90(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004b9d90-004b9dfa
 */

int FUN_004b9d90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    iVar1 = -0x7ffbf82d;
  }
  else {
    iVar1 = FUN_004ba330(param_2,param_3,param_4,&local_4);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x28))(param_1,local_4);
    }
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 8))(local_4);
      return iVar1;
    }
  }
  return iVar1;
}


