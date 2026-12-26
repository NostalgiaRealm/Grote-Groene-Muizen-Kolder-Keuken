
/* ==== FUN_13d8_0d52 @ 13d8:0d52 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0d52(void)
 * body: 13d8:0d52-13d8:0d6a
 */

void __stdcall16far FUN_13d8_0d52(undefined4 *param_1)

{
  byte *pbVar1;
  
  if (DAT_1610_2d6a == 0) {
    pbVar1 = (byte *)((int)*param_1 + 0xc);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  return;
}


