
/* ==== FUN_14f0_03c4 @ 14f0:03c4 ==== 
 * signature: undefined __stdcall16far FUN_14f0_03c4(void)
 * body: 14f0:03c4-14f0:03e4;14f0:03e6-14f0:03f8
 */

void __stdcall16far FUN_14f0_03c4(undefined2 *param_1,undefined2 param_2,long param_3)

{
  *(long *)(param_1 + 2) = param_3;
  if (param_3 == 0) {
    *param_1 = 2;
  }
  else {
    *param_1 = 1;
  }
  param_1[1] = 0;
  return;
}


