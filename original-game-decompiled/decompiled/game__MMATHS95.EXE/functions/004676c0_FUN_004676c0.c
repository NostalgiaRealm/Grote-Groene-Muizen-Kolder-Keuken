
/* ==== FUN_004676c0 @ 004676c0 ==== 
 * signature: int __stdcall FUN_004676c0(void)
 * body: 004676c0-004677ad
 */

int FUN_004676c0(void)

{
  bool bVar1;
  HFILE hFile;
  LONG LVar2;
  UINT UVar3;
  undefined3 extraout_var;
  LONG local_190;
  _OFSTRUCT local_18c;
  CHAR local_104 [260];
  
  FUN_004678f0(local_104,0x104);
  hFile = OpenFile(local_104,&local_18c,0);
  if (hFile != -1) {
    LVar2 = _llseek(hFile,-4,2);
    if (LVar2 != -1) {
      UVar3 = _lread(hFile,&local_190,4);
      if (UVar3 == 4) {
        LVar2 = _llseek(hFile,local_190,0);
        if (LVar2 != -1) {
          UVar3 = _lread(hFile,&DAT_00511590,0xa34);
          if ((UVar3 == 0xa34) && (DAT_00511590 == 0x504a3935)) {
            LVar2 = _llseek(hFile,DAT_00511594,0);
            if (LVar2 != -1) {
              bVar1 = FUN_00467a80(hFile,0x511590);
              _lclose(hFile);
              return -(uint)(CONCAT31(extraout_var,bVar1) == 0);
            }
          }
        }
      }
    }
    if (hFile != -1) {
      _lclose(hFile);
    }
  }
  FUN_004c1460(0xb,local_104);
  return -1;
}


