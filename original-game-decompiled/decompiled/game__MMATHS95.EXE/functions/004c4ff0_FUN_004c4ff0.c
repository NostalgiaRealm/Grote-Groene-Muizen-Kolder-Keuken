
/* ==== FUN_004c4ff0 @ 004c4ff0 ==== 
 * signature: char * __stdcall FUN_004c4ff0(short param_1, UINT * param_2, char * param_3, int param_4)
 * body: 004c4ff0-004c5080
 */

char * FUN_004c4ff0(short param_1,UINT *param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_1) {
    iVar4 = (int)param_1;
    do {
      iVar1 = LoadStringA(DAT_00514350,*param_2,param_3 + iVar5,(param_4 - iVar5) + -1);
      if (iVar1 != 0) {
        iVar5 = iVar1 + 1 + iVar5;
      }
      param_2 = param_2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      if (param_3[iVar4] == '|') {
        param_3[iVar4] = '\0';
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  param_3[iVar5] = '\0';
  pcVar2 = FUN_004fe4c4(param_3,'\0');
  pcVar3 = (char *)0x0;
  if ((pcVar2 != (char *)0x0) &&
     (pcVar3 = FUN_004fe4c4(pcVar2 + 1,'\0'), pcVar2 = pcVar3, pcVar3 != (char *)0x0)) {
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + -1;
    } while (pcVar3[-1] != '.');
  }
  return pcVar3;
}


