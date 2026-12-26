
/* ==== FUN_0048f130 @ 0048f130 ==== 
 * signature: undefined __stdcall FUN_0048f130(short param_1, short param_2)
 * body: 0048f130-0048f172
 */

void FUN_0048f130(short param_1,short param_2)

{
  *(short *)(DAT_00512fec + 0x14) =
       *(short *)(DAT_00512fec + 0x14) + (param_2 - *(short *)(DAT_00512fec + 0x10));
  *(short *)(DAT_00512fec + 0x16) =
       *(short *)(DAT_00512fec + 0x16) + (param_1 - *(short *)(DAT_00512fec + 0x12));
  *(short *)(DAT_00512fec + 0x10) = param_2;
  *(short *)(DAT_00512fec + 0x12) = param_1;
  return;
}


