
/* ==== FUN_004a8300 @ 004a8300 ==== 
 * signature: undefined __stdcall FUN_004a8300(undefined4 param_1)
 * body: 004a8300-004a8469
 */

void FUN_004a8300(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  if (param_1._2_2_ != 0) {
    iVar1 = (short)param_1 * 0x18;
    sVar2 = *(short *)(*DAT_0051a670 + 6 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166);
    if (sVar2 != param_1._2_2_) {
      FUN_0040a110(param_1);
      if (sVar2 == 0) {
        FUN_004011f0(param_1);
        *(short *)(*DAT_0051a670 + 6 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) =
             param_1._2_2_;
        return;
      }
      iVar3 = FUN_004010c0(param_1);
      *(short *)(iVar3 + 10) = sVar2;
      iVar3 = FUN_004010c0(param_1);
      iVar4 = FUN_004010c0(CONCAT22(sVar2,(short)param_1));
      *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar4 + 8);
      iVar3 = FUN_004010c0(CONCAT22(sVar2,(short)param_1));
      *(short *)(iVar3 + 8) = param_1._2_2_;
      iVar3 = FUN_004010c0(param_1);
      if (*(short *)(iVar3 + 8) == 0) {
        *(short *)(*DAT_0051a670 + 4 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) =
             param_1._2_2_;
      }
      else {
        iVar3 = FUN_004010c0(CONCAT22(*(short *)(iVar3 + 8),(short)param_1));
        *(short *)(iVar3 + 10) = param_1._2_2_;
      }
      *(short *)(*DAT_0051a670 + 6 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) =
           param_1._2_2_;
    }
  }
  return;
}


