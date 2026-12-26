
/* ==== FUN_1568_0936 @ 1568:0936 ==== 
 * signature: undefined __stdcall16far FUN_1568_0936(void)
 * body: 1568:0936-1568:094a;1568:094c-1568:0959
 */

void __stdcall16far FUN_1568_0936(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\0') {
    FUN_1228_1a5c(0);
    return;
  }
  pbVar1 = (byte *)((int)DAT_1610_29f8 + 0x16f8);
  *pbVar1 = *pbVar1 | 1;
  return;
}


