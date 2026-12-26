
/* ==== FUN_15e0_7eba @ 15e0:7eba ==== 
 * signature: undefined __stdcall16far FUN_15e0_7eba(void)
 * body: 15e0:7eba-15e0:8011
 */

void __stdcall16far FUN_15e0_7eba(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  
  uVar2 = DAT_1610_2928;
  uVar1 = DAT_1610_2924;
  if (DAT_1610_2d26 != 0) {
    uVar13 = (uint)((ulong)param_2 >> 0x10);
    puVar11 = (undefined2 *)param_2;
    uVar14 = (uint)((ulong)param_1 >> 0x10);
    puVar8 = (undefined2 *)param_1;
    uVar7 = DAT_1610_2d26 << 2;
    if ((CARRY2((uint)puVar8,uVar7)) || (CARRY2((uint)puVar11,uVar7))) {
      while( true ) {
        uVar3 = (uVar14 >> 3 | uVar14 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
        puVar9 = puVar8 + 1;
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        puVar10 = (undefined1 *)((int)puVar8 + 3);
        uVar5 = (ulong)CONCAT12(*(undefined1 *)puVar9,
                                CONCAT11(*(undefined1 *)((int)puVar8 + 1),*(undefined1 *)puVar8));
        uVar6 = uVar1;
        if ((uVar5 != 0) && (uVar6 = uVar5, uVar5 == 0xffffff)) {
          uVar6 = uVar2;
        }
        *(char *)puVar11 = (char)uVar6;
        uVar14 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)((undefined2 *)0xfffe < puVar11);
        *(undefined1 *)((int)puVar11 + 1) = (char)(uVar6 >> 8);
        uVar14 = (uVar14 & 0x1fff | (uVar14 >> 0xd) << 0xd) +
                 (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar11 + 1));
        *(char *)(puVar11 + 1) = (char)(uVar6 >> 0x10);
        puVar12 = (undefined1 *)((int)puVar11 + 3);
        uVar13 = (uVar14 & 0x1fff | (uVar14 >> 0xd) << 0xd) +
                 (uint)((undefined2 *)0xfffe < puVar11 + 1);
        *puVar12 = (char)(uVar6 >> 0x18);
        uVar7 = uVar7 - 4;
        if (uVar7 == 0) break;
        puVar8 = puVar8 + 2;
        uVar14 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar9) +
                 (uint)((undefined1 *)0xfffe < puVar10);
        uVar14 = uVar14 * 8 | uVar14 >> 0xd;
        puVar11 = puVar11 + 2;
        uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar12)
        ;
        uVar13 = uVar13 * 8 | uVar13 >> 0xd;
      }
    }
    else {
      while( true ) {
        uVar5 = (ulong)CONCAT12(*(undefined1 *)(puVar8 + 1),*puVar8);
        uVar6 = uVar1;
        if ((uVar5 != 0) && (uVar6 = uVar5, uVar5 == 0xffffff)) {
          uVar6 = uVar2;
        }
        *puVar11 = (int)uVar6;
        puVar11[1] = (int)(uVar6 >> 0x10);
        uVar7 = uVar7 - 4;
        if (uVar7 == 0) break;
        puVar8 = puVar8 + 2;
        puVar11 = puVar11 + 2;
      }
    }
  }
  return;
}


