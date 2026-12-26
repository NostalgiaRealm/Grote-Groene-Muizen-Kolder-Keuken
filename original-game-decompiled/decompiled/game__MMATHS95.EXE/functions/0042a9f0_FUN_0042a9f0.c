
/* ==== FUN_0042a9f0 @ 0042a9f0 ==== 
 * signature: undefined __stdcall FUN_0042a9f0(undefined4 * param_1, int * param_2)
 * body: 0042a9f0-0042aa26
 */

void FUN_0042a9f0(undefined4 *param_1,int *param_2)

{
  if (*param_2 != 0) {
    FUN_0042f020(DAT_00512618,*param_2);
    *param_2 = 0;
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    FUN_0042d2e0((undefined4 *)*param_1);
    *param_1 = 0;
  }
  return;
}


