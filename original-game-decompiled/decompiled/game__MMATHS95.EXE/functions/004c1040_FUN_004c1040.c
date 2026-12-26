
/* ==== FUN_004c1040 @ 004c1040 ==== 
 * signature: short __stdcall FUN_004c1040(undefined4 * param_1, int param_2, int param_3)
 * body: 004c1040-004c107e
 */

short FUN_004c1040(undefined4 *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004133b0(param_1,param_2,param_3);
  if (iVar2 != -1) {
    FUN_004c0d20(param_1,param_2,param_3);
    sVar1 = FUN_00496060((int)param_1,iVar2);
    return sVar1;
  }
  return 0;
}


