
/* ==== FUN_004df450 @ 004df450 ==== 
 * signature: uint __stdcall FUN_004df450(undefined4 param_1, char * param_2, int * param_3)
 * body: 004df450-004df483
 */

uint FUN_004df450(undefined4 param_1,char *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = FUN_004dea80(param_2,~uVar3 - 1);
  *param_3 = (int)(short)uVar2;
  return -(uint)((short)uVar2 == -1) & 0x80040001;
}


