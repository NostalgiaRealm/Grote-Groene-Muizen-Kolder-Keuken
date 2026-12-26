
/* ==== switchD_1000:4e0c::caseD_a5 @ 1000:2e00 ==== 
 * signature: undefined __stdcall16near caseD_a5(void)
 * body: 1000:2e00-1000:2e17
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_a5(void)

{
  undefined2 *puVar1;
  long in_ESP;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  *(undefined2 *)(in_ESP + -2) = *(undefined2 *)(in_EDI + 0x1c);
  puVar1 = (undefined2 *)(undefined2 *)(in_ESP + -2);
  *(undefined4 *)(puVar1 + -2) = *(undefined4 *)(unaff_BP + -0x18);
  *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_BP + -0x10);
  *(undefined4 *)(puVar1 + -6) = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(*(long *)(puVar1 + -4));
  return;
}


