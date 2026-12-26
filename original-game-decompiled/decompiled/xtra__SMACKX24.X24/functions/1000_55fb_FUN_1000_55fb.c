
/* ==== FUN_1000_55fb @ 1000:55fb ==== 
 * signature: undefined FUN_1000_55fb(void)
 * body: 1000:55fb-1000:55fd
 */

void FUN_1000_55fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8a);
  (*pcVar1)();
  return;
}


