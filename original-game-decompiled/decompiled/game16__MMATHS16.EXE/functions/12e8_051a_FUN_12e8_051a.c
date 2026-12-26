
/* ==== FUN_12e8_051a @ 12e8:051a ==== 
 * signature: undefined __stdcall16far FUN_12e8_051a(void)
 * body: 12e8:051a-12e8:0550;12e8:0552-12e8:055e
 */

void __stdcall16far FUN_12e8_051a(uint param_1)

{
  int iVar1;
  uint *unaff_CS;
  
  if ((DAT_1610_28b0 != '\0') || (DAT_1610_1436 != 0)) {
    unaff_CS = (uint *)&UINT_1610_1740;
    iVar1 = ISZOOMED();
    if (iVar1 == 0) {
      SHOWWINDOW((uint *)&UINT_1610_1740,param_1 & 0xfff3 | 3);
      FUN_12e8_07c6();
      return;
    }
  }
  SHOWWINDOW(unaff_CS);
  return;
}


