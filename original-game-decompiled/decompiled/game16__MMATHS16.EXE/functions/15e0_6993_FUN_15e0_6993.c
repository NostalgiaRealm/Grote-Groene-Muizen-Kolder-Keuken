
/* ==== FUN_15e0_6993 @ 15e0:6993 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6993(void)
 * body: 15e0:6993-15e0:6ac7
 */

void __stdcall16far FUN_15e0_6993(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint3 uVar6;
  ulong uVar5;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar2 = DAT_1610_2930;
  uVar1 = DAT_1610_2924;
  if (DAT_1610_2d26 != 0) {
    uVar12 = (uint)((ulong)param_2 >> 0x10);
    puVar10 = (undefined2 *)param_2;
    uVar13 = (uint)((ulong)param_1 >> 0x10);
    puVar8 = (undefined2 *)param_1;
    iVar7 = DAT_1610_2d26;
    if ((CARRY2((uint)puVar8,DAT_1610_2d26 * 3)) || (CARRY2((uint)puVar10,DAT_1610_2d26 * 3))) {
      while( true ) {
        uVar3 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
        puVar9 = puVar8 + 1;
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        uVar6 = (uint3)(((ulong)CONCAT11(*(undefined1 *)((int)puVar8 + 1),*(undefined1 *)puVar8) <<
                        0x10) >> 8);
        uVar5 = CONCAT31(uVar6,*(undefined1 *)puVar9) << 0x10 | (ulong)(uVar6 >> 8);
        if (uVar5 == 0) {
          uVar5 = uVar1;
        }
        if (uVar5 == uVar2) {
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffd < puVar10);
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
        }
        else {
          *(char *)puVar10 = (char)uVar5;
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
          *(undefined1 *)((int)puVar10 + 1) = (char)(uVar5 >> 8);
          uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) +
                   (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar10 + 1));
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
          *(char *)(puVar10 + 1) = (char)(uVar5 >> 0x10);
        }
        puVar11 = puVar10 + 1;
        if (iVar7 + -1 == 0) break;
        puVar8 = (undefined2 *)((int)puVar8 + 3);
        uVar13 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
        uVar13 = uVar13 * 8 | uVar13 >> 0xd;
        puVar10 = (undefined2 *)((int)puVar10 + 3);
        uVar12 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar11);
        uVar12 = uVar12 * 8 | uVar12 >> 0xd;
        iVar7 = iVar7 + -1;
      }
    }
    else {
      while( true ) {
        uVar5 = (ulong)CONCAT12(*(undefined1 *)(puVar8 + 1),*puVar8);
        if ((ulong)CONCAT12(*(undefined1 *)(puVar8 + 1),*puVar8) == 0) {
          uVar5 = uVar1;
        }
        if (uVar5 != uVar2) {
          *puVar10 = (int)uVar5;
          *(char *)(puVar10 + 1) = (char)(uVar5 >> 0x10);
        }
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        puVar8 = (undefined2 *)((int)puVar8 + 3);
        puVar10 = (undefined2 *)((int)puVar10 + 3);
      }
    }
  }
  return;
}


