
/* ==== FUN_15b0_0fb1 @ 15b0:0fb1 ==== 
 * signature: undefined FUN_15b0_0fb1(void)
 * body: 15b0:0fb1-15b0:1025
 */

void FUN_15b0_0fb1(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  
  puVar1 = (uint *)(unaff_BP + -10);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + (uint)(0xfffe < uVar2);
  puVar1 = (uint *)(unaff_BP + -0x1c);
  uVar2 = *puVar1;
  iVar3 = *(int *)(unaff_BP + -0x1a);
  *(uint *)(unaff_BP + -0x1c) = *puVar1 + 1;
  *(int *)(unaff_BP + -0x1a) = (uint)(0xfffe < uVar2) * 0x1000 + iVar3;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 0xe) >> 0x10);
  iVar4 = (int)*(undefined4 *)(unaff_BP + 0xe);
  iVar3 = *(int *)(iVar4 + 10);
  if ((iVar3 <= *(int *)(unaff_BP + -8)) &&
     ((iVar3 < *(int *)(unaff_BP + -8) || (*(uint *)(iVar4 + 8) <= *(uint *)(unaff_BP + -10))))) {
    FUN_15b0_126e();
    return;
  }
  lVar6 = FUN_1008_0172(*(undefined2 *)(unaff_BP + -0x20),*(undefined2 *)(unaff_BP + -0x1e),
                        *(undefined2 *)(unaff_BP + -10),*(undefined2 *)(unaff_BP + -8));
  iVar3 = *(int *)(unaff_BP + 8);
  lVar6 = lVar6 + (ulong)*(uint *)(unaff_BP + 6);
  *(undefined2 *)(unaff_BP + -0x18) = (int)lVar6;
  *(int *)(unaff_BP + -0x16) = (int)((ulong)lVar6 >> 0x10) * 0x1000 + iVar3;
  FUN_15b0_11a1();
  return;
}


