
/* ==== FUN_1270_0ecc @ 1270:0ecc ==== 
 * signature: undefined __cdecl16far FUN_1270_0ecc(void)
 * body: 1270:0ecc-1270:0ede
 */

void __cdecl16far FUN_1270_0ecc(void)

{
  int iVar1;
  uint *unaff_CS;
  
  do {
    iVar1 = SHOWCURSOR(unaff_CS,0);
    unaff_CS = (uint *)&UINT_1610_1740;
  } while (-1 < iVar1);
  SHOWCURSOR((uint *)&UINT_1610_1740,1);
  return;
}


