
/* ==== FUN_1000_53ab @ 1000:53ab ==== 
 * signature: undefined1 __cdecl16near FUN_1000_53ab(void)
 * body: 1000:53ab-1000:53b5
 */

undefined1 __cdecl16near FUN_1000_53ab(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  
  pcVar1 = (code *)swi(0x17);
  (*pcVar1)();
  return extraout_AH;
}


