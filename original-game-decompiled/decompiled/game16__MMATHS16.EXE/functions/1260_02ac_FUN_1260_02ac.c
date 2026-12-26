
/* ==== FUN_1260_02ac @ 1260:02ac ==== 
 * signature: undefined __stdcall16far FUN_1260_02ac(void)
 * body: 1260:02ac-1260:02e1
 */

void __stdcall16far FUN_1260_02ac(int *param_1)

{
  int iVar1;
  
  if (DAT_1610_1432 != 2) {
    iVar1 = ISZOOMED();
    if (iVar1 != 0) {
      iVar1 = GETMENU((uint *)&UINT_1610_1740,DAT_1610_2d14);
      if (iVar1 != 0) {
        iVar1 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0xf);
        *param_1 = *param_1 - (iVar1 + 1);
      }
    }
  }
  return;
}


