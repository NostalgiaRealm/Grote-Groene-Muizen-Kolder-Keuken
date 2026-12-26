
/* ==== FUN_00489e40 @ 00489e40 ==== 
 * signature: undefined __stdcall FUN_00489e40(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 00489e40-00489f38
 */

void FUN_00489e40(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  int iVar1;
  
  if (((int)param_5._2_2_ - (int)param_6._2_2_) + (int)param_4._2_2_ == (int)param_3._2_2_) {
    DAT_0050ef84 = 1;
    if (((int)(short)param_5 - (int)(short)param_6) + (int)(short)param_4 == (int)(short)param_3)
    goto LAB_00489e90;
  }
  DAT_0050ef84 = 0;
LAB_00489e90:
  DAT_0050ef80 = (undefined2)param_1[8];
  DAT_0050ef88 = (undefined2)param_2[8];
  if ((((DAT_005193a8 != 0) || (DAT_0050ef84 == 0)) || (param_7 != 0)) ||
     ((param_10 != (int *)0x0 ||
      (iVar1 = FUN_00489800(param_1,param_2,param_3,param_4,param_5,param_6,param_8,param_9),
      iVar1 == 0)))) {
    FUN_0040d250(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  return;
}


