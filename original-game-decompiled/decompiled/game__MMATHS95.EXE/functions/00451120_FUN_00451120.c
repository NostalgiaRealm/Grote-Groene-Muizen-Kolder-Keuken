
/* ==== FUN_00451120 @ 00451120 ==== 
 * signature: undefined __stdcall FUN_00451120(int * param_1)
 * body: 00451120-00451145
 */

void FUN_00451120(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    *(undefined4 *)(*(int *)*param_1 + 0x2a) = 0;
    FUN_00413ed0((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


