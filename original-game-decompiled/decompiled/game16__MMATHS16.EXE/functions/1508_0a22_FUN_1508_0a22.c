
/* ==== FUN_1508_0a22 @ 1508:0a22 ==== 
 * signature: undefined __stdcall16far FUN_1508_0a22(void)
 * body: 1508:0a22-1508:0aa8;1508:0aaa-1508:0b52;1508:0b54-1508:0bfb
 */

int __stdcall16far FUN_1508_0a22(undefined2 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 *puVar12;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined2 local_18;
  int local_16;
  int local_14;
  undefined4 *local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)0x0;
  local_12 = (undefined4 *)0x0;
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  iVar5 = (int)param_3;
  local_a = *(ulong *)(iVar5 + 0xc);
  iVar8 = (int)local_a * 4;
  uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar5 + 8) >> 0x10);
  iVar6 = (int)*(undefined4 *)*(undefined4 *)(iVar5 + 8);
  local_e = *(undefined4 *)(iVar6 + iVar8 + 0x14);
  *(undefined4 *)(iVar6 + iVar8 + 0x14) = 0;
  puVar1 = (uint *)(iVar5 + 0xc);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)(iVar5 + 0xe) = *(int *)(iVar5 + 0xe) + (uint)(0xfffe < uVar2);
  local_14 = FUN_14f8_3636(&local_20,unaff_SS,iVar5,uVar9);
  if (local_14 != 0) {
    return local_14;
  }
  puVar7 = (undefined4 *)param_2;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  if (((int)local_20 == 6) && (local_20._2_2_ == 0)) {
    piVar3 = (int *)*local_1c;
    if ((*piVar3 == 0x57d0) && (((int *)piVar3)[1] == 0x1608)) {
      local_6 = local_1c;
      goto LAB_1508_0acb;
    }
  }
  FUN_1058_0a96((int)local_20,local_20._2_2_,local_1c);
  *param_2 = 2;
  puVar7[1] = 0;
LAB_1508_0acb:
  local_14 = FUN_14f8_3368(&local_16,unaff_SS,param_3);
  if (local_14 == 0) {
    if (local_6 == (undefined4 *)0x0) {
      *param_2 = 2;
      puVar7[1] = 0;
    }
    else {
      local_12 = (undefined4 *)FUN_1508_0cc8(local_6);
      uVar4 = (undefined2)((ulong)local_12 >> 0x10);
      if (local_12 == (undefined4 *)0x0) {
        return DAT_1610_143e;
      }
      if (local_12 != (undefined4 *)0x0) {
        *(undefined4 *)((int)*local_12 + 4) = local_e;
        uVar11 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar5 + 8) >> 0x10);
        iVar5 = (int)*(undefined4 *)*(undefined4 *)(iVar5 + 8);
        *(undefined2 *)((int)local_a * 4 + iVar5 + 0x14) = (undefined4 *)local_12;
        *(undefined2 *)((int)local_a * 4 + iVar5 + 0x16) = uVar4;
      }
      *param_2 = 6;
      *(undefined4 **)(puVar7 + 1) = (undefined4 *)local_12;
      *(undefined2 *)((int)puVar7 + 6) = uVar4;
    }
    local_a = local_a & 0xffff;
    if (0 < local_16) {
      do {
        iVar5 = FUN_14f8_3368(&local_18,unaff_SS,param_3);
        if (iVar5 != 0) {
          return iVar5;
        }
        local_14 = FUN_14f8_3636(&local_20,unaff_SS,param_3);
        if (local_14 != 0) {
          return local_14;
        }
        if (local_12 == (undefined4 *)0x0) {
          FUN_1058_0a96((int)local_20,(int)((ulong)local_20 >> 0x10),local_1c);
        }
        else {
          puVar12 = local_12;
          uVar9 = FUN_10a8_1f52(local_18);
          local_6 = (undefined4 *)FUN_1060_0b22(0,0,1,uVar9,puVar12);
          if (local_6 != (undefined4 *)0x0) {
            *local_6 = local_20;
            ((undefined4 *)local_6)[1] = local_1c;
          }
        }
        iVar5 = local_a._2_2_ + 1;
        local_a = CONCAT22(iVar5,(int)local_a);
      } while (iVar5 < local_16);
    }
  }
  return local_14;
}


