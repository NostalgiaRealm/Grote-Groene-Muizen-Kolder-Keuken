
/* ==== FUN_004e9ca0 @ 004e9ca0 ==== 
 * signature: undefined __stdcall FUN_004e9ca0(undefined4 * param_1, int * param_2)
 * body: 004e9ca0-004e9cfc
 */

void FUN_004e9ca0(undefined4 *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_004011d0(*param_1);
  if (iVar3 != 0) {
    iVar4 = FUN_0040b790(iVar3,1);
    if (iVar4 != 0) {
      sVar1 = *(short *)(iVar3 + 0x30);
      param_2[1] = (int)sVar1;
      sVar2 = *(short *)(iVar3 + 0x2e);
      *param_2 = (int)sVar2;
      *param_2 = (int)sVar2 - (int)*(short *)(iVar3 + 0x1e);
      param_2[1] = (int)sVar1 - (int)*(short *)(iVar3 + 0x20);
      return;
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}


