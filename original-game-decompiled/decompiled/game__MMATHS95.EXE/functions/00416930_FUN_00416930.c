
/* ==== FUN_00416930 @ 00416930 ==== 
 * signature: undefined __stdcall FUN_00416930(short * param_1)
 * body: 00416930-004169f1
 */

void FUN_00416930(short *param_1)

{
  short local_2;
  
  FUN_00416690();
  param_1[1] = (short)*(undefined4 *)(DAT_005193e0 + 0x140);
  param_1[2] = (short)*(undefined4 *)(DAT_005193e0 + 0x150);
  if ((*DAT_005193e0 & 0x40) == 0) {
    *param_1 = (short)*(undefined4 *)(DAT_005193e0 + 0x13c);
    param_1[3] = (short)*(undefined4 *)(DAT_005193e0 + 0x148);
  }
  else {
    *param_1 = (short)*(undefined4 *)(DAT_005193e0 + 0x148) + *(short *)(DAT_005193e0 + 0x13c);
    param_1[3] = 0;
  }
  if ((*(int *)(DAT_005193e0 + 0x12) != 0) || (DAT_00518338 != 0)) {
    FUN_0048e710(param_1 + 2,param_1);
    local_2 = 0;
    FUN_0048e710(&local_2,param_1 + 1);
    local_2 = 0;
    FUN_0048e710(&local_2,param_1 + 3);
  }
  return;
}


