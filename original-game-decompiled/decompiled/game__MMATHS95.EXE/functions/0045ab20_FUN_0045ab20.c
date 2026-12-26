
/* ==== FUN_0045ab20 @ 0045ab20 ==== 
 * signature: undefined __stdcall FUN_0045ab20(short * param_1, short * param_2)
 * body: 0045ab20-0045ab78
 */

void FUN_0045ab20(short *param_1,short *param_2)

{
  FUN_00402190(param_1,((short)((param_2[3] - param_1[3]) - (param_2[1] - param_1[1])) >> 1) +
                       (param_2[1] - param_1[1]),
               (short)(((int)(short)(param_2[2] - *param_2) - (int)(short)(param_1[2] - *param_1)) /
                      3) - *param_1);
  return;
}


