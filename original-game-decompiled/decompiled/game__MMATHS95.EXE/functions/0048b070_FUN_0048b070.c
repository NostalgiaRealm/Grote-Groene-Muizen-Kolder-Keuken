
/* ==== FUN_0048b070 @ 0048b070 ==== 
 * signature: undefined __stdcall FUN_0048b070(char * param_1, int * param_2, char * param_3, int * param_4, undefined2 param_5, undefined2 param_6)
 * body: 0048b070-0048b16d
 */

void FUN_0048b070(char *param_1,int *param_2,char *param_3,int *param_4,undefined2 param_5,
                 undefined2 param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  char *pcVar5;
  short *psVar6;
  char *pcVar7;
  bool bVar8;
  
  bVar8 = *(short *)(DAT_00512fec + 6) == 0;
  if (*(short *)(DAT_00512fec + 6) < 0) {
    psVar6 = (short *)*param_4;
    psVar4 = (short *)*param_2;
    sVar1 = *psVar4;
    if (*psVar6 == sVar1) {
      if (sVar1 == 0) {
        iVar3 = 8;
        bVar8 = true;
        psVar4 = psVar4 + 10;
        psVar6 = psVar6 + 10;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar8 = (char)*psVar4 == (char)*psVar6;
          psVar4 = (short *)((int)psVar4 + 1);
          psVar6 = (short *)((int)psVar6 + 1);
        } while (bVar8);
        if (bVar8) {
          return;
        }
        FUN_0048a950(param_5,8);
        FUN_0048aa70(8,(undefined4 *)(*param_2 + 0x14));
        FUN_0048a9e0();
        iVar3 = *param_2;
        iVar2 = *param_4;
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
        return;
      }
      if (sVar1 == 2) {
        iVar3 = 8;
        bVar8 = true;
        psVar4 = psVar4 + 10;
        psVar6 = psVar6 + 10;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar8 = (char)*psVar4 == (char)*psVar6;
          psVar4 = (short *)((int)psVar4 + 1);
          psVar6 = (short *)((int)psVar6 + 1);
        } while (bVar8);
        if (bVar8) {
          iVar3 = 6;
          bVar8 = true;
          pcVar5 = (char *)(*param_2 + 0x20);
          pcVar7 = (char *)(*param_4 + 0x20);
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            return;
          }
        }
        FUN_0048ad10(param_6,param_2);
      }
    }
    FUN_004633d0(param_2,param_4);
  }
  else {
    iVar3 = 8;
    pcVar5 = param_1;
    pcVar7 = param_3;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar5 == *pcVar7;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (!bVar8) {
      FUN_0048a950(param_5,8);
      FUN_0048aa70(8,(undefined4 *)param_1);
      FUN_0048a9e0();
      *(undefined4 *)param_3 = *(undefined4 *)param_1;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  return;
}


