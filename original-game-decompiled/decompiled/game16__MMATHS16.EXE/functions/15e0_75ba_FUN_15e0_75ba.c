
/* ==== FUN_15e0_75ba @ 15e0:75ba ==== 
 * signature: undefined __stdcall16far FUN_15e0_75ba(void)
 * body: 15e0:75ba-15e0:7871
 */

void __stdcall16far FUN_15e0_75ba(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint3 uVar12;
  ulong uVar11;
  uint uVar13;
  int iVar14;
  byte bVar15;
  byte bVar16;
  byte *pbVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  bool bVar20;
  
  uVar4 = DAT_1610_2928;
  uVar3 = DAT_1610_2924;
  if (DAT_1610_2d26 != 0) {
    uVar5 = (uint)((ulong)param_1 >> 0x10);
    uVar7 = (uint)((ulong)param_2 >> 0x10);
    uVar9 = (uint)((ulong)DAT_1610_292c >> 0x10);
    if (((CARRY2((uint)(undefined2 *)param_1,DAT_1610_2d26 * 3)) ||
        (CARRY2((uint)(undefined2 *)param_2,DAT_1610_2d26 * 3))) ||
       (CARRY2((uint)(byte *)DAT_1610_292c,DAT_1610_2d26 + 0xe >> 3))) {
      bVar15 = *DAT_1610_292c;
      bVar16 = DAT_1610_2df8;
      pbVar17 = (byte *)DAT_1610_292c;
      uVar13 = DAT_1610_2d26;
LAB_15e0_76dd:
      if ((bVar16 & bVar15) == 0) {
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffd < (undefined2 *)param_1);
        uVar6 = uVar5 * 8 | uVar5 >> 0xd;
        uVar5 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffd < (undefined2 *)param_2);
        uVar7 = uVar5 * 8 | uVar5 >> 0xd;
      }
      else {
        uVar8 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_1);
        uVar6 = (uVar8 & 0x1fff | (uVar8 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)(undefined2 *)param_1 + 1));
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        uVar12 = (uint3)(((ulong)CONCAT11(*(undefined1 *)((int)(undefined2 *)param_1 + 1),
                                          *(undefined1 *)(undefined2 *)param_1) << 0x10) >> 8);
        uVar11 = CONCAT31(uVar12,*(undefined1 *)((undefined2 *)param_1 + 1)) << 0x10 |
                 (ulong)(uVar12 >> 8);
        uVar10 = uVar3;
        if ((uVar11 != 0) && (uVar10 = uVar11, uVar11 == 0xffffff)) {
          uVar10 = uVar4;
        }
        *(char *)(undefined2 *)param_2 = (char)uVar10;
        uVar5 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_2);
        *(undefined1 *)((int)(undefined2 *)param_2 + 1) = (char)(uVar10 >> 8);
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)(undefined2 *)param_2 + 1));
        uVar7 = uVar5 * 8 | uVar5 >> 0xd;
        *(char *)((undefined2 *)param_2 + 1) = (char)(uVar10 >> 0x10);
      }
      puVar19 = (undefined2 *)param_2 + 1;
      puVar18 = (undefined2 *)param_1 + 1;
      uVar13 = uVar13 - 1;
      if (uVar13 != 0) {
        param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
        uVar5 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar18);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffe < puVar19);
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
        bVar20 = (bool)(bVar16 & 1);
        bVar16 = bVar16 >> 1 | bVar16 << 7;
        if (bVar20) {
          while( true ) {
            bVar20 = (byte *)0xfffe < pbVar17;
            pbVar17 = pbVar17 + 1;
            uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)bVar20;
            uVar9 = uVar9 * 8 | uVar9 >> 0xd;
            bVar15 = *pbVar17;
            if (uVar13 < 9) break;
            if (bVar15 == 0xff) {
              iVar14 = 8;
              do {
                puVar1 = (undefined2 *)param_1 + 1;
                puVar2 = (undefined2 *)param_1;
                puVar18 = (undefined2 *)param_1 + 1;
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
                uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar18);
                uVar5 = uVar5 * 8 | uVar5 >> 0xd;
                uVar11 = (ulong)CONCAT12(*(undefined1 *)puVar1,*puVar2);
                uVar10 = uVar3;
                if ((uVar11 != 0) && (uVar10 = uVar11, uVar11 == 0xffffff)) {
                  uVar10 = uVar4;
                }
                *(undefined2 *)param_2 = (int)uVar10;
                puVar18 = (undefined2 *)param_2 + 1;
                *(char *)puVar18 = (char)(uVar10 >> 0x10);
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
                uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffe < puVar18);
                uVar7 = uVar7 * 8 | uVar7 >> 0xd;
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
              uVar13 = uVar13 - 8;
            }
            else {
              if (bVar15 != 0) break;
              bVar20 = (undefined2 *)0xffe7 < (undefined2 *)param_1;
              param_1._0_2_ = (undefined2 *)param_1 + 0xc;
              uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar20;
              uVar5 = uVar5 * 8 | uVar5 >> 0xd;
              bVar20 = (undefined2 *)0xffe7 < (undefined2 *)param_2;
              param_2._0_2_ = (undefined2 *)param_2 + 0xc;
              uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar20;
              uVar7 = uVar7 * 8 | uVar7 >> 0xd;
              uVar13 = uVar13 - 8;
            }
          }
        }
        goto LAB_15e0_76dd;
      }
    }
    else {
      bVar15 = *DAT_1610_292c;
      bVar16 = DAT_1610_2df8;
      pbVar17 = (byte *)DAT_1610_292c;
      uVar13 = DAT_1610_2d26;
LAB_15e0_7621:
      if ((bVar16 & bVar15) != 0) {
        uVar11 = (ulong)CONCAT12(*(undefined1 *)((undefined2 *)param_1 + 1),*(undefined2 *)param_1);
        uVar10 = uVar3;
        if ((uVar11 != 0) && (uVar10 = uVar11, uVar11 == 0xffffff)) {
          uVar10 = uVar4;
        }
        *(undefined2 *)param_2 = (int)uVar10;
        *(char *)((undefined2 *)param_2 + 1) = (char)(uVar10 >> 0x10);
      }
      uVar13 = uVar13 - 1;
      if (uVar13 != 0) {
        param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
        param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
        bVar20 = (bool)(bVar16 & 1);
        bVar16 = bVar16 >> 1 | bVar16 << 7;
        if (bVar20) {
          while( true ) {
            pbVar17 = pbVar17 + 1;
            bVar15 = *pbVar17;
            if (uVar13 < 9) break;
            if (bVar15 == 0xff) {
              iVar14 = 8;
              do {
                uVar11 = (ulong)CONCAT12(*(undefined1 *)((undefined2 *)param_1 + 1),
                                         *(undefined2 *)param_1);
                param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 3);
                uVar10 = uVar3;
                if ((uVar11 != 0) && (uVar10 = uVar11, uVar11 == 0xffffff)) {
                  uVar10 = uVar4;
                }
                *(undefined2 *)param_2 = (int)uVar10;
                *(char *)((undefined2 *)param_2 + 1) = (char)(uVar10 >> 0x10);
                param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 3);
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
              uVar13 = uVar13 - 8;
            }
            else {
              if (bVar15 != 0) break;
              param_1._0_2_ = (undefined2 *)param_1 + 0xc;
              param_2._0_2_ = (undefined2 *)param_2 + 0xc;
              uVar13 = uVar13 - 8;
            }
          }
        }
        goto LAB_15e0_7621;
      }
    }
  }
  return;
}


