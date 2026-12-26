
/* ==== FUN_0043c800 @ 0043c800 ==== 
 * signature: undefined __stdcall FUN_0043c800(void)
 * body: 0043c800-0043c8ef
 */

void FUN_0043c800(void)

{
  HPEN pHVar1;
  int cWidth;
  
  if ((*(ushort *)(DAT_005193e0 + 0x48) & 1) == 0) {
    if ((*(ushort *)(DAT_005193e0 + 0x48) & 0x8000) != 0) {
      FUN_004100e0(DAT_005193e4,*(HGDIOBJ *)(DAT_005193e0 + 0x4a));
    }
  }
  else {
    if (*(int *)(DAT_005193e0 + 0x122) != *(int *)(DAT_005193e0 + 0x11e)) {
      *(int *)(DAT_005193e0 + 0x122) = *(int *)(DAT_005193e0 + 0x11e);
      SetBkColor(DAT_005193e4,*(COLORREF *)(DAT_005193e0 + 0x122));
    }
    cWidth = 1;
    if (*(char *)(DAT_005193e0 + 0x12f) == '\0') {
      cWidth = (int)*(short *)(DAT_005193e0 + 0x3a) + (int)*(short *)(DAT_005193e0 + 0x3c) >> 1;
    }
    pHVar1 = CreatePen((int)*(short *)(DAT_005193e0 + 0x12a),cWidth,
                       *(COLORREF *)(DAT_005193e0 + 0x116));
    if (pHVar1 != (HPEN)0x0) {
      FUN_004100e0(DAT_005193e4,pHVar1);
      if (*(HGDIOBJ *)(DAT_005193e0 + 0x4a) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(DAT_005193e0 + 0x4a));
      }
      *(HPEN *)(DAT_005193e0 + 0x4a) = pHVar1;
    }
    *(undefined2 *)(DAT_005193e0 + 300) = *(undefined2 *)(DAT_005193e0 + 0x12a);
  }
  *(undefined2 *)(DAT_005193e0 + 0x48) = 0;
  return;
}


