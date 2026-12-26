
/* ==== FUN_10f0_0dc8 @ 10f0:0dc8 ==== 
 * signature: undefined __cdecl16far FUN_10f0_0dc8(void)
 * body: 10f0:0dc8-10f0:0dde
 */

void __cdecl16far FUN_10f0_0dc8(void)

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


