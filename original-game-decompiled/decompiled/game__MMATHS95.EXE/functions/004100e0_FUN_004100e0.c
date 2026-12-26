
/* ==== FUN_004100e0 @ 004100e0 ==== 
 * signature: HGDIOBJ __stdcall FUN_004100e0(HDC param_1, HGDIOBJ param_2)
 * body: 004100e0-0041011a
 */

HGDIOBJ FUN_004100e0(HDC param_1,HGDIOBJ param_2)

{
  HGDIOBJ pvVar1;
  
  if (param_2 == (HGDIOBJ)0x0) {
    return (HGDIOBJ)0x0;
  }
  if ((param_1 == DAT_005193c4) && (DAT_005145bc == 3)) {
    SelectObject(param_1,param_2);
    return (HGDIOBJ)0x0;
  }
  pvVar1 = SelectObject(param_1,param_2);
  return pvVar1;
}


