
/* ==== FUN_1000_56ca @ 1000:56ca ==== 
 * signature: undefined FUN_1000_56ca(void)
 * body: 1000:56ca-1000:56cc
 */

void FUN_1000_56ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xcf);
  (*pcVar1)();
  return;
}


