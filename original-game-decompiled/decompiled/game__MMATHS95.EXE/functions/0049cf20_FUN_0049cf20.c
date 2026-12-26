
/* ==== FUN_0049cf20 @ 0049cf20 ==== 
 * signature: undefined __stdcall FUN_0049cf20(int param_1, int param_2)
 * body: 0049cf20-0049cf6b
 */

void FUN_0049cf20(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  do {
    pcVar3 = *(char **)(param_1 + 0x42);
    do {
      while( true ) {
        cVar1 = *pcVar3;
        pcVar2 = pcVar3 + 1;
        if ((cVar1 != '\0') && (cVar1 != '\x0f')) break;
        pcVar3 = pcVar3 + 2;
        if ((cVar1 == '\0') && (*pcVar2 == '\0')) {
          *(char **)(param_1 + 0x42) = pcVar3;
          if (param_2 != 0) {
            FUN_0049cef0(param_1);
          }
          return;
        }
      }
      pcVar3 = pcVar2;
    } while (cVar1 != '\x1f');
    *(char **)(param_1 + 0x42) = pcVar2;
    FUN_0049cce0(param_1);
  } while( true );
}


