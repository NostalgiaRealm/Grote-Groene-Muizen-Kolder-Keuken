
/* ==== FUN_00483080 @ 00483080 ==== 
 * signature: ushort * __stdcall FUN_00483080(int * param_1, ushort * param_2)
 * body: 00483080-00483498
 */

ushort * FUN_00483080(int *param_1,ushort *param_2)

{
  HDC hdc;
  undefined4 uVar1;
  bool bVar2;
  ushort extraout_AX;
  int iVar3;
  uint uVar5;
  LPVOID pvVar6;
  HDC pHVar7;
  short local_14a;
  undefined *local_144;
  undefined4 local_140;
  DOCINFOA local_13c;
  CHAR local_128 [40];
  CHAR aCStack_100 [256];
  int iVar4;
  
  bVar2 = true;
  DAT_0050ed00 = 1;
  local_14a = 0x80;
  pHVar7 = (HDC)0x0;
  DAT_005188a0 = 0;
  pvVar6 = (LPVOID)0x0;
  DAT_00513990 = (HWND)0x0;
  if (param_1 == (int *)0x0) goto LAB_00483406;
  *DAT_00514574 = 0;
  iVar3 = FUN_00482f60(param_1,&local_140);
  if ((iVar3 == 0) && (FUN_00460b40(param_1), *DAT_00514574 != 0)) goto LAB_00483406;
  iVar3 = *param_1;
  DAT_0050ed5c = *(HGLOBAL *)(iVar3 + 0x56);
  pvVar6 = GlobalLock(DAT_0050ed5c);
  if ((pvVar6 == (LPVOID)0x0) || (hdc = *(HDC *)((int)pvVar6 + 0x10), hdc == (HDC)0x0))
  goto LAB_00483406;
  *(undefined4 *)((int)pvVar6 + 0x10) = 0;
  pHVar7 = hdc;
  if (param_2 == (ushort *)0x0) {
    param_2 = FUN_0040e030(0xb2);
    if (param_2 == (ushort *)0x0) goto LAB_00483406;
    *(undefined1 *)(param_2 + 0x58) = 1;
  }
  else {
    *(undefined1 *)(param_2 + 0x58) = 0;
  }
  param_2[0] = 0;
  param_2[1] = 0;
  FUN_00401700(&local_144);
  DAT_00518888 = 0;
  DAT_00518878 = hdc;
  DAT_005193e4 = hdc;
  DAT_005193ec = hdc;
  iVar4 = GetDeviceCaps(hdc,0x18);
  extraout_AX = (ushort)iVar4;
  DAT_00513980 = extraout_AX;
  if (extraout_AX < 3) {
    FUN_0048f180(param_2);
  }
  else {
    FUN_0044ba40(param_2);
  }
  *DAT_005193e0 = *DAT_005193e0 | 8;
  FUN_00401750(local_144);
  uVar1 = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(param_2 + 10) = uVar1;
  FUN_0040e1c0(*(int **)(param_2 + 0xe),param_2 + 8);
  iVar4 = Escape(hdc,0x14,0,(LPCSTR)0x0,local_128);
  if (iVar4 == 0) {
    DAT_005187e8 = 0;
  }
  else {
    iVar4 = lstrcmpiA(local_128,s_PostScript_005188c0);
    DAT_005187e8 = (uint)(iVar4 == 0);
  }
  DAT_005187dc = 0;
  if ((2 < DAT_00513980) || (DAT_005187d8 = 1, DAT_005187e8 != 0)) {
    DAT_005187d8 = 0;
  }
  if (((DAT_00513980 < 3) || (0xff < DAT_00513980)) || (DAT_005187e0 = 1, DAT_005187e8 != 0)) {
    DAT_005187e0 = 0;
  }
  if (DAT_005187e4 == 0) {
LAB_0048328a:
    DAT_005187ec = 0;
  }
  else {
    uVar5 = GetDeviceCaps(DAT_00518878,0x26);
    DAT_005187ec = 1;
    if ((uVar5 & 2) == 0) goto LAB_0048328a;
  }
  if (DAT_005187ec == 0) {
    DAT_00519370 = 1;
  }
  if ((DAT_005145bc == 3) || (DAT_005187ec != 0)) {
    Escape(DAT_00518878,9,0,(LPCSTR)DAT_005180dc,(LPVOID)0x0);
  }
  else {
    SetAbortProc(DAT_00518878,DAT_005180dc);
  }
  iVar3 = *(int *)(iVar3 + 0x46);
  if (iVar3 == 0) {
    DAT_00513990 = CreateDialogParamA(DAT_00514350,s_AbortDlg_005188cc,(HWND)0x0,DAT_005180d8,0);
    if (DAT_00513990 == (HWND)0x0) goto LAB_00483406;
    ShowWindow(DAT_00513990,1);
    InvalidateRect(DAT_00513990,(RECT *)0x0,1);
    UpdateWindow(DAT_00513990);
    EnableWindow(DAT_00514408,0);
    iVar3 = DAT_00518884;
  }
  else if ((DAT_00518034._1_1_ & 2) == 0) {
    iVar3 = (*DAT_00514418)(iVar3,DAT_00514350);
  }
  DAT_00518884 = iVar3;
  if ((DAT_005145bc == 3) || (DAT_005187ec != 0)) {
    iVar3 = Escape(DAT_00518878,10,DAT_005187f8 + 1,&DAT_005187f9,(LPVOID)0x0);
  }
  else {
    local_13c.cbSize = 0xc;
    local_13c.lpszDocName = &DAT_005187f9;
    local_13c.lpszOutput = (LPCSTR)0x0;
    iVar3 = StartDocA(DAT_00518878,&local_13c);
  }
  if ((-1 < iVar3) && (DAT_0051887c = CreateCompatibleDC(DAT_00518878), DAT_0051887c != (HDC)0x0)) {
    local_14a = 0;
    bVar2 = false;
  }
LAB_00483406:
  if (pvVar6 != (LPVOID)0x0) {
    GlobalUnlock(DAT_0050ed5c);
  }
  *DAT_00514574 = local_14a;
  if (local_14a == 0x80) {
    param_2 = (ushort *)0x0;
    if (pHVar7 != (HDC)0x0) {
      DeleteDC(pHVar7);
    }
    FUN_00483040();
    if (bVar2) {
      LoadStringA(DAT_00514350,0x403,aCStack_100,0x100);
      MessageBoxA(DAT_00514408,aCStack_100,(LPCSTR)0x0,0x30);
    }
    DAT_0050ed60 = 1;
  }
  else {
    DAT_0050ed60 = 0;
  }
  return param_2;
}


