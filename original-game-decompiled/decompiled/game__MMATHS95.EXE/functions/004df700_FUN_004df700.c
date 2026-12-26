
/* ==== FUN_004df700 @ 004df700 ==== 
 * signature: int __stdcall FUN_004df700(undefined4 param_1, int * param_2, int * param_3)
 * body: 004df700-004df756
 */

int FUN_004df700(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  short local_4;
  undefined2 uStack_2;
  
  iVar1 = FUN_004d1ba0(param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_004d1da0(param_2,(int *)&local_4);
    if (iVar2 == 0) {
      if (local_4 == -1) {
        iVar1 = FUN_004d2080(uStack_2);
        *param_3 = iVar1;
      }
      else {
        iVar2 = -0x7ffbffff;
      }
    }
  }
  FUN_004df0f0();
  return iVar2;
}


