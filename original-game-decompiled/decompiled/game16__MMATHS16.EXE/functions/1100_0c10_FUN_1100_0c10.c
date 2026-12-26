
/* ==== FUN_1100_0c10 @ 1100:0c10 ==== 
 * signature: undefined __cdecl16far FUN_1100_0c10(void)
 * body: 1100:0c10-1100:0c3c
 */

void __cdecl16far FUN_1100_0c10(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_1610_2e22;
  DAT_1610_2e22 = 1;
  FUN_1100_0b4e();
  if (*(char *)((int)DAT_1610_29f0 + 0x397) != '\0') {
    FUN_1260_0260();
  }
  DAT_1610_2e22 = uVar1;
  return;
}


