
/* ==== FUN_15e0_9283 @ 15e0:9283 ==== 
 * signature: undefined __stdcall16far FUN_15e0_9283(void)
 * body: 15e0:9283-15e0:9453
 */

void __stdcall16far FUN_15e0_9283(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  char cVar11;
  ulong uVar10;
  undefined1 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  bool bVar18;
  ulong local_20;
  ulong local_1c;
  ulong local_18;
  ulong local_14;
  ulong local_8;
  
  uVar4 = DAT_1610_293c;
  local_8 = DAT_1610_2938;
  uVar17 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2 + 3;
  puVar15 = (undefined1 *)param_4;
  uVar16 = (undefined2)((ulong)param_4 >> 0x10);
  pbVar14 = (byte *)param_3;
  uVar6 = (uint)((ulong)param_3 >> 0x10);
  if (DAT_1610_2d24 <= DAT_1610_2d22) {
    uVar10 = (ulong)CONCAT11((param_1 & 7) + 1,
                             *param_3 >> (param_1 & 7) | *param_3 << 8 - (param_1 & 7));
    local_14 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    uVar8 = DAT_1610_2d24;
    do {
      pbVar13 = (byte *)(((uint)uVar10 & 1) * 8 + iVar5);
      cVar11 = (char)(uVar10 >> 8) + -1;
      local_20 = local_20 + *pbVar13;
      local_1c = local_1c + pbVar13[2];
      local_18 = local_18 + pbVar13[4];
      local_14 = (ulong)((int)local_14 + 1);
      bVar18 = local_8 < uVar4;
      local_8 = local_8 - uVar4;
      if (bVar18 || local_8 == 0) {
        *puVar15 = (char)(local_20 / local_14);
        puVar15[1] = (char)(local_1c / local_14);
        puVar15[2] = (char)(local_18 / local_14);
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) {
          return;
        }
        local_8 = local_8 + 0x10000;
        puVar15 = puVar15 + 3;
        local_14 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
      }
      uVar10 = (ulong)CONCAT11(cVar11,(char)uVar10 << 1 | (char)uVar10 < '\0');
      if (cVar11 == '\0') {
        bVar18 = (byte *)0xfffe < pbVar14;
        pbVar14 = pbVar14 + 1;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar18;
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        uVar10 = (ulong)CONCAT11(8,*pbVar14 << 1 | (char)*pbVar14 < '\0');
      }
    } while( true );
  }
  bVar9 = *param_3 >> (param_1 & 7) | *param_3 << 8 - (param_1 & 7);
  puVar12 = (undefined1 *)((bVar9 & 0xff01) * 8 + iVar5);
  uVar1 = *puVar12;
  uVar2 = puVar12[2];
  uVar3 = puVar12[4];
  iVar7 = DAT_1610_2d22 - 1;
  uVar10 = (ulong)(CONCAT11(param_1,bVar9 << 1 | (char)bVar9 < '\0') & 0x7ff);
  do {
    uVar8 = (uint)uVar10;
    *puVar15 = uVar1;
    puVar15[1] = uVar2;
    puVar15[2] = uVar3;
    bVar18 = local_8 < uVar4;
    local_8 = local_8 - uVar4;
    if (bVar18 || local_8 == 0) {
      local_8 = local_8 + 0x10000;
      if (iVar7 == 0) {
        return;
      }
      if ((char)(uVar10 >> 8) == '\0') {
        bVar18 = (byte *)0xfffe < pbVar14;
        pbVar14 = pbVar14 + 1;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar18;
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        uVar8 = CONCAT11(8,*pbVar14 << 1 | (char)*pbVar14 < '\0');
      }
      iVar7 = iVar7 + -1;
      puVar12 = (undefined1 *)((uVar8 & 1) * 8 + iVar5);
      uVar1 = *puVar12;
      uVar2 = puVar12[2];
      uVar3 = puVar12[4];
      uVar10 = (ulong)CONCAT11((char)(uVar8 >> 8) + -1,(char)uVar8 << 1 | (char)uVar8 < '\0');
    }
    puVar15 = puVar15 + 3;
  } while( true );
}


