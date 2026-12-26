
/* ==== FUN_10a8_030a @ 10a8:030a ==== 
 * signature: undefined __stdcall16far FUN_10a8_030a(void)
 * body: 10a8:030a-10a8:035d
 */

void __stdcall16far FUN_10a8_030a(long *param_1,int param_2,undefined4 param_3)

{
  if (((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) &&
     (*(int *)((int)*param_1 + 0x42) == 0)) {
    FUN_10a0_1cea(1,(long)*(int *)((int)*param_1 + 0x3c),0,0,0,param_1,param_2,param_3);
  }
  return;
}


