
/* ==== FUN_0045df90 @ 0045df90 ==== 
 * signature: undefined __stdcall FUN_0045df90(int param_1)
 * body: 0045df90-0045dfe5
 */

void FUN_0045df90(int param_1)

{
  if (DAT_005183b4 != 0) {
    if ((DAT_00518034 & 0x200) == 0) {
      (*DAT_0051438c)(DAT_005183b4);
    }
    DAT_005183b4 = 0;
  }
  if (param_1 != 0) {
    if ((DAT_00518034 & 0x200) == 0) {
      DAT_005183b4 = (*DAT_00514418)(param_1,DAT_00514350);
      return;
    }
    DAT_005183b4 = param_1;
  }
  return;
}


