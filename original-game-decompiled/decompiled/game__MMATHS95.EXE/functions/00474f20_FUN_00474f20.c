
/* ==== FUN_00474f20 @ 00474f20 ==== 
 * signature: undefined4 __stdcall FUN_00474f20(HWND param_1)
 * body: 00474f20-00474f70
 */

undefined4 FUN_00474f20(HWND param_1)

{
  int *piVar1;
  HWND pHVar2;
  int iVar3;
  int local_4;
  
  pHVar2 = GetParent(param_1);
  iVar3 = FUN_0044c590(pHVar2,&local_4);
  if (iVar3 != 0) {
    for (piVar1 = *(int **)(local_4 + 0x8c); piVar1 != (int *)0x0; piVar1 = *(int **)*piVar1) {
      if ((HWND)((undefined4 *)*piVar1)[0x49] == param_1) {
        return *(undefined4 *)(*piVar1 + 0x24);
      }
    }
  }
  return 0;
}


