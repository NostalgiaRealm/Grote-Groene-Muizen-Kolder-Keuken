
/* ==== FUN_10c8_0542 @ 10c8:0542 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0542(void)
 * body: 10c8:0542-10c8:055c
 */

undefined4 __stdcall16far FUN_10c8_0542(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 0x20),*(undefined2 *)(iVar1 + 0x1e));
}


