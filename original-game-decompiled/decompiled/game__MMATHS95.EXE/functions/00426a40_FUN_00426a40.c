
/* ==== FUN_00426a40 @ 00426a40 ==== 
 * signature: undefined __stdcall FUN_00426a40(HWND param_1, HWND param_2)
 * body: 00426a40-00426a8a
 */

void FUN_00426a40(HWND param_1,HWND param_2)

{
  undefined4 uVar1;
  
  uVar1 = DAT_005193e4;
  if ((param_2 != param_1) && (DAT_00519360 == 0)) {
    DAT_005193e4 = GetDC(param_1);
    FUN_00410870(0);
    ReleaseDC(param_1,DAT_005193e4);
    DAT_005193e4 = (HDC)uVar1;
    FUN_0048a910();
  }
  return;
}


