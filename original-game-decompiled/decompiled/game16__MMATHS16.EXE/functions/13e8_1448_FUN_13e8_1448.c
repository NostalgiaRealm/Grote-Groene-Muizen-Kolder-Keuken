
/* ==== FUN_13e8_1448 @ 13e8:1448 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1448(void)
 * body: 13e8:1448-13e8:14a0
 */

void __stdcall16far FUN_13e8_1448(undefined4 *param_1,undefined2 param_2)

{
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_13f8_012e(*param_1);
  DAT_1610_2d6a =
       FUN_1370_1ee4(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x18),0x42555454,0x1e);
  if (DAT_1610_2d6a == 0) {
    *(undefined2 *)(param_1 + 7) = 0;
    *(undefined2 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_13e0_0a62(*param_1);
  return;
}


