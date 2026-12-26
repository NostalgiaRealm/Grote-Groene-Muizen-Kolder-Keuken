
/* ==== FUN_1000_5514 @ 1000:5514 ==== 
 * signature: undefined FUN_1000_5514(void)
 * body: 1000:5514-1000:5516
 */

void FUN_1000_5514(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return;
}


