
/* ==== FUN_1300_085c @ 1300:085c ==== 
 * signature: undefined __stdcall16far FUN_1300_085c(void)
 * body: 1300:085c-1300:0948;1300:094a-1300:0977
 */

uint __stdcall16far FUN_1300_085c(int param_1,undefined2 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 local_14;
  uint local_10;
  undefined4 local_e;
  uint local_a;
  
  local_a = 0;
  local_14 = param_4;
  local_10 = (uint)*param_3;
  local_e = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
  do {
    if ((int)local_10 < 1) break;
    uVar9 = (undefined2)((ulong)local_e >> 0x10);
    pbVar4 = (byte *)local_e;
    if (((*local_e == 0x5e) && (bVar1 = pbVar4[1], 0x2f < bVar1)) && (bVar1 < 0x34)) {
      iVar6 = bVar1 - 0x30;
      if (param_1 != 0) {
        *(undefined2 *)(iVar6 * 2 + 0x2636) = param_2;
        iVar5 = iVar6 * 4;
        uVar10 = FUN_12a0_0bc2(param_3,*(undefined4 *)(iVar5 + 0x12f0));
        uVar2 = DAT_1610_1e18;
        *(undefined2 *)(iVar5 + 0x12f0) = (int)uVar10;
        *(undefined2 *)(iVar5 + 0x12f2) = (int)((ulong)uVar10 >> 0x10);
      }
      pbVar7 = (byte *)*(undefined2 *)(iVar6 * 4 + 0x601c);
      iVar6 = *(int *)(iVar6 * 4 + 0x601e);
      if ((iVar6 != 0 || pbVar7 != (byte *)0x0) && (uVar3 = (uint)*pbVar7, local_a < 0xff)) {
        do {
          pbVar7 = pbVar7 + 1;
          pbVar8 = (byte *)local_14;
          if ((int)uVar3 < 1) break;
          pbVar8 = (byte *)local_14 + 1;
          *(byte *)local_14 = *pbVar7;
          uVar3 = uVar3 - 1;
          local_a = local_a + 1;
          local_14._0_2_ = pbVar8;
        } while (local_a < 0xff);
        local_14 = (byte *)CONCAT22(local_14._2_2_,pbVar8);
      }
      pbVar4 = pbVar4 + 2;
      local_10 = local_10 - 1;
    }
    else {
      *local_14 = *local_e;
      pbVar4 = pbVar4 + 1;
      local_14 = (byte *)CONCAT22(local_14._2_2_,(byte *)local_14 + 1);
      local_a = local_a + 1;
    }
    local_e = (byte *)CONCAT22(uVar9,pbVar4);
    local_10 = local_10 - 1;
  } while (local_a < 0xff);
  *local_14 = 0;
  return local_a;
}


