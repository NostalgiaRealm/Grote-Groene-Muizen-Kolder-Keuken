
/* ==== FUN_11a0_0f34 @ 11a0:0f34 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0f34(void)
 * body: 11a0:0f34-11a0:0f51
 */

void __stdcall16far FUN_11a0_0f34(undefined4 *param_1,int param_2)

{
  long *plVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    plVar1 = (long *)((int)*param_1 + 4);
    *plVar1 = *plVar1 + 1;
  }
  return;
}


