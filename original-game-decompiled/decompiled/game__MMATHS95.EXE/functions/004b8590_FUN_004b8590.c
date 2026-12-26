
/* ==== FUN_004b8590 @ 004b8590 ==== 
 * signature: undefined4 __stdcall FUN_004b8590(char * param_1, char * param_2)
 * body: 004b8590-004b85cc
 */

undefined4 FUN_004b8590(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 0;
  pcVar2 = param_2;
  do {
    pcVar2 = pcVar2 + 1;
    if (*param_1 == '\0') break;
    *pcVar2 = *param_1;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x104);
  param_2[iVar1 + 1] = '\0';
  if (0xfe < iVar1) {
    iVar1 = 0xff;
  }
  *param_2 = (char)iVar1;
  return 0;
}


