
/* ==== FUN_00452df0 @ 00452df0 ==== 
 * signature: int __stdcall FUN_00452df0(HWND param_1, HWND param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00452df0-00452e87
 */

int FUN_00452df0(HWND param_1,HWND param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  HWND pHVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int local_4;
  int iVar3;
  
  local_4 = 0;
  *param_4 = 0;
  if ((param_1 != DAT_00514408) && (param_1 != DAT_0051439c)) {
    if ((param_2 == DAT_00514408) || (param_2 == DAT_0051439c)) {
      bVar1 = FUN_00441f80(param_1,&local_4,(undefined2 *)0x0);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    else {
      if ((param_2 == (HWND)0x0) ||
         ((pHVar2 = GetParent(param_2), param_1 = param_2, pHVar2 != DAT_00514408 &&
          (pHVar2 != DAT_0051439c)))) goto LAB_00452e76;
      bVar1 = FUN_00441f80(param_2,&local_4,(undefined2 *)0x0);
      iVar3 = CONCAT31(extraout_var,bVar1);
    }
    if (iVar3 == 0) goto LAB_00452e76;
  }
  *param_4 = 1;
LAB_00452e76:
  *param_3 = param_1;
  return local_4;
}


