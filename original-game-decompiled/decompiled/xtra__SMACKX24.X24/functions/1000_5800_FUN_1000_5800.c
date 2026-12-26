
/* ==== FUN_1000_5800 @ 1000:5800 ==== 
 * signature: undefined __stdcall16far FUN_1000_5800(void)
 * body: 1000:5800-1000:5811
 */

void __stdcall16far FUN_1000_5800(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}


