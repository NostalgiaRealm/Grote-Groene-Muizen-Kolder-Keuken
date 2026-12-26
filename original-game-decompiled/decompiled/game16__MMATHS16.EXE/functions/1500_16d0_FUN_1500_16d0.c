
/* ==== FUN_1500_16d0 @ 1500:16d0 ==== 
 * signature: undefined __stdcall16far FUN_1500_16d0(void)
 * body: 1500:16d0-1500:1707
 */

void __stdcall16far FUN_1500_16d0(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *puVar1 = 0x56e0;
  ((undefined2 *)puVar1)[1] = 0x1608;
  FUN_1500_1382(*(long *)((int)*param_1 + 8) + -1,0,param_1,param_2);
  return;
}


