
/* ==== FUN_00474a10 @ 00474a10 ==== 
 * signature: undefined2 __stdcall FUN_00474a10(HWND param_1)
 * body: 00474a10-00474a53
 */

undefined2 FUN_00474a10(HWND param_1)

{
  HWND pHVar1;
  int iVar2;
  undefined2 uVar3;
  HWND hWnd;
  
  uVar3 = 0;
  pHVar1 = GetFocus();
  if ((pHVar1 != (HWND)0x0) && (param_1 != (HWND)0x0)) {
    do {
      hWnd = pHVar1;
      pHVar1 = GetParent(hWnd);
      if (pHVar1 == (HWND)0x0) {
        return 0;
      }
    } while (pHVar1 != param_1);
    iVar2 = GetDlgCtrlID(hWnd);
    uVar3 = (short)iVar2;
  }
  return uVar3;
}


