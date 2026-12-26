
/* ==== FUN_0044bd00 @ 0044bd00 ==== 
 * signature: undefined __stdcall FUN_0044bd00(short param_1, short param_2)
 * body: 0044bd00-0044bd26
 */

void FUN_0044bd00(short param_1,short param_2)

{
  *(short *)(DAT_00512fec + 0x14) = *(short *)(DAT_00512fec + 0x10) + param_2;
  *(short *)(DAT_00512fec + 0x16) = *(short *)(DAT_00512fec + 0x12) + param_1;
  return;
}


