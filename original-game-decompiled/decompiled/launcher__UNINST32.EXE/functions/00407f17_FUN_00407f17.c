
/* ==== FUN_00407f17 @ 00407f17 ==== 
 * signature: undefined __cdecl FUN_00407f17(LPSTR param_1, LPCSTR param_2)
 * body: 00407f17-00407fec
 */

void __cdecl FUN_00407f17(LPSTR param_1,LPCSTR param_2)

{
  LPSTR lpString1;
  char cVar1;
  int iVar2;
  char *pcVar3;
  LPCSTR lpString2;
  CHAR local_204 [256];
  char local_104 [45];
  CHAR local_d7 [211];
  
  lstrcpyA(local_104,param_2);
  iVar2 = lstrlenA(local_104);
  if (0x30 < iVar2) {
    pcVar3 = local_104;
    while ((local_104[0] != '\0' && (*pcVar3 != '\\'))) {
      pcVar3 = pcVar3 + 1;
      local_104[0] = *pcVar3;
    }
    if (*pcVar3 != '\0') {
      lpString1 = pcVar3 + 1;
      cVar1 = *lpString1;
      lpString2 = lpString1;
      while ((cVar1 != '\0' &&
             ((*lpString2 != '\\' || (0x20 < (int)(pcVar3 + (iVar2 - (int)lpString2) + 4)))))) {
        lpString2 = lpString2 + 1;
        cVar1 = *lpString2;
      }
      if ((*lpString2 == '\\') && (4 < (int)lpString2 - (int)pcVar3)) {
        lstrcpyA(lpString1,&DAT_0040f494);
        lstrcpyA(local_204,lpString2);
        lstrcpyA(pcVar3 + 4,local_204);
      }
    }
  }
  iVar2 = lstrlenA(local_104);
  if (0x30 < iVar2) {
    lstrcpyA(local_d7,&DAT_0040f494);
  }
  lstrcatA(param_1,local_104);
  return;
}


