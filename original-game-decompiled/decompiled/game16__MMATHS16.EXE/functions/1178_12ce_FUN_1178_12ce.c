
/* ==== FUN_1178_12ce @ 1178:12ce ==== 
 * signature: undefined __stdcall16far FUN_1178_12ce(void)
 * body: 1178:12ce-1178:13a2;1178:13a4-1178:13ab
 */

int __stdcall16far FUN_1178_12ce(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  cVar1 = *(char *)((int)param_3 + param_2);
  do {
    if (cVar1 == '\0') {
      return param_2;
    }
    iVar2 = FUN_1178_0abc(param_2,(int)param_3,param_3._2_2_);
    if (iVar2 < 1) {
      uVar7 = (undefined2)((ulong)param_1 >> 0x10);
      pcVar6 = (char *)param_1;
      if (*param_1 != '\0') {
        iVar2 = 0;
        do {
          iVar3 = FUN_1178_0abc(iVar2,pcVar6,uVar7);
          if ((iVar3 < 1) && (pcVar6[iVar2] == *(char *)((int)param_3 + param_2))) {
            iVar3 = 0;
            do {
              iVar4 = FUN_1178_0abc(param_2 + iVar3,(int)param_3,param_3._2_2_);
              iVar5 = FUN_1178_0abc(iVar2 + iVar3,param_1);
              if (iVar5 != iVar4) break;
              if ((iVar4 == 0) || (iVar4 == 1)) {
                return iVar3 + param_2;
              }
              iVar3 = iVar3 + 1;
            } while (pcVar6[iVar2 + iVar3] == *(char *)((int)param_3 + iVar3 + param_2));
          }
          iVar2 = iVar2 + 1;
        } while (pcVar6[iVar2] != '\0');
      }
    }
    param_2 = param_2 + 1;
    cVar1 = *(char *)((int)param_3 + param_2);
  } while( true );
}


