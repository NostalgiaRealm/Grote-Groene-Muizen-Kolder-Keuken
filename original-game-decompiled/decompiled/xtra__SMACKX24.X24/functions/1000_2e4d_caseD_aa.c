
/* ==== switchD_1000:4e0c::caseD_aa @ 1000:2e4d ==== 
 * signature: undefined __stdcall16near caseD_aa(void)
 * body: 1000:2e4d-1000:2e6a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_aa(void)

{
  int in_BX;
  long *plVar1;
  undefined4 in_ESP;
  long lVar2;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  lVar2 = CONCAT22((int)((ulong)in_ESP >> 0x10),(int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = *(undefined2 *)(in_BX + 0x24);
  *(undefined2 *)(lVar2 + -2) = *(undefined2 *)(in_EDI + 0x20);
  *(undefined2 *)(lVar2 + -4) = *(undefined2 *)(in_EDI + 0x1c);
  *(undefined2 *)(lVar2 + -6) = *(undefined2 *)(in_EDI + 0x18);
  *(undefined2 *)(lVar2 + -8) = *(undefined2 *)(in_EDI + 0x14);
  plVar1 = (long *)(long *)(lVar2 + -8);
  plVar1[-1] = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(*plVar1);
  return;
}


