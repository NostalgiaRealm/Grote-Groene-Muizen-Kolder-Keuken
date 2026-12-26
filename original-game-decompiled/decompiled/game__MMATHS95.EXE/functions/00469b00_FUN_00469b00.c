
/* ==== FUN_00469b00 @ 00469b00 ==== 
 * signature: undefined4 __stdcall FUN_00469b00(HINSTANCE param_1, uint param_2)
 * body: 00469b00-00469ca1
 */

undefined4 FUN_00469b00(HINSTANCE param_1,uint param_2)

{
  ATOM AVar1;
  BOOL BVar2;
  int iVar3;
  short sVar4;
  WNDCLASSA local_28;
  
  sVar4 = 0x100;
  FUN_0045c800(param_1);
  do {
    BVar2 = SetMessageQueue((int)sVar4);
    if (BVar2 != 0) goto LAB_00469b4f;
    sVar4 = sVar4 + -0x10;
  } while (8 < sVar4);
  BVar2 = SetMessageQueue(8);
  if (BVar2 == 0) {
    return 0;
  }
LAB_00469b4f:
  iVar3 = FUN_00470070();
  if (iVar3 == 0) {
    return 0;
  }
  local_28.style = 0;
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hInstance = param_1;
  local_28.lpfnWndProc = FUN_00425500;
  local_28.hIcon = LoadIconA(param_1,(LPCSTR)0x1af4);
  local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_28.lpszMenuName = (LPCSTR)0x0;
  local_28.hbrBackground = (HBRUSH)0x6;
  local_28.lpszClassName = s_ASIMainWndClass_00518174;
  RegisterClassA(&local_28);
  local_28.hIcon = (HICON)0x0;
  local_28.style = param_2 | 0x20;
  local_28.lpszMenuName = (LPCSTR)0x0;
  local_28.lpfnWndProc = FUN_00445f60;
  local_28.cbWndExtra = 0x28;
  local_28.lpszClassName = s_ASISubWndClass_00518164;
  RegisterClassA(&local_28);
  local_28.lpfnWndProc = FUN_004d19c0;
  local_28.lpszClassName = s_MMDialogWndClass_0051a830;
  RegisterClassA(&local_28);
  if (((byte)DAT_0051a898 & 1) != 0) {
    local_28.lpfnWndProc = FUN_004d19a0;
    local_28.hIcon = LoadIconA(param_1,(LPCSTR)0x1af5);
    local_28.lpszClassName = s_ASISubMDIWndClass_00518150;
    AVar1 = RegisterClassA(&local_28);
    if (AVar1 == 0) {
      return 0;
    }
  }
  FUN_004110d0(1,5,0);
  FUN_004110d0(1,0xc,5);
  FUN_004110d0(1,0x13,1);
  FUN_004110d0(1,0x14,1);
  FUN_004110d0(1,0x18,0);
  FUN_004110d0(1,0x1e,1);
  DAT_00510c10 = 0;
  return 1;
}


