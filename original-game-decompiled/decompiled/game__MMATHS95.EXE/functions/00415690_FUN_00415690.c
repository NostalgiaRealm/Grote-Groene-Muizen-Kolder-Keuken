
/* ==== FUN_00415690 @ 00415690 ==== 
 * signature: undefined __stdcall FUN_00415690(short param_1, short param_2)
 * body: 00415690-004156cc
 */

void FUN_00415690(short param_1,short param_2)

{
  FUN_004155e0(param_1,param_2);
  if (-1 < *(short *)(DAT_00512fec + 0x42)) {
    MoveToEx(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x38),(int)*(short *)(DAT_005193e0 + 0x36),
             (LPPOINT)0x0);
  }
  return;
}


