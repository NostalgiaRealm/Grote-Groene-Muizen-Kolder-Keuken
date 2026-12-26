
/* ==== FUN_004c6e30 @ 004c6e30 ==== 
 * signature: undefined __stdcall FUN_004c6e30(undefined4 param_1, int * param_2)
 * body: 004c6e30-004c6e63
 */

void FUN_004c6e30(undefined4 param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = FUN_004c6920(DAT_005125f0);
  sVar1 = FUN_004ca6a0(param_2,sVar1);
  if (sVar1 == 0) {
    sVar1 = 1;
  }
  FUN_004c6930(sVar1);
  FUN_004a27b0(0,param_2,'\x01');
  return;
}


