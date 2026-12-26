
/* ==== FUN_0044c1a0 @ 0044c1a0 ==== 
 * signature: LRESULT __stdcall FUN_0044c1a0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0044c1a0-0044c298
 */

LRESULT FUN_0044c1a0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  HDC hDC;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (((byte)DAT_00518034 & 1) == 0) {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  }
  else {
    LVar1 = DefFrameProcA(param_1,DAT_0051439c,param_2,param_3,param_4);
  }
  if ((DAT_005187d0 != (HANDLE)0x0) && ((param_2 == 0x85 || (param_2 == 0x86)))) {
    hDC = GetWindowDC(param_1);
    iVar2 = GetSystemMetrics(4);
    iVar3 = GetSystemMetrics(0x21);
    local_c = (iVar2 + -0x10) / 2 + iVar3 + -1;
    iVar2 = GetSystemMetrics(0x20);
    local_10 = GetSystemMetrics(4);
    local_10 = iVar2 * 2 + 4 + local_10;
    local_8 = local_10 + 0x10;
    local_4 = local_c + 0x10;
    FUN_00494d50(hDC,DAT_005187d0,&local_10,0,0,(-(uint)(DAT_005145bc == 3) & 0xffccffc2) + 0x660046
                );
    ReleaseDC(param_1,hDC);
  }
  return LVar1;
}


