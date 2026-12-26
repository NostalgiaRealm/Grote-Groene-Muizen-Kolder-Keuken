
/* ==== FUN_1008_07e7 @ 1008:07e7 ==== 
 * signature: undefined __cdecl16near FUN_1008_07e7(void)
 * body: 1008:07e7-1008:0855
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1008080c) */

undefined2 __cdecl16near FUN_1008_07e7(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    uVar4 = *(uint *)(unaff_BP + 6) < *(uint *)(unaff_BP + -0xc);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)(0x1610);
    }
    else {
      in_stack_0000fff4 = 0x7ff;
      uVar2 = FUN_1008_2031();
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1008_31e9();
      return uVar3;
    }
  }
  return in_BX;
}


