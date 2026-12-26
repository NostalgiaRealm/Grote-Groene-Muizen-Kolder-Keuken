
/* ==== FUN_00444710 @ 00444710 ==== 
 * signature: undefined __stdcall FUN_00444710(HWND param_1, HWND param_2)
 * body: 00444710-0044477d
 */

void FUN_00444710(HWND param_1,HWND param_2)

{
  bool bVar1;
  HWND pHVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  int local_4;
  
  pHVar2 = GetTopWindow(param_1);
  if (pHVar2 != (HWND)0x0) {
    pHVar3 = GetWindow(pHVar2,0);
    for (pHVar2 = GetWindow(pHVar2,1); pHVar2 != (HWND)0x0; pHVar2 = GetWindow(pHVar2,3)) {
      if ((pHVar2 != param_2) &&
         (bVar1 = FUN_00441f80(pHVar2,&local_4,(undefined2 *)0x0), CONCAT31(extraout_var,bVar1) != 0
         )) {
        FUN_004479a0(local_4);
      }
      if (pHVar3 == pHVar2) {
        return;
      }
    }
  }
  return;
}


