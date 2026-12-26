
/* ==== FUN_1008_9e08 @ 1008:9e08 ==== 
 * signature: undefined __cdecl16far FUN_1008_9e08(void)
 * body: 1008:9e08-1008:9e5c
 */

char * __cdecl16far FUN_1008_9e08(char *param_1,undefined2 param_2,byte param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if ((param_3 & 4) != 0) {
    for (; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
      pcVar2 = param_1;
      if ((*(byte *)(*pcVar1 + 0x1d9) & 2) != 0) {
        pcVar2 = param_1 + 1;
        *param_1 = *pcVar1;
      }
      param_1 = pcVar2;
    }
    *param_1 = '\0';
  }
  return param_1;
}


