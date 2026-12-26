
/* ==== FUN_0048ee20 @ 0048ee20 ==== 
 * signature: undefined4 __stdcall FUN_0048ee20(short * param_1, short * param_2, short param_3)
 * body: 0048ee20-0048ee84
 */

undefined4 FUN_0048ee20(short *param_1,short *param_2,short param_3)

{
  int iVar1;
  
  iVar1 = (int)param_3;
  if ((((((int)*param_1 - (int)*param_2) / iVar1 == 0) &&
       (((int)param_1[1] - (int)param_2[1]) / iVar1 == 0)) &&
      (((int)param_1[2] - (int)param_2[2]) / iVar1 == 0)) &&
     (((int)param_1[3] - (int)param_2[3]) / iVar1 == 0)) {
    return 1;
  }
  return 0;
}


