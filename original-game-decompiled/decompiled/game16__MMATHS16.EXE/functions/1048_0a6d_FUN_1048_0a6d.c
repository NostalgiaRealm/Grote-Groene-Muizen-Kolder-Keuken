
/* ==== FUN_1048_0a6d @ 1048:0a6d ==== 
 * signature: undefined __stdcall16far FUN_1048_0a6d(void)
 * body: 1048:0a6d-1048:0d2a
 */

undefined2 __stdcall16far
FUN_1048_0a6d(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_1c [4];
  int local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  local_e = 0;
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  if ((*(uint *)(iVar5 + 0x32) & 0x100) != 0) {
    param_1 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x2a) + 6) - param_1;
  }
  FUN_1010_0d76(&local_14,unaff_SS,local_1c,unaff_SS,iVar5,uVar6);
  local_18 = *(int *)(local_1c._0_2_ + 4);
  local_16 = *(int *)(local_1c._0_2_ + 8);
  FUN_1010_0742(&local_c,unaff_SS,param_2,param_3);
  OFFSETRECT(0x1010,-*(int *)(iVar5 + 6),-*(int *)(iVar5 + 8),&local_c);
  iVar5 = local_c;
  if (local_c < 1) {
    iVar5 = 0;
  }
  iVar2 = local_18;
  if ((iVar5 < local_18) && (iVar2 = local_c, local_c < 1)) {
    iVar2 = 0;
  }
  iVar5 = local_8;
  if (local_8 < 1) {
    iVar5 = 0;
  }
  iVar3 = local_18;
  if ((iVar5 < local_18) && (iVar3 = local_8, local_8 < 1)) {
    iVar3 = 0;
  }
  if (local_16 < 0) {
    local_16 = -local_16;
    iVar5 = local_a;
    if (local_a < 1) {
      iVar5 = 0;
    }
    iVar4 = local_16;
    if ((iVar5 < local_16) && (iVar4 = local_a, local_a < 1)) {
      iVar4 = 0;
    }
    iVar5 = local_6;
    if (local_6 < 1) {
      iVar5 = 0;
    }
    iVar1 = local_16;
    if ((iVar5 < local_16) && (iVar1 = local_6, local_6 < 1)) {
      iVar1 = 0;
    }
  }
  else {
    local_10 = local_a;
    if (local_16 - local_6 < 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = local_16 - local_6;
    }
    iVar4 = local_16;
    if (iVar5 < local_16) {
      if (local_16 - local_6 < 1) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_16 - local_6;
      }
    }
    if (local_16 - local_a < 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = local_16 - local_a;
    }
    iVar1 = local_16;
    if (iVar5 < local_16) {
      if (local_16 - local_a < 1) {
        iVar1 = 0;
      }
      else {
        iVar1 = local_16 - local_a;
      }
    }
  }
  local_6 = iVar1;
  local_a = iVar4;
  iVar5 = *(int *)(local_1c._0_2_ + 0xe);
  local_c = iVar2;
  local_8 = iVar3;
  if (iVar5 == 1) {
    local_e = FUN_15b0_0000(local_18,iVar2,local_a,iVar3,local_6,local_14,local_12,param_1);
  }
  else if (iVar5 == 4) {
    local_e = FUN_15b0_0012(local_18,iVar2,local_a,iVar3,local_6,local_14,local_12,param_1);
  }
  else if (iVar5 == 8) {
    local_e = FUN_1048_0995(local_18,iVar2,local_a,iVar3,local_6,local_14,local_12,param_1);
  }
  else {
    local_e = 0;
  }
  return local_e;
}


