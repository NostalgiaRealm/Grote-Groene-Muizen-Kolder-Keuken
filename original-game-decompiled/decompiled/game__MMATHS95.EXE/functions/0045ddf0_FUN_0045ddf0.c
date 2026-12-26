
/* ==== FUN_0045ddf0 @ 0045ddf0 ==== 
 * signature: undefined __stdcall FUN_0045ddf0(int param_1)
 * body: 0045ddf0-0045de45
 */

void FUN_0045ddf0(int param_1)

{
  if (DAT_0050e8a8 != 0) {
    if ((DAT_00518034 & 0x200) == 0) {
      (*DAT_0051438c)(DAT_0050e8a8);
    }
    DAT_0050e8a8 = 0;
  }
  if (param_1 != 0) {
    if ((DAT_00518034 & 0x200) == 0) {
      DAT_0050e8a8 = (*DAT_00514418)(param_1,DAT_00514350);
      return;
    }
    DAT_0050e8a8 = param_1;
  }
  return;
}


