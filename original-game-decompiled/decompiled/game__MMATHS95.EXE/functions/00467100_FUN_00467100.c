
/* ==== FUN_00467100 @ 00467100 ==== 
 * signature: undefined2 __stdcall FUN_00467100(HFILE param_1, HFILE param_2, uint param_3)
 * body: 00467100-004671c1
 */

undefined2 FUN_00467100(HFILE param_1,HFILE param_2,uint param_3)

{
  HGLOBAL hMem;
  uint uBytes;
  UINT UVar1;
  UINT UVar2;
  uint dwBytes;
  LPCCH lpBuffer;
  undefined2 uStack_4;
  
  uStack_4 = 1;
  dwBytes = 32000;
  lpBuffer = (LPCCH)0x0;
  do {
    hMem = GlobalAlloc(0x42,dwBytes);
    if (hMem != (HGLOBAL)0x0) {
      lpBuffer = GlobalLock(hMem);
      goto LAB_00467141;
    }
    dwBytes = dwBytes >> 1;
  } while ((short)dwBytes != 0);
  goto LAB_0046719e;
  while( true ) {
    UVar2 = _lwrite(param_2,lpBuffer,UVar1 & 0xffff);
    if ((short)UVar2 != (short)UVar1) goto LAB_0046719e;
    if ((0 < (int)param_3) && (param_3 = param_3 - (UVar2 & 0xffff), (int)param_3 < 1)) break;
LAB_00467141:
    uBytes = dwBytes;
    if ((0 < (int)param_3) && ((int)param_3 < (int)dwBytes)) {
      uBytes = param_3 & 0xffff;
    }
    UVar1 = _lread(param_1,lpBuffer,uBytes);
    if ((short)UVar1 == 0) break;
  }
  uStack_4 = 0;
LAB_0046719e:
  if (lpBuffer != (LPCCH)0x0) {
    GlobalUnlock(hMem);
  }
  if (hMem != (HGLOBAL)0x0) {
    GlobalFree(hMem);
  }
  return uStack_4;
}


