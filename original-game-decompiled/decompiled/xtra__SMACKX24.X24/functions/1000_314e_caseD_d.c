
/* ==== switchD_1000:4e0c::caseD_d @ 1000:314e ==== 
 * signature: undefined __stdcall16near caseD_d(void)
 * body: 1000:314e-1000:3170
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_d(void)

{
  undefined4 *puVar1;
  long in_ESP;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  *(undefined2 *)(in_ESP + -2) = *(undefined2 *)(in_EDI + 0x28);
  *(undefined2 *)(in_ESP + -4) = *(undefined2 *)(in_EDI + 0x24);
  puVar2 = (undefined2 *)(in_ESP + -6);
  *puVar2 = *(undefined2 *)(in_EDI + 0x20);
  *(undefined4 *)((undefined2 *)puVar2 + -2) = *(undefined4 *)(unaff_BP + -0x18);
  puVar3 = (undefined4 *)
           ((undefined2 *)CONCAT22((int)((ulong)puVar2 >> 0x10),(undefined2 *)puVar2 + -2) + -2);
  *puVar3 = *(undefined4 *)(in_EDI + 0x18);
  puVar1 = (undefined4 *)puVar3;
  puVar1[-1] = *(undefined4 *)(unaff_BP + -0x10);
  puVar1[-2] = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(puVar1[-1]);
  return;
}


