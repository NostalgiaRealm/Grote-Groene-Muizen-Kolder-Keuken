
/* ==== FUN_0040878f @ 0040878f ==== 
 * signature: undefined __cdecl FUN_0040878f(LPCSTR param_1, int param_2)
 * body: 0040878f-004088c0
 */

void __cdecl FUN_0040878f(LPCSTR param_1,int param_2)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  HKEY hKey;
  CHAR local_190;
  CHAR aCStack_18f [383];
  DWORD local_10;
  HKEY local_c;
  HKEY local_8;
  
  iVar3 = 0;
  do {
    lstrcpyA(&local_190,param_1);
    lstrcatA(&local_190,&DAT_0040f0c8);
    iVar1 = lstrlenA(param_1);
    if (DAT_00410e1c == 0) {
      LVar2 = RegOpenKeyA((HKEY)0x80000000,param_1,&local_8);
      if (LVar2 == 0) {
        LVar2 = RegEnumKeyA(local_8,0,aCStack_18f + iVar1,0x100);
        RegCloseKey(local_8);
        if (LVar2 == 0) {
          FUN_0040878f(&local_190,param_2);
          goto LAB_0040888e;
        }
      }
LAB_0040888c:
      iVar3 = 0x800;
    }
    else {
      LVar2 = RegOpenKeyExA(*(HKEY *)(&DAT_0040f068 + param_2 * 4),param_1,0,0x3f,&local_c);
      if (LVar2 != 0) goto LAB_0040888c;
      local_10 = 0x100;
      LVar2 = RegEnumKeyExA(local_c,0,aCStack_18f + iVar1,&local_10,(LPDWORD)0x0,(LPSTR)0x0,
                            (LPDWORD)0x0,(PFILETIME)0x0);
      RegCloseKey(local_c);
      if (LVar2 != 0) goto LAB_0040888c;
      FUN_0040878f(&local_190,param_2);
    }
LAB_0040888e:
    iVar3 = iVar3 + 1;
    if (0x7ff < iVar3) {
      if (DAT_00410e1c == 0) {
        hKey = (HKEY)0x80000000;
      }
      else {
        hKey = *(HKEY *)(&DAT_0040f068 + param_2 * 4);
      }
      RegDeleteKeyA(hKey,param_1);
      return;
    }
  } while( true );
}


