
/* ==== FUN_0042dd10 @ 0042dd10 ==== 
 * signature: undefined4 __stdcall FUN_0042dd10(int * param_1, int * param_2)
 * body: 0042dd10-0042dd5e
 */

undefined4 FUN_0042dd10(int *param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  byte local_210 [264];
  byte local_108 [264];
  
  FUN_00427a30(param_1,local_210);
  FUN_00427a30(param_2,local_108);
  bVar1 = FUN_0042a1d0(local_210,local_108);
  return CONCAT31(extraout_var,(short)CONCAT31(extraout_var,bVar1) == 0);
}


