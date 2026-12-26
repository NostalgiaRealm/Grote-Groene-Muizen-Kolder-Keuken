
/* ==== FUN_00448110 @ 00448110 ==== 
 * signature: undefined __stdcall FUN_00448110(int param_1, short param_2)
 * body: 00448110-00448217
 */

void FUN_00448110(int param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_630 [396];
  
  if (-1 < param_1) {
    uVar3 = FUN_00401340();
    if (((DAT_00512aba == '\0') || (param_1 != 0)) || (bVar1 = true, DAT_005125fd != '\0')) {
      bVar1 = false;
    }
    FUN_004293c0();
    if (bVar1) {
      FUN_00465150();
    }
    puVar8 = (undefined4 *)(DAT_005125d4 + 0xc78);
    puVar6 = puVar8;
    puVar7 = local_630;
    for (iVar5 = 0x18c; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar6 = (undefined4 *)(DAT_005125d4 + 0x648);
    puVar7 = puVar8;
    for (iVar5 = 0x18c; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((param_2 == -0x79) || (param_2 == -0x7a)) {
      FUN_004cb4c0(-0x78 - param_2);
    }
    do {
      if (0 < param_1) {
        uVar4 = FUN_00401340();
        if (param_1 + uVar3 <= uVar4) break;
      }
      if (param_2 != 0) break;
      FUN_00403e90('\x01',0);
      sVar2 = FUN_004291d0();
    } while (sVar2 == 0);
    puVar6 = local_630;
    for (iVar5 = 0x18c; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    if (param_1 == 0) {
      FUN_00434240();
      if (bVar1) {
        FUN_00458e80();
      }
    }
  }
  return;
}


