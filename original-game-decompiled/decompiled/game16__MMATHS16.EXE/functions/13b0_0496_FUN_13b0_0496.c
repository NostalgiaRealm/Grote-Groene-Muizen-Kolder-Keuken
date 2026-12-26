
/* ==== FUN_13b0_0496 @ 13b0:0496 ==== 
 * signature: undefined __stdcall16far FUN_13b0_0496(void)
 * body: 13b0:0496-13b0:04f0
 */

void __stdcall16far FUN_13b0_0496(long *param_1,undefined4 *param_2,undefined2 param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (*(char *)((int)*param_2 + 0x48) == '\0') {
    FUN_1280_0702(param_2,param_3);
  }
  FUN_13b0_02ba(&local_a,unaff_SS,param_2,param_3);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  *param_1 = (long)local_a;
  plVar1[1] = (long)local_8;
  plVar1[2] = (long)local_6;
  plVar1[3] = (long)local_4;
  return;
}


