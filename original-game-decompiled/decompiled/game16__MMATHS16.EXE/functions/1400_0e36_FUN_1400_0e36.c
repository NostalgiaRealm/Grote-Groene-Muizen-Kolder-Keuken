
/* ==== FUN_1400_0e36 @ 1400:0e36 ==== 
 * signature: undefined __stdcall16far FUN_1400_0e36(void)
 * body: 1400:0e36-1400:0e94;1400:0e96-1400:0f10;1400:0f12-1400:0f63
 */

void __stdcall16far FUN_1400_0e36(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1._2_2_ != 0) {
    iVar2 = (int)param_1 * 0x18;
    iVar1 = *(int *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 8) * 0x166 +
                     *DAT_1610_0cc8 + 6);
    if (iVar1 != param_1._2_2_) {
      FUN_1048_05e2((int)param_1,param_1._2_2_);
      if (iVar1 == 0) {
        FUN_1010_02de(param_1);
      }
      else {
        uVar3 = FUN_1010_0122(param_1);
        *(int *)((int)uVar3 + 10) = iVar1;
        uVar3 = FUN_1010_0122(param_1);
        uVar4 = FUN_1010_0122(CONCAT22(iVar1,(int)param_1));
        *(undefined2 *)((int)uVar3 + 8) = *(undefined2 *)((int)uVar4 + 8);
        uVar3 = FUN_1010_0122(CONCAT22(iVar1,(int)param_1));
        *(int *)((int)uVar3 + 8) = param_1._2_2_;
        uVar3 = FUN_1010_0122(param_1);
        iVar1 = *(int *)((int)uVar3 + 8);
        if (iVar1 == 0) {
          *(int *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 8) * 0x166 + *DAT_1610_0cc8
                  + 4) = param_1._2_2_;
        }
        else {
          uVar3 = FUN_1010_0122((int)param_1,iVar1);
          *(int *)((int)uVar3 + 10) = param_1._2_2_;
        }
      }
      *(int *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 8) * 0x166 + *DAT_1610_0cc8 + 6
              ) = param_1._2_2_;
    }
  }
  return;
}


