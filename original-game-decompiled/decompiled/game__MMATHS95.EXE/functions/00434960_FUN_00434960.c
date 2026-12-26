
/* ==== FUN_00434960 @ 00434960 ==== 
 * signature: undefined2 __stdcall FUN_00434960(int * param_1, uint param_2)
 * body: 00434960-004349b6
 */

undefined2 FUN_00434960(int *param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  uVar1 = 0;
  while( true ) {
    if ((int)param_2 < 1) {
      param_1[1] = 0;
      param_1[2] = param_1[1];
      return uVar1;
    }
    iVar2 = FUN_00410fa0(param_2,1);
    *param_1 = iVar2;
    uVar1 = DAT_0051bc2c;
    if (*param_1 != 0) break;
    param_2 = (int)param_2 >> 1;
  }
  param_1[1] = param_2;
  param_1[2] = param_1[1];
  return uVar1;
}


