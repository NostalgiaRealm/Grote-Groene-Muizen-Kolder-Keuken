
/* ==== thunk_FUN_1000_5767 @ 1000:54cf ==== 
 * signature: undefined thunk_FUN_1000_5767(void)
 * body: 1000:54cf-1000:54d1
 * thunk to: FUN_1000_5767
 */

void thunk_FUN_1000_5767(void)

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


