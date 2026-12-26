
/* ==== FUN_00409692 @ 00409692 ==== 
 * signature: undefined __cdecl FUN_00409692(LPCSTR param_1, LPCSTR param_2)
 * body: 00409692-00409870
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00409692(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  HFILE hFile;
  UINT uBytes;
  CHAR local_504 [512];
  CHAR local_304 [256];
  CHAR local_204 [255];
  char acStack_105 [257];
  
  BVar1 = CopyFileA(param_1,param_2,0);
  if (BVar1 == 0) {
    FUN_00409871(local_304,param_2);
    BVar1 = CopyFileA(param_1,local_304,0);
    if (BVar1 == 0) {
      FUN_0040833a(param_2);
    }
    else {
      DAT_00410e4c = 1;
      FUN_0040833a(param_1);
      lstrcpyA(local_204,local_304);
      lstrcpyA(acStack_105 + 1,param_2);
      FUN_00408a93(local_204,0);
      FUN_00408a93(acStack_105 + 1,0);
      if (DAT_00410e1c == 1) {
        MoveFileExA(local_204,param_2,4);
      }
      else if (DAT_00410e1c == 2) {
        WritePrivateProfileStringA
                  (s_rename_0040fce0,acStack_105 + 1,local_204,s_WININIT_INI_0040fce8);
      }
      else {
        pcVar2 = FUN_004098b9(acStack_105 + 1);
        wsprintfA(local_504,s_del__s_rename__s__s_0040fcc8,acStack_105 + 1,local_204,pcVar2);
        GetWindowsDirectoryA(acStack_105 + 1,0x100);
        iVar3 = lstrlenA(acStack_105 + 1);
        if (acStack_105[iVar3] != '\\') {
          lstrcatA(acStack_105 + 1,&DAT_0040f0c8);
        }
        lstrcatA(acStack_105 + 1,s__MSSETUP_BAT_0040fcb8);
        hFile = _lopen(acStack_105 + 1,1);
        if (hFile == -1) {
          hFile = _lcreat(acStack_105 + 1,0);
        }
        else {
          _llseek(hFile,0,2);
        }
        if (hFile != -1) {
          uBytes = lstrlenA(local_504);
          _lwrite(hFile,local_504,uBytes);
          _lclose(hFile);
        }
      }
    }
  }
  else {
    FUN_0040833a(param_1);
  }
  return;
}


