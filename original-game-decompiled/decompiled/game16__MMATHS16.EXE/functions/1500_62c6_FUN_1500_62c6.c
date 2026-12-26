
/* ==== FUN_1500_62c6 @ 1500:62c6 ==== 
 * signature: undefined __stdcall16far FUN_1500_62c6(void)
 * body: 1500:62c6-1500:632a;1500:632c-1500:63a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1500_62c6(char param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 uVar7;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  local_6 = _DAT_1608_87e4;
  if (param_1 != '\0') {
    local_6 = _DAT_1608_87e4 + -1;
  }
  uVar7 = (undefined2)((ulong)*DAT_1608_87e8 >> 0x10);
  iVar3 = (int)*DAT_1608_87e8;
  iVar6 = *(int *)(iVar3 + 0x4a) + iVar3 + DAT_1608_87ec * 0x2a;
  pbVar4 = (byte *)(iVar3 + *(int *)(iVar6 + 0x26));
  local_8 = *(int *)(iVar6 + 0x22);
  iVar3 = *(int *)(iVar6 + 0x24);
  local_6 = local_6 - *(long *)(iVar6 + 8);
  pbVar5 = pbVar4;
  iVar6 = iVar3;
  if (-1 < local_6) {
    while (pbVar4 = pbVar5, iVar3 = iVar6, 0 < iVar6) {
      iVar3 = iVar6 + -1;
      bVar1 = *pbVar5;
      local_a = (uint)bVar1;
      pbVar4 = pbVar5 + 1;
      if ((bVar1 & 0x80) != 0) {
        pbVar4 = pbVar5 + 2;
        local_a = CONCAT11(bVar1,pbVar5[1]) & 0x7fff;
        iVar3 = iVar6 + -2;
      }
      local_6._2_2_ = local_6._2_2_ - (uint)((uint)local_6 < local_a);
      local_6 = CONCAT22(local_6._2_2_,(uint)local_6 - local_a);
      if (local_6._2_2_ < 0) break;
      local_8 = local_8 + 1;
      pbVar5 = pbVar4;
      iVar6 = iVar3;
    }
  }
  if ((int)local_a < 1) {
    while (0 < iVar3) {
      iVar6 = iVar3 + -1;
      bVar1 = *pbVar4;
      uVar2 = (uint)bVar1;
      pbVar5 = pbVar4 + 1;
      if ((bVar1 & 0x80) != 0) {
        pbVar5 = pbVar4 + 2;
        uVar2 = CONCAT11(bVar1,pbVar4[1]) & 0x7fff;
        iVar6 = iVar3 + -2;
      }
      if (uVar2 != 0) {
        return local_8;
      }
      local_8 = local_8 + 1;
      pbVar4 = pbVar5;
      iVar3 = iVar6;
    }
  }
  return local_8;
}


