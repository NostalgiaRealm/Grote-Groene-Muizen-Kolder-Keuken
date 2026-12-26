
/* ==== FUN_0042aff0 @ 0042aff0 ==== 
 * signature: undefined __stdcall FUN_0042aff0(int * param_1)
 * body: 0042aff0-0042b00d
 */

void FUN_0042aff0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    if (((int *)*param_1)[1] < 1) {
      (**(code **)(*(int *)*param_1 + 0xc))(param_1);
    }
  }
  return;
}


