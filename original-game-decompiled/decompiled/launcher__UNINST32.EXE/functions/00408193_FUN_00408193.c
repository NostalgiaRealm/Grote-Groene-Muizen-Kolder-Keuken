
/* ==== FUN_00408193 @ 00408193 ==== 
 * signature: undefined4 __cdecl FUN_00408193(char * param_1, LPCSTR param_2, int param_3)
 * body: 00408193-00408339
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_00408193(char *param_1,LPCSTR param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  CHAR local_34c [256];
  byte local_24c;
  char acStack_105 [257];
  
  pcVar2 = _strchr(param_1,0x2a);
  if ((pcVar2 == (char *)0x0) && (pcVar2 = _strchr(param_1,0x3f), pcVar2 == (char *)0x0)) {
    FUN_0040833a(param_1);
    if ((param_3 != 0) && (*param_2 != '\0')) {
      FUN_00409692(param_2,param_1);
    }
  }
  else {
    iVar3 = lstrlenA(param_1);
    if ((2 < iVar3) && (iVar3 = lstrcmpA(param_1 + iVar3 + -3,&DAT_0040f50c), iVar3 == 0)) {
      iVar3 = lstrlenA(param_1);
      if (iVar3 < 4) {
        return 0;
      }
      GetWindowsDirectoryA((LPSTR)((int)acStack_105 + 1),0x100);
      iVar3 = lstrcmpiA(param_1,(LPCSTR)((int)acStack_105 + 1));
      if (iVar3 == 0) {
        return 0;
      }
      GetSystemDirectoryA((LPSTR)((int)acStack_105 + 1),0x100);
      iVar3 = lstrcmpiA(param_1,(LPCSTR)((int)acStack_105 + 1));
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = lstrcmpiA(param_1,DAT_00410e78);
      if (iVar3 == 0) {
        return 0;
      }
    }
    lstrcpyA((LPSTR)((int)acStack_105 + 1),param_1);
    iVar3 = lstrlenA((LPCSTR)((int)acStack_105 + 1));
    pcVar2 = acStack_105 + iVar3;
    if ((uint)((int)acStack_105 + 1U) < pcVar2) {
      do {
        if (*pcVar2 == '\\') goto LAB_004082c9;
        pcVar2 = pcVar2 + -1;
      } while ((uint)((int)acStack_105 + 1U) < pcVar2);
    }
    if (*pcVar2 == '\\') {
LAB_004082c9:
      pcVar2 = pcVar2 + 1;
    }
    bVar1 = FUN_004089fb((LPCSTR)((int)acStack_105 + 1),7,local_34c);
    iVar3 = CONCAT31(extraout_var,bVar1);
    while (iVar3 == 0) {
      if ((local_24c & 0x10) == 0) {
        lstrcpyA(pcVar2,local_34c);
        FUN_0040833a((LPCSTR)((int)acStack_105 + 1));
      }
      bVar1 = FUN_00408a3f(local_34c);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    FUN_00408a7c((int)local_34c);
  }
  return 1;
}


