
/* ==== FUN_004e78e0 @ 004e78e0 ==== 
 * signature: undefined __stdcall FUN_004e78e0(int * param_1, int * param_2)
 * body: 004e78e0-004e795f
 */

void FUN_004e78e0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  byte local_108 [264];
  
  *param_2 = 0;
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_00414420((undefined4 *)param_1[1],local_108);
    piVar2 = FUN_004ef160(local_108);
  }
  else {
    if (iVar1 == 4) {
      iVar1 = param_1[1];
    }
    else {
      if (iVar1 != 9) goto LAB_004e7942;
      lVar3 = __ftol();
      iVar1 = (int)lVar3;
    }
    piVar2 = (int *)FUN_004ef1e0(iVar1);
  }
  *param_2 = (int)piVar2;
LAB_004e7942:
  if (*param_2 == 0) {
    FUN_004ddfb0(0x27);
  }
  return;
}


