
/* ==== FUN_15b0_102c @ 15b0:102c ==== 
 * signature: undefined FUN_15b0_102c(void)
 * body: 15b0:102c-15b0:10d3
 */

void FUN_15b0_102c(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_BP;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  
  lVar7 = FUN_1008_0172(*(undefined2 *)(unaff_BP + -0x20),*(undefined2 *)(unaff_BP + -0x1e),
                        *(undefined2 *)(unaff_BP + -10),*(undefined2 *)(unaff_BP + -8));
  lVar7 = lVar7 + (ulong)*(uint *)(unaff_BP + 6);
  uVar8 = FUN_1008_06ae(*(undefined2 *)(unaff_BP + -0x18),*(undefined2 *)(unaff_BP + -0x16),
                        (int)lVar7,(int)((ulong)lVar7 >> 0x10) * 0x1000 + *(int *)(unaff_BP + 8));
  *(undefined2 *)(unaff_BP + -0x24) = (int)uVar8;
  *(undefined2 *)(unaff_BP + -0x22) = (int)((ulong)uVar8 >> 0x10);
  uVar4 = (uint)*(byte *)(*(uint *)(unaff_BP + -0x1c) + 1);
  puVar1 = (uint *)(unaff_BP + -0x24);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar4;
  *(int *)(unaff_BP + -0x22) = *(int *)(unaff_BP + -0x22) + (uint)CARRY2(uVar2,uVar4);
  uVar4 = (uint)*(byte *)(*(uint *)(unaff_BP + -0x1c) + 2);
  puVar1 = (uint *)(unaff_BP + -10);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar4;
  *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + (uint)CARRY2(uVar2,uVar4);
  puVar1 = (uint *)(unaff_BP + -0x1c);
  uVar2 = *puVar1;
  iVar3 = *(int *)(unaff_BP + -0x1a);
  *(uint *)(unaff_BP + -0x1c) = *puVar1 + 3;
  *(int *)(unaff_BP + -0x1a) = (uint)(0xfffc < uVar2) * 0x1000 + iVar3;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 0xe) >> 0x10);
  iVar5 = (int)*(undefined4 *)(unaff_BP + 0xe);
  iVar3 = *(int *)(iVar5 + 10);
  if ((iVar3 <= *(int *)(unaff_BP + -8)) &&
     ((iVar3 < *(int *)(unaff_BP + -8) || (*(uint *)(iVar5 + 8) <= *(uint *)(unaff_BP + -10))))) {
    FUN_15b0_126e();
    return;
  }
  lVar7 = FUN_1008_0172(*(undefined2 *)(unaff_BP + -0x20),*(undefined2 *)(unaff_BP + -0x1e),
                        *(undefined2 *)(unaff_BP + -10),*(undefined2 *)(unaff_BP + -8));
  iVar3 = *(int *)(unaff_BP + 8);
  lVar7 = lVar7 + (ulong)*(uint *)(unaff_BP + 6);
  *(undefined2 *)(unaff_BP + -0x18) = (int)lVar7;
  *(int *)(unaff_BP + -0x16) = (int)((ulong)lVar7 >> 0x10) * 0x1000 + iVar3;
  FUN_15b0_11a1();
  return;
}


