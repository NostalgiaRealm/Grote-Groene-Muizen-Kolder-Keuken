
/* ==== FUN_13b0_0826 @ 13b0:0826 ==== 
 * signature: undefined __stdcall16far FUN_13b0_0826(void)
 * body: 13b0:0826-13b0:083a
 */

undefined4 __stdcall16far FUN_13b0_0826(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8));
}


