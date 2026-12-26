
/* ==== FUN_004954c0 @ 004954c0 ==== 
 * signature: undefined __stdcall FUN_004954c0(undefined2 * param_1, short param_2)
 * body: 004954c0-004954fb
 */

void FUN_004954c0(undefined2 *param_1,short param_2)

{
  undefined4 uVar1;
  
  *param_1 = 1;
  *(int *)(param_1 + 1) = (int)param_2;
  uVar1 = *DAT_0051435c;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 3) = uVar1;
  param_1[5] = 0;
  FUN_00475da0(0);
  param_1[7] = DAT_00514014;
  return;
}


