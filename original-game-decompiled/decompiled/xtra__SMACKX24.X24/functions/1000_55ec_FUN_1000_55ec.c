
/* ==== FUN_1000_55ec @ 1000:55ec ==== 
 * signature: undefined FUN_1000_55ec(void)
 * body: 1000:55ec-1000:55ee
 */

void FUN_1000_55ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x85);
  (*pcVar1)();
  return;
}


