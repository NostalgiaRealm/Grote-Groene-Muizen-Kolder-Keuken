
/* ==== FUN_1000_5812 @ 1000:5812 ==== 
 * signature: undefined __cdecl16far FUN_1000_5812(void)
 * body: 1000:5812-1000:5817
 */

void __cdecl16far FUN_1000_5812(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}


