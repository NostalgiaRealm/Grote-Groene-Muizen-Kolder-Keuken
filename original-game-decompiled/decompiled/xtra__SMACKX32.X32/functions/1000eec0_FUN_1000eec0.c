
/* ==== FUN_1000eec0 @ 1000eec0 ==== 
 * signature: LPVOID __cdecl FUN_1000eec0(int param_1, int param_2)
 * body: 1000eec0-1000ef11
 */

LPVOID __cdecl FUN_1000eec0(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_10019940,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10018828 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = FUN_1000da60(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}


