
/* ==== FUN_1398_03e8 @ 1398:03e8 ==== 
 * signature: undefined __stdcall16far FUN_1398_03e8(void)
 * body: 1398:03e8-1398:0425
 */

void __stdcall16far FUN_1398_03e8(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)0x11c0;
  FUN_11c0_0242(param_1,param_2);
  if (DAT_1610_0b36 != '\0') {
    puVar1 = (undefined2 *)&DAT_1610_1450;
    FUN_1450_37be(param_1 + 0x24,param_2);
  }
  FUN_1008_1870(puVar1,param_1 + 0x24,param_2);
  return;
}


