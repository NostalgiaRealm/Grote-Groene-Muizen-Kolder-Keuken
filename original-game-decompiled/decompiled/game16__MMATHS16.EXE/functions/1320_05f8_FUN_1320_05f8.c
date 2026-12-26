
/* ==== FUN_1320_05f8 @ 1320:05f8 ==== 
 * signature: undefined __stdcall16far FUN_1320_05f8(void)
 * body: 1320:05f8-1320:0624;1320:0626-1320:062d
 */

undefined4 __stdcall16far FUN_1320_05f8(int param_1)

{
  undefined2 *puVar1;
  
  if ((-1 < param_1) && (param_1 < DAT_1610_0538)) {
    puVar1 = (undefined2 *)(param_1 * 6 + (int)DAT_1610_053a);
    return CONCAT22(puVar1[1],*puVar1);
  }
  return 0;
}


