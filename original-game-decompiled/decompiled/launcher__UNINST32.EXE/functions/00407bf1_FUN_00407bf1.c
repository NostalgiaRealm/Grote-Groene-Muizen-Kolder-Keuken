
/* ==== FUN_00407bf1 @ 00407bf1 ==== 
 * signature: undefined __cdecl FUN_00407bf1(int param_1)
 * body: 00407bf1-00407e7c
 */

void __cdecl FUN_00407bf1(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  size_t _Count;
  int iVar5;
  char *_Str;
  char local_40c [256];
  char local_30c [256];
  char local_20c [256];
  BYTE local_10c [256];
  char *local_c;
  char *local_8;
  
  if (*DAT_00410eb0 != 0) {
    iVar5 = 0;
    do {
      pcVar2 = local_c;
      if (**(char **)((int)DAT_00410eb0 + iVar5) == '\"') {
        _Str = *(char **)((int)DAT_00410eb0 + iVar5) + 1;
        pcVar3 = _strchr(_Str,0x22);
        pcVar2 = local_c;
        if (pcVar3 != (char *)0x0) {
          _strncpy(local_20c,_Str,(int)pcVar3 - (int)_Str);
          local_20c[(int)pcVar3 - (int)_Str] = '\0';
          pcVar2 = local_c;
          if (*_Str != '\0') {
            do {
              if (*_Str == '\r') break;
              _Str = _Str + 1;
            } while (*_Str != '\0');
            if (*_Str == '\0') goto LAB_00407e64;
            _Str = _Str + 2;
          }
          cVar1 = *_Str;
          while (local_c = _Str, cVar1 != '\0') {
            _Str = local_c;
            if (*local_c == '\"') {
              _Str = local_c + 1;
              local_8 = _strchr(_Str,0x22);
              pcVar2 = local_c;
              if (local_8 != (char *)0x0) {
                _Count = (int)local_8 - (int)_Str;
                _strncpy(local_30c,_Str,_Count);
                pcVar3 = local_8;
                _Str = local_8 + 1;
                local_30c[_Count] = '\0';
                pcVar2 = local_c;
                if ((*_Str == ',') && (pcVar3[2] == '\"')) {
                  _Str = pcVar3 + 3;
                  pcVar3 = _strchr(_Str,0x22);
                  pcVar2 = local_c;
                  if (pcVar3 != (char *)0x0) {
                    _strncpy(local_40c,_Str,(int)pcVar3 - (int)_Str);
                    local_40c[(int)pcVar3 - (int)_Str] = '\0';
                    iVar4 = lstrcmpiA(local_40c,
                                      (LPCSTR)(*(int *)(DAT_00410e74 + param_1 * 4) + 0x200));
                    if ((iVar4 == 0) ||
                       ((iVar4 = lstrcmpiA(local_20c,*(LPCSTR *)(DAT_00410e74 + param_1 * 4)),
                        pcVar2 = local_c, iVar4 == 0 &&
                        (iVar4 = lstrcmpiA(local_30c,
                                           (LPCSTR)(*(int *)(DAT_00410e74 + param_1 * 4) + 0x100)),
                        pcVar2 = local_c, iVar4 == 0)))) {
                      *local_c = '*';
                      wsprintfA((LPSTR)local_10c,s__ShowGroup__s_2___0040f4f8,local_20c);
                      FUN_00407e7d(local_10c);
                      wsprintfA((LPSTR)local_10c,s__ShowGroup__s_1___0040f4e4,local_20c);
                      FUN_00407e7d(local_10c);
                      wsprintfA((LPSTR)local_10c,s__DeleteItem__s___0040f4d0,local_30c);
                      FUN_00407e7d(local_10c);
                      iVar4 = FUN_00407ec4(*(char **)((int)DAT_00410eb0 + iVar5));
                      pcVar2 = local_c;
                      if ((iVar4 != 0) &&
                         (iVar4 = lstrcmpiA(local_20c,s_STARTUP_0040f4c8), pcVar2 = local_c,
                         iVar4 != 0)) {
                        wsprintfA((LPSTR)local_10c,s__DeleteGroup__s___0040f4b4,local_20c);
                        FUN_00407e7d(local_10c);
                        pcVar2 = local_c;
                      }
                    }
                  }
                }
              }
            }
            local_c = pcVar2;
            pcVar2 = local_c;
            if (*_Str != '\0') {
              do {
                if (*_Str == '\r') break;
                _Str = _Str + 1;
              } while (*_Str != '\0');
              if (*_Str == '\0') break;
              _Str = _Str + 2;
            }
            cVar1 = *_Str;
          }
        }
      }
LAB_00407e64:
      local_c = pcVar2;
      iVar5 = iVar5 + 4;
    } while (*(int *)((int)DAT_00410eb0 + iVar5) != 0);
  }
  return;
}


