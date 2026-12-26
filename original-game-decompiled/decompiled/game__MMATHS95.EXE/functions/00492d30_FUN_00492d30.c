
/* ==== FUN_00492d30 @ 00492d30 ==== 
 * signature: undefined __stdcall FUN_00492d30(int * param_1, int param_2, short param_3, short * param_4, short * param_5, short * param_6)
 * body: 00492d30-00492d77
 */

void FUN_00492d30(int *param_1,int param_2,short param_3,short *param_4,short *param_5,
                 short *param_6)

{
  short sVar1;
  
  if ((*param_5 <= param_3) || (param_3 < *param_4)) {
    sVar1 = FUN_004f2e40(param_1,param_3,param_4,param_5);
    *param_6 = sVar1;
  }
  FUN_00470030(param_2,(int)param_3,*param_6);
  return;
}


