
/* ==== FUN_15e0_86da @ 15e0:86da ==== 
 * signature: undefined __stdcall16far FUN_15e0_86da(void)
 * body: 15e0:86da-15e0:8914
 */

void __stdcall16far FUN_15e0_86da(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  bool bVar17;
  
  if (DAT_1610_2d26 == 0) {
    return;
  }
  uVar5 = (uint)((ulong)param_1 >> 0x10);
  uVar7 = (uint)((ulong)param_2 >> 0x10);
  uVar8 = (uint)((ulong)DAT_1610_292c >> 0x10);
  if (((!CARRY2((uint)(undefined2 *)param_1,DAT_1610_2d26 << 2)) &&
      (!CARRY2((uint)(undefined2 *)param_2,DAT_1610_2d26 << 2))) &&
     (uVar10 = DAT_1610_2d26 + 0xe >> 3, uVar9 = (ulong)uVar10,
     !CARRY2((uint)(byte *)DAT_1610_292c,uVar10))) {
    bVar12 = *DAT_1610_292c;
    bVar13 = DAT_1610_2df8;
    pbVar14 = (byte *)DAT_1610_292c;
    uVar10 = DAT_1610_2d26;
    do {
      do {
        if ((bVar13 & bVar12) == 0) {
          uVar9 = CONCAT31((int3)(uVar9 >> 8),*(undefined1 *)((undefined2 *)param_1 + 1));
          *(undefined2 *)param_2 = *(undefined2 *)param_1;
          ((undefined2 *)param_2)[1] = (int)uVar9;
        }
        uVar10 = uVar10 - 1;
        if (uVar10 == 0) {
          return;
        }
        param_1._0_2_ = (undefined2 *)param_1 + 2;
        param_2._0_2_ = (undefined2 *)param_2 + 2;
        bVar17 = (bool)(bVar13 & 1);
        bVar13 = bVar13 >> 1 | bVar13 << 7;
      } while (!bVar17);
      while( true ) {
        pbVar14 = pbVar14 + 1;
        bVar12 = *pbVar14;
        if (uVar10 < 9) break;
        if (bVar12 == 0) {
          for (iVar11 = 0x20; iVar11 != 0; iVar11 = iVar11 + -1) {
            puVar2 = (undefined2 *)param_2;
            param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
            puVar1 = (undefined2 *)param_1;
            param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
            *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
          }
        }
        else {
          if (bVar12 != 0xff) break;
          param_1._0_2_ = (undefined2 *)param_1 + 0x10;
          param_2._0_2_ = (undefined2 *)param_2 + 0x10;
        }
        uVar10 = uVar10 - 8;
        if (uVar10 == 0) {
          return;
        }
      }
    } while( true );
  }
  bVar12 = *DAT_1610_292c;
  bVar13 = DAT_1610_2df8;
  pbVar14 = (byte *)DAT_1610_292c;
  uVar10 = DAT_1610_2d26;
  do {
    do {
      if ((bVar13 & bVar12) == 0) {
        uVar6 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_1);
        uVar3 = *(undefined1 *)((int)(undefined2 *)param_1 + 1);
        uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)(undefined2 *)param_1 + 1));
        uVar4 = *(undefined1 *)((undefined2 *)param_1 + 1);
        uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                (uint)((undefined2 *)0xfffe < (undefined2 *)param_1 + 1);
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        *(undefined1 *)(undefined2 *)param_2 = *(undefined1 *)(undefined2 *)param_1;
        uVar5 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffe < (undefined2 *)param_2);
        *(undefined1 *)((int)(undefined2 *)param_2 + 1) = uVar3;
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)(undefined2 *)param_2 + 1));
        *(undefined1 *)((undefined2 *)param_2 + 1) = uVar4;
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined2 *)0xfffe < (undefined2 *)param_2 + 1);
        uVar7 = uVar5 * 8 | uVar5 >> 0xd;
        *(undefined1 *)((int)(undefined2 *)param_2 + 3) = 0;
      }
      else {
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffc < (undefined2 *)param_1);
        uVar6 = uVar5 * 8 | uVar5 >> 0xd;
        uVar5 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined2 *)0xfffc < (undefined2 *)param_2);
        uVar7 = uVar5 * 8 | uVar5 >> 0xd;
      }
      puVar16 = (undefined1 *)((int)(undefined2 *)param_2 + 3);
      puVar15 = (undefined1 *)((int)(undefined2 *)param_1 + 3);
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) {
        return;
      }
      param_1._0_2_ = (undefined2 *)param_1 + 2;
      uVar5 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined1 *)0xfffe < puVar15);
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      param_2._0_2_ = (undefined2 *)param_2 + 2;
      uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined1 *)0xfffe < puVar16);
      uVar7 = uVar7 * 8 | uVar7 >> 0xd;
      bVar17 = (bool)(bVar13 & 1);
      bVar13 = bVar13 >> 1 | bVar13 << 7;
    } while (!bVar17);
    while( true ) {
      bVar17 = (byte *)0xfffe < pbVar14;
      pbVar14 = pbVar14 + 1;
      uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)bVar17;
      uVar8 = uVar8 * 8 | uVar8 >> 0xd;
      bVar12 = *pbVar14;
      if (uVar10 < 9) break;
      if (bVar12 == 0) {
        iVar11 = 0x20;
        do {
          *(undefined1 *)(undefined2 *)param_2 = *(undefined1 *)(undefined2 *)param_1;
          bVar17 = (undefined2 *)0xfffe < (undefined2 *)param_1;
          param_1._0_2_ = (undefined2 *)((int)(undefined2 *)param_1 + 1);
          uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar17;
          uVar5 = uVar5 * 8 | uVar5 >> 0xd;
          bVar17 = (undefined2 *)0xfffe < (undefined2 *)param_2;
          param_2._0_2_ = (undefined2 *)((int)(undefined2 *)param_2 + 1);
          uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar17;
          uVar7 = uVar7 * 8 | uVar7 >> 0xd;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      else {
        if (bVar12 != 0xff) break;
        bVar17 = (undefined2 *)0xffdf < (undefined2 *)param_1;
        param_1._0_2_ = (undefined2 *)param_1 + 0x10;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar17;
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        bVar17 = (undefined2 *)0xffdf < (undefined2 *)param_2;
        param_2._0_2_ = (undefined2 *)param_2 + 0x10;
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar17;
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
      }
      uVar10 = uVar10 - 8;
      if (uVar10 == 0) {
        return;
      }
    }
  } while( true );
}


