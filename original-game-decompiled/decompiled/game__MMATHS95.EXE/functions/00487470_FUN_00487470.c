
/* ==== FUN_00487470 @ 00487470 ==== 
 * signature: undefined __stdcall FUN_00487470(void)
 * body: 00487470-004876d5
 */

void FUN_00487470(void)

{
  ushort uVar1;
  short sVar2;
  byte *pbVar3;
  
  if (DAT_0050edd8 == 8) {
    uVar1 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        uVar1 = uVar1 + 1;
        pbVar3 = (byte *)((uint)*DAT_0050eee0 * 4 + DAT_0050eee8);
        *DAT_0050eeec = *pbVar3;
        DAT_0050eeec[1] = pbVar3[1];
        DAT_0050eeec[2] = pbVar3[2];
        DAT_0050eeec[3] = 0;
        DAT_0050eeec = DAT_0050eeec + 4;
        DAT_0050eee0 = DAT_0050eee0 + 1;
      } while (uVar1 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 0x18) {
    uVar1 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *DAT_0050eeec = *DAT_0050eee0;
        DAT_0050eeec[1] = DAT_0050eee0[1];
        DAT_0050eeec[2] = DAT_0050eee0[2];
        DAT_0050eeec[3] = 0;
        DAT_0050eeec = DAT_0050eeec + 4;
        DAT_0050eee0 = DAT_0050eee0 + 3;
      } while (uVar1 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 1) {
    uVar1 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        sVar2 = 7;
        do {
          pbVar3 = (byte *)((uint)(*DAT_0050eee0 >> ((byte)sVar2 & 0x1f) & 1) * 4 + DAT_0050eee8);
          *DAT_0050eeec = *pbVar3;
          DAT_0050eeec[1] = pbVar3[1];
          DAT_0050eeec[2] = pbVar3[2];
          DAT_0050eeec[3] = 0;
          DAT_0050eeec = DAT_0050eeec + 4;
          sVar2 = sVar2 + -1;
        } while (-1 < sVar2);
        uVar1 = uVar1 + 8;
        DAT_0050eee0 = DAT_0050eee0 + 1;
      } while (uVar1 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 4) {
    uVar1 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        sVar2 = 4;
        do {
          pbVar3 = (byte *)((uint)(*DAT_0050eee0 >> ((byte)sVar2 & 0x1f) & 0xf) * 4 + DAT_0050eee8);
          *DAT_0050eeec = *pbVar3;
          DAT_0050eeec[1] = pbVar3[1];
          DAT_0050eeec[2] = pbVar3[2];
          DAT_0050eeec[3] = 0;
          DAT_0050eeec = DAT_0050eeec + 4;
          sVar2 = sVar2 + -4;
        } while (-1 < sVar2);
        uVar1 = uVar1 + 2;
        DAT_0050eee0 = DAT_0050eee0 + 1;
      } while (uVar1 < DAT_0050eee4);
      return;
    }
  }
  else if ((DAT_0050edd8 == 0x20) && (uVar1 = 0, DAT_0050eee4 != 0)) {
    do {
      uVar1 = uVar1 + 1;
      *(undefined4 *)DAT_0050eeec = *(undefined4 *)DAT_0050eee0;
      DAT_0050eee0 = DAT_0050eee0 + 4;
      DAT_0050eeec = DAT_0050eeec + 4;
    } while (uVar1 < DAT_0050eee4);
  }
  return;
}


