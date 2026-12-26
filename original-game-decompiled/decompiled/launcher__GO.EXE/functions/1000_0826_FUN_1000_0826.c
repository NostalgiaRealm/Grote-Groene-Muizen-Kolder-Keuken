
/* ==== FUN_1000_0826 @ 1000:0826 ==== 
 * signature: undefined FUN_1000_0826(void)
 * body: 1000:0826-1000:0844
 */

/* WARNING: Removing unreachable block (ram,0x10000838) */

void FUN_1000_0826(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_05c6();
  return;
}


