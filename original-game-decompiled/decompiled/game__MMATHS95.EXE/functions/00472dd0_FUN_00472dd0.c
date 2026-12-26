
/* ==== FUN_00472dd0 @ 00472dd0 ==== 
 * signature: undefined __stdcall FUN_00472dd0(int * param_1, int param_2)
 * body: 00472dd0-00472e60
 */

void FUN_00472dd0(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if (DAT_00518280 != 0) {
      FUN_00472d90();
    }
    DAT_00518284 = 0;
    DAT_00518280 = 0;
    if (param_2 == -1) {
      param_2 = *(int *)(*param_1 + 0x20);
    }
    if (param_2 == 0) {
      DAT_00518284 = 0;
      return;
    }
    if (param_2 == -1) {
      DAT_00518284 = 1;
      DAT_00518280 = *(undefined4 *)(*param_1 + 0x18);
      return;
    }
    if ((param_2 != 0) && ((DAT_00518034._1_1_ & 2) == 0)) {
      param_2 = (*DAT_00514418)(param_2,DAT_00514350);
    }
    DAT_00518284 = 2;
    DAT_00518280 = param_2;
  }
  return;
}


