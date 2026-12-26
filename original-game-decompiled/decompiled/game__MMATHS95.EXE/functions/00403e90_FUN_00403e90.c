
/* ==== FUN_00403e90 @ 00403e90 ==== 
 * signature: undefined __stdcall FUN_00403e90(char param_1, short param_2)
 * body: 00403e90-004042fc
 */

void FUN_00403e90(char param_1,short param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  short sVar11;
  bool bVar12;
  short *psVar13;
  undefined4 local_38;
  undefined4 local_34;
  short local_30 [4];
  uint local_28;
  int local_24;
  uint local_20 [6];
  uint local_8 [2];
  
  bVar12 = false;
  bVar4 = FUN_00402760(&DAT_00512ae6);
  if (bVar4) {
    return;
  }
  if (*(char *)(DAT_005125f0 + 0x3c2) != '\0') {
    return;
  }
  *(char *)(DAT_005125f0 + 0x3c2) = '\x01';
  iVar3 = DAT_005125d4;
  uVar2 = DAT_005125ba;
  DAT_0051253e = 0;
  DAT_005125b8 = param_1;
  DAT_005125ba = 1;
  FUN_00403af0('\x01',DAT_005125d4,&local_28,local_20,local_8);
  FUN_004046f0();
  if ((*(int *)(iVar3 + 0x147c) != 0) || (*(int *)(iVar3 + 0x1480) != 0)) {
    uVar10 = 6;
    local_20[2] = *(uint *)(iVar3 + 0x147c) & ~*(uint *)(DAT_005125d4 + 0x1444);
    local_20[3] = *(uint *)(iVar3 + 0x1480) & ~*(uint *)(DAT_005125d4 + 0x1448);
    do {
      if ((short)uVar10 < 0x40) {
        bVar4 = (*(uint *)((int)local_20 + ((short)(uVar10 & 0xffe7) >> 3) + 8) &
                1 << ((byte)uVar10 & 0x1f)) != 0;
      }
      else {
        bVar4 = false;
      }
      if (bVar4) {
        if (!bVar12) {
          bVar12 = false;
          uVar6 = FUN_004985c0(iVar3,uVar10);
          if ((char)uVar6 == '\0') goto LAB_00403f9c;
        }
        bVar12 = true;
      }
LAB_00403f9c:
      uVar10 = uVar10 + 1;
    } while ((short)uVar10 < 0x36);
  }
  sVar11 = 0;
  FUN_00402ee0(!bVar12 + 8);
  FUN_004036d0(&DAT_00512ae6,local_20 + 4);
  if (0 < DAT_0051253e) {
    do {
      puVar7 = (undefined4 *)(sVar11 * 8 + *DAT_0051260c);
      local_38 = *puVar7;
      local_34 = puVar7[1];
      if (param_2 == 0) {
        FUN_00407620(iVar3,(short *)&local_38,local_28,local_24);
      }
      sVar11 = sVar11 + 1;
      FUN_00405120((short *)&local_38);
    } while (sVar11 < DAT_0051253e);
  }
  FUN_00402560(&DAT_00512ae6,local_20 + 4);
  if (((param_1 != '\0') && (param_2 == 0)) && (sVar11 = 0, 0 < DAT_0051253e)) {
    do {
      iVar8 = (int)sVar11;
      sVar11 = sVar11 + 1;
      puVar7 = (undefined4 *)(iVar8 * 8 + *DAT_0051260c);
      local_38 = *puVar7;
      local_34 = puVar7[1];
      FUN_00401be0((short *)&local_38,(short *)&DAT_00512ab2,(short *)&local_38);
      FUN_00407960(0x512ab0,&local_38);
    } while (sVar11 < DAT_0051253e);
  }
  if (param_2 == 1) {
    psVar13 = (short *)&DAT_00512ab2;
  }
  else {
    if (param_2 != 2) goto LAB_004040ac;
    psVar13 = (short *)&DAT_00512abe;
  }
  FUN_004336b0(psVar13);
LAB_004040ac:
  if ((local_20[0] != 0) || (local_20[1] != 0)) {
    uVar10 = 6;
    local_20[0] = local_20[0] & ~*(uint *)(DAT_005125d4 + 0x1444);
    local_20[1] = local_20[1] & ~*(uint *)(DAT_005125d4 + 0x1448);
    DAT_005125ba = DAT_00512d28;
    do {
      if ((short)uVar10 < 0x40) {
        bVar12 = (*(uint *)((int)local_20 + (int)((short)(uVar10 & 0xffe7) >> 3)) &
                 1 << ((byte)uVar10 & 0x1f)) != 0;
      }
      else {
        bVar12 = false;
      }
      if (bVar12) {
        iVar8 = (int)(short)uVar10;
        pcVar1 = (char *)(iVar3 + 0x5e8 + iVar8 * 0x18);
        if ((*(int *)(*DAT_00512d10 + 8) < 2) &&
           ((*pcVar1 != '\x10' ||
            (((iVar9 = FUN_004011d0(*(undefined4 *)(pcVar1 + 2)), iVar9 != 0 &&
              (cVar5 = *(char *)(iVar9 + 0xe), cVar5 != '\t')) &&
             ((cVar5 != '\x02' && ((cVar5 != '\n' && (cVar5 != '\x0f')))))))))) {
          FUN_004036d0(&DAT_00512ae6,local_20 + 2);
          FUN_00401be0((short *)(iVar3 + iVar8 * 8 + 0xac8),(short *)&DAT_00512ab2,local_30);
          FUN_00402650(local_30);
          FUN_00406430(uVar10,iVar3);
          FUN_00407830(local_30);
          FUN_00402560(&DAT_00512ae6,local_20 + 2);
          FUN_00407960(0x512ab0,(undefined4 *)local_30);
        }
        else {
          FUN_00418c30(uVar10,1);
        }
        FUN_00405120((short *)(iVar3 + iVar8 * 8 + 0xac8));
      }
      uVar10 = uVar10 + 1;
    } while ((short)uVar10 < 0x36);
  }
  if ((*(int *)(iVar3 + 0x147c) != 0) || (*(int *)(iVar3 + 0x1480) != 0)) {
    uVar10 = 6;
    local_20[2] = *(uint *)(iVar3 + 0x147c) & ~*(uint *)(DAT_005125d4 + 0x1444);
    local_20[3] = *(uint *)(iVar3 + 0x1480) & ~*(uint *)(DAT_005125d4 + 0x1448);
    do {
      if ((short)uVar10 < 0x40) {
        bVar12 = (*(uint *)((int)local_20 + ((short)(uVar10 & 0xffe7) >> 3) + 8) &
                 1 << ((byte)uVar10 & 0x1f)) != 0;
      }
      else {
        bVar12 = false;
      }
      if (bVar12) {
        FUN_00405120((short *)(iVar3 + (short)uVar10 * 8 + 0xac8));
      }
      uVar10 = uVar10 + 1;
    } while ((short)uVar10 < 0x36);
  }
  FUN_004025a0(iVar3);
  if ((param_2 == 0) && ((DAT_00512670 != '\0' || (cVar5 = FUN_00423960(), cVar5 != '\0')))) {
    FUN_00403600(iVar3);
    FUN_00403650(iVar3);
    FUN_004027a0(0x29,*(int *)(iVar3 + 0x146c),*(int *)(iVar3 + 0x1470),0x512570,iVar3);
  }
  DAT_005125ba = uVar2;
  *(undefined1 *)(DAT_005125f0 + 0x3c2) = 0;
  return;
}


