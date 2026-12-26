
/* ==== FUN_004b8800 @ 004b8800 ==== 
 * signature: undefined4 __stdcall FUN_004b8800(undefined4 param_1, int * param_2)
 * body: 004b8800-004b8817
 */

undefined4 FUN_004b8800(undefined4 param_1,int *param_2)

{
  *param_2 = (int)(short)param_1;
  param_2[1] = (int)param_1._2_2_;
  return 0;
}


