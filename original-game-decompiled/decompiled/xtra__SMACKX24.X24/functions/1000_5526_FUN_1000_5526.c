
/* ==== FUN_1000_5526 @ 1000:5526 ==== 
 * signature: undefined FUN_1000_5526(void)
 * body: 1000:5526-1000:5528
 */

void FUN_1000_5526(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x43);
  (*pcVar1)();
  return;
}


