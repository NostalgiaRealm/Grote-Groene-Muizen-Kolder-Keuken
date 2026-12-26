
/* ==== FUN_00416540 @ 00416540 ==== 
 * signature: undefined __stdcall FUN_00416540(HDC param_1, HGDIOBJ param_2)
 * body: 00416540-004165af
 */

void FUN_00416540(HDC param_1,HGDIOBJ param_2)

{
  HGDIOBJ h;
  
  if (param_2 == (HGDIOBJ)0x0) {
    if (param_1 != (HDC)0x0) {
      h = GetStockObject(0xe);
      param_2 = SelectObject(param_1,h);
    }
    if (param_2 == (HGDIOBJ)0x0) {
      return;
    }
  }
  if (((((param_2 != (HGDIOBJ)0x0) && (param_2 != DAT_00518088)) && (param_2 != DAT_00518098)) &&
      ((param_2 != DAT_00518058 && (param_2 != DAT_00518068)))) &&
     ((param_2 != DAT_00518038 && ((DAT_00518048 != param_2 && (param_2 != DAT_00518078)))))) {
    DeleteObject(param_2);
  }
  return;
}


