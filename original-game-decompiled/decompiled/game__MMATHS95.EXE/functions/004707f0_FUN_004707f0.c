
/* ==== FUN_004707f0 @ 004707f0 ==== 
 * signature: LRESULT __stdcall FUN_004707f0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 004707f0-00470855
 */

LRESULT FUN_004707f0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT local_40;
  
  switch(param_2) {
  case 0xf:
    BeginPaint(param_1,&local_40);
    EndPaint(param_1,&local_40);
    break;
  default:
    break;
  case 0x14:
  case 0x84:
  case 0x85:
    return 0;
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}


