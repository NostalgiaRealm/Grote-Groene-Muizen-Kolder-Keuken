
/* ==== FUN_13a0_1240 @ 13a0:1240 ==== 
 * signature: undefined __stdcall16far FUN_13a0_1240(void)
 * body: 13a0:1240-13a0:1262
 */

void __stdcall16far FUN_13a0_1240(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  piVar1[3] = piVar1[1] + 0xc;
  *param_1 = *param_1 + 2;
  piVar1[2] = *param_1 + 0xc;
  return;
}


