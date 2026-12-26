
/* ==== FUN_100036db @ 100036db ==== 
 * signature: undefined __stdcall FUN_100036db(UINT param_1)
 * body: 100036db-100038a3
 */

void FUN_100036db(UINT param_1)

{
  int in_EAX;
  HWND hWnd;
  BOOL BVar1;
  int *piVar2;
  bool in_ZF;
  int in_stack_00000020;
  
  if (!in_ZF) {
    DAT_10017224 = in_EAX + -1;
  }
  if (*(int *)(in_stack_00000020 + 0x48) == 0) {
    if (*(int *)(in_stack_00000020 + 0x7c) == 0) {
      if (((*(int *)(in_stack_00000020 + 0x3c) == 0) && (*(int *)(in_stack_00000020 + 0x40) == 0))
         && (*(int *)(in_stack_00000020 + 0x44) == 0)) goto LAB_10003858;
      goto LAB_10003712;
    }
LAB_10003719:
    if ((DAT_10017234 == 0) || (DAT_10017230 == 1)) {
      hWnd = (HWND)FUN_10003d90(in_stack_00000020);
      SetFocus(hWnd);
      DestroyWindow(*(HWND *)(in_stack_00000020 + 0x7c));
      while( true ) {
        do {
          BVar1 = PeekMessageA((LPMSG)&stack0x00000000,(HWND)0x0,0,0,1);
        } while (BVar1 == 0);
        if (param_1 == 0x12) break;
        TranslateMessage((MSG *)&stack0x00000000);
        DispatchMessageA((MSG *)&stack0x00000000);
      }
    }
  }
  else {
LAB_10003712:
    if (*(int *)(in_stack_00000020 + 0x7c) != 0) goto LAB_10003719;
  }
  if ((*(int *)(in_stack_00000020 + 0x3c) != 0) && (DAT_1001722c == 0)) {
    _SmackBufferClose_4(*(int *)(in_stack_00000020 + 0x3c));
  }
  if (*(int *)(in_stack_00000020 + 0x40) != 0) {
    _SmackBufferClose_4(*(int *)(in_stack_00000020 + 0x40));
  }
  if (*(int *)(in_stack_00000020 + 0x44) != 0) {
    _SmackBufferClose_4(*(int *)(in_stack_00000020 + 0x44));
  }
  if (*(undefined4 **)(in_stack_00000020 + 0x48) != (undefined4 *)0x0) {
    _SmackClose_4(*(undefined4 **)(in_stack_00000020 + 0x48));
  }
  piVar2 = &DAT_100197a0;
  do {
    if ((*piVar2 != 0) && (*(int *)(*piVar2 + 4) == in_stack_00000020)) {
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar2 = piVar2 + 2;
  } while (piVar2 < &DAT_10019820);
  *(undefined4 *)(in_stack_00000020 + 0x3c) = 0;
  *(undefined4 *)(in_stack_00000020 + 0x40) = 0;
  *(undefined4 *)(in_stack_00000020 + 0x44) = 0;
  *(undefined4 *)(in_stack_00000020 + 0x48) = 0;
  *(undefined4 *)(in_stack_00000020 + 0x7c) = 0;
  *(undefined4 *)(in_stack_00000020 + 0x6c) = 0;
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
  piVar2 = *(int **)(in_stack_00000020 + 0x24);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x30))(piVar2,in_stack_00000020 + 0x34);
  }
  FUN_10003470(*(undefined4 *)(in_stack_00000020 + 8),(int *)(in_stack_00000020 + 0x18));
  FUN_10003510(*(undefined4 *)(in_stack_00000020 + 8),(int *)(in_stack_00000020 + 0x24));
  FUN_10003590(*(undefined4 *)(in_stack_00000020 + 8),(int *)(in_stack_00000020 + 0x2c));
  return;
}


