
/* ==== FUN_15e0_6859 @ 15e0:6859 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6859(void)
 * body: 15e0:6859-15e0:6992
 */

void __stdcall16far FUN_15e0_6859(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint3 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar5;
  
  uVar1 = DAT_1610_2928;
  if (DAT_1610_2d26 != 0) {
    uVar12 = (uint)((ulong)param_2 >> 0x10);
    puVar10 = (undefined2 *)param_2;
    uVar13 = (uint)((ulong)param_1 >> 0x10);
    puVar8 = (undefined2 *)param_1;
    uVar7 = DAT_1610_2d26 * 3;
    uVar5 = (undefined1)((ulong)DAT_1610_2928 >> 0x10);
    uVar2 = (undefined2)DAT_1610_2928;
    if ((CARRY2((uint)puVar8,uVar7)) || (CARRY2((uint)puVar10,uVar7))) {
      while( true ) {
        uVar3 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
        puVar9 = puVar8 + 1;
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        uVar6 = (uint3)(((ulong)CONCAT11(*(undefined1 *)((int)puVar8 + 1),*(undefined1 *)puVar8) <<
                        0x10) >> 8);
        if ((CONCAT31(uVar6,*(undefined1 *)puVar9) << 0x10 | (ulong)(uVar6 >> 8)) == 0xffffff) {
          *(char *)puVar10 = (char)uVar1;
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
          *(undefined1 *)((int)puVar10 + 1) = (char)((ulong)uVar1 >> 8);
          uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) +
                   (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar10 + 1));
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
          *(undefined1 *)(puVar10 + 1) = uVar5;
        }
        else {
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffd < puVar10);
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
        }
        puVar11 = puVar10 + 1;
        uVar7 = uVar7 - 3;
        if (uVar7 == 0) break;
        puVar8 = (undefined2 *)((int)puVar8 + 3);
        uVar13 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
        uVar13 = uVar13 * 8 | uVar13 >> 0xd;
        puVar10 = (undefined2 *)((int)puVar10 + 3);
        uVar12 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar11);
        uVar12 = uVar12 * 8 | uVar12 >> 0xd;
      }
    }
    else {
      while( true ) {
        if (CONCAT12(*(undefined1 *)(puVar8 + 1),*puVar8) == -1) {
          *puVar10 = uVar2;
          *(undefined1 *)(puVar10 + 1) = uVar5;
        }
        uVar7 = uVar7 - 3;
        if (uVar7 == 0) break;
        puVar8 = (undefined2 *)((int)puVar8 + 3);
        puVar10 = (undefined2 *)((int)puVar10 + 3);
      }
    }
  }
  return;
}


