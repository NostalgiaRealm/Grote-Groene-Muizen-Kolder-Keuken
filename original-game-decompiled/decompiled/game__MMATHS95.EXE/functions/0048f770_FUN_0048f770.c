
/* ==== FUN_0048f770 @ 0048f770 ==== 
 * signature: HWND __stdcall FUN_0048f770(int param_1, HWND param_2, HDC param_3, short * param_4)
 * body: 0048f770-0048f906
 */

HWND FUN_0048f770(int param_1,HWND param_2,HDC param_3,short *param_4)

{
  POINT Point;
  tagPOINT local_8;
  
  if (param_1 == 0) {
    DAT_00512f90 = DAT_0050f060;
    DAT_00512f94 = DAT_0050f064;
    if (DAT_005193e8 != (HDC)0x0) {
      FUN_0044cd00(DAT_00512ff0,DAT_005193e8);
    }
    DAT_005180cc = DAT_005194d8;
    DAT_005193e8 = DAT_005194dc;
    DAT_005194d8 = (HWND)0x0;
    DAT_005194dc = (HDC)0x0;
    FUN_00401750(DAT_005194e0);
    if (param_3 != (HDC)0x0) {
      SelectObject(param_3,DAT_005194e4);
      SetTextAlign(param_3,DAT_005194e8);
    }
    DAT_0051943c = DAT_0051943c + -1;
  }
  else {
    DAT_0051943c = DAT_0051943c + 1;
    DAT_005194e8 = SetTextAlign(param_3,0x18);
    DAT_005194e4 = SelectObject(param_3,DAT_00518058);
    if (param_2 == (HWND)0x0) {
      FUN_0047f3b0(param_3,&local_8);
      local_8.x = local_8.x + param_4[1] + 1;
      local_8.y = local_8.y + *param_4 + 1;
      Point.y = local_8.y;
      Point.x = local_8.x;
      param_2 = WindowFromPoint(Point);
    }
    FUN_00401700(&DAT_005194e0);
    DAT_005194dc = DAT_005193e8;
    DAT_005193e8 = param_3;
    DAT_005194d8 = DAT_005180cc;
    DAT_005180cc = param_2;
    FUN_00401750(&DAT_00512f80);
    DAT_0050f060 = DAT_00512f90;
    DAT_0050f064 = DAT_00512f94;
    DAT_00512f90 = *(undefined4 *)param_4;
    DAT_00512f94 = *(undefined4 *)(param_4 + 2);
    FUN_00426f60(DAT_005193e0);
    FUN_0041d1a0();
    SetTextAlign(param_3,0x18);
    FUN_004170c0();
  }
  return param_2;
}


