
/* ==== FUN_004b52f0 @ 004b52f0 ==== 
 * signature: int __stdcall FUN_004b52f0(undefined4 * param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 004b52f0-004b53ec
 */

int FUN_004b52f0(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint local_8;
  int local_4;
  
  iVar1 = FUN_004b4310((undefined4 *)*param_1);
  if (param_3 == 0x1d3) {
    if (param_4 == 0) {
      iVar2 = FUN_004b5200(iVar1,param_2,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_0043bd60(local_8,param_5);
      }
    }
    else {
      iVar2 = FUN_0043bd30(param_5,&local_4);
      if (iVar2 == 0) {
        iVar2 = FUN_004b5270(iVar1,param_2,local_4);
      }
    }
  }
  else if (param_3 == 0x1f5) {
    if (param_4 == 0) {
      iVar2 = FUN_004b5140(iVar1,param_2,&local_8);
      if (iVar2 == 0) {
        FUN_004d1f00((short *)&local_8,param_5);
      }
    }
    else {
      iVar2 = FUN_004d1da0(param_5,(int *)&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_004b51a0(iVar1,param_2,&local_8);
      }
    }
  }
  else {
    iVar2 = FUN_004d1b10(0x800407d5,param_3);
  }
  FUN_004b4330();
  return iVar2;
}


