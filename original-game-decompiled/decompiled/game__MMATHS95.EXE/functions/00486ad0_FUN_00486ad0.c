
/* ==== FUN_00486ad0 @ 00486ad0 ==== 
 * signature: undefined __stdcall FUN_00486ad0(void)
 * body: 00486ad0-00486c81
 */

void FUN_00486ad0(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  ushort local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_0050edd8 == 8) {
    uVar2 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *DAT_0050eeec = (&DAT_0050ede0)[*DAT_0050eee0];
        DAT_0050eee0 = DAT_0050eee0 + 1;
        DAT_0050eeec = DAT_0050eeec + 1;
      } while (uVar2 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 0x18) {
    uVar2 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        uVar2 = uVar2 + 1;
        local_8 = CONCAT11(DAT_0050eee0[2],DAT_0050eee0[2]);
        local_6 = CONCAT11(DAT_0050eee0[1],DAT_0050eee0[1]);
        local_4 = CONCAT11(*DAT_0050eee0,*DAT_0050eee0);
        iVar1 = FUN_00409cc0(DAT_0050eef0,&local_8);
        *DAT_0050eeec = (char)iVar1;
        DAT_0050eeec = DAT_0050eeec + 1;
        DAT_0050eee0 = DAT_0050eee0 + 3;
      } while (uVar2 < DAT_0050eee4);
      return;
    }
  }
  else if (DAT_0050edd8 == 1) {
    uVar2 = 0;
    if (DAT_0050eee4 != 0) {
      do {
        sVar3 = 7;
        do {
          *DAT_0050eeec = (&DAT_0050ede0)[*DAT_0050eee0 >> ((byte)sVar3 & 0x1f) & 1];
          DAT_0050eeec = DAT_0050eeec + 1;
          sVar3 = sVar3 + -1;
        } while (-1 < sVar3);
        uVar2 = uVar2 + 8;
        DAT_0050eee0 = DAT_0050eee0 + 1;
      } while (uVar2 < DAT_0050eee4);
      return;
    }
  }
  else if ((DAT_0050edd8 == 4) && (uVar2 = 0, DAT_0050eee4 != 0)) {
    do {
      sVar3 = 4;
      do {
        *DAT_0050eeec = (&DAT_0050ede0)[*DAT_0050eee0 >> ((byte)sVar3 & 0x1f) & 0xf];
        DAT_0050eeec = DAT_0050eeec + 1;
        sVar3 = sVar3 + -4;
      } while (-1 < sVar3);
      uVar2 = uVar2 + 2;
      DAT_0050eee0 = DAT_0050eee0 + 1;
    } while (uVar2 < DAT_0050eee4);
  }
  return;
}


