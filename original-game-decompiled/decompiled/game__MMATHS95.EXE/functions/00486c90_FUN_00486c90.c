
/* ==== FUN_00486c90 @ 00486c90 ==== 
 * signature: undefined __stdcall FUN_00486c90(void)
 * body: 00486c90-00486ee8
 */

void FUN_00486c90(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  ushort local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_0050edd8 == 4) {
    uVar5 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        uVar5 = uVar5 + 2;
        *DAT_0050eeec =
             (&DAT_0050ede0)[*DAT_0050eee0 >> 4] << 4 | (&DAT_0050ede0)[*DAT_0050eee0 & 0xf] & 0xf;
        DAT_0050eee0 = DAT_0050eee0 + 1;
        DAT_0050eeec = DAT_0050eeec + 1;
      } while (uVar5 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 0x18) {
    uVar5 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        uVar5 = uVar5 + 2;
        local_8 = CONCAT11(DAT_0050eee0[2],DAT_0050eee0[2]);
        local_6 = CONCAT11(DAT_0050eee0[1],DAT_0050eee0[1]);
        local_4 = CONCAT11(*DAT_0050eee0,*DAT_0050eee0);
        iVar3 = FUN_00409cc0(DAT_0050eef0,&local_8);
        *DAT_0050eeec = (char)iVar3 << 4;
        pbVar2 = DAT_0050eee0;
        DAT_0050eee0 = DAT_0050eee0 + 3;
        bVar1 = pbVar2[5];
        local_8 = CONCAT11(bVar1,bVar1);
        bVar1 = pbVar2[4];
        local_6 = CONCAT11(bVar1,bVar1);
        local_4 = CONCAT11(*DAT_0050eee0,*DAT_0050eee0);
        iVar3 = FUN_00409cc0(DAT_0050eef0,&local_8);
        *DAT_0050eeec = *DAT_0050eeec | (byte)iVar3 & 0xf;
        DAT_0050eee0 = DAT_0050eee0 + 3;
        DAT_0050eeec = DAT_0050eeec + 1;
      } while (uVar5 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 1) {
    uVar5 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        sVar4 = 7;
        do {
          *DAT_0050eeec =
               (&DAT_0050ede0)[*DAT_0050eee0 >> ((char)sVar4 - 1U & 0x1f) & 1] << 4 |
               (&DAT_0050ede0)[*DAT_0050eee0 >> ((char)sVar4 - 1U & 0x1f) & 1] & 0xf;
          DAT_0050eeec = DAT_0050eeec + 1;
          sVar4 = sVar4 + -2;
        } while (-1 < sVar4);
        uVar5 = uVar5 + 8;
        DAT_0050eee0 = DAT_0050eee0 + 1;
      } while (uVar5 < DAT_0050eee4);
      return;
    }
  }
  else if ((DAT_0050edd8 == 8) && (uVar5 = 0, DAT_0050eee4 != 0)) {
    do {
      uVar5 = uVar5 + 2;
      *DAT_0050eeec = (&DAT_0050ede0)[*DAT_0050eee0] << 4;
      DAT_0050eee0 = DAT_0050eee0 + 1;
      *DAT_0050eeec = *DAT_0050eeec | (&DAT_0050ede0)[*DAT_0050eee0] & 0xf;
      DAT_0050eee0 = DAT_0050eee0 + 1;
      DAT_0050eeec = DAT_0050eeec + 1;
    } while (uVar5 < DAT_0050eee4);
  }
  return;
}


