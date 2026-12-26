
/* ==== switchD_1000:4e0c::caseD_ed @ 1000:2bdb ==== 
 * signature: undefined __stdcall16near caseD_ed(void)
 * body: 1000:2bdb-1000:2bfd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_ed(void)

{
  undefined1 *puVar1;
  undefined4 in_ESP;
  undefined2 uVar4;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)in_ESP >> 0x10);
  puVar1 = (undefined1 *)((int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = 0x2be3;
  FUN_1000_2728();
  *(undefined2 *)(CONCAT22(uVar4,(int)puVar1 + 4) + -2) = *(undefined2 *)(in_EDI + 0x20);
  puVar2 = (undefined2 *)(CONCAT22(uVar4,(int)puVar1 + 4) + -4);
  *puVar2 = *(undefined2 *)(in_EDI + 0x1c);
  puVar3 = (undefined2 *)CONCAT22((int)((ulong)puVar2 >> 0x10),(undefined2 *)puVar2 + -2);
  *(undefined4 *)((undefined2 *)puVar2 + -2) = *(undefined4 *)(unaff_BP + -8);
  puVar3[-1] = *(undefined2 *)(in_EDI + 0x14);
  puVar3 = puVar3 + -2;
  *puVar3 = *(undefined2 *)(in_EDI + 0x10);
  FUN_1000_275f(*(long *)((undefined2 *)puVar3 + 2));
  return;
}


