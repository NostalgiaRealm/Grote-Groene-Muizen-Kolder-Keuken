
/* ==== FUN_004605e0 @ 004605e0 ==== 
 * signature: undefined __stdcall FUN_004605e0(int * param_1, LPPRINTDLGA param_2)
 * body: 004605e0-00460704
 */

void FUN_004605e0(int *param_1,LPPRINTDLGA param_2)

{
  int iVar1;
  WORD WVar2;
  LPVOID pvVar3;
  ushort uVar4;
  
  uVar4 = 0;
  iVar1 = *param_1;
  if ((param_2->Flags & 0x400) != 0) {
    if (param_2->hDevMode != (HGLOBAL)0x0) {
      GlobalFree(param_2->hDevMode);
      param_2->hDevMode = (HGLOBAL)0x0;
    }
    if (param_2->hDevNames != (HGLOBAL)0x0) {
      GlobalFree(param_2->hDevNames);
      param_2->hDevNames = (HGLOBAL)0x0;
    }
  }
  WVar2 = *(WORD *)(iVar1 + 0x3e);
  param_2->nFromPage = 0xffff;
  if (WVar2 != 0) {
    param_2->nFromPage = WVar2;
  }
  WVar2 = *(WORD *)(iVar1 + 0x40);
  param_2->nToPage = 0xffff;
  if (WVar2 != 0) {
    param_2->nToPage = WVar2;
  }
  param_2->nMinPage = 1;
  param_2->nMaxPage = 9999;
  WVar2 = *(WORD *)(iVar1 + 0x42);
  if ((short)WVar2 < 2) {
    WVar2 = 1;
  }
  param_2->nCopies = WVar2;
  if ((param_2->hDevNames != (HGLOBAL)0x0) &&
     (pvVar3 = GlobalLock(param_2->hDevNames), pvVar3 != (LPVOID)0x0)) {
    uVar4 = *(ushort *)((int)pvVar3 + 6) & 1;
    GlobalUnlock(param_2->hDevNames);
  }
  if ((DAT_00518890 != 0) && (param_2->hDevNames != (HGLOBAL)0x0)) {
    GlobalFree(param_2->hDevNames);
    param_2->hDevNames = (HGLOBAL)0x0;
  }
  if ((DAT_0051888c != 0) && (uVar4 != 0)) {
    if (param_2->hDevNames != (HGLOBAL)0x0) {
      GlobalFree(param_2->hDevNames);
      param_2->hDevNames = (HGLOBAL)0x0;
    }
    if (param_2->hDevMode != (HGLOBAL)0x0) {
      GlobalFree(param_2->hDevMode);
      param_2->hDevMode = (HGLOBAL)0x0;
    }
    param_2->Flags = param_2->Flags | 0x400;
    FUN_00460560(param_2);
    param_2->Flags = param_2->Flags & 0xfffffbff;
  }
  DAT_00518890 = 0;
  DAT_0051888c = 0;
  return;
}


