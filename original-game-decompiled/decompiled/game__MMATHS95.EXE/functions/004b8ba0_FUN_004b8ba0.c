
/* ==== FUN_004b8ba0 @ 004b8ba0 ==== 
 * signature: undefined4 __stdcall FUN_004b8ba0(char * param_1, int * param_2)
 * body: 004b8ba0-004b8bd9
 */

undefined4 FUN_004b8ba0(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_004e8ea0(param_1,~uVar3 - 1);
  if (iVar2 < 0) {
    return 0x80040001;
  }
  *param_2 = iVar2;
  return 0;
}


