
/* ==== FUN_00410950 @ 00410950 ==== 
 * signature: undefined __stdcall FUN_00410950(undefined4 * param_1, undefined4 param_2)
 * body: 00410950-00410969
 */

void FUN_00410950(undefined4 *param_1,int param_2)

{
  if (param_2 < 0x10000) {
    param_2 = CONCAT22(param_2._2_2_ + -1,(undefined2)param_2);
  }
  *param_1 = param_2;
  return;
}


