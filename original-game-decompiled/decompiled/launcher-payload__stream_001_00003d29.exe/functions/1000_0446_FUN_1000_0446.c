
/* ==== FUN_1000_0446 @ 1000:0446 ==== 
 * signature: undefined __cdecl16far FUN_1000_0446(void)
 * body: 1000:0446-1000:0469
 */

char * __cdecl16far FUN_1000_0446(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  for (pcVar2 = (char *)param_1; cVar1 = *pcVar2, cVar1 != '\0'; pcVar2 = pcVar2 + 1) {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *pcVar2 = cVar1 + -0x20;
    }
  }
  return (char *)param_1;
}


