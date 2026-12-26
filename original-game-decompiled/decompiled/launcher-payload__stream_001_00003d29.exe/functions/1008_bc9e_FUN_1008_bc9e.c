
/* ==== FUN_1008_bc9e @ 1008:bc9e ==== 
 * signature: undefined __cdecl16far FUN_1008_bc9e(void)
 * body: 1008:bc9e-1008:bd10
 */

void __cdecl16far FUN_1008_bc9e(char *param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  for (pcVar3 = param_1; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
  }
  while (pcVar2 = pcVar3, *pcVar3 != '\0') {
    for (; (*pcVar2 != '\0' && (*pcVar2 != '\\')); pcVar2 = pcVar2 + 1) {
    }
    pcVar3 = pcVar2;
    if (*pcVar2 == '\\') {
      *pcVar2 = '\0';
      iVar1 = FUN_1010_3726(param_1,param_2,0,0);
      if (iVar1 != 0) {
        FUN_1008_bd12(param_1,param_2);
      }
      pcVar3 = pcVar2 + 1;
      *pcVar2 = '\\';
    }
  }
  return;
}


