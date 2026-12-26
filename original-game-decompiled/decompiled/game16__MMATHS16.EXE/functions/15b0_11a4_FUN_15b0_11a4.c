
/* ==== FUN_15b0_11a4 @ 15b0:11a4 ==== 
 * signature: undefined FUN_15b0_11a4(void)
 * body: 15b0:11a4-15b0:123b
 */

void FUN_15b0_11a4(void)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1008_0358(*(undefined2 *)(unaff_BP + -0x18),*(undefined2 *)(unaff_BP + -0x16),
                *(undefined1 *)(*(uint *)(unaff_BP + -0x1c) + 1),
                *(undefined1 *)*(undefined4 *)(unaff_BP + -0x1c));
  bVar2 = *(byte *)*(undefined4 *)(unaff_BP + -0x1c);
  puVar1 = (uint *)(unaff_BP + -0x18);
  uVar3 = *puVar1;
  iVar4 = *(int *)(unaff_BP + -0x16);
  *(uint *)(unaff_BP + -0x18) = (uint)bVar2 + *puVar1;
  *(int *)(unaff_BP + -0x16) = (uint)CARRY2((uint)bVar2,uVar3) * 0x1000 + iVar4;
  puVar1 = (uint *)(unaff_BP + -0x1c);
  uVar3 = *puVar1;
  iVar4 = *(int *)(unaff_BP + -0x1a);
  *(uint *)(unaff_BP + -0x1c) = *puVar1 + 2;
  *(int *)(unaff_BP + -0x1a) = (uint)(0xfffd < uVar3) * 0x1000 + iVar4;
  if ((*(uint *)(unaff_BP + -4) <= *(uint *)(unaff_BP + -0x1a)) &&
     ((*(uint *)(unaff_BP + -4) < *(uint *)(unaff_BP + -0x1a) ||
      (*(uint *)(unaff_BP + -6) < *(uint *)(unaff_BP + -0x1c))))) {
    FUN_15b0_126e();
    return;
  }
  if (*(char *)*(undefined4 *)(unaff_BP + -0x1c) == '\0') {
    puVar1 = (uint *)(unaff_BP + -0x1c);
    uVar3 = *puVar1;
    iVar4 = *(int *)(unaff_BP + -0x1a);
    *(uint *)(unaff_BP + -0x1c) = *puVar1 + 1;
    *(int *)(unaff_BP + -0x1a) = (uint)(0xfffe < uVar3) * 0x1000 + iVar4;
    FUN_15b0_1186();
    return;
  }
  FUN_15b0_11a4();
  return;
}


