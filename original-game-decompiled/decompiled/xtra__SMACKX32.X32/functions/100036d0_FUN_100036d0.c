
/* ==== FUN_100036d0 @ 100036d0 ==== 
 * signature: undefined __stdcall FUN_100036d0(int param_1)
 * body: 100036d0-100036da
 */

void FUN_100036d0(int param_1)

{
  HWND hWnd;
  BOOL BVar1;
  int *piVar2;
  tagMSG tStack_1c;
  
  if (DAT_10017224 != 0) {
    DAT_10017224 = DAT_10017224 + -1;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      if (((*(int *)(param_1 + 0x3c) == 0) && (*(int *)(param_1 + 0x40) == 0)) &&
         (*(int *)(param_1 + 0x44) == 0)) goto LAB_10003858;
      goto LAB_10003712;
    }
LAB_10003719:
    if ((DAT_10017234 == 0) || (DAT_10017230 == 1)) {
      hWnd = (HWND)FUN_10003d90(param_1);
      SetFocus(hWnd);
      DestroyWindow(*(HWND *)(param_1 + 0x7c));
      while( true ) {
        do {
          BVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,1);
        } while (BVar1 == 0);
        if (tStack_1c.message == 0x12) break;
        TranslateMessage(&tStack_1c);
        DispatchMessageA(&tStack_1c);
      }
    }
  }
  else {
LAB_10003712:
    if (*(int *)(param_1 + 0x7c) != 0) goto LAB_10003719;
  }
  if ((*(int *)(param_1 + 0x3c) != 0) && (DAT_1001722c == 0)) {
    _SmackBufferClose_4(*(int *)(param_1 + 0x3c));
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    _SmackBufferClose_4(*(int *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    _SmackBufferClose_4(*(int *)(param_1 + 0x44));
  }
  if (*(undefined4 **)(param_1 + 0x48) != (undefined4 *)0x0) {
    _SmackClose_4(*(undefined4 **)(param_1 + 0x48));
  }
  piVar2 = &DAT_100197a0;
  do {
    if ((*piVar2 != 0) && (*(int *)(*piVar2 + 4) == param_1)) {
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar2 = piVar2 + 2;
  } while (piVar2 < &DAT_10019820);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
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
LAB_10003858:
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x30))(piVar2,param_1 + 0x34);
  }
  FUN_10003470(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x18));
  FUN_10003510(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x24));
  FUN_10003590(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x2c));
  return;
}


