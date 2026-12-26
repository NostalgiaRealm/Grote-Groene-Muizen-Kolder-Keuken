
/* ==== FUN_004d1dd0 @ 004d1dd0 ==== 
 * signature: undefined4 __stdcall FUN_004d1dd0(int param_1, undefined4 * param_2)
 * body: 004d1dd0-004d1dec
 */

undefined4 FUN_004d1dd0(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = 8;
    param_2[1] = (int)(short)param_1;
  }
  return 0;
}


