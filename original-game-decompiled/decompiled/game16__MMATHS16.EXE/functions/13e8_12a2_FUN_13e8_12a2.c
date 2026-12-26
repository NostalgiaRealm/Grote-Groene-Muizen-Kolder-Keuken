
/* ==== FUN_13e8_12a2 @ 13e8:12a2 ==== 
 * signature: undefined __stdcall16far FUN_13e8_12a2(void)
 * body: 13e8:12a2-13e8:12ee
 */

void __stdcall16far FUN_13e8_12a2(undefined4 *param_1,undefined2 param_2)

{
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_13e0_0a62(*param_1);
  DAT_1610_2d6a =
       FUN_1370_1ee4(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x18),0x4d4f5649,0xe);
  if (DAT_1610_2d6a == 0) {
    *(undefined2 *)(param_1 + 7) = 0;
    *(undefined2 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


