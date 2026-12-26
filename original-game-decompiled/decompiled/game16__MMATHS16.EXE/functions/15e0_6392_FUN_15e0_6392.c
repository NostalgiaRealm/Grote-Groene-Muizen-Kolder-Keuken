
/* ==== FUN_15e0_6392 @ 15e0:6392 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6392(void)
 * body: 15e0:6392-15e0:64c2
 */

void __stdcall16far FUN_15e0_6392(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint3 uVar7;
  ulong uVar6;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  uint uVar14;
  
  uVar2 = DAT_1610_2928;
  uVar1 = DAT_1610_2924;
  if (DAT_1610_2d26 != 0) {
    uVar13 = (uint)((ulong)param_2 >> 0x10);
    puVar11 = (undefined2 *)param_2;
    uVar14 = (uint)((ulong)param_1 >> 0x10);
    puVar9 = (undefined2 *)param_1;
    uVar8 = DAT_1610_2d26 * 3;
    if ((CARRY2((uint)puVar9,uVar8)) || (CARRY2((uint)puVar11,uVar8))) {
      while( true ) {
        uVar3 = (uVar14 >> 3 | uVar14 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
        puVar10 = puVar9 + 1;
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
        uVar7 = (uint3)(((ulong)CONCAT11(*(undefined1 *)((int)puVar9 + 1),*(undefined1 *)puVar9) <<
                        0x10) >> 8);
        uVar6 = CONCAT31(uVar7,*(undefined1 *)puVar10) << 0x10 | (ulong)(uVar7 >> 8);
        uVar5 = uVar1;
        if ((uVar6 != 0) && (uVar5 = uVar6, uVar6 == 0xffffff)) {
          uVar5 = uVar2;
        }
        *(char *)puVar11 = (char)uVar5;
        uVar14 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)((undefined2 *)0xfffe < puVar11);
        *(undefined1 *)((int)puVar11 + 1) = (char)(uVar5 >> 8);
        puVar12 = puVar11 + 1;
        uVar13 = (uVar14 & 0x1fff | (uVar14 >> 0xd) << 0xd) +
                 (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar11 + 1));
        *(char *)puVar12 = (char)(uVar5 >> 0x10);
        uVar8 = uVar8 - 3;
        if (uVar8 == 0) break;
        puVar9 = (undefined2 *)((int)puVar9 + 3);
        uVar14 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
        uVar14 = uVar14 * 8 | uVar14 >> 0xd;
        puVar11 = (undefined2 *)((int)puVar11 + 3);
        uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar12)
        ;
        uVar13 = uVar13 * 8 | uVar13 >> 0xd;
      }
    }
    else {
      while( true ) {
        uVar6 = (ulong)CONCAT12(*(undefined1 *)(puVar9 + 1),*puVar9);
        uVar5 = uVar1;
        if ((uVar6 != 0) && (uVar5 = uVar6, uVar6 == 0xffffff)) {
          uVar5 = uVar2;
        }
        *puVar11 = (int)uVar5;
        *(char *)(puVar11 + 1) = (char)(uVar5 >> 0x10);
        uVar8 = uVar8 - 3;
        if (uVar8 == 0) break;
        puVar9 = (undefined2 *)((int)puVar9 + 3);
        puVar11 = (undefined2 *)((int)puVar11 + 3);
      }
    }
  }
  return;
}


