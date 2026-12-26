
/* ==== FUN_15e0_4bf4 @ 15e0:4bf4 ==== 
 * signature: undefined __stdcall16far FUN_15e0_4bf4(void)
 * body: 15e0:4bf4-15e0:4cc2
 */

void __stdcall16far FUN_15e0_4bf4(uint *param_1,undefined2 *param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = DAT_1610_2930;
  if (DAT_1610_2d26 != 0) {
    uVar9 = (uint)((ulong)param_2 >> 0x10);
    puVar7 = (undefined2 *)param_2;
    uVar10 = (uint)((ulong)param_1 >> 0x10);
    puVar5 = (uint *)param_1;
    iVar4 = DAT_1610_2d26;
    if ((CARRY2((uint)puVar5,DAT_1610_2d26 << 1)) || (CARRY2((uint)puVar7,DAT_1610_2d26 << 1))) {
      while( true ) {
        puVar6 = (undefined1 *)((int)puVar5 + 1);
        uVar2 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((uint *)0xfffe < puVar5);
        uVar3 = (ulong)CONCAT11(*puVar6,(char)*puVar5) & 0x7fff;
        if (uVar3 == uVar1) {
          uVar10 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
          uVar9 = uVar10 * 8 | uVar10 >> 0xd;
        }
        else {
          *(char *)puVar7 = (char)uVar3;
          uVar10 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
          uVar9 = uVar10 * 8 | uVar10 >> 0xd;
          *(undefined1 *)((int)puVar7 + 1) = (char)(uVar3 >> 8);
        }
        puVar8 = (undefined1 *)((int)puVar7 + 1);
        if (iVar4 + -1 == 0) break;
        puVar5 = puVar5 + 1;
        uVar10 = (uVar2 & 0x1fff | (uVar2 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar6);
        uVar10 = uVar10 * 8 | uVar10 >> 0xd;
        puVar7 = puVar7 + 1;
        uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined1 *)0xfffe < puVar8);
        uVar9 = uVar9 * 8 | uVar9 >> 0xd;
        iVar4 = iVar4 + -1;
      }
    }
    else {
      while( true ) {
        if (((ulong)*puVar5 & 0x7fff) != uVar1) {
          *puVar7 = (int)((ulong)*puVar5 & 0x7fff);
        }
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  return;
}


