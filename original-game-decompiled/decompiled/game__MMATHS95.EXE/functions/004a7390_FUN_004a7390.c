
/* ==== FUN_004a7390 @ 004a7390 ==== 
 * signature: undefined __stdcall FUN_004a7390(undefined4 param_1, int param_2, short param_3)
 * body: 004a7390-004a73c5
 */

void FUN_004a7390(undefined4 param_1,int param_2,short param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  sVar2 = FUN_004a7290(*(short *)(param_2 + 0x24),piVar1);
  uVar3 = FUN_004a7240(sVar2 + param_3,piVar1);
  if (-1 < (short)uVar3) {
    FUN_004eb1f0(&param_1,(short)uVar3);
  }
  return;
}


