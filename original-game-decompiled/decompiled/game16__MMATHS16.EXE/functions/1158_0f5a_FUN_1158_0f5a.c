
/* ==== FUN_1158_0f5a @ 1158:0f5a ==== 
 * signature: undefined __stdcall16far FUN_1158_0f5a(void)
 * body: 1158:0f5a-1158:0f82;1158:0f84-1158:121c;1158:121e-1158:1226
 */

uint __stdcall16far FUN_1158_0f5a(uint *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  long lVar10;
  undefined4 local_14;
  uint *local_10;
  uint *puStack_e;
  uint local_c;
  uint local_a;
  undefined4 local_6;
  uint *puStack_4;
  
  uVar9 = 0x1610;
  local_a = 0;
  if (*param_2 == 0xff) {
    uVar3 = 0xffff;
    pbVar7 = (byte *)param_2;
    do {
      pbVar7 = pbVar7 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar7 != 0);
    local_c = ~uVar3 - 1;
  }
  else {
    local_c = (uint)*param_2;
  }
  if (DAT_1610_2e33 == '\0') {
    if (0 < (int)local_c) {
      do {
        local_a = local_a + *(byte *)((uint)((byte *)param_2)[local_c] * 2 + -0x7b14);
        local_c = local_c - 1;
        uVar9 = unaff_SS;
      } while (local_c != 0);
    }
  }
  else {
    iVar8 = 1;
    if (0 < (int)local_c) {
      do {
        FUN_1238_0462(&puStack_4,unaff_SS,0x8380,0x1608,(byte *)param_2 + iVar8,param_2._2_2_);
        iVar2 = FUN_12e8_0214();
        local_a = local_a + iVar2;
        iVar8 = iVar8 + (int)puStack_4;
      } while (iVar8 <= (int)local_c);
    }
  }
  local_14 = (uint *)*param_3;
  puStack_e = (uint *)((ulong)local_14 >> 0x10);
  puVar5 = (uint *)local_14;
  local_c = puVar5[3] & local_a;
  puStack_4 = (uint *)((ulong)**(undefined4 **)(puVar5 + 6) >> 0x10);
  iVar8 = (int)**(undefined4 **)(puVar5 + 6) + 0xc;
  while (local_10 = puVar5 + local_c * 5 + 8, -1 < (int)puVar5[local_c * 5 + 9]) {
    if (*(char *)&DAT_1610_2e33 == '\0') {
      cVar1 = FUN_1158_0d28(param_2,*local_10 + iVar8,puStack_4);
    }
    else {
      cVar1 = FUN_1600_5d72(param_2,*local_10 + iVar8,puStack_4);
    }
    if (cVar1 != '\0') goto LAB_1158_1208;
    if ((int)puVar5[local_c * 5 + 10] < 0) break;
    local_c = puVar5[local_c * 5 + 10];
  }
  if (-1 < (int)puVar5[local_c * 5 + 9]) {
    if ((int)puVar5[1] <= (int)*local_14) {
      uVar6 = ((int)puVar5[1] >> 1) + puVar5[1];
      uVar3 = uVar6 - 1;
      iVar8 = uVar3 * 10 + 0x1a;
      puStack_4 = (uint *)((((int)uVar3 >> 0xf) * 5 + (uint)CARRY2(uVar3,uVar3) * 2 +
                            (uint)CARRY2(uVar3 * 2,uVar3 * 2) + (uint)CARRY2(uVar3 * 4,uVar3)) * 2 +
                           (uint)CARRY2(uVar3 * 5,uVar3 * 5) + (uint)(0xffe5 < uVar3 * 10));
      if ((-1 < (int)puStack_4) && ((0 < (int)puStack_4 || (iVar8 == -1)))) {
        FUN_1500_64f4();
        return 0xffff;
      }
      lVar10 = FUN_1078_0c6e(1,iVar8,puStack_4,param_3);
      if (lVar10 == 0) {
        return 0xffff;
      }
      puVar5 = *(uint **)param_3;
      puStack_e = (uint *)*(int *)((int)(undefined4 *)param_3 + 2);
      local_10 = puVar5 + local_c * 5 + 8;
      uVar3 = puVar5[1];
      if ((int)uVar3 < (int)uVar6) {
        iVar8 = uVar6 - uVar3;
        puVar4 = puVar5 + uVar3 * 5 + 8;
        do {
          puVar4[0] = 0xffff;
          puVar4[1] = 0xffff;
          iVar8 = iVar8 + -1;
          puVar4 = puVar4 + 5;
          puStack_4 = puStack_e;
        } while (iVar8 != 0);
      }
      local_14 = (uint *)CONCAT22(puStack_e,puVar5);
      puVar5[1] = uVar6;
    }
    local_c = *local_14;
    local_10[2] = local_c;
    *local_14 = *local_14 + 1;
  }
  lVar10 = FUN_1228_12b6(param_2,*(undefined4 *)((uint *)local_14 + 6));
  if (lVar10 < 0) {
    return 0xffff;
  }
  puStack_e = (uint *)((ulong)*param_3 >> 0x10);
  iVar2 = (int)*param_3;
  iVar8 = iVar2 + local_c * 10;
  local_10 = (uint *)(iVar8 + 0x10);
  *(long *)local_10 = lVar10;
  *(undefined2 *)(iVar8 + 0x14) = 0xffff;
  *(undefined2 *)(iVar8 + 0x16) = *(undefined2 *)(iVar2 + 10);
  *(int *)(iVar2 + 10) = *(int *)(iVar2 + 10) + 1;
  *(uint *)(*(int *)(iVar8 + 0x16) * 10 + iVar2 + 0x18) = local_c;
LAB_1158_1208:
  *param_1 = local_c;
  return local_10[3];
}


