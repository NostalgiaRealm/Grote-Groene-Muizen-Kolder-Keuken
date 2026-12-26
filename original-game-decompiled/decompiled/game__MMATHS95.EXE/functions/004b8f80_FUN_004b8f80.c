
/* ==== FUN_004b8f80 @ 004b8f80 ==== 
 * signature: undefined4 __stdcall FUN_004b8f80(int * param_1, int * param_2)
 * body: 004b8f80-004b8fbb
 */

undefined4 FUN_004b8f80(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = 0;
  piVar3 = param_1;
  piVar4 = param_2;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[5] = 0x10;
  if ((*param_1 < 1) || (3 < *param_1)) {
    uVar1 = 0x800407d4;
  }
  return uVar1;
}


