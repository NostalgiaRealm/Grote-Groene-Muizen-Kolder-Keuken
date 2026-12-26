
/* ==== FUN_004f6a50 @ 004f6a50 ==== 
 * signature: WORD __cdecl FUN_004f6a50(LPCSTR param_1)
 * body: 004f6a50-004f6a9c
 */

WORD __cdecl FUN_004f6a50(LPCSTR param_1)

{
  HFILE hFile;
  _OFSTRUCT local_88;
  
  FUN_004f6a10(param_1);
  hFile = OpenFile(param_1,&local_88,0x1011);
  if (hFile == -1) {
    return local_88.nErrCode;
  }
  _lclose(hFile);
  return 0;
}


