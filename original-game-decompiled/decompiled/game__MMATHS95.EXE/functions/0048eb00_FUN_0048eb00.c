
/* ==== FUN_0048eb00 @ 0048eb00 ==== 
 * signature: undefined __stdcall FUN_0048eb00(uint * param_1)
 * body: 0048eb00-0048eb7e
 */

void FUN_0048eb00(uint *param_1)

{
  uint local_8;
  uint local_4;
  
  local_4 = (uint)(ushort)param_1[1];
  if (((*param_1 >> 0x10) * 9 + (*param_1 & 0xffff) * 5 + local_4 * 2 & 0xfffffff0) < 0x80001) {
    local_4._0_2_ = 0;
    local_8 = 0;
  }
  else {
    local_4._0_2_ = 0xffff;
    local_8 = 0xffffffff;
  }
  *param_1 = local_8;
  *(undefined2 *)(param_1 + 1) = (undefined2)local_4;
  return;
}


