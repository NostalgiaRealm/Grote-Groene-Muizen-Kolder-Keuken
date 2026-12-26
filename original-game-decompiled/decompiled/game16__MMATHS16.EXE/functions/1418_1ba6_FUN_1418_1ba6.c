
/* ==== FUN_1418_1ba6 @ 1418:1ba6 ==== 
 * signature: undefined __stdcall16far FUN_1418_1ba6(void)
 * body: 1418:1ba6-1418:1c4c
 */

long __stdcall16far FUN_1418_1ba6(long param_1,ulong param_2,int *param_3,undefined2 param_4)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_16;
  long local_12;
  undefined4 local_a;
  undefined4 local_6;
  
  local_16 = *(long **)param_3;
  local_6 = 0;
  iVar4 = 0;
  local_12 = 0;
  local_a = 0;
  do {
    plVar1 = (long *)((int)(long *)local_16 + (uint)local_6);
    local_16._2_2_ =
         local_16._2_2_ +
         (local_6._2_2_ + (uint)CARRY2((uint)(long *)local_16,(uint)local_6)) * 0x1000;
    local_16 = (long *)CONCAT22(local_16._2_2_,plVar1);
    lVar2 = *local_16;
    local_16 = (long *)CONCAT22(local_16._2_2_,plVar1 + 2);
    local_6 = plVar1[1];
    uVar3 = (uint)local_6 + 8;
    local_a = CONCAT22(local_a._2_2_ +
                       *(int *)((int)plVar1 + 6) + iVar4 + (uint)(0xfff7 < (uint)local_6) +
                       (uint)CARRY2((uint)local_a,uVar3),(uint)local_a + uVar3);
    if (lVar2 == param_1) {
      iVar4 = 1;
      local_12 = local_6;
    }
  } while ((iVar4 == 0) && (local_a < param_2));
  *param_3 = (int)(plVar1 + 2);
  param_3[1] = local_16._2_2_;
  return local_12;
}


