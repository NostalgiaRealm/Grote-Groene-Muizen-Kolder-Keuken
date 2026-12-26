
/* ==== FUN_004b3240 @ 004b3240 ==== 
 * signature: int __stdcall FUN_004b3240(short * param_1, char * param_2, char * param_3, int * param_4)
 * body: 004b3240-004b330a
 */

int FUN_004b3240(short *param_1,char *param_2,char *param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 local_362;
  byte local_328 [264];
  byte local_220 [264];
  int local_118 [70];
  
  local_362 = local_362 & 0xffff0000;
  iVar2 = FUN_004b82d0(param_1,(int)&local_362 + 2);
  if (iVar2 == 0) {
    FUN_004b8590(param_3,(char *)local_220);
    FUN_00427cc0(local_118,local_220,2);
    sVar1 = FUN_004c6c60(DAT_005125f0,local_118,(short *)&local_362);
    if (sVar1 == 0) {
      if (param_2 != (char *)0x0) {
        FUN_004b8590(param_2,(char *)local_328);
        FUN_004a2bf0((short)local_362,local_328);
      }
      FUN_00431210(DAT_005125f0);
    }
    else {
      iVar2 = -0x7ffbfffa;
    }
    *param_4 = (int)(short)local_362;
    FUN_004b83d0((int)&local_362 + 2);
  }
  return iVar2;
}


