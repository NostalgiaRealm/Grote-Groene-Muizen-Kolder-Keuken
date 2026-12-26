
/* ==== FUN_1000_56af @ 1000:56af ==== 
 * signature: undefined FUN_1000_56af(void)
 * body: 1000:56af-1000:56b1
 */

void FUN_1000_56af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc6);
  (*pcVar1)();
  return;
}


