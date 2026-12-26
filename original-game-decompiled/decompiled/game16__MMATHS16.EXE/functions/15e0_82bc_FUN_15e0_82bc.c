
/* ==== FUN_15e0_82bc @ 15e0:82bc ==== 
 * signature: undefined __stdcall16far FUN_15e0_82bc(void)
 * body: 15e0:82bc-15e0:841c
 */

void __stdcall16far FUN_15e0_82bc(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar2 = DAT_1610_2928;
  if (DAT_1610_2d26 != 0) {
    uVar12 = (uint)((ulong)param_2 >> 0x10);
    puVar10 = (undefined2 *)param_2;
    uVar13 = (uint)((ulong)param_1 >> 0x10);
    puVar7 = (undefined2 *)param_1;
    uVar6 = DAT_1610_2d26 << 2;
    uVar3 = (undefined2)DAT_1610_2928;
    uVar1 = (ulong)DAT_1610_2928 >> 0x10;
    if ((CARRY2((uint)puVar7,uVar6)) || (CARRY2((uint)puVar10,uVar6))) {
      while( true ) {
        uVar4 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
        puVar8 = puVar7 + 1;
        uVar5 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        puVar9 = (undefined1 *)((int)puVar7 + 3);
        if (CONCAT12(*(undefined1 *)puVar8,
                     CONCAT11(*(undefined1 *)((int)puVar7 + 1),*(undefined1 *)puVar7)) == -1) {
          *(char *)puVar10 = (char)uVar2;
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
          *(undefined1 *)((int)puVar10 + 1) = (char)((ulong)uVar2 >> 8);
          uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) +
                   (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar10 + 1));
          *(char *)(puVar10 + 1) = (char)((ulong)uVar2 >> 0x10);
          uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) +
                   (uint)((undefined2 *)0xfffe < puVar10 + 1);
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
          *(undefined1 *)((int)puVar10 + 3) = (char)((ulong)uVar2 >> 0x18);
        }
        else {
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffc < puVar10);
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
        }
        puVar11 = (undefined1 *)((int)puVar10 + 3);
        uVar6 = uVar6 - 4;
        if (uVar6 == 0) break;
        puVar7 = puVar7 + 2;
        uVar13 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar8) +
                 (uint)((undefined1 *)0xfffe < puVar9);
        uVar13 = uVar13 * 8 | uVar13 >> 0xd;
        puVar10 = puVar10 + 2;
        uVar12 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
        uVar12 = uVar12 * 8 | uVar12 >> 0xd;
      }
    }
    else {
      while( true ) {
        if (CONCAT12(*(undefined1 *)(puVar7 + 1),*puVar7) == -1) {
          *puVar10 = uVar3;
          puVar10[1] = (int)uVar1;
        }
        uVar6 = uVar6 - 4;
        if (uVar6 == 0) break;
        puVar7 = puVar7 + 2;
        puVar10 = puVar10 + 2;
      }
    }
  }
  return;
}


