
/* ==== FUN_1600_2674 @ 1600:2674 ==== 
 * signature: undefined __stdcall16far FUN_1600_2674(void)
 * body: 1600:2674-1600:269e;1600:26a0-1600:27f3
 */

undefined2 __stdcall16far FUN_1600_2674(undefined4 *param_1,undefined4 param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  if (*(int *)(iVar3 + 0x1a) != 0 || *(int *)(iVar3 + 0x18) != 0) {
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    iVar3 = (int)param_2;
    *(bool *)(iVar3 + 0x28) = *(long *)((int)DAT_1610_29f0 + 0x66) == DAT_1610_2a20;
    FUN_11a0_0f34(*(undefined4 *)((int)*param_1 + 0x14));
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)((int)*param_1 + 0x18);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)((int)*param_1 + 0x1c);
    FUN_1168_07b6(iVar3,uVar4);
    *(undefined4 *)((int)DAT_1610_29f0 + 0x66) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)0x9152;
    *(undefined4 *)((int)DAT_1610_29f0 + 0x76) = *(undefined4 *)((int)*param_1 + 8);
    uVar4 = DAT_1610_205a;
    *(undefined4 *)0x9152 = *(undefined4 *)((int)DAT_1610_29f0 + 0x76);
    local_12 = (int)*(undefined4 *)0x9206;
    local_16 = (int)*(undefined4 *)0x9202;
    local_4 = local_12 - local_16;
    uVar5 = (undefined2)((ulong)*(undefined4 *)0x9152 >> 0x10);
    iVar3 = (int)*(undefined4 *)0x9152;
    local_10 = (int)((ulong)*(undefined4 *)0x9206 >> 0x10);
    local_14 = (int)((ulong)*(undefined4 *)0x9202 >> 0x10);
    local_6 = local_10 - local_14;
    if ((local_6 < *(int *)(iVar3 + 0x16) - *(int *)(iVar3 + 0x12)) ||
       (local_4 < *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10))) {
      FUN_13b0_02ba(&local_e,unaff_SS,param_1);
      if (local_8 - local_c < local_6) {
        local_8 = local_6 + local_c;
      }
      if (local_a - local_e < local_4) {
        local_a = local_4 + local_e;
      }
      FUN_11b8_2198(7,&local_e,unaff_SS,0x913c,0x1608);
    }
    uVar5 = DAT_1610_205a;
    iVar3 = *(int *)0x9152;
    uVar4 = *(undefined2 *)0x9154;
    puVar2 = (undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)0x913e = *puVar2;
    *(undefined4 *)0x9142 = *(undefined4 *)(iVar3 + 0x14);
    plVar1 = (long *)((int)*param_1 + 0x28);
    *plVar1 = *plVar1 + 1;
    return (int)CONCAT31((uint3)(byte)((uint)puVar2 >> 8),1);
  }
  return 0;
}


