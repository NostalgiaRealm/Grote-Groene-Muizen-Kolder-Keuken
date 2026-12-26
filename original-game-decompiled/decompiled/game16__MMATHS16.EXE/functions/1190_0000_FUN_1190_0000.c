
/* ==== FUN_1190_0000 @ 1190:0000 ==== 
 * signature: undefined __stdcall16far FUN_1190_0000(void)
 * body: 1190:0000-1190:00dc;1190:00de-1190:00f0
 */

undefined2 __stdcall16far FUN_1190_0000(undefined4 *param_1,undefined4 param_2)

{
  long *plVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  
                    /* Segment:    51
                       Offset:     000fff80
                       Length:     0d51
                       Min Alloc:  0d51
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(long *)((int)*param_1 + 0x18) == -1) {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    iVar4 = (int)param_2;
    *(bool *)(iVar4 + 0x28) = (undefined4 *)*(long *)((int)DAT_1610_29f0 + 0x66) == DAT_1610_2a20;
    FUN_11a0_0f34(*(undefined4 *)((int)*param_1 + 0x14));
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = DAT_1610_29f0;
    DAT_1610_29f0._0_2_ = 0x70e4;
    DAT_1610_29f0._2_2_ = 0x1608;
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)0x9152;
    *(undefined4 *)0x9152 = *(undefined4 *)((int)DAT_1610_29f0 + 0x76);
    *(long *)(iVar4 + 0x20) = (long)DAT_1610_2a20;
    uVar2 = DAT_1610_205a;
    DAT_1610_2a20 = (undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x66);
    DAT_1610_29f8 = *DAT_1610_2a20;
    iVar4 = *(int *)0x9152;
    uVar5 = *(undefined2 *)0x9154;
    puVar3 = (undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)0x913e = *puVar3;
    *(undefined4 *)0x9142 = *(undefined4 *)(iVar4 + 0x14);
    plVar1 = (long *)((int)*param_1 + 0x28);
    *plVar1 = *plVar1 + 1;
    return (int)CONCAT31((uint3)(byte)((uint)puVar3 >> 8),1);
  }
  uVar5 = FUN_1600_2674(param_1,param_2);
  return uVar5;
}


