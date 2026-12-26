
/* ==== FUN_004eb530 @ 004eb530 ==== 
 * signature: undefined4 __stdcall FUN_004eb530(undefined4 * param_1, int param_2)
 * body: 004eb530-004eb563
 */

undefined4 FUN_004eb530(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  
  FUN_004a0820(*param_1);
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 == 0) {
    return 0;
  }
  bVar1 = FUN_004a15c0(iVar2,param_2);
  uVar3 = FUN_004eb4d0(CONCAT31(extraout_var,bVar1));
  return uVar3;
}


