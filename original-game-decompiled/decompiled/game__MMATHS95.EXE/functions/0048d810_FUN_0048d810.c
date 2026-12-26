
/* ==== FUN_0048d810 @ 0048d810 ==== 
 * signature: undefined __stdcall FUN_0048d810(int param_1)
 * body: 0048d810-0048d865
 */

void FUN_0048d810(int param_1)

{
  POINT pt;
  tagRECT local_10;
  
  GetClipBox(DAT_005193e4,&local_10);
  if (param_1 != 0) {
    local_10.bottom = local_10.bottom << (DAT_0051398c & 0x1f);
  }
  local_10.left = -0x8000;
  local_10.right = 0x7fff;
  pt.y = (int)*(short *)(DAT_005193e0 + 0x36);
  pt.x = (int)*(short *)(DAT_005193e0 + 0x38);
  PtInRect(&local_10,pt);
  return;
}


