
/* ==== FUN_1000_5767 @ 1000:5767 ==== 
 * signature: undefined FUN_1000_5767(void)
 * body: 1000:5767-1000:5770
 */

void FUN_1000_5767(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x26);
  (*pcVar1)();
  if ((bool)in_CF) {
    return;
  }
  return;
}


