
/* ==== FUN_1000_57e6 @ 1000:57e6 ==== 
 * signature: undefined __cdecl16far FUN_1000_57e6(void)
 * body: 1000:57e6-1000:57ed
 */

void __cdecl16far FUN_1000_57e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}


