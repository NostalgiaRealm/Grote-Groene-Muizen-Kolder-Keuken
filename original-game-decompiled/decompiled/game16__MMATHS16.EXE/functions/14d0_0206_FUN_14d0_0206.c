
/* ==== FUN_14d0_0206 @ 14d0:0206 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0206(void)
 * body: 14d0:0206-14d0:0295
 */

undefined2 __stdcall16far
FUN_14d0_0206(long *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  puVar2 = (undefined2 *)param_5;
  local_c = *param_5;
  local_a = puVar2[2];
  local_8 = puVar2[4];
  local_6 = puVar2[6];
  local_14 = *param_3;
  local_12 = param_3[2];
  local_10 = param_3[4];
  local_e = param_3[6];
  uVar1 = FUN_1010_0b22(&local_1c,unaff_SS,&local_14,unaff_SS,&local_c,unaff_SS);
  *param_1 = (long)local_1c;
  param_1[1] = (long)local_1a;
  param_1[2] = (long)local_18;
  param_1[3] = (long)local_16;
  return (int)CONCAT31((int3)(char)((uint)local_16 >> 8),uVar1);
}


