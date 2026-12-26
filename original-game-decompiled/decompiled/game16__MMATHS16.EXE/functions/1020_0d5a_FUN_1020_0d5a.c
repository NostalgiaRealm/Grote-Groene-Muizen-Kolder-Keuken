
/* ==== FUN_1020_0d5a @ 1020:0d5a ==== 
 * signature: undefined __stdcall16far FUN_1020_0d5a(void)
 * body: 1020:0d5a-1020:0d9f
 */

undefined4 * __stdcall16far FUN_1020_0d5a(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (uint *)param_2;
  local_a = CONCAT22(~puVar1[1],~*param_2);
  local_6 = CONCAT22(~puVar1[3],~puVar1[2]);
  *param_1 = local_a;
  param_1[1] = local_6;
  return param_1;
}


