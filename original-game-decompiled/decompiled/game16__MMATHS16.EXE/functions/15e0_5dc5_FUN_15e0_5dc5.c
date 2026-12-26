
/* ==== FUN_15e0_5dc5 @ 15e0:5dc5 ==== 
 * signature: undefined __stdcall16far FUN_15e0_5dc5(void)
 * body: 15e0:5dc5-15e0:5ebe
 */

void __stdcall16far FUN_15e0_5dc5(undefined2 param_1,undefined1 *param_2,undefined2 *param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 in_EAX;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined2 uVar12;
  bool bVar13;
  ulong local_6;
  
  uVar1 = DAT_1610_293c;
  puVar11 = (undefined2 *)param_3;
  uVar12 = (undefined2)((ulong)param_3 >> 0x10);
  puVar10 = (undefined1 *)param_2;
  uVar2 = (uint)((ulong)param_2 >> 0x10);
  if (DAT_1610_2d22 < DAT_1610_2d24) {
    puVar9 = puVar10 + 1;
    uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((undefined1 *)0xfffe < puVar10);
    uVar2 = uVar2 * 8 | uVar2 >> 0xd;
    uVar3 = CONCAT11(*puVar9,*param_2);
    iVar7 = DAT_1610_2d22 - 1;
    uVar8 = DAT_1610_2938;
    while( true ) {
      do {
        *puVar11 = uVar3;
        puVar11 = puVar11 + 1;
        bVar13 = uVar1 <= uVar8;
        uVar8 = uVar8 - uVar1;
      } while (bVar13 && uVar8 != 0);
      uVar8 = uVar8 + 0x10000;
      if (iVar7 == 0) break;
      puVar10 = puVar9 + 1;
      uVar4 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((undefined1 *)0xfffe < puVar9);
      puVar9 = puVar9 + 2;
      uVar2 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar10);
      uVar2 = uVar2 * 8 | uVar2 >> 0xd;
      uVar3 = CONCAT11(*puVar9,*puVar10);
      iVar7 = iVar7 + -1;
    }
    return;
  }
  local_6 = 0;
  uVar8 = DAT_1610_2938;
  uVar4 = DAT_1610_2d24;
  do {
    puVar9 = puVar10 + 1;
    uVar5 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((undefined1 *)0xfffe < puVar10);
    uVar3 = CONCAT11(*puVar9,*puVar10);
    uVar6 = CONCAT22((int)((ulong)in_EAX >> 0x10),uVar3);
    if (local_6 < uVar6) {
      local_6 = uVar6;
    }
    bVar13 = uVar8 < uVar1;
    uVar8 = uVar8 - uVar1;
    if (bVar13 || uVar8 == 0) {
      *puVar11 = uVar3;
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        return;
      }
      uVar8 = uVar8 + 0x10000;
      puVar11 = puVar11 + 1;
      local_6 = 0;
    }
    puVar10 = puVar10 + 2;
    uVar2 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar9);
    uVar2 = uVar2 * 8 | uVar2 >> 0xd;
  } while( true );
}


