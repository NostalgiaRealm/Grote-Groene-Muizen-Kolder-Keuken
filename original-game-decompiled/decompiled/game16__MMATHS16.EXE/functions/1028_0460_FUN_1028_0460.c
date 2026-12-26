
/* ==== FUN_1028_0460 @ 1028:0460 ==== 
 * signature: undefined __stdcall16far FUN_1028_0460(void)
 * body: 1028:0460-1028:04bd
 */

undefined4 * __stdcall16far FUN_1028_0460(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (uint *)param_2;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  puVar2 = (uint *)param_3;
  local_a = CONCAT22(~puVar1[1] & puVar2[1],~*param_2 & *param_3);
  local_6 = CONCAT22(~puVar1[3] & puVar2[3],~puVar1[2] & puVar2[2]);
  *param_1 = local_a;
  param_1[1] = local_6;
  return param_1;
}


