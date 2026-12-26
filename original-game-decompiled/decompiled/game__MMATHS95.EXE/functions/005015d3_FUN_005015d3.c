
/* ==== FUN_005015d3 @ 005015d3 ==== 
 * signature: char * __cdecl FUN_005015d3(undefined4 param_1, char * param_2, uint param_3)
 * body: 005015d3-005016cb
 */

char * __cdecl FUN_005015d3(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  piVar2 = DAT_00510130;
  if (DAT_0051c6d0 == '\0') {
    piVar2 = (int *)FUN_00504bf5();
    FUN_00504b77(param_2 + (*piVar2 == 0x2d),piVar2[1] + param_3,(int)piVar2);
  }
  else if (DAT_0051c6d4 == param_3) {
    iVar1 = DAT_0051c6d4 + (*DAT_00510130 == 0x2d);
    param_2[iVar1] = '0';
    (param_2 + iVar1)[1] = '\0';
  }
  pcVar5 = param_2;
  if (*piVar2 == 0x2d) {
    pcVar5 = param_2 + 1;
    *param_2 = '-';
  }
  if (piVar2[1] < 1) {
    FUN_005017e8(pcVar5,1);
    *pcVar5 = '0';
    pcVar5 = pcVar5 + 1;
  }
  else {
    pcVar5 = pcVar5 + piVar2[1];
  }
  if (0 < (int)param_3) {
    FUN_005017e8(pcVar5,1);
    *pcVar5 = *PTR_DAT_0051c29c;
    iVar1 = piVar2[1];
    if (iVar1 < 0) {
      if (DAT_0051c6d0 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_3 <= -iVar1) {
          uVar4 = param_3;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      FUN_005017e8(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar5 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar5,"0000",4);
        pcVar5 = pcVar5 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar5 = '0';
        pcVar5 = pcVar5 + 1;
      }
    }
  }
  return param_2;
}


