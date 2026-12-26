
/* ==== FUN_004f0ce0 @ 004f0ce0 ==== 
 * signature: undefined __stdcall FUN_004f0ce0(char * param_1, undefined1 * param_2)
 * body: 004f0ce0-004f0d93
 */

void FUN_004f0ce0(char *param_1,undefined1 *param_2)

{
  LPCSTR lpstrReturnString;
  char cVar1;
  LPCSTR lpsz;
  MCIERROR MVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char local_100 [256];
  
  lpstrReturnString = param_2 + 1;
  *param_2 = 0;
  *lpstrReturnString = '\0';
  do {
    cVar1 = *param_1;
    lpsz = param_1;
    while ((cVar1 != '\0' && (*lpsz != ';'))) {
      lpsz = CharNextA(lpsz);
      cVar1 = *lpsz;
    }
    pcVar4 = local_100;
    for (pcVar5 = param_1; lpsz != pcVar5; pcVar5 = pcVar5 + 1) {
      *pcVar4 = *pcVar5;
      pcVar4 = pcVar4 + 1;
    }
    *pcVar4 = '\0';
    MVar2 = mciSendStringA(local_100,lpstrReturnString,0xff,(HWND)0x0);
    if ((MVar2 != 0) && (MVar2 != 0x10b)) {
      FUN_004f0da0(MVar2,lpstrReturnString,0xff);
    }
    param_1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = lstrlenA(lpstrReturnString);
  param_2[iVar3 + 1] = 0;
  iVar3 = lstrlenA(lpstrReturnString);
  if (iVar3 < 0x100) {
    iVar3 = lstrlenA(lpstrReturnString);
    *param_2 = (char)iVar3;
  }
  else {
    *param_2 = 0xff;
  }
  return;
}


