
/* ==== FUN_0043ed10 @ 0043ed10 ==== 
 * signature: undefined __stdcall FUN_0043ed10(undefined2 param_1, char param_2, int * param_3)
 * body: 0043ed10-0043ed59
 */

void FUN_0043ed10(undefined2 param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  if (param_2 == '\0') {
    FUN_004ee120(param_1,(uint *)(param_3 + 1));
  }
  else {
    uVar1 = FUN_004156f0(param_3,(int *)&local_4);
    if ((char)uVar1 != '\0') {
      FUN_0043f780(param_1,&local_4);
      return;
    }
  }
  return;
}


