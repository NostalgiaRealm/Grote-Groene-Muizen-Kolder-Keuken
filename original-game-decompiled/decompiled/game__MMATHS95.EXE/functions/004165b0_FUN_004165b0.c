
/* ==== FUN_004165b0 @ 004165b0 ==== 
 * signature: undefined __stdcall FUN_004165b0(short param_1)
 * body: 004165b0-004165d7
 */

void FUN_004165b0(short param_1)

{
  if (*(short *)(DAT_00512fec + 0x44) != param_1) {
    *(short *)(DAT_00512fec + 0x44) = param_1;
    *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
  }
  return;
}


