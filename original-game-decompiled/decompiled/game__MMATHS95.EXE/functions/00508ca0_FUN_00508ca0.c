
/* ==== FUN_00508ca0 @ 00508ca0 ==== 
 * signature: undefined __stdcall FUN_00508ca0(int param_1)
 * body: 00508ca0-00508d01
 */

void FUN_00508ca0(int param_1)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,*(HWND *)(param_1 + 0x1502),0x69a,0x69c,3);
  while (iVar1 != 0) {
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,*(HWND *)(param_1 + 0x1502),0x69a,0x69c,3);
  }
  return;
}


