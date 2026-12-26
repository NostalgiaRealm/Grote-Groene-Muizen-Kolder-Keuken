
/* ==== FUN_00474c90 @ 00474c90 ==== 
 * signature: LRESULT __stdcall FUN_00474c90(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 00474c90-00474c90
 */

LRESULT FUN_00474c90(int param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if (DAT_00518310 != 0) {
    return 1;
  }
  LVar1 = CallNextHookEx(DAT_00514270,param_1,param_2,param_3);
  return LVar1;
}


