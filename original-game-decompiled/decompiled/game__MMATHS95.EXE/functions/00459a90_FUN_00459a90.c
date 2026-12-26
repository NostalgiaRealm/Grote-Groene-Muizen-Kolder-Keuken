
/* ==== FUN_00459a90 @ 00459a90 ==== 
 * signature: undefined __stdcall FUN_00459a90(undefined4 * param_1, int param_2)
 * body: 00459a90-00459ab9
 */

void FUN_00459a90(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  if (*(short *)(param_1 + 2) < 0) {
    **(undefined4 **)param_1[1] = uVar1;
    return;
  }
  param_1[1] = uVar1;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 2) = uVar1;
  }
  return;
}


