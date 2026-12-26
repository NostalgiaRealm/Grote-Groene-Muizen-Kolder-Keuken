
/* ==== FUN_15e0_7872 @ 15e0:7872 ==== 
 * signature: undefined __stdcall16far FUN_15e0_7872(void)
 * body: 15e0:7872-15e0:79d4
 */

void __stdcall16far FUN_15e0_7872(undefined2 param_1,undefined1 *param_2,uint *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint3 uVar7;
  ulong uVar6;
  int iVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  undefined2 uVar14;
  bool bVar15;
  ulong local_6;
  
  uVar2 = DAT_1610_293c;
  puVar13 = (uint *)param_3;
  uVar14 = (undefined2)((ulong)param_3 >> 0x10);
  puVar11 = (undefined1 *)param_2;
  uVar3 = (uint)((ulong)param_2 >> 0x10);
  if (DAT_1610_2d22 < DAT_1610_2d24) {
    uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
    puVar10 = puVar11 + 2;
    uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar11 + 1);
    uVar4 = uVar4 * 8 | uVar4 >> 0xd;
    uVar7 = (uint3)(((ulong)CONCAT11(puVar11[1],*param_2) << 0x10) >> 8);
    iVar8 = DAT_1610_2d22 - 1;
    uVar6 = CONCAT31(uVar7,*puVar10) << 0x10 | (ulong)(uVar7 >> 8);
    uVar9 = DAT_1610_2938;
    while( true ) {
      do {
        *puVar13 = (uint)uVar6;
        *(char *)(puVar13 + 1) = (char)(uVar6 >> 0x10);
        puVar13 = (uint *)((int)puVar13 + 3);
        bVar15 = uVar2 <= uVar9;
        uVar9 = uVar9 - uVar2;
        uVar6 = uVar6 >> 8;
      } while (bVar15 && uVar9 != 0);
      uVar9 = uVar9 + 0x10000;
      if (iVar8 == 0) break;
      puVar11 = puVar10 + 1;
      uVar3 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined1 *)0xfffe < puVar10);
      puVar12 = puVar10 + 2;
      uVar5 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
      puVar10 = puVar10 + 3;
      uVar4 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar12);
      uVar4 = uVar4 * 8 | uVar4 >> 0xd;
      uVar7 = (uint3)(((ulong)CONCAT11(*puVar12,*puVar11) << 0x10) >> 8);
      uVar6 = CONCAT31(uVar7,*puVar10) << 0x10 | (ulong)(uVar7 >> 8);
      iVar8 = iVar8 + -1;
    }
    return;
  }
  local_6 = 0;
  uVar6 = DAT_1610_2938;
  uVar4 = DAT_1610_2d24;
  do {
    uVar5 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
    uVar3 = CONCAT11(puVar11[1],*puVar11);
    puVar10 = puVar11 + 2;
    uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar11 + 1);
    uVar1 = *puVar10;
    uVar7 = (uint3)(((ulong)uVar3 << 0x10) >> 8);
    uVar9 = CONCAT31(uVar7,uVar1) << 0x10 | (ulong)(uVar7 >> 8);
    if (local_6 < uVar9) {
      local_6 = uVar9;
    }
    bVar15 = uVar6 < uVar2;
    uVar6 = uVar6 - uVar2;
    if (bVar15 || uVar6 == 0) {
      *puVar13 = uVar3;
      *(undefined1 *)(puVar13 + 1) = uVar1;
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        return;
      }
      uVar6 = uVar6 + 0x10000;
      puVar13 = (uint *)((int)puVar13 + 3);
      local_6 = 0;
    }
    puVar11 = puVar11 + 3;
    uVar3 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar10);
    uVar3 = uVar3 * 8 | uVar3 >> 0xd;
  } while( true );
}


