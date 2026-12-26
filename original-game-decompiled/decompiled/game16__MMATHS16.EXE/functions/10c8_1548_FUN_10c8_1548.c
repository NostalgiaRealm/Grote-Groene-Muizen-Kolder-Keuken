
/* ==== FUN_10c8_1548 @ 10c8:1548 ==== 
 * signature: undefined __stdcall16far FUN_10c8_1548(void)
 * body: 10c8:1548-10c8:155c
 */

undefined2 __stdcall16far FUN_10c8_1548(long param_1,undefined4 param_2)

{
  long *plVar1;
  
  plVar1 = (long *)((int)param_2 + 2);
  *plVar1 = *plVar1 + param_1;
  return 0;
}


