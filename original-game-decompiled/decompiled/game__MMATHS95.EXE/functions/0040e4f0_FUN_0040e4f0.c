
/* ==== FUN_0040e4f0 @ 0040e4f0 ==== 
 * signature: undefined4 __stdcall FUN_0040e4f0(void)
 * body: 0040e4f0-0040e5d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040e4f0(void)

{
  ushort uVar1;
  int iVar2;
  uint wRemoveMsg;
  tagMSG local_1c;
  
  wRemoveMsg = 1;
  _DAT_0051b7b8 = 1;
  iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  while (iVar2 != 0) {
    wRemoveMsg = wRemoveMsg | 2;
    if (local_1c.message != 0x200) {
      if ((((local_1c.message < 0x200) || (0x209 < local_1c.message)) &&
          ((local_1c.message < 0x100 || (0x108 < local_1c.message)))) &&
         ((local_1c.message != 0x12 && (local_1c.message != 0x111)))) {
        TranslateMessage(&local_1c);
        DispatchMessageA(&local_1c);
      }
      else {
        FUN_004f27e0(&local_1c.hwnd);
      }
    }
    iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,wRemoveMsg);
  }
  _DAT_0051b7b8 = 0;
  uVar1 = GetAsyncKeyState(0x1b);
  if (((uVar1 & 0x8000) == 0) &&
     ((uVar1 = GetAsyncKeyState(0x11), (uVar1 & 0x8000) == 0 ||
      (uVar1 = GetAsyncKeyState(0xbe), (uVar1 & 0x8000) == 0)))) {
    return 0;
  }
  return 1;
}


