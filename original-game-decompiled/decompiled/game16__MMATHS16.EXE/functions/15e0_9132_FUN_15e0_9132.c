
/* ==== FUN_15e0_9132 @ 15e0:9132 ==== 
 * signature: undefined __stdcall16far FUN_15e0_9132(void)
 * body: 15e0:9132-15e0:9166
 */

void __stdcall16far FUN_15e0_9132(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  if (DAT_1610_2d26 != 0) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    pcVar6 = (char *)param_2;
    pcVar5 = (char *)param_1;
    iVar4 = DAT_1610_2d26 * 3;
    do {
      pcVar2 = pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar1 = pcVar6;
      pcVar3 = pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar3 = *pcVar1 - *pcVar2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


