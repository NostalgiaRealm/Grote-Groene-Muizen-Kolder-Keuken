
/* ==== FUN_004caa90 @ 004caa90 ==== 
 * signature: undefined __stdcall FUN_004caa90(short param_1, short * param_2, short * param_3)
 * body: 004caa90-004cab02
 */

void FUN_004caa90(short param_1,short *param_2,short *param_3)

{
  short sVar1;
  
  if (param_1 == 0) {
    *param_2 = 0;
    *param_3 = 0x3fff;
    return;
  }
  if ((0 < param_1) && (param_1 < 0x21)) {
    sVar1 = (param_1 + 0x1f) * 0x200;
    *param_2 = sVar1;
    *param_3 = sVar1 + 0x1ff;
    return;
  }
  if ((0x20 < param_1) && (param_1 < 0x41)) {
    sVar1 = (param_1 + 0x1f) * 0x200;
    *param_2 = sVar1;
    *param_3 = sVar1 + 0x1ff;
  }
  return;
}


