
/* ==== FUN_00463820 @ 00463820 ==== 
 * signature: undefined __stdcall FUN_00463820(void)
 * body: 00463820-00463ad1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00463820(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD DVar4;
  char *lpBitmapName;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  hdc = GetDC(DAT_00514408);
  iVar1 = GetDeviceCaps(hdc,8);
  iVar2 = GetDeviceCaps(hdc,10);
  *DAT_00514354 = 0;
  DAT_0050f474 = 0;
  uVar3 = FUN_0040f680(0,0,(short)iVar1,(short)iVar2);
  *DAT_00514390 = uVar3;
  DAT_00519670 = FUN_0040f800();
  DAT_00519674 = FUN_0040f800();
  DVar4 = GetSysColor(0);
  DAT_0051967c = FUN_00455770(DVar4);
  DVar4 = GetSysColor(0xf);
  DAT_00519680 = FUN_00455770(DVar4);
  DVar4 = GetSysColor(0x10);
  DAT_00519684 = FUN_00455770(DVar4);
  DAT_005196a0 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7ff9);
  iVar1 = GetDeviceCaps(hdc,0xc);
  if (iVar1 == 1) {
    iVar1 = GetDeviceCaps(hdc,0xe);
    if (iVar1 == 1) {
      DAT_00519688 = LoadBitmapA(DAT_005145a0,s_CloseButtonUpMono_005197e4);
      DAT_0051968c = LoadBitmapA(DAT_005145a0,s_CloseButtonDnMono_005197d0);
      DAT_00519690 = LoadBitmapA(DAT_005145a0,s_ZoomButtonUpMono_005197bc);
      DAT_00519694 = LoadBitmapA(DAT_005145a0,s_ZoomButtonDnMono_005197a8);
      DAT_00519698 = LoadBitmapA(DAT_005145a0,s_RestoreButtonUpMono_00519794);
      lpBitmapName = s_RestoreButtonDnMono_00519780;
      goto LAB_0046399f;
    }
  }
  DAT_00519688 = LoadBitmapA(DAT_005145a0,s_CloseButtonUp_00519770);
  DAT_0051968c = LoadBitmapA(DAT_005145a0,s_CloseButtonDn_00519760);
  DAT_00519690 = LoadBitmapA(DAT_005145a0,s_ZoomButtonUp_00519750);
  DAT_00519694 = LoadBitmapA(DAT_005145a0,s_ZoomButtonDn_00519740);
  DAT_00519698 = LoadBitmapA(DAT_005145a0,s_RestoreButtonUp_00519730);
  lpBitmapName = s_RestoreButtonDn_00519720;
LAB_0046399f:
  DAT_0051969c = LoadBitmapA(DAT_005145a0,lpBitmapName);
  DAT_005196a4 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7ff8);
  iVar1 = GetObjectA(DAT_005196a4,0x18,local_18);
  if (0 < iVar1) {
    DAT_005196a8 = local_14;
    DAT_005196ac = local_10;
  }
  DAT_005196b0 = GetSystemMetrics(0x33);
  if (DAT_005196b0 < 1) {
    DAT_005196b0 = DAT_005180ac + 2;
  }
  if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
    _DAT_005196b8 = 1;
    _DAT_005196b4 = 1;
  }
  else {
    _DAT_005196b4 = GetSystemMetrics(7);
    _DAT_005196b8 = GetSystemMetrics(8);
  }
  DAT_005196bc = GetSystemMetrics(0x34);
  DAT_005196c0 = GetSystemMetrics(0x35);
  if (DAT_005196bc < 1) {
    DAT_005196bc = DAT_005196b0;
    DAT_005196c0 = DAT_005196b0;
  }
  if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
    DAT_005196c4 = 0;
    _DAT_005196c8 = 0;
  }
  else {
    DAT_005196c4 = _DAT_005196b4 + -1;
    _DAT_005196c8 = _DAT_005196b8 + -1;
    iVar1 = (_DAT_005196c8 * 2 - DAT_005196b0) + DAT_005196c0;
    if (0 < iVar1) {
      DAT_005196c0 = DAT_005196c0 - iVar1;
      DAT_005196bc = DAT_005196bc - iVar1;
    }
  }
  ReleaseDC(DAT_00514408,hdc);
  return;
}


