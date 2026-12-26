
/* ==== FUN_11b8_079c @ 11b8:079c ==== 
 * signature: undefined __stdcall16far FUN_11b8_079c(void)
 * body: 11b8:079c-11b8:083d
 */

void __stdcall16far FUN_11b8_079c(char param_1)

{
  byte *pbVar1;
  
  if (((int)DAT_1610_29f0 == 0x70e4) && (DAT_1610_29f0._2_2_ == 0x1608)) {
    FUN_1070_0000(0,0x10005);
  }
  if (DAT_1610_2e0a != '\0') {
    if (param_1 == '\0') {
      FUN_1290_0468();
    }
    else {
      FUN_1198_167c();
    }
    if (DAT_1610_2da2 != 0) {
      FUN_1108_022e();
    }
  }
  FUN_11a8_05ec(DAT_1610_29f8);
  FUN_1018_0e38();
  *(undefined1 *)((int)DAT_1610_29f8 + 0x1701) = 0;
  *(undefined1 *)((int)DAT_1610_29f8 + 0x16fe) = 0;
  DAT_1610_2e05 = 0;
  pbVar1 = (byte *)((int)DAT_1610_29f8 + 0x16f8);
  *pbVar1 = *pbVar1 & 0x9f;
  return;
}


