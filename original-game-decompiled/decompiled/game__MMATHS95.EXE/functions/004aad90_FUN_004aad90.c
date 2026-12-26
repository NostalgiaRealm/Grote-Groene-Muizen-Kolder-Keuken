
/* ==== FUN_004aad90 @ 004aad90 ==== 
 * signature: undefined __stdcall FUN_004aad90(short param_1)
 * body: 004aad90-004aae76
 */

void FUN_004aad90(short param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_630 [396];
  
  uVar5 = param_1 + 0x7e;
  if ((short)uVar5 < 0x40) {
    bVar1 = (*(uint *)(((short)(uVar5 & 0xffe7) >> 3) + 0x1444 + DAT_005125d4) &
            1 << ((byte)uVar5 & 0x1f)) != 0;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    puVar8 = (undefined4 *)(DAT_005125d4 + 0xc78);
    puVar6 = puVar8;
    puVar7 = local_630;
    for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar6 = (undefined4 *)(DAT_005125d4 + 0x648);
    puVar7 = puVar8;
    for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    do {
      bVar1 = FUN_00498790(DAT_005125d4,uVar5);
      if (bVar1) break;
      uVar2 = FUN_00402740();
      FUN_004a9cc0(uVar2 + 2);
      FUN_00403e90('\x01',0);
      FUN_004a9cc0(uVar2);
      DAT_0050f5b0 = DAT_0050f5b0 + 2;
      FUN_004024d0(DAT_0050f5b0);
      uVar3 = FUN_00402740();
    } while (uVar3 != uVar2);
    puVar6 = local_630;
    for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  return;
}


