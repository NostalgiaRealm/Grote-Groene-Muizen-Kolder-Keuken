
/* ==== FUN_1000_0818 @ 1000:0818 ==== 
 * signature: undefined FUN_1000_0818(void)
 * body: 1000:0818-1000:083b
 */

/* WARNING: Removing unreachable block (ram,0x10000830) */

void FUN_1000_0818(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_0ddb();
  return;
}


