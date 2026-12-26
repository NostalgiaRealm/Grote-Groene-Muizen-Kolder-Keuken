
/* ==== FUN_0042f040 @ 0042f040 ==== 
 * signature: undefined __stdcall FUN_0042f040(int * param_1)
 * body: 0042f040-0042f04f
 */

void FUN_0042f040(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  }
  return;
}


