
/* ==== FUN_15e0_8bd0 @ 15e0:8bd0 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8bd0(void)
 * body: 15e0:8bd0-15e0:8d6f
 */

void __stdcall16far FUN_15e0_8bd0(undefined2 param_1,undefined1 *param_2,undefined2 *param_3)

{
  byte bVar1;
  uint3 uVar2;
  uint3 uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  undefined2 *puVar18;
  undefined2 uVar19;
  bool bVar20;
  
  uVar4 = DAT_1610_293c;
  puVar18 = (undefined2 *)param_3;
  uVar19 = (undefined2)((ulong)param_3 >> 0x10);
  puVar14 = (undefined1 *)param_2;
  uVar5 = (uint)((ulong)param_2 >> 0x10);
  if (DAT_1610_2d22 < DAT_1610_2d24) {
    uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined1 *)0xfffe < puVar14);
    uVar6 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar14 + 1);
    puVar13 = puVar14 + 3;
    uVar7 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar14 + 2);
    uVar7 = uVar7 * 8 | uVar7 >> 0xd;
    iVar10 = DAT_1610_2d22 - 1;
    uVar12 = (ulong)CONCAT12(puVar14[2],CONCAT11(puVar14[1],*param_2));
    uVar11 = DAT_1610_2938;
    while( true ) {
      do {
        *puVar18 = (int)uVar12;
        puVar18[1] = (int)(uVar12 >> 0x10);
        puVar18 = puVar18 + 2;
        bVar20 = uVar4 <= uVar11;
        uVar11 = uVar11 - uVar4;
        uVar12 = uVar12 >> 0x10;
      } while (bVar20 && uVar11 != 0);
      uVar11 = uVar11 + 0x10000;
      if (iVar10 == 0) break;
      puVar14 = puVar13 + 1;
      uVar5 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined1 *)0xfffe < puVar13);
      puVar15 = puVar13 + 2;
      uVar6 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar14);
      puVar16 = puVar13 + 3;
      uVar8 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar15);
      puVar13 = puVar13 + 4;
      uVar7 = (uVar8 & 0x1fff | (uVar8 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar16);
      uVar7 = uVar7 * 8 | uVar7 >> 0xd;
      uVar12 = (ulong)CONCAT12(*puVar16,CONCAT11(*puVar15,*puVar14));
      iVar10 = iVar10 + -1;
    }
    return;
  }
  uVar3 = 0;
  uVar12 = DAT_1610_2938;
  uVar6 = DAT_1610_2d24;
  do {
    uVar7 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined1 *)0xfffe < puVar14);
    uVar9 = CONCAT11(puVar14[1],*puVar14);
    pbVar17 = puVar14 + 2;
    uVar5 = (uVar7 & 0x1fff | (uVar7 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar14 + 1);
    bVar1 = *pbVar17;
    puVar13 = puVar14 + 3;
    uVar2 = CONCAT12(bVar1,uVar9);
    if (uVar3 < uVar2) {
      uVar3 = uVar2;
    }
    bVar20 = uVar12 < uVar4;
    uVar12 = uVar12 - uVar4;
    if (bVar20 || uVar12 == 0) {
      *puVar18 = uVar9;
      puVar18[1] = (uint)bVar1;
      uVar6 = uVar6 - 1;
      if (uVar6 == 0) {
        return;
      }
      uVar12 = uVar12 + 0x10000;
      puVar18 = puVar18 + 2;
      uVar3 = 0;
    }
    puVar14 = puVar14 + 4;
    uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((byte *)0xfffe < pbVar17) +
            (uint)((undefined1 *)0xfffe < puVar13);
    uVar5 = uVar5 * 8 | uVar5 >> 0xd;
  } while( true );
}


