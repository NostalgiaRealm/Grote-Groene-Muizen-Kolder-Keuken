
/* ==== FUN_1450_153a @ 1450:153a ==== 
 * signature: undefined __stdcall16far FUN_1450_153a(void)
 * body: 1450:153a-1450:1592
 */

void __stdcall16far FUN_1450_153a(long *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  
  *param_1 = (long)*param_3;
  param_1[2] = (long)param_3[2];
  iVar1 = param_3[1];
  *(int *)(param_1 + 1) = iVar1;
  *(int *)((int)param_1 + 6) = iVar1 >> 0xf;
  param_1[3] = (long)param_3[3];
  return;
}


