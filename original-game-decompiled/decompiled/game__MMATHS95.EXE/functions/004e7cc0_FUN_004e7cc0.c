
/* ==== FUN_004e7cc0 @ 004e7cc0 ==== 
 * signature: undefined __stdcall FUN_004e7cc0(undefined4 param_1, undefined2 param_2, char param_3, int * param_4)
 * body: 004e7cc0-004e7d6c
 */

void FUN_004e7cc0(undefined4 param_1,undefined2 param_2,char param_3,int *param_4)

{
  longlong lVar1;
  undefined8 local_8;
  
  if (param_3 == '\0') {
    FUN_004206c0(param_1,0,param_2,(double *)&local_8);
    lVar1 = __ftol();
    param_4[1] = (int)lVar1;
    if ((double)param_4[1] != local_8) {
      FUN_0044a450((undefined4)local_8,local_8._4_4_,param_4);
    }
    return;
  }
  if (*param_4 == 4) {
    local_8 = (double)param_4[1];
  }
  else {
    if (*param_4 != 9) {
      FUN_004ddfb0(7);
      return;
    }
    local_8 = **(double **)param_4[1];
  }
  FUN_004206c0(param_1,1,param_2,(double *)&local_8);
  return;
}


