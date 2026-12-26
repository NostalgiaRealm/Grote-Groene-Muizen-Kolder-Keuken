
/* ==== FUN_1048_05e2 @ 1048:05e2 ==== 
 * signature: undefined __stdcall16far FUN_1048_05e2(void)
 * body: 1048:05e2-1048:06bc;1048:06be-1048:07c8
 */

void __stdcall16far FUN_1048_05e2(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (0 < (int)param_1) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((int)param_1 <= *(int *)(iVar1 + 8)) && (0 < param_1._2_2_)) {
      uVar6 = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
      iVar2 = (int)*DAT_1610_0cc8;
      if (param_1._2_2_ <= *(int *)(iVar2 + *(int *)((int)param_1 * 0x18 + iVar1 + 8) * 0x166 + 0xe)
         ) {
        iVar3 = (int)param_1 * 0x18;
        piVar4 = (int *)(*(int *)(iVar3 + iVar1 + 8) * 0x166 + iVar2 + 6);
        if (*piVar4 == param_1._2_2_) {
          *piVar4 = 0;
        }
        uVar7 = FUN_1010_0122(param_1);
        if (*(int *)((int)uVar7 + 10) == 0) {
          if (*(int *)((int)*DAT_1610_0cc8 +
                       *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar3 + 8) * 0x166 + 2) ==
              param_1._2_2_) {
            uVar7 = FUN_1010_0122(param_1);
            *(undefined2 *)
             ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar3 + 8) * 0x166
             + 2) = *(undefined2 *)((int)uVar7 + 8);
          }
        }
        else {
          uVar7 = FUN_1010_0122(param_1);
          uVar7 = FUN_1010_0122((int)param_1,*(undefined2 *)((int)uVar7 + 10));
          uVar8 = FUN_1010_0122(param_1);
          *(undefined2 *)((int)uVar7 + 8) = *(undefined2 *)((int)uVar8 + 8);
        }
        uVar7 = FUN_1010_0122(param_1);
        if (*(int *)((int)uVar7 + 8) == 0) {
          if (*(int *)((int)*DAT_1610_0cc8 +
                       *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar3 + 8) * 0x166 + 4) ==
              param_1._2_2_) {
            uVar7 = FUN_1010_0122(param_1);
            *(undefined2 *)
             ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar3 + 8) * 0x166
             + 4) = *(undefined2 *)((int)uVar7 + 10);
          }
        }
        else {
          uVar7 = FUN_1010_0122(param_1);
          uVar7 = FUN_1010_0122((int)param_1,*(undefined2 *)((int)uVar7 + 8));
          uVar8 = FUN_1010_0122(param_1);
          *(undefined2 *)((int)uVar7 + 10) = *(undefined2 *)((int)uVar8 + 10);
        }
        uVar7 = FUN_1010_0122(param_1);
        *(undefined2 *)((int)uVar7 + 10) = 0;
        uVar7 = FUN_1010_0122(param_1);
        *(undefined2 *)((int)uVar7 + 8) = 0;
      }
    }
  }
  return;
}


