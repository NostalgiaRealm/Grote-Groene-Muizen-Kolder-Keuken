
/* ==== FUN_11a0_045a @ 11a0:045a ==== 
 * signature: undefined __stdcall16far FUN_11a0_045a(void)
 * body: 11a0:045a-11a0:0566;11a0:0568-11a0:0761
 */

int __stdcall16far
FUN_11a0_045a(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined2 param_5,
             undefined4 *param_6)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined1 local_12 [4];
  int local_e;
  int local_c;
  undefined4 local_a;
  ulong local_6;
  
  local_e = 0;
  local_c = 0;
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  puVar6 = (undefined4 *)param_6;
  *(undefined4 *)((int)puVar6 + 0x92) = *(undefined4 *)param_4;
  *(undefined4 *)((int)puVar6 + 0x96) = *(undefined4 *)(param_4 + 2);
  uVar5 = 0;
  *(uint *)(puVar6 + 0x13) = (uint)(*(char *)((int)DAT_1610_29f8 + 0x1701) != '\0');
  *(undefined2 *)((int)puVar6 + 0x4e) = 0;
  if ((param_3 != 5) && (param_3 != 0)) {
    local_c = 1;
  }
  *(undefined2 *)(puVar6 + 0x28) = 1;
  if (*(int *)((int)puVar6 + 0x9e) == 0) {
    iVar1 = FUN_11a0_0082(*(undefined4 *)((int)puVar6 + 0x8a));
    iVar4 = iVar1 >> 0xf;
    local_a = (long)iVar1;
    local_6 = (ulong)iVar1;
    iVar7 = local_e;
    if ((-1 < iVar4) && ((0 < iVar4 || (iVar1 != 0)))) {
      uVar2 = FUN_11a0_033e(0,*(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0x8a) + 0x2e));
      *(undefined2 *)(puVar6 + 0x12) = uVar2;
      *(int *)((int)puVar6 + 0x4a) = iVar4;
      if (local_c != 0) {
        puVar6[0x12] = (long)(puVar6[0x12] << 2) / 5;
      }
      puVar6[0x14] = 0;
      puVar6[0x1f] = 0;
      puVar6[0x1d] = (long)((ulong)*(uint *)(puVar6 + 0x12) << 0x10) / local_a;
      puVar6[0x1e] = 0;
      iVar7 = 1;
    }
  }
  else {
    local_6 = 0x20;
    FUN_1448_009c(local_12,unaff_SS);
    uVar3 = FUN_1450_1cb2((undefined4 *)CONCAT22(uVar8,puVar6 + 1),local_12,unaff_SS);
    local_a = CONCAT22(uVar5,(undefined2)local_a);
    uVar5 = uVar5 | uVar3;
    if (uVar5 == 0) {
      uVar3 = FUN_1450_1d1e((undefined4 *)CONCAT22(uVar8,puVar6 + 9),local_12,unaff_SS);
      local_a = CONCAT22(uVar5,(undefined2)local_a);
      uVar5 = uVar5 | uVar3;
      if (uVar5 != 0) {
        FUN_12d0_117c((undefined4 *)CONCAT22(uVar8,puVar6 + 1));
      }
    }
    if (local_a._2_2_ == 0 && uVar3 == 0) {
      *(uint *)(puVar6 + 0x11) = (uint)*(byte *)((int)*(undefined4 *)((int)puVar6 + 0x9a) + 0x31);
      *(undefined2 *)((int)puVar6 + 0x46) = 0;
      uVar2 = FUN_11a0_033e(puVar6,uVar8,*(undefined4 *)((int)puVar6 + 0x8e));
      *(undefined2 *)(puVar6 + 0x12) = uVar2;
      *(uint *)((int)puVar6 + 0x4a) = uVar5;
      puVar6[0x14] = 0;
      puVar6[0x15] = 0;
      puVar6[0x16] = (long)*param_4;
      puVar6[0x17] = (long)param_4[1];
      puVar6[0x18] = (long)param_4[2];
      puVar6[0x19] = (long)param_4[3];
      uVar3 = FUN_1450_3656(puVar6 + 0x11,uVar8,puVar6 + 0x16,uVar8,puVar6 + 9,uVar8,puVar6 + 1,
                            uVar8,*param_6);
      local_a = CONCAT22(uVar5,(undefined2)local_a);
      if (uVar5 != 0 || uVar3 != 0) {
        FUN_12d0_117c((undefined4 *)CONCAT22(uVar8,puVar6 + 1));
        FUN_12d0_117c((undefined4 *)CONCAT22(uVar8,puVar6 + 9));
      }
    }
    iVar7 = local_e;
    if (local_a._2_2_ == 0 && uVar3 == 0) {
      iVar7 = 1;
    }
  }
  if (iVar7 == 0) {
    return 0;
  }
  if (local_c == 0) goto LAB_11a0_0719;
  if ((long)local_6 < 0x14) {
    local_6._0_2_ = 0x14;
LAB_11a0_06c7:
    local_6 = (ulong)(uint)local_6;
  }
  else if (2000 < (long)local_6) {
    local_6._0_2_ = 2000;
    goto LAB_11a0_06c7;
  }
  FUN_10d8_0000((uint)local_6,param_2,0x74a8,0x1608);
  FUN_10f8_20ac(param_1);
  puVar6[0x1a] = 0;
  puVar6[0x1b] = (long)((ulong)*(uint *)(puVar6 + 0x12) << 0x10) / (long)local_6;
  puVar6[0x1c] = 0;
  *(undefined2 *)(puVar6 + 0x28) = 0;
LAB_11a0_0719:
  if (*(char *)((int)DAT_1610_29f8 + 0x1701) != '\0') {
    local_16 = (undefined4 *)CONCAT22(uVar8,puVar6 + 0x20);
    FUN_11a0_0f62(puVar6 + 0x20,uVar8);
    FUN_1028_0948(local_16);
    puVar6[0x1f] = 0;
  }
  *(undefined2 *)((int)puVar6 + 0xa2) = 0;
  return iVar7;
}


