
/* ==== switchD_1000:4e0c::caseD_cf @ 1000:2b66 ==== 
 * signature: undefined __stdcall16near caseD_cf(void)
 * body: 1000:2b66-1000:2b74
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_cf(void)

{
  undefined1 *puVar1;
  long *plVar2;
  undefined4 in_ESP;
  undefined2 uVar4;
  long *plVar3;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)in_ESP >> 0x10);
  puVar1 = (undefined1 *)((int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = 0x2b69;
  FUN_1000_2728();
  plVar3 = (long *)(CONCAT22(uVar4,(int)puVar1 + 4) + -2);
  *(undefined2 *)plVar3 = *(undefined2 *)(in_EDI + 0x14);
  plVar2 = (long *)plVar3;
  plVar2[-1] = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(*plVar2);
  return;
}


