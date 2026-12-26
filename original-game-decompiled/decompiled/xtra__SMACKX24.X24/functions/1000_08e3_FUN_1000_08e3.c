
/* ==== FUN_1000_08e3 @ 1000:08e3 ==== 
 * signature: undefined __cdecl16far FUN_1000_08e3(void)
 * body: 1000:08e3-1000:08ed
 */

void __cdecl16far FUN_1000_08e3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


