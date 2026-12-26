
/* ==== FUN_0041ca80 @ 0041ca80 ==== 
 * signature: undefined __stdcall FUN_0041ca80(void)
 * body: 0041ca80-0041cb2a
 */

void FUN_0041ca80(void)

{
  uint uVar1;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(DAT_00512fec + 0x34);
  if (*(int *)(DAT_005193e0 + 0x12) != 0) {
    FUN_0048e6b0((short *)((int)&local_4 + 2),(short *)&local_4);
  }
  if (((*(int *)(DAT_005193e0 + 0x130) != 0) && (local_4._2_2_ != 0)) && ((short)local_4 != 0)) {
    uVar1 = FUN_00493b30(*(uint *)(DAT_005193e0 + 0x134),(int)local_4._2_2_);
    local_4._2_2_ = (short)uVar1;
    if ((short)uVar1 == 0) {
      local_4._2_2_ = 1;
    }
    uVar1 = FUN_00493b30(*(uint *)(DAT_005193e0 + 0x134),(int)(short)local_4);
    local_4 = CONCAT22(local_4._2_2_,(short)uVar1);
    if ((short)uVar1 == 0) {
      local_4 = CONCAT22(local_4._2_2_,1);
    }
  }
  *(undefined4 *)(DAT_005193e0 + 0x3a) = local_4;
  return;
}


