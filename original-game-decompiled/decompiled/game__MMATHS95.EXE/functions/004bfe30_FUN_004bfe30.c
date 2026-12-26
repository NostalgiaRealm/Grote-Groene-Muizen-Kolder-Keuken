
/* ==== FUN_004bfe30 @ 004bfe30 ==== 
 * signature: INT_PTR __stdcall FUN_004bfe30(HINSTANCE param_1, LPCSTR param_2, DLGPROC param_3, LPARAM param_4)
 * body: 004bfe30-004bfe6d
 */

INT_PTR FUN_004bfe30(HINSTANCE param_1,LPCSTR param_2,DLGPROC param_3,LPARAM param_4)

{
  INT_PTR IVar1;
  
  FUN_004651c0();
  FUN_004d1a80();
  IVar1 = DialogBoxParamA(param_1,param_2,DAT_00514408,param_3,param_4);
  FUN_004d1a90();
  FUN_004651c0();
  return IVar1;
}


