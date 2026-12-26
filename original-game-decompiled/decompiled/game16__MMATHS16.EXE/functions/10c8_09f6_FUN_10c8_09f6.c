
/* ==== FUN_10c8_09f6 @ 10c8:09f6 ==== 
 * signature: undefined __stdcall16far FUN_10c8_09f6(void)
 * body: 10c8:09f6-10c8:0a0a
 */

undefined4 __stdcall16far FUN_10c8_09f6(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8));
}


