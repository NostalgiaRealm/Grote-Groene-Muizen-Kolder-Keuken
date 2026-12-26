
/* ==== thunk_FUN_15b0_0759 @ 15b0:0733 ==== 
 * signature: undefined __stdcall16far thunk_FUN_15b0_0759(void)
 * body: 15b0:0733-15b0:0735
 * thunk to: FUN_15b0_0759
 */

void __stdcall16far thunk_FUN_15b0_0759(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  uVar5 = 0x1178;
  uVar4 = FUN_1178_0090(unaff_BP + -10,unaff_SS,unaff_BP + -0xc,unaff_SS,unaff_BP + -0x28,unaff_SS,
                        0xff,*(undefined2 *)(unaff_BP + -0x34),*(undefined2 *)(unaff_BP + -0x32),
                        *(undefined2 *)(unaff_BP + -0x30),*(undefined2 *)(unaff_BP + -0x2e));
  *(undefined2 *)(unaff_BP + -0x1a) = uVar4;
  if (*(int *)(unaff_BP + -0x1a) != 0) {
    uVar4 = GETSTOCKOBJECT(0x1178,8,*(undefined2 *)(unaff_BP + -0x1a));
    SELECTOBJECT((uint *)&UINT_1610_1740,uVar4);
    uVar4 = GETSTOCKOBJECT((uint *)&UINT_1610_1740,4,*(undefined2 *)(unaff_BP + -0x1a));
    SELECTOBJECT((uint *)&UINT_1610_1740,uVar4);
    FUN_15b0_0237(0x20,0xcc,0xd,*(undefined2 *)(unaff_BP + -0x10),*(undefined2 *)(unaff_BP + -0xe),
                  *(undefined2 *)(unaff_BP + -0x1a));
    FUN_15b0_0237(*(undefined2 *)(unaff_BP + -8),*(undefined2 *)(unaff_BP + -6),
                  *(undefined2 *)(unaff_BP + -0x1c),*(undefined2 *)(unaff_BP + -0x2c),
                  *(undefined2 *)(unaff_BP + -0x2a),*(undefined2 *)(unaff_BP + -0x1a));
    uVar5 = 0x11c0;
    FUN_11c0_0461(*(undefined2 *)(unaff_BP + -0xc),*(undefined2 *)(unaff_BP + -0x28),
                  *(undefined2 *)(unaff_BP + -0x26),*(undefined2 *)(unaff_BP + -0x34),
                  *(undefined2 *)(unaff_BP + -0x32),*(undefined2 *)(unaff_BP + -0x30),
                  *(undefined2 *)(unaff_BP + -0x2e),*(undefined2 *)(unaff_BP + 8),
                  *(undefined2 *)(unaff_BP + 10));
    *(undefined2 *)(unaff_BP + -4) = 1;
  }
  if (*(int *)(unaff_BP + -0x1a) != 0) {
    DELETEDC(uVar5,*(undefined2 *)(unaff_BP + -0x1a));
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


