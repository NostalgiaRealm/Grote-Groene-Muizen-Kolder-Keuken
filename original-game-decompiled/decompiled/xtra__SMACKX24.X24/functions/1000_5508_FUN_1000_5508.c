
/* ==== FUN_1000_5508 @ 1000:5508 ==== 
 * signature: undefined FUN_1000_5508(void)
 * body: 1000:5508-1000:550a
 */

void FUN_1000_5508(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x39);
  (*pcVar1)();
  return;
}


