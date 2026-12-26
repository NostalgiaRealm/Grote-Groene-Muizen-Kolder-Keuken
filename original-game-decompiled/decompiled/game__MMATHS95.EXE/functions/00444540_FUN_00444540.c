
/* ==== FUN_00444540 @ 00444540 ==== 
 * signature: uint __stdcall FUN_00444540(HWND param_1)
 * body: 00444540-004445bb
 */

uint FUN_00444540(HWND param_1)

{
  HANDLE pvVar1;
  LONG LVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((param_1 == (HWND)0x0) || (DAT_005180f4 == 0)) {
    pvVar1 = (HANDLE)0x0;
  }
  else {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_005180f4);
  }
  if ((((uint)pvVar1 & 1) == 0) && ((DAT_005196ec == 0 || (DAT_005196f0 != param_1)))) {
    if (DAT_005196e0 != 0) {
      return DAT_005196e8;
    }
  }
  else {
    LVar2 = GetWindowLongA(param_1,0x1e);
    uVar3 = (uint)((*(ushort *)(**(int **)(LVar2 + 0x82) + 0x16) & 0x10) >> 4);
  }
  return uVar3;
}


