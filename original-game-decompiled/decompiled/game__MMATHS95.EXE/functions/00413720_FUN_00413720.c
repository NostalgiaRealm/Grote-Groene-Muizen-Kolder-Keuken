
/* ==== FUN_00413720 @ 00413720 ==== 
 * signature: undefined __stdcall FUN_00413720(char * param_1, int param_2)
 * body: 00413720-00413967
 */

void FUN_00413720(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  bool bVar5;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  short local_4;
  
  if ((*(short *)(DAT_00512fec + 6) < 0) &&
     (((DAT_005192d8 != 0 || (DAT_005193c8 != 0)) && (DAT_005193f4 < 9)))) {
    local_10 = FUN_004080f0((short)*(undefined4 *)(DAT_00512fec + 0x54));
    local_c = FUN_004080f0((short)*(undefined4 *)(DAT_00512fec + 0x50));
  }
  else {
    local_c = *(uint *)(DAT_005193e0 + 0x116);
    local_10 = *(uint *)(DAT_005193e0 + 0x11e);
    if ((DAT_005193c8 != 0) && (DAT_005193f4 == 0x10)) {
      FUN_00484e60(&local_c);
      FUN_00484e60(&local_10);
    }
  }
  if ((param_2 != 0) && (local_c == local_10)) {
    iVar1 = 8;
    bVar4 = true;
    pcVar2 = param_1;
    pcVar3 = DAT_00514578;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      local_10 = 0xffffff;
    }
  }
  if ((DAT_005193e0[0x12e] == 1) && (bVar4 = local_c == local_10, !bVar4)) {
    iVar1 = 8;
    pcVar2 = param_1;
    pcVar3 = DAT_00514578;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar1 = 8;
      pcVar2 = DAT_005145cc;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *param_1 == *pcVar2;
        param_1 = param_1 + 1;
        pcVar2 = pcVar2 + 1;
      } while (bVar4);
      if (!bVar4) {
        if ((*DAT_005193e0 & 2) == 0) {
          bVar4 = *(int *)(DAT_00512fec + 0x50) != *(int *)(DAT_00512fec + 0x54);
        }
        else {
          iVar1 = 6;
          bVar5 = false;
          pcVar2 = (char *)(DAT_00512fec + 0x24);
          pcVar3 = (char *)(DAT_00512fec + 0x2a);
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar5 = *pcVar2 == *pcVar3;
            pcVar2 = pcVar2 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar5);
          bVar4 = true;
          if (bVar5) {
            bVar4 = false;
          }
        }
        if (bVar4) {
          local_8._0_2_ = (ushort)*(undefined4 *)(DAT_005193e0 + 0xf2);
          local_8._2_2_ = (short)((uint)*(undefined4 *)(DAT_005193e0 + 0xf2) >> 0x10);
          bVar4 = local_8._2_2_ == 0;
          local_8 = (uint)CONCAT12(bVar4,(ushort)((ushort)local_8 == 0));
          local_4 = -(((ushort)bVar4 - (ushort)bVar4) -
                     (ushort)(*(short *)(DAT_005193e0 + 0xf6) == 0));
          local_c = FUN_0044b280((ushort *)&local_8);
        }
      }
    }
  }
  if ((DAT_005187d8 != 0) && (DAT_005193e4 == DAT_00518878)) {
    if (((local_c & 0xffffff) != 0xffffff) || ((local_10 & 0xffffff) != 0xffffff)) {
      local_c = 0;
    }
    local_10 = 0xffffff;
  }
  *(uint *)(DAT_005193e0 + 0x11a) = local_c;
  SetTextColor(DAT_005193e4,*(COLORREF *)(DAT_005193e0 + 0x11a));
  *(uint *)(DAT_005193e0 + 0x122) = local_10;
  SetBkColor(DAT_005193e4,*(COLORREF *)(DAT_005193e0 + 0x122));
  return;
}


