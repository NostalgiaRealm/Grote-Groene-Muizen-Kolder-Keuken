
/* ==== FUN_15e0_55af @ 15e0:55af ==== 
 * signature: undefined __stdcall16far FUN_15e0_55af(void)
 * body: 15e0:55af-15e0:57f7
 */

void __stdcall16far FUN_15e0_55af(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  bool bVar17;
  uint uVar3;
  
  if (DAT_1610_2d26 != 0) {
    uVar4 = (uint)((ulong)param_1 >> 0x10);
    uVar6 = (uint)((ulong)param_2 >> 0x10);
    uVar9 = (uint)((ulong)DAT_1610_292c >> 0x10);
    uVar2 = (uint)DAT_1610_2924;
    uVar3 = (uint)DAT_1610_2928;
    if (((CARRY2((uint)(uint *)param_1,DAT_1610_2d26 << 1)) ||
        (CARRY2((uint)(uint *)param_2,DAT_1610_2d26 << 1))) ||
       (CARRY2((uint)(byte *)DAT_1610_292c,DAT_1610_2d26 + 0xe >> 3))) {
      bVar12 = *DAT_1610_292c;
      bVar13 = DAT_1610_2df8;
      pbVar14 = (byte *)DAT_1610_292c;
      uVar10 = DAT_1610_2d26;
LAB_15e0_56aa:
      if ((bVar13 & bVar12) == 0) {
        uVar5 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((uint *)0xfffe < (uint *)param_1);
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        uVar7 = CONCAT11(*(undefined1 *)((int)(uint *)param_1 + 1),(char)*(uint *)param_1);
        uVar8 = uVar7 & 0x7fff;
        uVar4 = uVar2;
        if (((uVar7 & 0x7fff) != 0) && (uVar4 = uVar8, uVar8 == 0x7fff)) {
          uVar4 = uVar3;
        }
        *(char *)(uint *)param_2 = (char)uVar4;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((uint *)0xfffe < (uint *)param_2);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        *(undefined1 *)((int)(uint *)param_2 + 1) = (char)(uVar4 >> 8);
      }
      else {
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((uint *)0xfffe < (uint *)param_1);
        uVar5 = uVar4 * 8 | uVar4 >> 0xd;
        uVar4 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((uint *)0xfffe < (uint *)param_2);
        uVar6 = uVar4 * 8 | uVar4 >> 0xd;
      }
      puVar16 = (undefined1 *)((int)(uint *)param_2 + 1);
      puVar15 = (undefined1 *)((int)(uint *)param_1 + 1);
      uVar10 = uVar10 - 1;
      if (uVar10 != 0) {
        param_1._0_2_ = (uint *)param_1 + 1;
        uVar4 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined1 *)0xfffe < puVar15);
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        param_2._0_2_ = (uint *)param_2 + 1;
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined1 *)0xfffe < puVar16);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        bVar17 = (bool)(bVar13 & 1);
        bVar13 = bVar13 >> 1 | bVar13 << 7;
        if (bVar17) {
          while( true ) {
            bVar17 = (byte *)0xfffe < pbVar14;
            pbVar14 = pbVar14 + 1;
            uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)bVar17;
            uVar9 = uVar9 * 8 | uVar9 >> 0xd;
            bVar12 = *pbVar14;
            if (uVar10 < 9) break;
            if (bVar12 == 0) {
              iVar11 = 8;
              do {
                puVar1 = (uint *)param_1;
                puVar15 = (undefined1 *)((int)(uint *)param_1 + 1);
                param_1._0_2_ = (uint *)param_1 + 1;
                uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined1 *)0xfffe < puVar15);
                uVar4 = uVar4 * 8 | uVar4 >> 0xd;
                uVar7 = *puVar1 & 0x7fff;
                uVar5 = uVar2;
                if (((*puVar1 & 0x7fff) != 0) && (uVar5 = uVar7, uVar7 == 0x7fff)) {
                  uVar5 = uVar3;
                }
                *(uint *)param_2 = uVar5;
                puVar15 = (undefined1 *)((int)(uint *)param_2 + 1);
                param_2._0_2_ = (uint *)param_2 + 1;
                uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined1 *)0xfffe < puVar15);
                uVar6 = uVar6 * 8 | uVar6 >> 0xd;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              uVar10 = uVar10 - 8;
            }
            else {
              if (bVar12 != 0xff) break;
              bVar17 = (uint *)0xffef < (uint *)param_1;
              param_1._0_2_ = (uint *)param_1 + 8;
              uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar17;
              uVar4 = uVar4 * 8 | uVar4 >> 0xd;
              bVar17 = (uint *)0xffef < (uint *)param_2;
              param_2._0_2_ = (uint *)param_2 + 8;
              uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar17;
              uVar6 = uVar6 * 8 | uVar6 >> 0xd;
              uVar10 = uVar10 - 8;
            }
          }
        }
        goto LAB_15e0_56aa;
      }
    }
    else {
      bVar12 = *DAT_1610_292c;
      bVar13 = DAT_1610_2df8;
      pbVar14 = (byte *)DAT_1610_292c;
      uVar10 = DAT_1610_2d26;
LAB_15e0_5612:
      if ((bVar13 & bVar12) == 0) {
        uVar7 = *(uint *)param_1 & 0x7fff;
        uVar5 = uVar2;
        if (((*(uint *)param_1 & 0x7fff) != 0) && (uVar5 = uVar7, uVar7 == 0x7fff)) {
          uVar5 = uVar3;
        }
        *(uint *)param_2 = uVar5;
      }
      uVar10 = uVar10 - 1;
      if (uVar10 != 0) {
        param_1._0_2_ = (uint *)param_1 + 1;
        param_2._0_2_ = (uint *)param_2 + 1;
        bVar17 = (bool)(bVar13 & 1);
        bVar13 = bVar13 >> 1 | bVar13 << 7;
        if (bVar17) {
          while( true ) {
            pbVar14 = pbVar14 + 1;
            bVar12 = *pbVar14;
            if (uVar10 < 9) break;
            if (bVar12 == 0) {
              iVar11 = 8;
              do {
                puVar1 = (uint *)param_1;
                param_1._0_2_ = (uint *)param_1 + 1;
                uVar7 = *puVar1 & 0x7fff;
                uVar5 = uVar2;
                if (((*puVar1 & 0x7fff) != 0) && (uVar5 = uVar7, uVar7 == 0x7fff)) {
                  uVar5 = uVar3;
                }
                *(uint *)param_2 = uVar5;
                param_2._0_2_ = (uint *)param_2 + 1;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              uVar10 = uVar10 - 8;
            }
            else {
              if (bVar12 != 0xff) break;
              param_1._0_2_ = (uint *)param_1 + 8;
              param_2._0_2_ = (uint *)param_2 + 8;
              uVar10 = uVar10 - 8;
            }
          }
        }
        goto LAB_15e0_5612;
      }
    }
  }
  return;
}


