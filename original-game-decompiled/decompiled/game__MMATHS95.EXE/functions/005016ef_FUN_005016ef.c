
/* ==== FUN_005016ef @ 005016ef ==== 
 * signature: undefined __cdecl FUN_005016ef(undefined4 param_1, char * param_2, uint param_3, int param_4)
 * body: 005016ef-00501796
 */

void __cdecl FUN_005016ef(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  
  DAT_00510130 = (int *)FUN_00504bf5();
  DAT_0051c6d4 = DAT_00510130[1] + -1;
  iVar1 = *DAT_00510130;
  FUN_00504b77(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_00510130);
  iVar3 = DAT_00510130[1] + -1;
  DAT_0051c6d8 = DAT_0051c6d4 < iVar3;
  iVar4 = DAT_00510130[1] + -1;
  if ((iVar4 < -4) || ((int)param_3 <= iVar4)) {
    DAT_0051c6d4 = iVar4;
    FUN_005015ab(param_1,param_2,param_3,param_4);
  }
  else {
    bVar6 = DAT_0051c6d4 < iVar3;
    pcVar2 = param_2 + (iVar1 == 0x2d);
    DAT_0051c6d4 = iVar4;
    if (bVar6) {
      do {
        pcVar5 = pcVar2;
        pcVar2 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      pcVar5[-1] = '\0';
    }
    FUN_005016cc(param_1,param_2,param_3);
  }
  return;
}


