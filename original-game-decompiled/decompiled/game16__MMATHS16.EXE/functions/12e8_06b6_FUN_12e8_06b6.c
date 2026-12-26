
/* ==== FUN_12e8_06b6 @ 12e8:06b6 ==== 
 * signature: undefined __cdecl16far FUN_12e8_06b6(void)
 * body: 12e8:06b6-12e8:06e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_12e8_06b6(void)

{
  int iVar1;
  
  iVar1 = GETSYSTEMMETRICS();
  if (iVar1 <= _DAT_1610_28ae - DAT_1610_28aa) {
    iVar1 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0);
    if (iVar1 <= DAT_1610_28ac - DAT_1610_28a8) {
      return 1;
    }
  }
  return 0;
}


