
/* ==== FUN_00417b00 @ 00417b00 ==== 
 * signature: undefined4 __stdcall FUN_00417b00(byte * param_1, short param_2)
 * body: 00417b00-00417b61
 */

undefined4 FUN_00417b00(byte *param_1,short param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 local_4;
  
  sVar2 = 1;
  local_4 = FUN_00401030(0);
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      uVar1 = FUN_004179e0(sVar2,param_1,param_2);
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


