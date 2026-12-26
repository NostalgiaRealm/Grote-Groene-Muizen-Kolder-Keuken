
/* ==== FUN_14d0_0296 @ 14d0:0296 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0296(void)
 * body: 14d0:0296-14d0:031f
 */

void __stdcall16far
FUN_14d0_0296(long *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  puVar1 = (undefined2 *)param_5;
  local_a = *param_5;
  local_8 = puVar1[2];
  local_6 = puVar1[4];
  local_4 = puVar1[6];
  local_12 = *param_3;
  local_10 = param_3[2];
  local_e = param_3[4];
  local_c = param_3[6];
  FUN_1038_0cbc(&local_1a,unaff_SS,&local_12,unaff_SS,&local_a,unaff_SS);
  *param_1 = (long)local_1a;
  param_1[1] = (long)local_18;
  param_1[2] = (long)local_16;
  param_1[3] = (long)local_14;
  return;
}


