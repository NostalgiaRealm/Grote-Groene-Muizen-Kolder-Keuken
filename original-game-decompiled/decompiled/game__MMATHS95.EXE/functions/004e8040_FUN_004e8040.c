
/* ==== FUN_004e8040 @ 004e8040 ==== 
 * signature: undefined __stdcall FUN_004e8040(undefined2 param_1, char param_2, int * param_3)
 * body: 004e8040-004e80e7
 */

void FUN_004e8040(undefined2 param_1,char param_2,int *param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  switch(param_1) {
  case 1:
    FUN_004e7fe0(param_2,param_3);
    return;
  case 2:
    sVar1 = FUN_00417b70(&DAT_00510878);
    if (DAT_005108fc == 0) {
      FUN_00435360();
      iVar3 = FUN_004ea160(sVar1);
      param_3[1] = iVar3;
      return;
    }
    break;
  case 3:
    iVar3 = FUN_004ef150();
    param_3[1] = iVar3;
    return;
  case 4:
    uVar2 = FUN_00417c00();
    param_3[1] = (int)(short)uVar2;
    return;
  case 5:
    if (DAT_00510964 != (int *)0x0) {
      iVar3 = FUN_00459e10(DAT_00510964);
      param_3[1] = iVar3;
      return;
    }
    param_3[1] = 0;
  }
  return;
}


