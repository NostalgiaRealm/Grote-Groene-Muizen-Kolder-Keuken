
/* ==== FUN_15e0_1c14 @ 15e0:1c14 ==== 
 * signature: undefined FUN_15e0_1c14(void)
 * body: 15e0:1c14-15e0:1d95
 */

void FUN_15e0_1c14(undefined2 param_1,undefined2 param_2,code *param_3,byte *param_4,
                  undefined4 param_5,byte *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  bool bVar24;
  undefined2 uVar25;
  int local_22;
  int local_20;
  int local_1e;
  byte local_10;
  
  uVar25 = 0x1610;
  local_22 = 0;
  local_20 = 0;
  local_1e = 0;
  uVar20 = CONCAT11('\x03' << (DAT_1610_2dfa & 6) | 3U >> 8 - (DAT_1610_2dfa & 6),DAT_1610_2dfa) &
           0xff06;
  bVar13 = (byte)uVar20;
  bVar14 = ~(byte)(uVar20 >> 8);
  uVar22 = (undefined2)((ulong)DAT_1610_2934 >> 0x10);
  iVar4 = (int)DAT_1610_2934;
  uVar23 = (undefined2)((ulong)param_5 >> 0x10);
  iVar5 = (int)param_5;
  uVar20 = (uint)((ulong)param_6 >> 0x10);
  pbVar19 = (byte *)param_6;
  uVar21 = (undefined2)((ulong)param_4 >> 0x10);
  pbVar17 = (byte *)param_4;
  iVar15 = DAT_1610_2d26;
  do {
    uVar6 = (uint)pbVar17[2] * 0x1c + (uint)pbVar17[1] * 0x97 + (uint)*pbVar17 * 0x4d >> 8;
    iVar1 = *(int *)(pbVar17 + 4);
    iVar2 = *(int *)(pbVar17 + 6);
    iVar3 = *(int *)(pbVar17 + 8);
    pbVar18 = pbVar17 + 0xc;
    bVar7 = FUN_15e0_1d96();
    bVar8 = FUN_15e0_1d96();
    bVar9 = FUN_15e0_1d96();
    if (param_3 == (code *)0x0) {
LAB_15e0_1ce1:
      bVar11 = bVar7 + 4;
      if (0xfb < bVar7) {
        bVar11 = 0xff;
      }
      bVar7 = bVar8 + 4;
      if (0xfb < bVar8) {
        bVar7 = 0xff;
      }
      uVar12 = CONCAT11(bVar7 >> 3,bVar9 + 4);
      if (0xfb < bVar9) {
        uVar12 = (uint)CONCAT31((uint3)(bVar7 >> 3),0xff);
      }
      bVar11 = *(byte *)(CONCAT11((byte)(uVar12 >> 0xb) | bVar11 >> 1 & 0x7c,(char)(uVar12 >> 3)) +
                        iVar4);
    }
    else {
      cVar10 = (*(code *)param_3)();
      bVar11 = local_10;
      if (cVar10 == '\0') goto LAB_15e0_1ce1;
    }
    pbVar16 = (byte *)((uint)bVar11 * 8 + iVar5 + 3);
    bVar7 = pbVar16[2];
    bVar8 = pbVar16[4];
    local_22 = (int)((uVar6 + iVar1 + local_22) - (uint)*pbVar16) >> 1;
    *(int *)(pbVar17 + 4) = local_22;
    local_20 = (int)((uVar6 + iVar2 + local_20) - (uint)bVar7) >> 1;
    *(int *)(pbVar17 + 6) = local_20;
    local_1e = (int)((uVar6 + iVar3 + local_1e) - (uint)bVar8) >> 1;
    *(int *)(pbVar17 + 8) = local_1e;
    *pbVar19 = *pbVar19 & bVar14 | (bVar11 & 3) << (bVar13 & 0x1f);
    iVar15 = iVar15 + -1;
    if (iVar15 == 0) {
      FUN_15e0_1dc0(uVar25);
      return;
    }
    bVar14 = bVar14 >> 2 | bVar14 << 6;
    bVar13 = bVar13 - 2;
    pbVar17 = pbVar18;
    if ((char)bVar13 < '\0') {
      bVar13 = 6;
      bVar24 = (byte *)0xfffe < pbVar19;
      pbVar19 = pbVar19 + 1;
      uVar20 = (uVar20 >> 3 | uVar20 << 0xd) + (uint)bVar24;
      uVar20 = uVar20 * 8 | uVar20 >> 0xd;
    }
  } while( true );
}


