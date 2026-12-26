
/* ==== FUN_15e0_857e @ 15e0:857e ==== 
 * signature: undefined __stdcall16far FUN_15e0_857e(void)
 * body: 15e0:857e-15e0:86d9
 */

void __stdcall16far FUN_15e0_857e(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar2 = DAT_1610_2930;
  uVar1 = DAT_1610_2924;
  if (DAT_1610_2d26 != 0) {
    uVar12 = (uint)((ulong)param_2 >> 0x10);
    puVar10 = (undefined2 *)param_2;
    uVar13 = (uint)((ulong)param_1 >> 0x10);
    puVar7 = (undefined2 *)param_1;
    iVar6 = DAT_1610_2d26;
    if ((CARRY2((uint)puVar7,DAT_1610_2d26 << 2)) || (CARRY2((uint)puVar10,DAT_1610_2d26 << 2))) {
      while( true ) {
        uVar3 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
        puVar8 = puVar7 + 1;
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        puVar9 = (undefined1 *)((int)puVar7 + 3);
        uVar5 = (ulong)CONCAT12(*(undefined1 *)puVar8,
                                CONCAT11(*(undefined1 *)((int)puVar7 + 1),*(undefined1 *)puVar7));
        if (uVar5 == 0) {
          uVar5 = uVar1;
        }
        if (uVar5 == uVar2) {
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffc < puVar10);
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
        }
        else {
          *(char *)puVar10 = (char)uVar5;
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
          *(undefined1 *)((int)puVar10 + 1) = (char)(uVar5 >> 8);
          uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) +
                   (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar10 + 1));
          *(char *)(puVar10 + 1) = (char)(uVar5 >> 0x10);
          uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) +
                   (uint)((undefined2 *)0xfffe < puVar10 + 1);
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
          *(undefined1 *)((int)puVar10 + 3) = (char)(uVar5 >> 0x18);
        }
        puVar11 = (undefined1 *)((int)puVar10 + 3);
        if (iVar6 + -1 == 0) break;
        puVar7 = puVar7 + 2;
        uVar13 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar8) +
                 (uint)((undefined1 *)0xfffe < puVar9);
        uVar13 = uVar13 * 8 | uVar13 >> 0xd;
        puVar10 = puVar10 + 2;
        uVar12 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
        uVar12 = uVar12 * 8 | uVar12 >> 0xd;
        iVar6 = iVar6 + -1;
      }
    }
    else {
      while( true ) {
        uVar5 = (ulong)CONCAT12(*(undefined1 *)(puVar7 + 1),*puVar7);
        if ((ulong)CONCAT12(*(undefined1 *)(puVar7 + 1),*puVar7) == 0) {
          uVar5 = uVar1;
        }
        if (uVar5 != uVar2) {
          *puVar10 = (int)uVar5;
          puVar10[1] = (int)(uVar5 >> 0x10);
        }
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        puVar7 = puVar7 + 2;
        puVar10 = puVar10 + 2;
      }
    }
  }
  return;
}


