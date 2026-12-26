
/* ==== FUN_004c6fe0 @ 004c6fe0 ==== 
 * signature: undefined4 __stdcall FUN_004c6fe0(undefined4 param_1, short param_2)
 * body: 004c6fe0-004c7051
 */

undefined4 FUN_004c6fe0(uint param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = FUN_00401030(0);
  uVar2 = param_1 >> 0x10;
  if ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      uVar1 = FUN_00401000((short)param_1,(short)uVar2);
      uVar1 = FUN_0040aed0(uVar1,param_2);
      local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
      if (local_8._2_2_ != 0) {
        return uVar1;
      }
      if (0 < (short)uVar2) {
        uVar2 = 0;
      }
      param_1._0_2_ = (short)param_1 + 1;
      local_8 = uVar1;
    } while ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return local_8;
}


