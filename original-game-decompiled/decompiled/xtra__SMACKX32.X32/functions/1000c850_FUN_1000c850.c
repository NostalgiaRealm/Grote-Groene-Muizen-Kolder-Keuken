
/* ==== FUN_1000c850 @ 1000c850 ==== 
 * signature: undefined __cdecl FUN_1000c850(short * param_1, short param_2, uint param_3, short param_4, short param_5, short param_6)
 * body: 1000c850-1000c8b6
 */

void __cdecl
FUN_1000c850(short *param_1,short param_2,uint param_3,short param_4,short param_5,short param_6)

{
  *param_1 = param_2;
  param_1[1] = (short)(param_3 >> 2);
  param_1[2] = param_4 * param_2 + param_6 * -4;
  param_1[3] = param_4 * param_2;
  param_1[4] = param_5 * param_2 - (short)param_3 * param_6;
  return;
}


