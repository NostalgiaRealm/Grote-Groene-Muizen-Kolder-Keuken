
/* ==== switchD_1000:4e0c::caseD_b1 @ 1000:3ce3 ==== 
 * signature: undefined __stdcall16near caseD_b1(void)
 * body: 1000:3ce3-1000:3cef
 */

/* WARNING: Control flow encountered bad instruction data */

void switchD_1000:4e0c::caseD_b1(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    FUN_1000_275f(*(long *)(unaff_BP + -0x10));
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


