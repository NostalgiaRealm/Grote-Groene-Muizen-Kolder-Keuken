
/* ==== FUN_004bfdf0 @ 004bfdf0 ==== 
 * signature: INT_PTR __stdcall FUN_004bfdf0(HINSTANCE param_1, LPCSTR param_2, DLGPROC param_3)
 * body: 004bfdf0-004bfe2a
 */

INT_PTR FUN_004bfdf0(HINSTANCE param_1,LPCSTR param_2,DLGPROC param_3)

{
  INT_PTR IVar1;
  
  FUN_004651c0();
  FUN_004d1a80();
  IVar1 = DialogBoxParamA(param_1,param_2,DAT_00514408,param_3,0);
  FUN_004d1a90();
  FUN_004651c0();
  return IVar1;
}


