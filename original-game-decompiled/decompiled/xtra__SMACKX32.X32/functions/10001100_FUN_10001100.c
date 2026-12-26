
/* ==== FUN_10001100 @ 10001100 ==== 
 * signature: LRESULT __stdcall FUN_10001100(HWND param_1, UINT param_2, ushort param_3, LPARAM param_4)
 * body: 10001100-1000115f
 */

LRESULT FUN_10001100(HWND param_1,UINT param_2,ushort param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if ((param_2 == 0x112) && ((param_3 & 0xfff0) == 0xf120)) {
    SetFocus(*(HWND *)(DAT_10019820 + 0x470));
    return 0;
  }
  LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10019820 + 0x468),param_1,param_2,(uint)param_3,param_4);
  return LVar1;
}


