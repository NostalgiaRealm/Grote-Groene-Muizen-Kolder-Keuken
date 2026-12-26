
/* ==== FUN_1000_0862 @ 1000:0862 ==== 
 * signature: undefined __cdecl16near FUN_1000_0862(void)
 * body: 1000:0862-1000:089f
 */

void __cdecl16near FUN_1000_0862(void)

{
  code *pcVar1;
  
  FUN_1000_147e();
  FUN_1000_14b0();
  FUN_1000_50f2();
  FUN_1000_1340();
  if (DAT_1008_0164 != 0) {
    FUN_1000_117e();
  }
  if ((DAT_1008_1904 != 0) && (DAT_1008_1900 == 0)) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
  }
  return;
}


