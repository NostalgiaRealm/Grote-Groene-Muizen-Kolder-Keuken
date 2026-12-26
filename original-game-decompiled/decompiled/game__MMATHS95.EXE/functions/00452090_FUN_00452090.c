
/* ==== FUN_00452090 @ 00452090 ==== 
 * signature: HWND __stdcall FUN_00452090(undefined2 * param_1, uint param_2, undefined1 * param_3)
 * body: 00452090-004521d0
 */

HWND FUN_00452090(undefined2 *param_1,uint param_2,undefined1 *param_3)

{
  HRSRC hResInfo;
  uint uVar1;
  int iVar2;
  HWND pHVar3;
  HGLOBAL hResData;
  LPCDLGTEMPLATEA lpTemplate;
  tagRECT local_10;
  
  hResData = (HGLOBAL)0x0;
  lpTemplate = (LPCDLGTEMPLATEA)0x0;
  pHVar3 = (HWND)0x0;
  hResInfo = FindResourceA(DAT_00514350,(LPCSTR)(param_2 & 0xffff),(LPCSTR)0x5);
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource(DAT_00514350,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    lpTemplate = LockResource(hResData);
  }
  if (lpTemplate != (LPCDLGTEMPLATEA)0x0) {
    uVar1 = FUN_00474140(&lpTemplate->style);
    if ((uVar1 & 0x10000000) != 0) {
      FUN_00474150(&lpTemplate->style,uVar1 & 0xefffffff);
    }
    pHVar3 = DAT_0051439c;
    iVar2 = FUN_00404b50();
    if ((iVar2 != 0) && ((*(byte *)(**(int **)(iVar2 + 0x82) + 0x15) & 0x80) != 0)) {
      pHVar3 = *(HWND *)(**(int **)(iVar2 + 0x82) + 0x10);
    }
    pHVar3 = CreateDialogIndirectParamA(DAT_00514350,lpTemplate,pHVar3,FUN_00474680,0);
    if (DAT_0051bbd8 != 0) {
      FUN_004746a0(pHVar3);
    }
    GetWindowTextA(pHVar3,param_3 + 1,0x104);
    iVar2 = lstrlenA(param_3 + 1);
    param_3[iVar2 + 1] = 0;
    iVar2 = lstrlenA(param_3 + 1);
    if (iVar2 < 0x100) {
      iVar2 = lstrlenA(param_3 + 1);
      *param_3 = (char)iVar2;
    }
    else {
      *param_3 = 0xff;
    }
    GetWindowRect(pHVar3,&local_10);
    *param_1 = (undefined2)local_10.top;
    param_1[1] = (undefined2)local_10.left;
    param_1[2] = (undefined2)local_10.bottom;
    param_1[3] = (undefined2)local_10.right;
    if (lpTemplate != (LPCDLGTEMPLATEA)0x0) {
      FreeResource(hResData);
    }
  }
  return pHVar3;
}


