
/* ==== _SmackBufferFocused@4 @ 10002350 ==== 
 * signature: uint __stdcall _SmackBufferFocused@4(int param_1)
 * body: 10002350-10002393
 */

uint _SmackBufferFocused_4(int param_1)

{
  uint in_EAX;
  HWND pHVar1;
  
                    /* 0x2350  12  _SmackBufferFocused@4 */
  if (param_1 == 0) {
    return in_EAX & 0xffff0000;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return (uint)(*(int *)(param_1 + 0x460) != 0);
  }
  pHVar1 = GetFocus();
  return (uint)(pHVar1 == *(HWND *)(param_1 + 0x464));
}


