
/* ==== FUN_005001b5 @ 005001b5 ==== 
 * signature: undefined __cdecl FUN_005001b5(int param_1)
 * body: 005001b5-005001e6
 */

void __cdecl FUN_005001b5(int param_1)

{
  LPCSTR lpText;
  
  lpText = (LPCSTR)FUN_00503d66(param_1);
  if (lpText != (LPCSTR)0x0) {
    MessageBoxA((HWND)0x0,lpText,s_runtime_error_0051c4f8,0x10000);
  }
  (*(code *)PTR_FUN_0051c4f4)(0xff);
  return;
}


