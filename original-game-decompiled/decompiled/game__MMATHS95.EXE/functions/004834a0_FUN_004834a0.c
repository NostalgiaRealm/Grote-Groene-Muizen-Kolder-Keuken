
/* ==== FUN_004834a0 @ 004834a0 ==== 
 * signature: undefined __stdcall FUN_004834a0(undefined * param_1)
 * body: 004834a0-004835df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004834a0(undefined *param_1)

{
  int iEscape;
  
  DAT_005187e8 = 0;
  DAT_00513850 = 0;
  DAT_00519370 = 0;
  DAT_005187ec = 0;
  if (DAT_0050ed58 == 0) {
    if (DAT_0050ed60 != 0) goto LAB_00483516;
    if (DAT_005145bc != 3) {
      EndDoc(DAT_00518878);
      goto LAB_00483516;
    }
    iEscape = 0xb;
  }
  else {
    if (DAT_005145bc != 3) {
      AbortDoc(DAT_00518878);
      goto LAB_00483516;
    }
    iEscape = 2;
  }
  Escape(DAT_00518878,iEscape,0,(LPCSTR)0x0,(LPVOID)0x0);
LAB_00483516:
  FUN_00483040();
  if (DAT_00518884 != 0) {
    if ((DAT_00518034._1_1_ & 2) == 0) {
      (*DAT_0051438c)(DAT_00518884);
    }
    DAT_00518884 = 0;
  }
  if (param_1 != (undefined *)0x0) {
    if (DAT_00513980 < 3) {
      FUN_0048ecc0(param_1);
    }
    else {
      FUN_0044f8a0(param_1);
    }
    if (param_1[0xb0] != '\0') {
      FUN_0040dd20((uint)param_1);
    }
  }
  if (DAT_0051887c != (HDC)0x0) {
    DeleteDC(DAT_0051887c);
    DAT_0051887c = (HDC)0x0;
  }
  if (DAT_00518878 != (HDC)0x0) {
    DeleteDC(DAT_00518878);
    DAT_00518878 = (HDC)0x0;
  }
  DAT_005187dc = 0;
  DAT_005187d8 = 0;
  DAT_005187e0 = 0;
  _DAT_0051889c = 1;
  SetFocus(DAT_00514408);
  return;
}


