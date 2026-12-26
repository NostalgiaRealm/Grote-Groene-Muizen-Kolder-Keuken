
/* ==== FUN_004f6690 @ 004f6690 ==== 
 * signature: LPVOID __cdecl FUN_004f6690(SIZE_T param_1)
 * body: 004f6690-004f66ab
 */

LPVOID __cdecl FUN_004f6690(SIZE_T param_1)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  
  hMem = GlobalAlloc(0x40,param_1);
  if (hMem != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(hMem);
    return pvVar1;
  }
  return (LPVOID)0x0;
}


