
/* ==== FUN_00409671 @ 00409671 ==== 
 * signature: CHAR __stdcall FUN_00409671(void)
 * body: 00409671-00409691
 */

CHAR FUN_00409671(void)

{
  CHAR local_100 [256];
  
  GetTempPathA(0x100,local_100);
  return local_100[0];
}


