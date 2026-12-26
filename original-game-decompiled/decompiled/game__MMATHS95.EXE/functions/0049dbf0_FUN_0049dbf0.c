
/* ==== FUN_0049dbf0 @ 0049dbf0 ==== 
 * signature: HWND __stdcall FUN_0049dbf0(short param_1, HWND param_2, int * param_3)
 * body: 0049dbf0-0049dcfe
 */

HWND FUN_0049dbf0(short param_1,HWND param_2,int *param_3)

{
  BOOL BVar1;
  HWND hWnd;
  uint uVar2;
  undefined4 local_38;
  HWND local_34;
  undefined4 local_30;
  undefined4 local_2c;
  tagWNDCLASSA local_28;
  
  BVar1 = GetClassInfoA(DAT_00514350,s_Dir_Dgv_Class_005198d0,&local_28);
  if (BVar1 == 0) {
    local_28.style = 0;
    local_28.cbClsExtra = 0;
    local_28.hInstance = DAT_00514350;
    local_28.hIcon = (HICON)0x0;
    local_28.lpfnWndProc = FUN_0049ea90;
    local_28.cbWndExtra = 4;
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszClassName = s_Dir_Dgv_Class_005198d0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    RegisterClassA(&local_28);
  }
  hWnd = CreateWindowExA(0,s_Dir_Dgv_Class_005198d0,(LPCSTR)0x0,0x44000000,*param_3,param_3[1],
                         param_3[2] - *param_3,param_3[3] - param_3[1],param_2,(HMENU)0x0,
                         DAT_00514350,(LPVOID)0x0);
  if (hWnd != (HWND)0x0) {
    MoveWindow(hWnd,*param_3,param_3[1],param_3[2] - *param_3,param_3[3] - param_3[1],1);
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    local_34 = hWnd;
    uVar2 = FUN_0049ea30(param_1,0x841,0x10002,(DWORD_PTR)&local_38);
    if (uVar2 != 0) {
      DestroyWindow(hWnd);
      hWnd = (HWND)0x0;
    }
  }
  return hWnd;
}


