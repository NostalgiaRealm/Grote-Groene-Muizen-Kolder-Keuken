
/* ==== FUN_004e8100 @ 004e8100 ==== 
 * signature: undefined __stdcall FUN_004e8100(char param_1, int * param_2, int * param_3, int param_4)
 * body: 004e8100-004e817f
 */

void FUN_004e8100(char param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  short local_8 [2];
  short local_4 [2];
  
  uVar3 = FUN_004156f0(param_2,(int *)local_8);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_004156f0(param_3,(int *)local_4);
    if ((char)uVar3 != '\0') {
      uVar2 = FUN_004e82c0(local_8[0]);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_004e82c0(local_4[0]);
        if ((char)uVar2 != '\0') {
          if (param_1 != '\0') {
            cVar1 = FUN_004ee100(local_8[0],local_4[0]);
            *(int *)(param_4 + 4) = (int)cVar1;
            return;
          }
          cVar1 = FUN_004ee0e0(local_8[0],local_4[0]);
          *(int *)(param_4 + 4) = (int)cVar1;
        }
      }
    }
  }
  return;
}


