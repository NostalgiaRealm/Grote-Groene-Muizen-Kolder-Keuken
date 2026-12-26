
/* ==== FUN_00490300 @ 00490300 ==== 
 * signature: undefined __stdcall FUN_00490300(undefined4 * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 00490300-00490356
 */

void FUN_00490300(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined2 local_4;
  
  local_4 = 0x7fff;
  if (param_2 != 0) {
    local_4 = 0xffff;
  }
  local_8 = 0xfffffff;
  if (param_3 != 0) {
    local_8 = 0x4fffffff;
  }
  *param_1 = param_4;
  param_1[1] = local_8;
  *(undefined2 *)(param_1 + 2) = local_4;
  return;
}


