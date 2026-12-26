
/* ==== FUN_14c0_009a @ 14c0:009a ==== 
 * signature: undefined __stdcall16far FUN_14c0_009a(void)
 * body: 14c0:009a-14c0:00ba;14c0:00bc-14c0:015e
 */

/* WARNING: Removing unreachable block (ram,0x14c00115) */

long __stdcall16far FUN_14c0_009a(undefined4 *param_1,int param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined1 local_10 [2];
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = 0;
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    FUN_1010_0446(local_10,unaff_SS,param_1,param_2);
    if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
      plVar2 = (long *)*param_1;
      iVar4 = (int)((ulong)plVar2 >> 0x10);
      plVar3 = (long *)plVar2;
      local_6 = (uint *)CONCAT22((*(int *)((int)plVar3 + 6) +
                                 (uint)CARRY2(*(uint *)(plVar3 + 1),(uint)plVar3)) * 0x1000 + iVar4,
                                 (uint *)(*(uint *)(plVar3 + 1) + (int)plVar3));
      local_a = *plVar2 - plVar3[1];
      while (0 < local_a) {
        uVar1 = *local_6;
        local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
        local_6 = (uint *)CONCAT22(local_6._2_2_ +
                                   (((int)uVar1 >> 0xf) + (uint)CARRY2((uint)(uint *)local_6,uVar1))
                                   * 0x1000,(uint *)((int)(uint *)local_6 + uVar1));
        local_e = local_e + 1;
        local_a._2_2_ = (int)((ulong)local_a >> 0x10);
        local_a = CONCAT22((local_a._2_2_ - ((int)uVar1 >> 0xf)) - (uint)((uint)local_a < uVar1),
                           (uint)local_a - uVar1);
      }
    }
    FUN_1010_0474(local_10,unaff_SS,param_1,param_2);
    return local_e;
  }
  return 0;
}


