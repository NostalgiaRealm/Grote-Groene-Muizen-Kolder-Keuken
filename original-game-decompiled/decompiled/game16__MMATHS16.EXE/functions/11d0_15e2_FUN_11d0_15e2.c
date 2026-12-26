
/* ==== FUN_11d0_15e2 @ 11d0:15e2 ==== 
 * signature: undefined __stdcall16far FUN_11d0_15e2(void)
 * body: 11d0:15e2-11d0:1616
 */

void __stdcall16far FUN_11d0_15e2(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1078_0c6e(1,*(undefined4 *)((int)*param_1 + 8),param_1,param_2);
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 8);
  return;
}


