
/* ==== FUN_15b8_148c @ 15b8:148c ==== 
 * signature: undefined __cdecl16far FUN_15b8_148c(void)
 * body: 15b8:148c-15b8:14ba
 */

void __cdecl16far FUN_15b8_148c(int param_1,int param_2)

{
  long lVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    lVar1 = GLOBALHANDLE();
    if (lVar1 != 0) {
      GLOBALUNLOCK((uint *)&UINT_1610_1740,(int)lVar1,param_2);
      GLOBALFREE((uint *)&UINT_1610_1740,(int)lVar1);
    }
  }
  return;
}


