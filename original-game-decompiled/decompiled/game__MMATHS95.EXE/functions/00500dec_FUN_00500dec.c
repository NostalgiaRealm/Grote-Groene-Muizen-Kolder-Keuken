
/* ==== FUN_00500dec @ 00500dec ==== 
 * signature: undefined __stdcall FUN_00500dec(void)
 * body: 00500dec-00500faa
 */

void FUN_00500dec(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  DWORD DVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  bool bVar9;
  _TIME_ZONE_INFORMATION local_b0;
  
  puVar4 = (uint *)FUN_00504666(&DAT_0051c628);
  if (puVar4 == (uint *)0x0) {
    DVar5 = GetTimeZoneInformation(&local_b0);
    if (DVar5 != 0xffffffff) {
      DAT_0051c5c8 = local_b0.Bias * 0x3c;
      if (local_b0.StandardDate.wMonth != 0) {
        DAT_0051c5c8 = DAT_0051c5c8 + local_b0.StandardBias * 0x3c;
      }
      if ((local_b0.DaylightDate.wMonth == 0) || (DAT_0051c5cc = 1, local_b0.DaylightBias == 0)) {
        DAT_0051c5cc = 0;
      }
      *PTR_DAT_0051c5d8 = 0;
      *PTR_DAT_0051c5dc = 0;
    }
  }
  else if ((char)*puVar4 != '\0') {
    puVar8 = puVar4;
    pbVar7 = DAT_0051c620;
    if (DAT_0051c620 != (byte *)0x0) {
      do {
        bVar1 = (byte)*puVar8;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00500eb3:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00500eb8;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)puVar8 + 1);
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00500eb3;
        puVar8 = (uint *)((int)puVar8 + 2);
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_00500eb8:
      if (iVar6 == 0) {
        return;
      }
    }
    FUN_00504423((int)DAT_0051c620);
    DAT_0051c620 = (byte *)FUN_00504640(puVar4);
    puVar8 = (uint *)((int)puVar4 + 3);
    FUN_0050451c(PTR_DAT_0051c5d8,(char *)puVar4,3);
    cVar2 = *(char *)puVar8;
    if (cVar2 == '-') {
      puVar8 = puVar4 + 1;
    }
    iVar6 = FUN_005045a8((byte *)puVar8);
    DAT_0051c5c8 = iVar6 * 0xe10;
    for (; (cVar3 = (char)*puVar8, cVar3 == '+' || (('/' < cVar3 && (cVar3 < ':'))));
        puVar8 = (uint *)((int)puVar8 + 1)) {
    }
    if ((char)*puVar8 == ':') {
      puVar8 = (uint *)((int)puVar8 + 1);
      iVar6 = FUN_005045a8((byte *)puVar8);
      DAT_0051c5c8 = DAT_0051c5c8 + iVar6 * 0x3c;
      cVar3 = *(char *)puVar8;
      while (('/' < cVar3 && ((char)*puVar8 < ':'))) {
        puVar8 = (uint *)((int)puVar8 + 1);
        cVar3 = *(char *)puVar8;
      }
      if ((char)*puVar8 == ':') {
        puVar8 = (uint *)((int)puVar8 + 1);
        iVar6 = FUN_005045a8((byte *)puVar8);
        DAT_0051c5c8 = DAT_0051c5c8 + iVar6;
        cVar3 = *(char *)puVar8;
        while (('/' < cVar3 && ((char)*puVar8 < ':'))) {
          puVar8 = (uint *)((int)puVar8 + 1);
          cVar3 = *(char *)puVar8;
        }
      }
    }
    if (cVar2 == '-') {
      DAT_0051c5c8 = -DAT_0051c5c8;
    }
    DAT_0051c5cc = (int)(char)*puVar8;
    if (DAT_0051c5cc == 0) {
      *PTR_DAT_0051c5dc = 0;
    }
    else {
      FUN_0050451c(PTR_DAT_0051c5dc,(char *)puVar8,3);
    }
  }
  return;
}


