
/* ==== FUN_15e0_6276 @ 15e0:6276 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6276(void)
 * body: 15e0:6276-15e0:6391
 */

void __stdcall16far FUN_15e0_6276(undefined2 *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ulong uVar3;
  uint uVar4;
  uint3 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint uVar12;
  
  uVar3 = DAT_1610_2930;
  if (DAT_1610_2d26 != 0) {
    uVar11 = (uint)((ulong)param_2 >> 0x10);
    puVar9 = (undefined2 *)param_2;
    uVar12 = (uint)((ulong)param_1 >> 0x10);
    puVar7 = (undefined2 *)param_1;
    iVar6 = DAT_1610_2d26;
    if ((CARRY2((uint)puVar7,DAT_1610_2d26 * 3)) || (CARRY2((uint)puVar9,DAT_1610_2d26 * 3))) {
      while( true ) {
        uVar4 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
        uVar1 = *(undefined1 *)((int)puVar7 + 1);
        puVar8 = puVar7 + 1;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        uVar2 = *(undefined1 *)puVar8;
        uVar5 = (uint3)(((ulong)CONCAT11(uVar1,*(undefined1 *)puVar7) << 0x10) >> 8);
        if ((CONCAT31(uVar5,uVar2) << 0x10 | (ulong)(uVar5 >> 8)) == uVar3) {
          uVar12 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffd < puVar9);
          uVar11 = uVar12 * 8 | uVar12 >> 0xd;
        }
        else {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
          uVar12 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
          *(undefined1 *)((int)puVar9 + 1) = uVar1;
          uVar12 = (uVar12 & 0x1fff | (uVar12 >> 0xd) << 0xd) +
                   (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
          uVar11 = uVar12 * 8 | uVar12 >> 0xd;
          *(undefined1 *)(puVar9 + 1) = uVar2;
        }
        puVar10 = puVar9 + 1;
        if (iVar6 + -1 == 0) break;
        puVar7 = (undefined2 *)((int)puVar7 + 3);
        uVar12 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
        uVar12 = uVar12 * 8 | uVar12 >> 0xd;
        puVar9 = (undefined2 *)((int)puVar9 + 3);
        uVar11 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
        uVar11 = uVar11 * 8 | uVar11 >> 0xd;
        iVar6 = iVar6 + -1;
      }
    }
    else {
      while( true ) {
        uVar1 = *(undefined1 *)(puVar7 + 1);
        if (CONCAT12(uVar1,*puVar7) != uVar3) {
          *puVar9 = *puVar7;
          *(undefined1 *)(puVar9 + 1) = uVar1;
        }
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        puVar7 = (undefined2 *)((int)puVar7 + 3);
        puVar9 = (undefined2 *)((int)puVar9 + 3);
      }
    }
  }
  return;
}


