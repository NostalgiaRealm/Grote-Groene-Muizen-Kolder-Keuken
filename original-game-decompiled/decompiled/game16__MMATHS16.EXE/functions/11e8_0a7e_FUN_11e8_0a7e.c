
/* ==== FUN_11e8_0a7e @ 11e8:0a7e ==== 
 * signature: undefined __stdcall16far FUN_11e8_0a7e(void)
 * body: 11e8:0a7e-11e8:0ad8;11e8:0ada-11e8:0b2f
 */

int __stdcall16far
FUN_11e8_0a7e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined2 local_c;
  undefined4 *local_a;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar3 = (int)*param_5;
  local_a = (undefined4 *)*(undefined4 *)(iVar3 + 0x14);
  uVar5 = *(undefined2 *)(iVar3 + 0x16);
  uVar1 = *(undefined4 *)local_a;
  uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  local_6 = *(undefined4 *)(iVar3 + 8);
  uVar2 = (uint)param_2 + 7 & 0xfffc;
  FUN_1188_00ca((uint)local_6 + uVar2,
                *(int *)(iVar3 + 10) + param_2._2_2_ + (uint)(0xfff8 < (uint)param_2) +
                (uint)CARRY2((uint)local_6,uVar2),(undefined4 *)local_a,uVar5);
  if (DAT_1610_143e != 0) {
    return DAT_1610_143e;
  }
  local_c = (undefined2)((ulong)*local_a >> 0x10);
  puVar4 = (undefined4 *)((int)*local_a + (int)local_6);
  *puVar4 = param_2;
  FUN_1120_0d42((uint)param_2,param_2._2_2_,puVar4 + 1,local_c,param_3);
  local_16 = local_6;
  local_12 = param_1;
  FUN_11e8_0b30(&local_16,unaff_SS,param_4,param_5,param_6);
  return DAT_1610_143e;
}


