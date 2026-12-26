
/* ==== FUN_1600_8034 @ 1600:8034 ==== 
 * signature: undefined __cdecl16far FUN_1600_8034(void)
 * body: 1600:8034-1600:8064
 */

void __cdecl16far FUN_1600_8034(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  param_1 = param_1 + (~uVar2 - 1);
  if (param_1[-1] != '\\') {
    *param_1 = '\\';
    param_1[1] = '\0';
  }
  return;
}


