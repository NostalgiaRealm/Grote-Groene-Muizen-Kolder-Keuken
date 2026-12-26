
/* ==== FUN_0048fa00 @ 0048fa00 ==== 
 * signature: undefined __stdcall FUN_0048fa00(char * param_1)
 * body: 0048fa00-0048fa39
 */

void FUN_0048fa00(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      return;
    }
    if ((cVar1 != '\t') && (cVar1 != ' ')) {
      pcVar3 = pcVar3 + 1;
    }
    pcVar2 = pcVar2 + 1;
    if (pcVar2 != pcVar3) {
      *pcVar3 = *pcVar2;
    }
  } while ((int)pcVar3 - (int)param_1 < 8);
  *pcVar3 = '\0';
  return;
}


