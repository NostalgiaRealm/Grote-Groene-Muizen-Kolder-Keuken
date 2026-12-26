
/* ==== FUN_1008_3dbe @ 1008:3dbe ==== 
 * signature: undefined __cdecl16far FUN_1008_3dbe(void)
 * body: 1008:3dbe-1008:43e3
 */

/* WARNING: Removing unreachable block (ram,0x1008422d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_3dbe(void)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined2 *puVar14;
  int *piVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  bool bVar19;
  ulong uVar20;
  ulong uVar21;
  undefined4 uVar22;
  undefined2 uVar23;
  int local_16;
  undefined4 local_a;
  
  iVar11 = DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c);
  uVar2 = *(uint *)(DAT_1018_00f4 + 1);
  if ((*(byte *)(DAT_1018_00f4 + 2) & 0x40) != 0) {
    FUN_1008_c34a();
  }
  if ((uVar2 & 0x3805) != 0) {
    iVar11 = -1;
    while ((iVar11 < 0x1f &&
           (iVar12 = iVar11 * 0x20 + (int)DAT_1018_0540,
           *(int *)(iVar12 + 0x22) != 0 || *(int *)(iVar12 + 0x20) != 0))) {
      iVar11 = iVar11 + 1;
    }
    if ((uVar2 & 1) == 0) {
      uVar10 = (uint)(byte)(((byte)(uVar2 >> 8) & 0x38 | (byte)uVar2 & 4) >> 2);
    }
    else {
      uVar10 = 0x20;
    }
    for (; (uVar10 != 0 && (-1 < iVar11)); iVar11 = iVar11 + -1) {
      FUN_1008_c5f8(iVar11,0);
      FUN_1010_58ec(iVar11 * 0x20 + (int)DAT_1018_0540,DAT_1018_0540._2_2_);
      if (*(int *)(iVar11 * 0x20 + (int)DAT_1018_0540 + 0x18) != 0) {
        iVar12 = 0x1f;
        while ((-1 < iVar12 &&
               (piVar15 = (int *)(iVar12 * 0x20 + (int)DAT_1018_0540),
               piVar15[1] != 0 || *piVar15 != 0))) {
          FUN_1010_58ec(iVar12 * 0x20 + (int)DAT_1018_0540,DAT_1018_0540._2_2_);
          DAT_1018_00f3 = -1;
          iVar12 = iVar12 + -1;
        }
      }
      uVar10 = uVar10 - 1;
    }
  }
  pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
  *pbVar1 = *pbVar1 & 3;
  iVar11 = 0;
  while( true ) {
    uVar16 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    if ((0x1f < iVar11) ||
       (piVar15 = (int *)(iVar11 * 0x20 + (int)DAT_1018_0540), piVar15[1] == 0 && *piVar15 == 0))
    break;
    if ((*(byte *)(iVar11 * 0x20 + (int)DAT_1018_0540 + 0x16) & 0x42) == 0x40) {
      pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
      *pbVar1 = *pbVar1 | 1;
    }
    iVar11 = iVar11 + 1;
  }
  if (((byte)uVar2 & 0x42) == 0x40) {
    pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
    *pbVar1 = *pbVar1 | 1;
  }
  if ((DAT_1018_0459 & 0x10) != 0) {
    pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
    *pbVar1 = *pbVar1 | 1;
  }
  uVar16 = DAT_1018_0540._2_2_;
  bVar19 = false;
  bVar5 = false;
  local_16 = 0;
  while ((local_16 < 0x20 &&
         (piVar15 = (int *)(local_16 * 0x20 + (int)DAT_1018_0540), piVar15[1] != 0 || *piVar15 != 0)
         )) {
    if (*(int *)(local_16 * 0x20 + (int)DAT_1018_0540 + 0x18) != 0) {
      bVar19 = true;
    }
    local_16 = local_16 + 1;
  }
  if ((bVar19) && ((*(byte *)(DAT_1018_00f4 + 4) & 0x80) != 0)) {
    local_16 = 0x1f;
    do {
      piVar15 = (int *)(local_16 * 0x20 + (int)DAT_1018_0540);
      if (piVar15[1] == 0 && *piVar15 == 0) break;
      local_16 = local_16 + -1;
    } while (-1 < local_16);
    DAT_1018_00f3 = (char)((int)(100 - (uint)DAT_1018_04fc) / (0x21 - local_16)) + DAT_1018_04fc;
    bVar5 = true;
  }
  if (local_16 < 0x20) {
    puVar14 = (undefined2 *)(local_16 * 0x20 + (int)DAT_1018_0540);
    puVar14[0xd] = 0;
    iVar11 = DAT_1018_0544 * 0xc;
    uVar6 = iVar11 + 0xf;
    iVar12 = (((int)uVar6 >> 0xf) + (uint)CARRY2(uVar6,DAT_1018_00f4)) * 0x100 + DAT_1018_00f6;
    uVar10 = *(uint *)(uVar6 + DAT_1018_00f4);
    uVar6 = ((uint *)(uVar6 + DAT_1018_00f4))[1];
    if ((-1 < (int)uVar6) && ((0 < (int)uVar6 || (uVar10 != 0)))) {
      puVar14[0xb] = uVar2;
      uVar13 = uVar6;
      puVar7 = (undefined2 *)FUN_1010_58aa(puVar14,uVar16,uVar10,uVar6);
      local_a = (undefined2 *)CONCAT22(uVar13,puVar7);
      if (uVar13 != 0 || puVar7 != (undefined2 *)0x0) {
        uVar8 = iVar11 + 7;
        iVar12 = (((int)uVar8 >> 0xf) + (uint)CARRY2(uVar8,DAT_1018_00f4)) * 0x100 + DAT_1018_00f6;
        uVar9 = iVar11 + 0xb;
        iVar11 = (((int)uVar9 >> 0xf) + (uint)CARRY2(uVar9,DAT_1018_00f4)) * 0x100 + DAT_1018_00f6;
        uVar3 = *(uint *)(uVar8 + DAT_1018_00f4);
        uVar8 = ((uint *)(uVar8 + DAT_1018_00f4))[1];
        uVar4 = *(uint *)(uVar9 + DAT_1018_00f4);
        uVar9 = ((uint *)(uVar9 + DAT_1018_00f4))[1];
        bVar19 = CARRY2(uVar3,DAT_1018_10b6);
        iVar11 = uVar8 + DAT_1018_10b8;
        uVar17 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar12 = (int)_DAT_1018_052a;
        *(int *)(iVar12 + 4) = uVar3 + DAT_1018_10b6;
        *(int *)(iVar12 + 6) = iVar11 + (uint)bVar19;
        FUN_1008_c694();
        uVar17 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar11 = (int)_DAT_1018_052a;
        *(undefined2 *)(iVar11 + 0x70) = puVar7;
        *(uint *)(iVar11 + 0x72) = uVar13;
        DAT_1018_047e = 0;
        DAT_1018_047c = 0;
        uVar18 = 0x1010;
        FUN_1010_4e6e(*(undefined2 *)((int)_DAT_1018_052a + 0x14),0,0,uVar4 - uVar3,
                      (uVar9 - uVar8) - (uint)(uVar4 < uVar3),0,0);
        uVar17 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar11 = (int)_DAT_1018_052a;
        *(undefined2 *)(iVar11 + 0x72) = 0;
        *(undefined2 *)(iVar11 + 0x70) = 0;
        if ((uVar2 & 0x400) == 0) {
          puVar14[2] = *local_a;
          puVar14[3] = puVar7[1];
          iVar11 = uVar13 + (-(uint)((undefined2 *)0xfffb < puVar7) & 0x8c);
          uVar17 = puVar7[3];
          puVar14[7] = puVar7[2];
          puVar14[8] = uVar17;
          puVar14[4] = puVar7[4];
        }
        else {
          puVar14[2] = *(undefined2 *)((uVar10 - 4) + (int)puVar7);
          puVar14[3] = *(undefined2 *)((uVar10 - 2) + (int)puVar7);
        }
        puVar14[0xc] = (uint)((*(byte *)(DAT_1018_00f4 + 4) & 0x80) != 0);
        if ((uVar2 & 0x20) == 0) {
          puVar14[5] = puVar14[2];
          uVar17 = puVar14[3];
        }
        else {
          uVar20 = FUN_1000_0b96((long)DAT_1018_09ea * 10000,0x280,0);
          uVar21 = FUN_1000_0b96((long)DAT_1018_09ec * 10000,0x1e0,0);
          if (uVar21 < uVar20) {
            uVar20 = uVar21;
          }
          uVar18 = 0;
          uVar17 = 10000;
          uVar22 = FUN_1000_0b58(puVar14[2],(int)puVar14[2] >> 0xf,uVar20);
          uVar17 = FUN_1000_0b96(uVar22,uVar17,uVar18);
          puVar14[5] = uVar17;
          uVar23 = 0;
          uVar17 = 10000;
          uVar22 = FUN_1000_0b58(puVar14[3],(int)puVar14[3] >> 0xf,uVar20);
          uVar18 = 0x1000;
          uVar17 = FUN_1000_0b96(uVar22,uVar17,uVar23);
        }
        puVar14[6] = uVar17;
        if ((uVar2 & 8) == 0) {
          if ((*(byte *)(DAT_1018_00f4 + 4) & 0x40) == 0) {
            uVar10 = *(uint *)(DAT_1018_00f4 + 3) & 0x3fff;
            puVar14[9] = uVar10;
            uVar18 = 0x1000;
            iVar11 = FUN_1000_0b96((long)(int)uVar10 * (long)DAT_1018_09ea,0x280,0);
          }
          else {
            iVar11 = DAT_1018_09ea - puVar14[5];
          }
        }
        else {
          iVar11 = (DAT_1018_09ea - puVar14[5]) / 2;
        }
        puVar14[9] = iVar11;
        if ((uVar2 & 0x10) == 0) {
          if ((*(byte *)(DAT_1018_00f4 + 6) & 0x40) == 0) {
            uVar10 = *(uint *)(DAT_1018_00f4 + 5) & 0x3fff;
            puVar14[10] = uVar10;
            uVar18 = 0x1000;
            iVar11 = FUN_1000_0b96((long)(int)uVar10 * (long)DAT_1018_09ec,0x1e0,0);
          }
          else {
            iVar11 = DAT_1018_09ec - puVar14[6];
          }
        }
        else {
          iVar11 = (DAT_1018_09ec - puVar14[6]) / 2;
        }
        puVar14[10] = iVar11;
        if ((*(byte *)((int)puVar14 + 0x17) & 4) != 0) {
          uVar17 = SETMETAFILEBITS(uVar18,puVar14[0xe]);
          puVar14[0xf] = uVar17;
        }
        *puVar14 = puVar7;
        puVar14[1] = uVar13;
        if (!bVar5) {
          if ((uVar2 & 0x3805) == 0) {
            puVar14[0xd] = 1;
            pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
            *pbVar1 = *pbVar1 | 2;
          }
          FUN_1008_c5f8(local_16,1);
        }
      }
    }
  }
  return;
}


