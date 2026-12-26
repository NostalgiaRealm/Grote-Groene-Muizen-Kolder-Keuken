
/* ==== FUN_12d8_2c4c @ 12d8:2c4c ==== 
 * signature: undefined __cdecl16far FUN_12d8_2c4c(void)
 * body: 12d8:2c4c-12d8:2c82
 */

void __cdecl16far FUN_12d8_2c4c(void)

{
  uint *unaff_CS;
  uint *puVar1;
  
  puVar1 = unaff_CS;
  if (DAT_1610_0d9a != 0) {
    puVar1 = (uint *)&UINT_1610_1740;
    FREEPROCINSTANCE(unaff_CS);
    DAT_1610_0d9a = 0;
  }
  if (DAT_1610_0d9e != 0) {
    FREEPROCINSTANCE(puVar1);
    DAT_1610_0d9e = 0;
  }
  return;
}


