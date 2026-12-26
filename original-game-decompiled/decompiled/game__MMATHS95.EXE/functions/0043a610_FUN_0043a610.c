
/* ==== FUN_0043a610 @ 0043a610 ==== 
 * signature: undefined __stdcall FUN_0043a610(int * param_1, int param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 0043a610-0043a697
 */

void FUN_0043a610(int *param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,
                 undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  if (((param_10 != (int *)0x0) && (*(int *)(*param_10 + 10) != DAT_00519430)) && (param_7 == 0)) {
    FUN_00454af0(param_1,param_2,(ushort)param_3,param_4,param_5);
    return;
  }
  FUN_0043a310(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


