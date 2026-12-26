
/* ==== FUN_1600_0b60 @ 1600:0b60 ==== 
 * signature: undefined __stdcall16far FUN_1600_0b60(void)
 * body: 1600:0b60-1600:0b8a;1600:0b8c-1600:0c2a
 */

void __stdcall16far FUN_1600_0b60(int *param_1,undefined2 param_2,int param_3)

{
  int local_a;
  
  if (param_3 == 0) {
    local_a = *param_1;
  }
  FUN_1148_173e(param_1,param_2);
  if (param_3 != 0) {
    local_a = *param_1;
  }
  FUN_1148_1804(param_1 + 1,param_2);
  FUN_1148_173e(param_1 + 3,param_2);
  FUN_1148_1804(param_1 + 4,param_2);
  FUN_1148_1804(param_1 + 6,param_2);
  for (; local_a != 0; local_a = local_a + -1) {
    FUN_11a8_01ee(6,param_1 + 8,param_2);
    FUN_1148_173e(param_1 + 0xb,param_2);
    FUN_1148_173e(param_1 + 0xc,param_2);
    FUN_1148_173e(param_1 + 0xd,param_2);
    FUN_1148_1804(param_1 + 0xe,param_2);
    param_1 = param_1 + 8;
  }
  return;
}


