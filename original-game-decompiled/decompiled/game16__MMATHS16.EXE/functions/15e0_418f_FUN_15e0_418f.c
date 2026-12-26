
/* ==== FUN_15e0_418f @ 15e0:418f ==== 
 * signature: undefined __stdcall16far FUN_15e0_418f(void)
 * body: 15e0:418f-15e0:42f3
 */

void __stdcall16far FUN_15e0_418f(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  bool bVar11;
  
  if (DAT_1610_2d26 == 0) {
    return;
  }
  uVar3 = (uint)((ulong)param_1 >> 0x10);
  uVar4 = (uint)((ulong)param_2 >> 0x10);
  uVar5 = (uint)((ulong)DAT_1610_292c >> 0x10);
  if (((!CARRY2((uint)(undefined1 *)param_1,DAT_1610_2d26)) &&
      (!CARRY2((uint)(undefined1 *)param_2,DAT_1610_2d26))) &&
     (!CARRY2((uint)(byte *)DAT_1610_292c,DAT_1610_2d26 + 0xe >> 3))) {
    bVar8 = *DAT_1610_292c;
    bVar9 = DAT_1610_2df8;
    pbVar10 = (byte *)DAT_1610_292c;
    uVar6 = DAT_1610_2d26;
    do {
      do {
        if ((bVar9 & bVar8) != 0) {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
        }
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) {
          return;
        }
        param_1._0_2_ = (undefined1 *)param_1 + 1;
        param_2._0_2_ = (undefined1 *)param_2 + 1;
        bVar11 = (bool)(bVar9 & 1);
        bVar9 = bVar9 >> 1 | bVar9 << 7;
      } while (!bVar11);
      while( true ) {
        pbVar10 = pbVar10 + 1;
        bVar8 = *pbVar10;
        if (uVar6 < 9) break;
        if (bVar8 == 0xff) {
          for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar2 = (undefined1 *)param_2;
            param_2._0_2_ = (undefined1 *)param_2 + 1;
            puVar1 = (undefined1 *)param_1;
            param_1._0_2_ = (undefined1 *)param_1 + 1;
            *puVar2 = *puVar1;
          }
        }
        else {
          if (bVar8 != 0) break;
          param_1._0_2_ = (undefined1 *)param_1 + 8;
          param_2._0_2_ = (undefined1 *)param_2 + 8;
        }
        uVar6 = uVar6 - 8;
        if (uVar6 == 0) {
          return;
        }
      }
    } while( true );
  }
  bVar8 = *DAT_1610_292c;
  bVar9 = DAT_1610_2df8;
  pbVar10 = (byte *)DAT_1610_292c;
  uVar6 = DAT_1610_2d26;
  do {
    do {
      if ((bVar9 & bVar8) != 0) {
        *(undefined1 *)param_2 = *(undefined1 *)param_1;
      }
      uVar6 = uVar6 - 1;
      if (uVar6 == 0) {
        return;
      }
      bVar11 = (undefined1 *)0xfffe < (undefined1 *)param_1;
      param_1._0_2_ = (undefined1 *)param_1 + 1;
      uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar11;
      uVar3 = uVar3 * 8 | uVar3 >> 0xd;
      bVar11 = (undefined1 *)0xfffe < (undefined1 *)param_2;
      param_2._0_2_ = (undefined1 *)param_2 + 1;
      uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar11;
      uVar4 = uVar4 * 8 | uVar4 >> 0xd;
      bVar11 = (bool)(bVar9 & 1);
      bVar9 = bVar9 >> 1 | bVar9 << 7;
    } while (!bVar11);
    while( true ) {
      bVar11 = (byte *)0xfffe < pbVar10;
      pbVar10 = pbVar10 + 1;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar11;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      bVar8 = *pbVar10;
      if (uVar6 < 9) break;
      if (bVar8 == 0xff) {
        iVar7 = 8;
        do {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
          bVar11 = (undefined1 *)0xfffe < (undefined1 *)param_1;
          param_1._0_2_ = (undefined1 *)param_1 + 1;
          uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar11;
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          bVar11 = (undefined1 *)0xfffe < (undefined1 *)param_2;
          param_2._0_2_ = (undefined1 *)param_2 + 1;
          uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar11;
          uVar4 = uVar4 * 8 | uVar4 >> 0xd;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      else {
        if (bVar8 != 0) break;
        bVar11 = (undefined1 *)0xfff7 < (undefined1 *)param_1;
        param_1._0_2_ = (undefined1 *)param_1 + 8;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar11;
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        bVar11 = (undefined1 *)0xfff7 < (undefined1 *)param_2;
        param_2._0_2_ = (undefined1 *)param_2 + 8;
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar11;
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
      }
      uVar6 = uVar6 - 8;
      if (uVar6 == 0) {
        return;
      }
    }
  } while( true );
}


