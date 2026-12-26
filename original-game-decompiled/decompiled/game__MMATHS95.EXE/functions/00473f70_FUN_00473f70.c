
/* ==== FUN_00473f70 @ 00473f70 ==== 
 * signature: undefined4 __stdcall FUN_00473f70(HWND param_1)
 * body: 00473f70-00473fa1
 */

undefined4 FUN_00473f70(HWND param_1)

{
  undefined4 local_c;
  CHAR local_8 [8];
  
  GetWindowTextA(param_1,local_8,6);
  FUN_00471dd0(0,0,(int)&local_c,(int)local_8);
  return local_c;
}


