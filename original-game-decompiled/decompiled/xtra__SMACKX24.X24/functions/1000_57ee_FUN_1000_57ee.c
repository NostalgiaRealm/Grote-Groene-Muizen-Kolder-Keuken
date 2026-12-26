
/* ==== FUN_1000_57ee @ 1000:57ee ==== 
 * signature: undefined __stdcall16far FUN_1000_57ee(void)
 * body: 1000:57ee-1000:57ff
 */

void __stdcall16far FUN_1000_57ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}


