
/* ==== FUN_15e0_59be @ 15e0:59be ==== 
 * signature: undefined __stdcall16far FUN_15e0_59be(void)
 * body: 15e0:59be-15e0:5b7b
 */

void __stdcall16far FUN_15e0_59be(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  
  if (DAT_1610_2d26 != 0) {
    uVar4 = (uint)((ulong)param_1 >> 0x10);
    uVar6 = (uint)((ulong)param_2 >> 0x10);
    uVar7 = (uint)((ulong)DAT_1610_292c >> 0x10);
    if (((CARRY2((uint)(undefined2 *)param_1,DAT_1610_2d26 << 1)) ||
        (CARRY2((uint)(undefined2 *)param_2,DAT_1610_2d26 << 1))) ||
       (CARRY2((uint)(byte *)DAT_1610_292c,DAT_1610_2d26 + 0xe >> 3))) {
      bVar10 = *DAT_1610_292c;
      bVar11 = DAT_1610_2df8;
      pbVar12 = (byte *)DAT_1610_292c;
      uVar8 = DAT_1610_2d26;
LAB_15e0_5a66:
      if ((bVar11 & bVar10) == 0) {
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_1);
        uVar5 = uVar4 * 8 | uVar4 >> 0xd;
        uVar4 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_2);
        uVar6 = uVar4 * 8 | uVar4 >> 0xd;
      }
      else {
        uVar5 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_1);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        uVar3 = *(undefined1 *)((int)(undefined2 *)param_1 + 1);
        *(undefined1 *)(undefined2 *)param_2 = *(undefined1 *)(undefined2 *)param_1;
        uVar4 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_2);
        uVar6 = uVar4 * 8 | uVar4 >> 0xd;
        *(undefined1 *)((int)(undefined2 *)param_2 + 1) = uVar3;
      }
      puVar14 = (undefined1 *)((int)(undefined2 *)param_2 + 1);
      puVar13 = (undefined1 *)((int)(undefined2 *)param_1 + 1);
      uVar8 = uVar8 - 1;
      if (uVar8 != 0) {
        param_1._0_2_ = (undefined2 *)param_1 + 1;
        uVar4 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined1 *)0xfffe < puVar13);
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        param_2._0_2_ = (undefined2 *)param_2 + 1;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined1 *)0xfffe < puVar14);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        bVar15 = (bool)(bVar11 & 1);
        bVar11 = bVar11 >> 1 | bVar11 << 7;
        if (bVar15) {
          while( true ) {
            bVar15 = (byte *)0xfffe < pbVar12;
            pbVar12 = pbVar12 + 1;
            uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar15;
            uVar7 = uVar7 * 8 | uVar7 >> 0xd;
            bVar10 = *pbVar12;
            if (uVar8 < 9) break;
            if (bVar10 == 0xff) {
              iVar9 = 0x10;
              do {
                puVar1 = (undefined2 *)param_1;
                bVar15 = (undefined2 *)0xfffe < (undefined2 *)param_1;
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
                uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar15;
                uVar4 = uVar4 * 8 | uVar4 >> 0xd;
                *(undefined1 *)(undefined2 *)param_2 = *(undefined1 *)puVar1;
                bVar15 = (undefined2 *)0xfffe < (undefined2 *)param_2;
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
                uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar15;
                uVar6 = uVar6 * 8 | uVar6 >> 0xd;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              uVar8 = uVar8 - 8;
            }
            else {
              if (bVar10 != 0) break;
              bVar15 = (undefined2 *)0xffef < (undefined2 *)param_1;
              param_1._0_2_ = (undefined2 *)param_1 + 8;
              uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar15;
              uVar4 = uVar4 * 8 | uVar4 >> 0xd;
              bVar15 = (undefined2 *)0xffef < (undefined2 *)param_2;
              param_2._0_2_ = (undefined2 *)param_2 + 8;
              uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar15;
              uVar6 = uVar6 * 8 | uVar6 >> 0xd;
              uVar8 = uVar8 - 8;
            }
          }
        }
        goto LAB_15e0_5a66;
      }
    }
    else {
      bVar10 = *DAT_1610_292c;
      bVar11 = DAT_1610_2df8;
      pbVar12 = (byte *)DAT_1610_292c;
      uVar8 = DAT_1610_2d26;
LAB_15e0_5a0b:
      if ((bVar11 & bVar10) != 0) {
        *(undefined2 *)param_2 = *(undefined2 *)param_1;
      }
      uVar8 = uVar8 - 1;
      if (uVar8 != 0) {
        param_1._0_2_ = (undefined2 *)param_1 + 1;
        param_2._0_2_ = (undefined2 *)param_2 + 1;
        bVar15 = (bool)(bVar11 & 1);
        bVar11 = bVar11 >> 1 | bVar11 << 7;
        if (bVar15) {
          while( true ) {
            pbVar12 = pbVar12 + 1;
            bVar10 = *pbVar12;
            if (uVar8 < 9) break;
            if (bVar10 == 0xff) {
              for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
                puVar2 = (undefined2 *)param_2;
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
                puVar1 = (undefined2 *)param_1;
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
                *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
              }
              uVar8 = uVar8 - 8;
            }
            else {
              if (bVar10 != 0) break;
              param_1._0_2_ = (undefined2 *)param_1 + 8;
              param_2._0_2_ = (undefined2 *)param_2 + 8;
              uVar8 = uVar8 - 8;
            }
          }
        }
        goto LAB_15e0_5a0b;
      }
    }
  }
  return;
}


