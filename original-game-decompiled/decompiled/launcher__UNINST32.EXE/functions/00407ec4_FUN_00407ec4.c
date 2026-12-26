
/* ==== FUN_00407ec4 @ 00407ec4 ==== 
 * signature: undefined4 __cdecl FUN_00407ec4(char * param_1)
 * body: 00407ec4-00407f16
 */

undefined4 __cdecl FUN_00407ec4(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while ((cVar1 != '\0' && (*pcVar2 != '\r'))) {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  if (*pcVar2 != '\0') {
    pcVar2 = pcVar2 + 2;
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      cVar1 = *pcVar2;
      if (cVar1 == '\"') {
        return 0;
      }
      while ((cVar1 != '\0' && (*pcVar2 != '\r'))) {
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
      }
      if (*pcVar2 == '\0') break;
      pcVar2 = pcVar2 + 2;
      cVar1 = *pcVar2;
    }
  }
  *param_1 = '*';
  return 1;
}


