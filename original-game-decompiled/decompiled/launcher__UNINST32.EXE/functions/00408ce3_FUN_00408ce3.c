
/* ==== FUN_00408ce3 @ 00408ce3 ==== 
 * signature: undefined __cdecl FUN_00408ce3(HWND param_1)
 * body: 00408ce3-00408db5
 */

void __cdecl FUN_00408ce3(HWND param_1)

{
  HANDLE h;
  int iVar1;
  LOGFONTA local_50;
  tagRECT local_14;
  
  GetWindowRect(param_1,&local_14);
  local_14.left = local_14.left + local_14.left / 6;
  local_14.right = local_14.right + local_14.right / 6;
  MoveWindow(param_1,local_14.left,local_14.top,local_14.right - local_14.left,
             local_14.bottom - local_14.top,0);
  if ((DAT_00410e44 != 0) && (DAT_00411194 != (code *)0x0)) {
    (*DAT_00411194)(param_1,0x38);
  }
  if (DAT_004111d4 == (HFONT)0x0) {
    DAT_004111d4 = (HFONT)0x0;
    h = (HANDLE)SendMessageA(param_1,0x31,0,0);
    if (h != (HANDLE)0x0) {
      iVar1 = GetObjectA(h,0x3c,&local_50);
      if (iVar1 != 0) {
        local_50.lfCharSet = DAT_00410e3c;
        local_50.lfWeight = 300;
        DAT_004111d4 = CreateFontIndirectA(&local_50);
      }
    }
  }
  if (DAT_004111d4 != (HFONT)0x0) {
    EnumChildWindows(param_1,FUN_00408db6,(LPARAM)DAT_004111d4);
  }
  return;
}


