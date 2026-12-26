
/* ==== FUN_1320_06b8 @ 1320:06b8 ==== 
 * signature: undefined __stdcall16far FUN_1320_06b8(void)
 * body: 1320:06b8-1320:06d6
 */

undefined4 __stdcall16far FUN_1320_06b8(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)DAT_1610_053a >> 0x10);
  return CONCAT22(*(undefined2 *)(param_1 * 6 + (int)DAT_1610_053a + 2),
                  *(undefined2 *)(param_1 * 6 + (int)DAT_1610_053a));
}


