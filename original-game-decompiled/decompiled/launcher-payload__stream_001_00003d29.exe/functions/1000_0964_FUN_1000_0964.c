
/* ==== FUN_1000_0964 @ 1000:0964 ==== 
 * signature: undefined FUN_1000_0964(void)
 * body: 1000:0964-1000:098d
 */

/* WARNING: Removing unreachable block (ram,0x10000981) */

void FUN_1000_0964(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0ddb();
  return;
}


