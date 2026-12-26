
/* ==== FUN_004c2b10 @ 004c2b10 ==== 
 * signature: undefined __stdcall FUN_004c2b10(undefined4 * param_1)
 * body: 004c2b10-004c2b67
 */

void FUN_004c2b10(undefined4 *param_1)

{
  uint *local_4;
  
  local_4 = (uint *)0x0;
  if (0 < *(short *)(DAT_005125f0 + 0x26)) {
    FUN_004ac730(*(uint **)(DAT_005125f0 + 0x28),*(uint **)(DAT_005125f0 + 0x2c),
                 CONCAT22((short)((uint)DAT_005125f0 >> 0x10),*(short *)(DAT_005125f0 + 0x26)),
                 &local_4);
  }
  DAT_005125be = FUN_004c1110(param_1,0x56574c42,0x400,local_4,'\x01');
  return;
}


