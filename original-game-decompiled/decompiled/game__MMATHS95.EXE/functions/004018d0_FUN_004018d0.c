
/* ==== FUN_004018d0 @ 004018d0 ==== 
 * signature: undefined __stdcall FUN_004018d0(short * param_1, int * param_2)
 * body: 004018d0-004018f4
 */

void FUN_004018d0(short *param_1,int *param_2)

{
  param_2[1] = (int)*param_1;
  *param_2 = (int)param_1[1];
  param_2[3] = (int)param_1[2];
  param_2[2] = (int)param_1[3];
  return;
}


