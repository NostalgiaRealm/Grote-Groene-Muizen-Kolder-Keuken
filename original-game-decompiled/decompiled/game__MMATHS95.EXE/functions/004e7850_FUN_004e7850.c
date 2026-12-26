
/* ==== FUN_004e7850 @ 004e7850 ==== 
 * signature: undefined __stdcall FUN_004e7850(int * param_1, int * param_2, int * param_3)
 * body: 004e7850-004e78df
 */

void FUN_004e7850(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  byte local_108 [264];
  
  *param_3 = 0;
  iVar1 = *param_2;
  if (iVar1 == 1) {
    FUN_00414420((undefined4 *)param_2[1],local_108);
    iVar1 = FUN_004ef210(param_1,local_108);
  }
  else {
    if (iVar1 == 4) {
      iVar1 = param_2[1];
    }
    else {
      if (iVar1 != 9) goto LAB_004e78c2;
      lVar2 = __ftol();
      iVar1 = (int)lVar2;
    }
    iVar1 = FUN_004ef280(param_1,iVar1);
  }
  *param_3 = iVar1;
LAB_004e78c2:
  if (*param_3 == 0) {
    FUN_004ddfb0(0x28);
  }
  return;
}


