
/* ==== FUN_004c64c0 @ 004c64c0 ==== 
 * signature: undefined __stdcall FUN_004c64c0(int * param_1)
 * body: 004c64c0-004c6913
 */

void FUN_004c64c0(int *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  short sVar11;
  short sVar12;
  short *psVar13;
  short *psVar14;
  ushort *puVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  undefined1 *puVar19;
  ushort *puVar20;
  short *psVar21;
  ushort uVar22;
  ushort uVar23;
  bool bVar24;
  short local_2c;
  byte bStack_28;
  byte local_20;
  ushort local_1e;
  int *local_18;
  int local_10;
  uint local_8;
  
  local_2c = 1;
  local_18 = param_1 + 1;
  psVar21 = *(short **)*param_1;
  uVar10 = *(ushort *)(param_1 + 2);
  bVar24 = (uVar10 & 0x8000) != 0;
  if (bVar24) {
    local_18 = *(int **)*local_18;
    if ((short)local_18[4] != 0) {
      return;
    }
    if (*(short *)((int)local_18 + 0x1e) != 0) {
      FUN_004c7930(param_1);
      return;
    }
    uVar10 = *(ushort *)(local_18 + 1) & 0x3fff;
    local_2c = (short)local_18[8];
  }
  bStack_28 = (byte)*(undefined2 *)(&DAT_0051a65e + local_2c * 2);
  sVar5 = (1 << (bStack_28 & 0x1f)) + -1;
  psVar13 = (short *)((int)local_18 + 6);
  uVar8 = (uint)uVar10;
  iVar9 = (int)(short)(*(short *)((int)local_18 + 10) - *psVar13) * uVar8;
  if (iVar9 == 0) {
    local_8 = 0;
    psVar13[0] = 0;
    psVar13[1] = 0;
    *(undefined4 *)((int)local_18 + 10) = 0;
  }
  else {
    psVar14 = psVar21;
    iVar18 = iVar9;
    if (0 < iVar9) {
      do {
        if (*psVar14 != 0) break;
        iVar18 = iVar18 + -2;
        psVar14 = psVar14 + 1;
      } while (0 < iVar18);
      if (0 < iVar18) {
        puVar15 = (ushort *)(iVar9 + (int)psVar21);
        sVar6 = (short)((iVar9 - iVar18) / (int)uVar8);
        iVar18 = iVar9;
        puVar20 = puVar15;
        while ((0 < iVar18 && (puVar20 = puVar20 + -1, *puVar20 == 0))) {
          iVar18 = iVar18 + -2;
        }
        iVar16 = (int)sVar6 * uVar8;
        local_1e = 0;
        sVar7 = ((short)((iVar18 + -1) / (int)uVar8) - sVar6) + 1;
        while( true ) {
          uVar22 = 0;
          puVar19 = (undefined1 *)((int)psVar21 + (short)local_1e + iVar16);
          for (sVar11 = sVar7; sVar11 != 0; sVar11 = sVar11 + -1) {
            uVar2 = *puVar19;
            puVar1 = puVar19 + 1;
            puVar19 = puVar19 + uVar8;
            uVar22 = uVar22 | CONCAT11(uVar2,*puVar1);
          }
          if (uVar22 != 0) break;
          local_1e = local_1e + 2;
        }
        sVar11 = 0;
        for (uVar17 = -1 << (0x10 - (byte)local_2c & 0x1f); (uVar17 & uVar22) == 0;
            uVar17 = (short)uVar17 >> ((byte)local_2c & 0x1f)) {
          sVar11 = sVar11 + 1;
        }
        sVar11 = (local_1e << (bStack_28 & 0x1f)) + sVar11;
        local_1e = uVar10;
        do {
          uVar22 = 0;
          local_1e = local_1e - 2;
          puVar19 = (undefined1 *)((int)psVar21 + (short)local_1e + iVar16);
          for (sVar12 = sVar7; sVar12 != 0; sVar12 = sVar12 + -1) {
            uVar2 = *puVar19;
            puVar1 = puVar19 + 1;
            puVar19 = puVar19 + uVar8;
            uVar22 = uVar22 | CONCAT11(uVar2,*puVar1);
          }
        } while (uVar22 == 0);
        uVar8 = 0xffff >> (0x10 - (byte)local_2c & 0x1f);
        uVar17 = (ushort)uVar8;
        sVar12 = sVar5 * 2 + 2;
        while ((uVar17 & uVar22) == 0) {
          sVar12 = sVar12 + -1;
          uVar17 = (short)uVar8 << ((byte)local_2c & 0x1f);
          uVar8 = (uint)uVar17;
        }
        sVar12 = ((local_1e << (bStack_28 & 0x1f)) - sVar11) + sVar12;
        local_10 = (int)sVar7;
        uVar22 = (short)((int)sVar5 + (int)sVar12 >> (bStack_28 & 0x1f)) + 1;
        uVar17 = uVar22 & 0xfffe;
        local_8 = (short)uVar17 * local_10;
        if ((local_8 - iVar9 == 0) &&
           ((int)(short)local_18[3] - (int)(short)local_18[2] == (int)sVar12)) {
          return;
        }
        local_20 = ((char)sVar5 * '\x02' + 1U & (byte)sVar11) * (byte)local_2c;
        puVar20 = (ushort *)((int)psVar21 + (sVar11 >> (bStack_28 + 1 & 0x1f)) * 2 + iVar16);
        if (local_10 != 0) {
          do {
            uVar4 = *puVar20 << 8 | *puVar20 >> 8;
            for (sVar5 = (short)uVar22 >> 1; puVar20 = puVar20 + 1, sVar5 != 0; sVar5 = sVar5 + -1)
            {
              uVar23 = 0;
              if (puVar20 < puVar15) {
                uVar23 = *puVar20 << 8 | *puVar20 >> 8;
              }
              iVar9 = CONCAT22(uVar4,uVar23) << (local_20 & 0x1f);
              *psVar21 = CONCAT11((char)((uint)iVar9 >> 0x10),(char)((uint)iVar9 >> 0x18));
              uVar4 = uVar23;
              psVar21 = psVar21 + 1;
            }
            puVar20 = (ushort *)((int)puVar20 + (int)(short)((uVar10 - uVar17) + -2));
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
        sVar5 = *psVar13;
        *psVar13 = sVar5 + sVar6;
        *(short *)((int)local_18 + 10) = sVar7 + sVar5 + sVar6;
        sVar11 = (short)local_18[2] + sVar11;
        *(short *)(local_18 + 2) = sVar11;
        *(short *)(local_18 + 3) = sVar11 + sVar12;
        *(ushort *)(local_18 + 1) = uVar17;
        goto LAB_004c68c7;
      }
    }
    local_8 = 0;
    psVar13[0] = 0;
    psVar13[1] = 0;
    *(undefined4 *)((int)local_18 + 10) = 0;
  }
LAB_004c68c7:
  FUN_00440f80(param_1,local_8);
  if (bVar24) {
    uVar10 = *(ushort *)(local_18 + 1);
    *(ushort *)(local_18 + 1) = uVar10 | 0x8000;
    *(ushort *)(param_1 + 2) = uVar10 | 0x8000;
    uVar3 = *(undefined4 *)((int)local_18 + 10);
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)psVar13;
    *(undefined4 *)((int)param_1 + 0xe) = uVar3;
  }
  return;
}


