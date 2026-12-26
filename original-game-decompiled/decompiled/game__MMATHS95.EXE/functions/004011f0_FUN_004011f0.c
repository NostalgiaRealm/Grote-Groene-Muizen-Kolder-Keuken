
/* ==== FUN_004011f0 @ 004011f0 ==== 
 * signature: undefined __stdcall FUN_004011f0(undefined4 param_1)
 * body: 004011f0-004012d7
 */

void FUN_004011f0(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if (param_1._2_2_ != 0) {
    iVar1 = (short)param_1 * 0x18;
    if (*(short *)(*DAT_0051a670 + 2 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) !=
        param_1._2_2_) {
      FUN_0040a110(param_1);
      iVar3 = *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166 + *DAT_0051a670;
      sVar2 = *(short *)(iVar3 + 2);
      if (sVar2 == 0) {
        *(short *)(iVar3 + 4) = param_1._2_2_;
      }
      else {
        iVar3 = FUN_004010c0(CONCAT22(sVar2,(short)param_1));
        *(short *)(iVar3 + 10) = param_1._2_2_;
      }
      iVar3 = FUN_004010c0(param_1);
      *(short *)(iVar3 + 8) = sVar2;
      *(short *)(*DAT_0051a670 + 2 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) =
           param_1._2_2_;
    }
  }
  return;
}


