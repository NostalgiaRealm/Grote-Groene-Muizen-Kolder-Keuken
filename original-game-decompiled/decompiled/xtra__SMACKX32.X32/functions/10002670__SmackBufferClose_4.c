
/* ==== _SmackBufferClose@4 @ 10002670 ==== 
 * signature: undefined __stdcall _SmackBufferClose@4(int param_1)
 * body: 10002670-1000273e
 */

void _SmackBufferClose_4(int param_1)

{
  int iVar1;
  
                    /* 0x2670  10  _SmackBufferClose@4 */
  if (param_1 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
    iVar1 = *(int *)(param_1 + 0x448);
    break;
  case 2:
    iVar1 = *(int *)(param_1 + 0x448);
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 0x44c);
    break;
  case 4:
    radfree(*(int *)(param_1 + 0x448));
    goto switchD_1000268b_default;
  case 5:
    if (*(int *)(param_1 + 0x450) != 0) {
      SelectObject(*(HDC *)(param_1 + 0x45c),*(HGDIOBJ *)(param_1 + 0x454));
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x450));
      if (*(HDC *)(param_1 + 0x45c) != (HDC)0x0) {
        DeleteDC(*(HDC *)(param_1 + 0x45c));
      }
    }
  default:
    goto switchD_1000268b_default;
  }
  radfree(iVar1);
  if (*(HWND *)(param_1 + 0x470) != (HWND)0x0) {
    ShowWindow(*(HWND *)(param_1 + 0x470),0);
    SendMessageA(*(HWND *)(param_1 + 0x470),0x402,0,0);
  }
switchD_1000268b_default:
  if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
  }
  radfree(param_1);
  return;
}


