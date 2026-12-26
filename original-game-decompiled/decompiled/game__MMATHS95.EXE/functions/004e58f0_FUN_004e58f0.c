
/* ==== FUN_004e58f0 @ 004e58f0 ==== 
 * signature: undefined4 __stdcall FUN_004e58f0(undefined4 param_1, short param_2, int * param_3)
 * body: 004e58f0-004e5a6a
 */

uint FUN_004e58f0(undefined4 param_1,short param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50 [3];
  uint *local_44;
  uint local_40 [16];
  
  local_50[2] = (uint)DAT_0051087c;
  if ((int)local_50[2] < 9) {
    puVar7 = (uint *)0x0;
    local_44 = local_40;
    puVar1 = local_44;
    iVar5 = 1;
    if (0 < (int)local_50[2]) {
      do {
        iVar6 = iVar5 + 1;
        iVar5 = (iVar5 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
        puVar1 = *(uint **)(iVar5 + -4);
        local_50[iVar6 * 2] = *(uint *)(iVar5 + -8);
        local_50[iVar6 * 2 + 1] = (uint)puVar1;
        iVar5 = iVar6;
      } while (iVar6 <= (int)local_50[2]);
    }
  }
  else {
    puVar7 = (uint *)FUN_00410fa0(local_50[2] << 3,1);
    if (puVar7 == (uint *)0x0) {
      local_44 = (uint *)0x0;
      puVar1 = (uint *)0x0;
    }
    else {
      local_44 = (uint *)FUN_00401360(puVar7);
      puVar1 = local_44;
      iVar5 = 1;
      if (0 < (int)local_50[2]) {
        do {
          iVar6 = iVar5 + 1;
          iVar5 = (iVar5 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
          puVar1 = *(uint **)(iVar5 + -4);
          local_44[iVar6 * 2 + -4] = *(uint *)(iVar5 + -8);
          local_44[iVar6 * 2 + -3] = (uint)puVar1;
          iVar5 = iVar6;
        } while (iVar6 <= (int)local_50[2]);
      }
    }
  }
  if (local_44 != (uint *)0x0) {
    local_50[0] = 2;
    local_5c = 0;
    local_58 = 0;
    local_50[1] = 0;
    local_54 = (int)param_2;
    uVar2 = FUN_004eb660(&param_1,&local_5c);
    uVar3 = uVar2;
    if (puVar7 != (uint *)0x0) {
      uVar3 = FUN_0040eb00(puVar7);
    }
    if (uVar2 != 0) {
      if (uVar2 != 0x800407df) {
        uVar4 = FUN_004e83b0(uVar2);
        uVar4 = FUN_004ddfe0((short)uVar4);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return uVar3 & 0xffffff00;
    }
    *param_3 = local_50[0];
    param_3[1] = local_50[1];
    return CONCAT31((int3)(local_50[0] >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}


