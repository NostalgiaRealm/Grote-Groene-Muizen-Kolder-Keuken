
/* ==== FUN_0043a970 @ 0043a970 ==== 
 * signature: undefined4 __stdcall FUN_0043a970(byte * param_1)
 * body: 0043a970-0043a9c9
 */

undefined4 FUN_0043a970(byte *param_1)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 local_4;
  
  sVar2 = 1;
  local_4 = FUN_00401030(0);
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      uVar1 = FUN_0043a6a0(sVar2,param_1);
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


