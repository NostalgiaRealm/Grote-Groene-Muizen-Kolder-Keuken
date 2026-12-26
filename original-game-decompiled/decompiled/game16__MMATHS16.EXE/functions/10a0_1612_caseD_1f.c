
/* ==== switchD_10a0:10bf::caseD_1f @ 10a0:1612 ==== 
 * signature: undefined __stdcall16far caseD_1f(void)
 * body: 10a0:1612-10a0:1692
 */

/* WARNING: Instruction at (ram,0x10a01625) overlaps instruction at (ram,0x10a01624)
    */

void __stdcall16far switchD_10a0:10bf::caseD_1f(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int in_AX;
  uint uVar8;
  int in_CX;
  undefined2 in_DX;
  int unaff_BP;
  int unaff_SI;
  uint unaff_DI;
  undefined2 unaff_SS;
  char in_ZF;
  undefined4 uVar9;
  uint uVar3;
  
  if (in_CX != 1 && in_ZF == '\0') {
    in_AX = in_AX + 1;
  }
  *(int *)(unaff_BP + -0xc) = in_AX;
  *(undefined2 *)(unaff_BP + -10) = in_DX;
  uVar9 = FUN_11e0_0584(*(undefined4 *)(unaff_BP + -0x18),
                        (*(long *)(unaff_BP + -8) - *(long *)(unaff_BP + -4)) + 1,in_AX,in_DX);
  *(undefined2 *)(unaff_BP + -0x14) = (int)uVar9;
  *(undefined2 *)(unaff_BP + -0x12) = (int)((ulong)uVar9 >> 0x10);
  uVar8 = *(uint *)(unaff_BP + -0xc) - unaff_DI;
  iVar7 = -(uint)(*(uint *)(unaff_BP + -0xc) < unaff_DI);
  puVar5 = (uint *)*(undefined4 *)(unaff_BP + 0x12);
  *(uint *)(unaff_BP + -0x1c) = uVar8;
  *(int *)(unaff_BP + -0x1a) = iVar7;
  uVar2 = *puVar5;
  uVar3 = *puVar5;
  uVar4 = ((uint *)puVar5)[1];
  uVar1 = *(undefined2 *)(unaff_BP + 0x18);
  *(int *)(unaff_SI + 8) = (uVar8 - uVar3) + 1;
  *(int *)(unaff_SI + 10) =
       ((iVar7 - uVar4) - (uint)(uVar8 < uVar2)) + (uint)(0xfffe < uVar8 - uVar3);
  *(undefined4 *)*(undefined4 *)(unaff_BP + 0x12) = *(undefined4 *)(unaff_BP + -0x1c);
  *(undefined4 *)*(undefined4 *)(unaff_BP + 6) = *(undefined4 *)*(undefined4 *)(unaff_BP + 0xe);
  uVar2 = *(uint *)(unaff_BP + -0x14);
  piVar6 = (int *)*(undefined4 *)(unaff_BP + 0xe);
  *piVar6 = uVar2 - unaff_DI;
  ((int *)piVar6)[1] = -(uint)(uVar2 < unaff_DI);
  return;
}


