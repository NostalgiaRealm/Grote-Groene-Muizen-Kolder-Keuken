
/* ==== FUN_1310_0540 @ 1310:0540 ==== 
 * signature: undefined __cdecl16far FUN_1310_0540(void)
 * body: 1310:0540-1310:0566
 */

bool __cdecl16far FUN_1310_0540(void)

{
  int iVar1;
  
  iVar1 = GETSYSTEMMETRICS();
  iVar1 = GETASYNCKEYSTATE((uint *)&UINT_1610_1740,(-(iVar1 == 0) & 1U) + 1);
  return iVar1 != 0;
}


