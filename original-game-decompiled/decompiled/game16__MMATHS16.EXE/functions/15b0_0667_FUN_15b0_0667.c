
/* ==== FUN_15b0_0667 @ 15b0:0667 ==== 
 * signature: undefined FUN_15b0_0667(void)
 * body: 15b0:0667-15b0:06b6
 */

void FUN_15b0_0667(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)((int)*(undefined4 *)*(undefined4 *)(unaff_BP + -0x2c) + 10) != DAT_1610_080c) {
    FUN_15b0_06b7();
    return;
  }
  if (*(int *)(unaff_BP + -0x22) < *(int *)(unaff_BP + -0x16)) {
    FUN_15b0_06b7();
    return;
  }
  if (*(int *)(unaff_BP + -0x12) < *(int *)(unaff_BP + -0x1e)) {
    FUN_15b0_06b7();
    return;
  }
  if (*(int *)(unaff_BP + -0x18) <= *(int *)(unaff_BP + -0x24)) {
    if (*(int *)(unaff_BP + -0x20) <= *(int *)(unaff_BP + -0x14)) {
      *(undefined2 *)(unaff_BP + -0x34) = *(undefined2 *)(unaff_BP + -0x18);
      *(undefined2 *)(unaff_BP + -0x32) = *(undefined2 *)(unaff_BP + -0x16);
      *(undefined2 *)(unaff_BP + -0x30) = *(undefined2 *)(unaff_BP + -0x14);
      *(undefined2 *)(unaff_BP + -0x2e) = *(undefined2 *)(unaff_BP + -0x12);
      if (*(int *)(unaff_BP + -0x1a) != 0) {
        DELETEDC();
      }
      if (*(int *)(unaff_BP + -4) == 0) {
        piVar3 = (int *)*(undefined4 *)(unaff_BP + 8);
        iVar1 = *piVar3;
        iVar2 = ((int *)piVar3)[1];
        *(undefined2 *)(iVar1 + 2) = *(undefined2 *)(unaff_BP + -0x34);
        *(undefined2 *)(iVar1 + 4) = *(undefined2 *)(unaff_BP + -0x32);
        *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(unaff_BP + -0x30);
        *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(unaff_BP + -0x2e);
        FUN_1010_0692(*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
      }
      if ((*(int *)(unaff_BP + -0x2c) != *(int *)(unaff_BP + 0xc)) ||
         (*(int *)(unaff_BP + -0x2a) != *(int *)(unaff_BP + 0xe))) {
        FUN_1060_0d6e(*(undefined2 *)(unaff_BP + -0x2c),*(undefined2 *)(unaff_BP + -0x2a));
      }
      if ((*(int *)(unaff_BP + -0x10) != *(int *)(unaff_BP + 0x10)) ||
         (*(int *)(unaff_BP + -0xe) != *(int *)(unaff_BP + 0x12))) {
        FUN_1060_0d6e(*(undefined2 *)(unaff_BP + -0x10),*(undefined2 *)(unaff_BP + -0xe));
      }
      return;
    }
    FUN_15b0_06b7();
    return;
  }
  FUN_15b0_06b7();
  return;
}


