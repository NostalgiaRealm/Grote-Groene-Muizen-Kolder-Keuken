
/* ==== FUN_004021ee @ 004021ee ==== 
 * signature: undefined4 __cdecl FUN_004021ee(HINSTANCE param_1)
 * body: 004021ee-00402282
 */

undefined4 __cdecl FUN_004021ee(HINSTANCE param_1)

{
  undefined4 uVar1;
  
  DAT_00411174 = param_1;
  DAT_00410e0c = CreateWindowExA(0,PTR_s_GLBSUninstall_0040f098,&DAT_0040f1a8,0xcd0000,0,0,0x280,
                                 0x1e0,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  if (DAT_00410e0c == (HWND)0x0) {
    uVar1 = 0;
  }
  else {
    if (DAT_004111a0 != (LPCSTR)0x0) {
      SetWindowTextA(DAT_00410e0c,DAT_004111a0);
    }
    if (((DAT_00410e5c == 0) && (DAT_00410e80 == 0)) && (DAT_00410e20 == 0)) {
      ShowWindow(DAT_00410e0c,3);
    }
    UpdateWindow(DAT_00410e0c);
    uVar1 = 1;
  }
  return uVar1;
}


