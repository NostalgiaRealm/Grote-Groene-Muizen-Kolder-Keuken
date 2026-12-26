
/* ==== FUN_1418_18bc @ 1418:18bc ==== 
 * signature: undefined __stdcall16far FUN_1418_18bc(void)
 * body: 1418:18bc-1418:18f6;1418:18f8-1418:1940;1418:1942-1418:196e;1418:1970-1418:1988;1418:198a-1418:19a2;1418:19a4-1418:19be;1418:19c0-1418:1a64;1418:1a66-1418:1a87
 */

undefined4 * __stdcall16far FUN_1418_18bc(byte *param_1)

{
  undefined2 *puVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint local_c;
  uint local_8;
  
  uVar4 = FUN_1600_37d6();
  uVar12 = FUN_1418_18ac();
  puVar13 = (undefined4 *)FUN_1138_0044(uVar12);
  uVar6 = (undefined2)((ulong)puVar13 >> 0x10);
  if (puVar13 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined2 *)*puVar13;
  uVar5 = FUN_11f0_07ce();
  uVar11 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar7 = (undefined2 *)puVar1;
  *puVar1 = uVar5;
  puVar7[1] = uVar6;
  puVar7[2] = 0x8000;
  puVar7[3] = uVar4 - 1;
  uVar9 = *(int *)((byte *)param_1 + 2) - 1;
  if (((((byte *)param_1)[4] == 0xff) && (((byte *)param_1)[5] == 0xff)) &&
     (((byte *)param_1)[6] == 0xff)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((uVar4 == 0x100) && (*(uint *)((byte *)param_1 + 2) < 0xed)) {
    local_c = 10;
    goto LAB_1418_19c8;
  }
  if (*(uint *)((byte *)param_1 + 2) < uVar4) {
    uVar10 = uVar9;
    if (!bVar3) {
      uVar10 = 0;
    }
    if (((byte *)param_1)[uVar10 * 4 + 4] == 0xff) {
      uVar10 = uVar9;
      if (!bVar3) {
        uVar10 = 0;
      }
      if (((byte *)param_1)[uVar10 * 4 + 5] == 0xff) {
        uVar10 = uVar9;
        if (!bVar3) {
          uVar10 = 0;
        }
        if (((byte *)param_1)[uVar10 * 4 + 6] == 0xff) goto LAB_1418_19c0;
      }
    }
    local_c = 1;
  }
  else {
LAB_1418_19c0:
    local_c = 0;
  }
LAB_1418_19c8:
  uVar10 = 0;
  pbVar2 = (byte *)param_1;
  do {
    local_8 = uVar10;
    if (bVar3) {
      local_8 = uVar9 - uVar10;
    }
    iVar8 = local_c + local_8;
    puVar7[iVar8 * 4 + 5] = (uint)pbVar2[4] * 0x101;
    puVar7[iVar8 * 4 + 6] = (uint)pbVar2[5] * 0x101;
    puVar7[iVar8 * 4 + 7] = (uint)pbVar2[6] * 0x101;
    uVar10 = uVar10 + 1;
    pbVar2 = pbVar2 + 4;
  } while (uVar10 <= uVar9);
  if ((local_c < 10) || ((uVar4 - *(int *)((byte *)param_1 + 2)) - local_c < 10)) {
    if (local_c != 0) {
      puVar7[5] = 0xffff;
      puVar7[6] = 0xffff;
      puVar7[7] = 0xffff;
    }
  }
  else {
    FUN_1600_0e02(puVar13);
  }
  return puVar13;
}


