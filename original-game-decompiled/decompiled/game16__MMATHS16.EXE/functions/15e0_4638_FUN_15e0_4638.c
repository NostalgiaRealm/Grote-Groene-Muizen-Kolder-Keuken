
/* ==== FUN_15e0_4638 @ 15e0:4638 ==== 
 * signature: undefined __stdcall16far FUN_15e0_4638(void)
 * body: 15e0:4638-15e0:46db
 */

void __stdcall16far FUN_15e0_4638(undefined2 param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 uVar10;
  bool bVar11;
  
  uVar2 = DAT_1610_293c;
  pbVar9 = (byte *)param_3;
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar8 = (byte *)param_2;
  uVar4 = (uint)((ulong)param_2 >> 0x10);
  if (DAT_1610_2d22 < DAT_1610_2d24) {
    bVar3 = *param_2;
    iVar5 = DAT_1610_2d22 - 1;
    uVar7 = DAT_1610_2938;
    while( true ) {
      do {
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar1 = bVar3;
        bVar11 = uVar2 <= uVar7;
        uVar7 = uVar7 - uVar2;
      } while (bVar11 && uVar7 != 0);
      uVar7 = uVar7 + 0x10000;
      if (iVar5 == 0) break;
      bVar11 = (byte *)0xfffe < pbVar8;
      pbVar8 = pbVar8 + 1;
      uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar11;
      uVar4 = uVar4 * 8 | uVar4 >> 0xd;
      bVar3 = *pbVar8;
      iVar5 = iVar5 + -1;
    }
    return;
  }
  bVar3 = 0;
  uVar7 = DAT_1610_2938;
  uVar6 = DAT_1610_2d24;
  do {
    if (bVar3 < *pbVar8) {
      bVar3 = *pbVar8;
    }
    bVar11 = uVar7 < uVar2;
    uVar7 = uVar7 - uVar2;
    if (bVar11 || uVar7 == 0) {
      *pbVar9 = bVar3;
      uVar6 = uVar6 - 1;
      if (uVar6 == 0) {
        return;
      }
      uVar7 = uVar7 + 0x10000;
      pbVar9 = pbVar9 + 1;
      bVar3 = 0;
    }
    bVar11 = (byte *)0xfffe < pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar11;
    uVar4 = uVar4 * 8 | uVar4 >> 0xd;
  } while( true );
}


