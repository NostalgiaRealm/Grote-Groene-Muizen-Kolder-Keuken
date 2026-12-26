
/* ==== FUN_14b0_0544 @ 14b0:0544 ==== 
 * signature: undefined __stdcall16far FUN_14b0_0544(void)
 * body: 14b0:0544-14b0:05aa
 */

void __stdcall16far FUN_14b0_0544(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 local_6;
  
  if (*(long *)((int)DAT_1610_29f0 + 0x30) != 0) {
    local_6 = (int *)CONCAT22(param_2,param_1);
    iVar1 = FUN_14b0_051e(param_1[3] - param_1[1]);
    param_1[3] = param_1[1] + *(int *)((int)(undefined4 *)&DAT_1610_2af8 + iVar1 * 2 + 2);
    iVar1 = FUN_14b0_051e(param_1[2] - *param_1);
    param_1[2] = *(int *)((int)(undefined4 *)&DAT_1610_2af8 + iVar1 * 2 + 2) + *local_6;
  }
  return;
}


