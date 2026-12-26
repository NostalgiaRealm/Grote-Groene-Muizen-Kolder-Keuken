
/* ==== FUN_10b0_1d18 @ 10b0:1d18 ==== 
 * signature: undefined __stdcall16far FUN_10b0_1d18(void)
 * body: 10b0:1d18-10b0:1d4a
 */

void __stdcall16far FUN_10b0_1d18(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_10a0_1efe(param_1);
  iVar1 = (int)((ulong)uVar2 >> 0x10);
  *(int *)(param_2 + 1) = (int)uVar2;
  *(int *)((int)param_2 + 6) = iVar1;
  if (iVar1 != 0 || *(int *)(param_2 + 1) != 0) {
    *param_2 = 1;
  }
  return;
}


