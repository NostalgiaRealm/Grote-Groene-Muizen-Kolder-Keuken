
/* ==== FUN_1008_7002 @ 1008:7002 ==== 
 * signature: undefined __stdcall16far FUN_1008_7002(void)
 * body: 1008:7002-1008:7021
 */

void __stdcall16far FUN_1008_7002(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1008_0644(*param_1,param_1[1],param_2,param_3);
  param_1[1] = (int)((ulong)uVar1 >> 0x10);
  *param_1 = (int)uVar1;
  return;
}


