
/* ==== FUN_1028_0bf2 @ 1028:0bf2 ==== 
 * signature: undefined __cdecl16far FUN_1028_0bf2(void)
 * body: 1028:0bf2-1028:0c16
 */

undefined2 __cdecl16far FUN_1028_0bf2(void)

{
  int iVar1;
  
  iVar1 = GETASYNCKEYSTATE();
  if (iVar1 == 0) {
    iVar1 = GETASYNCKEYSTATE((uint *)&UINT_1610_1740,2);
    if (iVar1 == 0) {
      DAT_1610_2d08._0_1_ = (byte)DAT_1610_2d08 | 0x80;
      return 0;
    }
  }
  DAT_1610_2d08._0_1_ = (byte)DAT_1610_2d08 & 0x7f;
  return 1;
}


