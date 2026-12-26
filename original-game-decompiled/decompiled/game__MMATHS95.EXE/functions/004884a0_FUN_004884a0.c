
/* ==== FUN_004884a0 @ 004884a0 ==== 
 * signature: undefined __stdcall FUN_004884a0(int * param_1, int param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 param_6, ushort param_7, undefined4 param_8, int * param_9, int * param_10, int * param_11)
 * body: 004884a0-00488512
 */

void FUN_004884a0(int *param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,
                 undefined4 param_6,ushort param_7,undefined4 param_8,int *param_9,int *param_10,
                 int *param_11)

{
  if (((param_7 == 0) && (param_11 == (int *)0x0)) && (DAT_00513854 == 0)) {
    FUN_00407150((int)param_1,param_3,param_4,param_5,param_6,param_9);
    return;
  }
  FUN_00488410(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_9,param_10,param_11);
  return;
}


