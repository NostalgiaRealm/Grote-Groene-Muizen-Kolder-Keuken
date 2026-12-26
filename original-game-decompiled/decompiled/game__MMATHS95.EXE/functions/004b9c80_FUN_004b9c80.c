
/* ==== FUN_004b9c80 @ 004b9c80 ==== 
 * signature: int __stdcall FUN_004b9c80(int * param_1, undefined4 * param_2)
 * body: 004b9c80-004b9cbc
 */

int FUN_004b9c80(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar2 = -0x7ffbf82d;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
    iVar2 = 0;
    if (iVar1 != 0) {
      *param_2 = 0;
      param_2[3] = 0x20;
      param_2[2] = 0x20;
      param_2[1] = 0;
      return iVar1;
    }
  }
  return iVar2;
}


