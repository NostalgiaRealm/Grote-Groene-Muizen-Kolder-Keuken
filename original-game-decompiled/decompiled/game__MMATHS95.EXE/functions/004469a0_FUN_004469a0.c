
/* ==== FUN_004469a0 @ 004469a0 ==== 
 * signature: undefined __stdcall FUN_004469a0(short * param_1, char * param_2, char * param_3)
 * body: 004469a0-00446be2
 */

void FUN_004469a0(short *param_1,char *param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  LPSTR lpString1;
  char *pcVar3;
  LPSTR pCVar4;
  char *pcVar5;
  CHAR local_18 [24];
  
  cVar1 = *param_2;
  lpString1 = param_3 + 1;
  while (pcVar3 = lpString1, cVar1 != '\0') {
    cVar1 = *param_2;
    if (cVar1 == 'M') {
      pcVar5 = param_2 + 1;
      if (*pcVar5 == 'M') {
        pcVar5 = param_2 + 2;
        if (*pcVar5 == 'M') {
          pcVar5 = param_2 + 3;
          lstrcpyA(local_18,&DAT_00516880 + param_1[1] * 0x10);
          if (*pcVar5 == 'M') {
            pcVar5 = param_2 + 4;
          }
          else {
            local_18[DAT_00513cd7] = '\0';
          }
          lstrcpyA(lpString1,local_18);
          cVar1 = *lpString1;
          while (cVar1 != '\0') {
            pcVar3 = pcVar3 + 1;
            cVar1 = *pcVar3;
          }
        }
        else {
          *lpString1 = (9 < param_1[1]) + '0';
          pcVar3 = lpString1 + 2;
          lpString1[1] = (char)(param_1[1] % 10) + '0';
        }
      }
      else {
        if (9 < param_1[1]) {
          *lpString1 = '1';
          lpString1 = lpString1 + 1;
          param_1[1] = param_1[1] + -10;
        }
        pcVar3 = lpString1 + 1;
        *lpString1 = (char)param_1[1] + '0';
      }
    }
    else if (cVar1 == 'd') {
      pcVar5 = param_2 + 1;
      if (*pcVar5 == 'd') {
        pcVar5 = param_2 + 2;
        if (*pcVar5 == 'd') {
          pcVar5 = param_2 + 3;
          lstrcpyA(local_18,"December" + param_1[6] * 0x10);
          if (*pcVar5 == 'd') {
            pcVar5 = param_2 + 4;
          }
          else {
            local_18[DAT_00513cd7] = '\0';
          }
          lstrcpyA(lpString1,local_18);
          cVar1 = *lpString1;
          while (cVar1 != '\0') {
            pcVar3 = pcVar3 + 1;
            cVar1 = *pcVar3;
          }
        }
        else {
          *lpString1 = (char)(param_1[2] / 10) + '0';
          pcVar3 = lpString1 + 2;
          lpString1[1] = (char)(param_1[2] % 10) + '0';
        }
      }
      else {
        pCVar4 = lpString1;
        if (9 < param_1[2]) {
          pCVar4 = lpString1 + 1;
          *lpString1 = (char)(param_1[2] / 10) + '0';
        }
        pcVar3 = pCVar4 + 1;
        *pCVar4 = (char)(param_1[2] % 10) + '0';
      }
    }
    else if (cVar1 == 'y') {
      sVar2 = *param_1;
      if (sVar2 < 0) {
        sVar2 = -sVar2;
      }
      pcVar5 = param_2 + 1;
      pCVar4 = lpString1;
      if ((*pcVar5 == 'y') && (pcVar5 = param_2 + 2, *pcVar5 == 'y')) {
        pcVar5 = param_2 + 3;
        if (*pcVar5 == 'y') {
          pcVar5 = param_2 + 4;
        }
        *lpString1 = (char)(sVar2 / 1000) + '0';
        pCVar4 = lpString1 + 2;
        lpString1[1] = (char)((sVar2 % 1000) / 100) + '0';
      }
      *pCVar4 = (char)((sVar2 % 100) / 10) + '0';
      pcVar3 = pCVar4 + 2;
      pCVar4[1] = (char)((int)sVar2 % 10) + '0';
    }
    else if (cVar1 == '\'') {
      pcVar5 = param_2 + 1;
      cVar1 = *pcVar5;
      while ((cVar1 != '\'' && (cVar1 = *pcVar5, cVar1 != '\0'))) {
        pcVar5 = pcVar5 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar5;
      }
      if (*pcVar5 == '\0') break;
      pcVar5 = pcVar5 + 1;
    }
    else {
      *lpString1 = cVar1;
      pcVar5 = param_2 + 1;
      pcVar3 = lpString1 + 1;
    }
    lpString1 = pcVar3;
    param_2 = pcVar5;
    cVar1 = *pcVar5;
  }
  *pcVar3 = '\0';
  *param_3 = ((char)pcVar3 + -1) - (char)param_3;
  return;
}


