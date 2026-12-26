
/* ==== switchD_1000:4e0c::caseD_c6 @ 1000:36eb ==== 
 * signature: undefined2 __cdecl16near caseD_c6(void)
 * body: 1000:36eb-1000:370e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined2 __cdecl16near switchD_1000:4e0c::caseD_c6(void)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined2 *in_BX;
  undefined4 *puVar3;
  undefined4 in_ESP;
  long lVar5;
  long in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar4;
  
  lVar5 = CONCAT22((int)((ulong)in_ESP >> 0x10),(int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = in_BX[0x12];
  *(undefined2 *)(lVar5 + -2) = *(undefined2 *)(in_EDI + 0x20);
  *(undefined2 *)(lVar5 + -4) = *(undefined2 *)(in_EDI + 0x1c);
  *(undefined2 *)(lVar5 + -6) = *(undefined2 *)(in_EDI + 0x18);
  *(undefined2 *)(lVar5 + -8) = *(undefined2 *)(in_EDI + 0x14);
  *(undefined4 *)(lVar5 + -0xc) = *(undefined4 *)(in_EDI + 0x10);
  uVar1 = in_BX[1];
  pcVar2 = (code *)*in_BX;
  puVar3 = (undefined4 *)(undefined4 *)(lVar5 + -0xc);
  *(undefined2 *)((int)puVar3 + -2) = unaff_CS;
  puVar4 = puVar3 + -1;
  *(undefined2 *)(puVar3 + -1) = 0x370a;
  uVar6 = (*pcVar2)();
  *(undefined2 *)((int)puVar4 + -2) = (int)((ulong)uVar6 >> 0x10);
  *(undefined2 *)((int)puVar4 + -4) = (int)uVar6;
  return (int)*(undefined4 *)((int)puVar4 + -4);
}


