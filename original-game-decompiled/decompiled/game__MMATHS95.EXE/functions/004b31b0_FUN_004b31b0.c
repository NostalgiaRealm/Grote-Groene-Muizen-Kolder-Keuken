
/* ==== FUN_004b31b0 @ 004b31b0 ==== 
 * signature: int __stdcall FUN_004b31b0(short * param_1, char * param_2, int param_3, int * param_4)
 * body: 004b31b0-004b323f
 */

int FUN_004b31b0(short *param_1,char *param_2,int param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  undefined1 local_140 [56];
  byte local_108 [264];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_140);
  if (iVar2 == 0) {
    sVar1 = FUN_0042d8d0(DAT_005125f0,(byte *)0x0,param_3 != 0);
    if ((sVar1 != 0) && (param_2 != (char *)0x0)) {
      FUN_004b8590(param_2,(char *)local_108);
      FUN_004a2bf0(sVar1,local_108);
    }
    *param_4 = (int)sVar1;
    if (sVar1 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    FUN_004b83d0((int)local_140);
  }
  return iVar2;
}


