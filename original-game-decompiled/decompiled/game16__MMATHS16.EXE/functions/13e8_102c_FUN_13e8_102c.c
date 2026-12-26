
/* ==== FUN_13e8_102c @ 13e8:102c ==== 
 * signature: undefined __stdcall16far FUN_13e8_102c(void)
 * body: 13e8:102c-13e8:1078
 */

void __stdcall16far FUN_13e8_102c(undefined4 *param_1,undefined2 param_2)

{
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_13e0_0a62(*param_1);
  DAT_1610_2d6a =
       FUN_1370_1ee4(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x18),0x53484150,0x11);
  if (DAT_1610_2d6a == 0) {
    *(undefined2 *)(param_1 + 7) = 0;
    *(undefined2 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


