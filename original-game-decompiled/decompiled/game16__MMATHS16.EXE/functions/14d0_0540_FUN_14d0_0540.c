
/* ==== FUN_14d0_0540 @ 14d0:0540 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0540(void)
 * body: 14d0:0540-14d0:05c4
 */

void __stdcall16far
FUN_14d0_0540(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,long *param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  local_4 = (int)((long *)param_4)[1];
  local_6 = (int)*param_4;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined2 *)param_3;
  local_e = *param_3;
  local_c = puVar1[2];
  local_a = puVar1[4];
  local_8 = puVar1[6];
  local_16 = *param_1;
  local_14 = param_1[2];
  local_12 = param_1[4];
  local_10 = param_1[6];
  FUN_1090_0000(&local_16,unaff_SS,&local_e,unaff_SS,&local_6,unaff_SS);
  ((long *)param_4)[1] = (long)local_4;
  *param_4 = (long)local_6;
  return;
}


