
/* ==== FUN_1370_0396 @ 1370:0396 ==== 
 * signature: undefined __stdcall16far FUN_1370_0396(void)
 * body: 1370:0396-1370:04b0
 */

void __stdcall16far FUN_1370_0396(int param_1,undefined2 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = DAT_1610_2756;
  uVar5 = (undefined2)((ulong)DAT_1610_083e >> 0x10);
  puVar1 = (uint *)((int)DAT_1610_083e + 0x198);
  local_a = CONCAT22((*(uint *)(param_1 + 6) & 0xff) + *(int *)((int)DAT_1610_083e + 0x19a) +
                     (uint)CARRY2(*(uint *)(param_1 + 4),*puVar1),*(uint *)(param_1 + 4) + *puVar1);
  local_e = FUN_10d8_0fae(param_1,param_2);
  if (local_a == DAT_1610_2756) {
    uVar5 = (undefined2)((ulong)DAT_1610_083e >> 0x10);
    if (*(int *)((int)DAT_1610_083e + 0x8a) == DAT_1610_2762) {
      DAT_1610_2756 = DAT_1610_2756 + local_e + 4;
      FUN_1220_0812(0,*(long *)((int)DAT_1610_083e + 0x1b2) + DAT_1610_2756,DAT_1610_2762);
      goto LAB_1370_0470;
    }
  }
  local_12 = FUN_10f8_06b6(&local_e,unaff_SS);
  FUN_1220_0812(0,*(long *)((int)DAT_1610_083e + 0x1b2) + DAT_1610_2756,DAT_1610_2762);
  FUN_1600_14a8(4,0,&local_12,unaff_SS,DAT_1610_2762);
  DAT_1610_2756 = DAT_1610_2756 + 4;
  FUN_1370_0284(local_a + 4,(int)local_e,(int)((ulong)local_e >> 0x10));
LAB_1370_0470:
  uVar2 = *(uint *)(param_1 + 6);
  uVar5 = (undefined2)((ulong)DAT_1610_083e >> 0x10);
  puVar1 = (uint *)((int)DAT_1610_083e + 0x198);
  uVar3 = *puVar1;
  iVar4 = *(int *)((int)DAT_1610_083e + 0x19a);
  *(int *)(param_1 + 4) = (uint)local_6 - *puVar1;
  *(uint *)(param_1 + 6) = uVar2 & 0xff00 | (local_6._2_2_ - iVar4) - (uint)((uint)local_6 < uVar3);
  DAT_1610_2744 = DAT_1610_2744 + local_e + 4;
  return;
}


