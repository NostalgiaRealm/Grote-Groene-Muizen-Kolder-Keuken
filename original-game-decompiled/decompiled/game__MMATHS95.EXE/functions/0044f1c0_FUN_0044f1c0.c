
/* ==== FUN_0044f1c0 @ 0044f1c0 ==== 
 * signature: undefined __stdcall FUN_0044f1c0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0044f1c0-0044f224
 */

void FUN_0044f1c0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if ((DAT_00518310 != 0) &&
     ((((param_2 == 0x100 || (param_2 == 0x101)) || (param_2 == 0x104)) || (param_2 == 0x105)))) {
    FUN_00474c90(0,param_3,param_4);
  }
  FUN_0044ef90(DAT_0051426c,param_1,param_2,param_3,param_4);
  return;
}


