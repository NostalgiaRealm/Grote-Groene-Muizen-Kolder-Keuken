
/* ==== FUN_1000_575d @ 1000:575d ==== 
 * signature: undefined FUN_1000_575d(void)
 * body: 1000:575d-1000:5766
 */

void FUN_1000_575d(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x25);
  (*pcVar1)();
  if ((bool)in_CF) {
    return;
  }
  return;
}


