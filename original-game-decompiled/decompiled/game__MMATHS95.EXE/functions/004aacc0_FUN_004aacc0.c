
/* ==== FUN_004aacc0 @ 004aacc0 ==== 
 * signature: undefined4 __stdcall FUN_004aacc0(short param_1, undefined4 param_2)
 * body: 004aacc0-004aad2b
 */

undefined4 FUN_004aacc0(short param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  
  sVar4 = 1;
  uVar2 = FUN_00401030(0);
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      uVar3 = FUN_00401000(sVar4,param_2._2_2_);
      sVar1 = FUN_004aac90(uVar3);
      if (param_1 == sVar1) {
        return uVar3;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return uVar2;
}


