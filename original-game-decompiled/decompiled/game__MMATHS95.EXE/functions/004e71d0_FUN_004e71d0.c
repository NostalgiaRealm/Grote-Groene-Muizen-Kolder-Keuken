
/* ==== FUN_004e71d0 @ 004e71d0 ==== 
 * signature: undefined __stdcall FUN_004e71d0(undefined4 * param_1, char param_2, int * param_3, int param_4)
 * body: 004e71d0-004e721d
 */

void FUN_004e71d0(undefined4 *param_1,char param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_4 [2];
  
  if (param_2 == '\0') {
    iVar2 = FUN_004eedc0(param_1,param_4);
    param_3[1] = iVar2;
  }
  else {
    uVar1 = FUN_004156f0(param_3,(int *)local_4);
    if ((char)uVar1 != '\0') {
      FUN_004eee20(param_1,local_4[0]);
      return;
    }
  }
  return;
}


