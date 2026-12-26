
/* ==== FUN_15e0_4cc3 @ 15e0:4cc3 ==== 
 * signature: undefined __stdcall16far FUN_15e0_4cc3(void)
 * body: 15e0:4cc3-15e0:4da6
 */

void __stdcall16far FUN_15e0_4cc3(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar2;
  
  if (DAT_1610_2d26 != 0) {
    uVar11 = (uint)((ulong)param_2 >> 0x10);
    puVar9 = (uint *)param_2;
    uVar12 = (uint)((ulong)param_1 >> 0x10);
    puVar7 = (uint *)param_1;
    uVar6 = DAT_1610_2d26 << 1;
    uVar1 = (uint)DAT_1610_2924;
    uVar2 = (uint)DAT_1610_2928;
    if ((CARRY2((uint)puVar7,uVar6)) || (CARRY2((uint)puVar9,uVar6))) {
      while( true ) {
        puVar8 = (undefined1 *)((int)puVar7 + 1);
        uVar3 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((uint *)0xfffe < puVar7);
        uVar4 = CONCAT11(*puVar8,(char)*puVar7);
        uVar5 = uVar4 & 0x7fff;
        uVar12 = uVar1;
        if (((uVar4 & 0x7fff) != 0) && (uVar12 = uVar5, uVar5 == 0x7fff)) {
          uVar12 = uVar2;
        }
        *(char *)puVar9 = (char)uVar12;
        puVar10 = (undefined1 *)((int)puVar9 + 1);
        uVar11 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((uint *)0xfffe < puVar9);
        *puVar10 = (char)(uVar12 >> 8);
        uVar6 = uVar6 - 2;
        if (uVar6 == 0) break;
        puVar7 = puVar7 + 1;
        uVar12 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar8);
        uVar12 = uVar12 * 8 | uVar12 >> 0xd;
        puVar9 = puVar9 + 1;
        uVar11 = (uVar11 & 0x1fff | (uVar11 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar10)
        ;
        uVar11 = uVar11 * 8 | uVar11 >> 0xd;
      }
    }
    else {
      while( true ) {
        uVar4 = *puVar7 & 0x7fff;
        uVar3 = uVar1;
        if (((*puVar7 & 0x7fff) != 0) && (uVar3 = uVar4, uVar4 == 0x7fff)) {
          uVar3 = uVar2;
        }
        *puVar9 = uVar3;
        uVar6 = uVar6 - 2;
        if (uVar6 == 0) break;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
    }
  }
  return;
}


