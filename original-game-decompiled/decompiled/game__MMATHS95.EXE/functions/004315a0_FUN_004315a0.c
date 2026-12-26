
/* ==== FUN_004315a0 @ 004315a0 ==== 
 * signature: undefined __stdcall FUN_004315a0(undefined4 param_1, HDC param_2, int * param_3)
 * body: 004315a0-00431697
 */

void FUN_004315a0(undefined4 param_1,HDC param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  HPALETTE hPal;
  COLORREF color;
  HBRUSH h;
  HGDIOBJ h_00;
  BOOL bForceBkgd;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  ushort local_6;
  HPALETTE local_4;
  
  iVar1 = FUN_00431cc0();
  if (iVar1 != 0) {
    uVar2 = GetDeviceCaps(param_2,0x26);
    uVar2 = uVar2 & 0x100;
    if (uVar2 != 0) {
      bForceBkgd = 1;
      hPal = (HPALETTE)FUN_00430e40();
      local_4 = SelectPalette(param_2,hPal,bForceBkgd);
      RealizePalette(param_2);
    }
    FUN_00430d50(&local_6,&local_c,&local_8,&local_a);
    if (uVar2 == 0) {
      color = (uint)local_8._1_1_ << 8 | (uint)local_a._1_1_ << 0x10 | (uint)local_c._1_1_;
    }
    else {
      color = (ushort)(0xff - local_6) | 0x1000000;
    }
    h = CreateSolidBrush(color);
    if (h != (HBRUSH)0x0) {
      h_00 = SelectObject(param_2,h);
      PatBlt(param_2,*param_3,param_3[1],param_3[2] - *param_3,param_3[3] - param_3[1],0xf00021);
      SelectObject(param_2,h_00);
      DeleteObject(h);
    }
    if (uVar2 != 0) {
      SelectPalette(param_2,local_4,0);
    }
  }
  return;
}


