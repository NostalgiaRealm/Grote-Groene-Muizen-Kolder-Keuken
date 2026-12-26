
/* ==== FUN_0045fc20 @ 0045fc20 ==== 
 * signature: undefined __stdcall FUN_0045fc20(void)
 * body: 0045fc20-0045fcd6
 */

void FUN_0045fc20(void)

{
  HGLOBAL hMem;
  bool bVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  
  if (DAT_00518894 != (HGLOBAL)0x0) {
    puVar2 = GlobalLock(DAT_00518894);
    while (bVar1 = DAT_00518898 != 0, DAT_00518898 = DAT_00518898 + -1, bVar1) {
      hMem = (HGLOBAL)*puVar2;
      puVar2 = puVar2 + 2;
      if ((hMem != (HGLOBAL)0x0) && (pvVar3 = GlobalLock(hMem), pvVar3 != (LPVOID)0x0)) {
        if (*(HDC *)((int)pvVar3 + 0x10) != (HDC)0x0) {
          DeleteDC(*(HDC *)((int)pvVar3 + 0x10));
        }
        if (*(HGLOBAL *)((int)pvVar3 + 8) != (HGLOBAL)0x0) {
          GlobalFree(*(HGLOBAL *)((int)pvVar3 + 8));
        }
        if (*(HGLOBAL *)((int)pvVar3 + 0xc) != (HGLOBAL)0x0) {
          GlobalFree(*(HGLOBAL *)((int)pvVar3 + 0xc));
        }
        GlobalUnlock(hMem);
        FUN_0041f1b0(hMem);
      }
    }
    GlobalUnlock(DAT_00518894);
    FUN_0041f1b0(DAT_00518894);
    DAT_00518898 = 0;
    DAT_00518894 = (HGLOBAL)0x0;
  }
  return;
}


