
/* ==== FUN_0043c240 @ 0043c240 ==== 
 * signature: undefined __stdcall FUN_0043c240(short * param_1, char param_2)
 * body: 0043c240-0043c290
 */

void FUN_0043c240(short *param_1,char param_2)

{
  if (param_2 == '\0') {
    FUN_004f38d0(*(uint **)(DAT_005125f0 + 0x8a),(int)param_1[1] | (int)*param_1 << 0x10);
  }
  else {
    FUN_00438790(*(uint **)(DAT_005125f0 + 0x8a),(int)param_1[1] | (int)*param_1 << 0x10);
  }
  FUN_00438540(*(undefined4 *)param_1);
  return;
}


