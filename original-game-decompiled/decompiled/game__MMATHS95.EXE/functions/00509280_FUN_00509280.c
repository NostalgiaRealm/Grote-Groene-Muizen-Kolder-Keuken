
/* ==== FUN_00509280 @ 00509280 ==== 
 * signature: undefined __stdcall FUN_00509280(int param_1)
 * body: 00509280-0050941c
 */

void FUN_00509280(int param_1)

{
  char cVar1;
  byte bVar2;
  MMRESULT MVar3;
  HMODULE hModule;
  HRSRC hResInfo;
  HGLOBAL hResData;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_EBX;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  short sVar12;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  HGLOBAL local_34;
  byte local_2f;
  byte local_2c [44];
  
  MVar3 = waveOutGetDevCapsA(*(UINT_PTR *)(param_1 + 6),(LPWAVEOUTCAPSA)&local_34,0x34);
  bVar11 = MVar3 == 0;
  if (!bVar11) {
    local_2c[0] = 0;
  }
  iVar6 = 0x1e;
  pbVar4 = local_2c;
  pbVar5 = (byte *)s_Windows_Sound_System_Playback_0051baf0;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar11 = *pbVar4 == *pbVar5;
    pbVar4 = pbVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (bVar11);
  if ((bVar11) && (local_2f < 2)) {
    uVar7 = 0xffffffff;
    pcVar9 = &DAT_0051baec;
    do {
      pcVar10 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    iVar6 = -1;
    pbVar4 = local_2c;
    do {
      pbVar5 = pbVar4;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pbVar5 = pbVar4 + 1;
      bVar2 = *pbVar4;
      pbVar4 = pbVar5;
    } while (bVar2 != 0);
    pbVar4 = (byte *)(pcVar10 + -uVar7);
    pbVar5 = pbVar5 + -1;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar5 = *(undefined4 *)pbVar4;
      pbVar4 = pbVar4 + 4;
      pbVar5 = pbVar5 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar5 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    }
  }
  hModule = GetModuleHandleA((LPCSTR)0x0);
  hResInfo = FindResourceA(hModule,(LPCSTR)0x64,(LPCSTR)0xa);
  hResData = local_34;
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource(hModule,hResInfo);
    if (hResData == (HGLOBAL)0x0) {
      return;
    }
    pbVar4 = LockResource(hResData);
    if (pbVar4 != (byte *)0x0) {
      uVar7 = unaff_EBX & 0xffff0000;
      do {
        sVar12 = (short)uVar7;
        pbVar5 = FUN_005091f0(pbVar4,local_2c,sVar12);
        if (pbVar5 == (byte *)0x0) {
          pbVar5 = FUN_005091f0(pbVar4,PTR_s_Default_Sound_0051b9d0,sVar12);
          local_48 = *(undefined4 *)pbVar5;
          local_44 = *(undefined4 *)(pbVar5 + 4);
          local_40 = *(undefined4 *)(pbVar5 + 8);
          local_3c = *(undefined4 *)(pbVar5 + 0xc);
          local_38 = *(undefined2 *)(pbVar5 + 0x10);
          FUN_00509090((ushort *)&local_48,PTR_s_Default_Sound_0051b9d0,uVar7);
        }
        else {
          local_48 = *(undefined4 *)pbVar5;
          local_44 = *(undefined4 *)(pbVar5 + 4);
          local_40 = *(undefined4 *)(pbVar5 + 8);
          local_3c = *(undefined4 *)(pbVar5 + 0xc);
          local_38 = *(undefined2 *)(pbVar5 + 0x10);
        }
        FUN_00509090((ushort *)&local_48,(char *)local_2c,uVar7);
        FUN_00509090((ushort *)&local_48,PTR_s_Override_0051b9e4,uVar7);
        uVar8 = uVar7 & 0xffff;
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar12 + 1U);
        iVar6 = uVar8 * 0x12 + param_1;
        *(undefined4 *)(iVar6 + 0x14c0) = local_48;
        *(undefined4 *)(iVar6 + 0x14c4) = local_44;
        *(undefined4 *)(iVar6 + 0x14c8) = local_40;
        *(undefined4 *)(iVar6 + 0x14cc) = local_3c;
        *(undefined2 *)(iVar6 + 0x14d0) = local_38;
      } while ((ushort)(sVar12 + 1U) < 3);
    }
  }
  if (hResData != (HGLOBAL)0x0) {
    FreeResource(hResData);
  }
  return;
}


