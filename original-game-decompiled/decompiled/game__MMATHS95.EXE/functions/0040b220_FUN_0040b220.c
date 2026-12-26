
/* ==== FUN_0040b220 @ 0040b220 ==== 
 * signature: undefined4 __stdcall FUN_0040b220(short param_1)
 * body: 0040b220-0040b27a
 */

undefined4 FUN_0040b220(short param_1)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 local_4;
  
  sVar2 = 1;
  local_4 = FUN_00401030(0);
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      uVar1 = FUN_0040aeb0(sVar2,param_1);
      local_4._2_2_ = (short)((uint)uVar1 >> 0x10);
      if (local_4._2_2_ != 0) {
        return uVar1;
      }
      sVar2 = sVar2 + 1;
      local_4 = uVar1;
    } while (sVar2 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return local_4;
}


