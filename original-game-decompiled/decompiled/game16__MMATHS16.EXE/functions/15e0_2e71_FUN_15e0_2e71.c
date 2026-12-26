
/* ==== FUN_15e0_2e71 @ 15e0:2e71 ==== 
 * signature: undefined __stdcall16far FUN_15e0_2e71(void)
 * body: 15e0:2e71-15e0:2fc5
 */

void __stdcall16far FUN_15e0_2e71(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  bool bVar12;
  byte *local_6;
  int local_4;
  
  if (DAT_1610_2d26 != 0) {
    local_4 = DAT_1610_2d26;
    uVar2 = DAT_1610_2d26 + 4U >> 1;
    uVar3 = (uint)((ulong)param_1 >> 0x10);
    uVar4 = (uint)((ulong)param_2 >> 0x10);
    uVar5 = (uint)((ulong)DAT_1610_292c >> 0x10);
    bVar11 = DAT_1610_2df8;
    if (((!CARRY2((uint)(byte *)param_1,uVar2)) && (!CARRY2((uint)(byte *)param_2,uVar2))) &&
       (!CARRY2((uint)(byte *)DAT_1610_292c,DAT_1610_2d26 + 0xeU >> 3))) {
      local_6 = (byte *)DAT_1610_292c;
      bVar8 = '\x0f' << (DAT_1610_2dfa & 7) | 0xfU >> 8 - (DAT_1610_2dfa & 7);
      bVar9 = ~bVar8;
      bVar6 = *param_1;
      bVar7 = *param_2;
      bVar10 = *DAT_1610_292c;
      goto LAB_15e0_2ee3;
    }
    bVar8 = '\x0f' << (DAT_1610_2dfa & 7) | 0xfU >> 8 - (DAT_1610_2dfa & 7);
    bVar9 = ~bVar8;
    bVar6 = *param_1;
    bVar7 = *param_2;
    bVar10 = *DAT_1610_292c;
    local_6 = (byte *)DAT_1610_292c;
    while ((bVar11 & bVar10) == 0) {
      bVar7 = bVar7 & bVar9 | bVar6 & bVar8;
      local_4 = local_4 + -1;
      if (local_4 == 0) {
        *(byte *)param_2 = bVar7;
        return;
      }
      bVar8 = bVar8 >> 4 | bVar8 << 4;
      bVar1 = bVar9 << 4;
      bVar9 = bVar9 >> 4 | bVar1;
      if (bVar1 == 0) {
        bVar12 = (byte *)0xfffe < (byte *)param_1;
        param_1._0_2_ = (byte *)param_1 + 1;
        uVar2 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar12;
        uVar3 = uVar2 * 8 | uVar2 >> 0xd;
        bVar6 = *(byte *)param_1;
        *(byte *)param_2 = bVar7;
        bVar12 = (byte *)0xfffe < (byte *)param_2;
        param_2._0_2_ = (byte *)param_2 + 1;
        uVar2 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar12;
        uVar4 = uVar2 * 8 | uVar2 >> 0xd;
        bVar7 = *(byte *)param_2;
      }
      bVar12 = (bool)(bVar11 & 1);
      bVar11 = bVar11 >> 1 | bVar11 << 7;
      if (bVar12) {
        bVar12 = (byte *)0xfffe < local_6;
        local_6 = local_6 + 1;
        uVar2 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar12;
        uVar5 = uVar2 * 8 | uVar2 >> 0xd;
        bVar10 = *local_6;
      }
    }
    while (local_4 = local_4 + -1, local_4 != 0) {
      bVar8 = bVar8 >> 4 | bVar8 << 4;
      bVar1 = bVar9 << 4;
      bVar9 = bVar9 >> 4 | bVar1;
      if (bVar1 == 0) {
        param_1._0_2_ = (byte *)param_1 + 1;
        bVar6 = *(byte *)param_1;
        *(byte *)param_2 = bVar7;
        param_2._0_2_ = (byte *)param_2 + 1;
        bVar7 = *(byte *)param_2;
      }
      bVar12 = (bool)(bVar11 & 1);
      bVar11 = bVar11 >> 1 | bVar11 << 7;
      if (bVar12) {
        local_6 = local_6 + 1;
        bVar10 = *local_6;
      }
LAB_15e0_2ee3:
      if ((bVar11 & bVar10) == 0) {
        bVar7 = bVar7 & bVar9 | bVar6 & bVar8;
      }
    }
    *(byte *)param_2 = bVar7;
  }
  return;
}


