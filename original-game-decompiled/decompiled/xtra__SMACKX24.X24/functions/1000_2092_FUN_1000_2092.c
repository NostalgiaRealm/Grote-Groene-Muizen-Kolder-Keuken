
/* ==== FUN_1000_2092 @ 1000:2092 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_2092(void)
 * body: 1000:2092-1000:20f2
 */

undefined2 __cdecl16near FUN_1000_2092(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  int in_AX;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 *in_BX;
  undefined2 uVar5;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  byte bVar6;
  undefined4 uVar7;
  
  uVar5 = *(undefined2 *)(in_AX + 2);
  uVar4 = *(undefined2 *)(in_AX + 4);
  uVar1 = *(undefined2 *)(in_AX + 10);
  uVar2 = *(undefined2 *)(in_AX + 8);
  bVar6 = 0;
  pcVar3 = (code *)swi(0x21);
  uVar7 = (*pcVar3)(&stack0xfffa);
  *in_BX = (int)uVar7;
  in_BX[1] = uVar5;
  in_BX[2] = uVar4;
  in_BX[3] = (int)((ulong)uVar7 >> 0x10);
  in_BX[4] = uVar2;
  in_BX[5] = uVar1;
  *(int *)(*(int *)0x1006 + 0xc) = -(uint)bVar6;
  FUN_1000_5778();
  return *(undefined2 *)*(undefined2 *)0x1006;
}


