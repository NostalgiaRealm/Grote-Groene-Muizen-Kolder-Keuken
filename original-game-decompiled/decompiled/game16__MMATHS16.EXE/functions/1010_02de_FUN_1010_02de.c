
/* ==== FUN_1010_02de @ 1010:02de ==== 
 * signature: undefined __stdcall16far FUN_1010_02de(void)
 * body: 1010:02de-1010:03a7
 */

void __stdcall16far FUN_1010_02de(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1._2_2_ != 0) {
    iVar2 = (int)param_1 * 0x18;
    if (*(int *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 8) * 0x166 + *DAT_1610_0cc8 +
                2) != param_1._2_2_) {
      FUN_1048_05e2((int)param_1,param_1._2_2_);
      iVar3 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 8) * 0x166 + *DAT_1610_0cc8;
      iVar1 = *(int *)(iVar3 + 2);
      if (iVar1 == 0) {
        *(int *)(iVar3 + 4) = param_1._2_2_;
      }
      else {
        uVar4 = FUN_1010_0122((int)param_1,iVar1);
        *(int *)((int)uVar4 + 10) = param_1._2_2_;
      }
      uVar4 = FUN_1010_0122(param_1);
      *(int *)((int)uVar4 + 8) = iVar1;
      *(int *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 8) * 0x166 + *DAT_1610_0cc8 + 2
              ) = param_1._2_2_;
    }
  }
  return;
}


