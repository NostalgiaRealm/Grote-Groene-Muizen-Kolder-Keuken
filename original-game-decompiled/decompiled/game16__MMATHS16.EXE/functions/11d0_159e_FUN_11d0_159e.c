
/* ==== FUN_11d0_159e @ 11d0:159e ==== 
 * signature: undefined __stdcall16far FUN_11d0_159e(void)
 * body: 11d0:159e-11d0:15b8
 */

void __stdcall16far FUN_11d0_159e(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(long *)(iVar1 + 8) = (long)*(int *)(iVar1 + 0x10);
  return;
}


