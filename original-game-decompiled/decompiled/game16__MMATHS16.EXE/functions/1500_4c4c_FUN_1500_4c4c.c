
/* ==== FUN_1500_4c4c @ 1500:4c4c ==== 
 * signature: undefined __stdcall16far FUN_1500_4c4c(void)
 * body: 1500:4c4c-1500:4c83
 */

void __stdcall16far FUN_1500_4c4c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *puVar1 = 0x57a0;
  ((undefined2 *)puVar1)[1] = 0x1608;
  FUN_1500_48d2(*(long *)((int)*param_1 + 8) + -1,0,param_1,param_2);
  return;
}


