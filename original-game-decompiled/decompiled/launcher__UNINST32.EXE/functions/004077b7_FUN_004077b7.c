
/* ==== FUN_004077b7 @ 004077b7 ==== 
 * signature: undefined __cdecl FUN_004077b7(UINT param_1)
 * body: 004077b7-0040784e
 */

void __cdecl FUN_004077b7(UINT param_1)

{
  int iVar1;
  tagMSG local_20;
  
  if (param_1 == 0) {
    DAT_00411188 = 0;
  }
  else {
    DAT_00411188 = 1;
    SetTimer(DAT_00410e0c,0x206a,param_1,(TIMERPROC)0x0);
  }
  do {
    iVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    while (iVar1 != 0) {
      TranslateMessage(&local_20);
      DispatchMessageA(&local_20);
      iVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    }
  } while (DAT_00411188 != 0);
  if (param_1 != 0) {
    KillTimer(DAT_00410e0c,0x206a);
  }
  return;
}


