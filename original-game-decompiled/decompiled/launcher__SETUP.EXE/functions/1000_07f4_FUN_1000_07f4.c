
/* ==== FUN_1000_07f4 @ 1000:07f4 ==== 
 * signature: undefined FUN_1000_07f4(void)
 * body: 1000:07f4-1000:0824
 */

/* WARNING: Removing unreachable block (ram,0x10000807) */

void FUN_1000_07f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_05c6();
  return;
}


