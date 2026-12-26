
/* ==== FUN_1000_5544 @ 1000:5544 ==== 
 * signature: undefined FUN_1000_5544(void)
 * body: 1000:5544-1000:5546
 */

void FUN_1000_5544(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4d);
  (*pcVar1)();
  return;
}


