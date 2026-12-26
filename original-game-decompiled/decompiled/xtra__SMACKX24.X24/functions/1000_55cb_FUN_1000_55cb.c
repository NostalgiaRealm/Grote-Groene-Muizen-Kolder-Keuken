
/* ==== FUN_1000_55cb @ 1000:55cb ==== 
 * signature: undefined FUN_1000_55cb(void)
 * body: 1000:55cb-1000:55cd
 */

void FUN_1000_55cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7a);
  (*pcVar1)();
  return;
}


