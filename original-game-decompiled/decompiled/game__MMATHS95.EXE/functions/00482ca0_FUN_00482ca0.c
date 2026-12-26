
/* ==== FUN_00482ca0 @ 00482ca0 ==== 
 * signature: bool __stdcall FUN_00482ca0(undefined4 param_1, short param_2)
 * body: 00482ca0-00482d9f
 */

bool FUN_00482ca0(undefined4 param_1,short param_2)

{
  char cVar1;
  BOOL BVar2;
  tagMSG local_11c;
  CHAR local_100 [256];
  
  if (param_2 == -4) {
    LoadStringA(DAT_00514350,0x408,local_100,0x100);
    MessageBoxA(DAT_00514408,local_100,(LPCSTR)0x0,0x30);
    DAT_0050ed60 = 1;
    cVar1 = '\0';
  }
  else if (DAT_00513990 == (HWND)0x0) {
    if (DAT_00518884 == (code *)0x0) {
      cVar1 = '\x01';
    }
    else {
      (*DAT_00518884)();
      cVar1 = '\x01' - (*DAT_00514574 == 0x80);
    }
  }
  else {
    while ((DAT_0050ed58 == 0 && (BVar2 = PeekMessageA(&local_11c,(HWND)0x0,0,0,1), BVar2 != 0))) {
      BVar2 = IsDialogMessageA(DAT_00513990,&local_11c);
      if (BVar2 == 0) {
        TranslateMessage(&local_11c);
        DispatchMessageA(&local_11c);
      }
    }
    cVar1 = DAT_0050ed58 == 0;
  }
  return (bool)cVar1;
}


