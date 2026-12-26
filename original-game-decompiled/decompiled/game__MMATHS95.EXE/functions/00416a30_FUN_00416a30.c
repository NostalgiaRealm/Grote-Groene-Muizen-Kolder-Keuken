
/* ==== FUN_00416a30 @ 00416a30 ==== 
 * signature: undefined __stdcall FUN_00416a30(short param_1)
 * body: 00416a30-00416a60
 */

void FUN_00416a30(short param_1)

{
  if (param_1 == 0) {
    param_1 = 0xc;
  }
  if (*(short *)(DAT_00512fec + 0x4a) != param_1) {
    *(short *)(DAT_00512fec + 0x4a) = param_1;
    *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
  }
  return;
}


