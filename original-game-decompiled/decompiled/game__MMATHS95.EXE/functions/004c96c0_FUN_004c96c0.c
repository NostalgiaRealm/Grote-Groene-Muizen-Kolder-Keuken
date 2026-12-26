
/* ==== FUN_004c96c0 @ 004c96c0 ==== 
 * signature: undefined __stdcall FUN_004c96c0(HWND param_1, int * param_2)
 * body: 004c96c0-004c9771
 */

void FUN_004c96c0(HWND param_1,int *param_2)

{
  BOOL BVar1;
  tagWNDCLASSA local_28;
  
  BVar1 = GetClassInfoA(DAT_00514350,s_Dir_Qtw_Class_0051a728,&local_28);
  if (BVar1 == 0) {
    local_28.style = 0;
    local_28.cbClsExtra = 0;
    local_28.hInstance = DAT_00514350;
    local_28.hIcon = (HICON)0x0;
    local_28.lpfnWndProc = FUN_004c9c20;
    local_28.cbWndExtra = 4;
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszClassName = s_Dir_Qtw_Class_0051a728;
    local_28.lpszMenuName = (LPCSTR)0x0;
    RegisterClassA(&local_28);
  }
  CreateWindowExA(0,s_Dir_Qtw_Class_0051a728,(LPCSTR)0x0,0x46000000,*param_2,param_2[1],
                  param_2[2] - *param_2,param_2[3] - param_2[1],param_1,(HMENU)0x0,DAT_00514350,
                  (LPVOID)0x0);
  return;
}


