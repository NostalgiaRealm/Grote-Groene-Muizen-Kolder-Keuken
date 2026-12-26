
/* ==== FUN_00474ef0 @ 00474ef0 ==== 
 * signature: undefined FUN_00474ef0(void)
 * body: 00474ef0-00474f1f
 */

void FUN_00474ef0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if (param_2 != 0x14) {
    FUN_0044ef90(DAT_00514260,param_1,param_2,param_3,param_4);
    return;
  }
  CallWindowProcA(DAT_00514260,param_1,0x14,param_3,param_4);
  return;
}


