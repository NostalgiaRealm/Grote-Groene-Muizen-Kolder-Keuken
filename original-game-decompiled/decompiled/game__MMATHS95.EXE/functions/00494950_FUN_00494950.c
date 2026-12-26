
/* ==== FUN_00494950 @ 00494950 ==== 
 * signature: undefined __stdcall FUN_00494950(int param_1, byte * param_2)
 * body: 00494950-004949e9
 */

void FUN_00494950(int param_1,byte *param_2)

{
  HWND hWnd;
  uint uVar1;
  byte local_100 [256];
  
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  uVar1 = FUN_00414b90(param_2 + 1,local_100,(ushort)*param_2);
  local_100[uVar1 & 0xffff] = 0;
  SetWindowTextA(hWnd,(LPCSTR)local_100);
  uVar1 = FUN_0041ee20(*(undefined4 **)(param_1 + 0x86),*param_2 + 1);
  if ((char)uVar1 != '\0') {
    FUN_0044be90(param_2,(byte *)**(undefined4 **)(param_1 + 0x86));
  }
  if (DAT_005187d0 != 0) {
    SendMessageA(DAT_00514408,0x85,0,0);
  }
  return;
}


