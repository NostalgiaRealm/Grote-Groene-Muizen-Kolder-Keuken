
/* ==== thunk_FUN_1000_575d @ 1000:54cc ==== 
 * signature: undefined thunk_FUN_1000_575d(void)
 * body: 1000:54cc-1000:54ce
 * thunk to: FUN_1000_575d
 */

void thunk_FUN_1000_575d(void)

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


