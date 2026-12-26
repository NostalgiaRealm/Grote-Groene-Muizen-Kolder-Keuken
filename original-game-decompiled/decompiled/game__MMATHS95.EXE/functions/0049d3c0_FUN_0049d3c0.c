
/* ==== FUN_0049d3c0 @ 0049d3c0 ==== 
 * signature: undefined __stdcall FUN_0049d3c0(int param_1, int param_2, int param_3)
 * body: 0049d3c0-0049d3ff
 */

void FUN_0049d3c0(int param_1,int param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  if ((param_3 == 0) || (*(int *)(param_2 + 0x62) == 0)) {
    if (param_3 != 0) goto LAB_0049d3f0;
    if (*(int *)(param_2 + 0x5e) != 0) goto LAB_0049d3e6;
  }
  else {
LAB_0049d3e6:
    FUN_00476b90();
  }
  if (param_3 == 0) {
    return;
  }
LAB_0049d3f0:
  if (*(int *)(param_2 + 0x3e) != 0) {
    FUN_00402550();
  }
  return;
}


