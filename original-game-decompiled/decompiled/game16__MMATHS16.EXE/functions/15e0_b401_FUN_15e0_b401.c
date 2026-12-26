
/* ==== FUN_15e0_b401 @ 15e0:b401 ==== 
 * signature: undefined __stdcall16far FUN_15e0_b401(void)
 * body: 15e0:b401-15e0:b4e1
 */

void __stdcall16far
FUN_15e0_b401(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  
  if (DAT_1610_2d26 != 0) {
    uVar8 = (uint)((ulong)param_4 >> 0x10);
    puVar6 = (undefined1 *)param_4;
    uVar9 = (uint)((ulong)param_3 >> 0x10);
    puVar4 = (undefined1 *)param_3;
    iVar3 = DAT_1610_2d26;
    if (CARRY2((uint)puVar6,DAT_1610_2d26 << 2)) {
      while( true ) {
        uVar1 = *puVar4;
        uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)((undefined1 *)0xfffe < puVar4);
        uVar2 = puVar4[1];
        puVar5 = puVar4 + 2;
        uVar9 = (uVar9 & 0x1fff | (uVar9 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar4 + 1)
        ;
        *puVar6 = *puVar5;
        uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)((undefined1 *)0xfffe < puVar6);
        puVar6[1] = uVar2;
        uVar8 = (uVar8 & 0x1fff | (uVar8 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar6 + 1)
        ;
        puVar6[2] = uVar1;
        puVar7 = puVar6 + 3;
        uVar8 = (uVar8 & 0x1fff | (uVar8 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar6 + 2)
        ;
        *puVar7 = 0;
        if (iVar3 + -1 == 0) break;
        puVar4 = puVar4 + 3;
        uVar9 = (uVar9 & 0x1fff | (uVar9 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar5);
        uVar9 = uVar9 * 8 | uVar9 >> 0xd;
        puVar6 = puVar6 + 4;
        uVar8 = (uVar8 & 0x1fff | (uVar8 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar7);
        uVar8 = uVar8 * 8 | uVar8 >> 0xd;
        iVar3 = iVar3 + -1;
      }
    }
    else {
      while( true ) {
        uVar1 = *puVar4;
        uVar2 = puVar4[1];
        *puVar6 = puVar4[2];
        puVar6[1] = uVar2;
        puVar6[2] = uVar1;
        puVar6[3] = 0;
        if (iVar3 + -1 == 0) break;
        puVar4 = puVar4 + 3;
        puVar6 = puVar6 + 4;
        iVar3 = iVar3 + -1;
      }
    }
  }
  return;
}


