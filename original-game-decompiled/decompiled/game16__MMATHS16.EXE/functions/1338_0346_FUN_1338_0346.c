
/* ==== FUN_1338_0346 @ 1338:0346 ==== 
 * signature: undefined __cdecl16far FUN_1338_0346(void)
 * body: 1338:0346-1338:0372
 */

void __cdecl16far FUN_1338_0346(void)

{
  undefined2 unaff_CS;
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = DAT_1610_2d14;
  ENABLEWINDOW(unaff_CS,1);
  if (DAT_1610_2d68 != 0) {
    iVar1 = DAT_1610_2d68;
    SHOWWINDOW((uint *)&UINT_1610_1740,0);
    DESTROYWINDOW((uint *)&UINT_1610_1740,DAT_1610_2d68,iVar1,uVar2);
    DAT_1610_2d68 = 0;
  }
  return;
}


