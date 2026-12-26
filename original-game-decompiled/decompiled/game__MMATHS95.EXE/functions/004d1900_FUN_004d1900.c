
/* ==== FUN_004d1900 @ 004d1900 ==== 
 * signature: bool __stdcall FUN_004d1900(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 004d1900-004d199b
 */

bool FUN_004d1900(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = true;
  if (DAT_0051a9bc == 0) {
    DAT_0051a9c0 = FUN_004d1850();
    DAT_0051a9bc = 1;
  }
  if (((param_4 & 0x800) != 0) && (DAT_0051a9c0 != 0)) {
    iVar1 = (*DAT_0051a9ac)(param_1);
    if (iVar1 != 0) {
      uVar3 = 0x800;
      dwBytes = (*DAT_0051a9b0)(iVar1,0x800,0,0);
      hMem = GlobalAlloc(0x40,dwBytes);
      if (hMem != (HGLOBAL)0x0) {
        (*DAT_0051a9b0)(iVar1,0x800,hMem,dwBytes);
        (*DAT_0051a9b4)(uVar3,iVar1);
        iVar1 = FUN_0049a7b0((int)hMem,(short)dwBytes);
        bVar2 = iVar1 == 0;
        GlobalFree(hMem);
      }
    }
  }
  return bVar2;
}


