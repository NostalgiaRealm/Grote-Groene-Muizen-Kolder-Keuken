
/* ==== FUN_15e0_73b0 @ 15e0:73b0 ==== 
 * signature: undefined __stdcall16far FUN_15e0_73b0(void)
 * body: 15e0:73b0-15e0:75b9
 */

void __stdcall16far FUN_15e0_73b0(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  byte *pbVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  bool bVar16;
  
  if (DAT_1610_2d26 != 0) {
    uVar5 = (uint)((ulong)param_1 >> 0x10);
    uVar7 = (uint)((ulong)param_2 >> 0x10);
    uVar8 = (uint)((ulong)DAT_1610_292c >> 0x10);
    if (((CARRY2((uint)(undefined2 *)param_1,DAT_1610_2d26 * 3)) ||
        (CARRY2((uint)(undefined2 *)param_2,DAT_1610_2d26 * 3))) ||
       (CARRY2((uint)(byte *)DAT_1610_292c,DAT_1610_2d26 + 0xe >> 3))) {
      bVar11 = *DAT_1610_292c;
      bVar12 = DAT_1610_2df8;
      pbVar13 = (byte *)DAT_1610_292c;
      uVar9 = DAT_1610_2d26;
LAB_15e0_746f:
      if ((bVar12 & bVar11) == 0) {
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffd < (undefined2 *)param_1);
        uVar6 = uVar5 * 8 | uVar5 >> 0xd;
        uVar5 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffd < (undefined2 *)param_2);
        uVar7 = uVar5 * 8 | uVar5 >> 0xd;
      }
      else {
        uVar6 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_1);
        uVar3 = *(undefined1 *)((int)(undefined2 *)param_1 + 1);
        uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)(undefined2 *)param_1 + 1));
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        uVar4 = *(undefined1 *)((undefined2 *)param_1 + 1);
        *(undefined1 *)(undefined2 *)param_2 = *(undefined1 *)(undefined2 *)param_1;
        uVar5 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_2);
        *(undefined1 *)((int)(undefined2 *)param_2 + 1) = uVar3;
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)(undefined2 *)param_2 + 1));
        uVar7 = uVar5 * 8 | uVar5 >> 0xd;
        *(undefined1 *)((undefined2 *)param_2 + 1) = uVar4;
      }
      puVar15 = (undefined2 *)param_2 + 1;
      puVar14 = (undefined2 *)param_1 + 1;
      uVar9 = uVar9 - 1;
      if (uVar9 != 0) {
        param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
        uVar5 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar14);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffe < puVar15);
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
        bVar16 = (bool)(bVar12 & 1);
        bVar12 = bVar12 >> 1 | bVar12 << 7;
        if (bVar16) {
          while( true ) {
            bVar16 = (byte *)0xfffe < pbVar13;
            pbVar13 = pbVar13 + 1;
            uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)bVar16;
            uVar8 = uVar8 * 8 | uVar8 >> 0xd;
            bVar11 = *pbVar13;
            if (uVar9 < 9) break;
            if (bVar11 == 0xff) {
              iVar10 = 0x18;
              do {
                puVar1 = (undefined2 *)param_1;
                bVar16 = (undefined2 *)0xfffe < (undefined2 *)param_1;
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
                uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar16;
                uVar5 = uVar5 * 8 | uVar5 >> 0xd;
                *(undefined1 *)(undefined2 *)param_2 = *(undefined1 *)puVar1;
                bVar16 = (undefined2 *)0xfffe < (undefined2 *)param_2;
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
                uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar16;
                uVar7 = uVar7 * 8 | uVar7 >> 0xd;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
              uVar9 = uVar9 - 8;
            }
            else {
              if (bVar11 != 0) break;
              bVar16 = (undefined2 *)0xffe7 < (undefined2 *)param_1;
              param_1._0_2_ = (undefined2 *)param_1 + 0xc;
              uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar16;
              uVar5 = uVar5 * 8 | uVar5 >> 0xd;
              bVar16 = (undefined2 *)0xffe7 < (undefined2 *)param_2;
              param_2._0_2_ = (undefined2 *)param_2 + 0xc;
              uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar16;
              uVar7 = uVar7 * 8 | uVar7 >> 0xd;
              uVar9 = uVar9 - 8;
            }
          }
        }
        goto LAB_15e0_746f;
      }
    }
    else {
      bVar11 = *DAT_1610_292c;
      bVar12 = DAT_1610_2df8;
      pbVar13 = (byte *)DAT_1610_292c;
      uVar9 = DAT_1610_2d26;
LAB_15e0_7402:
      if ((bVar12 & bVar11) != 0) {
        uVar3 = *(undefined1 *)((undefined2 *)param_1 + 1);
        *(undefined2 *)param_2 = *(undefined2 *)param_1;
        *(undefined1 *)((undefined2 *)param_2 + 1) = uVar3;
      }
      uVar9 = uVar9 - 1;
      if (uVar9 != 0) {
        param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
        param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
        bVar16 = (bool)(bVar12 & 1);
        bVar12 = bVar12 >> 1 | bVar12 << 7;
        if (bVar16) {
          while( true ) {
            pbVar13 = pbVar13 + 1;
            bVar11 = *pbVar13;
            if (uVar9 < 9) break;
            if (bVar11 == 0xff) {
              for (iVar10 = 0x18; iVar10 != 0; iVar10 = iVar10 + -1) {
                puVar2 = (undefined2 *)param_2;
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
                puVar1 = (undefined2 *)param_1;
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
                *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
              }
              uVar9 = uVar9 - 8;
            }
            else {
              if (bVar11 != 0) break;
              param_1._0_2_ = (undefined2 *)param_1 + 0xc;
              param_2._0_2_ = (undefined2 *)param_2 + 0xc;
              uVar9 = uVar9 - 8;
            }
          }
        }
        goto LAB_15e0_7402;
      }
    }
  }
  return;
}


