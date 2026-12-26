
/* ==== FUN_15b0_0736 @ 15b0:0736 ==== 
 * signature: undefined __stdcall16far FUN_15b0_0736(void)
 * body: 15b0:0736-15b0:0758
 */

void __stdcall16far FUN_15b0_0736(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (in_AX == 1) {
    unaff_CS = 0x1010;
    cVar4 = FUN_1010_0b22(unaff_BP + -0x34,unaff_SS,unaff_BP + -0x18,unaff_SS,unaff_BP + -0x24,
                          unaff_SS);
    if (cVar4 != '\0') {
      *(undefined2 *)(unaff_BP + -0x1c) = 0xf;
      *(undefined2 *)(unaff_BP + -8) = 0x86;
      *(undefined2 *)(unaff_BP + -6) = 0xee;
      FUN_15b0_0759();
      return;
    }
  }
  else if (in_AX == 2) {
    if (*(int *)((int)*(undefined4 *)*(undefined4 *)(unaff_BP + -0x10) + 10) != DAT_1610_080c) {
      FUN_15b0_0667();
      return;
    }
    if (*(int *)(unaff_BP + -0x16) < *(int *)(unaff_BP + -0x22)) {
      FUN_15b0_0667();
      return;
    }
    if (*(int *)(unaff_BP + -0x1e) < *(int *)(unaff_BP + -0x12)) {
      FUN_15b0_0667();
      return;
    }
    if (*(int *)(unaff_BP + -0x18) < *(int *)(unaff_BP + -0x24)) {
      FUN_15b0_0667();
      return;
    }
    if (*(int *)(unaff_BP + -0x20) < *(int *)(unaff_BP + -0x14)) {
      FUN_15b0_0667();
      return;
    }
    *(undefined2 *)(unaff_BP + -0x34) = *(undefined2 *)(unaff_BP + -0x24);
    *(undefined2 *)(unaff_BP + -0x32) = *(undefined2 *)(unaff_BP + -0x22);
    *(undefined2 *)(unaff_BP + -0x30) = *(undefined2 *)(unaff_BP + -0x20);
    *(undefined2 *)(unaff_BP + -0x2e) = *(undefined2 *)(unaff_BP + -0x1e);
  }
  else {
    if (in_AX == 3) {
      FUN_1038_0cbc(unaff_BP + -0x34,unaff_SS,unaff_BP + -0x18,unaff_SS,unaff_BP + -0x24,unaff_SS);
      *(undefined2 *)(unaff_BP + -0x1c) = 7;
      *(undefined2 *)(unaff_BP + -8) = 0x46;
      *(undefined2 *)(unaff_BP + -6) = 0x66;
      FUN_15b0_0759();
      return;
    }
    if (in_AX == 4) {
      *(undefined2 *)(unaff_BP + -0x34) = *(undefined2 *)(unaff_BP + -0x24);
      *(undefined2 *)(unaff_BP + -0x32) = *(undefined2 *)(unaff_BP + -0x22);
      *(undefined2 *)(unaff_BP + -0x30) = *(undefined2 *)(unaff_BP + -0x20);
      *(undefined2 *)(unaff_BP + -0x2e) = *(undefined2 *)(unaff_BP + -0x1e);
      *(undefined2 *)(unaff_BP + -0x1c) = 0xc;
      *(undefined2 *)(unaff_BP + -8) = 0x226;
      *(undefined2 *)(unaff_BP + -6) = 0xbb;
      FUN_15b0_0759();
      return;
    }
  }
  if (*(int *)(unaff_BP + -0x1a) != 0) {
    DELETEDC(unaff_CS,*(undefined2 *)(unaff_BP + -0x1a));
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


