
/* ==== FUN_1000_5818 @ 1000:5818 ==== 
 * signature: undefined __cdecl16far FUN_1000_5818(void)
 * body: 1000:5818-1000:581d
 */

void __cdecl16far FUN_1000_5818(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}


