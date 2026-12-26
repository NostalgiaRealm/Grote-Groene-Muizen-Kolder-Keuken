
/* ==== FUN_004e2480 @ 004e2480 ==== 
 * signature: undefined4 __stdcall FUN_004e2480(int param_1, undefined4 * param_2, undefined4 param_3, uint * param_4)
 * body: 004e2480-004e2504
 */

undefined4 FUN_004e2480(int param_1,undefined4 *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  int local_70;
  undefined4 local_6c;
  short local_68;
  undefined4 local_66;
  
  if (param_2 != (undefined4 *)0x0) {
    FUN_004e2270(param_1,param_2,param_3,param_4);
    return 0;
  }
  iVar1 = FUN_004e2400(&local_68);
  if (DAT_005108fc != 0) {
    return 0;
  }
  FUN_004e2270(iVar1,(undefined4 *)&local_68,param_3,param_4);
  local_70 = (int)local_68;
  local_6c = local_66;
  FUN_004106f0(&local_70);
  return 0;
}


