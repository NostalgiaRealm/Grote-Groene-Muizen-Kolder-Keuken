
/* ==== FUN_00474c97 @ 00474c97 ==== 
 * signature: undefined FUN_00474c97(void)
 * body: 00474c97-00474cbe
 */

LRESULT FUN_00474c97(int param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    return 1;
  }
  LVar1 = CallNextHookEx(DAT_00514270,param_1,param_2,param_3);
  return LVar1;
}


