
/* ==== FUN_1408_0ae4 @ 1408:0ae4 ==== 
 * signature: undefined __stdcall16far FUN_1408_0ae4(void)
 * body: 1408:0ae4-1408:0bb8
 */

void __stdcall16far FUN_1408_0ae4(undefined4 *param_1,undefined2 param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long lVar4;
  long local_6;
  
  local_6 = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0x40;
  *(undefined2 *)(param_1 + 7) = 0;
  if (*(long *)((int)*param_1 + 0x18) == 0) {
    if (*(long *)((int)*param_1 + 0x2c) == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
    local_6 = FUN_1068_0574(*(undefined4 *)((int)*param_1 + 0x2c));
  }
  else {
    if ((*(byte *)((int)*param_1 + 0xd) & 8) == 0) {
      uVar3 = FUN_13e0_0884(param_1,param_2);
      puVar1 = (uint *)((int)param_1 + 0x1a);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar3;
      *(uint *)(param_1 + 7) =
           *(int *)(param_1 + 7) + (int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(uVar2,(uint)uVar3);
    }
    lVar4 = FUN_1450_2f28(&local_6,unaff_SS,*(undefined4 *)((int)*param_1 + 0x18));
    if (lVar4 == 0) {
      *(long *)((int)param_1 + 0x1a) = *(long *)((int)param_1 + 0x1a) + local_6;
    }
    local_6 = 0;
    lVar4 = FUN_1600_3866(&local_6,unaff_SS,*(undefined4 *)((int)*param_1 + 0x18));
    if (lVar4 != 0) {
      return;
    }
  }
  puVar1 = (uint *)((int)param_1 + 0x1a);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + (uint)local_6;
  *(uint *)(param_1 + 7) =
       *(int *)(param_1 + 7) + (int)((ulong)local_6 >> 0x10) + (uint)CARRY2(uVar2,(uint)local_6);
  return;
}


