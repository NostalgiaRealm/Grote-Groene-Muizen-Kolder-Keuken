
/* ==== FUN_00474c50 @ 00474c50 ==== 
 * signature: undefined __stdcall FUN_00474c50(int param_1, HWND param_2)
 * body: 00474c50-00474c89
 */

void FUN_00474c50(int param_1,HWND param_2)

{
  HWND pHVar1;
  int iVar2;
  
  iVar2 = GetDlgCtrlID(param_2);
  pHVar1 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  iVar2 = FUN_00474840(param_1,pHVar1,(short)iVar2,1);
  if (iVar2 == 0) {
    FUN_00474840(param_1,pHVar1,0,1);
  }
  return;
}


