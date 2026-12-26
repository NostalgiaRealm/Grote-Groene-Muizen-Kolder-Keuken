
/* ==== FUN_1078_1500 @ 1078:1500 ==== 
 * signature: undefined __stdcall16far FUN_1078_1500(void)
 * body: 1078:1500-1078:15cc;1078:15ce-1078:15e8;1078:15ea-1078:160e;1078:1610-1078:1636
 */

undefined4 __stdcall16far
FUN_1078_1500(long *param_1,long param_2,long param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  long local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_5 != 0 || param_4 != (int *)0x0) {
    local_a = 0;
    uVar8 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
    iVar7 = (int)*(undefined4 *)param_4;
    iVar5 = *(int *)(iVar7 + 8);
    uVar1 = iVar5 - 1;
    iVar5 = *(int *)(iVar7 + 10) - (uint)(iVar5 == 0);
    local_6 = CONCAT22(iVar5,uVar1);
    local_16 = 1;
    local_12 = -1;
    uVar4 = (ulong)uVar1;
    if (-1 < iVar5) {
      do {
        uVar6 = (iVar5 - local_a._2_2_) - (uint)((uint)uVar4 < (uint)local_a);
        uVar1 = (uint)(CONCAT12((uVar6 & 1) != 0,(uint)uVar4 - (uint)local_a) >> 1);
        uVar2 = uVar1 + (uint)local_a;
        iVar5 = ((int)uVar6 >> 1) + local_a._2_2_ + (uint)CARRY2(uVar1,(uint)local_a);
        local_12 = CONCAT22(iVar5,uVar2);
        puVar3 = (undefined2 *)(uVar2 * 0x10 + *param_4 + 0x10U);
        iVar5 = ((((iVar5 * 2 + (uint)CARRY2(uVar2,uVar2)) * 2 + (uint)CARRY2(uVar2 * 2,uVar2 * 2))
                  * 2 + (uint)CARRY2(uVar2 * 4,uVar2 * 4)) * 2 + (uint)CARRY2(uVar2 * 8,uVar2 * 8) +
                (uint)CARRY2(uVar2 * 0x10,*param_4 + 0x10U)) * 0x1000 + param_4[1];
        local_e = (undefined2 *)CONCAT22(iVar5,puVar3);
        local_16 = param_3 - *(long *)(puVar3 + 2);
        if (local_16 == 0) {
          local_16 = param_2 - *(long *)(puVar3 + 4);
        }
        if (local_16 == 0) {
          if (param_1._2_2_ != 0 || (long *)param_1 != (long *)0x0) {
            *param_1 = local_12;
          }
          return CONCAT22(puVar3[1],*local_e);
        }
        if (local_16 < 1) {
          local_6 = local_12 - 1;
        }
        else {
          local_a = local_12 + 1;
        }
        uVar4 = local_6;
        iVar5 = local_6._2_2_;
      } while (local_a <= (long)local_6);
    }
    if (0 < local_16) {
      local_12 = local_12 + 1;
    }
    if (param_1 != (long *)0x0) {
      *param_1 = local_12;
    }
  }
  return 0xffffffff;
}


