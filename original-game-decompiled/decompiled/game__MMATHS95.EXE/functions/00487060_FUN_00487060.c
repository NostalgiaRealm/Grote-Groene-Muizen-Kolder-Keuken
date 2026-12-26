
/* ==== FUN_00487060 @ 00487060 ==== 
 * signature: undefined __stdcall FUN_00487060(void)
 * body: 00487060-0048728a
 */

void FUN_00487060(void)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  if (DAT_0050edd8 == 8) {
    uVar5 = 0;
    puVar7 = DAT_0050eeec;
    if (DAT_0050eee4 != 0) {
      do {
        uVar5 = uVar5 + 1;
        pbVar2 = (byte *)((uint)*DAT_0050eee0 * 4 + DAT_0050eee8);
        *puVar7 = ((pbVar2[2] & 0xf8) << 5 | pbVar2[1] & 0xf8) << 2 | (ushort)(*pbVar2 >> 3);
        DAT_0050eee0 = DAT_0050eee0 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar5 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 0x18) {
    uVar5 = 0;
    puVar7 = DAT_0050eeec;
    if (DAT_0050eee4 != 0) {
      do {
        uVar5 = uVar5 + 1;
        *puVar7 = ((DAT_0050eee0[2] & 0xf8) << 5 | DAT_0050eee0[1] & 0xf8) << 2 |
                  (ushort)(*DAT_0050eee0 >> 3);
        DAT_0050eee0 = DAT_0050eee0 + 3;
        puVar7 = puVar7 + 1;
      } while (uVar5 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 1) {
    uVar5 = 0;
    puVar7 = DAT_0050eeec;
    if (DAT_0050eee4 != 0) {
      do {
        sVar1 = 7;
        puVar6 = puVar7;
        do {
          puVar7 = puVar6 + 1;
          pbVar2 = (byte *)((uint)(*DAT_0050eee0 >> ((byte)sVar1 & 0x1f) & 1) * 4 + DAT_0050eee8);
          sVar1 = sVar1 + -1;
          *puVar6 = ((pbVar2[2] & 0xf8) << 5 | pbVar2[1] & 0xf8) << 2 | (ushort)(*pbVar2 >> 3);
          puVar6 = puVar7;
        } while (-1 < sVar1);
        uVar5 = uVar5 + 8;
        DAT_0050eee0 = DAT_0050eee0 + 1;
      } while (uVar5 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 4) {
    uVar5 = 0;
    puVar7 = DAT_0050eeec;
    if (DAT_0050eee4 != 0) {
      do {
        sVar1 = 4;
        puVar6 = puVar7;
        do {
          puVar7 = puVar6 + 1;
          pbVar2 = (byte *)((uint)(*DAT_0050eee0 >> ((byte)sVar1 & 0x1f) & 0xf) * 4 + DAT_0050eee8);
          sVar1 = sVar1 + -4;
          *puVar6 = ((pbVar2[2] & 0xf8) << 5 | pbVar2[1] & 0xf8) << 2 | (ushort)(*pbVar2 >> 3);
          puVar6 = puVar7;
        } while (-1 < sVar1);
        uVar5 = uVar5 + 2;
        DAT_0050eee0 = DAT_0050eee0 + 1;
      } while (uVar5 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 0x10) {
    uVar4 = (uint)DAT_0050eee4;
    pbVar2 = DAT_0050eee0;
    puVar7 = DAT_0050eeec;
    for (uVar3 = (uint)(DAT_0050eee4 >> 1); uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)puVar7 = *(undefined4 *)pbVar2;
      pbVar2 = pbVar2 + 4;
      puVar7 = puVar7 + 2;
    }
    for (uVar4 = uVar4 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(byte *)puVar7 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      puVar7 = (ushort *)((int)puVar7 + 1);
    }
  }
  return;
}


