
/* ==== FUN_1000_55c8 @ 1000:55c8 ==== 
 * signature: undefined FUN_1000_55c8(void)
 * body: 1000:55c8-1000:55ca
 */

void FUN_1000_55c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x79);
  (*pcVar1)();
  return;
}


