
/* ==== FUN_0040ad50 @ 0040ad50 ==== 
 * signature: undefined __stdcall FUN_0040ad50(char param_1, undefined4 param_2, undefined4 param_3, short param_4)
 * body: 0040ad50-0040ada6
 */

void FUN_0040ad50(char param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  DAT_00518708._0_1_ = param_1;
  if (param_1 == '\0') {
    DAT_005186f4 = 0x7fff;
    DAT_005186f0 = 0;
    DAT_005186ec = 0;
    return;
  }
  DAT_005186f0 = param_2;
  DAT_005186ec = param_3;
  if (param_4 != 0) {
    DAT_005186f4 = param_4;
    return;
  }
  DAT_005186f4 = 0x7fff;
  return;
}


