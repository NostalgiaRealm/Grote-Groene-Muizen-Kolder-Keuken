
/* ==== FUN_004098dd @ 004098dd ==== 
 * signature: undefined __cdecl FUN_004098dd(LPCSTR param_1)
 * body: 004098dd-004099ff
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_004098dd(LPCSTR param_1)

{
  int iVar1;
  HFILE HVar2;
  UINT UVar3;
  CHAR local_304 [511];
  char acStack_105 [257];
  
  if (DAT_00410e1c == 2) {
    GetWindowsDirectoryA(acStack_105 + 1,0x100);
    iVar1 = lstrlenA(acStack_105 + 1);
    if (acStack_105[iVar1] != '\\') {
      lstrcatA(acStack_105 + 1,&DAT_0040f0c8);
    }
    lstrcatA(acStack_105 + 1,s_WININIT_INI_0040fce8);
    HVar2 = _lopen(acStack_105 + 1,1);
    if (HVar2 == -1) {
      HVar2 = _lcreat(acStack_105 + 1,0);
      if (HVar2 != -1) {
        wsprintfA(local_304,s__rename__NUL__s_0040fd04,param_1);
        UVar3 = lstrlenA(local_304);
        _lwrite(HVar2,local_304,UVar3);
        _lclose(HVar2);
      }
    }
    else {
      wsprintfA(local_304,s_NUL__s_0040fd18,param_1);
      _llseek(HVar2,0,2);
      UVar3 = lstrlenA(local_304);
      _lwrite(HVar2,local_304,UVar3);
      _lclose(HVar2);
    }
  }
  else {
    MoveFileExA(param_1,(LPCSTR)0x0,4);
  }
  return;
}


