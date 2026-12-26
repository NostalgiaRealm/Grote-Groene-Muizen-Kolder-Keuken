
/* ==== switchD_1000:4e0c::caseD_ea @ 1000:31cd ==== 
 * signature: undefined __stdcall16near caseD_ea(void)
 * body: 1000:31cd-1000:31fa
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_ea(void)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  long *plVar3;
  undefined4 in_ESP;
  undefined2 uVar4;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)in_ESP >> 0x10);
  puVar1 = (undefined1 *)((int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = 0x31d5;
  FUN_1000_2728();
  puVar2 = (undefined2 *)(puVar1 + 2);
  *(undefined2 *)(puVar1 + 2) = 0x31de;
  FUN_1000_272d();
  *puVar2 = 0x31e7;
  FUN_1000_272d();
  *(undefined4 *)((int)puVar2 + -2) = *(undefined4 *)(unaff_BP + -0x18);
  *(undefined4 *)((int)puVar2 + -6) = *(undefined4 *)(unaff_BP + -0x10);
  *(undefined2 *)((undefined1 *)CONCAT22(uVar4,(undefined1 *)((int)puVar2 + -6)) + -2) =
       *(undefined2 *)(in_EDI + 0x14);
  plVar3 = (long *)((undefined1 *)CONCAT22(uVar4,(undefined1 *)((int)puVar2 + -6)) + -2);
  plVar3[-1] = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(*plVar3);
  return;
}


