
/* ==== FUN_1000_857a @ 1000:857a ==== 
 * signature: undefined __cdecl16near FUN_1000_857a(void)
 * body: 1000:857a-1000:85cd
 */

undefined2 __cdecl16near FUN_1000_857a(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  
  for (pcVar1 = param_1; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
  }
  while( true ) {
    if (*pcVar1 != '\0') {
      pcVar1 = pcVar1 + 2;
    }
    if (*pcVar1 == '\0') break;
    if (*pcVar1 == '\"') {
      return 0;
    }
    for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
    }
  }
  *param_1 = '*';
  return 1;
}


