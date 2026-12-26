
/* ==== FUN_14d0_0424 @ 14d0:0424 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0424(void)
 * body: 14d0:0424-14d0:0489
 */

void __stdcall16far FUN_14d0_0424(int param_1,int param_2,long *param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  plVar1 = (long *)param_3;
  local_a = (int)*param_3;
  local_8 = (int)plVar1[1];
  local_6 = (int)plVar1[2];
  local_4 = (int)plVar1[3];
  FUN_1068_016e(-param_1,-param_2,&local_a,unaff_SS);
  *param_3 = (long)local_a;
  plVar1[1] = (long)local_8;
  plVar1[2] = (long)local_6;
  plVar1[3] = (long)local_4;
  return;
}


