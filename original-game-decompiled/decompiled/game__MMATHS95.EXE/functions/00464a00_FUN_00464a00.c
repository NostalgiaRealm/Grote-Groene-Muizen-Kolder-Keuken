
/* ==== FUN_00464a00 @ 00464a00 ==== 
 * signature: undefined __stdcall FUN_00464a00(HDC param_1, short param_2, short param_3, short param_4, short param_5)
 * body: 00464a00-00464a5f
 */

void FUN_00464a00(HDC param_1,short param_2,short param_3,short param_4,short param_5)

{
  int y;
  int x;
  
  y = (int)param_3;
  x = (int)param_2;
  MoveToEx(param_1,x,y,(LPPOINT)0x0);
  LineTo(param_1,x,(int)param_5);
  LineTo(param_1,(int)param_4,(int)param_5);
  LineTo(param_1,(int)param_4,y);
  LineTo(param_1,x,y);
  return;
}


