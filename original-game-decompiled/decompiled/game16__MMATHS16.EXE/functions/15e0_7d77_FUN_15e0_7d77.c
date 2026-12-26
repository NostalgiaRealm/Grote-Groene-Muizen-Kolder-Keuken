
/* ==== FUN_15e0_7d77 @ 15e0:7d77 ==== 
 * signature: undefined __stdcall16far FUN_15e0_7d77(void)
 * body: 15e0:7d77-15e0:7eb9
 */

void __stdcall16far FUN_15e0_7d77(undefined2 *param_1,undefined2 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar4 = DAT_1610_2930;
  if (DAT_1610_2d26 != 0) {
    uVar12 = (uint)((ulong)param_2 >> 0x10);
    puVar10 = (undefined2 *)param_2;
    uVar13 = (uint)((ulong)param_1 >> 0x10);
    puVar7 = (undefined2 *)param_1;
    iVar6 = DAT_1610_2d26;
    if ((CARRY2((uint)puVar7,DAT_1610_2d26 << 2)) || (CARRY2((uint)puVar10,DAT_1610_2d26 << 2))) {
      while( true ) {
        uVar5 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
        uVar2 = *(undefined1 *)((int)puVar7 + 1);
        puVar8 = puVar7 + 1;
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        uVar3 = *(undefined1 *)puVar8;
        puVar9 = (undefined1 *)((int)puVar7 + 3);
        if (CONCAT12(uVar3,CONCAT11(uVar2,*(undefined1 *)puVar7)) == uVar4) {
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffc < puVar10);
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
        }
        else {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
          uVar13 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
          *(undefined1 *)((int)puVar10 + 1) = uVar2;
          uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) +
                   (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar10 + 1));
          *(undefined1 *)(puVar10 + 1) = uVar3;
          uVar13 = (uVar13 & 0x1fff | (uVar13 >> 0xd) << 0xd) +
                   (uint)((undefined2 *)0xfffe < puVar10 + 1);
          uVar12 = uVar13 * 8 | uVar13 >> 0xd;
          *(undefined1 *)((int)puVar10 + 3) = 0;
        }
        puVar11 = (undefined1 *)((int)puVar10 + 3);
        if (iVar6 + -1 == 0) break;
        puVar7 = puVar7 + 2;
        uVar13 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar8) +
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
        bVar1 = *(byte *)(puVar7 + 1);
        if (CONCAT12(bVar1,*puVar7) != uVar4) {
          *puVar10 = *puVar7;
          puVar10[1] = (uint)bVar1;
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


