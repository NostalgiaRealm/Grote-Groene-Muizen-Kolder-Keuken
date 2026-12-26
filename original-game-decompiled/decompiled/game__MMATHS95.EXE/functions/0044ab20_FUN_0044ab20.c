
/* ==== FUN_0044ab20 @ 0044ab20 ==== 
 * signature: undefined __stdcall FUN_0044ab20(int param_1, byte param_2)
 * body: 0044ab20-0044abae
 */

void FUN_0044ab20(int param_1,byte param_2)

{
  HWND hWnd;
  
  if ((param_2 == 0) || (DAT_00518360 != 0)) {
    if (*(byte *)(param_1 + 0x6f) != param_2) {
      *(byte *)(param_1 + 0x6f) = param_2;
      hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
      if (*(char *)(param_1 + 0x6e) != '\0') {
        SendMessageA(hWnd,0x86,(uint)param_2,0);
        SendMessageA(hWnd,0x85,0,0);
        if (((*(ushort *)(param_1 + 0x7e) & 0xfff0) == 0) && (*(short *)(param_1 + 0x6c) != 2)) {
          FUN_0045c820(param_1,(uint)param_2);
        }
        if ((param_2 != 0) && ((*(byte *)(**(int **)(param_1 + 0x82) + 0x15) & 0x80) == 0)) {
          SetFocus(hWnd);
        }
      }
    }
  }
  return;
}


