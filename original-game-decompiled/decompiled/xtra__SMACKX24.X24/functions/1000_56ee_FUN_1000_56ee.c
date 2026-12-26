
/* ==== FUN_1000_56ee @ 1000:56ee ==== 
 * signature: undefined FUN_1000_56ee(void)
 * body: 1000:56ee-1000:56f0
 */

void FUN_1000_56ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xdb);
  (*pcVar1)();
  return;
}


