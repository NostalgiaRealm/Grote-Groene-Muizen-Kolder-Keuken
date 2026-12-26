
/* ==== FUN_10d0_00ea @ 10d0:00ea ==== 
 * signature: undefined __stdcall16far FUN_10d0_00ea(void)
 * body: 10d0:00ea-10d0:011f
 */

void __stdcall16far FUN_10d0_00ea(int *param_1)

{
  int iVar1;
  
  if (DAT_1610_1432 != 2) {
    iVar1 = ISZOOMED();
    if (iVar1 != 0) {
      iVar1 = GETMENU((uint *)&UINT_1610_1740,DAT_1610_2d14);
      if (iVar1 != 0) {
        iVar1 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0xf);
        *param_1 = *param_1 + iVar1 + 1;
      }
    }
  }
  return;
}


