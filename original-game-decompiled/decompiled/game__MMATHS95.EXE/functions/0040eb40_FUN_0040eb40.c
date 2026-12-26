
/* ==== FUN_0040eb40 @ 0040eb40 ==== 
 * signature: undefined __stdcall FUN_0040eb40(int param_1, uint * param_2)
 * body: 0040eb40-0040eb7d
 */

void FUN_0040eb40(int param_1,uint *param_2)

{
  if (param_1 == 6) {
    *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + -1;
    if (((int *)*param_2)[1] < 1) {
      (**(code **)(*(int *)*param_2 + 0xc))(param_2);
      return;
    }
  }
  else if ((1 << ((byte)param_1 & 0x1f) & 0x262U) != 0) {
    FUN_0040eb00(param_2);
  }
  return;
}


