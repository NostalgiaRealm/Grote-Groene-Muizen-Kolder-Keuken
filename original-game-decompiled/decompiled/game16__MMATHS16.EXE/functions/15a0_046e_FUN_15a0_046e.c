
/* ==== FUN_15a0_046e @ 15a0:046e ==== 
 * signature: undefined __cdecl16far FUN_15a0_046e(void)
 * body: 15a0:046e-15a0:04ad
 */

void __cdecl16far FUN_15a0_046e(void)

{
  int iVar1;
  
  if (DAT_1610_1406 == 0) {
    DAT_1610_1406 = CREATEMENU();
    if (DAT_1610_1406 != 0) {
      iVar1 = CREATEMENU((uint *)&UINT_1610_1740);
      if (iVar1 != 0) {
        INSERTMENU((uint *)&UINT_1610_1740,0x1408,0x1610,iVar1,0x410);
      }
    }
  }
  DAT_1610_2d1a = DAT_1610_1406;
  DAT_1610_2d12 = 0;
  return;
}


