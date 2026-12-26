
/* ==== FUN_00407980 @ 00407980 ==== 
 * signature: undefined __stdcall FUN_00407980(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 00407980-00407aaa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407980(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  if (((int)param_6._2_2_ - (int)param_5._2_2_) + (int)param_3._2_2_ == (int)param_4._2_2_) {
    DAT_0050ef78 = 1;
    if (((int)(short)param_6 - (int)(short)param_5) + (int)(short)param_3 == (int)(short)param_4)
    goto LAB_004079ce;
  }
  DAT_0050ef78 = 0;
LAB_004079ce:
  _DAT_0050ef74 = (short)param_1[8];
  _DAT_0050ef7c = (short)param_2[8];
  if ((((((DAT_0050ef78 != 0) && (DAT_005193a8 == 0)) && (DAT_00513854 == 0)) &&
       ((_DAT_0050ef74 == 8 && (_DAT_0050ef7c == 8)))) && ((param_7 == 0 || (param_7 == 8)))) &&
     (((*(int *)*param_9 == *(int *)*param_8 && (param_10 == (int *)0x0)) &&
      ((*(byte *)((int)param_2 + 0x33) & 1) != 0)))) {
    FUN_00409fc0(param_1,(int)param_2,param_3,param_4,param_5);
    return;
  }
  FUN_0040d250(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


