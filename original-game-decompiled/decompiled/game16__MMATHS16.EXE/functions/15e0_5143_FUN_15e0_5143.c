
/* ==== FUN_15e0_5143 @ 15e0:5143 ==== 
 * signature: undefined __stdcall16far FUN_15e0_5143(void)
 * body: 15e0:5143-15e0:522a
 */

void __stdcall16far FUN_15e0_5143(uint *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  
  uVar2 = DAT_1610_2930;
  uVar1 = DAT_1610_2924;
  if (DAT_1610_2d26 != 0) {
    uVar10 = (uint)((ulong)param_2 >> 0x10);
    puVar8 = (undefined2 *)param_2;
    uVar11 = (uint)((ulong)param_1 >> 0x10);
    puVar6 = (uint *)param_1;
    iVar5 = DAT_1610_2d26;
    if ((CARRY2((uint)puVar6,DAT_1610_2d26 << 1)) || (CARRY2((uint)puVar8,DAT_1610_2d26 << 1))) {
      while( true ) {
        puVar7 = (undefined1 *)((int)puVar6 + 1);
        uVar3 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((uint *)0xfffe < puVar6);
        uVar11 = CONCAT11(*puVar7,(char)*puVar6);
        uVar4 = (ulong)uVar11 & 0x7fff;
        if ((uVar11 & 0x7fff) == 0) {
          uVar4 = uVar1;
        }
        if (uVar4 == uVar2) {
          uVar11 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
          uVar10 = uVar11 * 8 | uVar11 >> 0xd;
        }
        else {
          *(char *)puVar8 = (char)uVar4;
          uVar11 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
          uVar10 = uVar11 * 8 | uVar11 >> 0xd;
          *(undefined1 *)((int)puVar8 + 1) = (char)(uVar4 >> 8);
        }
        puVar9 = (undefined1 *)((int)puVar8 + 1);
        if (iVar5 + -1 == 0) break;
        puVar6 = puVar6 + 1;
        uVar11 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar7);
        uVar11 = uVar11 * 8 | uVar11 >> 0xd;
        puVar8 = puVar8 + 1;
        uVar10 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined1 *)0xfffe < puVar9);
        uVar10 = uVar10 * 8 | uVar10 >> 0xd;
        iVar5 = iVar5 + -1;
      }
    }
    else {
      while( true ) {
        uVar4 = (ulong)*puVar6 & 0x7fff;
        if ((*puVar6 & 0x7fff) == 0) {
          uVar4 = uVar1;
        }
        if (uVar4 != uVar2) {
          *puVar8 = (int)uVar4;
        }
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) break;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
    }
  }
  return;
}


