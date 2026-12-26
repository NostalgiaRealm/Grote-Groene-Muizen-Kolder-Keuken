
/* ==== thunk_FUN_15b0_11a1 @ 15b0:1183 ==== 
 * signature: undefined thunk_FUN_15b0_11a1(void)
 * body: 15b0:1183-15b0:1185
 * thunk to: FUN_15b0_11a1
 */

void thunk_FUN_15b0_11a1(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if ((*(uint *)(unaff_BP + -4) <= *(uint *)(unaff_BP + -0x1a)) &&
     ((*(uint *)(unaff_BP + -4) < *(uint *)(unaff_BP + -0x1a) ||
      (*(uint *)(unaff_BP + -6) < *(uint *)(unaff_BP + -0x1c))))) {
    FUN_15b0_126e();
    return;
  }
  if (*(char *)*(undefined4 *)(unaff_BP + -0x1c) == '\0') {
    puVar1 = (uint *)(unaff_BP + -0x1c);
    uVar2 = *puVar1;
    iVar3 = *(int *)(unaff_BP + -0x1a);
    *(uint *)(unaff_BP + -0x1c) = *puVar1 + 1;
    *(int *)(unaff_BP + -0x1a) = (uint)(0xfffe < uVar2) * 0x1000 + iVar3;
    FUN_15b0_1186();
    return;
  }
  FUN_15b0_11a4();
  return;
}


