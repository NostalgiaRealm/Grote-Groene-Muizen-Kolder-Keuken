
/* ==== FUN_0046f7c0 @ 0046f7c0 ==== 
 * signature: undefined4 __stdcall FUN_0046f7c0(int param_1, uint param_2, short * param_3)
 * body: 0046f7c0-0046f847
 */

undefined4 FUN_0046f7c0(int param_1,uint param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0046f240();
  if (iVar2 != 0) {
    *param_3 = -1;
    return 0;
  }
  FUN_0046f330(1,param_1,0,(param_2 & 1) != 0,'\x01',(param_2 & 2) == 0,'\0');
  sVar1 = FUN_0045a980();
  *param_3 = sVar1;
  if (sVar1 != 0) {
    FUN_0046f850(1,0);
    return 0;
  }
  return 1;
}


