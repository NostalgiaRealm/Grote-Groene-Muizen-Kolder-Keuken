
/* ==== FUN_004ac510 @ 004ac510 ==== 
 * signature: undefined4 __stdcall FUN_004ac510(int * param_1, int * param_2)
 * body: 004ac510-004ac53e
 */

undefined4 FUN_004ac510(int *param_1,int *param_2)

{
  short sVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  
  sVar1 = FUN_004cb9e0(param_1,param_2);
  uVar2 = extraout_var;
  if (sVar1 == 0) {
    sVar1 = FUN_004cbba0(param_2);
    FUN_004cbc40();
    uVar2 = extraout_var_00;
  }
  return CONCAT22(uVar2,sVar1);
}


