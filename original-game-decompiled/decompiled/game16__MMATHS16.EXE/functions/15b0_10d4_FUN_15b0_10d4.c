
/* ==== FUN_15b0_10d4 @ 15b0:10d4 ==== 
 * signature: undefined FUN_15b0_10d4(void)
 * body: 15b0:10d4-15b0:1182
 */

/* WARNING: Removing unreachable block (ram,0x15b01162) */

void FUN_15b0_10d4(void)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_BP;
  undefined2 unaff_SS;
  
  *(undefined1 *)(unaff_BP + -0x14) = *(undefined1 *)*(undefined4 *)(unaff_BP + -0x1c);
  FUN_1008_0204(*(undefined2 *)(unaff_BP + -0x18),*(undefined2 *)(unaff_BP + -0x16),
                *(uint *)(unaff_BP + -0x1c) + 1,
                (uint)(0xfffe < *(uint *)(unaff_BP + -0x1c)) * 0x1000 + *(int *)(unaff_BP + -0x1a),
                *(undefined1 *)(unaff_BP + -0x14));
  bVar2 = *(byte *)(unaff_BP + -0x14);
  puVar1 = (uint *)(unaff_BP + -0x18);
  uVar3 = *puVar1;
  iVar4 = *(int *)(unaff_BP + -0x16);
  *(uint *)(unaff_BP + -0x18) = (uint)bVar2 + *puVar1;
  *(int *)(unaff_BP + -0x16) = (uint)CARRY2((uint)bVar2,uVar3) * 0x1000 + iVar4;
  uVar5 = *(byte *)(unaff_BP + -0x14) + 1;
  puVar1 = (uint *)(unaff_BP + -0x1c);
  uVar3 = *puVar1;
  iVar4 = *(int *)(unaff_BP + -0x1a);
  *(uint *)(unaff_BP + -0x1c) = uVar5 + *puVar1;
  *(int *)(unaff_BP + -0x1a) = (uint)CARRY2(uVar5,uVar3) * 0x1000 + iVar4;
  if ((*(uint *)(unaff_BP + -0x1c) & 1) == 1) {
    puVar1 = (uint *)(unaff_BP + -0x1c);
    uVar3 = *puVar1;
    iVar4 = *(int *)(unaff_BP + -0x1a);
    *(uint *)(unaff_BP + -0x1c) = *puVar1 + 1;
    *(int *)(unaff_BP + -0x1a) = (uint)(0xfffe < uVar3) * 0x1000 + iVar4;
  }
  FUN_15b0_11a1();
  return;
}


