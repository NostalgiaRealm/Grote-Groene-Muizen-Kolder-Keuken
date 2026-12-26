
/* ==== FUN_004a04d0 @ 004a04d0 ==== 
 * signature: undefined4 __stdcall FUN_004a04d0(undefined4 param_1, undefined4 * param_2)
 * body: 004a04d0-004a0550
 */

undefined4 FUN_004a04d0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if (param_1._2_2_ == 0) {
    return param_1;
  }
  if (-1 < (short)param_1) {
    iVar3 = *(int *)param_2[1];
    iVar1 = (short)param_1 * 6;
    sVar2 = *(short *)(iVar1 + 0x14 + iVar3);
    if (sVar2 < 1) {
      param_1._0_2_ = FUN_004a0140((uint *)*param_2,*(uint **)(iVar1 + iVar3 + 0x16),sVar2);
    }
    else {
      param_1._0_2_ =
           FUN_0049ff90(*(short *)(*(int *)**(undefined4 **)((int)param_2 + 10) + 8 +
                                  *(short *)(param_2 + 2) * 0x18),*(short *)(iVar3 + 0x14 + iVar1));
    }
  }
  return param_1;
}


