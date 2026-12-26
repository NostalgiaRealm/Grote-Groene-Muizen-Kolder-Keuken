
/* ==== FUN_1100_0096 @ 1100:0096 ==== 
 * signature: undefined __stdcall16far FUN_1100_0096(void)
 * body: 1100:0096-1100:00d0
 */

void __stdcall16far FUN_1100_0096(undefined2 param_1,uint param_2)

{
  if (DAT_1610_13d2 != '\0') {
    FUN_1100_0c66();
    DAT_1610_13d2 = 0;
    return;
  }
  FUN_12d8_193c();
  if ((param_2 & 0x1000) != 0) {
    DAT_1610_2e3a = 1;
  }
  if ((param_2 & 0x2000) == 0) {
    FUN_1280_0ef4(0);
  }
  return;
}


