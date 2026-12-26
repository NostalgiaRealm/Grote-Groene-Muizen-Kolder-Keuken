
/* ==== thunk_FUN_1208_054c @ 1208:0526 ==== 
 * signature: undefined __stdcall16far thunk_FUN_1208_054c(void)
 * body: 1208:0526-1208:0528
 * thunk to: FUN_1208_054c
 */

undefined2 __stdcall16far thunk_FUN_1208_054c(void)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  undefined2 uVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  
  DAT_1610_2b90 = FUN_1138_03fa(*(int *)(unaff_BP + -0x10),*(int *)(unaff_BP + -0x10) >> 0xf);
  lVar3 = DAT_1610_2b90;
  if (DAT_1610_2b90 != 0) {
    FUN_1008_0358(DAT_1610_2b90,0xff,*(undefined2 *)(unaff_BP + -0x10));
    *(undefined2 *)(unaff_BP + -0x16) =
         *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(unaff_BP + -0x14) + 6);
    piVar2 = (int *)*(undefined4 *)(unaff_BP + -0x14);
    iVar1 = ((int *)piVar2)[1];
    *(int *)(unaff_BP + -10) = *piVar2 + 8;
    *(int *)(unaff_BP + -8) = iVar1;
    uVar4 = DAT_1610_2b90._2_2_;
    *(undefined2 *)(unaff_BP + -6) = (undefined2)DAT_1610_2b90;
    *(undefined2 *)(unaff_BP + -4) = uVar4;
    *(undefined2 *)(unaff_BP + -0xc) = 0;
    while (*(int *)(unaff_BP + -0xc) < *(int *)(unaff_BP + -0x16)) {
      if (((*(int *)((int)*(undefined4 *)(unaff_BP + -10) + 2) == -1) &&
          (*(int *)((int)*(undefined4 *)(unaff_BP + -10) + 4) == -1)) &&
         (*(int *)((int)*(undefined4 *)(unaff_BP + -10) + 6) == -1)) {
        *(undefined1 *)*(undefined4 *)(unaff_BP + -6) = 0;
      }
      *(int *)(unaff_BP + -0xc) = *(int *)(unaff_BP + -0xc) + 1;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 8;
      *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
    }
    *(undefined2 *)(unaff_BP + -0xe) = 1;
    lVar3 = DAT_1610_2b90;
  }
  DAT_1610_2b90._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
  DAT_1610_2b90._0_2_ = (undefined2)lVar3;
  return *(undefined2 *)(unaff_BP + -0xe);
}


