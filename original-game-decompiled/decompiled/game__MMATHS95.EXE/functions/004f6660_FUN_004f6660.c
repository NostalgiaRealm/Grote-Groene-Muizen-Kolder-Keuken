
/* ==== FUN_004f6660 @ 004f6660 ==== 
 * signature: undefined __cdecl FUN_004f6660(LPCVOID param_1)
 * body: 004f6660-004f6685
 */

void __cdecl FUN_004f6660(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  if (param_1 != (LPCVOID)0x0) {
    hMem = GlobalHandle(param_1);
    if (hMem != (HGLOBAL)0x0) {
      GlobalUnlock(hMem);
      GlobalFree(hMem);
    }
  }
  return;
}


