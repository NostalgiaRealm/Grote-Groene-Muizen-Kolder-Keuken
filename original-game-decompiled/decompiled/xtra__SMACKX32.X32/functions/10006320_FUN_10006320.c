
/* ==== FUN_10006320 @ 10006320 ==== 
 * signature: undefined4 __cdecl FUN_10006320(int param_1)
 * body: 10006320-10006473
 */

undefined4 __cdecl FUN_10006320(int param_1)

{
  int iVar1;
  HWND hWnd;
  BOOL BVar2;
  int *piVar3;
  tagMSG local_1c;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x7c) != 0) && ((DAT_10017234 == 0 || (DAT_10017230 == 1)))) {
    hWnd = (HWND)FUN_10004d70(param_1);
    SetFocus(hWnd);
    DestroyWindow(*(HWND *)(iVar1 + 0x7c));
    while( true ) {
      do {
        BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
      } while (BVar2 == 0);
      if (local_1c.message == 0x12) break;
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
  }
  if ((*(int *)(iVar1 + 0x3c) != 0) && (DAT_1001722c == 0)) {
    _SmackBufferClose_4(*(int *)(iVar1 + 0x3c));
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    _SmackBufferClose_4(*(int *)(iVar1 + 0x40));
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    _SmackBufferClose_4(*(int *)(iVar1 + 0x44));
  }
  if (*(undefined4 **)(iVar1 + 0x48) != (undefined4 *)0x0) {
    _SmackClose_4(*(undefined4 **)(iVar1 + 0x48));
  }
  piVar3 = &DAT_100197a0;
  do {
    if (*piVar3 == param_1) {
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    piVar3 = piVar3 + 2;
  } while (piVar3 < &DAT_10019820);
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  if (DAT_1001723c == 0) {
    if (((DAT_10017238 != 0) && (DAT_1001722c != 0)) && (DAT_10017230 == 1)) {
      _SmackBufferClose_4(DAT_1001722c);
      DAT_10017230 = DAT_10017230 + -1;
    }
  }
  else {
    _SmackSetSystemRes_4(0);
    DAT_1001723c = 0;
  }
  if (DAT_10017230 == 0) {
    DAT_1001722c = 0;
    DAT_10017234 = 0;
  }
  DAT_10017238 = 0;
  return 0;
}


