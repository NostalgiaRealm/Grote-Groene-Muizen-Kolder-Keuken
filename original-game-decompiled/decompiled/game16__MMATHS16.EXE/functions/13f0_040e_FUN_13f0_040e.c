
/* ==== FUN_13f0_040e @ 13f0:040e ==== 
 * signature: undefined __stdcall16far FUN_13f0_040e(void)
 * body: 13f0:040e-13f0:045b
 */

void __stdcall16far FUN_13f0_040e(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_a;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  local_a = (int *)CONCAT22(param_2,param_1);
  FUN_13f0_0078(param_1,param_2);
  DAT_1610_2d6a = FUN_1410_037c(0x22,iVar1 + 0x10,iVar2,*(undefined4 *)(param_1 + 5));
  FUN_13f0_0078(local_a);
  return;
}


