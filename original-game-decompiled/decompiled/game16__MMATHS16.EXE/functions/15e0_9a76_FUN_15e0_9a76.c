
/* ==== FUN_15e0_9a76 @ 15e0:9a76 ==== 
 * signature: undefined __stdcall16far FUN_15e0_9a76(void)
 * body: 15e0:9a76-15e0:9bf4
 */

undefined2 __stdcall16far
FUN_15e0_9a76(undefined2 param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  bool bVar15;
  ulong local_1a;
  ulong local_16;
  ulong local_12;
  ulong local_e;
  ulong local_6;
  
  uVar4 = DAT_1610_293c;
  local_6 = DAT_1610_2938;
  uVar14 = (undefined2)((ulong)param_2 >> 0x10);
  iVar8 = (int)param_2 + 3;
  puVar12 = (undefined1 *)param_4;
  uVar13 = (undefined2)((ulong)param_4 >> 0x10);
  pbVar11 = (byte *)param_3;
  uVar5 = (uint)((ulong)param_3 >> 0x10);
  if (DAT_1610_2d24 <= DAT_1610_2d22) {
    local_e = 0;
    local_1a = 0;
    local_16 = 0;
    local_12 = 0;
    uVar7 = DAT_1610_2d24;
    do {
      pbVar10 = (byte *)((uint)*pbVar11 * 8 + iVar8);
      local_1a = local_1a + *pbVar10;
      local_16 = local_16 + pbVar10[2];
      local_12 = local_12 + pbVar10[4];
      local_e = (ulong)((int)local_e + 1);
      bVar15 = local_6 < uVar4;
      local_6 = local_6 - uVar4;
      if (bVar15 || local_6 == 0) {
        *puVar12 = (char)(local_1a / local_e);
        puVar12[1] = (char)(local_16 / local_e);
        puVar12[2] = (char)((qword)local_12 / (qword)local_e);
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) {
          return (int)((qword)local_12 / (qword)local_e);
        }
        local_6 = local_6 + 0x10000;
        puVar12 = puVar12 + 3;
        local_e = 0;
        local_1a = 0;
        local_16 = 0;
        local_12 = 0;
      }
      bVar15 = (byte *)0xfffe < pbVar11;
      pbVar11 = pbVar11 + 1;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar15;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
    } while( true );
  }
  iVar6 = DAT_1610_2d22 - 1;
  puVar9 = (undefined1 *)((uint)*param_3 * 8 + iVar8);
  uVar1 = *puVar9;
  uVar2 = puVar9[2];
  uVar3 = puVar9[4];
  do {
    *puVar12 = uVar1;
    puVar12[1] = uVar2;
    puVar12[2] = uVar3;
    bVar15 = local_6 < uVar4;
    local_6 = local_6 - uVar4;
    if (bVar15 || local_6 == 0) {
      local_6 = local_6 + 0x10000;
      bVar15 = (byte *)0xfffe < pbVar11;
      pbVar11 = pbVar11 + 1;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar15;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = iVar6 + -1;
      puVar9 = (undefined1 *)((uint)*pbVar11 * 8 + iVar8);
      uVar1 = *puVar9;
      uVar2 = puVar9[2];
      uVar3 = puVar9[4];
    }
    puVar12 = puVar12 + 3;
  } while( true );
}


