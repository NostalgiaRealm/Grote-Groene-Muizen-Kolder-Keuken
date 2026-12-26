
/* ==== FUN_00474d70 @ 00474d70 ==== 
 * signature: LRESULT __stdcall FUN_00474d70(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 00474d70-00474daf
 */

LRESULT FUN_00474d70(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  int iVar1;
  LRESULT LVar2;
  
  iVar1 = FUN_00452e90(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  LVar2 = FUN_0044ef90(DAT_00514268,param_1,param_2,param_3,param_4);
  return LVar2;
}


