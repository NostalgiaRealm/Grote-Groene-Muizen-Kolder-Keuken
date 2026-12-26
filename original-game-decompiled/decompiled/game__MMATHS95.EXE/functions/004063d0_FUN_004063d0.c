
/* ==== FUN_004063d0 @ 004063d0 ==== 
 * signature: undefined __stdcall FUN_004063d0(ushort param_1, short * param_2, uint param_3, undefined4 param_4)
 * body: 004063d0-0040642b
 */

void FUN_004063d0(ushort param_1,short *param_2,uint param_3,undefined4 param_4)

{
  if (((code *)PTR_FUN_005187bc != FUN_004063d0) && (DAT_005183fc == 0)) {
    DAT_005183fc = 1;
    (*(code *)PTR_FUN_005187bc)((int)(short)param_1,param_2,param_3,param_4);
    DAT_005183fc = 0;
    return;
  }
  FUN_004062c0(param_1,param_2,param_3);
  return;
}


