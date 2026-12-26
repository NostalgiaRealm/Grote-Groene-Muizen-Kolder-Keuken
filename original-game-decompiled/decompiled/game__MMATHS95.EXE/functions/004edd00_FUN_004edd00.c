
/* ==== FUN_004edd00 @ 004edd00 ==== 
 * signature: undefined __stdcall FUN_004edd00(short param_1, short param_2, char param_3, double * param_4)
 * body: 004edd00-004edd53
 */

void FUN_004edd00(short param_1,short param_2,char param_3,double *param_4)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  
  if (param_3 != '\0') {
    lVar3 = FUN_00494100();
    FUN_00497f80(param_1,(int)param_2,(uint)lVar3);
    return;
  }
  iVar1 = FUN_00497f30(param_1,(int)param_2);
  fVar2 = FUN_004940e0(iVar1);
  *param_4 = (double)fVar2;
  return;
}


