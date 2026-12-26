
/* ==== FUN_0044ef90 @ 0044ef90 ==== 
 * signature: LRESULT __stdcall FUN_0044ef90(WNDPROC param_1, HWND param_2, UINT param_3, WPARAM param_4, LPARAM param_5)
 * body: 0044ef90-0044f141
 */

LRESULT FUN_0044ef90(WNDPROC param_1,HWND param_2,UINT param_3,WPARAM param_4,LPARAM param_5)

{
  bool bVar1;
  bool bVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined *local_48;
  undefined *local_44;
  tagPAINTSTRUCT local_40;
  
  if ((DAT_00519710 != 0) && (DAT_0051a9a4 == 0)) {
    if (param_3 == 0x14) {
      return 1;
    }
    if (param_3 == 0xf) {
      BeginPaint(param_2,&local_40);
      EndPaint(param_2,&local_40);
      return 0;
    }
  }
  bVar1 = false;
  puVar5 = (uint *)0x0;
  pHVar3 = GetParent(param_2);
  if ((pHVar3 != (HWND)0x0) &&
     (bVar2 = FUN_00441f80(pHVar3,(int *)&local_48,(undefined2 *)0x0),
     CONCAT31(extraout_var,bVar2) != 0)) {
    if (param_3 == 0x85) {
      puVar5 = (uint *)FUN_0044eea0(param_2);
      if (puVar5 != (uint *)0x0) {
        bVar1 = true;
      }
    }
    else if (param_3 == 0xf) {
      DAT_00519678 = DAT_00519678 + 1;
      puVar5 = DAT_00519674;
      if (DAT_00519678 != 1) {
        puVar5 = (uint *)FUN_0040f800();
      }
      FUN_0044a680((int *)puVar5);
      iVar4 = GetUpdateRgn(param_2,*(HRGN *)(*puVar5 + 10),0);
      if (((short)iVar4 == 1) || ((short)iVar4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
        FUN_0044a7c0(param_2,(int *)puVar5);
      }
    }
  }
  local_40.hdc = (HDC)CallWindowProcA(param_1,param_2,param_3,param_4,param_5);
  if (puVar5 != (uint *)0x0) {
    if (bVar1) {
      FUN_00401700(&local_44);
      FUN_00401750(local_48);
      FUN_0044a8a0(pHVar3,DAT_005193e0,(int *)puVar5);
      if ((*(byte *)(**(int **)(local_48 + 0x82) + 0x16) & 8) != 0) {
        puVar6 = puVar5;
        iVar4 = GetDlgCtrlID(param_2);
        FUN_00473e50(pHVar3,(ushort)iVar4 & 0xff,(int *)puVar6);
      }
      FUN_00457300(puVar5);
      FUN_00401750(local_44);
    }
    if ((param_3 == 0x85) || (DAT_00519678 = DAT_00519678 + -1, DAT_00519674 != puVar5)) {
      FUN_004100a0(puVar5);
    }
  }
  return (LRESULT)local_40.hdc;
}


