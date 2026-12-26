
/* ==== FUN_00461290 @ 00461290 ==== 
 * signature: undefined4 __stdcall FUN_00461290(HBITMAP param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00461290-00461314
 */

undefined4 FUN_00461290(HBITMAP param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  HGLOBAL hMem;
  LPBITMAPINFO ptVar1;
  
  DAT_00518cfc = DAT_00518cfc + 1;
  hMem = DAT_00518cf8;
  ptVar1 = DAT_00518cf4;
  if (DAT_00518cfc != 1) {
    hMem = FUN_00412910(2,0x428);
    if (hMem == (HGLOBAL)0x0) {
      DAT_00518cfc = DAT_00518cfc + -1;
      ptVar1 = (LPBITMAPINFO)0x0;
    }
    else {
      ptVar1 = GlobalLock(hMem);
    }
  }
  FUN_004611c0(param_1,param_2,ptVar1);
  *param_3 = hMem;
  *param_4 = ptVar1;
  if (((hMem != (HGLOBAL)0x0) && (ptVar1 != (LPBITMAPINFO)0x0)) && (DAT_0051378c != 0)) {
    return 1;
  }
  return 0;
}


