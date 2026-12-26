
/* ==== FUN_0048d630 @ 0048d630 ==== 
 * signature: undefined __stdcall FUN_0048d630(int param_1)
 * body: 0048d630-0048d6f7
 */

void FUN_0048d630(int param_1)

{
  HRGN hrgn;
  RECT local_10;
  
  if (DAT_005139a4 != 0) {
    if (param_1 == 0) {
      local_10.left = DAT_0050f038;
      local_10.top = DAT_0050f03c;
      local_10.right = DAT_0050f040;
      local_10.bottom = DAT_0050f044;
    }
    else {
      GetClipBox(DAT_005193e4,(LPRECT)&DAT_0050f038);
      local_10.left = DAT_0050f038 << (DAT_00513988 & 0x1f);
      local_10.top = DAT_0050f03c << (DAT_0051398c & 0x1f);
      local_10.right = DAT_0050f040 << (DAT_00513988 & 0x1f);
      local_10.bottom = DAT_0050f044 << (DAT_0051398c & 0x1f);
    }
    hrgn = CreateRectRgnIndirect(&local_10);
    if (hrgn != (HRGN)0x0) {
      SelectClipRgn(DAT_005193e4,hrgn);
      DeleteObject(hrgn);
    }
  }
  return;
}


