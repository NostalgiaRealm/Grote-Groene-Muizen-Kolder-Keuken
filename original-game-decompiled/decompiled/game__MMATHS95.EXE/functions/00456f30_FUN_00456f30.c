
/* ==== FUN_00456f30 @ 00456f30 ==== 
 * signature: undefined4 __stdcall FUN_00456f30(HWND param_1, int param_2, short param_3, HWND param_4)
 * body: 00456f30-004571c8
 */

undefined4 FUN_00456f30(HWND param_1,int param_2,short param_3,HWND param_4)

{
  bool bVar1;
  HWND hWnd;
  HWND pHVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  HWND local_10;
  int local_c;
  HWND local_8;
  undefined4 local_4;
  
  uVar5 = 0;
  uVar6 = 0;
  local_8 = (HWND)0x0;
  hWnd = GetParent(param_1);
  if (param_2 != 0x21) {
    if (param_2 == 6) {
      bVar1 = param_3 != 0;
    }
    else {
      if (param_2 != 0x222) {
        if ((param_2 == 0x22) && (((byte)DAT_00518034 & 1) != 0)) {
          uVar6 = 1;
          local_8 = param_1;
        }
        goto LAB_0045715f;
      }
      bVar1 = param_4 == param_1;
    }
    uVar6 = (uint)bVar1;
    if (DAT_00514408 == param_1) {
      local_c = FUN_00404b50();
      if ((local_c != 0) &&
         (local_8 = *(HWND *)(**(int **)(local_c + 0x82) + 0x10), param_4 == local_8)) {
        local_8 = (HWND)0x0;
      }
    }
    else if ((DAT_005196ec == 0) || (DAT_005196f0 != param_1)) {
      local_8 = param_1;
    }
    goto LAB_0045715f;
  }
  if (((DAT_005182b4 != '\0') && (DAT_005182c0 != 0)) &&
     (pHVar2 = (HWND)FUN_0042b1b0(DAT_005182c0), pHVar2 != param_1)) {
    return 3;
  }
  if ((((hWnd == DAT_00514408) || (hWnd == DAT_0051439c)) &&
      (((short)param_4 != 1 && (((short)param_4 != 7 && ((short)param_4 != 6)))))) &&
     (uVar3 = GetWindowLongA(param_1,-0x10), (uVar3 & 0x40000000) != 0)) {
    local_10 = GetTopWindow(hWnd);
    local_c = FUN_00452df0(local_10,hWnd,&local_10,&local_4);
    if (local_10 == (HWND)0x0) {
LAB_00457049:
      local_10 = GetTopWindow(hWnd);
    }
    else {
      do {
        if ((local_c == 0) || (*(char *)(local_c + 0x6f) != '\0')) break;
        local_10 = GetWindow(local_10,2);
        if (local_10 != (HWND)0x0) {
          local_c = FUN_00452df0(local_10,hWnd,&local_10,&local_4);
        }
      } while (local_10 != (HWND)0x0);
      if (local_10 == (HWND)0x0) goto LAB_00457049;
    }
    if (local_10 != param_1) {
      local_c = FUN_00452df0(local_10,hWnd,&local_10,&local_4);
      bVar1 = FUN_00441f80(param_1,&DAT_005196d4,(undefined2 *)0x0);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        DAT_005196d8 = local_c;
        FUN_00476370(4);
        FUN_0044aac0(local_c,DAT_005196d4,1);
        uVar5 = DAT_00510c10;
        DAT_00510c10 = 1;
        FUN_00494260(DAT_005196d4);
        DAT_00510c10 = uVar5;
      }
    }
  }
  uVar5 = 1;
LAB_0045715f:
  if (local_8 != (HWND)0x0) {
    bVar1 = FUN_00441f80(local_8,&local_c,(undefined2 *)0x0);
    if ((CONCAT31(extraout_var_00,bVar1) != 0) &&
       (((*(byte *)(local_c + 0x6f) != uVar6 || (iVar4 = FUN_00404b50(), iVar4 != local_c)) &&
        (FUN_0044a640(local_c,uVar6), *(int *)(local_c + 0x82) != 0)))) {
      FUN_0044ab20(local_c,(byte)uVar6);
    }
    if (uVar6 != 0) {
      FUN_004447a0(2);
    }
  }
  return uVar5;
}


