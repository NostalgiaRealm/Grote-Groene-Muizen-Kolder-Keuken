
/* ==== FUN_15e0_5056 @ 15e0:5056 ==== 
 * signature: undefined __stdcall16far FUN_15e0_5056(void)
 * body: 15e0:5056-15e0:5142
 */

void __stdcall16far FUN_15e0_5056(uint *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = DAT_1610_2928;
  if (DAT_1610_2d26 != 0) {
    uVar9 = (uint)((ulong)param_2 >> 0x10);
    puVar7 = (undefined2 *)param_2;
    uVar10 = (uint)((ulong)param_1 >> 0x10);
    puVar5 = (uint *)param_1;
    uVar4 = DAT_1610_2d26 << 1;
    uVar2 = (undefined2)DAT_1610_2928;
    if ((CARRY2((uint)puVar5,uVar4)) || (CARRY2((uint)puVar7,uVar4))) {
      while( true ) {
        puVar6 = (undefined1 *)((int)puVar5 + 1);
        uVar3 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((uint *)0xfffe < puVar5);
        if ((CONCAT11(*puVar6,(char)*puVar5) & 0x7fff) == 0x7fff) {
          *(char *)puVar7 = (char)uVar1;
          uVar10 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
          uVar9 = uVar10 * 8 | uVar10 >> 0xd;
          *(undefined1 *)((int)puVar7 + 1) = (char)((ulong)uVar1 >> 8);
        }
        else {
          uVar10 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
          uVar9 = uVar10 * 8 | uVar10 >> 0xd;
        }
        puVar8 = (undefined1 *)((int)puVar7 + 1);
        uVar4 = uVar4 - 2;
        if (uVar4 == 0) break;
        puVar5 = puVar5 + 1;
        uVar10 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar6);
        uVar10 = uVar10 * 8 | uVar10 >> 0xd;
        puVar7 = puVar7 + 1;
        uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined1 *)0xfffe < puVar8);
        uVar9 = uVar9 * 8 | uVar9 >> 0xd;
      }
    }
    else {
      while( true ) {
        if ((*puVar5 & 0x7fff) == 0x7fff) {
          *puVar7 = uVar2;
        }
        uVar4 = uVar4 - 2;
        if (uVar4 == 0) break;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  return;
}


