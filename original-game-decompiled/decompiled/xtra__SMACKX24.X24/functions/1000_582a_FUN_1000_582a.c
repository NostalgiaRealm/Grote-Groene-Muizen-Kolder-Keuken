
/* ==== FUN_1000_582a @ 1000:582a ==== 
 * signature: undefined __cdecl16far FUN_1000_582a(void)
 * body: 1000:582a-1000:582f
 */

void __cdecl16far FUN_1000_582a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}


