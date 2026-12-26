
/* ==== FUN_00441f80 @ 00441f80 ==== 
 * signature: bool __stdcall FUN_00441f80(HWND param_1, int * param_2, undefined2 * param_3)
 * body: 00441f80-00442016
 */

bool FUN_00441f80(HWND param_1,int *param_2,undefined2 *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if ((param_1 == (HWND)0x0) || (DAT_005180f4 == 0)) {
    pvVar1 = (HANDLE)0x0;
  }
  else {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_005180f4);
  }
  if ((((uint)pvVar1 & 1) == 0) && ((DAT_005196ec == 0 || (param_1 != DAT_005196f0)))) {
    iVar2 = 0;
    if (DAT_005196e0 != 0) {
      iVar2 = DAT_005196e4;
      uVar3 = DAT_00512f72;
    }
  }
  else {
    iVar2 = GetWindowLongA(param_1,0x1e);
    if (iVar2 != 0) {
      uVar3 = *(undefined2 *)(**(int **)(iVar2 + 0x82) + 0x14);
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = uVar3;
  }
  return (bool)('\x01' - (iVar2 == 0));
}


