
/* ==== FUN_00408c42 @ 00408c42 ==== 
 * signature: undefined4 __cdecl FUN_00408c42(LPCSTR param_1)
 * body: 00408c42-00408ce2
 */

undefined4 __cdecl FUN_00408c42(LPCSTR param_1)

{
  HFILE hFile;
  undefined4 uVar1;
  CHAR local_10c [256];
  LONG local_c;
  short local_6;
  
  uVar1 = 0;
  lstrcpyA(local_10c,param_1);
  FUN_00408a93(local_10c,0);
  if (DAT_00410e1c != 0) {
    hFile = _lopen(param_1,0);
    if (-1 < hFile) {
      _lread(hFile,&local_6,2);
      if (local_6 == 0x5a4d) {
        _llseek(hFile,0x3c,0);
        _lread(hFile,&local_c,4);
        _llseek(hFile,local_c,0);
        _lread(hFile,&local_6,2);
        if (local_6 == 0x4550) {
          uVar1 = 1;
        }
      }
      _lclose(hFile);
    }
  }
  return uVar1;
}


