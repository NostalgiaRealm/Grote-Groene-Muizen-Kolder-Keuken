
/* ==== FUN_14d0_0320 @ 14d0:0320 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0320(void)
 * body: 14d0:0320-14d0:03c4
 */

void __stdcall16far
FUN_14d0_0320(undefined2 *param_1,undefined2 *param_2,long *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  local_12 = *param_2;
  local_10 = puVar1[2];
  local_e = puVar1[4];
  local_c = puVar1[6];
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  local_1a = *param_1;
  local_18 = puVar1[2];
  local_16 = puVar1[4];
  local_14 = puVar1[6];
  local_a = (int)*param_3;
  local_8 = (int)param_3[1];
  local_6 = (int)param_3[2];
  local_4 = (int)param_3[3];
  FUN_10b0_0a6a(&local_1a,unaff_SS,&local_12,unaff_SS,&local_a,unaff_SS);
  *param_3 = (long)local_a;
  param_3[1] = (long)local_8;
  param_3[2] = (long)local_6;
  param_3[3] = (long)local_4;
  return;
}


