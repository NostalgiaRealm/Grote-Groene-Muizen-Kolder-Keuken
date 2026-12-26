
/* ==== FUN_00401340 @ 00401340 ==== 
 * signature: uint __stdcall FUN_00401340(void)
 * body: 00401340-00401359
 */

uint FUN_00401340(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *DAT_0051435c = DVar1 >> 4;
  return *DAT_0051435c;
}


