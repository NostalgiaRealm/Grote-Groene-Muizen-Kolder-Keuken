
/* ==== FUN_0041cb30 @ 0041cb30 ==== 
 * signature: undefined __stdcall FUN_0041cb30(short param_1, short param_2)
 * body: 0041cb30-0041cb97
 */

void FUN_0041cb30(short param_1,short param_2)

{
  if ((*(short *)(DAT_00512fec + 0x34) != param_2) || (*(short *)(DAT_00512fec + 0x36) != param_1))
  {
    *(byte *)(DAT_005193e0 + 0x48) = *(byte *)(DAT_005193e0 + 0x48) | 1;
    *(short *)(DAT_00512fec + 0x34) = param_2;
    *(short *)(DAT_00512fec + 0x36) = param_1;
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    *(undefined4 *)(DAT_005193e0 + 0x130) = 0;
    *(undefined4 *)(DAT_005193e0 + 0x134) = DAT_005193b0;
  }
  FUN_0041ca80();
  return;
}


