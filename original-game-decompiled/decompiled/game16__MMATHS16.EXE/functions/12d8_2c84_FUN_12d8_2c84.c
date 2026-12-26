
/* ==== FUN_12d8_2c84 @ 12d8:2c84 ==== 
 * signature: undefined __cdecl16far FUN_12d8_2c84(void)
 * body: 12d8:2c84-12d8:2c9a
 */

void __cdecl16far FUN_12d8_2c84(void)

{
  int iVar1;
  uint *unaff_CS;
  
  do {
    iVar1 = SHOWCURSOR(unaff_CS,0);
    unaff_CS = (uint *)&UINT_1610_1740;
  } while (-1 < iVar1);
  do {
    iVar1 = SHOWCURSOR((uint *)&UINT_1610_1740,1);
  } while (iVar1 < 0);
  return;
}


