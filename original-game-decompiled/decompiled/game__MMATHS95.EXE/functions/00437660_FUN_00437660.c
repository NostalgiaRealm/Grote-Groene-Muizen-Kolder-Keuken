
/* ==== FUN_00437660 @ 00437660 ==== 
 * signature: undefined4 __stdcall FUN_00437660(int param_1, int * param_2)
 * body: 00437660-004377af
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00437660(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  ushort local_10a;
  byte local_108 [264];
  
  if (param_1 == 0) {
LAB_004377a1:
    uVar6 = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_004372c0(param_1);
    FUN_0042af00(param_2,local_108);
    uVar5 = FUN_0042a970(local_108);
    sVar3 = (short)uVar5 + -1;
    if (-1 < sVar3) {
      local_108[sVar3 + 1] = 0;
      if (0xfe < sVar3) {
        sVar3 = 0xff;
      }
      local_108[0] = (byte)sVar3;
    }
    if (local_108[0] == 0xff) {
      pbVar9 = local_108;
      iVar7 = -1;
      do {
        pbVar9 = pbVar9 + 1;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
      } while (*pbVar9 != 0);
      local_10a = ~(ushort)iVar7 - 1;
    }
    else {
      local_10a = (ushort)local_108[0];
    }
    do {
      if ((puVar4 == (undefined4 *)0x0) || ((char *)*puVar4 == (char *)0x0)) goto LAB_004377a1;
      uVar5 = 0xffffffff;
      pcVar10 = (char *)*puVar4;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      if (0x104 < (~uVar5 - 1) + (int)(short)local_10a) goto LAB_004377a1;
      uVar5 = 0xffffffff;
      pcVar10 = (char *)*puVar4;
      do {
        pcVar11 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      puVar4 = puVar4 + 1;
      pbVar9 = (byte *)(pcVar11 + -uVar5);
      pbVar12 = local_108 + (short)local_10a + 1;
      for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar12 = pbVar12 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar12 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar12 = pbVar12 + 1;
      }
      pbVar9 = local_108;
      uVar5 = 0xffffffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar9 != 0);
      pbVar9 = local_108;
      local_108[~uVar5] = 0;
      uVar5 = 0xffffffff;
      do {
        pbVar9 = pbVar9 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar9 != 0);
      if (~uVar5 - 1 < 0x100) {
        pbVar9 = local_108;
        iVar7 = -1;
        do {
          pbVar9 = pbVar9 + 1;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
        } while (*pbVar9 != 0);
        local_108[0] = ~(byte)iVar7 - 1;
      }
      else {
        local_108[0] = 0xff;
      }
      FUN_004294d0(param_2);
      FUN_00429570(param_2,local_108);
      bVar2 = FUN_0042af50(param_2);
    } while (!bVar2);
    uVar6 = 1;
  }
  return uVar6;
}


