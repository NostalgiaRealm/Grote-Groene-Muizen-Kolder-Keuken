
/* ==== FUN_00438e20 @ 00438e20 ==== 
 * signature: undefined __stdcall FUN_00438e20(int * param_1, int param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 00438e20-00438ea7
 */

void FUN_00438e20(int *param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,
                 undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  if ((((param_7 == 0) || (param_7 == 4)) && (param_10 == (int *)0x0)) && (DAT_00513854 == 0)) {
    FUN_0043d930(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  FUN_0043a610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


