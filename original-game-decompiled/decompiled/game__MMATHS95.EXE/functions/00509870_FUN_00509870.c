
/* ==== FUN_00509870 @ 00509870 ==== 
 * signature: undefined __stdcall FUN_00509870(undefined4 param_1, int param_2)
 * body: 00509870-005098aa
 */

void FUN_00509870(undefined4 param_1,int param_2)

{
  HGLOBAL pvVar1;
  
  if (param_2 != 0) {
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_2 + 4));
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_2 + 4));
    pvVar1 = GlobalFree(pvVar1);
    if ((short)pvVar1 == 0) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
  }
  return;
}


