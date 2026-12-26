
/* ==== FUN_1100_047c @ 1100:047c ==== 
 * signature: undefined __stdcall16far FUN_1100_047c(void)
 * body: 1100:047c-1100:04ba
 */

undefined4 __stdcall16far FUN_1100_047c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_1610_2d6a == 0) {
    if (DAT_1610_2b74 == 0) {
      DAT_1610_2d6a = 0x1b;
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_1100_03c4(param_1);
    }
  }
  FUN_1260_025c();
  return uVar1;
}


