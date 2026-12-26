
/* ==== FUN_00408f50 @ 00408f50 ==== 
 * signature: undefined __cdecl FUN_00408f50(char * param_1)
 * body: 00408f50-00409219
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00408f50(char *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  size_t _MaxCount;
  UINT uBytes;
  UINT UVar5;
  char *pcVar6;
  CHAR local_520 [260];
  CHAR local_41c [250];
  CHAR aCStack_322 [10];
  CHAR local_318 [260];
  char local_214 [259];
  char acStack_111 [261];
  HFILE local_c;
  HFILE local_8;
  
  GetWindowsDirectoryA(local_41c,0x104);
  lstrcatA(local_41c,s__SYSTEM_INI_0040f638);
  lstrcpyA(local_318,local_41c);
  pcVar6 = s__GLBS383_TMP_0040f628;
  iVar4 = lstrlenA(local_318);
  lstrcpyA(aCStack_322 + iVar4,pcVar6);
  local_8 = _lopen(local_41c,0);
  if (local_8 != -1) {
    local_c = _lcreat(local_318,0);
    if (local_c == -1) {
      _lclose(local_8);
    }
    else {
      bVar2 = false;
      bVar3 = false;
      _memset(DAT_00410dfc,0,0x400);
      DAT_00411180 = 0;
      DAT_00410e98 = 0;
      GetSystemDirectoryA((LPSTR)((int)acStack_111 + 1),0x104);
      iVar4 = lstrlenA((LPCSTR)((int)acStack_111 + 1));
      if (acStack_111[iVar4] != '\\') {
        lstrcatA((LPSTR)((int)acStack_111 + 1),&DAT_0040f0c8);
      }
      _MaxCount = lstrlenA((LPCSTR)((int)acStack_111 + 1));
      iVar4 = __strnicmp((char *)((int)acStack_111 + 1),param_1,_MaxCount);
      pcVar6 = param_1;
      if (iVar4 == 0) {
        iVar4 = lstrlenA((LPCSTR)((int)acStack_111 + 1));
        pcVar6 = param_1 + iVar4;
      }
      lstrcpyA((LPSTR)((int)acStack_111 + 1),pcVar6);
      do {
        iVar4 = FUN_00406209(local_214,0x104,local_8,1);
        if (iVar4 == 0) {
          _lclose(local_8);
          _lclose(local_c);
          if (bVar3) {
            FUN_00408958(local_41c);
            FUN_0040a8c0(local_318,local_41c);
            return;
          }
          goto LAB_00409204;
        }
        pcVar6 = local_214;
        cVar1 = local_214[0];
        while ((cVar1 != '\0' && ((*pcVar6 == ' ' || (*pcVar6 == '\t'))))) {
          pcVar6 = pcVar6 + 1;
          cVar1 = *pcVar6;
        }
        if (bVar2) {
          if (*pcVar6 == '[') {
            bVar2 = false;
          }
          else {
            iVar4 = __strnicmp(pcVar6,s_device__0040f620,7);
            if (iVar4 == 0) {
              iVar4 = lstrcmpiA(pcVar6 + 7,(LPCSTR)((int)acStack_111 + 1));
              if ((iVar4 == 0) || (iVar4 = lstrcmpiA(pcVar6 + 7,param_1), iVar4 == 0)) {
                lstrcpyA(local_520,local_214);
                bVar3 = true;
                local_214[0] = ';';
                lstrcpyA((LPSTR)((int)local_214 + 1),local_520);
              }
            }
          }
        }
        else {
          iVar4 = __strnicmp(pcVar6,s__386Enh__0040f614,8);
          if (iVar4 == 0) {
            bVar2 = true;
          }
        }
        lstrcatA(local_214,&DAT_0040f5f8);
        uBytes = lstrlenA(local_214);
        UVar5 = _lwrite(local_c,local_214,uBytes);
      } while (UVar5 == uBytes);
      _lclose(local_8);
      _lclose(local_c);
LAB_00409204:
      FUN_00408958(local_318);
    }
  }
  return;
}


