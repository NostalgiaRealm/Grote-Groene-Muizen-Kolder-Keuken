
/* ==== FUN_004c5c80 @ 004c5c80 ==== 
 * signature: undefined __stdcall FUN_004c5c80(uint * param_1, int param_2, int * param_3, undefined4 param_4, int * param_5, char param_6, undefined4 param_7, undefined4 param_8)
 * body: 004c5c80-004c5d66
 */

void FUN_004c5c80(uint *param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,
                 char param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  char cVar2;
  short sVar3;
  char cVar4;
  
  cVar2 = param_6;
  iVar1 = param_2;
  if ((((short)param_4 == 0) &&
      (FUN_004c5bf0((int *)param_1,param_2,(int *)&param_5,(short *)&param_4,param_6), iVar1 == 1))
     && (cVar2 != '\0')) {
    FUN_004cb950((int *)&param_1);
  }
  sVar3 = (short)param_4;
  cVar4 = (char)param_7;
  switch(iVar1) {
  case 0:
    FUN_004c6290(param_1,param_3,sVar3,param_5,cVar4);
    return;
  case 1:
    FUN_004c56a0(param_1,param_3,sVar3,param_5,cVar2,cVar4);
    return;
  case 2:
    FUN_004c6300(param_1,param_3,sVar3,param_5,cVar4);
    return;
  case 3:
    FUN_004c6380(param_1,param_3,sVar3,param_5,cVar4);
  }
  return;
}


