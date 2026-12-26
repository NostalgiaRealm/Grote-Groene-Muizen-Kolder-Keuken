
/* ==== FUN_0040ba10 @ 0040ba10 ==== 
 * signature: undefined __stdcall FUN_0040ba10(int * param_1, char param_2)
 * body: 0040ba10-0040ba69
 */

void FUN_0040ba10(int *param_1,char param_2)

{
  int iVar1;
  
  if (param_1[3] != 0) {
    iVar1 = FUN_0040b790(param_1[3],1);
    if (iVar1 != 0) {
      iVar1 = FUN_0040b7c0();
      if (DAT_00512ab0 != '\0') {
        FUN_0040b870(param_1,param_2,iVar1);
        return;
      }
      if (param_2 != '\0') {
        FUN_00426820(param_1,&DAT_00512afc);
        return;
      }
      FUN_00426820(param_1,(uint *)(iVar1 + 2));
    }
  }
  return;
}


