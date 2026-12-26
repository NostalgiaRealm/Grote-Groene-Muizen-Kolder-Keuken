
/* ==== FUN_004134c0 @ 004134c0 ==== 
 * signature: HBRUSH __stdcall FUN_004134c0(byte * param_1, undefined4 param_2, ushort param_3, uint param_4, ushort param_5)
 * body: 004134c0-00413719
 */

/* WARNING: Removing unreachable block (ram,0x0041370c) */

HBRUSH FUN_004134c0(byte *param_1,uint param_2,ushort param_3,uint param_4,ushort param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  HBRUSH pHVar6;
  uint uVar7;
  HBITMAP hbm;
  LONG LVar8;
  int iVar9;
  ushort uVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  byte local_18 [8];
  byte local_10 [16];
  
  bVar13 = &stack0x00000000 == (undefined1 *)0x18;
  bVar4 = false;
  bVar3 = false;
  iVar9 = 8;
  pbVar12 = param_1;
  pbVar11 = DAT_00514578;
  do {
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    bVar13 = *pbVar12 == *pbVar11;
    pbVar12 = pbVar12 + 1;
    pbVar11 = pbVar11 + 1;
  } while (bVar13);
  if (bVar13) {
    bVar4 = true;
  }
  else {
    iVar9 = 8;
    pbVar12 = param_1;
    pbVar11 = DAT_005145cc;
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      bVar13 = *pbVar12 == *pbVar11;
      pbVar12 = pbVar12 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar13);
    if (bVar13) {
      bVar3 = true;
    }
  }
  if (DAT_005187e0 != 0) {
    if (bVar4) {
      uVar5 = FUN_0044b280((ushort *)&param_2);
      pHVar6 = CreateSolidBrush(uVar5);
      return pHVar6;
    }
    if (bVar3) {
      uVar5 = FUN_0044b280((ushort *)&param_4);
      pHVar6 = CreateSolidBrush(uVar5);
      return pHVar6;
    }
  }
  if ((DAT_005187d8 != 0) && (DAT_005193e4 == DAT_00518878)) {
    uVar5 = MulDiv((param_4 >> 0x18) * 0x3b + (uint)(param_5 >> 8) * 0xb +
                   (param_4 >> 8 & 0xff) * 0x1e,7,0x639c);
    DAT_0050ed64 = (undefined2)uVar5;
    uVar7 = MulDiv((param_2 >> 0x18) * 0x3b + (uint)(param_3 >> 8) * 0xb +
                   (param_2 >> 8 & 0xff) * 0x1e,7,0x639c);
    DAT_0050ed68 = (undefined2)uVar7;
    pbVar12 = &DAT_00516c08 + (uVar7 & 0xffff) * 8;
    uVar10 = 0;
    pbVar11 = &DAT_00516c08 + (uVar5 & 0xffff) * 8;
    do {
      bVar1 = *param_1;
      bVar2 = *pbVar12;
      param_1 = param_1 + 1;
      pbVar12 = pbVar12 + 1;
      iVar9 = (int)(short)uVar10;
      uVar10 = uVar10 + 1;
      local_18[iVar9] = ~bVar1 & *pbVar11 | bVar2 & bVar1;
      pbVar11 = pbVar11 + 1;
    } while (uVar10 < 8);
    param_1 = local_18;
  }
  pHVar6 = (HBRUSH)0x0;
  iVar9 = *(int *)param_1;
  if ((*(int *)(param_1 + 4) == iVar9) &&
     ((((hbm = DAT_00513834, iVar9 == -1 || (hbm = DAT_00513830, iVar9 == 0)) ||
       (hbm = DAT_00513838, iVar9 == 0x55aa55aa)) ||
      ((hbm = DAT_0051383c, iVar9 == -0x22882289 || (hbm = DAT_00513840, iVar9 == 0x22882288)))))) {
    pHVar6 = CreatePatternBrush(hbm);
  }
  if (pHVar6 == (HBRUSH)0x0) {
    FUN_00435a30(param_1,local_10);
    LVar8 = SetBitmapBits(DAT_0051899c,0x10,local_10);
    if (LVar8 == 0) {
      pHVar6 = GetStockObject(2);
      return pHVar6;
    }
    pHVar6 = CreatePatternBrush(DAT_0051899c);
    return pHVar6;
  }
  return pHVar6;
}


